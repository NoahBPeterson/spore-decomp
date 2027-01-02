// src/game/SPGonzago/SPSolarSystemCameraController.cpp -- migrated from slice(s) s0101ec40, s0101c780, s0101bd10, s0101aea0, s01019f50, s010180e0, s01399700, s01020e80, s0101fb40, s01019090, s01018810, s010175b0, s01016540 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSolarSystemCameraController.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_13ec458[];

#include "game/types.h"
#include "SP/GonzagoSystems.h"
#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "SP/cSPTimer.h"
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include <math.h>
#include <string.h>
#include "cSPMatrix4.h"
#include "EA/Audio/ISystem.h"
#include "EA/Stopwatch.h"
#include "eastl/memory.h"
#include "SP/cViewer.h"
#include <intrin.h>
#include "SP/cPlanetModel.h"
#include <stddef.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "Spui/cUIHints.h"
#include "EA/Variant.h"
#include "SP/cGameTimeManager.h"
#include "cSPVector3.h"
#include "SP/cIPropertyManager.h"
#include "EA/Messaging/Server.h"
#include "SP/Accessor.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "Simulator/Serialization.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/PropertyHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "SPGonzago/SolarCamera.h"
int GetUniverseContext();                           // 0x01021080
struct cBounds;
bool WaterClearance(cBounds *, float *);
bool c8b520(int);
struct cBounds;
struct cBounds;
bool BoundsQuery(cBounds *, void *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cGameTimeManager;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
struct P8;
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
struct hkCylinderShape_s00a0_ab60 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    float getCylinderRadius();  // 0x00a0ab60
};
struct cNibbleHolder {  // defined in SPGonzago/_at_00b181d0.cpp
    bool HasBits();  // 0x00b18e40
};
struct cSpaceShip_s00c3_7120 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetReach();  // 0x00c37120
};
struct cBiomeSub_s00fb_7ba0 {  // defined in SPTerrain/SmallFunctions.cpp
    float GetA();  // 0x00fb7ba0
};
struct V8 {  // defined in SPGonzago/InteractionAgent.cpp
    void Insert8(P8*, unsigned int, P8 const&);  // 0x00479830
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int);  // 0x00b7ef70
};
void operator delete[](void*);  // 0x00f47380
struct ParticleSelectEntry;
struct ScriptQueueVec {  // defined in SPBake/SPSkinPaintDistributeDescription.cpp
    ParticleSelectEntry* erase(ParticleSelectEntry*, ParticleSelectEntry*);  // 0x00530c80
};
struct Obj48 {  // defined in SPGonzago/SPStar.cpp
    bool CanHavePlanets() const;  // 0x00c8b800
};
namespace SP {
extern float gCamK44c;   // 0x016dd44c
extern float gCamK448;   // 0x016dd448
extern float gCamK444;   // 0x016dd444
struct cSPSimulatorPlayerUFO_s00ff_e130 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void FUN_00ffe3d0(float, bool);  // 0x00ffe3d0
}; }
struct T5d20 {  // defined in SPGonzago/SPUISpace.cpp
    void f();  // 0x01065d20
};
bool FUN_010423d0();  // 0x010423d0
void FUN_00799320(float*, float*);  // 0x00799320
// definitions elsewhere that the slice stand-ins below forward to
class cSPVector3;
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned> class Matrix33Template;
template <class T, int Aligned> QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out, const Matrix33Template<T, Aligned>* mat, T epsilon);
} } }
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v);
struct cSPQuaternion;
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v);
cSPQuaternion QuaternionFromDirections(const rw::math::fpu::Vector3Template<float, 0>& from, const rw::math::fpu::Vector3Template<float, 0>& to);  // 0x00698180
float AngleBetweenNormalizedVectors(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b, const rw::math::fpu::Vector3Template<float, 0>& axis);
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up);
}
struct Mat4;
struct Quat4;
Mat4* FUN_00bd7270(Mat4* m, const Quat4* q);
float FUN_005b4f20(float a);
void FUN_01042480(float* out, const float* eye);
class CLocoObject { public: void UpdateWhilePaused(unsigned int deltaTime); };
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

// unnamed retail callees and globals (address in the comment)
extern float g_13ec4d0;
extern float g_13ebca0;

// ---- items of slice s01016540 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef unsigned short u16;
void* __cdecl   SP_GetUFOSimulator();                   // 0x00ffbe50
float  __cdecl  FUN_01041cd0(float a, float b, float c);  // 0x01041cd0 (ret 0xc)
extern float g_13ec4d0;
extern float g_13ebca0;
struct Property {
    u8  pad_00[0x12];
    u16 mType_12;                       // +0x12
    __forceinline float* GetFloat() { return reinterpret_cast<const EA::Variant*>(this)->GetFloat(); }                  // 0x0041ea70 ret 4
};
static inline char* vpt(void* o) { return *(char**)o; }
// Clamp: the vetted SseClamp in sse_helpers.h

struct Blk64 { u32 w[16]; };
void __cdecl EA_IO_WriteUint32(void* stream, void* val, int n, int b); // 0x0093aa70 ret 0x10
struct UFOInv {
    void FUN_00c3daa0(float f);              // 0x00c3daa0 ret 4
    void PopToDestination();  // 0x00c37e60
    void FUN_00c37120();                     // 0x00c37120
    void StartPlayerDeathSequence();         // 0x00c3c520
    void SetPlanetDestination(void* dest);   // 0x00ffc350 ret 0x14
    float mCollisionTimer_540;               // +0x540
    u8    mFlag_74c;                         // +0x74c
};
struct cSPCameraControllerSolarSystem {
    // vtable-using base (cDefaultCameraController) occupies 0x00..0x67
    u8  pad_00[0x68];
    Vector3 mVec_68;                                      // +0x68 (saved/desired)
    Vector3 mVec_74;                                      // +0x74 (current)
    u8   pad_80[4];                                    // 0x80..0x83
    void* mpProperty_84;                               // +0x84 (property manager)
    u8   pad_88[8];                                    // 0x88..0x8f
    float mFloat_90;                                   // +0x90
    u8  pad_94[0x64];                                  // 0x94..0xf7
    Blk64 mBlk_f8;                                     // +0xf8 (0x40 bytes)
    u8   pad_138[4];                                   // 0x138..0x13b
    u8   mFlag_13c;                                    // +0x13c
    u8   mFlag_13d;                                    // +0x13d
    u8   pad_13e[2];                                   // 0x13e..0x13f
    u8   mFlag_140;                                    // +0x140
    u8   pad_141[0x53];                                // 0x141..0x193
    u8   mFlag_194;                                    // +0x194
    u8   pad_195[3];                                   // 0x195..0x197
    u32  mFlags_198;                                   // +0x198

    // members
    void FUN_010170e0();                               // 010170e0
    void FUN_01017170(float f);                        // 01017170 ret 4
    void PitchRotation(float f);                        // 010171b0 ret 4
    void FUN_01017200(void* out);                      // 01017200 ret 4
    u32  FUN_01017260();                               // 01017260
    void FUN_01017270(char b);                         // 01017270 ret 4
    void Write(void* stream);                          // 01017290 ret 4
    u8   Read(struct ISerStream_1017* stream);                           // 01017300 ret 4
    float FUN_01017410(float distance);                // 01017410 ret 4
};
// ---- items of slice s01016540 end

// ---- items of slice s010175b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* __cdecl FUN_00ffbe50();
namespace SP { extern "C" void* __cdecl GetUFOKinestheticsTuning(); }
typedef float f32;
#define VT(p) (*(void***)(p))
struct cSPVector3_s0101_75b0 {
    union { f32 x; u32 ux; };
    union { f32 y; u32 uy; };
    union { f32 z; u32 uz; };
};
struct TableEntry { f32 key; f32 value; };
struct Table { TableEntry* begin; TableEntry* end; };
f32 g16dd3e8;
f32 g16dd3ec;
extern "C" { f32 g_016dd3f8; }  // 0x016dd3f8
extern "C" { f32 g_016dd418; }  // 0x016dd418
extern "C" { f32 g_016dd414; }  // 0x016dd414
extern bool g_016dd3fc;
namespace mig_0101d130 { extern bool gPlanetCamApproachEnable; }  // 0x016dd441
extern u32 g16dda78;
extern f32 g16dda74;
extern f32 g16dda70;
extern Table g16dda14;
extern Table g16dda28;
extern f32 g15b6d88;
namespace SP { extern float gCamK34c; extern float gCamK350; extern float gCamK354; extern float gCamK358; extern float gCamK374; extern float gCamK378; extern float gCamK37c; extern float gCamK380; extern float gCamK384; extern float gCamK3b4; extern float gCamK3b8; extern float gCamK3bc; extern float gCamK3c0; extern float gCamK3cc; extern float gCamK3d0; extern float gCamK41c; extern float gCamK420; extern float gCamK424; extern float gCamK428; extern float gCamK42c; extern float gCamK430; extern float gCamK434; extern float gCamK438; extern float gCamK43c; }
extern float gGalaxyMaxZoomDistance;
extern float gGalaxyMinZoomDistance;
extern float gPlanetApproachNearOffset;
extern float gSolarMaxZoomDistance;
extern float gSolarMinZoomDistance;
extern float g_016dd35c;
extern float g_016dd360;
extern float g_016dd364;
extern float g_016dd368;
extern float g_016dd394;
extern float g_016dd398;
extern float g_016dd39c;
extern float g_016dd3a0;
extern float g_016dd3a4;
extern float g_016dd3a8;
extern u32 DAT_016dd444;
extern u32 DAT_016dd448;
extern u32 DAT_016dd44c;
extern f32 g15b6d8c;
class COps {
public:
    bool FUN_00c8b800();
    f32 FUN_00b7e4d0();
    f32 FUN_00a0ab60();
    f32 FUN_00c37120();
    void FUN_00b815a0(void* out, void* dir);
    void* FUN_00a1ad60();
    u32 FUN_01021080();
    bool FUN_01044920();
};
#define MOPS(p) ((COps*)(p))
extern f32 __cdecl FUN_010433e0(void* a, u32 b, f32 c, u32 d);
extern f32 __cdecl FUN_01043310(void* a, u32 b, f32 c, u32 d);
class cPlayerInventory {
public:
    u8 pad00[0x34];
    void* m34;                       // +0x34  embedded object (vtable first)
    u8 pad38[0x74c - 0x38];
    u8 m74C;                         // +0x74c
    u8 pad74D[0x750 - 0x74D];
    f32 m750[3];                     // +0x750
};
class cSPSpacePlanetCameraController {
public:
    u8 pad00[0x14];
    void* mPathSource;               // +0x14
    u8 pad18[0x60 - 0x18];
    f32 m60;                         // +0x60
    u8 pad64[0x68 - 0x64];
    union { f32 f; u8 b; } m68;      // +0x68
    f32 mDistance;                   // +0x6c
    f32 mFOV;                        // +0x70
    f32 mSurfaceDistance;            // +0x74  planet radius
    f32 mZoom;                       // +0x78
    f32 mMaxZoom;                    // +0x7c
    f32 mLookAtHeight;               // +0x80
    f32 mPitch;                      // +0x84
    u8 pad88[0x8c - 0x88];
    f32 mPullOutRight;               // +0x8c
    f32 mPullOutUp;                  // +0x90
    Vector3 mEyeDirection;           // +0x94
    u32 mUFOAnchor[3];               // +0xa0
    f32 mAC;                         // +0xac
    f32 mB0;                         // +0xb0
    u32 mEye[3];                     // +0xb4
    u32 mLookAt[3];                  // +0xc0
    u8 padCC[0xd0 - 0xcc];
    f32 mTuningBlend;                // +0xd0
    Vector3 mPrevEye;                // +0xd4
    Quaternion mPrevOrientation;     // +0xe0
    f32 mBlendIn;                    // +0xf0
    f32 mBlendInTime;                // +0xf4
    u8 padF8[0x138 - 0xf8];
    u32 mMode;                       // +0x138
    bool m13C;                       // +0x13c
    bool mRotateLeft;                // +0x13d
    bool mRotateRight;               // +0x13e
    bool mApproachStart;             // +0x13f
    bool mApproaching;               // +0x140
    u8 pad141[0x144 - 0x141];
    u32 mApproachFrom[3];            // +0x144
    u8 mApproachTo[0x15c - 0x150];   // +0x150
    u32 m15C[3];                     // +0x15c
    u8 pad168[0x194 - 0x168];
    u8 m194;                         // +0x194
    u8 pad195[0x198 - 0x195];
    u32 m198;                        // +0x198
    u8 pad19C[0x228 - 0x1A0];

    f32 GetZoomSpeed(bool accelerated, bool zoomingOut);
    void Reset();
    void* FUN_01017b70();
    f32 FUN_01017bb0();
    f32 FUN_01017d30();
    f32 FUN_01017e80();
    bool FUN_01017f20();
};
class cEditorTraceObject {
public:
    u32 mVtbl0;                      // +0x00
    u32 mVtbl4;                      // +0x04
    u32 mVtbl8;                      // +0x08
    u8 pad0C[0x10 - 0x0c];
    void* m10;                       // +0x10
    void* m14;                       // +0x14
    u32 m18;                         // +0x18
    u32 m1C;                         // +0x1c
    u32 m20;                         // +0x20
    u32 m24;                         // +0x24
    u32 m28;                         // +0x28
    u8 pad2C[0x48 - 0x2c];
    void* m48;                       // +0x48

    void FUN_01018060();
};
struct ArrayHeader { u32 count; };
// ---- items of slice s010175b0 end

// ---- items of slice s01018810 begin (TODO(rewrite): local stubs, replace by canonical classes)
Vector3* QuaternionRotate(Vector3* out, const Vector3* v, const Quaternion* q);   // 0x0059aed0 (cdecl)
// ---- items of slice s01018810 end

// ---- items of slice s01019090 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gPlanetCamSnapDistance = 0.0f;       // 0x016dd410 (added to the planet radius)
inline Vector3 operator-(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline const float& Min(const float& a, const float& b) { return (b < a) ? b : a; }
inline float MaxSS(float a, float b) { return (a > b) ? a : b; }
inline float MinSS(float a, float b) { return (a < b) ? a : b; }
Vector3*    RotateTowards(Vector3* out, const Vector3* from, const Vector3* to, float t); // 0x00b0fd00
float       PlanetRadiusAt(const Vector3* p);                                         // 0x00c375d0
extern "C" const Vector3    kUFOForward;       // 0x015b6de8
namespace SP {
struct IGameInputManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual bool IsRotateInputActive(int arg);   // +0x18
};
}
namespace SP {
class cSpatialObject_s0101_9090 { public:   // the UFO's spatial base (cSPGameDataUFO + 0x34)
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const Vector3*    GetPosition();      // +0x2c
    virtual const Quaternion* GetOrientation();   // +0x30
};
}
namespace SP {
} namespace mig_s00c37a90 { using namespace ::SP; class cSPGameDataUFO_s00c37a90 { public:
    uint32_t pad0[0x34 / 4];
    cSpatialObject_s0101_9090 mSpatialStorage;                 // +0x34 (used through Spatial())
    float GetStandardSpeedForAltitude();                      // 0x00c38840
    cSpatialObject_s0101_9090* Spatial() { return reinterpret_cast<cSpatialObject_s0101_9090*>(reinterpret_cast<char*>(this) + 0x34); }
    template <typename T> T& At(int off) { return *reinterpret_cast<T*>(reinterpret_cast<char*>(this) + off); }
}; } namespace SP { using ::mig_s00c37a90::cSPGameDataUFO_s00c37a90;
}
namespace SP {
class cSPSimulatorSpaceGame_s0101_9090 { public:
    cSPGameDataUFO_s00c37a90* GetPlayerInventory();           // 0x00a1ad60
};
}
namespace SP {
cSPSimulatorSpaceGame_s0101_9090* GetUFOSimulator();           // 0x00ffbe50
}
namespace SP {
class cSPSpacePlanetCameraController {
public:
    __declspec(noalias) void UpdateCameraPitchRotation(float seconds, float pitch, cSPVector3* lookAt, cSPVector3* eye);  // 0x01019950, PlanetCameraPitch.cpp; noalias: it stores only through its arguments and asks one virtual input query
};
class cSPSpacePlanetCameraController_s0101_9090 {
public:
    void UpdateYaw(float seconds);                                                       // 0x01019090

    // ---- retail layout (offsets verified against 0x0101d130 / 0x01019090) ----
    uint32_t pad00[0x78 / 4];
    float    mPitch;                   // +0x78 (camera pitch angle)
    uint32_t pad7c[(0x90 - 0x7c) / 4];
    float    mYawInput;                // +0x90 (yaw rotation input, radians)
    Vector3  mEyeDirection;            // +0x94
    uint32_t padA0[(0xcc - 0xa0) / 4];
    bool     mZooming;                 // +0xcc
    uint8_t  padCD[(0x13c - 0xcd)];
    bool     mApproachFollow;          // +0x13c
    uint8_t  pad13d[(0x198 - 0x13d)];
    uint32_t mFlags;                   // +0x198 (bit 0 = pitch tracking, bit 1 = yaw follow)
};
}
// ---- items of slice s01019090 end

// ---- items of slice s0101fb40 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_016dd35c = 0.0f;
float g_016dd360 = 0.0f;
float g_016dd364 = 0.0f;
float g_016dd368 = 0.0f;
bool g_016dd388 = false;
bool g_016dd389 = false;
bool g_016dd38a = false;
bool g_016dd38b = false;
float g_016dd38c = 0.0f;
float g_016dd390 = 0.0f;
float g_016dd394 = 0.0f;
float g_016dd398 = 0.0f;
float g_016dd39c = 0.0f;
float g_016dd3a0 = 0.0f;
float g_016dd3a4 = 0.0f;
float g_016dd3a8 = 0.0f;
float g_016dd3d4 = 0.0f;
float g_016dd3d8 = 0.0f;
float g_016dd3dc = 0.0f;
float g_016dd3f0 = 0.0f;
float g_016dd3f4 = 0.0f;
extern "C" float g_016dd3f8;  // 0x016dd3f8
bool g_016dd3fe = false;
extern "C" bool g_016dd3ff;  // 0x016dd3ff
float g_016dd400 = 0.0f;
float g_016dd404 = 0.0f;
float g_016dd408 = 0.0f;
float g_016dd40c = 0.0f;
extern "C" float g_016dd414;  // 0x016dd414
extern "C" float g_016dd418;  // 0x016dd418
extern "C" bool g_016dd440;  // 0x016dd440

float kCameraEpsilon = 1.52587891e-5f;   // not const: cl would fold the value into the code, and retail loads it
float gSolarMinZoomDistance;
float gSolarMaxZoomDistance;
float gGalaxyMinZoomDistance;
float gGalaxyMaxZoomDistance;
float gSolarNearTransitionDistance;
float gSolarFarTransitionDistance;
float gGalaxyNearTransitionDistance;
int gSolarZoomStepCount;
float* gSolarZoomSteps;
int gGalaxyZoomStepCount;
float* gGalaxyZoomSteps;
float gPlanetApproachNearOffset;
float gPlanetApproachFarOffset;
float gPlanetApproachRampStartAltitude;
float gPlanetApproachRampEndAltitude;
float gCameraResetDistance;
float gCameraFocusDistance;
float gWheelDecayTimeConstant = 0.02f;
u8 gWheelSmoothDecayEnabled = 1;
float gWheelDecayDelay = 0.2f;
float gWheelSampleMaxAge = 1.0f;

struct PropertyValue {
    char pad0[0x10];
    unsigned char flags;   // +0x10: bits 0x30 = value stored indirectly
    char pad1;
    short type;            // +0x12: 1 = bool, 0xd = float
    __forceinline float* GetFloat() { return reinterpret_cast<const EA::Variant*>(this)->GetFloat(); }   // 0x41ea70
    __forceinline bool* GetBool() { return reinterpret_cast<const EA::Variant*>(this)->GetBool(); }    // 0x41e920
};
struct IPropertyList {
    virtual void v0();
    virtual void Release();                                  // +0x04
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t id, PropertyValue** out);   // +0x24
};
struct PairIF { float key; float value; };
struct VecPairIF {
    PairIF* begin; PairIF* end; PairIF* cap;
    void __thiscall insertN(PairIF* pos, unsigned n, const PairIF& v);   // 0x479830
    void eraseInline(PairIF* first, PairIF* last) { end += -(last - first); }
};
namespace SP {
extern "C" void __cdecl GetPropertyAsVector2Array_006a0920(IPropertyList*, uint32_t, int*, PairIF**) throw(...);     // 0x6a0920
}
extern VecPairIF g_016dda14;
extern VecPairIF g_016dda28;
#define READ_BOOL(g, def, id) \
    { PropertyValue* prop; g = def; \
    if (mConfig && mConfig->GetProperty(id, &prop) && prop->type == 1) g = *prop->GetBool(); }
#define READ_F(g, def, id) \
    { PropertyValue* prop; g = def; \
    if (mConfig && mConfig->GetProperty(id, &prop) && prop->type == 0xd) g = *prop->GetFloat(); }
#define READ_FI(g, def, id) \
    { PropertyValue* prop; g = def; \
    if (mConfig && mConfig->GetProperty(id, &prop) && prop->type == 0xd) { \
        float* pf = (float*)prop; \
        if (prop->flags & 0x30) pf = *(float**)prop; \
        g = *pf; } }
#define READ_DEG(g, def, id) \
    { PropertyValue* prop; g = def; \
    if (mConfig && mConfig->GetProperty(id, &prop) && prop->type == 0xd) g = *prop->GetFloat(); \
    g = g * 0.017453292f; }
namespace SP {
class cDefaultCameraController {
public:
    uint32_t pad[5];
    IPropertyList* mConfig;   // +0x14
    void ReadProperties();
};
}
// ---- items of slice s0101fb40 end

// ---- items of slice s01020e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern u32   DAT_01495910;
struct Ext {
    void* FUN_0101fb40();
    void* FUN_00c70f90(int);                 // float
    void  FUN_01017bb0();
    void* FUN_00c70c00();
    void  FUN_00c82f00();
    void* FUN_00c71e70();
    void* FUN_00c8b360();
    void  FUN_00c8b800();
    void* FUN_00c31730();
    void* FUN_00ba9370();
    void  FUN_00bb3750();
    void  FUN_00bb59b0();
    void* FUN_00b8de30();
    void* FUN_00ff3f00();
    void  FUN_0140efa0();
};
static inline Ext* E(void* p) { return (Ext*)p; }
static inline void** VTP(void* o) { return *(void***)o; }
struct Cam { char f20e80(int msg, int* p); void InitListener(); void f21020(); };
// ---- items of slice s01020e80 end

// ---- items of slice s01399700 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct PropDesc {
    const char* name;    // +0x00
    uint        hash;    // +0x04
    uint        offset;  // +0x08
    uint        f0c;     // +0x0c  (uninitialised in the original)
    uint        f10;     // +0x10  (uninitialised in the original)
    uint        f14;     // +0x14  (uninitialised in the original)
    void*       f18;     // +0x18
    void*       f1c;     // +0x1c
    void*       f20;     // +0x20
    void*       f24;     // +0x24
    void*       f28;     // +0x28
    void*       f2c;     // +0x2c
    void*       f30;     // +0x30
    void*       f34;     // +0x34
    void*       f38;     // +0x38
};
extern PropDesc g_props_0c40[11];   // 0x15b6e28  (stride 0x3c)
extern "C" void FUN_00ac88f0();
    void FUN_00b1fbf0();
// ---- items of slice s01399700 end

// ---- items of slice s010180e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
namespace SP {
class cInventoryCamera {
 public:
virtual void pv00();
virtual void pv01();
virtual void pv02();
virtual void pv03();
virtual void pv04();
virtual void pv05();
virtual void pv06();
virtual void pv07();
virtual void pv08();
virtual void pv09();
virtual void pv10();
  virtual Vector3* GetPosition();   // +0x2c
};
}
namespace SP {
class cPlayerInventory_s0101_80e0 {
 public:
  char pad00[0x34];
  cInventoryCamera mCamera;         // +0x34
  char pad38[0x74c - 0x38];
  bool mbCameraOverride;            // +0x74c
  char pad74d[0x750 - 0x74d];
  Vector3 mCameraOverridePos;       // +0x750
};
}
namespace SP {
class cSPSimulatorSpaceGame_s0101_80e0 {
 public:
  cPlayerInventory_s0101_80e0* GetPlayerInventory();   // 0x00a1ad60
};
}
namespace SP {
cSPSimulatorSpaceGame_s0101_80e0* GetUFOSimulator_s0101_80e0();   // 0x00ffbe50
}
namespace SP {
class cSPSpacePlanetCameraController_s0101_80e0 {
 public:
  float GetCurrentZoom();           // 0x010187c0
};
}
// ---- items of slice s010180e0 end

// ---- items of slice s01019f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern const float kFloatOne;           // 0x01485720 (_HK_REAL_ONE)
extern const float kFacingDefaultX;     // 0x016dd444
extern const float kFacingDefaultY;     // 0x016dd448
extern const float kFacingDefaultZ;     // 0x016dd44c
extern "C" const float g_1465544;        // 0x01465544 (1000.0f)
extern const float kCamFOV;             // 0x013f1cac (50.0f)
extern "C" const float k1488874;         // 0x01488874 (0.1f)
extern "C" char vtbl_UI_BehaviorMessage[];     // 0x013eb90c (UI::BehaviorMessage base vtable)
extern "C" char vtbl_SlotMessage[];         // 0x013eb844 (SlotMessage derived vtable)
extern const float kEffectMaxDistance;  // 0x013fec70 (1500.0f)
struct Matrix34 {
    Vector4 xAxis;    // +0x00
    Vector4 yAxis;    // +0x10
    Vector4 zAxis;    // +0x20
};
struct Vec3Row {
    float x, y, z;
    Vec3Row() {}
    Vec3Row(const Vector4& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix33 {
    Vec3Row xAxis, yAxis, zAxis;
    Matrix33() {}
    Matrix33(const Matrix34& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis) {}
};
struct Quaternion_s0101_9f50 {
    float x, y, z, w;
    Quaternion_s0101_9f50() {}
    Quaternion_s0101_9f50(const Quaternion_s0101_9f50& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
Quaternion_s0101_9f50& QuaternionFromMatrix33(Quaternion_s0101_9f50& out, const Matrix33& m, float tolerance);   // 0x00472b80
struct cViewer {
    Matrix34 mCameraToWorldTransform;              // +0x00
    cSPVector3  mEye;                                 // +0x30
};
struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
struct cCameraControllerPrimary {
    virtual void p0() = 0;
};
struct cListenerBase {
    virtual void l0() = 0;
    virtual void l1() = 0;
    virtual void l2() = 0;
    virtual void l3() = 0;
};
struct cContentValidationSummarizer {
    virtual void c0() = 0;
    virtual void c1() = 0;
    virtual void c2() = 0;
    virtual void c3() = 0;
    void* mpOwner;                                      // +0x04 within this subobject
    cContentValidationSummarizer() : mpOwner(0) {}
};
struct CCameraTargetRef {
    IRefCounted* mpTarget;
    CCameraTargetRef(IRefCounted* p) : mpTarget(p) {
        if (p != 0)
            p->AddRef();
    }
};
struct CField14Seed {
    void* mValue;
    CField14Seed() : mValue(0) {
    }
};
struct cCameraControllerBase : cCameraControllerPrimary, cListenerBase, cContentValidationSummarizer {
    CCameraTargetRef mTarget;                           // +0x10
    CField14Seed mField14;                              // +0x14
    void*        m18;                                   // +0x18
    void*        m1c;                                   // +0x1c
    void*        m20;                                   // +0x20
    void*        m24;                                   // +0x24
    void*        m28;                                   // +0x28
    uint32_t     m2c;                                   // +0x2c
    EA::Stopwatch mStopwatch;                           // +0x30
    void*        m48;                                   // +0x48
    void*        m4c;                                   // +0x4c
    void*        m50;                                   // +0x50
    uint32_t     m54;                                   // +0x54
    uint32_t     m58;                                   // +0x58
    void*        m5c;                                   // +0x5c
    float        m60;                                   // +0x60
    float        m64;                                   // +0x64

    cCameraControllerBase(IRefCounted* target);

    virtual void l0() = 0;                                  // override cListenerBase
    virtual void c0() = 0;                                  // override cContentValidationSummarizer
};
extern "C" const Vector3 kCamUp;                     // 0x015b6df4
extern "C" const Quaternion_s0101_9f50 kIdentityOrient;// 0x015b6e00
struct Matrix44Raw { float m[16]; };    // +0xf8 .. +0x137 (not initialized by the constructor)
struct cSPSpacePlanetCameraController_s0101_9f50 : cCameraControllerBase {
    bool     mSnapTuning;          // +0x68
    uint8_t  pad069[3];
    float    mDistance;            // +0x6c
    float    mFOV;                 // +0x70
    float    mSurfaceDistance;     // +0x74
    float    mZoom;                // +0x78
    float    mMaxZoom;             // +0x7c
    float    mLookAtHeight;        // +0x80
    float    mPitch;               // +0x84
    float    mPullOut;             // +0x88
    float    mPullOutRight;        // +0x8c
    float    mPullOutUp;           // +0x90
    cSPVector3  mEyeDirection;        // +0x94
    cSPVector3  mAnchorDir;           // +0xa0
    float    mAC;                  // +0xac
    float    mB0;                  // +0xb0
    cSPVector3  mEye;                 // +0xb4
    cSPVector3  mLookAt;              // +0xc0
    bool     mZooming;             // +0xcc
    uint8_t  pad0cd[3];
    float    mTuningBlend;         // +0xd0
    cSPVector3  mPrevEye;             // +0xd4
    Quaternion_s0101_9f50 mPrevOrientation;   // +0xe0
    float    mBlendIn;             // +0xf0
    float    mBlendInTime;         // +0xf4
    Matrix44Raw mCameraToWorld;    // +0xf8
    int      mMode;                // +0x138
    bool     mFlag13c;             // +0x13c
    bool     mRotateLeft;          // +0x13d
    bool     mRotateRight;         // +0x13e
    bool     mApproachStart;       // +0x13f
    bool     mApproaching;         // +0x140
    uint8_t  pad141[3];
    cSPVector3  mApproachFrom;        // +0x144
    cSPVector3  mApproachTo;          // +0x150
    cSPVector3  mApproachBase;        // +0x15c
    cSPVector3  mApproachUp;          // +0x168
    Quaternion_s0101_9f50 mApproachOrientation;// +0x174
    float    mApproachTwist;       // +0x184
    cSPVector3  mApproachAnchor;      // +0x188
    bool     mApproachDone;        // +0x194
    uint8_t  pad195[3];
    int      m198;                 // +0x198

    cSPSpacePlanetCameraController_s0101_9f50(IRefCounted* target);

    void SetSourceInterpolation(cViewer* viewer, float weight);  // 0x01019f50 (cSPSpacePlanetCameraController::SetSourceInterpolation)
    void UpdateEffects();
};
struct cSPSpaceCameraController : cCameraControllerBase {
    cSPVector3  m68;                                  // +0x68
    cSPVector3  m74;                                  // +0x74 (not initialized by the constructor)
    float    m80;                                  // +0x80
    volatile uint32_t m84;                         // +0x84
    volatile uint32_t m88;                         // +0x88
    cSPVector3  m8c;                                  // +0x8c
    cSPVector3  m98;                                  // +0x98
    cSPVector3  ma4;                                  // +0xa4
    float    mb0;                                  // +0xb0
    float    mb4;                                  // +0xb4
    float    mb8;                                  // +0xb8
    float    mbc;                                  // +0xbc
    float    mc0;                                  // +0xc0
    float    mc4;                                  // +0xc4
    float    mc8;                                  // +0xc8
    float    mcc;                                  // +0xcc
    float    md0;                                  // +0xd0
    uint8_t  md4[7];                               // +0xd4

    cSPSpaceCameraController(IRefCounted* target);
};
struct SlotMessage {
    void*         mVtable;        // +0x00
    volatile long mRefCount;      // +0x04
    float         mPayloadA;      // +0x08 distance to the surface
    uint32_t      mPayloadGap;    // +0x0c
    float         mPayloadB;      // +0x10 maximum distance
    uint32_t      mBody[7];       // +0x14 .. +0x2f listener slots
    uint32_t      mArg;           // +0x30
    uint32_t      mPad34;         // +0x34
    uint32_t      mListenerMask;  // +0x38

    void Destruct();              // 0x00421cf0
};
struct CameraAltitude {
    uint8_t pad[0x34];
    float   mAltitude;                    // +0x34
};
struct PlanetModelUFO {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual CameraAltitude* v3();         // +0x0c
};
struct InventoryBase {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual cSPVector3* GetPosition();       // +0x2c
};
struct PlayerInventory {
    uint8_t       pad00[0x34];
    InventoryBase mBase;                  // +0x34
    uint8_t       pad38[0x74c - 0x38];
    uint8_t       mShipLocked;            // +0x74c
    uint8_t       pad74d[3];
    cSPVector3       mShipPosition;          // +0x750
};
struct cSPSimulatorSpaceGame_s0101_9f50 {
    PlayerInventory* GetPlayerInventory();// 0x00a1ad60
};
cSPSimulatorSpaceGame_s0101_9f50* GetUFOSimulator_s0101_9f50(); // 0x00ffbe50
// ---- items of slice s01019f50 end

// ---- items of slice s0101aea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float DAT_015b6da0 = 0.1f;
extern float DAT_015b6da8;
extern float DAT_01495390;
extern float DAT_01495394;
extern float DAT_013f4fd0;
extern float DAT_013fdf1c;
extern float DAT_013f89b8;
extern float DAT_013f9428;
extern float DAT_01470f1c;
extern float const kMinusOne;
extern float DAT_013f0e84;
extern float DAT_016dd414;
extern float DAT_016dd418;
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);
extern u32   DAT_016dd444;
extern u32   DAT_016dd448;
extern u32   DAT_016dd44c;
namespace SP { void* GetActivePlanet(); }  // 0x01021260
extern "C" void* __cdecl GetSystemAT();                        // EA::Audio::GetSystemAT
void RecordEvent2(uint32_t a, uint32_t b);  // KillSetiEffects
void  __cdecl FUN_01017fe0();                        // 0x01017fe0
void* __cdecl FUN_010666a0();                        // 0x010666a0
void* __cdecl FUN_0067cac0();                        // 0x0067cac0
unsigned char __cdecl FUN_01044920();                // 0x01044920
bool __cdecl TransitionFromSolarToGalaxy();  // TransitionFromSolarToGalaxy
bool __cdecl FUN_01042450();                // 0x01042450
void __cdecl FUN_01042480(float *, float const *);          // 0x01042480
namespace SP { extern "C" float __cdecl FUN_00c375d0(float*) throw(...); }                  // 0x00c375d0
extern "C" float* __cdecl FUN_0105c3d0(void*, void*, float);    // 0x0105c3d0
float* __cdecl FUN_0059aed0(void*, void*, void*);    // 0x0059aed0
float __cdecl FUN_00b0f060(float, float, float);     // KeyboardRamp
struct Ext_s0101_aea0 {
    __forceinline long long FUN_0093a3a0() { return reinterpret_cast<const EA::Stopwatch*>(this)->GetElapsedTimeCycles(); }// EA::Stopwatch::GetElapsedTimeFloat
    void FUN_0093a1a0(int);                  // EA::Stopwatch::SetUnits
    char FUN_00c8b800();                     // 0x00c8b800
    void* FUN_00a1ad60();                    // GetPlayerInventory
    void FUN_00c3daa0(float);                // 0x00c3daa0
    void FUN_01017fe0();                     // 0x01017fe0
    __forceinline float FUN_01017d30() { return reinterpret_cast<cSPSpacePlanetCameraController*>(this)->FUN_01017d30(); }  // 0x01017d30
    float FUN_00c37120();                    // 0x00c37120
    char FUN_00c37170();                     // 0x00c37170
    float FUN_00c3ae70();                    // 0x00c3ae70
    float FUN_00fb7ba0();                    // 0x00fb7ba0
    float FUN_00b7e4d0();                    // 0x00b7e4d0
    float FUN_00b7ef70(void*);               // GetRadiusAt
    void* FUN_0107b70_getUFO();              // GetUFOPosition (placeholder naming)
    void* mpad00;                            // +0x00
    void* mpad04;                            // +0x04
    void* mpad08;                            // +0x08
    void* mpad0c;                            // +0x0c
    void* mpad10;                            // +0x10
    float mfSecondsPerTick;                  // +0x14
};
static inline Ext_s0101_aea0* E_s0101_aea0(void* p) { return (Ext_s0101_aea0*)p; }
struct UFO_Sample {
    union {
        long long raw;      // the stopwatch's 64-bit value is spilled into the sample's own storage
        struct {
            float t;
            char  keep;
        };
    };
};
struct UFO_SampleVec {
    UFO_Sample* mpBegin;
    UFO_Sample* mpEnd;
    UFO_Sample* mpCapacity;
    UFO_Sample* begin() const { return mpBegin; }
    UFO_Sample* end() const { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    UFO_Sample& back() { return mpEnd[-1]; }
    static void destroy(UFO_Sample* first, UFO_Sample* last)
    {
        for (; first != last; ++first)
            ;
    }
    __forceinline UFO_Sample* erase(UFO_Sample* first, UFO_Sample* last)
    {
        UFO_Sample* const position = eastl::copy(last, mpEnd, first);
        destroy(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void FUN_00B534C0(UFO_Sample* e, UFO_Sample* s);   // 0x00b534c0
    void FUN_Erase(UFO_Sample* first, UFO_Sample* last); // 0x00d018d0 eastl::vector::erase
};
struct UFO {
    union {
        u8 raw[0x300];
        struct {
            u8            mPad00[0x30];
            EA::Stopwatch mWheelStopwatch;    // +0x30
            UFO_SampleVec mWheelSamples;      // +0x48
            u32           mPad54[2];
            int           mnWheelDirection;   // +0x5c  0 none, 1 forward, 2 back
            float         mfWheel;            // +0x60
            float         mfPreviousWheel;    // +0x64
            float         mZoom;
            u8            mPad6c[0xb4 - 0x6c];
            float         mTargetZoom;
            u8            mPadB8[0xd5 - 0xb8];
            bool          mAtZoomLimit;
            bool          mZoomingIn;
            bool          mSnapped;
            bool          mResetPending;
            bool          mAtNearTransition;
            bool          mAtFarTransition;
        };
    };
    void  aea0(float delta);   // UpdateMouseWheel
    void  b0f0();
    void  b160(float, float);
    void  b4c0(float);
    void  SnapToNextZoomStep(bool outward);   // 0x0101b530
    void  b670(float);
    void  b9e0();
    void  ba10(char);
    void  bad0(int, int);
    char  bb10(int, int, int, int);
    void  bb90(int, char);
    void func3daa0(float);  // 0x00c3daa0
};
// ---- items of slice s0101aea0 end

// ---- items of slice s0101bd10 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cViewer_s0101_bd10 { public:
    void SetNear(float v);                       // 0x007c4ba0 (thiscall, ret 4)
    void SetFar(float v);                        // 0x007c4bc0 (thiscall, ret 4)
    void SetViewAngle(float v);                  // 0x007c5350 (thiscall, ret 4)
    void SetCameraToWorld(const float* m);       // 0x007c4c40 (thiscall, ret 4)
};
}
namespace SP {
class cSpatialObject_s0101_bd10 { public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const Vector3* GetPosition();        // +0x2c
};
}
namespace SP {
class cSPGameDataUFO_s0101_bd10 { public:
    uint32_t pad0[0x34 / 4];
    cSpatialObject_s0101_bd10 mSpatial;                     // +0x34
    uint32_t pad38[(0x718 - 0x38) / 4];
    Vector3 mSavedPos;                           // +0x718
    uint32_t pad724[(0x74c - 0x724) / 4];
    bool mHasPos;                                // +0x74c
    float GetScale();                            // 0x00c3ae70
};
}
namespace SP {
class cSPSimulatorSpaceGame_s0101_bd10 { public:
    cSPGameDataUFO_s0101_bd10* GetPlayerInventory();        // 0x00a1ad60
};
}
namespace SP {
struct IStageAttachment {                                      // object held in IStage+0xc4
    virtual void v00();                                        // +0x00
    virtual int  Release();                                    // +0x04
    virtual void v08();                                        // +0x08
    virtual void v0c(int);                                     // +0x0c
};
}
namespace SP {
struct StageRef {                                              // ref-counted pointer member
    IStageAttachment* mPtr;                                    // +0x00
    __forceinline operator bool() const { return mPtr != 0; }
    __forceinline IStageAttachment* operator->() const { return mPtr; }
    __forceinline void reset() {
        IStageAttachment* old = mPtr;
        if (old != 0) {
            mPtr = 0;
            old->Release();
        }
    }
};
}
namespace SP {
struct IStage {                                                // b3d4d0 -> +0x2c
    uint32_t pad[0x2c / 4];                                    // +0x00
    int mMode;                                                 // +0x2c
    uint32_t pad30[(0xc4 - 0x30) / 4];                         // +0x30
    StageRef mC4;                                              // +0xc4
};
}
namespace SP {
struct cSpaceLocation {                                       // 0x01021230 result
    const Vector3* GetPosition();                            // 0x00c8b360 (thunk)
};
}
namespace SP {
struct cCivData_s0101_bd10 {                                             // 0x01021240 result
    int GetContext();                                        // 0x00801920 (returns field +0x48)
};
}
namespace SP {
struct ISpaceGame { };                      // 0x00b18e40
}
namespace SP {
}
namespace SP {
cSPSimulatorSpaceGame_s0101_bd10* GetUFOSimulator_s0101_bd10();        // 0x00ffbe50
}
namespace SP {
extern "C" ISpaceGame* SpaceGameGet();                      // 0x01002bd0
}
namespace SP {
void* GetActivePlanet();                                    // 0x01021260
}
namespace SP {
extern "C" cCivData_s0101_bd10* FUN_01021240() throw(...);                        // 0x01021240
}
namespace SP {
struct OffsetV3_0101bf40 { float x, y, z; OffsetV3_0101bf40() {} OffsetV3_0101bf40(const OffsetV3_0101bf40& o) : x(o.x), y(o.y), z(o.z) {} };
OffsetV3_0101bf40 ComputeUFOOffsetPosV(int unused, float scale);  // 0x0105c5d0 (by-value view)
struct SumV3_0101bf40 { float x, y, z; SumV3_0101bf40(float a, float b, float c) : x(a), y(b), z(c) {} };
inline SumV3_0101bf40 operator+(const Vector3& a, const OffsetV3_0101bf40& b) { return SumV3_0101bf40(a.x + b.x, a.y + b.y, a.z + b.z); }
}
namespace SP {
} namespace port_006f2710 { void ResetEffectStates(); } namespace SP { using ::port_006f2710::ResetEffectStates;                        // 0x006f3290
}
namespace SP {
void UpdateFocus(Vector3* cur, Vector3* vel, const Vector3* target, float c1, float c1k, float dtms);  // 0x010426a0
}
namespace SP {
void UpdateZoom(float* zoom, float* vel, float target, float v, float v2, float dtms);                   // 0x01042570
}
namespace SP {
void OffsetFromZoom(Vector3* out, const Vector3* in);                                                    // 0x010424c0
}
namespace SP {
void BuildCameraMatrix(const Vector3* target, const Vector3* eye, const Vector3* up, float* out16);      // 0x01043580
}
namespace SP {
float gCamK3d0 = 0.0f;   // 0x016dd3d0
}
namespace SP {
float gCamK3b4 = 0.0f;   // 0x016dd3b4
}
namespace SP {
float gCamK384 = 0.0f;   // 0x016dd384
}
namespace SP {
float gCamK374 = 0.0f;   // 0x016dd374
}
namespace SP {
float gCamK43c = 0.0f;   // 0x016dd43c
}
namespace SP {
float gCamK438 = 0.0f;   // 0x016dd438
}
namespace SP {
float gCamK434 = 0.0f;   // 0x016dd434
}
namespace SP {
float gCamK354 = 0.0f;   // 0x016dd354
}
namespace SP {
float gCamK358 = 0.0f;   // 0x016dd358
}
namespace SP {
float gCamK350 = 0.0f;   // 0x016dd350
}
namespace SP {
float gCamK34c = 0.0f;   // 0x016dd34c
}
namespace SP {
float gCamK3b8 = 0.0f;   // 0x016dd3b8
}
namespace SP {
float gCamK3bc = 0.0f;   // 0x016dd3bc
}
namespace SP {
float gCamK3c0 = 0.0f;   // 0x016dd3c0
}
namespace SP {
float gCamK378 = 0.0f;   // 0x016dd378
}
namespace SP {
float gCamK37c = 0.0f;   // 0x016dd37c
}
namespace SP {
float gCamK3cc = 0.0f;   // 0x016dd3cc
}
namespace SP {
float gCamQuarterPi = 0.7853982f; // 0x015b6dd0 (pi/4, default vertical camera angle)
}
namespace SP {
float gCamK380 = 0.0f;   // 0x016dd380
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
float gCamK430 = 0.0f;   // 0x016dd430
}
namespace SP {
float gCamK424 = 0.0f;   // 0x016dd424
}
namespace SP {
float gCamK42c = 0.0f;   // 0x016dd42c
}
namespace SP {
float gCamK420 = 0.0f;   // 0x016dd420
}
namespace SP {
float gCamK428 = 0.0f;   // 0x016dd428
}
namespace SP {
float gCamK41c = 0.0f;   // 0x016dd41c
}
namespace SP {
float gCamPhase = 0.0f;  // 0x016dda7c
}
namespace SP {
float gCamC1 = 1.0f;     // 0x015b6db8
}
namespace SP {
float gCamC2 = 0.01f;     // 0x015b6db4
}
namespace SP {
float gCamMinZoom = 400.0f; // 0x015b6db0
}
namespace SP {
bool gCamShake = true;   // 0x015b6dac
}
namespace SP {
extern "C" const Vector3 kCamUp;  // 0x015b6df4
}
namespace SP {
extern Vector3 kCamOrigin;    // 0x016dd444 (default focus/velocity, .bss at runtime)
}
namespace SP {
class cSPCameraControllerSolarSystem_s0101_bd10 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual float GetZoom();                    // +0x5c
    virtual void v60();                          // +0x60
    virtual void v64(int);                       // +0x64

    void snapToHome();                           // 0x0101bd10
    void snapToSystem();                         // 0x0101be60
    void restoreSavedView();                     // 0x0101bf40
    __forceinline UFO* AsUFO() { return reinterpret_cast<UFO*>(this); }
    __forceinline void SetCameraDistance(float v) { AsUFO()->b4c0(v); }// 0x0101b4c0

    __forceinline void FUN_0101aea0(float dt) { AsUFO()->aea0(dt); }
    __forceinline void FUN_0101b160(float a, float b) { AsUFO()->b160(a, b); }
    void FUN_01017390();
    __forceinline float GetZoomSpeed(bool a, bool b) { return reinterpret_cast<::cSPSpacePlanetCameraController*>(this)->GetZoomSpeed(a, b); }
    void FUN_010180e0(Vector3* out, Vector3 pos, Vector3 dir, int zero);   // ret 0x20

    uint32_t pad04[(0x60 - 4) / 4];
    float mF60;                                  // 0x60
    uint32_t pad64;
    float mZoom;                                 // 0x68
    float mF6c;                                  // 0x6c
    float mF70;                                  // 0x70
    Vector3 mSavedZoom;                          // 0x74
    uint32_t pad80[(0x88 - 0x80) / 4];           // 0x80
    int mState;                                  // 0x88
    uint32_t pad8c[(0x98 - 0x8c) / 4];
    Vector3 mFocus;                              // 0x98
    Vector3 mFocusVel;                           // 0xa4
    uint32_t padB0;
    float mTargetZoom;                           // 0xb4
    float mZoomVel[2];                           // 0xb8
    uint8_t padC0[0xd7 - 0xc0];
    bool mSnapped;                               // 0xd7
    bool mResetPending;                          // 0xd8
};
}
inline int Min_s0101_bd10(const int& a, const int& b) { return (a < b) ? a : b; }
// ---- items of slice s0101bd10 end

// ---- items of slice s0101c780 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
namespace SP {
struct Vec4_s0101_c780 { float x, y, z, w; Vec4_s0101_c780() {} Vec4_s0101_c780(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
}
namespace SP {
static inline float Dot3(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
}
namespace SP {
static inline float Len3(const cSPVector3& a) { return (float)sqrt((double)Dot3(a, a)); }
}
namespace SP {
static inline cSPVector3 Sub3(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
}
namespace SP {
static inline cSPVector3 Cross3(const cSPVector3& a, const cSPVector3& b) {
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
}
namespace SP {
float g_1477fbc = 200.0f;  // 0x1477fbc (200.0f)
}
namespace SP {
extern float g_13eb1bc;  // 0x13eb1bc (-1.0f, the card's "g_zero" label is wrong)
}
namespace SP {
float g_15b6dbc = 0.3f;  // 0x15b6dbc (solar min-zoom rate)
}
namespace SP {
struct cCameraFrame {
    char data[0x40];
    cCameraFrame* Initialize(void* viewer);  // 0xb16dc0  ?Initialize@cCameraFrame@@QAEPAU1@PAVcViewer@SP@@@Z
};
}
namespace SP {
struct cSPSimulatorSpaceGame_s0101_c780 {
    void* GetPlayerInventory();  // 0xa1ad60
};
}
namespace SP {
void* __cdecl GetUFOSimulator_s0101_c780();  // 0xffbe50
}
// defined in SPGonzago/_at_00b10000.cpp
struct ToolShape;
struct HitReport_b172b0;
struct HitResult_b172b0;
char __cdecl FUN_00b17c10(ToolShape* t, HitReport_b172b0* out);       // 0x00b17c10
char __cdecl FUN_00b17810(ToolShape* t, HitResult_b172b0* out);       // 0x00b17810
void FUN_00b16490(float* v, float add);                               // 0x00b16490
void FUN_00b16450(float* v, int* list);                               // 0x00b16450
void FUN_00b16e50(ToolShape* t, HitResult_b172b0* hit);                // 0x00b16e50; that file has only an empty stand-in for it so far
namespace SP {
} struct ToolShape {          // SPGonzago/_at_00b10000.cpp: the camera's position and frame, and the outline of its window
    cSPVector3 origin;        // +0x00
    cSPVector3 direction;     // +0x0c
    cSPVector3 up;            // +0x18
    cSPVector3 right;         // +0x24
    float      window[3];     // +0x30  near plane, width and height
    cSPVector3 lookAt;        // +0x3c
    char*      outline;       // +0x48  the vector of outline points
    int        rest[(0xd8 - 0x4c) / 4];
    explicit ToolShape(SP::cViewer* viewer);   // 0x00b16dc0
    ~ToolShape() { if (outline && ((int*)outline)[-1] != 0) operator delete[](outline); }
    void FUN_00b17790(char enable);  // 0xb17790
}; namespace SP { using ::ToolShape;
}
namespace SP {
class cSPSpacePlanetCameraController_s0101_c780 {
public:
    char pad00[0x6c];
    float mPlanetFarZoomHeight;    // +0x6c
    char pad70[0x78 - 0x70];
    float mSolarMinZoom;           // +0x78
    char pad7c[0x84 - 0x7c];
    float mSolarZoomRateMax;       // +0x84
    char pad88[0x90 - 0x88];
    float mWantDebugSolarPullOut;  // +0x90
    cSPVector3  mGalaxyZoom;             // +0x94: x = min zoom, y = max zoom, z = rate min
    char padA0[0x198 - 0xa0];
    union { float f; uint32_t u; } mCurrentMatrixYAxisX;  // +0x198 (bit 0 is OR-ed in)
    char pad19c[0x200 - 0x19c];

    void FUN_0101c780(float seconds, float* eye, float* lookAt, float* up,
                                          float* anchor, float maxZoom, float zoomDelta, float pitch);
    __forceinline float* GetUFOPosition() { return static_cast<float*>(reinterpret_cast<::cSPSpacePlanetCameraController*>(this)->FUN_01017b70()); }  // 0x1017b70
    __forceinline void UpdateCameraPitchRotation(float seconds, float pitch, cSPVector3* lookAt, cSPVector3* eye) { reinterpret_cast<cSPSpacePlanetCameraController*>(this)->UpdateCameraPitchRotation(seconds, pitch, lookAt, eye); }  // 0x01019950
};
}
namespace SP {
static void* VCall0(void* obj, int byte_offset)
{
    void** vt = *(void***)obj;
    typedef void* (__fastcall* Fn)(void*);
    return ((Fn)vt[byte_offset / 4])(obj);
}
}
// ---- items of slice s0101c780 end

// ---- items of slice s0101ec40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_0101d130();                     // 0x101d130 (thiscall, 2 args, ret 8)
extern "C" void  FUN_01043580(void*, void*, void*, void*); // 0x1043580 (cdecl, 4 args)
extern "C" void  FUN_007c5350();                     // 0x7c5350  cViewer::SetViewAngle (thiscall, 1 arg, ret 4)
extern "C" void  FUN_007c4c40();                     // 0x7c4c40  cViewer::SetCameraToWorld (thiscall, 1 arg, ret 4)
extern "C" void  FUN_00b10540();                     // 0xb10540  cTerrainCameraController::FUN_00b10540 (thiscall, 3 args, ret 0xc)
extern "C" float DAT_016dd444_s0101_ec40;   // 0x16dd444  invalid-position sentinel x
extern "C" float DAT_016dd448_s0101_ec40;   // 0x16dd448  invalid-position sentinel y
extern "C" float DAT_016dd44c_s0101_ec40;   // 0x16dd44c  invalid-position sentinel z
struct S {
  void FUN_0101ec40(void* param_2, void* param_3);   // 0x101ec40
};
// ---- items of slice s0101ec40 end

// ---- byte-exact functions moved from slice s01016540 ----
extern float g_15b6dd4;
extern float g_15b6dd8;
extern float g_1485544;                       // 0.75f
extern float g_16dd3e8;
extern float g_16dd3ec;
extern float g_16dd3f0;
extern float g_16dd3f4;

// @ 0x01017010
float FUN_01017010(int a)
{
    if (a != 2)
        return g_15b6dd4;
    return g_15b6dd8 * g_1485544;
}

// Declarations the functions below use (from _at_01016540_b.cpp).




// @ 0x01017030
float FUN_01017030(int a)
{
    float v = 0.0f;
    if (a == 1)
        v = gSolarMinZoomDistance;
    else if (a == 2)
        v = gGalaxyMinZoomDistance;
    return v;
}

// @ 0x01017070
float FUN_01017070(int a)
{
    float v = 0.0f;
    if (a == 1)
        v = gSolarMaxZoomDistance;
    else if (a == 2)
        v = gGalaxyMaxZoomDistance;
    return v;
}

// @ 0x010170e0
void cSPCameraControllerSolarSystem::FUN_010170e0()
{
    (**(void(__thiscall**)(void*))(vpt(this) + 0x58))(this);
    mFlag_194 = 0;
    float elapsed = ::SP::PlanetModel()->GetMinAltitude();
    SP::cSPSimulatorSpaceGame* sim = (SP::cSPSimulatorSpaceGame*)SP_GetUFOSimulator();
    UFOInv* inv = (UFOInv*)sim->GetPlayerInventory();
    inv->FUN_00c3daa0(g_16dd3f0 + elapsed);
    inv->PopToDestination();
    inv->FUN_00c3daa0(g_16dd3f4 + elapsed);
    mFlag_13d = 1;
}

// @ 0x01017150
void FUN_01017150()
{
    SP::cSPSimulatorSpaceGame* sim = (SP::cSPSimulatorSpaceGame*)SP_GetUFOSimulator();
    UFOInv* inv = (UFOInv*)sim->GetPlayerInventory();
    inv->FUN_00c37120();
}

// @ 0x01017170
void cSPCameraControllerSolarSystem::FUN_01017170(float f)
{
    if (mFlag_140 == 0 && mFlag_13d == 0) {
        mFlags_198 |= 2;
        mFloat_90 = f + mFloat_90;
    }
}

// @ 0x010171b0
void cSPCameraControllerSolarSystem::PitchRotation(float f)
{
    if (mFlag_140 == 0 && mFlag_13d == 0) {
        mFlags_198 |= 1;
        mVec_74.y = f + mVec_74.y;
    }
}

// @ 0x01017200
void cSPCameraControllerSolarSystem::FUN_01017200(void* out)
{
    *(Blk64*)out = mBlk_f8;
}

// @ 0x01017220
float FUN_01017220()
{
    return ::SP::PlanetModel()->GetMinAltitude() + gPlanetApproachNearOffset;
}

// @ 0x01017240
float FUN_01017240()
{
    return ::SP::PlanetModel()->GetMinAltitude() + g_16dd3ec;
}

// @ 0x01017260
u32 cSPCameraControllerSolarSystem::FUN_01017260()
{
    return ~(mFlags_198 >> 1) & 1;
}

// @ 0x01017270
void cSPCameraControllerSolarSystem::FUN_01017270(char b)
{
    mFlag_13c = b;
    if (b == 0)
        mFlags_198 |= 2;
}

struct IStreamHolder_1017 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* GetStream();                         // +0x18
};
struct ISerStream_1017 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual IStreamHolder_1017* GetHolder();           // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual u32 GetVersion();                          // +0x3c
};

static __forceinline void WriteU32_1017(void* s, u32 v) { EA_IO_WriteUint32(s, &v, 1, 0); }

// @ 0x01017290
void cSPCameraControllerSolarSystem::Write(void* stream)
{
    WriteU32_1017(((ISerStream_1017*)stream)->GetHolder()->GetStream(), 0x303154cc);
    SP::cVarListSerializer buf(this, (SP::cDataSerializerGeneric*)g_props_0c40, 0x1a80d26);
    buf.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// @ 0x01017300
u8 cSPCameraControllerSolarSystem::Read(ISerStream_1017* in)
{
    u32 tmp;
    void* io = in->GetHolder()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream *)io, (int32_t *)&tmp, 1, 0);
    SP::cVarListSerializer buf(this, (SP::cDataSerializerGeneric*)g_props_0c40, 0x1a80d26);
    u8 ok = buf.Serialize(*(SP::cIObjectDatabaseIStream*)in);
    if (in->GetVersion() < 0x220001) {
        mVec_74 = mVec_68;
    }
    return ok;
}

// @ 0x01017390
void FUN_01017390()
{
    u8* p = (u8*)::SP::SpaceGfx() + 0xc4;
    if (*(int*)p == 0)
        return;
    u8* p2 = (u8*)::SP::SpaceGfx() + 0xc4;
    void* q = *(void**)p2;
    (**(void(__thiscall**)(void*, int))(vpt(q) + 0xc))(q, 1);
    u8* base = (u8*)::SP::SpaceGfx();
    void*& slot = *(void**)(base + 0xc4);
    void* r = slot;
    if (r == 0)
        return;
    slot = 0;
    (**(void(__thiscall**)(void*))(vpt(r) + 4))(r);
}
extern float const kOne;

// @ 0x01017410
float cSPCameraControllerSolarSystem::FUN_01017410(float distance)
{
    float f0 = kOne;      // property 0x195e020
    void* prop = mpProperty_84;
    if (prop != 0) {
        Property* out;
        if ((**(u8(__thiscall**)(void*, u32, Property**))(*(void***)prop + 9))(prop, 0x195e020, &out) &&
            out->mType_12 == 0xd)
            f0 = *((EA::Variant*)out)->GetFloat();
    }
    float f1 = g_13ec4d0;      // property 0x195e021
    prop = mpProperty_84;
    if (prop != 0) {
        Property* out;
        if ((**(u8(__thiscall**)(void*, u32, Property**))(*(void***)prop + 9))(prop, 0x195e021, &out) &&
            out->mType_12 == 0xd)
            f1 = *((EA::Variant*)out)->GetFloat();
    }
    float f2 = kOne;      // property 0x195e022
    prop = mpProperty_84;
    if (prop != 0) {
        Property* out;
        if ((**(u8(__thiscall**)(void*, u32, Property**))(*(void***)prop + 9))(prop, 0x195e022, &out) &&
            out->mType_12 == 0xd)
            f2 = *((EA::Variant*)out)->GetFloat();
    }
    float f3 = kOne;      // property 0x195e023
    prop = mpProperty_84;
    if (prop != 0) {
        Property* out;
        if ((**(u8(__thiscall**)(void*, u32, Property**))(*(void***)prop + 9))(prop, 0x195e023, &out) &&
            out->mType_12 == 0xd)
            f3 = *((EA::Variant*)out)->GetFloat();
    }
    float r = FUN_01041cd0(f0, f1, distance);
    r = SseClamp(r, 0.0f, 1.0f);
    return ((f3 - f2) * r + f2) * g_13ebca0;
}

// @ 0x01017790
f32 cSPSpacePlanetCameraController::GetZoomSpeed(bool accelerated, bool zoomingOut)
{
    int context = GetUniverseContext();
    f32 speedFar;
    f32 speedNear;
    if (context == 1) {
        if (accelerated) {
            if (zoomingOut) {
                speedNear = g_016dd3a0;
                speedFar = g_016dd39c;
            } else {
                speedNear = g_016dd398;
                speedFar = g_016dd394;
            }
        } else {
            speedNear = g_016dd3a8;
            speedFar = g_016dd3a4;
        }
    } else if (accelerated) {
        speedNear = g_016dd360;
        speedFar = g_016dd35c;
    } else {
        speedNear = g_016dd368;
        speedFar = g_016dd364;
    }

    f32 nearest = FUN_01017030(context);
    f32 farthest = FUN_01017070(context);
    f32 amount = SseClamp((this->m68.f - nearest) / (farthest - nearest), 0.0f, 1.0f);
    return speedNear + (speedFar - speedNear) * amount;
}

static __forceinline void ReleaseSlot1(void* o) { ((void (__thiscall*)(void*))VT(o)[4 / 4])(o); }
// @ 0x010178e0
cSPVector3_s0101_75b0* __stdcall FUN_010178e0(cSPVector3_s0101_75b0* out)
{
    cPlayerInventory* inv = (cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)MOPS(FUN_00ffbe50()))->GetPlayerInventory();
    cSPVector3_s0101_75b0* pos = (cSPVector3_s0101_75b0*)((f32* (__thiscall*)(void*))VT(&inv->m34)[0x2c / 4])(&inv->m34);
    out->x = pos->x;
    out->y = pos->y;
    out->z = pos->z;
    return out;
}

inline Vector3 MakeVector3(float x, float y, float z) { Vector3 v; v.x = x; v.y = y; v.z = z; return v; }
inline Quaternion MakeQuaternion(float x, float y, float z, float w) { Quaternion q; q.x = x; q.y = y; q.z = z; q.w = w; return q; }
extern const Vector3 kDefaultEyeDirection;   // 0x015b6ddc

// @ 0x01017910
// Puts the camera back to its default state: no roll, default distance and field of view, no approach under way.
void cSPSpacePlanetCameraController::Reset()
{
    this->mPrevEye = MakeVector3(0.0f, 0.0f, 0.0f);
    this->mPrevOrientation = MakeQuaternion(0.0f, 0.0f, 0.0f, 1.0f);
    this->mBlendIn = 1.0f;
    this->mBlendInTime = 1.0f;

    this->m68.b = true;
    this->mDistance = 50.0f;
    this->mFOV = SP::gCamK434;
    this->mSurfaceDistance = ((SP::cPlanetModel*)::SP::PlanetModel())->GetMinAltitude();
    this->mMaxZoom = 0.2617994f;
    this->mZoom = 0.0f;
    this->mPullOutUp = 0.0f;
    this->mEyeDirection = kDefaultEyeDirection;
    this->mUFOAnchor[0] = DAT_016dd444;
    this->mUFOAnchor[1] = DAT_016dd448;
    this->mUFOAnchor[2] = DAT_016dd44c;
    this->mAC = 0.0f;
    this->mB0 = 0.0f;
    this->m198 = 0;
    this->mMode = 0;
    this->mEye[0] = DAT_016dd444;
    this->mEye[1] = DAT_016dd448;
    this->mEye[2] = DAT_016dd44c;
    this->mLookAt[0] = DAT_016dd444;
    this->mLookAt[1] = DAT_016dd448;
    this->mLookAt[2] = DAT_016dd44c;
    this->mTuningBlend = 0.0f;
    this->mApproachStart = true;
    this->mApproaching = false;
    this->mApproachFrom[0] = DAT_016dd444;
    this->mApproachFrom[1] = DAT_016dd448;
    this->mApproachFrom[2] = DAT_016dd44c;
    this->m15C[0] = DAT_016dd444;
    this->m15C[1] = DAT_016dd448;
    this->m15C[2] = DAT_016dd44c;
    this->m13C = true;
    this->mPullOutRight = 0.0f;
    this->mLookAtHeight = 0.0f;
    this->mPitch = 0.2617994f;
    this->mRotateRight = false;

    if (((SP::IStage*)::SP::SpaceGfx())->mC4) {
        ((SP::IStage*)::SP::SpaceGfx())->mC4->v0c(1);
        ((SP::IStage*)::SP::SpaceGfx())->mC4.reset();
    }
}

// @ 0x01017b70
__declspec(noinline) void* cSPSpacePlanetCameraController::FUN_01017b70()
{
    cPlayerInventory* inv = (cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)MOPS(FUN_00ffbe50()))->GetPlayerInventory();
    if (inv->m74C != 0) {
        cGameTimeManager* tm = (cGameTimeManager*)::SP::GameTimeManager();
        if ((tm->mCachedPauseState & 1) == 0)
            return inv->m750;
    }
    return ((void* (__thiscall*)(void*))VT(&inv->m34)[0x2c / 4])(&inv->m34);
}

template <class T> inline const T& Min_01017bb0(const T& a, const T& b) { return (b < a) ? b : a; }
template <class T> inline const T& Max_01017bb0(const T& a, const T& b) { return (a < b) ? b : a; }
// @ 0x01017bb0
f32 cSPSpacePlanetCameraController::FUN_01017bb0()
{
    f32 l18 = ((::hkCylinderShape_s00a0_ab60*)MOPS(SP::GetUFOKinestheticsTuning()))->getCylinderRadius();
    f32 l1c = this->mSurfaceDistance;

    cPlayerInventory* invA = (cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)MOPS(FUN_00ffbe50()))->GetPlayerInventory();
    cPlayerInventory* invB = (cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)MOPS(FUN_00ffbe50()))->GetPlayerInventory();

    f32* pos;
    if (invB->m74C != 0 && (((cGameTimeManager*)::SP::GameTimeManager())->mCachedPauseState & 1) == 0)
        pos = invB->m750;
    else
        pos = (f32*)((f32* (__thiscall*)(void*))VT(&invB->m34)[0x2c / 4])(&invB->m34);

    f32 dist = sqrtf(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]) - l1c;
    f32 gap = ((::cSpaceShip_s00c3_7120*)MOPS(invA))->GetReach() - l1c;

    f32 v = Min_01017bb0(dist, gap);
    const f32& mx = Max_01017bb0(dist, gap);

    f32 base = g15b6d88 * l18;
    v = SseClamp(v, base, l18);
    f32 t = (v - base) / (l18 - base);
    return (mx - dist) * (((3.0f - (t + t)) * t) * t) + dist;
}

// @ 0x01017ce0
void __stdcall FUN_01017ce0(u32 unused, cSPVector3_s0101_75b0* out)
{
    cPlayerInventory* inv = (cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)MOPS(FUN_00ffbe50()))->GetPlayerInventory();
    cSPVector3_s0101_75b0* pos;
    if (inv->m74C != 0 && (((cGameTimeManager*)::SP::GameTimeManager())->mCachedPauseState & 1) == 0)
        pos = (cSPVector3_s0101_75b0*)inv->m750;
    else
        pos = (cSPVector3_s0101_75b0*)((f32* (__thiscall*)(void*))VT(&inv->m34)[0x2c / 4])(&inv->m34);

    out->ux = pos->ux;
    out->uy = pos->uy;
    out->uz = pos->uz;
}

// @ 0x01017d30
f32 cSPSpacePlanetCameraController::FUN_01017d30()
{
    f32 res = this->m60;
    if (this->mApproaching != 0 && g_016dd3fc == 0) {
        f32 a = ((SP::cPlanetModel*)MOPS(::SP::PlanetModel()))->GetMinAltitude() + g16dd3e8;
        f32 b = ((::hkCylinderShape_s00a0_ab60*)MOPS(SP::GetUFOKinestheticsTuning()))->getCylinderRadius();
        f32 c = ((SP::cPlanetModel*)MOPS(::SP::PlanetModel()))->GetMinAltitude();
        f32 d = (a - (c + b)) / (((g_016dd418 + g_016dd414) * 0.5f) * g_016dd3f8);
        if (this->m194 != 0)
            d = -d;
        res = d;
    }
    return res;
}

// @ 0x01017dd0
cSPVector3_s0101_75b0* __stdcall FUN_01017dd0(cSPVector3_s0101_75b0* out)
{
    void* planet = ::SP::PlanetModel();
    cPlayerInventory* inv = (cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)MOPS(FUN_00ffbe50()))->GetPlayerInventory();

    if (planet != 0) {
        cSPVector3_s0101_75b0* pos;
        if (inv->m74C != 0 && (((cGameTimeManager*)::SP::GameTimeManager())->mCachedPauseState & 1) == 0)
            pos = (cSPVector3_s0101_75b0*)inv->m750;
        else
            pos = (cSPVector3_s0101_75b0*)((f32* (__thiscall*)(void*))VT(&inv->m34)[0x2c / 4])(&inv->m34);
        MOPS(planet)->FUN_00b815a0(out, pos);
        return out;
    }

    cSPVector3_s0101_75b0* pos;
    if (inv->m74C != 0 && (((cGameTimeManager*)::SP::GameTimeManager())->mCachedPauseState & 1) == 0)
        pos = (cSPVector3_s0101_75b0*)inv->m750;
    else
        pos = (cSPVector3_s0101_75b0*)((f32* (__thiscall*)(void*))VT(&inv->m34)[0x2c / 4])(&inv->m34);
    out->x = pos->x;
    out->y = pos->y;
    out->z = pos->z;
    return out;
}

// @ 0x01017e80
f32 cSPSpacePlanetCameraController::FUN_01017e80()
{
    bool flag = MOPS(this)->FUN_01044920();
    f32 a = ((SP::cPlanetModel*)MOPS(::SP::PlanetModel()))->GetMinAltitude();
    f32 c = g16dd3ec + a;
    f32 b = a + g16dd3e8;
    f32 r;
    if (flag) {
        if (this->mRotateLeft != 0) {
            r = b + 1.0f;
        } else if (this->mRotateRight != 0 && this->FUN_01017d30() < 0.0f) {
            r = b;
        } else {
            r = c;
        }
    } else {
        r = c;
    }
    return r;
}

// @ 0x01017f20
bool cSPSpacePlanetCameraController::FUN_01017f20()
{
    if (mig_0101d130::gPlanetCamApproachEnable != 0)
        return true;

    if (this->mRotateLeft != 0) {
        f32 h = ((SP::cPlanetModel*)MOPS(::SP::PlanetModel()))->GetMinAltitude() + g16dd3e8;
        f32 v = ((f32 (__thiscall*)(void*))VT(this)[0x60 / 4])(this);
        if (h > v)
            return false;
    }

    f32 ref = this->FUN_01017bb0();
    u32 arg;
    switch (this->mMode) {
    case 3:
        arg = 0x6046db4;
        break;
    case 4:
        arg = 0x6046db5;
        break;
    default:
        arg = 0x195a060;
        break;
    }

    f32 v1 = FUN_010433e0(this->mPathSource, arg, ref, 0);
    void* src = this->mPathSource;
    f32 v2 = FUN_01043310(src, arg, v1, 1);
    return v2 - this->mDistance < g15b6d8c;
}

// @ 0x01017fe0
void __cdecl FUN_01017fe0()
{
    void** slot = (void**)((u8*)::SP::SpaceGfx() + 0xc4);
    if (*slot == 0) {
        void* effects = SP::EffectsManager();
        void** slot2 = (void**)((u8*)::SP::SpaceGfx() + 0xc4);
        void* old = *slot2;
        if (old != 0) {
            *slot2 = 0;
            ReleaseSlot1(old);
        }
        ((void (__thiscall*)(void*, u32, u32, void**))VT(effects)[0x2c / 4])(effects, 0x44059911, 0, slot2);
    }

    void** slot3 = (void**)((u8*)::SP::SpaceGfx() + 0xc4);
    if (*slot3 != 0) {
        void** slot4 = (void**)((u8*)::SP::SpaceGfx() + 0xc4);
        void* obj = *slot4;
        ((void (__thiscall*)(void*, u32))VT(obj)[8 / 4])(obj, 0);
    }
}
extern "C" char vtbl_cEditorResource[];

// @ 0x01018060
void cEditorTraceObject::FUN_01018060()
{
    void* arr = this->m48;
    if (arr != 0) {
        ArrayHeader* hdr = ((ArrayHeader*)arr) - 1;
        if (hdr->count != 0)
            operator delete[](arr);
    }

    u32 h = this->m18;
    if (h != 0) {
        this->m18 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)(h), (EA::Messaging::IHandler *)this->m1C, (const unsigned int *)this->m20, this->m24, this->m28);
    }

    void* p14 = this->m14;
    if (p14 != 0)
        ReleaseSlot1(p14);
    void* p10 = this->m10;
    if (p10 != 0)
        ReleaseSlot1(p10);

    this->mVtbl8 = (int)g_13ec458;
    this->mVtbl4 = (int)g_13eb394;
    this->mVtbl0 = (int)vtbl_cEditorResource;
}

// @ 0x010187c0
namespace SP {
float cSPSpacePlanetCameraController_s0101_80e0::GetCurrentZoom()
{
  cPlayerInventory_s0101_80e0* pInventory = ((cPlayerInventory_s0101_80e0*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator_s0101_80e0())->GetPlayerInventory());
  const Vector3* pPos;
  if (pInventory->mbCameraOverride && (::SP::GameTimeManager()->mCachedPauseState & 1) == 0) {
    pPos = &pInventory->mCameraOverridePos;
  } else {
    pPos = pInventory->mCamera.GetPosition();
  }
  return sqrtf(pPos->x * pPos->x + pPos->y * pPos->y + pPos->z * pPos->z);
}
}  // namespace SP

// @ 0x01019090
void SP::cSPSpacePlanetCameraController_s0101_9090::UpdateYaw(float seconds)
{
    SP::cSPGameDataUFO_s00c37a90* ufo = ((cSPGameDataUFO_s00c37a90*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory());
    SP::cSPGameDataUFO_s00c37a90* posUfo = ((cSPGameDataUFO_s00c37a90*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory());

    const Vector3* pPos;
    if (posUfo->At<bool>(0x74c) && !(::SP::GameTimeManager()->mCachedPauseState & 1))
        pPos = &posUfo->At<Vector3>(0x750);
    else
        pPos = posUfo->Spatial()->GetPosition();

    // Planet normal at the camera anchor.
    Vector3 p;
    p.x = pPos->x;
    p.y = pPos->y;
    p.z = pPos->z;
    float inv = 1.0f / sqrtf(p.x * p.x + p.y * p.y + p.z * p.z);
    Vector3 n;
    n.x = p.x * inv;
    n.y = p.y * inv;
    n.z = p.z * inv;

    // Keep the eye direction tangent: dir = normalize(p x (eyeDir x n)).
    Vector3& dir = mEyeDirection;
    Vector3 side;
    side.x = n.z * dir.y - n.y * dir.z;
    side.y = dir.z * n.x - n.z * dir.x;
    side.z = n.y * dir.x - dir.y * n.x;
    Vector3 t;
    t.x = side.z * p.y - side.y * p.z;
    t.y = p.z * side.x - side.z * p.x;
    t.z = side.y * p.x - p.y * side.x;
    float tInv = 1.0f / sqrtf(t.x * t.x + t.z * t.z + t.y * t.y);
    t.x = tInv * t.x;
    t.y = t.y * tInv;
    t.z = t.z * tInv;
    dir = t;

    if (!(::SP::GameTimeManager()->mCachedPauseState & 1) && !(mFlags & 2))
    {
        // Follow the UFO's heading projected onto the tangent plane.
        Vector3 fwd;
        const Vector3* f = QuaternionRotate(&fwd, &kUFOForward, ufo->Spatial()->GetOrientation());
        float d = (f->z * n.z + f->y * n.y) + f->x * n.x;
        Vector3 h;
        h.x = f->x - d * n.x;
        h.y = f->y - n.y * d;
        h.z = f->z - n.z * d;
        float hInv = 1.0f / sqrtf(h.x * h.x + h.z * h.z + h.y * h.y + 1e-08f);
        h.x = hInv * h.x;
        h.y = hInv * h.y;
        h.z = hInv * h.z;
        dir = h;
    }
    else if (!(::SP::GameTimeManager()->mCachedPauseState & 1) && (mFlags & 2) && (mApproachFollow || ufo->At<bool>(0x74c)))
    {
        mApproachFollow = true;
        Vector3 fwd;
        const Vector3* f = QuaternionRotate(&fwd, &kUFOForward, ufo->Spatial()->GetOrientation());
        float d = (n.z * f->z + n.y * f->y) + f->x * n.x;
        Vector3 h;
        h.x = f->x - d * n.x;
        h.y = f->y - n.y * d;
        h.z = f->z - n.z * d;
        float hInv = 1.0f / sqrtf(h.x * h.x + h.z * h.z + h.y * h.y + 1e-08f);

        float e = (dir.x * n.x + n.y * dir.y) + n.z * dir.z;
        Vector3 w;
        w.x = dir.x - e * n.x;
        w.y = dir.y - n.y * e;
        w.z = dir.z - n.z * e;
        float wInv = 1.0f / sqrtf(w.x * w.x + w.z * w.z + w.y * w.y + 1e-08f);

        float c = (((wInv * w.x) * (hInv * h.x) + (wInv * w.z) * (hInv * h.z)) + (wInv * w.y) * (hInv * h.y));
        float lo = -1.0f;
        float hi = 1.0f;
        c = MinSS(MaxSS(c, lo), hi);
        float angle = (float)acos(c);
        float threshold = (ufo->At<float>(0x604) == 0.0f) ? 0.02f : 0.1f;
        if (fabsf(angle) < threshold)
            mFlags &= ~2u;
    }

    if (mYawInput != 0.0f)
    {
        float half = mYawInput * 0.5f;
        float s = sinf(half);
        Quaternion q;
        q.x = n.x * s;
        q.y = n.y * s;
        q.z = n.z * s;
        float c = cosf(half);
        volatile float cMem = c;
        float qInv = 1.0f / sqrtf(c * c + q.z * q.z + q.x * q.x + q.y * q.y);
        Quaternion qn;
        qn.x = qInv * q.x;
        qn.y = qInv * q.y;
        qn.z = qInv * q.z;
        qn.w = qInv * cMem;
        Vector3 rotated;
        const Vector3* r = QuaternionRotate(&rotated, &dir, &qn);
        dir.x = r->x;
        dir.y = r->y;
        dir.z = r->z;
    }

    // Steer the eye direction towards the UFO when it is moving away from the anchor.
    Vector3 anchorToUfo;
    anchorToUfo.x = pPos->x - ufo->At<float>(0x750);
    anchorToUfo.y = pPos->y - ufo->At<float>(0x754);
    anchorToUfo.z = pPos->z - ufo->At<float>(0x758);
    float dist = sqrtf(anchorToUfo.x * anchorToUfo.x + anchorToUfo.z * anchorToUfo.z + anchorToUfo.y * anchorToUfo.y);
    if (dist > 1.5258789e-05f)
    {
        float invDist = 1.0f / dist;
        Vector3 u;
        u.x = invDist * (ufo->At<float>(0x750) - pPos->x);
        u.y = invDist * (ufo->At<float>(0x754) - pPos->y);
        u.z = invDist * (ufo->At<float>(0x758) - pPos->z);
        float dp = (n.z * u.z + n.y * u.y) + u.x * n.x;
        if (fabsf(dp) < (float)cos(0.8726646192371845))
        {
            Vector3 v;
            v.x = u.x - n.x * dp;
            v.y = u.y - n.y * dp;
            v.z = u.z - n.z * dp;
            float vInv = 1.0f / sqrtf(v.x * v.x + v.z * v.z + v.y * v.y);
            Vector3 target;
            target.x = vInv * v.x;
            target.y = vInv * v.y;
            target.z = vInv * v.z;

            const Vector3& vel = ufo->At<Vector3>(0x724);
            float speed = sqrtf((vel.x * vel.x + vel.y * vel.y) + vel.z * vel.z);
            float one = 1.0f;
            float ratio = speed / ufo->GetStandardSpeedForAltitude();
            const float& step = Min(ratio, one);
            if (!(0.0f > (dir.z * target.z + dir.y * target.y) + target.x * dir.x) && !ufo->At<bool>(0x608) &&
                sqrtf(pPos->x * pPos->x + pPos->y * pPos->y + pPos->z * pPos->z) < PlanetRadiusAt(pPos) + gPlanetCamSnapDistance)
            {
                Vector3 toward;
                const Vector3* r = RotateTowards(&toward, &dir, &target, step * seconds);
                dir = *r;
            }
        }
    }
}

// @ 0x01019f50
void cSPSpacePlanetCameraController_s0101_9f50::SetSourceInterpolation(cViewer* viewer, float weight)
{
    mPrevEye = viewer->mEye;
    Matrix33 m(viewer->mCameraToWorldTransform);
    Quaternion_s0101_9f50 tmp;
    Quaternion_s0101_9f50 q = QuaternionFromMatrix33(tmp, m, 0.0f);
    mPrevOrientation = q;
    mBlendInTime = weight;
    mBlendIn = 0.0f;
}

// @ 0x0101a070
cCameraControllerBase::cCameraControllerBase(IRefCounted* target)
: mTarget(target),
      mField14(), m18(0), m1c(0), m20(0), m24(0), m28(0),
      mStopwatch(EA::Stopwatch::kUnitsCycles, false),
      m48(0), m4c(0), m50(0), m5c(0), m60(0.0f), m64(0.0f) {
}

// @ 0x0101a130
cSPSpaceCameraController::cSPSpaceCameraController(IRefCounted* target)
: cCameraControllerBase(target) {
    m68.x = kFacingDefaultX;
    m68.y = kFacingDefaultY;
    m68.z = kFacingDefaultZ;
    m80 = 0.0f;
    m84 = 0;
    m88 = 0;
    m8c.x = kFacingDefaultX;
    m8c.y = kFacingDefaultY;
    m8c.z = kFacingDefaultZ;
    m98.x = kFacingDefaultX;
    m98.y = kFacingDefaultY;
    m98.z = kFacingDefaultZ;
    ma4.x = kFacingDefaultX;
    ma4.y = kFacingDefaultY;
    ma4.z = kFacingDefaultZ;
    mb0 = 0.0f;
    mb4 = 0.0f;
    mb8 = 0.0f;
    mbc = 0.0f;
    mc0 = 0.0f;
    mc4 = 0.0f;
    mc8 = 0.0f;
    mcc = 0.0f;
    md0 = kFloatOne;
    md4[0] = 0; md4[1] = 0; md4[2] = 0; md4[3] = 0; md4[4] = 0; md4[5] = 0; md4[6] = 0;
}

// @ 0x0101a9d0
cSPSpacePlanetCameraController_s0101_9f50::cSPSpacePlanetCameraController_s0101_9f50(IRefCounted* target)
: cCameraControllerBase(target) {
    float dist = g_1465544;
    mDistance = dist;
    mSurfaceDistance = dist;
    mPullOut = dist;
    mFOV = kCamFOV;
    mZoom = 0.0f;
    mLookAtHeight = 0.0f;
    mPullOutRight = 0.0f;
    mPullOutUp = 0.0f;
    float maxZoom = k1488874;
    mMaxZoom = maxZoom;
    mPitch = maxZoom;
    mSnapTuning = false;
    mEyeDirection.x = static_cast<const cSPVector3&>(kUFOForward).x;
    mEyeDirection.y = static_cast<const cSPVector3&>(kUFOForward).y;
    mEyeDirection.z = static_cast<const cSPVector3&>(kUFOForward).z;
    mAnchorDir.x = kFacingDefaultX;
    mAnchorDir.y = kFacingDefaultY;
    mAnchorDir.z = kFacingDefaultZ;
    mAC = 0.0f;
    mB0 = 0.0f;
    mEye.x = kFacingDefaultX;
    mEye.y = kFacingDefaultY;
    mEye.z = kFacingDefaultZ;
    mLookAt.x = kFacingDefaultX;
    mLookAt.y = kFacingDefaultY;
    mLookAt.z = kFacingDefaultZ;
    mZooming = false;
    mTuningBlend = 0.0f;
    mPrevEye.x = kFacingDefaultX;
    mPrevEye.y = kFacingDefaultY;
    mPrevEye.z = kFacingDefaultZ;
    mPrevOrientation.x = kIdentityOrient.x;
    mPrevOrientation.y = kIdentityOrient.y;
    mPrevOrientation.z = kIdentityOrient.z;
    mPrevOrientation.w = kIdentityOrient.w;
    mBlendIn = 0.0f;
    mBlendInTime = 0.0f;
    mMode = 0;
    mRotateLeft = false;
    mRotateRight = false;
    mApproachStart = false;
    mApproaching = false;
    mFlag13c = true;
    mApproachFrom.x = kFacingDefaultX;
    mApproachFrom.y = kFacingDefaultY;
    mApproachFrom.z = kFacingDefaultZ;
    mApproachTo.x = kFacingDefaultX;
    mApproachTo.y = kFacingDefaultY;
    mApproachTo.z = kFacingDefaultZ;
    mApproachBase.x = kCamUp.x;
    mApproachBase.y = kCamUp.y;
    mApproachBase.z = kCamUp.z;
    mApproachUp.x = kCamUp.x;
    mApproachUp.y = kCamUp.y;
    mApproachUp.z = kCamUp.z;
    mApproachOrientation.x = kIdentityOrient.x;
    mApproachOrientation.y = kIdentityOrient.y;
    mApproachOrientation.z = kIdentityOrient.z;
    mApproachOrientation.w = kIdentityOrient.w;
    mApproachTwist = 0.0f;
    mApproachAnchor.x = kFacingDefaultX;
    mApproachAnchor.y = kFacingDefaultY;
    mApproachAnchor.z = kFacingDefaultZ;
    m198 = 0;
    mApproachDone = true;
}

static __forceinline float GetElapsedSeconds(const EA::Stopwatch& stopwatch)
{
    return (float)stopwatch.GetElapsedTimeCycles() * stopwatch.mfStopwatchCyclesToUnitsCoefficient;
}

// Moves the wheel value towards full speed while the wheel turns and back to 0 when it has stopped, and starts and
// stops the zoom sound.
// @ 0x0101aea0
void UFO::aea0(float delta)
{
    const float fNow = GetElapsedSeconds(mWheelStopwatch);
    mfPreviousWheel = mfWheel;

    // Drop the samples up to the last one that is too old or turns the other way.
    if (!mWheelSamples.empty()) {
        const char bForward = mWheelSamples.end()[-1].keep;
        UFO_Sample* pLastStale = mWheelSamples.end();
        for (UFO_Sample* p = mWheelSamples.begin(); p != mWheelSamples.end(); ++p) {
            if (p->keep != bForward || (fNow - p->t) > gWheelSampleMaxAge)
                pLastStale = p;
        }
        if (pLastStale != mWheelSamples.end())
            mWheelSamples.erase(mWheelSamples.begin(), ++pLastStale);
    }

    if (mnWheelDirection != 0) {
        float fTarget;
        if (mnWheelDirection == 1)
            fTarget = 1.0f;
        else
            fTarget = -1.0f;
        const float fRate = (float)mWheelSamples.size() / DAT_015b6da0;
        mfWheel += (1.0f - expf(DAT_013fdf1c * (fRate * delta))) * (fTarget - mfWheel);
    } else if (mWheelSamples.empty() || (fNow - mWheelSamples.back().t) > gWheelDecayDelay) {
        if (gWheelSmoothDecayEnabled)
            mfWheel -= (1.0f - expf(DAT_013fdf1c * (delta / gWheelDecayTimeConstant))) * mfWheel;
        else
            mfWheel = 0.0f;
    }

    if (mfWheel > kCameraEpsilon && kCameraEpsilon > mfPreviousWheel) {
        EA::Audio::ISystem* const pIdSystem = (EA::Audio::ISystem*)GetSystemAT();
        const unsigned nSoundId = pIdSystem ? pIdSystem->GenerateUniqueId() : 0;
        EA::Audio::ISystem* const pSystem = (EA::Audio::ISystem*)GetSystemAT();
        if (pSystem) {
            pSystem->CommandStart(0x3475365);
            pSystem->CommandAddUint32(0x3475381, 0xfeb2337b);
            pSystem->CommandAddUint32(0x3475385, nSoundId);
            pSystem->CommandEnd();
        }
    } else if (DAT_013f89b8 > mfWheel && mfPreviousWheel >= DAT_013f89b8) {
        EA::Audio::ISystem* const pSystem = (EA::Audio::ISystem*)GetSystemAT();
        RecordEvent2(0x5677db96, pSystem ? pSystem->GenerateUniqueId() : 0);
    }
    mnWheelDirection = 0;
}

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
struct C_00d018d0_s0101b0f0 { int FUN_00d018d0(unsigned int, unsigned int); };
// @ 0x0101b0f0
void UFO::b0f0()
{
    unsigned __int64 t4;
    unsigned __int64 t5;
    unsigned int t1010;
    int v_l8[2];
    int t1004 = (int)this + 48;
    ((EA::Stopwatch*)t1004)->SetUnits(5);
    if (*(int*)((char*)t1004 + 16) == 1) {
        t4 = (unsigned __int64)__rdtsc();
        t5 = (unsigned __int64)(t4 >> 32);
        t1010 = (unsigned int)t5;
        *(int*)t1004 = (int)(unsigned int)t4;
    } else {
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(((int)&v_l8)));
        t1010 = (int)((v_l8[1]));
        *(int*)t1004 = (v_l8[0]);
    }
    int t1016 = (int)this + 72;
    *(int*)((char*)t1004 + 4) = (int)t1010;
    *(int*)((char*)t1004 + 8) = 0;
    *(int*)((char*)t1004 + 12) = 0;
    int t1017 = *(int*)((char*)t1016 + 4);
    int& t1017_r = t1017;
    ((C_00d018d0_s0101b0f0*)t1016)->FUN_00d018d0((unsigned int)*(int*)t1016, t1017_r);
    *(int*)((char*)this + 92) = 0;
    *(float*)((char*)this + 96) = (float)(float)0;
}

// @ 0x0101b160
void UFO::b160(float p2, float p3)
{
    int ctx = GetUniverseContext();
    float f = mZoom;
    float speed = -(p2 * p3);
    float lo = 0.0f;
    if (ctx == 1) lo = gSolarMinZoomDistance;
    else if (ctx == 2) lo = gGalaxyMinZoomDistance;
    float clampLo = lo;
    float hi = 0.0f;
    if (ctx == 1) hi = gSolarMaxZoomDistance;
    else if (ctx == 2) hi = gGalaxyMaxZoomDistance;
    float clampHi = hi;
    float nearT = ctx == 1
        ? (((::Obj48*)SP::GetActiveStarID())->CanHavePlanets() ? gSolarNearTransitionDistance : 400.0f)
        : gGalaxyNearTransitionDistance;
    float farT = ctx == 1 ? gSolarFarTransitionDistance : gGalaxyMaxZoomDistance;

    void* inv = ((SP::cSPSimulatorSpaceGame*)E_s0101_aea0(FUN_00ffbe50()))->GetPlayerInventory();
    float cur = mTargetZoom;
    u8 cKeep = ((cPlayerInventory*)inv)->m74C;
    bool near = 1.52587891e-5f > fabs(f - cur);
    bool outside = (cur <= lo) || (hi <= cur);
    mAtZoomLimit = cKeep && near && outside;

    if (mSnapped != 0) {
        if (f >= nearT && farT >= f && fabs(speed) > 1.52587891e-5f && (cur - f) * speed < 0.0f)
            mSnapped = 0;
    }

    if (mSnapped == 0) {
        ((SP::cSPSimulatorSpaceGame*)E_s0101_aea0(FUN_00ffbe50()))->GetPlayerInventory();
        char trans;
        if (ctx == 1) trans = TransitionFromSolarToGalaxy();
        else trans = FUN_01042450();
        if (!trans || f > nearT) {
            clampLo = nearT;
            mAtNearTransition = 0;
        } else if (f == nearT) {
            if (!mAtNearTransition) {
                mAtNearTransition = 1;
                b0f0();
                speed = 0.0f;
            }
        } else {
            mSnapped = 1;
            mTargetZoom = lo;
            FUN_01017fe0();
        }
        trans = ctx == 1 ? FUN_010423d0() : false;
        if (!trans || f < farT) {
            clampHi = farT;
            mAtFarTransition = 0;
        } else if (f == farT) {
            if (!mAtFarTransition) {
                mAtFarTransition = 1;
                b0f0();
                speed = 0.0f;
            }
        } else {
            mSnapped = 1;
            mTargetZoom = hi;
            FUN_01017fe0();
        }
    }

    mZoomingIn = cKeep && near && mTargetZoom == nearT && 0.0f > speed;

    if (mSnapped == 0) {
        float v = reinterpret_cast<cSPSpacePlanetCameraController*>(this)->GetZoomSpeed(false, f > mTargetZoom) * speed + f;
        mTargetZoom = SseClamp(v, clampLo, clampHi);
    }
}

// @ 0x0101b4c0
void UFO::b4c0(float f)
{
    char* s = (char*)raw;
    if (f > 0.0f) {
        *(float*)(s + 0xb4) = f;
        *(float*)(s + 0x68) = f;
    } else {
        *(float*)(s + 0x68) = *(float*)(s + 0xb4);
    }
    *(float*)(s + 0xb8) = 0.0f;
    *(u32*)(s + 0xa4) = DAT_016dd444;
    *(u32*)(s + 0xa8) = DAT_016dd448;
    *(u32*)(s + 0xac) = DAT_016dd44c;
    b0f0();
    *(u8*)(s + 0xd5) = 0;
}

// @ 0x0101b530
// Moves the target zoom to the next entry of the zoom step table, or to the end of the range when there is none.
void UFO::SnapToNextZoomStep(bool outward)
{
    int context = GetUniverseContext();
    float farthest = FUN_01017070(context);
    float nearest = FUN_01017030(context);
    float zoom = reinterpret_cast<SP::cSPCameraControllerSolarSystem_s0101_bd10*>(this)->GetZoom();
    mSnapped = true;
    mResetPending = true;
    b0f0();

    const float* steps;
    int stepCount;
    if (context == 1) {
        steps = gSolarZoomSteps;
        stepCount = gSolarZoomStepCount;
    } else {
        steps = gGalaxyZoomSteps;
        stepCount = gGalaxyZoomStepCount;
    }

    if (outward) {
        mTargetZoom = farthest;
        if (steps && stepCount > 0) {
            for (int i = 0; i < stepCount; i++) {
                float step = steps[i];
                if (step > zoom) {
                    mTargetZoom = step;
                    break;
                }
            }
        }
    } else {
        mTargetZoom = nearest;
        if (steps && stepCount > 0) {
            for (int i = stepCount - 1; i >= 0; i--) {
                float step = steps[i];
                if (zoom > step) {
                    mTargetZoom = step;
                    break;
                }
            }
        }
    }
}

// @ 0x0101b670
void UFO::b670(float param)
{
    char* s = (char*)raw;
    void* inv = ((SP::cSPSimulatorSpaceGame*)E_s0101_aea0(FUN_00ffbe50()))->GetPlayerInventory();
    if (!inv) return;
    if (!E_s0101_aea0(inv)->FUN_00c37170()) return;
    void* tm = ::SP::TribeRelationshipManager();
    if (*(int*)((char*)tm + 0x2c) == 1 || *(int*)((char*)tm + 0x2c) == 2) return;

    float camDist = ((::cBiomeSub_s00fb_7ba0*)E_s0101_aea0(SP::GetUFOKinestheticsTuning()))->GetA();
    float radius = ((SP::cPlanetModel*)E_s0101_aea0(::SP::PlanetModel()))->GetMinAltitude();
    float farDist = radius + gPlanetApproachFarOffset;
    float nearDist = gPlanetApproachNearOffset + radius;

    const Vector3& pos = *(const Vector3*)((char*)inv + 0x718);
    float dist = sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z);
    float minDist = SP::FUN_00c375d0((float*)E_s0101_aea0(s)->FUN_0107b70_getUFO()) + camDist;

    float clamped = SseClamp((dist - minDist) / (nearDist - minDist), 0.0f, 1.0f);
    float rampT = (DAT_016dd414 - DAT_016dd418) * clamped + DAT_016dd418;

    float alt = (*(float*)(s + 0x8c) != 0.0f) ? *(float*)(s + 0x8c) : E_s0101_aea0(s)->FUN_01017d30();
    float height = ((::cSpaceShip_s00c3_7120*)E_s0101_aea0(inv))->GetReach();
    float absAlt = fabs(alt);

    if (absAlt > 0.1f) {
        void* q = FUN_0067cac0();
        int* o = *(int**)((char*)q + 0x4c);
        if (o && o[2] == 0x1930f01e) {
            ((cUIHints*)E_s0101_aea0(q))->UnTriggerHint(0x1930f01e, 1);
            ((T5d20*)E_s0101_aea0(FUN_010666a0()))->f();
        }
    }
    if (*(char*)(s + 0x13d) != 0) {
        if (fabs(dist - height) < 1.0f) *(char*)(s + 0x13d) = 0;
    }

    char canRamp = FUN_01044920();
    if (*(char*)(s + 0x13d) == 0) {
        if (!canRamp || farDist > dist) {
            *(char*)(s + 0x13e) = 0;
        } else if (dist == farDist) {
            if (!*(char*)(s + 0x13e)) {
                *(char*)(s + 0x13e) = 1;
                b0f0();
                ((::UFO*)E_s0101_aea0(inv))->func3daa0(farDist);
                return;
            }
        } else {
            *(char*)(s + 0x13d) = 1;
            *(char*)(s + 0x13e) = 0;
            *(bool*)(s + 0x194) = true;
            ((::UFO*)E_s0101_aea0(inv))->func3daa0(nearDist * 2.0f);
            return;
        }
        if (absAlt > kCameraEpsilon) {
            param = (height - dist) * DAT_015b6da8 + dist - alt * rampT * param;
            const float& target = (param < minDist) ? minDist : param;
            ((::UFO*)E_s0101_aea0(inv))->func3daa0(target);
        }
        if (*(float*)(s + 0x60) > 0.0f || *(float*)(s + 0x8c) > 0.0f) *(bool*)(s + 0x194) = false;
        else if (*(float*)(s + 0x60) < 0.0f || *(float*)(s + 0x8c) < 0.0f) *(bool*)(s + 0x194) = true;
    }
    ((SP::cSPSimulatorPlayerUFO_s00ff_e130*)FUN_00ffbe50())->FUN_00ffe3d0(
        canRamp ? FUN_00b0f060(gPlanetApproachRampStartAltitude, gPlanetApproachRampEndAltitude, dist - radius) : 0.0f,
        *(bool*)(s + 0x194));
}

// @ 0x0101b9e0
void UFO::b9e0()
{
    char* s = (char*)raw;
    char b = 0;
    *(u8*)(s + 0x194) = b;
    if (*(u8*)(s + 0x140) != b) b0f0();
    *(u8*)(s + 0xcc) = b;
    *(u8*)(s + 0x13e) = b;
}

// @ 0x0101ba10
void UFO::ba10(char param)
{
    char* s = (char*)raw;
    void* inv = ((SP::cSPSimulatorSpaceGame*)E_s0101_aea0(FUN_00ffbe50()))->GetPlayerInventory();
    b0f0();
    *(u8*)(s + 0x13d) = 1;
    if (param != 0) {
        void* model = ::SP::PlanetModel();
        float f = ((SP::cPlanetModel*)E_s0101_aea0(model))->GetMinAltitude();
        ((::UFO*)E_s0101_aea0(inv))->func3daa0((float)(((double)f + g_16dd3e8) * 2.0));
        *(u8*)(s + 0x194) = 1;
        return;
    }
    char* p = (char*)inv + 0x750;
    float f = ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->GetRadiusAt((unsigned int)p);
    void* pm = SP::GetUFOKinestheticsTuning();
    float f2 = ((::cBiomeSub_s00fb_7ba0*)E_s0101_aea0(pm))->GetA();
    float v = (float)((double)f2 + f2 + f);
    float h = ((::cSpaceShip_s00c3_7120*)E_s0101_aea0(inv))->GetReach();
    if (v < h) {
        ((::UFO*)E_s0101_aea0(inv))->func3daa0(v);
        *(u8*)(s + 0x194) = 0;
        return;
    }
    *(u8*)(s + 0x194) = 0;
}

// @ 0x0101bad0
void UFO::bad0(int a, int b)
{
    (void)b;
    int v = a;
    int local = 100;
    const int& m = (local > v) ? v : local;
    aea0((float)m * 0.001f);
}

// @ 0x0101bb10
char UFO::bb10(int a, int b, int c, int d)
{
    (void)b; (void)c; (void)d;
    char* s = (char*)raw;
    if (a == 0) return 0;
    UFO_Sample smp;
    Ext_s0101_aea0* sw = E_s0101_aea0(s + 0x30);
    smp.raw = sw->FUN_0093a3a0();
    float fElapsed = (float)smp.raw;
    smp.t = fElapsed * sw->mfSecondsPerTick;
    smp.keep = (a > 0);
    UFO_SampleVec* vec = (UFO_SampleVec*)(s + 0x48);
    UFO_Sample* __restrict end = vec->mpEnd;
    if (end < vec->mpCapacity) {
        vec->mpEnd = end + 1;
        int n = 0;
        if (end) end[n] = smp;
    } else {
        vec->FUN_00B534C0(end, &smp);
    }
    *(int*)(s + 0x5c) = (a <= 0) + 1;
    return 0;
}

struct PlanetVt_0101bb90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void* v30();
};
struct V3_0101bb90 { float x, y, z; };
struct Sum_0101bb90 { float x, y, z; Sum_0101bb90(float a, float b, float c) : x(a), y(b), z(c) {} };
inline Sum_0101bb90 operator+(const V3_0101bb90& a, const V3_0101bb90& b) { return Sum_0101bb90(a.x + b.x, a.y + b.y, a.z + b.z); }
// @ 0x0101bb90
void UFO::bb90(int param2, char param3)
{
    char* s = (char*)raw;
    void* planet = SP::GetActivePlanet();
    void* inv = ((SP::cSPSimulatorSpaceGame*)(Ext_s0101_aea0*)FUN_00ffbe50())->GetPlayerInventory();
    ((SP::cSPSimulatorPlayerUFO_s00ff_e130*)(Ext_s0101_aea0*)FUN_00ffbe50())->FUN_00ffe3d0(0.0f, 1);

    float buf[3];
    float* a = FUN_0059aed0(buf, (void*)param2,
                            ((PlanetVt_0101bb90*)planet)->v30());
    float v[3];
    v[0] = a[0];
    v[1] = a[1];
    v[2] = a[2];
    FUN_01042480((float*)(s + 0x68), v);

    b0f0();
    b4c0(gCameraResetDistance);

    float* p = FUN_0105c3d0(buf, planet, E_s0101_aea0(inv)->FUN_00c3ae70());
    const Sum_0101bb90& sum = *(V3_0101bb90*)((char*)inv + 0x718) + *(V3_0101bb90*)p;
    float* focus = (float*)(s + 0x98);
    focus[0] = sum.x;
    focus[1] = sum.y;
    focus[2] = sum.z;

    *(int*)(s + 0x88) = 1;
    *(float*)(s + 0xb4) = gCameraFocusDistance;
    *(u8*)(s + 0xd7) = 1;
    if (param3 != 0) {
        ((void(__thiscall*)(void*, int))VTP(this)[0x64 / 4])(this, 1);
        *(u8*)(s + 0xd8) = 0;
    }

    void* mgr = ::SP::SpaceGfx();
    void** slot = (void**)((char*)mgr + 0xc4);
    if (*slot) {
        mgr = ::SP::SpaceGfx();
        slot = (void**)((char*)mgr + 0xc4);
        void* obj = *slot;
        ((void(__thiscall*)(void*, int))VTP(obj)[0xc / 4])(obj, 1);
        mgr = ::SP::SpaceGfx();
        slot = (void**)((char*)mgr + 0xc4);
        void* old = *slot;
        if (old) {
            *slot = 0;
            ((void(__thiscall*)(void*))VTP(old)[4 / 4])(old);
        }
    }
}

// @ 0x0101bd10
void SP::cSPCameraControllerSolarSystem_s0101_bd10::snapToHome()
{
    if (mZoom == 0.0f) {
        mZoom = 100.0f;
        mF70 = SP::gCamQuarterPi;
    }
    // The view offset is one Vector3 in the original (mZoom/mF6c/mF70 are its lanes).
    mSavedZoom = *(const Vector3*)&mZoom;

    mFocus = SP::kCamOrigin;
    mFocusVel = SP::kCamOrigin;

    if (c8b520(((::C_00801920*)SP::FUN_01021240())->Get())) {
        mState = 4;
        SetCameraDistance(SP::gCamK3bc);
        mTargetZoom = SP::gCamK3c0;
        mSnapped = true;
        if (mResetPending) {
            v64(0);
            mResetPending = false;
        }
    } else {
        SetCameraDistance(SP::gCamK3b8);
    }

    if (((IStage*)::SP::SpaceGfx())->mC4) {
        ((IStage*)::SP::SpaceGfx())->mC4->v0c(1);
        ((IStage*)::SP::SpaceGfx())->mC4.reset();
    }
}

// @ 0x0101be60
void SP::cSPCameraControllerSolarSystem_s0101_bd10::snapToSystem()
{
    mFocus = SP::kCamOrigin;
    mFocusVel = SP::kCamOrigin;

    int ctx = ((::C_00801920*)SP::FUN_01021240())->Get();
    if (ctx == 2)
        SetCameraDistance(SP::gCamK3d0);
    else
        SetCameraDistance(SP::gCamK3cc);
    mTargetZoom = SP::gCamK3b8;
    mSnapped = true;

    if (((IStage*)::SP::SpaceGfx())->mC4) {
        ((IStage*)::SP::SpaceGfx())->mC4->v0c(1);
        ((IStage*)::SP::SpaceGfx())->mC4.reset();
    }
}

// @ 0x0101bf40
void SP::cSPCameraControllerSolarSystem_s0101_bd10::restoreSavedView()
{
    SP::cSPGameDataUFO_s0101_bd10* ufo = ((cSPGameDataUFO_s0101_bd10*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator_s0101_bd10())->GetPlayerInventory());

    const SP::SumV3_0101bf40& sum = ufo->mSavedPos + SP::ComputeUFOOffsetPosV((int)SP::FUN_01021240(), ufo->GetScale());
    mFocus.x = sum.x;
    mFocus.y = sum.y;
    mFocus.z = sum.z;
    mFocusVel = SP::kCamOrigin;

    // The view offset is one Vector3 in the original (mZoom/mF6c/mF70 are its lanes).
    *(Vector3*)&mZoom = mSavedZoom;

    SetCameraDistance(SP::gCamK37c);
    mTargetZoom = SP::gCamK378;
    mSnapped = true;
    if (mResetPending) {
        v64(1);
        mResetPending = false;
    }

    if (((IStage*)::SP::SpaceGfx())->mC4) {
        ((IStage*)::SP::SpaceGfx())->mC4->v0c(1);
        ((IStage*)::SP::SpaceGfx())->mC4.reset();
    }
}

// ---- complete planet-camera Update moved from slice s0101d130 ----
// Kept in its own namespace so its stand-ins cannot collide with the other slices' stand-ins.
// Callees defined elsewhere in src/game.  Those marked noalias write only through their arguments; retail's stack layout shows that cl
// knew it, as it does when the definition is in a header or in the same file.
struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cQuat { float x, y, z, w; };
// 0x0059aed0: the definition of SPEditors/_at_00590000.cpp.  The original had it in a header: cl orders the loads of its result as retail does only
// when it sees the body.
namespace mig59acb0 { namespace port59aed0 {
inline cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cVec3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                 2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                 2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
} }
namespace rw { namespace math { namespace fpu { template <class T, int A> class Matrix44Template_s0045_df90 { public: T m[16]; Matrix44Template_s0045_df90(const Matrix44Template_s0045_df90& src); }; } } }   // copy constructor 0x0045dca0, SPCinematicManager.cpp
// 0x00436ce0: the definition of SPBake/SPEditorManipulationUtilities.cpp with its vector division (0x00453880) expanded.  The original had
// it in a header: cl gives the normalized temporaries retail's stack slots only when it sees the body.
inline __declspec(noinline) cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v)
{
    float lenSq = v->x * v->x + v->y * v->y + v->z * v->z;
    float len = sqrtf(lenSq);
    float inv = 1.0f / len;
    const cSPVector3 r(v->x * inv, v->y * inv, v->z * inv);
    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
    return out;
}
__declspec(noalias) void __stdcall CalculateCameraVectors(const cSPVector3& position, const cSPVector3& worldUp, float radius, float distance, float fov, float approachFov, cSPVector3* eye, cSPVector3* lookAt, cSPVector3* up);   // 0x01018810, PlanetCameraVectors.cpp
bool IsHostileToAll(void* pPlanet);   // 0x0102c600
struct cTerrainCameraController_s00b1_0200 { void FUN_00b10540(float, float, float); };   // 0x00b10540
struct CurveOwner_s01042450;
float FUN_01043310(CurveOwner_s01042450* pOwner, unsigned int nProperty, float tSample, int nComponent);   // 0x01043310, SPSpaceUtilities.cpp
namespace SP { __declspec(noalias) rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v); }
__declspec(noalias) Mat4* FUN_00bd7270(Mat4* m, const Quat4* q);
namespace mig_0101d130 {

namespace {

// What the vector operators return; the vectors of the original derive from it and pass its constructors on.
struct VectorValue {
    float x, y, z;
    VectorValue() {}
    VectorValue(float px, float py, float pz) : x(px), y(py), z(pz) {}
    VectorValue(const VectorValue& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector3 : public VectorValue {
    Vector3() {}
    Vector3(float px, float py, float pz) : VectorValue(px, py, pz) {}
    Vector3(const VectorValue& v) : VectorValue(v) {}
    Vector3(const Vector3& v) : VectorValue(v) {}
    Vector3& operator=(const VectorValue& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void Assign(const VectorValue& v) { x = v.x; y = v.y; z = v.z; }
};

struct QuaternionValue {
    float x, y, z, w;
    QuaternionValue() {}
    QuaternionValue(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
    QuaternionValue(const QuaternionValue& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct Quaternion : public QuaternionValue {
    Quaternion() {}
    Quaternion(float px, float py, float pz, float pw) : QuaternionValue(px, py, pz, pw) {}
    Quaternion(const QuaternionValue& q) : QuaternionValue(q) {}
    Quaternion(const Quaternion& q) : QuaternionValue(q) {}
    void Assign(const QuaternionValue& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};

struct Matrix3 {
    float m[3][3];
    Matrix3() {}
    Matrix3(const Matrix3& o) { for (int i = 0; i < 9; ++i) m[0][i] = o.m[0][i]; }
};

struct Vector4 {
    float x, y, z, w;
};

struct Matrix44Raw {
    Vector4 xAxis, yAxis, zAxis, wAxis;
};

struct __declspec(align(16)) Matrix44 {
    float m[4][4];
    Matrix44() {}
};

inline const float& Min(const float& a, const float& b) { return b < a ? b : a; }
__forceinline const float& Max(const float& a, const float& b) { return a > b ? a : b; }

__forceinline VectorValue operator-(const VectorValue& a, const VectorValue& b)
{
    const VectorValue r(a.x - b.x, a.y - b.y, a.z - b.z);
    return VectorValue(r);
}
__forceinline VectorValue operator-(const VectorValue& a)
{
    const VectorValue r(-a.x, -a.y, -a.z);
    return VectorValue(r);
}
__forceinline VectorValue operator+(const VectorValue& a, const VectorValue& b)
{
    const VectorValue r(a.x + b.x, a.y + b.y, a.z + b.z);
    return VectorValue(r);
}
__forceinline VectorValue operator*(const VectorValue& a, const float& s)
{
    VectorValue r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
__forceinline VectorValue operator*(float s, const VectorValue& a)
{
    VectorValue r;
    r.x = s * a.x;
    r.y = s * a.y;
    r.z = s * a.z;
    return r;
}
__forceinline VectorValue Cross(const VectorValue& a, const VectorValue& b)
{
    const VectorValue r(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return VectorValue(r);
}
__forceinline float Dot(const VectorValue& a, const VectorValue& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float SmoothStep(float t) { return (3.0f - (t + t)) * t * t; }
__forceinline float Length(const VectorValue& v) { return sqrtf(v.x * v.x + v.z * v.z + v.y * v.y); }
__forceinline float DistanceFromCentre(const VectorValue& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline float Length(const Quaternion& q) { return sqrtf(q.x * q.x + q.w * q.w + q.z * q.z + q.y * q.y); }
__forceinline Vector3 Normalized(const VectorValue& v)
{
    Vector3 r((1.0f / Length(v)) * v);
    return r;
}
__forceinline Vector3 UpAt(const VectorValue& v)
{
    Vector3 r((1.0f / sqrtf(v.x * v.x + v.z * v.z + v.y * v.y + 1e-08f)) * v);
    return r;
}
__forceinline Quaternion operator/(const Quaternion& q, float s)
{
    const float inverse = 1.0f / s;
    return Quaternion(q.x * inverse, q.y * inverse, q.z * inverse, q.w * inverse);
}
__forceinline Quaternion Normalized(const Quaternion& q) { return q / Length(q); }
__forceinline Quaternion AxisAngle(const Vector3& axis, float angle)
{
    const float half = angle * 0.5f;
    Quaternion r;
    const float s = sinf(half);
    r.x = axis.x * s;
    r.y = axis.y * s;
    r.z = axis.z * s;
    r.w = cosf(half);
    return r;
}
__forceinline const ::cSPVector3* Real(const VectorValue* p) { return reinterpret_cast<const ::cSPVector3*>(p); }
__forceinline VectorValue Opposite(const VectorValue& v)
{
    VectorValue r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    return r;
}
__forceinline Quaternion AxisAngleOf(const Vector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const Vector3 v(axis * sinf(half));
    return Quaternion(v.x, v.y, v.z, cosf(half));
}

__forceinline ::cSPVector3* Real(Vector3* p) { return reinterpret_cast<::cSPVector3*>(p); }
__forceinline const ::cSPVector3* Real(const Vector3* p) { return reinterpret_cast<const ::cSPVector3*>(p); }
__forceinline ::rw::math::fpu::QuaternionTemplate<float, 0>* Real(Quaternion* p) { return reinterpret_cast<::rw::math::fpu::QuaternionTemplate<float, 0>*>(p); }
__forceinline const ::rw::math::fpu::QuaternionTemplate<float, 0>* Real(const Quaternion* p) { return reinterpret_cast<const ::rw::math::fpu::QuaternionTemplate<float, 0>*>(p); }
__forceinline ::rw::math::fpu::Matrix33Template<float, 0>* Real(Matrix3* p) { return reinterpret_cast<::rw::math::fpu::Matrix33Template<float, 0>*>(p); }
__forceinline const ::rw::math::fpu::Matrix33Template<float, 0>* Real(const Matrix3* p) { return reinterpret_cast<const ::rw::math::fpu::Matrix33Template<float, 0>*>(p); }
} // namespace

// ---- external helpers (cdecl unless noted) ---------------------------------------------
// Two methods of the camera controller that src/game defines as __stdcall functions, because neither reads this.
typedef void (__thiscall* AnchorFn)(void* self, float seconds, Vector3* out);
typedef void (__thiscall* ApproachFrameFn)(void* self, const Vector3* position, const Vector3* worldUp, float radius, float distance, float fov,
                                           float approachFov, Vector3* eye, Vector3* lookAt, Vector3* up);
// The original returns each of these by value.  Where the definition in src/game spells the hidden pointer out, the call
// goes through the by-value type below: the same call, and cl sees that the result's address goes no further.
typedef Vector3 (__cdecl* VectorFn)(const VectorValue& v);
typedef Vector3 (__cdecl* RotateFn)(const VectorValue& v, const Quaternion& q);
typedef Quaternion (__cdecl* DirectionsFn)(const VectorValue& from, const VectorValue& to);
typedef Quaternion (__cdecl* SlerpFn)(const Quaternion& a, const Quaternion& b, float t);
typedef Matrix3 (__cdecl* FacingFn)(const VectorValue& facing, const VectorValue& up);
typedef ::rw::math::fpu::Matrix44Template_s0045_df90<float, 0> Matrix44Copied;   // the 4x4 value with the out-of-line copy constructor 0x0045dca0
typedef Matrix44Copied (__cdecl* QuaternionMatrixFn)(const Quaternion& q);
typedef Quaternion (__cdecl* MatrixQuaternionFn)(const Matrix3& m, float tolerance);
typedef ::rw::math::fpu::QuaternionTemplate<float, 0>* (__cdecl* QuaternionFromMatrix33Fn)(::rw::math::fpu::QuaternionTemplate<float, 0>*, const ::rw::math::fpu::Matrix33Template<float, 0>*, float);
extern "C" __declspec(noalias) Quaternion Slerp_005b2500(const Quaternion& a, const Quaternion& b, float t) throw(...);      // 0x005b2500
extern "C" __declspec(noalias) Quaternion SlerpWrap(const Quaternion& a, const Quaternion& b, float t) throw(...);           // 0x005b26f0
extern "C" Vector3 RotateTowards_00b0fd00(const VectorValue& from, const VectorValue& to, float t) throw(...);   // 0x00b0fd00
__forceinline float AngleWrap(float a) { return ::FUN_005b4f20(a); }                                     // 0x005b4f20
__forceinline float SignedAngleAround(const VectorValue* a, const VectorValue* b, const VectorValue* axis) { return ::SP::AngleBetweenNormalizedVectors(*Real(a), *Real(b), *Real(axis)); } // 0x006994a0
__forceinline Vector3* NormalizeTo(Vector3* out, const VectorValue& v) { return reinterpret_cast<Vector3*>(::Vector3_Normalize(Real(out), Real(&v))); }   // 0x00436ce0
} namespace port_006f2710 { void ApplyStateFromProperty(void *prop, float altitude); } namespace mig_0101d130 { using ::port_006f2710::ApplyStateFromProperty;                         // 0x006f32e0

extern "C" const Vector3 kCamUp;          // 0x015b6df4
extern float  kSunDistance;                // 0x015b6dc0, in .data
extern "C" const Vector3 kUFOForward;       // 0x015b6de8
extern const Quaternion kIdentityQuat;     // 0x016dd450
extern bool  gPlanetCamNearGroundEnable;   // 0x016dd389
extern bool  gPlanetCamApproachFromSun;    // 0x016dd38a
extern bool  gPlanetCamApproachUseSunDir;  // 0x016dd38b
extern float gPlanetCamTuningTolerance;    // 0x016dd3d4
extern float gPlanetCamTuningInRate;       // 0x016dd3d8
extern float gPlanetCamApproachFOV;        // 0x016dd3dc
extern float gPlanetCamApproachTopHeight;  // 0x016dd3e8
extern float gPlanetCamTuningLerpDist;     // 0x016dd404
extern float gPlanetCamTuningLerpRate;     // 0x016dd408
extern bool  gPlanetCamApproachEnable;     // 0x016dd441

namespace SP {

class cGameTimeManager { public:
    uint32_t pad0[0x48 / 4];
    uint8_t  mFlags;   // +0x48, bit 0 = paused
};

class Body_s00c1_d640 { public:   // the UFO's spatial base (cSPGameDataUFO + 0x34)
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3*    GetPosition();      // +0x2c
    virtual const Quaternion* GetOrientation();   // +0x30
    __forceinline void UpdateWhilePaused(uint32_t deltaTime) { reinterpret_cast<::CLocoObject*>(this)->UpdateWhilePaused(deltaTime); }  // 0x00c431a0
};

class cSPGameDataUFO_s0101_d130 { public:
    float GetSimTime();                             // 0x00c37120
    __forceinline float GetStandardSpeedForAltitude() { return reinterpret_cast<::mig_s00c37a90::cSPGameDataUFO_s00c37a90*>(this)->GetStandardSpeedForAltitude(); }  // 0x00c38840
    void PopToDestination();  // 0x00c37e60
    Body_s00c1_d640* Spatial() { return reinterpret_cast<Body_s00c1_d640*>(reinterpret_cast<char*>(this) + 0x34); }
    const Vector3& Velocity() { return *reinterpret_cast<Vector3*>(reinterpret_cast<char*>(this) + 0x724); }
};

class cSPSimulatorSpaceGame_s0101_d130 { public:
    __forceinline cSPGameDataUFO_s0101_d130* GetPlayerInventory() { return reinterpret_cast<cSPGameDataUFO_s0101_d130*>(reinterpret_cast<::SP::cSPSimulatorSpaceGame*>(this)->GetPlayerInventory()); }           // 0x00a1ad60
};
cSPSimulatorSpaceGame_s0101_d130* GetUFOSimulator();           // 0x00ffbe50

struct cSPPlanetCamera {                            // returned by 0x00c37360
    float GetHoverHeight();                         // 0x00fb7ba0
    float GetApproachHeight();                      // 0x00a0ab60
};

struct cPlanet;
__forceinline cPlanet* cSPLivingUniverse_GetActivePlanet() { return static_cast<cPlanet*>(::SP::GetActivePlanet()); }  // 0x01021260
extern "C" bool FUN_0102adf0(cPlanet* p) throw(...);                 // 0x0102adf0

}} struct cAvatar_s00fe_6490 {
    bool IsOnPlanetSurface();                       // 0x00ff6550
}; namespace mig_0101d130 { namespace SP { using ::cAvatar_s00fe_6490;
class cGameNounManager_s0101_d130 { public:
    __forceinline cAvatar_s00fe_6490* GetAvatar() { return reinterpret_cast<cAvatar_s00fe_6490*>(reinterpret_cast<::SP::cGameNounManager*>(this)->GetAvatar()); }  // 0x00b1fdb0
};
__forceinline cGameNounManager_s0101_d130* SpaceGameGet() { return reinterpret_cast<cGameNounManager_s0101_d130*>(::SP::SpaceGameGet()); }       // 0x01002bd0

class cTimeOfDay { public:
    static cTimeOfDay* Instance();                  // 0x00bc30b0
    void GetSunDirection(Vector3* out);             // 0x00bc2c00
};

class cViewer;   // passed on as ::SP::cViewer

class cSPSpacePlanetCameraController {
public:
    void Update(uint32_t deltaTime, cViewer* viewer);

    // helpers of the same class (thiscall)
    __forceinline void AdvanceSimulation(float seconds) { reinterpret_cast<::UFO*>(this)->b670(seconds); }  // 0x0101b670
    __forceinline ::cSPSpacePlanetCameraController* Shared() { return reinterpret_cast<::cSPSpacePlanetCameraController*>(this); }
    __forceinline float GetDefaultPullOut() { return Shared()->FUN_01017d30(); }  // 0x01017d30
    __forceinline float GetReferenceHeight() { return Shared()->FUN_01017bb0(); }  // 0x01017bb0
    __forceinline ::SP::cSPSpacePlanetCameraController_s0101_9090* Base9090() { return reinterpret_cast<::SP::cSPSpacePlanetCameraController_s0101_9090*>(this); }
    __forceinline void UpdateYaw(float seconds) { Base9090()->UpdateYaw(seconds); }  // 0x01019090
    __forceinline void UpdateCameraPitchRotation(float seconds, float pitch, Vector3* lookAt, Vector3* eye) { reinterpret_cast<::SP::cSPSpacePlanetCameraController*>(this)->UpdateCameraPitchRotation(seconds, pitch, Real(lookAt), Real(eye)); }  // 0x01019950
    __forceinline ::cSPSpacePlanetCameraController_s0101_9f50* Base9f50() { return reinterpret_cast<::cSPSpacePlanetCameraController_s0101_9f50*>(this); }
    __forceinline void SetSourceInterpolation(cViewer* viewer, float weight) { Base9f50()->SetSourceInterpolation(reinterpret_cast<::cViewer*>(viewer), weight); }  // 0x01019f50
    __forceinline void UpdateEffects() { Base9f50()->UpdateEffects(); }  // 0x0101ad50

    // ---- retail layout (offsets verified against 0x0101d130) ----
    uint32_t pad00[0x10 / 4];
    int      mAltitudeProperty;        // +0x10
    int      mTuning;                  // +0x14  camera tuning table handle
    uint32_t pad18[(0x68 - 0x18) / 4];
    bool     mSnapTuning;              // +0x68
    uint8_t  pad69[3];
    float    mDistance;                // +0x6c
    float    mFOV;                     // +0x70
    float    mSurfaceDistance;         // +0x74
    float    mZoom;                    // +0x78
    float    mMaxZoom;                 // +0x7c
    float    mLookAtHeight;            // +0x80
    float    mPitch;                   // +0x84
    float    mPullOut;                 // +0x88 (unused here)
    float    mPullOutRight;            // +0x8c
    float    mPullOutUp;               // +0x90
    Vector3  mEyeDirection;            // +0x94
    uint32_t padA0[(0xb4 - 0xa0) / 4];
    Vector3  mEye;                     // +0xb4
    Vector3  mLookAt;                  // +0xc0
    bool     mZooming;                 // +0xcc
    uint8_t  padCD[3];
    float    mTuningBlend;             // +0xd0
    Vector3  mPrevEye;                 // +0xd4
    Quaternion mPrevOrientation;       // +0xe0
    float    mBlendIn;                 // +0xf0
    float    mBlendInTime;             // +0xf4
    Matrix44Raw mCameraToWorld;        // +0xf8 last matrix handed to the viewer (row 3 = eye, w)
    int      mMode;                    // +0x138 0 = normal, 3 = near ground, 4 = avatar
    bool     pad13c;
    bool     mRotateLeft;              // +0x13d
    bool     mRotateRight;             // +0x13e
    bool     mApproachStart;           // +0x13f
    bool     mApproaching;             // +0x140
    uint8_t  pad141[3];
    Vector3  mApproachFrom;            // +0x144
    Vector3  mApproachTo;              // +0x150
    uint32_t pad15c[(0x168 - 0x15c) / 4];
    Vector3  mApproachUp;              // +0x168
    Quaternion mApproachOrientation;   // +0x174
    float    mApproachTwist;           // +0x184
    Vector3  mApproachAnchor;          // +0x188
    bool     mApproachDone;            // +0x194
};

} // namespace SP

using namespace SP;

// A named parameter takes the matrix before the tolerance is pushed, as retail does.
static __forceinline Quaternion OrientationOf(const Matrix3& m, float tolerance) { return ((MatrixQuaternionFn)(QuaternionFromMatrix33Fn)&::rw::math::fpu::QuaternionFromMatrix33<float, 0>)(m, tolerance); }
// Turns the eye by angle around the target, in the plane of the eye, the target and the planet's centre (the origin).
static __forceinline void RotateAbout(Vector3& eye, const Vector3& target, float angle)
{
    const float& eyeX = eye.x;
    const float& eyeY = eye.y;
    const float& eyeZ = eye.z;
    const VectorValue cross(eyeZ * target.y - target.z * eyeY, eyeX * target.z - target.x * eyeZ,
                            target.x * eyeY - target.y * eyeX);
    Quaternion turn = AxisAngle(Normalized(cross), angle);
    turn.Assign(Normalized(turn));
    const Vector3 offset(eye - target);
    eye.Assign(((RotateFn)&::mig59acb0::port59aed0::Rotate)(offset, turn) + target);
}

// Through sqrt(double) retail's x87 form of the row length comes out.
__forceinline float Magnitude(const Vector4& v)
{
    const float x = v.x, y = v.y, z = v.z, w = v.w;
    return (float)sqrt((double)(x * x + w * w + z * z + y * y));
}
// The same product built in the returned value itself; retail does not copy this one.
__forceinline VectorValue CrossProduct(const VectorValue& a, const VectorValue& b)
{
    VectorValue r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
// The part of Update for the approach to a planet.
static __forceinline void UpdateApproach(SP::cSPSpacePlanetCameraController* self, cViewer* viewer, float targetHeight, cSPGameDataUFO_s0101_d130* ufo, Body_s00c1_d640* spatial, Vector3& eye, Vector3& lookAt, Vector3& up)
{
    // Approach-planet transition: below the approach height, swing the camera from the sun
    // side down onto the UFO.
    if (gPlanetCamApproachEnable) {
        float approachHeight = ((cSPPlanetCamera*)::SP::GetUFOKinestheticsTuning())->GetApproachHeight();
        if (targetHeight > approachHeight && !(((SP::cGameTimeManager*)::SP::GameTimeManager())->mFlags & 1)) {
            if (self->mApproachStart || !self->mApproaching) {
                self->mApproaching = true;
                Vector3 sun;
                cTimeOfDay::Instance()->GetSunDirection(&sun);
                Vector3 fromEye, fromLookAt, fromUp;
                if (self->mApproachStart) {
                    self->mApproachStart = false;
                    self->mApproachDone = false;
                    Vector3 tmp;
                    const Vector3* r = NormalizeTo(&tmp, *spatial->GetPosition());
                    self->mApproachTo = *r;
                    if (gPlanetCamApproachUseSunDir)
                        r = NormalizeTo(&tmp, sun);
                    self->mApproachAnchor = *r;
                    const int tuning7 = self->mTuning;
                    float h = FUN_010433e0((void*)tuning7, 0x195a060, approachHeight, 0);
                    const int tuning8 = self->mTuning;
                    float dist = FUN_01043310((CurveOwner_s01042450*)tuning8, 0x195a060, h, 1);
                    const int tuning9 = self->mTuning;
                    float fov = FUN_01043310((CurveOwner_s01042450*)tuning9, 0x195a060, h, 2);
                    ((ApproachFrameFn)&::CalculateCameraVectors)(self, &self->mApproachAnchor, &kCamUp, ::SP::PlanetModel()->GetMinAltitude(), dist, fov * 0.017453292f,
                                                                      gPlanetCamApproachFOV, &fromEye, &fromLookAt, &fromUp);
                    ((::cSPGameDataUFO_s00c3_ae70*)ufo)->SetHeading((const ::cSPVector3*)&kCamUp);
                    GetUFOSimulator()->GetPlayerInventory()->PopToDestination();
                } else {
                    fromEye = eye;
                    fromLookAt = lookAt;
                    fromUp = up;
                    self->mApproachAnchor = ((VectorFn)&::Vector3_Normalize)(*spatial->GetPosition());
                    if (gPlanetCamApproachFromSun) {
                        const Vector3 sunPos = kCamUp * kSunDistance;
                        self->mApproachTo = ((VectorFn)&::Vector3_Normalize)(-((VectorFn)&::Vector3_Normalize)(sun) + sunPos);
                    } else {
                        const Vector3 w = self->mApproachFrom - sun * 0.001f;
                        const Vector3 sunPos = kCamUp * kSunDistance;
                        self->mApproachTo = ((VectorFn)&::Vector3_Normalize)(((VectorFn)&::Vector3_Normalize)(w - kCamUp * Dot(w, kCamUp)) + sunPos);
                    }
                }

                self->mApproachFrom = ((VectorFn)&::Vector3_Normalize)(fromEye);
                const ::cSPQuaternion fromToQ = ::SP::QuaternionFromDirections(*Real(&self->mApproachFrom), *Real(&self->mApproachTo));

                Vector3 viewN;
                ::Vector3_Normalize(Real(&viewN), Real(&(fromLookAt - fromEye)));
                self->mApproachOrientation = ((DirectionsFn)&::SP::QuaternionFromDirections)(-self->mApproachFrom, viewN);

                const Vector3 negTo = -self->mApproachTo;
                Vector3 side;
                ::SP::normalized_safe(Real(&side), Real(&Cross(Cross(viewN, fromUp), viewN)));
                const Vector3 rotUp = ((RotateFn)&::mig59acb0::port59aed0::Rotate)(side, (const Quaternion&)fromToQ);
                self->mApproachUp = ((VectorFn)&::SP::normalized_safe)(CrossProduct(Cross(negTo, kCamUp), negTo));

                self->mApproachTwist = AngleWrap(SignedAngleAround(&self->mApproachUp, &rotUp, &-self->mApproachTo));
            }

            float frac = (targetHeight - approachHeight) / (gPlanetCamApproachTopHeight - approachHeight);
            const Vector3 dirNow = RotateTowards_00b0fd00(self->mApproachFrom, self->mApproachTo, frac);
            const Quaternion orient = SlerpWrap(self->mApproachOrientation, kIdentityQuat, frac);
            const Vector3 viewDir = ((RotateFn)&::mig59acb0::port59aed0::Rotate)(Opposite(dirNow), orient);
            const ::cSPQuaternion toNow = ::SP::QuaternionFromDirections(*Real(&self->mApproachTo), *Real(&dirNow));
            const Vector3 upNow = ((RotateFn)&::mig59acb0::port59aed0::Rotate)(self->mApproachUp, (const Quaternion&)toNow);

            const Quaternion twist(AxisAngleOf(viewDir, (1.0f - frac) * self->mApproachTwist));
            eye.Assign(Length(eye) * dirNow);
            lookAt.Assign(eye + viewDir);
            up.Assign(((RotateFn)&::mig59acb0::port59aed0::Rotate)(upNow, twist));

            if (self->mApproachDone) {
                ((::cSPGameDataUFO_s00c3_ae70*)ufo)->SetHeading((const ::cSPVector3*)&kCamUp);
            } else {
                ((::cSPGameDataUFO_s00c3_ae70*)ufo)->SetHeading((const ::cSPVector3*)&self->mApproachAnchor);
                self->mEyeDirection = viewDir;
            }
        } else {
            if (self->mApproaching) {
                self->mApproaching = false;
                self->SetSourceInterpolation(viewer, 1.0f);
            }
            self->mApproachStart = false;
            self->mApproachDone = true;
        }
    }
}

// The copy constructor 0x0045dca0 makes the value, which then goes to the aligned matrix.
static __forceinline void CopyMatrix(Matrix44& out, const Quaternion& orientation)
{
    const Matrix44Copied rotation = ((QuaternionMatrixFn)&::FUN_00bd7270)(orientation);
    out = reinterpret_cast<const Matrix44&>(rotation);
}

// @ 0x0101d130
void SP::cSPSpacePlanetCameraController::Update(uint32_t deltaTime, cViewer* viewer)
{
    bool paused = (((SP::cGameTimeManager*)::SP::GameTimeManager())->mFlags & 1) != 0;
    cSPGameDataUFO_s0101_d130* ufo = GetUFOSimulator()->GetPlayerInventory();

    float simTimeBefore = ufo->GetSimTime();
    if (!paused)
        AdvanceSimulation((float)deltaTime * 0.001f);
    float simTimeAfter = ufo->GetSimTime();
    float simTimeDelta = simTimeAfter - simTimeBefore;
    if (paused)
        ufo->Spatial()->UpdateWhilePaused(deltaTime);
    if (!ufo)
        return;

    float deltaMs = (float)deltaTime;
    float seconds = deltaMs * 0.001f;

    float pullOut;
    if (mPullOutRight != 0.0f)
        pullOut = mPullOutRight;
    else
        pullOut = GetDefaultPullOut();

    cSPPlanetCamera* planetCam = ((cSPPlanetCamera*)::SP::GetUFOKinestheticsTuning());
    Body_s00c1_d640* spatial = ufo->Spatial();

    // Hover height: smoothstep of the UFO's tangential speed over its maximum.
    const Vector3& pos = *spatial->GetPosition();
    const float invLen = 1.0f / sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z + 1e-08f);
    const Vector3 n(pos.x * invLen, pos.y * invLen, pos.z * invLen);
    const Vector3& vel = ufo->Velocity();
    const float along = vel.x * n.x + vel.y * n.y + vel.z * n.z;
    const VectorValue tangent(vel.x - n.x * along, vel.y - n.y * along, vel.z - n.z * along);
    float zero = 0.0f;
    float maxSpeed = ufo->GetStandardSpeedForAltitude();
    float speed = sqrtf(tangent.x * tangent.x + tangent.y * tangent.y + tangent.z * tangent.z);
    speed = SseClamp(speed, zero, maxSpeed);
    float speedFraction = SmoothStep(speed / maxSpeed);
    const float hoverHeight = speedFraction * planetCam->GetHoverHeight();
    const float targetHeight = GetReferenceHeight() + hoverHeight;

    bool nearGroundPlanet = FUN_0102adf0(cSPLivingUniverse_GetActivePlanet()) || ::IsHostileToAll(cSPLivingUniverse_GetActivePlanet());

    bool avatarOnSurface = SpaceGameGet()->GetAvatar() ? SpaceGameGet()->GetAvatar()->IsOnPlanetSurface()
                                                       : false;

    // Camera mode: 4 = avatar on surface, 3 = near-ground camera, 0 = normal.
    if (!paused) {
        if (mMode != 4 && avatarOnSurface) {
            mMode = 4;
            mZooming = true;
        } else if (mMode == 4 && !avatarOnSurface) {
            mZooming = true;
            mMode = 0;
        } else {
            if (mMode != 3 && nearGroundPlanet && gPlanetCamNearGroundEnable)
                mMode = 3;
            else if (mMode == 3 && !(nearGroundPlanet && gPlanetCamNearGroundEnable))
                mMode = 0;
        }
    }

    uint32_t key;
    switch (mMode) {
    case 3:  key = 0x6046db4; break;
    case 4:  key = 0x6046db5; break;
    default: key = 0x195a060; break;
    }

    const int tuning1 = mTuning;
    float tunedHeight = FUN_010433e0((void*)tuning1, key, targetHeight, 0);
    const int tuning2 = mTuning;
    float wantDistance = FUN_01043310((CurveOwner_s01042450*)tuning2, key, tunedHeight, 1);
    const int tuning3 = mTuning;
    float wantLookAtHeight = FUN_01043310((CurveOwner_s01042450*)tuning3, key, tunedHeight, 2);
    const int tuning4 = mTuning;
    float wantPitch = FUN_01043310((CurveOwner_s01042450*)tuning4, key, tunedHeight, 3) * 0.017453292f;

    Vector3 anchor;
    ((AnchorFn)&::FUN_01017ce0)(this, seconds, &anchor);
    float wantSurfaceDistance = DistanceFromCentre((const Vector3&)::SP::PlanetModel()->DirectionToSurfaceOrWaterPosition((const ::cSPVector3&)anchor));

    static float sLastZoom = mZoom;

    if (mSnapTuning) {
        mDistance = wantDistance;
        mSurfaceDistance = wantSurfaceDistance;
        mTuningBlend = 0.0f;
        const Vector3 d = ((RotateFn)&::mig59acb0::port59aed0::Rotate)(kUFOForward, *spatial->GetOrientation());
        mSnapTuning = false;
        const Vector3 direction((1.0f / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z)) * d);
        mEyeDirection = direction;
        sLastZoom = mZoom;
        mLookAtHeight = wantLookAtHeight;
        mPitch = wantPitch;
    } else {
        if (!mZooming)
            mZooming = mRotateLeft || mRotateRight || fabsf(pullOut) > 1.5258789e-05f;

        bool blendIn = mZooming;
        if (!blendIn) {
            const int tuning5 = mTuning;
            float h = FUN_010433e0((void*)tuning5, key, planetCam->GetHoverHeight() * 2.0f, 0);
            const int tuning6 = mTuning;
            float d = FUN_01043310((CurveOwner_s01042450*)tuning6, key, h, 1);
            if (d > mDistance) {
                if (wantDistance > mDistance) {
                    _ReadWriteBarrier();   // retail loads the 1.0f of the next test once, after the join
                    blendIn = true;
                }
            }
        }

        float v;
        if (fabsf(pullOut) > 1.5258789e-05f && fabsf(simTimeDelta) > 0.0f &&
            (pullOut > 0.0f) == (simTimeAfter > simTimeBefore)) {
            mZooming = false;
            blendIn = false;
        }

        if (blendIn &&
            (fabsf((mDistance - wantDistance) / wantDistance) > gPlanetCamTuningTolerance ||
             fabsf((mLookAtHeight - wantLookAtHeight) / wantLookAtHeight) > gPlanetCamTuningTolerance ||
             fabsf((mSurfaceDistance - wantSurfaceDistance) / wantSurfaceDistance) > gPlanetCamTuningTolerance ||
             fabsf((mPitch - wantPitch) / wantPitch) > gPlanetCamTuningTolerance) &&
            (v = Min(1.0f, gPlanetCamTuningInRate * seconds + mTuningBlend)) > 0.0f) {
            mTuningBlend = v;
        } else {
            v = mTuningBlend - gPlanetCamTuningInRate * seconds;
            mTuningBlend = Max(v, 0.0f);
        }

        float blend = mTuningBlend;
        if (blend > 0.0f) {
            float a = Min(blend * gPlanetCamTuningLerpRate * seconds, 1.0f);
            mDistance = (wantDistance - mDistance) * a + mDistance;
            mLookAtHeight = (wantLookAtHeight - mLookAtHeight) * a + mLookAtHeight;
            mPitch = (wantPitch - mPitch) * a + mPitch;
            mSurfaceDistance = (wantSurfaceDistance - mSurfaceDistance) * Min(blend * gPlanetCamTuningLerpDist * seconds, 1.0f) + mSurfaceDistance;
        }
    }

    UpdateYaw(seconds);

    // Look-at point above the anchor, eye behind it along mEyeDirection, then pitched about
    // the horizontal axis through the look-at point.
    Vector3 up;
    up = UpAt(anchor);
    Vector3 lookAt = up * mLookAtHeight + anchor;
    Vector3 eye;
    eye = mEyeDirection * (mDistance * -1.0f) + lookAt;
    RotateAbout(eye, lookAt, -mPitch);

    UpdateCameraPitchRotation(seconds, 0.0f, &lookAt, &eye);
    ((::SP::cSPSpacePlanetCameraController_s0101_c780*)this)->FUN_0101c780(seconds, (float*)&eye, (float*)&lookAt, (float*)&up, (float*)&anchor, mMaxZoom, mZoom - sLastZoom, 0.0f);
    sLastZoom = mZoom;

    UpdateApproach(this, viewer, targetHeight, ufo, spatial, eye, lookAt, up);

    // Orientation from the view frame, blended in from the previous frame's camera.
    const Vector3 facing = lookAt - eye;
    Quaternion orientation = OrientationOf(((FacingFn)&::SP::Matrix3FromFacingAndUp)(facing, up), 0.0f);

    Vector3 camPos = eye;
    mBlendIn += deltaMs / (mBlendInTime * 1000.0f);
    mBlendIn = Min(mBlendIn, 1.0f);
    if (mBlendIn != 1.0f) {
        const float blend = mBlendIn;
        Vector3 prevEye = mPrevEye;
        camPos = Vector3((eye - prevEye) * blend + prevEye);
        const Quaternion blended = ((SlerpFn)&Slerp_005b2500)(mPrevOrientation, orientation, mBlendIn);
        orientation = blended;
    }

    Matrix44 cameraToWorld;
    CopyMatrix(cameraToWorld, orientation);
    *(Vector3*)cameraToWorld.m[3] = camPos;

    mEye = eye;
    mLookAt = lookAt;

    ((::SP::cViewer*)viewer)->SetNearClip(2.0f);
    ((::SP::cViewer*)viewer)->SetFarClip(3000.0f);
    ((::SP::cViewer*)viewer)->SetViewAngle(mFOV);
    ((::SP::cViewer*)viewer)->SetTransform((const cSPMatrix4&)cameraToWorld);
    mCameraToWorld = reinterpret_cast<const Matrix44Raw&>(cameraToWorld);

    UpdateEffects();

    Vector3 listener;
    ::FUN_01042480(&listener.x, &eye.x);
    if (::SP::ActiveGameCamera())
        ((::cTerrainCameraController_s00b1_0200*)::SP::ActiveGameCamera())->FUN_00b10540(listener.y, listener.z, listener.x * 0.5f);

    int prop = mAltitudeProperty;
    ApplyStateFromProperty((void *)prop, Magnitude(mCameraToWorld.wAxis) - ::SP::PlanetModel()->GetWaterHeight());

    mPullOutUp = 0.0f;
    mPullOutRight = 0.0f;
}

} // namespace mig_0101d130

// ---- free-orbit camera UpdateOrbit moved from slice s0101ed80 ----
// Kept in its own namespace so its stand-ins cannot collide with the other slices' stand-ins.
namespace mig_0101ed80 {

using mig_0101d130::VectorValue;
using mig_0101d130::Vector3;
using mig_0101d130::QuaternionValue;
using mig_0101d130::Quaternion;
using mig_0101d130::Matrix3;
using mig_0101d130::Matrix44Raw;
using mig_0101d130::Matrix44Copied;
using mig_0101d130::QuaternionMatrixFn;
using mig_0101d130::Min;
using mig_0101d130::Max;
using mig_0101d130::RotateFn;
using mig_0101d130::FacingFn;
using mig_0101d130::OrientationOf;
using mig_0101d130::Cross;
namespace {
// The vector arithmetic of 0x0101ed80 and 0x0101c780.  Each step takes its arguments by reference and works on its own copies, as the
// original's inlined operators do: cl numbers those copies, and the numbers decide the order of operands in the sums.
__forceinline float SquaredLength(const VectorValue& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline VectorValue Sum(const VectorValue& a, const VectorValue& b)
{
    VectorValue r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
__forceinline VectorValue Difference(const VectorValue& a, const VectorValue& b)
{
    VectorValue r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
__forceinline float Inverse(float v) { return 1.0f / v; }
__forceinline float Root(float v)
{
    const float w = v;
    return sqrtf(w);
}
__forceinline Quaternion Times(const Quaternion& from, float factor)
{
    const Quaternion q(from);
    return Quaternion(q.x * factor, q.y * factor, q.z * factor, q.w * factor);
}
__forceinline VectorValue Times(const VectorValue& from, float factor)
{
    const VectorValue v(from);
    const VectorValue r(factor * v);
    return r;
}
__forceinline Quaternion Over(const Quaternion& from, float divisor)
{
    const Quaternion q(from);
    return Times(q, Inverse(divisor));
}
__forceinline Vector3 Over(const VectorValue& from, float divisor)
{
    const VectorValue v(from);
    const Vector3 r(Times(v, Inverse(divisor)));
    return r;
}
__forceinline Vector3 UnitOf(const VectorValue& v) { return Over(v, Root(SquaredLength(v))); }
__forceinline Quaternion HalfTurn(const Vector3& about, float half)
{
    const Vector3 axis(about);
    Quaternion r;
    const float s = sinf(half);
    r.x = axis.x * s;
    r.y = axis.y * s;
    r.z = axis.z * s;
    r.w = cosf(half);
    return r;
}
__forceinline Quaternion TurnAbout(const Vector3& about, float angle)
{
    const Vector3 axis(about);
    return HalfTurn(axis, angle * 0.5f);
}
__forceinline float DotOf(const VectorValue& a, const VectorValue& b)
{
    const float r = a.x * b.x + a.y * b.y + a.z * b.z;
    return r;
}
__forceinline float DotOfCopies(const VectorValue& a, const VectorValue& b)
{
    const VectorValue v(a);
    const VectorValue w(b);
    const float r = v.x * w.x + v.y * w.y + v.z * w.z;
    return r;
}
__forceinline float SquaredLengthOf(const VectorValue& from)
{
    const VectorValue v(from);
    const float r = DotOfCopies(v, v);
    return r;
}
__forceinline float LengthOf(const VectorValue& from)
{
    const VectorValue v(from);
    const VectorValue w(v);
    const float square = SquaredLengthOf(w);
    const float length = Root(square);
    return length;
}
__forceinline float ArcCosine(float v)
{
    const float w = v;
    const float cosine = w;
    const float angle = acosf(cosine);
    return angle;
}
}

extern const Vector3 kUnsetCameraEye;     // 0x016dd444
extern float gOrbitCamZoomRate;           // 0x016dd414
extern float gPlanetCamTuningTolerance;   // 0x016dd3d4
extern float gPlanetCamTuningInRate;      // 0x016dd3d8
extern float gPlanetCamTuningLerpRate;    // 0x016dd408

namespace SP {

class Body_s00c1_d640 { public:   // the UFO's spatial base (cSPGameDataUFO + 0x34)
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3* GetPosition();   // +0x2c
};

class cSPGameDataUFO_s0101_ed80 { public:
    uint32_t pad0[0x34 / 4];
    Body_s00c1_d640 mSpatial;                 // +0x34
    uint32_t pad38[(0x74c - 0x38) / 4];
    bool     mbDestroyed;                    // +0x74c
};

class cSPSimulatorSpaceGame_s0101_ed80 { public:
    __forceinline cSPGameDataUFO_s0101_ed80* GetPlayerInventory() { return reinterpret_cast<cSPGameDataUFO_s0101_ed80*>(reinterpret_cast<::SP::cSPSimulatorSpaceGame*>(this)->GetPlayerInventory()); }    // 0x00a1ad60
};
cSPSimulatorSpaceGame_s0101_ed80* GetUFOSimulator();    // 0x00ffbe50

class cViewer;

// Camera location snapshot taken from a viewer (ctor 0x00b16dc0 fills position and frame
// through cViewer::GetCameraLocationInfo); used for the water clearance test.
struct cCameraLocation {
    Vector3  mPosition;     // +0x00
    Vector3  mDirection;    // +0x0c
    Vector3  mUp;           // +0x18
    Vector3  mRight;        // +0x24
    float    f30, f34, f38;
    Vector3  mLookAt;       // +0x3c
    char*    mpBuffer;      // +0x48
    uint32_t pad4c[(0xd8 - 0x4c) / 4];

    explicit cCameraLocation(cViewer* viewer);  // 0x00b16dc0
    ~cCameraLocation()
    {
        if (mpBuffer && reinterpret_cast<int*>(mpBuffer)[-1] != 0)
            operator delete[](mpBuffer);
    }
    void Commit(int flag);                      // 0x00b17790
};
void ApplyWaterClearance(cCameraLocation* loc, float clearance);  // 0x00b16490

class cSPSpacePlanetCameraController {
public:
    void Update(uint32_t deltaTime, cViewer* viewer);       // 0x0101d130
    void UpdateOrbit(uint32_t deltaTime, cViewer* viewer);  // 0x0101ed80

    __forceinline float GetDefaultPullOut() { return reinterpret_cast<::cSPSpacePlanetCameraController*>(this)->FUN_01017d30(); }  // 0x01017d30
    void  UpdateEffects();                                  // 0x0101ad50

    // ---- retail layout (offsets as in 0x0101d130) ----
    uint32_t pad00[0x68 / 4];
    bool     mSnapTuning;              // +0x68
    uint8_t  pad69[3];
    float    mDistance;                // +0x6c
    float    mFOV;                     // +0x70
    float    mSurfaceDistance;         // +0x74
    float    mOrbitAngle;              // +0x78
    float    mMaxZoom;                 // +0x7c
    float    mLookAtHeight;            // +0x80
    float    mPitch;                   // +0x84
    float    mPullOut;                 // +0x88 wanted distance
    float    mPullOutRight;            // +0x8c zoom input
    float    mPullOutUp;               // +0x90 yaw input
    Vector3  mEyeDirection;            // +0x94
    uint32_t padA0[(0xb4 - 0xa0) / 4];
    Vector3  mEye;                     // +0xb4
    Vector3  mLookAt;                  // +0xc0
    bool     mZooming;                 // +0xcc
    uint8_t  padCD[3];
    float    mTuningBlend;             // +0xd0
    uint32_t padD4[(0x198 - 0xd4) / 4];
    uint8_t  mOrbitFlags;              // +0x198 bit 0 = clamp the orbit angle
};

} // namespace SP

using namespace SP;

// @ 0x0101ed80
void SP::cSPSpacePlanetCameraController::UpdateOrbit(uint32_t deltaTime, cViewer* viewer)
{
    Vector3& curEye = mEye;
    if (curEye.x == kUnsetCameraEye.x && curEye.y == kUnsetCameraEye.y && curEye.z == kUnsetCameraEye.z) {
        mSnapTuning = true;
        ((mig_0101d130::SP::cSPSpacePlanetCameraController*)this)->Update(deltaTime, (mig_0101d130::SP::cViewer*)viewer);
    }

    cSPGameDataUFO_s0101_ed80* ufo = GetUFOSimulator()->GetPlayerInventory();
    if (!ufo->mbDestroyed)
        ufo->mSpatial.GetPosition();

    float seconds = (float)deltaTime * 0.001f;

    float zoom;
    if (mPullOutRight != 0.0f)
        zoom = mPullOutRight;
    else
        zoom = GetDefaultPullOut();
    if (fabsf(zoom) > 1.5258789e-05f) {
        mPullOut = SseClamp(mPullOut - gOrbitCamZoomRate * zoom * seconds, 50.0f, 500.0f);
        mZooming = true;
    }
    mPullOutRight = 0.0f;

    if (mZooming) {
        float distance = mDistance;
        float want = mPullOut;
        float blend = 0.0f;
        if (fabsf((distance - want) / want) > gPlanetCamTuningTolerance)
            blend = Min(1.0f, gPlanetCamTuningInRate * seconds + mTuningBlend);
        mTuningBlend = blend;
        if (blend > 0.0f) {
            // The factor one makes cl load distance before want, as retail does.
            const float one = 1.0f;
            mDistance = (want - distance * one) * Min(gPlanetCamTuningLerpRate * blend * seconds, one) + distance * one;
        } else {
            mZooming = false;
        }
    }

    Vector3 lookAt = mLookAt;
    const Vector3 up = Over(lookAt, Root(lookAt.y * lookAt.y + lookAt.z * lookAt.z + lookAt.x * lookAt.x + 1e-08f));

    // Turn the direction of the view about the vertical.
    if (mPullOutUp != 0.0f) {
        const Quaternion rotation = TurnAbout(up, mPullOutUp);
        Quaternion turn;
        turn.Assign(Over(rotation, Root(rotation.x * rotation.x + rotation.y * rotation.y + rotation.z * rotation.z + rotation.w * rotation.w)));
        mEyeDirection.Assign(((RotateFn)&::mig59acb0::port59aed0::Rotate)(mEyeDirection, turn));
        mPullOutUp = 0.0f;
    }

    const float back = mDistance * -1.0f;
    const Vector3 arm(back * mEyeDirection.x, back * mEyeDirection.y, back * mEyeDirection.z);
    Vector3 eye(arm.x + lookAt.x, arm.y + lookAt.y, arm.z + lookAt.z);
    {
        VectorValue cross;
        cross.x = eye.z * lookAt.y - eye.y * lookAt.z;
        cross.y = eye.x * lookAt.z - eye.z * lookAt.x;
        cross.z = eye.y * lookAt.x - eye.x * lookAt.y;
        const Vector3 axis(Over(cross, Root(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z)));
        const Quaternion rotation = TurnAbout(axis, -mPitch);
        Quaternion turn;
        turn.Assign(Over(rotation, Root(rotation.x * rotation.x + rotation.y * rotation.y + rotation.z * rotation.z + rotation.w * rotation.w)));
        const Vector3 toEye(eye - lookAt);
        eye.Assign(Sum(((RotateFn)&::mig59acb0::port59aed0::Rotate)(toEye, turn), lookAt));
    }

    Vector3 position = eye;
    const VectorValue offset(position.x - lookAt.x, position.y - lookAt.y, position.z - lookAt.z);
    const Vector3 away(Over(offset, Root(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z + 1e-08f)));
    if (mOrbitFlags & 1) {
        // Keep the view between 92 and 178 degrees away from the eye direction.
        const float angle = ArcCosine(SseClamp(DotOf(away, mEyeDirection), -1.0f, 1.0f));
        const float lowest = 1.6057029f - angle;
        const float highest = 3.1066861f - angle;
        mOrbitAngle = SseClamp(mOrbitAngle, lowest, highest);
        VectorValue cross;
        cross.x = position.z * lookAt.y - position.y * lookAt.z;
        cross.y = position.x * lookAt.z - position.z * lookAt.x;
        cross.z = position.y * lookAt.x - position.x * lookAt.y;
        const Vector3 axis(Over(cross, Root(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z)));
        const Quaternion rotation = TurnAbout(axis, mOrbitAngle);
        Quaternion turn;
        turn.Assign(Over(rotation, Root(rotation.x * rotation.x + rotation.y * rotation.y + rotation.z * rotation.z + rotation.w * rotation.w)));
        Vector3 toEye;
        toEye.x = position.x - lookAt.x;
        toEye.y = position.y - lookAt.y;
        toEye.z = position.z - lookAt.z;
        position.Assign(Sum(((RotateFn)&::mig59acb0::port59aed0::Rotate)(toEye, turn), lookAt));
    }

    if (LengthOf(position) < ::SP::PlanetModel()->GetMinAltitude() + 200.0f) {
        ToolShape camera((::SP::cViewer*)viewer);
        const Vector3 direction = UnitOf(Difference(lookAt, position));
        *(Vector3*)&camera.origin = position;
        *(Vector3*)&camera.direction = direction;
        const Vector3 right = UnitOf(Cross(direction, up));
        *(Vector3*)&camera.right = right;
        *(Vector3*)&camera.up = UnitOf(Cross(right, direction));
        *(Vector3*)&camera.lookAt = lookAt;
        float clearance = 0.0f;
        if (WaterClearance((cBounds*)&camera, &clearance)) {
            ::FUN_00b16490((float*)&camera, clearance);
            camera.FUN_00b17790(1);
            position = *(const Vector3*)&camera.origin;
            lookAt = *(const Vector3*)&camera.lookAt;
        }
    }

    const Vector3 facing = lookAt - position;
    const Quaternion orientation = OrientationOf(((FacingFn)&::SP::Matrix3FromFacingAndUp)(facing, up), 0.0f);
    const Vector3 camPos = position;

    Matrix44Raw cameraToWorld;
    {
        const Matrix44Copied rotation = ((QuaternionMatrixFn)&::FUN_00bd7270)(orientation);
        cameraToWorld = reinterpret_cast<const Matrix44Raw&>(rotation);
    }
    *(Vector3*)&cameraToWorld.wAxis = camPos;

    mEye = position;
    mLookAt = lookAt;

    ((::SP::cViewer*)viewer)->SetNearClip(2.0f);
    ((::SP::cViewer*)viewer)->SetFarClip(3000.0f);
    ((::SP::cViewer*)viewer)->SetViewAngle(mFOV);
    ((::SP::cViewer*)viewer)->SetTransform((const cSPMatrix4&)cameraToWorld);

    UpdateEffects();

    Vector3 listener;
    ::FUN_01042480(&listener.x, &curEye.x);
    if (::SP::ActiveGameCamera())
        ((::cTerrainCameraController_s00b1_0200*)::SP::ActiveGameCamera())->FUN_00b10540(listener.y, listener.z, listener.x * 0.5f);
}

} // namespace mig_0101ed80

// ---- 0x0101c780: after the namespace above, whose vector arithmetic it shares ----
namespace mig_0101ed80 {
// The turn by angle about an axis.
__forceinline Quaternion TurnBy(const Vector3& about, float angle)
{
    const Vector3 axis(about);
    const float half = angle * 0.5f;
    const VectorValue v(sinf(half) * axis);
    Quaternion r;
    r.x = v.x;
    r.y = v.y;
    r.z = v.z;
    r.w = cosf(half);
    return r;
}
// A vector moved forward and back by the parts of another.
__forceinline Vector3 Moved(const VectorValue& v, float x, float y, float z) { return Vector3(v.x + x, v.y + y, v.z + z); }
__forceinline Vector3 MovedBack(const Vector3& v, float x, float y, float z) { return Vector3(v.x - x, v.y - y, v.z - z); }
// The order of the squares in a length differs from one use to the next in retail, hence the spellings (as for 0x00b17810).
__forceinline float SquaresXYZ(const VectorValue& v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return sum;
}
__forceinline float SquaresZYX(const VectorValue& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
__forceinline float SquaresXZY(const VectorValue& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
// Points the camera from eye at lookAt, building its frame from the given up vector.
static __forceinline void SetView(ToolShape& camera, const Vector3& eye, const Vector3& lookAt, const Vector3& up)
{
    const VectorValue toward(Difference(lookAt, eye));
    const Vector3 direction = Over(toward, Root(SquaresXYZ(toward)));
    *(Vector3*)&camera.origin = eye;
    *(Vector3*)&camera.direction = direction;
    const float upZ = up.z;
    const float upY = up.y;
    const float upX = up.x;
    const VectorValue across(direction.y * upZ - direction.z * upY, direction.z * upX - direction.x * upZ, direction.x * upY - direction.y * upX);
    const Vector3 right = Over(across, Root(SquaresXZY(across)));
    *(Vector3*)&camera.right = right;
    const VectorValue above(Cross(right, direction));
    *(Vector3*)&camera.up = Over(above, Root(SquaresZYX(above)));
    *(Vector3*)&camera.lookAt = lookAt;
}
// Points the camera from eye at lookAt, building its frame from the given up vector.
static __forceinline void SetViewAgain(ToolShape& camera, const Vector3& eye, const Vector3& lookAt, const Vector3& up)
{
    const VectorValue toward(Difference(lookAt, eye));
    const Vector3 direction = Over(toward, Root(SquaresXZY(toward)));
    *(Vector3*)&camera.origin = eye;
    *(Vector3*)&camera.direction = direction;
    const float upZ = up.z;
    const float upY = up.y;
    const float upX = up.x;
    const VectorValue across(direction.y * upZ - direction.z * upY, direction.z * upX - direction.x * upZ, direction.x * upY - direction.y * upX);
    const Vector3 right = Over(across, Root(SquaresZYX(across)));
    *(Vector3*)&camera.right = right;
    const VectorValue above(Cross(right, direction));
    *(Vector3*)&camera.up = Over(above, Root(SquaresZYX(above)));
    *(Vector3*)&camera.lookAt = lookAt;
}
// As UnitOf, reading the vector where it lies.
static __forceinline Vector3 UnitAt(const VectorValue& v)
{
    const float x = v.x;
    const float scale = 1.0f / sqrtf(x * x + v.y * v.y + v.z * v.z);
    return Vector3(scale * x, scale * v.y, scale * v.z);
}
// A yes or no answer that is copied as a whole.
struct Flag {
    bool set;
    Flag(bool value) : set(value) {}
};
struct CameraOwner {   // what the application returns from slot +0x50
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual ::SP::cViewer* GetViewer();   // +0x1c
};
struct Application {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual CameraOwner* GetCameraOwner();   // +0x50
};
}
struct ObjVec_s00ad_92d0 { void Destroy(); };  // 0x00ad92d0, SmallFunctions.cpp
namespace SP {
// Result list of the 0x00b17c10 test (inline storage for eight entries), freed by 0x00ad92d0.
struct CameraHitList_s0101_c780 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int  pad0c[2];
    int* mpPool;
    int  mBuffer[8];
    cSPVector3 mSum;   // +0x38, filled by 0x00b17c10
    CameraHitList_s0101_c780() : mpBegin(mBuffer), mpEnd(mBuffer), mpPool(0) { mpCapacity = mBuffer + 8; }
    ~CameraHitList_s0101_c780() { ((::ObjVec_s00ad_92d0*)this)->Destroy(); }
};
struct CameraHit_s0101_c780 {   // HitResult_b172b0 of SPGonzago/_at_00b10000.cpp
    cSPVector3 mPosition;
    int mType;   // +0x0c
    CameraHit_s0101_c780() : mType(0) {}
};
}
// @ 0x0101c780
namespace SP {
void cSPSpacePlanetCameraController_s0101_c780::FUN_0101c780(float a1, float* a2, float* a3, float* a4, float* a5, float a6, float a7, float a8)
{
    using namespace mig_0101ed80;
    using mig_0101ed80::Vector3;
    using mig_0101ed80::Quaternion;
    (void)a5; (void)a6;

    Vector3& eye = *(Vector3*)a2;
    Vector3& lookAt = *(Vector3*)a3;

    const float height = sqrtf(eye.x * eye.x + eye.y * eye.y + eye.z * eye.z);
    if (height < ::SP::PlanetModel()->GetMinAltitude() + 200.0f) {
        ToolShape camera(((Application*)::SP::App())->GetCameraOwner()->GetViewer());
        SetView(camera, eye, lookAt, *(const Vector3*)a4);

        bool moved = mWantDebugSolarPullOut != 0.0f || a7 != 0.0f;
        Flag touching(false);
        Flag hit(touching);
        if (BoundsQuery((cBounds*)&camera, (void*)0x18) || ::FUN_00b17c10(&camera, 0) || ::FUN_00b17810(&camera, 0)) {
            touching = Flag(true);
            hit = touching;
        }

        if (moved && touching.set) {
            ((::SP::cSPSimulatorSpaceGame*)GetUFOSimulator_s0101_c780())->GetPlayerInventory();
            {
                Quaternion turn;
                ::FUN_00799320(&turn.x, (float*)&TurnBy(UnitAt(*(const Vector3*)GetUFOPosition()), -mWantDebugSolarPullOut));
                (*(Vector3*)&mGalaxyZoom).Assign(((RotateFn)&::mig59acb0::port59aed0::Rotate)((*(Vector3*)&mGalaxyZoom), turn));
            }
            const float back = mPlanetFarZoomHeight * -1.0f;
            eye.Assign(lookAt + (*(Vector3*)&mGalaxyZoom) * back);
            {
                const Vector3 from(eye);
                const float centreY = lookAt.y;
                const float centreZ = lookAt.z;
                const float centreX = lookAt.x;
                const VectorValue cross(from.z * centreY - centreZ * from.y, from.x * centreZ - centreX * from.z, centreX * from.y - centreY * from.x);
                Quaternion turn;
                const Vector3 axis(Over(cross, Root(SquaresZYX(cross))));
                ::FUN_00799320(&turn.x, (float*)&TurnBy(axis, -mSolarZoomRateMax));
                const Vector3 toEye(MovedBack(from, centreX, centreY, centreZ));
                eye.Assign(Moved(((RotateFn)&::mig59acb0::port59aed0::Rotate)(toEye, turn), centreX, centreY, centreZ));
            }

            mCurrentMatrixYAxisX.u |= 1u;
            mSolarMinZoom = mSolarMinZoom - a7;
            UpdateCameraPitchRotation(a1, a8, (::cSPVector3*)a3, (::cSPVector3*)a2);

            SetViewAgain(camera, eye, lookAt, *(const Vector3*)a4);
            camera.FUN_00b17790(1);
        }

        float clearance = 0.0f;
        if (WaterClearance((cBounds*)&camera, &clearance)) {
            ::FUN_00b16490((float*)&camera, clearance);
            camera.FUN_00b17790(1);
        }

        CameraHitList_s0101_c780 hits;
        if (::FUN_00b17c10(&camera, (HitReport_b172b0*)&hits)) {
            hit.set = true;
            ::FUN_00b16450((float*)&camera, (int*)&hits);
            camera.FUN_00b17790(1);
        }

        CameraHit_s0101_c780 obstacle;
        if (::FUN_00b17810(&camera, (HitResult_b172b0*)&obstacle)) {
            hit.set = true;
            ::FUN_00b16e50(&camera, (HitResult_b172b0*)&obstacle);
            camera.FUN_00b17790(1);
        }

        eye = *(const Vector3*)&camera.origin;
        lookAt = *(const Vector3*)&camera.lookAt;
        if (hit.set)
            mSolarMinZoom = mSolarMinZoom - g_15b6dbc * a1;
    }
}
}

// @ 0x0101ec40
void S::FUN_0101ec40(void* param_2, void* param_3)
{
  char* self = (char*)this;

  void* ufo = FUN_00ffbe50();
  void* inv = ((SP::cSPSimulatorSpaceGame*)ufo)->GetPlayerInventory();

  int iVar2;
  if (*(char*)((char*)inv + 0x74c) != 0) {
    void* gt = ((SP::cGameTimeManager*)::SP::GameTimeManager());
    if ((*(unsigned char*)((char*)gt + 0x48) & 1) == 0) {
      iVar2 = (int)inv + 0x750;
      goto L_ec80;
    }
  }
  {
    char* o = (char*)inv + 0x34;
    iVar2 = (*(int (__thiscall**)(void*))((char*)*(void**)o + 0x2c))(o);
  }

L_ec80:
  float* pf = (float*)(self + 0xb4);
  if (pf[0] == DAT_016dd444_s0101_ec40 && pf[1] == DAT_016dd448_s0101_ec40 && pf[2] == DAT_016dd44c_s0101_ec40) {
    self[0x68] = 1;
    ((void (__thiscall*)(void*, void*, void*))FUN_0101d130)(this, param_2, param_3);
  }

  float local_40[16];
  FUN_01043580(pf, (void*)iVar2, pf, local_40);

  ((SP::cViewer*)param_3)->SetNearClip(2.0f);
  ((SP::cViewer*)param_3)->SetFarClip(3000.0f);
  ((void (__thiscall*)(void*, float))FUN_007c5350)(param_3, *(float*)(self + 0x70));
  ((void (__thiscall*)(void*, float*))FUN_007c4c40)(param_3, local_40);

  ((cSPSpacePlanetCameraController_s0101_9f50*)this)->UpdateEffects();

  float local_4c[3];
  FUN_01042480(local_4c, pf);

  if (::SP::ActiveGameCamera() != 0) {
    ((void (__thiscall*)(void*, float, float, float))FUN_00b10540)(::SP::ActiveGameCamera(), local_4c[1], local_4c[2], local_4c[0] * 0.5f);
  }
}

// @ 0x0101fb40
void SP::cDefaultCameraController::ReadProperties()
{
    int count1, count2; PairIF* pData1; PairIF* pData2;
    if (!mConfig) {
        SP::cIPropertyManager* pm = SP::PropertyManager();
        if (mConfig) { IPropertyList* old = mConfig; mConfig = 0; old->Release(); }
        pm->GetPropertyList(0x521d0174, 0x2ae0c7e, (SP::cPropertyList **)&mConfig);
    }
    READ_BOOL(g_016dd3fe, 0, 0x469153d);
    READ_F(SP::gCamK43c, 0.0f, 0x195a051);
    READ_F(SP::gCamK438, 0.0f, 0x195a052);
    READ_F(SP::gCamK434, 50.0f, 0x195a050);
    READ_F(SP::gCamK430, 1.0f, 0xe0e60974);
    READ_F(SP::gCamK42c, 0.699999988f, 0xe0e60975);
    READ_F(SP::gCamK428, 0.400000006f, 0xe0e60976);
    READ_F(SP::gCamK424, 0.25f, 0x4e53ffab);
    READ_F(SP::gCamK420, 0.0299999993f, 0x4e53ffaa);
    READ_F(SP::gCamK41c, 0.0299999993f, 0x4e53ffa9);
    READ_F(g_016dd418, 50.0f, 0x4658312);
    READ_F(g_016dd414, 2000.0f, 0x46c082b);
    READ_F(gPlanetCamSnapDistance, 200.0f, 0x46d60ad);
    READ_DEG(g_016dd40c, 60.0f, 0x195a064);
    READ_F(g_016dd408, 1.0f, 0x48775d9);
    READ_F(g_016dd404, 1.0f, 0x48775e6);
    READ_F(g_016dd400, 1.0f, 0x48775e8);
    READ_F(g_016dd3d8, 0.0500000007f, 0x5baf74f);
    READ_F(g_016dd3d4, 0.00100000005f, 0x5baf750);
    READ_BOOL(mig_0101d130::gPlanetCamApproachEnable, 1, 0x4a0b118);
    READ_BOOL(g_016dd440, 0, 0x4a4bb05);
    READ_BOOL(g_016dd3ff, 0, 0x4a4bb09);
    READ_BOOL(g_016dd3fc, 0, 0x4a4bb1c);
    READ_BOOL(g_016dd38b, 0, 0x4a4bb23);
    READ_BOOL(g_016dd38a, 0, 0x4a4bb27);
    READ_F(g_016dd3f8, 5.0f, 0x49a1d5e);
    READ_DEG(g_016dd3dc, 15.0f, 0x195a061);
    READ_F(g_016dd3f4, 900.0f, 0x63c0263);
    READ_F(g_016dd3f0, 1500.0f, 0x63c0261);
    READ_F(gPlanetApproachFarOffset, 1000.0f, 0x6295b9e);
    READ_F(gPlanetApproachNearOffset, 1500.0f, 0x37e593a);
    READ_F(gPlanetApproachRampStartAltitude, 500.0f, 0x6491aed);
    READ_F(gPlanetApproachRampEndAltitude, 800.0f, 0x6491aef);
    READ_BOOL(g_016dd389, 0, 0x6046db3);
    READ_F(gSolarMinZoomDistance, 20.0f, 0x195a021);
    READ_F(gSolarNearTransitionDistance, 21.0f, 0x62fd07e);
    READ_F(gCameraResetDistance, 25.0f, 0x62eb1ab);
    READ_F(gCameraFocusDistance, 50.0f, 0x62eb1ad);
    READ_F(SP::gCamK3c0, 500.0f, 0x62eb1b7);
    READ_F(SP::gCamK3bc, 800.0f, 0x5e3dcee);
    READ_F(gSolarFarTransitionDistance, 2300.0f, 0x62ff0ce);
    READ_F(gSolarMaxZoomDistance, 2400.0f, 0x195a020);
    gSolarZoomSteps = 0; gSolarZoomStepCount = 0;
    SP::GetPropertyAsFloatArray((const SP::cPropertyList *)mConfig, 0x632c41b, &gSolarZoomStepCount, &gSolarZoomSteps);
    READ_F(g_016dd3a8, 2000.0f, 0x4657fb9);
    READ_F(g_016dd3a4, 200000.0f, 0x46ab5aa);
    READ_F(g_016dd3a0, 2000.0f, 0x632a46e);
    READ_F(g_016dd39c, 200000.0f, 0x632a472);
    READ_F(g_016dd398, 2000.0f, 0x665ed99);
    READ_F(g_016dd394, 200000.0f, 0x665ed9c);
    READ_F(g_016dd390, 0.0f, 0x3277323);
    READ_F(g_016dd38c, 0.0f, 0x3277324);
    READ_BOOL(g_016dd388, 0, 0x4691389);
    READ_F(SP::gCamK350, SP::gCamK434, 0x61ca5a3);
    READ_F(SP::gCamK34c, SP::gCamK434, 0x61ca5b2);
    {
        PairIF fill; pData1 = 0;
        count1 = 0;
        SP::GetPropertyAsVector2Array_006a0920(mConfig, 0x632a03b, &count1, &pData1);
        unsigned n = (unsigned)(g_016dda14.end - g_016dda14.begin);
        if ((unsigned)count1 > n) ((::V8*)&g_016dda14)->Insert8((P8*)(g_016dda14.end), count1 - n, (*(P8 const*)&(fill)));
        else ((ScriptQueueVec*)&g_016dda14)->erase((ParticleSelectEntry*)(g_016dda14.begin + count1), (ParticleSelectEntry*)g_016dda14.end);
        for (int i = 0; i < count1; ++i) {
            g_016dda14.begin[i].key = pData1[i].key;
            g_016dda14.begin[i].value = pData1[i].value * 0.017453292f;
        }
    }
    READ_FI(gGalaxyMinZoomDistance, 0.100000001f, 0x195a001);
    READ_FI(gGalaxyNearTransitionDistance, 0.200000003f, 0x62ff100);
    READ_FI(SP::gCamK37c, 1.0f, 0x5e3e315);
    READ_FI(SP::gCamK378, 10.0f, 0x62eb105);
    READ_FI(gGalaxyMaxZoomDistance, 1500.0f, 0x195a000);
    gGalaxyZoomSteps = 0; gGalaxyZoomStepCount = 0;
    SP::GetPropertyAsFloatArray((const SP::cPropertyList *)mConfig, 0x632a816, &gGalaxyZoomStepCount, &gGalaxyZoomSteps);
    READ_FI(g_016dd368, 20000.0f, 0x46bb221);
    READ_FI(g_016dd364, 2000000.0f, 0x46bb224);
    READ_FI(g_016dd360, 20000.0f, 0x632a54d);
    READ_FI(g_016dd35c, 2000000.0f, 0x632a54f);
    {
        PairIF fill; pData2 = 0;
        count2 = 0;
        SP::GetPropertyAsVector2Array_006a0920(mConfig, 0x3a8dee8, &count2, &pData2);
        unsigned n = (unsigned)(g_016dda28.end - g_016dda28.begin);
        if ((unsigned)count2 > n) ((::V8*)&g_016dda28)->Insert8((P8*)(g_016dda28.end), count2 - n, (*(P8 const*)&(fill)));
        else {
            PairIF* const oldEnd = g_016dda28.end;
            PairIF* first = g_016dda28.begin + count2;
            PairIF* last = oldEnd;
            PairIF* dst = first;
            for (PairIF* src = last; src != oldEnd; ++src, ++dst)
                *dst = *src;
            g_016dda28.eraseInline(first, last);
        }
        for (int i = 0; i < count2; ++i) {
            g_016dda28.begin[i].key = pData2[i].key;
            g_016dda28.begin[i].value = pData2[i].value * 0.017453292f;
        }
    }
    READ_FI(SP::gCamK358, SP::gCamK434, 0x61ca5b9);
    READ_FI(SP::gCamK354, SP::gCamK434, 0x61ca5d4);
}

// @ 0x01020e80
char Cam::f20e80(int msg, int* p)
{
    if (msg == 0xf62def && *(int*)((char*)p + 0x18) == 0x521d0174) {
        E((char*)this - 4)->FUN_0101fb40();
    }
    return 0;
}

struct cSPPlanetCameraMode {            // the planet camera controller's mode switch (state at +0x138)
    u8   pad00[0x6c];
    f32  mFarZoomHeight;                // +0x6c
    u8   pad70[0x88 - 0x70];
    f32  mTargetHeight;                 // +0x88
    u8   pad8c[0xcc - 0x8c];
    u8   mFlagCC;                       // +0xcc
    u8   padCD[0x138 - 0xcd];
    u32  mMode;                         // +0x138
    __forceinline void FUN_0101aea0(float dt) { reinterpret_cast<UFO*>(this)->aea0(dt); }  // 0x0101aea0
    __forceinline f32 FUN_01017bb0() { return reinterpret_cast<cSPSpacePlanetCameraController*>(this)->FUN_01017bb0(); }  // 0x01017bb0
    __forceinline void FUN_0101d130(int a, int b) { reinterpret_cast<mig_0101d130::SP::cSPSpacePlanetCameraController*>(this)->Update(a, reinterpret_cast<mig_0101d130::SP::cViewer*>(b)); }  // 0x0101d130
    __forceinline void FUN_0101ec40(int a, int b) { reinterpret_cast<S*>(this)->FUN_0101ec40(reinterpret_cast<void*>(a), reinterpret_cast<void*>(b)); }  // 0x0101ec40
    __forceinline void FUN_0101ed80(int a, int b) { reinterpret_cast<mig_0101ed80::SP::cSPSpacePlanetCameraController*>(this)->UpdateOrbit(a, reinterpret_cast<mig_0101ed80::SP::cViewer*>(b)); }  // 0x0101ed80
    void FUN_01020eb0(int percent, int arg);    // 0x01020eb0 (ret 8)
};
template <class T> static __forceinline const T& MinRef(T& a, const T& b) { return a < b ? a : b; }

// A wheel step in percent, at most 100.
static inline int ClampPercent(int percent) { return MinRef(percent, 100); }

// @ 0x01020eb0
void cSPPlanetCameraMode::FUN_01020eb0(int percent, int arg)
{
    FUN_0101aea0((float)ClampPercent(percent) * DAT_013f9428);
    int clamped = ClampPercent(percent);
    u8 timeFlag = ((cGameTimeManager*)((SP::cGameTimeManager*)::SP::GameTimeManager()))->mCachedPauseState & 1;
    if (timeFlag) {
        if (mMode == 0 || mMode == 3 || mMode == 4) {
            mFlagCC = 0;
            mMode = 2;
            mTargetHeight = mFarZoomHeight;
        }
    }
    if (!timeFlag && mMode == 2) {
        f32 height = FUN_01017bb0();
        mMode = 0;
        mTargetHeight = height;
    }
    switch (mMode) {
    case 0:
    case 3:
    case 4:
        FUN_0101d130(clamped, arg);
        break;
    case 1:
        FUN_0101ec40(clamped, arg);
        break;
    case 2:
        FUN_0101ed80(clamped, arg);
        break;
    }
}

// @ 0x01020fc0
void Cam::InitListener()
{
    char* s = (char*)this;
    E(s)->FUN_0101fb40();
    ((UFO*)s)->b0f0();
    void* edi = s ? (s + 4) : 0;
    void* ms = SP::MessageServer();
    *(void**)(s + 0x18) = ms;
    *(void**)(s + 0x1c) = edi;
    *(void**)(s + 0x20) = &DAT_01495910;
    *(u32*)(s + 0x24) = 1;
    *(u32*)(s + 0x28) = 0;
    if (ms && edi)
        ((void(__thiscall*)(void*, void*, u32))VTP(ms)[0x24 / 4])(ms, edi, 0xf62def);
}

// @ 0x01021020
void Cam::f21020()
{
    char* s = (char*)this;
    InitListener();
    int* p = (int*)(s + 0x84);
    if (*p == 0) {
        void* pman = SP::PropertyManager();
        int old = *p;
        if (old) {
            *p = 0;
            ((void(__thiscall*)(void*))VTP((void*)old)[1])((void*)old);
        }
        ((void(__thiscall*)(void*, u32, u32, void*))VTP(pman)[0x2c / 4])(
            pman, 0x1106d054, 0x2ae0c7e, p);
    }
}

// Per-type callback instances that the linker folds to one body each (ICF): AlwaysValid<T> = 0x00b1fbf0,
// ParseFloatT<T> = 0x006930b0 (ParseFloat), WriteTextFloat<T> = 0x00694fc0, ToXmlFloat<T> = 0x00acbb80.
// Retail keeps these identities distinct per row (cl only hoists a callback shared by several rows into a
// register), so each scalar row names its own instance; the type tags are placeholders for the row types.
// @ 0x013a0c40
template<typename T> bool AlwaysValid();
template<typename T> void ToXmlFloat();
template<typename T> void WriteTextFloat();
template<typename T> void ParseFloatT();
void PropTableInit_0c40()
{
    PropDesc d;
    d.name = "mScaleFactor"; d.hash = 0x3a212e6u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32;
    d.f28 = &FUN_00ac88f0; d.f2c = &ParseFloat;
    d.f30 = &FormatFloat; d.f34 = &AlwaysValid<float>;
    d.f38 = &Simulator::ToXmlFloat;
    d.offset = 0xbcu;
    g_props_0c40[0] = d;

    d.name = "mLookAtCenter"; d.hash = 0x3a212f4u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32x3;
    d.f28 = &Simulator::WriteInt32x3; d.f2c = &ParseVector3;
    d.f30 = &FormatVector3; d.f34 = &FUN_00b1fbf0;
    d.f38 = &Simulator::ToXmlInt32x3;
    d.offset = 0x8cu;
    g_props_0c40[1] = d;

    d.name = "mLookAtCurrent"; d.hash = 0x3a21303u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32x3;
    d.f28 = &Simulator::WriteInt32x3; d.f2c = &ParseVector3;
    d.f30 = &FormatVector3; d.f34 = &FUN_00b1fbf0;
    d.f38 = &Simulator::ToXmlInt32x3;
    d.offset = 0x98u;
    g_props_0c40[2] = d;

    d.name = "mLookAtVelocity"; d.hash = 0x3a21318u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32x3;
    d.f28 = &Simulator::WriteInt32x3; d.f2c = &ParseVector3;
    d.f30 = &FormatVector3; d.f34 = &FUN_00b1fbf0;
    d.f38 = &Simulator::ToXmlInt32x3;
    d.offset = 0xa4u;
    g_props_0c40[3] = d;

    d.name = "mOffsetCurrent"; d.hash = 0x3a21342u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32x3;
    d.f28 = &Simulator::WriteInt32x3; d.f2c = &ParseVector3;
    d.f30 = &FormatVector3; d.f34 = &FUN_00b1fbf0;
    d.f38 = &Simulator::ToXmlInt32x3;
    d.offset = 0x68u;
    g_props_0c40[4] = d;

    d.name = "mLastGalacticOffset"; d.hash = 0x684df08u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32x3;
    d.f28 = &Simulator::WriteInt32x3; d.f2c = &ParseVector3;
    d.f30 = &FormatVector3; d.f34 = &FUN_00b1fbf0;
    d.f38 = &Simulator::ToXmlInt32x3;
    d.offset = 0x74u;
    g_props_0c40[5] = d;

    d.name = "mZoomTarget"; d.hash = 0x3a21345u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32;
    d.f28 = &FUN_00ac88f0; d.f2c = &ParseFloatT<int>;
    d.f30 = &WriteTextFloat<int>; d.f34 = &AlwaysValid<int>;
    d.f38 = &ToXmlFloat<int>;
    d.offset = 0xb4u;
    g_props_0c40[6] = d;

    d.name = "mZoomVelocity"; d.hash = 0x3a2135bu;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32;
    d.f28 = &FUN_00ac88f0; d.f2c = &ParseFloatT<uint32_t>;
    d.f30 = &WriteTextFloat<uint32_t>; d.f34 = &AlwaysValid<uint32_t>;
    d.f38 = &ToXmlFloat<uint32_t>;
    d.offset = 0xb8u;
    g_props_0c40[7] = d;

    d.name = "mLastDeltaPhi"; d.hash = 0x22556efu;
    d.f18 = 0; d.f1c = 0;
    d.f20 = &Info_AddOffset; d.f24 = &Simulator::ReadInt32;
    d.f28 = &FUN_00ac88f0; d.f2c = &ParseFloatT<bool>;
    d.f30 = &WriteTextFloat<bool>; d.f34 = &AlwaysValid<bool>;
    d.f38 = &ToXmlFloat<bool>;
    d.offset = 0x80u;
    g_props_0c40[8] = d;
}

// globals this file uses, with the values the game starts with
namespace SP { float g_13eb1bc = -1.0f; }  // 0x013eb1bc
float g_13ebca0 = 0.0001f;  // 0x013ebca0
float g_13ec4d0 = 100.0f;  // 0x013ec4d0
float DAT_013f89b8 = -1.5258789e-05f;  // 0x013f89b8
float DAT_013f9428 = 0.001f;  // 0x013f9428
float DAT_013fdf1c = -0.30103f;  // 0x013fdf1c
u32 DAT_01495910 = 0xf62defu;  // 0x01495910
f32 g15b6d8c = 10.0f;  // 0x015b6d8c
float DAT_015b6da8 = 0.5f;  // 0x015b6da8
PropDesc g_props_0c40[11];  // 0x015b6e28
bool g_016dd3fc = false;  // 0x016dd3fc
u32 DAT_016dd444 = 0;  // 0x016dd444
u32 DAT_016dd448 = 0;  // 0x016dd448
u32 DAT_016dd44c = 0;  // 0x016dd44c
VecPairIF g_016dda14;  // 0x016dda14
VecPairIF g_016dda28;  // 0x016dda28

// Globals this file owns
float g_15b6dd4 = 1.5707964f;   // 0x015b6dd4
float g_1485544 = 3.1415927f;   // 0x015b6dd8
float g_16dd3ec;   // 0x016dd3ec
float g_16dd3f0;   // 0x016dd3f0
float g_16dd3f4;   // 0x016dd3f4
namespace mig_0101d130 {
float kSunDistance = 0.25f;   // 0x015b6dc0
bool gPlanetCamNearGroundEnable;   // 0x016dd389
bool gPlanetCamApproachFromSun;   // 0x016dd38a
bool gPlanetCamApproachUseSunDir;   // 0x016dd38b
bool gPlanetCamApproachEnable;   // 0x016dd441
float gPlanetCamTuningTolerance;   // 0x016dd3d4
float gPlanetCamTuningInRate;   // 0x016dd3d8
float gPlanetCamApproachFOV;   // 0x016dd3dc
float gPlanetCamApproachTopHeight;   // 0x016dd3e8
float gPlanetCamTuningLerpDist;   // 0x016dd404
float gPlanetCamTuningLerpRate;   // 0x016dd408
}
namespace mig_0101ed80 {
float gOrbitCamZoomRate;   // 0x016dd414
}

// At the end of the file: cl numbers the guards of static locals in file order, and an earlier place would rename the one
// in 0x0101d130.
inline f32 ToRadians(f32 degrees) { return degrees * 0.017453292f; }

// How far the camera looks down at the solar system, for a distance to it.
// @ 0x010175b0
f32 __stdcall FUN_010175b0(int context, float distance)
{
    const Table* points;
    if (context == 1) {
        const float nearest = gSolarMinZoomDistance;
        const float farthest = gSolarMaxZoomDistance;
        if (!((::Obj48*)MOPS(SP::GetActiveStarID()))->CanHavePlanets()) {
            const float t = SseClamp((distance - nearest) / (farthest - nearest), 0.0f, 1.0f);
            static float minPhi = ToRadians(5.0f);
            static float maxPhi = ToRadians(50.0f);
            return (maxPhi - minPhi) * t + minPhi;
        }
        points = &g16dda14;
    } else {
        points = &g16dda28;
    }
    const Table& curve = *points;
    const int count = (int)(curve.end - curve.begin);
    if (count > 0) {
        const float first = curve.begin[0].key;
        const float last = curve.begin[count - 1].key;
        const float at = SseClamp(distance, first, last);
        const TableEntry* before = 0;
        const TableEntry* after = 0;
        for (int i = 0; i < count; ++i) {
            const TableEntry& point = curve.begin[i];
            const float key = point.key;
            const float y = point.value;
            if (at > key) {
                if (!before || key > before->key)
                    before = &point;
            } else if (key > at) {
                if (!after || after->key > key)
                    after = &point;
            } else {
                return y;
            }
        }
        if (before && after)
            return (at - before->key) / (after->key - before->key) * (after->value - before->value) + before->value;
    }
    return 0.0f;
}
