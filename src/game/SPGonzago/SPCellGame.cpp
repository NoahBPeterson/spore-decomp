// src/game/SPGonzago/SPCellGame.cpp -- migrated from slice(s) s0137d820, s00e819b0, s00e80ba0, s00e7f630, s00e7dd90, s00e7ce10, s00e7b0a0, s00e7a190, s00e794f0, s00e777a0, s00e76880, s00e74a20, s00e73f60, s00e72430, s00e71520, s00e6e8c0, s00e6db70, s00e6cbd0, s00e6b370, s00e695f0, s00e67890, s00e66980, s00e65ad0, s00e63ac0, s00e61000, s00e5dba0, s00e5a430, s00e59640, s00e58730, s00e577a0, s00e558c0, s00e54b80, s00e52060, s00e51820, s00e4e8d0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCellGame.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/ResourceMan/Key.h"
#include "game/types.h"
#include "eastl/vector_map_search.h"
#include <intrin.h>
#include "SP/cCollisionSound.h"
#pragma intrinsic(_ReadWriteBarrier)
#include "EA/COM/IFactory.h"
#include "sse_helpers.h"
#include "SP/cObjectPool.h"
#include "map_index.h"
#include <math.h>
#include <float.h>
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cLocalInputState.h"
extern "C" void  __cdecl FUN_00f47380(void* p);             // 0x00f47380  operator delete[] (MemoryMan.cpp; the C++ spelling binds ??3 here)
#include "SP/cIApp.h"
#include "SP/cLevelGrid.h"
#include "SP/cCellGame.h"
#include "SP/cCellBinary.h"
#include "SP/cCellGlobals.h"
#include "SP/cSPCell.h"
#include "SP/cSPCellData.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/AutoRefCount.h"
#include "SP/cContact.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cCellGfx.h"
#include "SP/GameMode.h"
#include "SP/cPartGfx.h"
#include "cSPTransform.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/SwarmMath.h"
#include "EA/Swarm/cIVisualEffect.h"
#include <string.h>
#include "cSPVector3.h"
#include "SP/cCellUI.h"
#include "SP/cHealthUI.h"
#define STANDIN_CELLMISSION
#include "SPGonzago/StandInCallees.h"
#include "SP/cCollectableItems.h"
#include "SP/eCellAnimation.h"
#include "SP/cCellInteraction.h"
#include "SP/cCollisionResult.h"
// keep the canonical SP/cCellMode.h out of this TU: its SP::cCellMode would redefine the slice-local
// `namespace SP { class cCellMode { char pad0[9]; char f9, fa; int Activate(); }; }` stub that the
// landed 0x00e552f0 body (Activate) uses at +0x9/+0xa (C2011).  0x00e7d660 (OnMouseWheel) is declared on that stub too.
#define GAME_SP_CCELLMODE_H
#include "SP/cSPFluidParticles.h"
#include "SP/FluidIndex.h"
#include "SP/cCellMode.h"
#include "Simulator/Serialization.h"
#include "rw/math/vpu/Vector2.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/GonzagoSystems.h"
#include "SP/SpeciesManagerTypes.h"
#include "SPGonzago/GonzagoPhysicsHelpers.h"
#include "SPGonzago/CellCollisionParts.h"
#include "cSPTransform.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Spui/cUIHints.h"
#include "EA/Hash/HashString.h"
#include "SP/cTelemetry.h"
#include "SP/cViewer.h"
#include "SP/cRenderTargetRectID.h"
#include "types.h"
#include <xmmintrin.h>
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cVarListSerializer.h"
#include "EA/Swarm/cTransform.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::UTFWin::IWindow;
void operator delete[](void*);  // 0x00f47380
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Quat {
    Vector3 v;
    float w;
};
extern Quat kQuatIdentity;                 // 0x015a7c4c
Vector3 gCellWorldCenter;                         // 0x016b3c28 centre of the cell world (y at +4, z at +8)
char gCellIdentityRotation[36];                   // 0x016b3dac identity rotation matrix, filled at startup
// One object per retail address: each older per-slice name is a typed view of it.
extern char* gCellGame;    // 0x016b3c04  SP::cCellGame*
extern char* gspCellGfx;   // 0x016b3c08  SP::cCellGfx*
extern char* gCellUI;      // 0x016b3c0c  SP::cCellUI*
#define gspCellGame (*(CellGame**)&gCellGame)
#define gspCellGame_s00e5_9640 (*(CellGame_s00e5_9640**)&gCellGame)
#define gspCellGame_s00e5_a430 (*(cCellGameTC**)&gCellGame)
#define gspCellGame_s00e6_1000 (*(cCellGame**)&gCellGame)
#define gspCellGame_s00e6_cbd0 (*(cCellGame_s00e6_cbd0**)&gCellGame)
#define gspCellGame_s00e6_db70 (*(cCellGame_s00e6_db70**)&gCellGame)
#define gspCellGame_s00e6_e8c0 (*(cGameStub**)&gCellGame)
#define gspCellGame_s00e7_2430 (*(cCellGame_s00e7_2430**)&gCellGame)
#define gspCellGame_s00e7_3f60 (*(cCellGame_s00e7_3f60**)&gCellGame)
#define gspCellGame_s00e7_77a0 (*(cCellGame_s00e7_77a0**)&gCellGame)
#define g_16b3c04 (*(CellGame_s00e7f960**)&gCellGame)
#define gspCellGfx_s00e5_dba0 (*(cCellGfx_s00e5_dba0**)&gspCellGfx)
#define gspCellGfx_s00e6_cbd0 (*(cCellGfx_s00e6_cbd0**)&gspCellGfx)
#define gspCellGfx_s00e6_db70 (*(cCellGfx**)&gspCellGfx)
#define gspCellGfx_s00e7_3f60 (*(cCellGfx_s00e7_3f60**)&gspCellGfx)
#define gspCellCamera (*(cCellCameraState**)&gCellUI)
#define gspCellState_s00e7_77a0 (*(CellState**)&gCellUI)
#define gspCellUI (*(cCellUI_s00e7_3f60**)&gCellUI)
#define gCellWorldCenter_s00e6_db70 (*(Vector3f*)&gCellWorldCenter)
#define gCellWorldCenter_s00e7_77a0 (*(cSPVector3*)&gCellWorldCenter)
#define g_16b3c28 (*(Vec3*)&gCellWorldCenter)
#define kFallbackDir (*(Vector3*)&gCellWorldCenter)
#define gFwd_16b3c28_s00e7_94f0 (*(int*)&gCellWorldCenter.x)
#define g_16b3c28_s00e7_2430 (*(int*)&gCellWorldCenter.x)
#define gFwd_16b3c2c_s00e7_94f0 (*(int*)&gCellWorldCenter.y)
#define g_16b3c2c_s00e7_2430 (*(int*)&gCellWorldCenter.y)
#define gFwd_16b3c30_s00e7_94f0 (*(int*)&gCellWorldCenter.z)
#define g_16b3c30_s00e7_2430 (*(int*)&gCellWorldCenter.z)
#define gT_016b3c28 ((float*)&gCellWorldCenter)
#define gR_016b3c60 ((float*)&gCellWorldOrient)
#define gCellTileOrient (*(Matrix3_s00e6_db70*)gCellIdentityRotation)
#define gMatrix_016b3dac (*(float*)gCellIdentityRotation)
#define gMatrix_16b3dac gCellIdentityRotation[0]
#define g_16b3dac_s00e6_95f0 (*(uint8_t*)gCellIdentityRotation)
float gCellAxisX[3] = { 1.0f, 0.0f, 0.0f };       // 0x015a7c28 unit X axis
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
float gCellAxisY[3] = { 0.0f, 1.0f, 0.0f };       // 0x015a7c34 unit Y axis
float kQuarterPi = 0.7853981852531433f;           // 0x015a7c1c
extern float const kOne;                          // 0x01485720
extern float const kMinusOne;                     // 0x013eb1bc
float gCellAxisZ[3] = { 0.0f, 0.0f, 1.0f };       // 0x015a7c40 unit Z axis
using rw::math::vpu::Vector2;

// real definitions of the callees this file used to reach through stand-ins
#include "SPEngine/RefPtr.h"
#include "SP/cTelemetryItem.h"
struct PickSrc { void Accumulate(const PickSrc& o); };   // 0x0040ccb0
struct PartTransform { void Invert(); };                 // 0x0040efa0
struct cSPVector3;
__declspec(noalias) cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v);                 // 0x00436ce0
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v);   // 0x00449c20
float AngleBetweenNormalizedVectors(const Vector3& a, const Vector3& b, const Vector3& up);   // 0x006994a0
class cTextureManager; cTextureManager* TextureManager();                            // 0x0067dd60
class cIGraphicsSystem;
struct IEffectsT_s00628450;
void CreateEffectSafe(IEffectsT_s00628450* pEffects, unsigned int effectId, int unused, int arg);   // 0x00628450
__forceinline void CreateEffectSafe(void* world, unsigned int effectId, int unused, void* out) { CreateEffectSafe((IEffectsT_s00628450*)world, effectId, unused, (int)out); }
}
static __forceinline float AngleBetween(const float* a, const float* b, const void* up) { return SP::AngleBetweenNormalizedVectors(*(const Vector3*)a, *(const Vector3*)b, *(const Vector3*)up); }
void** CopyRefPtrRange(void** first, void** last, void** dest);                      // 0x006f43e0
namespace eastl { template <class T> struct vector_s005f_2780 { void DoDestroyValues(T* first, T* last); }; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace SP { class cMWModel_s005f_2780; }
struct VecBase { void DestroyRange(void** first, void** last); };                    // 0x0070f520
extern "C" int FUN_00e4cce0(int idx) throw(...);                                     // 0x00e4cce0
static __forceinline void ConstructHandle(void* p) { ((EngineRefPtr*)p)->EngineRefPtr::EngineRefPtr(); }   // 0x00743b50

// unnamed retail callees and globals (address in the comment)
float g_16b39b4, g_16b39b8;  // 0x016b39b4 / 0x016b39b8
extern int   g_1483c34[];           // 0x01483c34 level threshold table (stride 7 dwords)
extern int   g_1483c14[];           // 0x01483c14 level value table
extern int   g_1483e60;             // 0x01483e60 special (level 1000)
extern float g_01550adc, g_01550af0, g_01550aec, g_01550ae0, g_01550ae4;
int g_166c004; extern int g_1550a84, g_01550ad8;
float g_16b3bf0, g_16b3bec;
float g_16b3be8, g_16b3be4, g_16b3be0;
int   g_16b3bfc, g_16b3bf8, g_16b3bf4;
namespace SP { class cCellInteraction; }
static bool FUN_00e7ba30(SP::cCellInteraction* m, float t);   // 0x00e7ba30

// ---- items of slice s00e4e8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** Vt(void* p) { return *(void***)p; }
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
void* operator_new__(void* dst, int v, int n);          // 0x011e073e (operator new[])
// The point SP::SampleAdvectMaps returns.
struct AdvectPoint_s00e56d40 { float x, y, z; };
typedef void* (__cdecl* SampleAdvectMaps_s00e56d40)(void* out, void* v);
namespace SP { AdvectPoint_s00e56d40 SampleAdvectMaps(float* v); }                     // 0x00e56d40
struct cEditorCreature_s00a0_4ce0 { void FUN_00a04ce0(int a); };
struct cEditorCreature_s00a0_4d00 { void FUN_00a04d00(int a); };
struct cTriggerMgr { int PostTrigger(int a, int b, int c, unsigned int* d, int e, int f); };   // 0x00ae0930
struct Screen { void setModal(int v); };   // 0x00ad7e40
struct Sim { void goExit(); void goStop(); };             // 0x00ad7df0, 0x00ad7dc0
// ---- items of slice s00e4e8d0 end

// ---- items of slice s00e51820 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float  gHalf_1471064, gQuarter_13eb8a0,
              gEighth_1486d94, gSixteenth_13f115c, g32nd_140e964;
extern "C" void  __cdecl SP_FluidParticlesSampleVelMagnitude(void* fluid, float* out); // 0xe4e590
extern "C" float* __cdecl SP_FluidParticlesSampleVelocity(float* out, void* fluid, float* in); // 0xe4e3c0
struct CellList : cObjectPool {
  int   Head() { return Alloc(); }
  char* Find(int id) { return (char*)At(id); }
};
// ---- items of slice s00e51820 end

// ---- items of slice s00e52060 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00e11e073e(void*, int, unsigned);   // memset thunk @0x11e073e
namespace SP { float __cdecl GetCellTableProperty(unsigned key, float v); }    // tuned-curve lookup
namespace SP { void* __cdecl GlobalsGet(void* guard); }              // guard -> config block
extern unsigned g_016b3c84;
extern const float g_1485378;
#pragma auto_inline(off)
struct cGuard16 { void* p; cGuard16(); ~cGuard16(); };           // ctor @0x743b50, dtor @0xe82130
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
// Float triple with the arithmetic the cell code uses (the copies go field by field, like retail).
struct Vector3f {
    float x, y, z;
    Vector3f() {}
    Vector3f(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3f operator+(const Vector3f& v) const { return Vector3f(x + v.x, y + v.y, z + v.z); }
    Vector3f operator-(const Vector3f& v) const { return Vector3f(x - v.x, y - v.y, z - v.z); }
    Vector3f operator*(float f) const { return Vector3f(x * f, y * f, z * f); }
    Vector3f& operator-=(const Vector3f& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    Vector3f& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
// cSPObjectPoolT<T, N>: the real cObjectPool with the handle lookups as this file calls them.
struct cCellPool : cObjectPool {
    char* GetSafe(int id) { return (char*)cObjectPool::Get(id); }           // null when the handle is stale
    struct cCell* GetCell(int handle) { return (cCell*)GetSafe(handle); }   // inlined in retail; name inferred
    char* Get(int id) { return (char*)At(id); }
    int   Begin();           // 0x00e31100
    void  Reset() { Destroy(); }
};
// 0x00e66980 is unmatched; it keeps main's text and this pool view
struct Pool_s00e6_6980 : cObjectPool {
    int   Begin();            // 0x00e31100
    void* Next(int* it) { return cObjectPool::Next(it); }
    void* GetSafe(int h) { return cObjectPool::Get(h); }
    void* Get(int h) { return cObjectPool::At(h); }
    int   Alloc() { return cObjectPool::Alloc(); }
    void  Free(int h) { cObjectPool::Free(h); }
    void  Reset() { cObjectPool::Destroy(); }
};
char* gCellGame;          // 0x016b3c04  SP::cCellGame*
char* gCellUI;            // 0x016b3c0c  SP::cCellUI*
struct cPart {
    uint8_t active;       // 0x00
    uint8_t pad0[3];
    int     type;         // 0x04
    Vec3    pos;          // 0x08
    uint32_t pad1[9];     // 0x14
    float   radius;       // 0x38
    uint32_t pad2[3];     // 0x3c
};
struct cCellStats {
    uint32_t pad0[0x481];       // 0x0000 .. 0x1204
    int     counts[13];         // 0x1204: parts per type (active counts double)
    Vec3    center;             // 0x1238
    float   maxDist;            // 0x1244
    uint8_t flag1248;           // 0x1248
    uint8_t pad1249[3];
    float   val124c;            // 0x124c
    uint8_t flag1250;           // 0x1250
    uint8_t flag1251;           // 0x1251
    uint8_t pad1252[2];
    int     mask1254;           // 0x1254
    float   val1258;            // 0x1258
    float   val125c;            // 0x125c
    float   val1260;            // 0x1260
    float   val1264;            // 0x1264
    float   val1268;            // 0x1268
    int     val126c;            // 0x126c
    float   val1270;            // 0x1270
    int     numPicks;           // 0x1274
    int     picks[3];           // 0x1278
    int     val1284;            // 0x1284
    int     val1288;            // 0x1288
    int     nearestIdx;         // 0x128c
};
// RoundToInt: the vetted SseRoundToInt in sse_helpers.h

static inline const int& MinI(const int& a, const int& b) { return (b < a) ? b : a; }
static inline const float& MaxF(const float& a, const float& b) { return (a < b) ? b : a; }
// ---- items of slice s00e52060 end

// ---- items of slice s00e54b80 begin (TODO(rewrite): local stubs, replace by canonical classes)
char g_16b3c00 = 0;             // 0x016b3c00
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }                                   // 0x0067dd40
void  FUN_007c4be0(void* self, void* p, int b);         // 0x007c4be0
void  FUN_007c3c50(int v);                              // 0x007c3c50
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
__forceinline void* SPUIHelpers_GetLayoutManager() { return SPUIHelpers::GetLayoutManager(); }                   // 0x00805070
void  FUN_00e3e350(int a, void* b, int c);              // 0x00e3e350
void  cLocalInputState_Reset(void* self);               // 0x00697980
void  cUIMissionCardPanel_Refresh(void* self);          // 0x00e17df0
void  FUN_00e4f550();                                  // 0x00e4f550 (cell tuning init)
// ---- items of slice s00e54b80 end

// declared here for FUN_00e61630; defined below
void SP_sActivateGfx();  // 0x00e55120 (stays in the slice: not this object's)

// ---- items of slice s00e558c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { struct cLayoutOwner; bool __cdecl FUN_00e83380(cLayoutOwner* pOwner, unsigned int id, float* out);
__forceinline bool GetAnimationDeformData(void* p, unsigned int id, float* out) { return FUN_00e83380((cLayoutOwner*)p, id, out); } }
float FUN_00e503a0(int which);                  // 0x00e503a0
extern "C" float g_15a853c = -200.0f;      // DAT_015a853c
extern "C" float g_14854c8 = 2.2f;      // DAT_014854c8 (2.2f)
struct SomeObj { void* Lookup(); };     // 0xe51900
int g_16b3c10 = 0;       // 0x16b3c10
extern "C" double __cdecl FUN_00e513d0(int, int, float, int, int);
extern "C" int    __cdecl SP_sGetSourceLevel();
float __cdecl FUN_01041cd0(float a, float b, float c);              // 0x01041cd0
float __cdecl FUN_01041cd0(float a, float b, float c);              // 0x01041cd0 where c lies between a and b, 0..1
struct CurveKey { float x, y; };                                    // key of the curve 0x00e56700 reads
namespace SP { void   __cdecl sSetPause(int, int); }
extern "C" float  __cdecl sqrtf(float);
extern float const kOne;      // 0x01485720
struct cSPUILayout_s00e5_58c0 : cSPUILayout {
};
// ---- items of slice s00e558c0 end

// ---- items of slice s00e577a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
char* gspCellGfx;    // 0x016b3c08  SP::cCellGfx*
extern const float kVectorEpsilon, gkSettleTime;
namespace SP { extern const float kFlTwo, kFlFour, kEffectFade; }
extern const float kDirectionEpsilon;      // 2^-16
extern float kColourScale, gCellSixth, gk_1471064;
extern float gAngleUnit;                   // 0x015a7c24  pi
extern float gCellTwoPi;                   // 0x016b3dd0
extern float gCellAxisZ[3];                // 0x015a7c40
extern float kLevelSize[];                 // 0x01483bd0
extern const float kf1485378;   // 0.0f
extern const float kf1485720;   // 1.0f
extern const float g_1488874;   // 0.1f
extern const float kf14007f4;   // 15.0f
extern const float kf13ebc5c;   // 25.0f
extern const float kf15a7c28, kf15a7c2c, kf15a7c30;   // forward axes
// reference axis: gCellAxisY, defined above
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct CellPool : cObjectPool { char* Get(unsigned int id) { return (char*)cObjectPool::Get(id); } };
struct ResMap : cObjectPool { void* Find(unsigned int id) { return At(id); } };
struct CellMessageKey {                 // a resource key as the message helper takes it; the empty key is all zero
    uint32_t mInstance, mType, mGroup;
    CellMessageKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct cCellSerializableData {
    char pad00[0x10];
    uint32_t mCreatureKey[3];            // 0x10
    int mLevel;                          // 0x1c
    int mField20, mField24, mField28;    // 0x20
    int mField2c;                        // 0x2c
    char pad30[0x34 - 0x30];
    int mSlotStates[13];                 // 0x34
    bool mField68, mField69;             // 0x68
    char pad6a[0x6c - 0x6a];
    int mCellsKilled;                    // 0x6c
    int mDeaths;                         // 0x70
    int mTime;                           // 0x74
    char pad78[0x7c - 0x78];
    int mMode;                           // 0x7c
    char pad80[0x90 - 0x80];
    struct LevelProgress {
        int state;                       // 0x90
        int count;                       // 0x94
        int field98;                     // 0x98
        float timer;                     // 0x9c
    } mProgress;
};
struct cCellRecordBlock;
struct CreatureDefinitionMap : MapIndex::Map<int, cCellRecordBlock> {
    Iterator find(const int& id);        // 0x00e39fb0
    const MapIndex::NodeBase* end() const { return &mAnchor; }
};
// The cell game singleton (SP::cCellGame), retail offsets; only the members the code below names.
struct CellGame {
    void* mpAdvectMap;                   // 0x00
    char pad4[0x1c - 4];
    union { CellPool mCells; cCellPool mCellPool; };   // 0x1c
    cCellPool mGridSquares;            // 0x38
    cCellPool mInteractions;           // 0x54
    CreatureDefinitionMap mCreatureDefinitions;   // 0x70 by creature id
    char pad84[0x8c - 0x84];
    cCellPool mAttachments;            // 0x8c
    cCellPool mContacts;               // 0xa8
    cCellPool mContactRecords;         // 0xc4
    void* mContactLookup[2];             // 0xe0  the pairs of a fixed vector_map
    char pad0e8[0x40fc - 0xe8];
    int midPlayerCell;                   // 0x40fc
    int mField_4100;                     // 0x4100
    void* mpSAP;                         // 0x4104
    void* mpFluidParticles;              // 0x4108
    bool mbEditor;                       // 0x410c
    int mEditorParam;                    // 0x4110
    char pad4114[0x411c - 0x4114];
    int mAvatarCellIndex;                // 0x411c
    char pad4120[0x4128 - 0x4120];
    void* mActiveBlocks[2];              // 0x4128  the pairs of a fixed vector_map
    char pad4130[0x514c - 0x4130];
    float mCellSize;                     // 0x514c
    char pad5150[0x5158 - 0x5150];
    int mState;                          // 0x5158
    int mbPaused;                        // 0x515c
    int mUpdateCount;                    // 0x5160
    char* mpCollectibles;                // 0x5164
    bool mbTutorial;                     // 0x5168
    bool mbLeaving;                      // 0x5169
    char pad516a[0x516c - 0x516a];
    int mCameraCell;                     // 0x516c
    char mRandomCreatureKeys[0x18];      // 0x5170  an eastl::map
    char pad5188[0x518c - 0x5188];
    bool mField_518c;                    // 0x518c
    cCellSerializableData* mpSerializableData;   // 0x5190
    int mDeathInteraction;               // 0x5194
    char pad5198[0x51b0 - 0x5198];
    int mPendingCell;                    // 0x51b0  the cell the mission is about; for Escape, the one to get away from
    int mPendingSlot;                    // 0x51b4  mission slot, -1 none, 3 Escape
    float mPendingTimer;                 // 0x51b8  time left
    float mEscapeDelay;                  // 0x51bc
    char pad51c0[0x51cc - 0x51c0];
    float mMissionTimer51cc;             // 0x51cc
    float mMissionTimer51d0;             // 0x51d0
    char pad51d4[0x51d8 - 0x51d4];
    bool mbReloadLevel;                  // 0x51d8
    bool mbHatchOnReload;                // 0x51d9
    char pad51da[0x51db - 0x51da];
    bool mbField_51db;                   // 0x51db
    bool mbField_51dc;
    char pad51dd[0x51e0 - 0x51dd];
    int mEndState;                       // 0x51e0  0 running, 1 finished, 2 quit

    cCellPool& Cells() { return mCellPool; }
    cCellPool& GridSquares() { return mGridSquares; }
    cCellPool& Interactions() { return mInteractions; }
};
void __fastcall FUN_00e82130(int* it);
static __forceinline void ReleaseHandle(void* handle) { FUN_00e82130((int*)handle); }
void __fastcall FUN_00e82130(int* it);      // 0x00e82130
struct ObjHolder {
    __forceinline void Init() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }       // 0x00743b50
    __forceinline void Cleanup() { ReleaseHandle(this); }    // 0x00e82130
};
extern "C" void* FUN_00e4cc40(int id, void* out);           // 0x00e4cc40
namespace SP { __forceinline void* ResourceGetFromHandle(const int& id, void* out) { return FUN_00e4cc40(id, out); } }
namespace SP { int   sGetSizeRatioToScreen(int cell); }
extern "C" int   FUN_00e83470(void* a, int b) throw(...);
void  FUN_00e50680(int handle, int idx);                // 0x00e50680
namespace SP { void  sSetFadeOrVisible(void* w, float v); }
namespace SP { void  sGetScreenPosition(float* a, float* b, float* c); }
float FUN_005a6e00(float v);                           // Clamp01
namespace SP { void  sDestroyHealthUI(int cell); }
namespace SP { char  sIsAlive(void* p); }
struct cSPUILayout_s00e5_77a0 : cSPUILayout {
};
struct ConfigMgr {
  PV8 PV4
  virtual int Query(unsigned int id);     // 0x30
};
__declspec(noinline) char* FUN_00e52910(int param_1) {
  int iVar1 = *(int*)(*(int*)(gCellGame + 0x5190) + 0x7c);
  char* p;
  if (iVar1 == 0) {
    p = (char*)(param_1 + 0x248);
  } else {
    if (iVar1 != 2) return (char*)(param_1 + 0xe0);
    p = (char*)(param_1 + 0x194);
  }
  if (*(int*)p == -1) p = (char*)(param_1 + 0xe0);
  return p;
}
// ---- items of slice s00e577a0 end

// declared here for FUN_00e61630; defined below
void FUN_00e57ec0(int param_1);  // 0x00e57ec0 (stays in the slice: not this object's)

// ---- items of slice s00e58730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int gLvlTableA[6] = { 1328730206, 1343554297, 1356825718, 1074389570, 128, 128 };            // 0x01483c14, stride 7 dwords
extern "C" int gLvlTableB[139] = { 0, 0, 1065353216, 1065353216, 489603236, 0, 1, 50, 5, 1071476900, 1065353216, 489603236, 0, 2, 100, 10, 1077936128, 1077936128, 489603236, 0, 2, 150, 13, 1084647014, 1077936128, 489603236, 0, 3, 200, 16, 1092616192, 1092616192, 489603237, 1048576000, 3, 250, 19, 1099589222, 1092616192, 489603237, 1048576000, 4, 300, 22, 1106247680, 1106247680, 489603237, 1048576000, 4, 350, 25, 1112539136, 1106247680, 489603237, 1048576000, 5, 400, 28, 1120403456, 1120403456, 489603238, 1056964608, 5, 450, 31, 1127022592, 1120403456, 489603238, 1056964608, 6, 500, 34, 1133903872, 1133903872, 489603238, 1056964608, 6, 550, 37, 1140981760, 1133903872, 489603238, 1056964608, 7, 600, 40, 1148846080, 1148846080, 489603239, 1061158912, 7, 650, 43, 1155022848, 1148846080, 489603239, 1061158912, 8, 700, 46, 1161527296, 1161527296, 489603239, 1061158912, 8, 750, 49, 1168277504, 1161527296, 489603239, 1061158912, 9, 800, 52, 1176256512, 1176256512, 489603232, 1065353216, 9, 850, 55, 1183262720, 1176256512, 489603232, 1065353216, 10, 900, 58, 1189765120, 1189765120, 489603232, 1065353216, 10, 950, 61, 1196105728, 1189765120, 489603232, 1065353216 };            // 0x01483c34
extern "C" int   gLvlTable1000[];         // 0x01483e60
extern "C" float k1488874 = 0.1f;                // 0x01488874  0.1f
#define G gCellGame
static inline cCellPool& CellsPool() { return *(cCellPool*)(G + 0x1c); }
static inline cCellPool& SecPool()   { return *(cCellPool*)(G + 0x8c); }
struct Ref {
  void* p;
  __forceinline void Init() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }      // 0x00743b50
  __forceinline void Release() { ReleaseHandle(this); }   // 0x00e82130
};
static inline int* LevelEntry(int level) {
  if (level == 1000) return gLvlTable1000;
  int i = 0;
  if (level >= 0) {
    int* p = gLvlTableB;
    do { p += 7; ++i; } while (level >= *p);
  }
  return &gLvlTableA[i * 7];
}
// ---- items of slice s00e58730 end

// declared here for FUN_00e61630; defined below
float FUN_00e58b60(float a, float b);  // 0x00e58b60

// ---- items of slice s00e59640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kPointThree;  // 0.3f
extern const float kf1477fc0;  // 300.0f
float gCellNegAxisY[3];                    // 0x016b4434 -gCellAxisY, built on first use
int   gCellNegAxisYSet;                    // 0x016b4440 bit 0: gCellNegAxisY is built
extern const float gExtentXMin;  // 0x016b3c88
extern const float gExtentYMin;  // 0x016b3c8c
extern const float gExtentXMax;  // 0x016b3c94
extern const float gExtentYMax;  // 0x016b3c98
struct CellGame_s00e5_9640 { char pad0[0x1c]; cCellPool mCells; };
void  FUN_00e57a10(void* cell, int x);             // 0x00e57a10
float FUN_00e51720(int idx);                        // 0x00e51720
static void FUN_00e4fac0(char* self, int* table);   // 0x00e4fac0
extern "C" void  FUN_00e84600(int, int, char, void*, float, char, int, int) throw(...);  // 0x00e84600
void* __cdecl memset_thunk(void* p, int v, unsigned n);// 0x011e073e
static bool FUN_00e50620(int effects, int key, int value);
namespace SP { int   StaticResourceHandle(int a) throw(...); }                          // 0x00e4cce0
namespace SP { void  sPositionToAdvectCoords(float, float*, int*, int*); }      // 0x00e56c30
struct CellSub { int Level(); };                    // 0x00e51430  thiscall
extern "C" void  __cdecl FluidParticlesUpdate(void* p, float t) throw(...);// 0x00e4ebe0
#define GAME_P (*(char**)(gCellGame + 0x5190))
struct CbRec {
  char pad0[4];
  bool (*fn)(void* self, float x);  // +0x4
  char done;                        // +0x8
  char pad9[0x28 - 9];
  int  id;                          // +0x28
};
// ---- items of slice s00e59640 end

// ---- items of slice s00e5a430 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kLevelSize[17] = { 10.0f, 30.0f, 100.0f, 300.0f, 1000.0f, 3000.0f, 10000.0f, 30000.0f, 100000.0f, 300000.0f, 1e+06f, 3e+06f, 1e+07f, 3e+07f, 1e+08f, 3e+08f, 1e+09f };                                      // 0x01483bd0, one float per level
struct cCellGameTC { char pad[0x514c]; float mLevelScale; };   // only the field this function reads
namespace SP {
// RoundToInt_s00e5_a430: the vetted SseRoundToInt in sse_helpers.h

}
namespace SP {
__forceinline uint32_t WrapTexCoord(int v) {
    uint32_t u = (uint32_t)v & 0x8000007fu;
    if ((int)u < 0) u = (u - 1 | 0xffffff80u) + 1;
    return u;
}
}
// ---- items of slice s00e5a430 end

// ---- items of slice s00e5dba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void*, int, unsigned int);
#define VPAD(n) virtual void vpad##n()
struct IRefObj {
    virtual int AddRef();    // +0x00
    virtual int Release();   // +0x04
};
template <class T> struct ARC {
    T* mp;
    ARC& operator=(T* p)
    {
        T* old = mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
    void Reset()
    {
        T* old = mp;
        if (old) {
            mp = 0;
            old->Release();
        }
    }
};
struct ILight : IRefObj {
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
    virtual void SetEnvironment(uint32_t id);                             // +0x30
};
struct ILightingManager {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
    virtual ILight* GetLightRig(uint32_t id, int a, int b);               // +0x18
};
struct IApp {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
    virtual int GetWindowWidth();                                         // +0x50
    VPAD(21);
    virtual int GetWindowHeight();                                        // +0x58
};
struct ICamera : IRefObj {
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
VPAD(22);
VPAD(23);
VPAD(24);
VPAD(25);
VPAD(26);
VPAD(27);
VPAD(28);
VPAD(29);
VPAD(30);
VPAD(31);
VPAD(32);
    virtual void SetViewport(int a, int b);                               // +0x84 (index 33)
};
struct IEffectsWorld : IRefObj {
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
    virtual void AttachCamera(ICamera* camera);                            // +0x1c
};
struct IEffectsManager {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
    virtual IEffectsWorld* CreateWorld(uint32_t id, const char* name);     // +0x4c
};
struct IModelWorld : IRefObj {
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
VPAD(22);
VPAD(23);
VPAD(24);
VPAD(25);
VPAD(26);
VPAD(27);
VPAD(28);
VPAD(29);
VPAD(30);
VPAD(31);
VPAD(32);
VPAD(33);
VPAD(34);
VPAD(35);
VPAD(36);
VPAD(37);
VPAD(38);
VPAD(39);
VPAD(40);
VPAD(41);
VPAD(42);
VPAD(43);
VPAD(44);
VPAD(45);
VPAD(46);
    virtual void SetFarClip(float f);                                      // +0xbc (index 47)
VPAD(48);
VPAD(49);
VPAD(50);
VPAD(51);
VPAD(52);
VPAD(53);
VPAD(54);
VPAD(55);
VPAD(56);
VPAD(57);
VPAD(58);
VPAD(59);
VPAD(60);
VPAD(61);
VPAD(62);
VPAD(63);
VPAD(64);
VPAD(65);
VPAD(66);
VPAD(67);
VPAD(68);
VPAD(69);
VPAD(70);
VPAD(71);
VPAD(72);
VPAD(73);
VPAD(74);
VPAD(75);
VPAD(76);
VPAD(77);
VPAD(78);
VPAD(79);
    virtual void SetLighting(ILight* light, int a, int b);                 // +0x140 (index 80)
};
struct IModelManager {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
    virtual IModelWorld* CreateWorld(uint32_t id, const char* name, int flags);   // +0x14
};
struct ILayer : IRefObj {
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
    virtual void AddEffectsWorld(IEffectsWorld* world);                    // +0x18
    virtual void AddModelWorld(IModelWorld* world, int a, int b, int c, int d);   // +0x1c
};
struct ILayerManager {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
    virtual ILayer* GetLayer(const wchar_t* name);                         // +0x20
};
struct cViewerPhysics { void Init(int flag); };                            // 0x007c4dd0 (global 0x016b42b8)
cViewerPhysics gEditorPhysicsWorld;                                 // 0x016b42b8
struct EffectSlots {
    uint32_t s[4];
};
struct cCellViewport : cCellPool {
    uint32_t pad[(0x161a0 - 0x168 - sizeof(cCellPool)) / 4];
};                         // Init inherited from cCellPool (0x00b72080, ret 8)
struct cCellGfx_s00e5_dba0 {
    uint32_t pad000[0x4c / 4];
    float mScale;                                // +0x04c
    uint32_t pad050[(0x15c - 0x50) / 4];
    ARC<IRefObj> mpSkyboxEffect;                 // +0x15c
    uint32_t pad160[(0x168 - 0x160) / 4];
    cCellViewport mViewport;                     // +0x168 .. 0x161a0
    ARC<ILight> mpLighting;                      // +0x161a0
    ARC<ICamera> mpBeachCamera;                  // +0x161a4
    ARC<IModelWorld> mpBeachModels;              // +0x161a8
    ARC<IEffectsWorld> mpBeachEffects;           // +0x161ac
    ARC<ICamera> mpSkyCamera;                    // +0x161b0
    ARC<IEffectsWorld> mpSkyEffects;             // +0x161b4
    ARC<ICamera> mpBackCamera;                   // +0x161b8
    ARC<IEffectsWorld> mpBackEffects;            // +0x161bc
    ARC<IModelWorld> mpBackModels;               // +0x161c0
    ARC<ILayer> mpBackLayer;                     // +0x161c4
    ARC<IEffectsWorld> mpMainEffects;            // +0x161c8
    ARC<IModelWorld> mpMainModels;               // +0x161cc
    ARC<ILayer> mpMainLayer;                     // +0x161d0
    ARC<IEffectsWorld> mpFgEffects;              // +0x161d4
    ARC<ICamera> mpFgCamera;                     // +0x161d8
    uint32_t pad161dc[(0x161f0 - 0x161dc) / 4];
    uint32_t mEffectCount;                       // +0x161f0
    EffectSlots mEffectSlots;                    // +0x161f4
    uint8_t mFlag16204;                          // +0x16204
    uint8_t mFlag16205;                          // +0x16205
};
namespace SP { class cIApp; class cIConfigManager; class cILightingManager; class cIModelManager; cIConfigManager* ConfigManager(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP {
cILightingManager* __cdecl LightingManager();                               // 0x0067dd90
}
namespace SP {
cIApp*             __cdecl App();                                           // 0x0067dd10
}
namespace SP {
EA::Swarm::cIEffectsManager*  __cdecl EffectsManager();                                // 0x0067ddd0
}
namespace SP {
cIModelManager*    __cdecl ModelManager();                                  // 0x0067dd80
}
namespace SP {
ILayerManager*    __cdecl LayerManager();                                  // 0x0067cb20
}
namespace SP {
extern "C" ICamera*          __cdecl GetLayerCamera(int layer) throw(...);                       // 0x00e82730
}
namespace SP {
__forceinline void CreateEffectSafe(IEffectsWorld* world, uint32_t effectId, int a, ARC<IRefObj>* out) { SP::CreateEffectSafe(world, effectId, a, out); }   // 0x00628450
}
// ---- items of slice s00e5dba0 end

// ---- items of slice s00e61000 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gCellTwoPi;                        // 0x016b3dd0, 2*pi, set at startup
extern float const kOne;      // 0x01485720
float g_1485548 = 1.5f;
int   __cdecl FUN_00e5c9d0(void);                                               // 0x00e5c9d0
namespace SP { void  __cdecl TranslateCellToCreature(void*, int, int, int); }                               // 0x00e83910
void  __cdecl FUN_00e828c0(void);                                               // 0x00e828c0
int   __cdecl FUN_00e82970(void);                                               // 0x00e82970
struct CellAbilityPosition { int x, y, z; };
extern "C" int* FUN_00e82920(int* position) throw(...);                                              // 0x00e82920
extern "C" void FUN_00e82ce0(void* p) throw(...);                                              // 0x00e82ce0
extern "C" void* __cdecl Matrix33FromAxisAngle(void* out, const void* axis, float angle);   // 0x00453b20 (returns the matrix through `out`)
void  __fastcall FUN_00e82130(int* it);                                          // 0x00e82130
typedef rw::math::fpu::Matrix33Template<float,0> Matrix33;
struct cSPTransform_s00e6_1000 {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    float          mTranslation[3];     // +0x04
    float          mScale;              // +0x10
    Matrix33       mRotation;           // +0x14
    cSPTransform_s00e6_1000()
    {
        mFlags = 0;
        mModificationCount = 0;
        mTranslation[0] = gCellWorldCenter.x;
        mTranslation[1] = gCellWorldCenter.y;
        mTranslation[2] = gCellWorldCenter.z;
        mScale = kOne;
        mRotation.Assign(*(const Matrix33*)gCellIdentityRotation);
    }
    cSPTransform_s00e6_1000(const cSPTransform_s00e6_1000& o)
    {
        mFlags = o.mFlags;
        mModificationCount = o.mModificationCount;
        mTranslation[0] = o.mTranslation[0];
        mTranslation[1] = o.mTranslation[1];
        mTranslation[2] = o.mTranslation[2];
        mScale = o.mScale;
        mRotation = o.mRotation;
    }
    cSPTransform_s00e6_1000& operator=(const cSPTransform_s00e6_1000&);   // 0x00537dc0 (out of line)
};
struct CellObj5190;
struct Sub10 { char pad[0xc]; };
struct CellObj5190 {
    char            pad0[0xc];
    int             field_0c;        // +0x0c
    Sub10           sub10;           // +0x10
    int             field_1c;        // +0x1c (level)
    int             field_20;        // +0x20
    int             field_24;        // +0x24
    int             field_28;        // +0x28
    int             field_2c;        // +0x2c
    char            pad30[0xb4];
    int             field_e4;        // +0xe4
    bool            field_e8;        // +0xe8
};
struct cCellGame {
    char            pad0[0x40fc];
    unsigned int    midPlayerCell;   // +0x40fc
    char            pad4100[0x1c];
    int             field_411c;      // +0x411c
    char            pad4120[0x1044]; // 0x4120 .. 0x5164
    int             field_5164;      // +0x5164
    char            field_5168;      // +0x5168
    char            pad5169[0x27];
    CellObj5190*    field_5190;      // +0x5190
    char            pad5194[0x46];
    char            field_51da;      // +0x51da
};
void FUN_00e611b0(void);
void* operator new(unsigned, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct B1 { virtual void b1(); };
struct B2 { virtual void b2(); };
struct CellAbility : B1, B2 {
    int  f08;
    int  f0c;
    int  f10, f14, f18;
    int  f1c, f20, f24, f28;
    int  f2c;
    int  f30;
    char o34[0x68 - 0x34];
    char b68, b69;
    int  f6c, f70, f74;
    union {
        char o78[0x80 - 0x78];
        struct { int f78, f7c; };
    };
    int  f80;
    char buf80[0x60];
    char b_e0, b_e1, b_e2;
    char pad_e3;
    int  f_e4;
    char b_e8, b_e9;
    char pad_ea[0xec - 0xea];
};
// GmeRefCount-style base at +4: its own vtable, then the reference count.
struct SaveGameRefCount {
    SaveGameRefCount() : mnRefCount(0) {}
    virtual void rc0();
    int mnRefCount;
};
struct SaveGameObj : B1, SaveGameRefCount {
    int pad0c;
    struct Triple {
        int a, b, c;
        Triple() : a(0), b(0), c(0) {}
    } f10;
    char pad1c[0xec - 0x1c];
    SaveGameObj() {}
};
// ---- items of slice s00e61000 end

// declared here for FUN_00e61630; defined below
__declspec(noinline) CellAbility* FUN_00e61550();  // 0x00e61550

// ---- items of slice s00e63ac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl sPartIntersectTarget(void*, void*, void*);                 // 0xe63480
extern "C" void  __cdecl FUN_00e627a0(int);
void FUN_00e5bd30(cSPTransform* t);                                     // 0x00e5bd30
__forceinline int EA_Hash_FNV1_String8(const char* p, uint32_t h, int c) { return EA::Hash::FNV1_String8(p, h, c); }          // 0x932e80
extern "C" void* __cdecl FUN_0099efa0(void*, void*, void*);
extern "C" void* __cdecl FUN_00e5c860(void*, void*, void*);
void* __cdecl operator new[](unsigned int, const char*, int, unsigned int, const char*, int);
extern "C" void  __cdecl operator_delete(void*);                                    // 0xf47380
struct cSPMatrix3_s00e6_3ac0 { float m[9]; };
struct cSPTransform_s00e6_3ac0 {                 // size 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3 mTranslation;          // +0x4
    float mScale;                     // +0x10
    cSPMatrix3_s00e6_3ac0 mRotation;             // +0x14
    __forceinline cSPTransform_s00e6_3ac0* AssignTransform(const cSPTransform_s00e6_3ac0* src) { *(cSPTransform*)this = *(const cSPTransform*)src; return this; }   // 0x00537dc0
};
struct RefObj {
    virtual int AddRef();
    virtual int Release();
virtual int v2();
virtual int v3();
virtual int v4();
virtual int v5();
virtual int v6();
virtual int v7();
virtual int v8();
virtual int v9();
virtual int v10();
virtual int v11();
virtual int v12();
virtual int v13();
virtual int v14();
virtual int v15();
virtual int v16();
virtual int v17();
virtual int v18();
virtual int v19();
virtual int v20();
virtual int v21();
virtual int v22();
virtual int v23();
};
struct VObj {
virtual int v00();
virtual int v01();
virtual int v02(int arg);
virtual int v03(int arg);
virtual int v04();
virtual int v05();
virtual int v06();
virtual int v07();
virtual int v08();
virtual int v09();
virtual int v10();
virtual int v11();
virtual int v12();
virtual int v13();
virtual int v14();
virtual int v15();
virtual int v16();
virtual int v17();
virtual int v18();
virtual int v19();
virtual int v20();
virtual int v21();
virtual int v22();
};
struct IRef;
extern "C" IRef* __cdecl FUN_00e61550_s00e6_3ac0();
#define CG(off) (*(void**)(gCellGame + (off)))
struct Cell;                          // {cSPTransform m0; cSPTransform m1; void* mpPart;} size 0x74
struct CellArray { Cell* begin; Cell* end; Cell* cap; };
struct IRef { virtual int AddRef(); virtual int Release(); };
struct AutoRef {
    IRef* mpObject;
    AutoRef& operator=(IRef* p) {
        if (p != mpObject) {
            IRef* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
AutoRef gCellXformSink;
struct PairIU { int a; uint32_t b; };
struct FixedVec8 {
    PairIU* mpBegin;
    PairIU* mpEnd;
    PairIU* mpCapacity;
    uint32_t mOverflowAllocator;
    PairIU* mpPoolBegin;
    void DoInsertValue(PairIU* position, const PairIU& value);
};
struct SoundElem {
    SoundElem& CopyFrom(const SoundElem& o);    // out-of-line at 0xe5c7d0 (thiscall, ret 4)
    uint32_t f0, f4, f8, fC, f10;
    float    f14, f18, f1c;
    unsigned char f20;
    uint32_t f24, f28;
};
struct FixedVec44 {
    SoundElem* mpBegin;
    SoundElem* mpEnd;
    SoundElem* mpCapacity;
    uint32_t mOverflowAllocator;
    SoundElem* mpPoolBegin;
    void DoInsertValue(SoundElem* position, const SoundElem& value);
};
struct FmtObj {
virtual int v00();
virtual int v01();
virtual int v02();
virtual int v03();
virtual int v04();
virtual int v05();
virtual int v06();
virtual int v07();
virtual int v08();
virtual int v09();
virtual int v10();
virtual int v11();
virtual int v12();
virtual int v13();
virtual int v14();
virtual int v15();
virtual int v16();
virtual int v17();
virtual int v18();
virtual int v19();
virtual int v20();
virtual int v21();
virtual int v22();
    uint8_t pad[0x8c];
    int mState;   // +0x90
    void Format(wchar_t* buf);
};
struct VecInsert44 {
    SoundElem* mpBegin;
    SoundElem* mpEnd;
    SoundElem* mpCapacity;
    uint32_t mOverflowAllocator;
    SoundElem* mpPoolBegin;
    SoundElem* insert(SoundElem* position, const SoundElem& value);
};
struct Gfx58 {
virtual int v00();
virtual int v01();
virtual int v02();
virtual int v03();
virtual int v04();
virtual int v05();
virtual int v06();
virtual int v07();
virtual int v08();
virtual int v09();
virtual int v10();
virtual int v11();
    virtual int v12(void*, int, void*, void*, int);
};
struct CellData;
struct SimpleVec { CellData** mpBegin; CellData** mpEnd; CellData** mpCapacity;
                   void DoInsertValue(CellData** position, CellData*& value); };
struct CellGfxObj {
    uint8_t pad0[0x28];
    SimpleVec mVector;        // +0x28
    uint8_t pad2[0x58 - 0x28 - 0xc];
    Gfx58* mpAt58;            // +0x58
};
// ---- items of slice s00e63ac0 end

// ---- items of slice s00e65ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float const kOne;      // 0x01485720

extern "C" void  FUN_00e65a00(int* ref);                    // 0x00e65a00
void  FUN_00e826e0(int sound);                   // 0x00e826e0
extern "C" void  FUN_00e4f680(int val);                     // 0x00e4f680
extern "C" void  FUN_00e4ec30(int base, int idx);           // 0x00e4ec30
extern "C" void* FUN_00e4cc40(int id, void* out);           // 0x00e4cc40  (thunk_FUN_00e823a0)
extern "C" void  FUN_00e4fc20(int idx, int handle);         // 0x00e4fc20
extern "C" void  FUN_00e63480(void* effect, int a, void* desc);  // 0x00e63480  sPartIntersectTarget
void __cdecl CreateAndRegister_00e65410(void* arg, bool addToSub);            // 0x00e65410
extern "C" void  __fastcall FUN_00e619a0(void* p);          // 0x00e619a0  Obj ctor (this = ecx)
extern "C" void* copy_refs_005f4e10(void* a, void* b, void* c) throw(...);   // 0x005f4e10  eastl copy_impl::do_copy
struct AutoRefVec_s00e6_61c0 {
    __forceinline void DoDestroyValues(void* first, void* last) { typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> R; ((eastl::vector_s005f_2780<R>*)this)->DoDestroyValues((R*)first, (R*)last); }   // 0x005f3680
};
struct VecBase_s00e6_61c0 {
    __forceinline void DestroyRange(void* first, void* last) { ((VecBase*)this)->DestroyRange((void**)first, (void**)last); }      // 0x0070f520
};
extern "C" void* FUN_011e0744(void* begin, void* end, int v);// 0x011e0744  eastl vector DoInsertValue
extern "C" void* memcpy(void* dst, const void* src, unsigned n);
typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
#define I(p,o) (*(int*)((char*)(p) + (o)))
#define B(p,o) (*(u8*)((char*)(p) + (o)))
#define VT(p)  (*(void***)(p))

static cCellPool* cells() { return (cCellPool*)(gCellGame + 0x1c); }
typedef void (__thiscall *PFN_v)(void*);
typedef void (__thiscall *PFN_i)(void*, int);
typedef void (__thiscall *PFN_vp)(void*, void*);
typedef void (__stdcall  *PFN_sb)(void*, unsigned);
struct cCellGfxStub { void pushObj(void* p); };            // 0x00e653a0, thiscall (this = gspCellGfx)
struct RefVecOwner  { void push(void* p); };               // 0x00e65970, thiscall (this = gspCellGfx)
extern "C" void __fastcall FUN_00e65200(char* self, int edx_unused, int a4, int a8);   // 0x00e65200
struct Obj74        { char d[0x74]; void ctor(const void* src); }; // 0x00e61750
struct ObjVec74 {
    void* b; void* e; void* c;
    void insertGrow(void* pos, void* val);                 // 0x00e65200
};
struct XForm { u16 mFlags, mModificationCount; Vector3 mTranslation; float mScale; float mRotation[9];
               __forceinline void assign(const void* src) { *(cSPTransform*)this = *(const cSPTransform*)src; } }; // 0x00537dc0 cSPTransform::operator=
struct RbTree {
    void find(void** out, const unsigned* key);            // 0x00e5c780
    void* operatorIndex(const int* key);                   // 0x00badea0 eastl::map<K,int>::operator[]
};
void __fastcall FUN_00e82130(int* it);                                    // 0x00e82130
extern "C" void FUN_00e66280(int a, int b) throw(...);
void FUN_00e663b0(int map, int key);
void FUN_00e665c0(int map, int id);
struct EffEntry { int a, b, type; int pad; };
// ---- items of slice s00e65ad0 end

// ---- items of slice s00e66980 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float const kMinusOne;      // 0x013eb1bc
extern float  g_half;              // 0x01471064  0.5f
float g_0p1_1488874 = 0.1f;       // 0x01488874  0.1f
float g_neg0p1_13eb964 = -0.1f;    // 0x013eb964  -0.1f
struct cSPBoundingBox_s0137_d820;
extern struct cSPBoundingBox_s0137_d820 gCellGameExtents;    // 0x016b3c88  minX,minY,minZ,maxX,maxY,maxZ
char   gEditorViewer[0x1d0];     // 0x016b42b8  (ctor target in sShutdownGfx)
struct I_00e82750;
void  FUN_00e82750(I_00e82750* p);                           // 0x00e82750
static __forceinline void NotifyObject(void* object) { FUN_00e82750((I_00e82750*)object); }
extern "C" void  FUN_00e65ad0(void* self, int a);                 // 0x00e65ad0 cPartGfx::Clear
struct C20Obj { void clear(); };                  // 0x007b1950
extern "C" void  FUN_00e65180(void* first, void* last);           // 0x00e65180 vector erase
struct PtrVec_s00e6_6980 {
    void FUN_007b1950();                          // 0x007b1950 (thiscall, no args)
};
struct ObjVec_s00e6_6980 {
    void FUN_00e65180(void* first, void* last);   // 0x00e65180 vector erase (thiscall, ret 8)
};
struct KeyMap4 {                       // cell id -> cell id, sorted, at obj + 0x10
    int* Index(void* key);             // 0x00e65840 (operator[], thiscall, ret 4)
    KeyPair* insertAt(KeyPair* pos, const KeyPair* val);   // 0x00d59f00 (thiscall, ret 8)
    KeyPair* mpBegin;
    KeyPair* mpEnd;
    KeyPair* mpCapacity;
    int      mAllocator;               // +0x0c
    KeyPair* mpPoolBegin;              // +0x10
    int      mPoolPad;                 // +0x14
    KeyPair  mBuffer[0x400];           // +0x18
    KeyPairCompare mCompare;           // +0x2018
    KeyMap4() { mpBegin = mpEnd = mpPoolBegin = mBuffer; mpCapacity = mpBegin + 0x400; }
};
struct cCellBomb {                     // what sBomb_Start hands to its interaction, 0x202c bytes
    int      mEffectGroup;             // +0x00
    Vector3f mPosition;                // +0x04
    KeyMap4  mHitCells;                // +0x10
};
extern "C" void  FUN_00e66f30(const cCell* a, const cCell* b, const cSPVector3* pos, cSPVector3 dir, float overlap, float dt);
namespace SP { void  sPlayEffect(int flag, int zero, void* pos, int* key); } // custom ABI (eax/edx)
void FUN_00e84150(unsigned char* owner, int index, unsigned short* xform);           // 0x00e84150
#define F(p,o) (*(float*)((char*)(p) + (o)))
#define P(p,o) (*(void**)((char*)(p) + (o)))
struct PairKey_e66 {
    u16 mLow;
    u16 mHigh;
    PairKey_e66(int a, int b) {
        if ((unsigned)a < (unsigned)b) { mHigh = (u16)a; mLow = (u16)b; }
        else                           { mHigh = (u16)b; mLow = (u16)a; }
    }
    operator int() const { return *(const int*)this; }
};
struct KPair { int key; int val; };
struct KeyMap {                        // at gspCellGame + 0xe0
    typedef eastl::pair<int, int> Entry;
    typedef eastl::map_value_compare<int, Entry, eastl::less<int> > Compare;

    Entry* mpBegin;
    Entry* mpEnd;
    char   pad08[0x4018 - 8];
    Compare mCompare;                  // +0x4018
    Entry* find(const int& key) { return eastl::find_sorted(mpBegin, mpEnd, key, mCompare); }
    int    erase(const int& key);      // 0x00e64fc0
    KPair* insertAt(KPair* pos, KPair* val);             // 0x00e650c0
    KPair* FUN_00e64480(KPair* pos, KPair* val);         // 0x00e64480 (eastl vector insert)
    int*   operatorIndex(KPair* key);  // 0x00e65730
};
inline SP::cCollisionSound::cCollisionSound() {}
inline SP::cCollisionSound::cCollisionSound(const SP::cCollisionSound& o)
    : idSource(o.idSource), idTarget(o.idTarget), startTimestamp(o.startTimestamp), lastTimestamp(o.lastTimestamp),
      pos(o.pos), impact(o.impact), impactSound(o.impactSound), dragSound(o.dragSound) {}
struct SoundEntry {                    // eastl::pair<int, SP::cCollisionSound>
    int first;
    SP::cCollisionSound second;
    SoundEntry(int key, const SP::cCollisionSound& sound) : first(key), second(sound) {}
};
struct SoundMap {                      // eastl::vector_map over a fixed_vector, at gspCellGfx + 0x184
    typedef eastl::map_value_compare<int, SoundEntry, eastl::less<int> > Compare;

    SoundEntry* mpBegin;
    SoundEntry* mpEnd;
    char   pad08[0x16018 - 8];
    Compare mCompare;                  // +0x16018
    SoundEntry* insertElem(SoundEntry* pos, const SoundEntry& value) {   // 0x00e644e0
        return (SoundEntry*)((VecInsert44*)this)->insert((SoundElem*)pos, (const SoundElem&)value);
    }
    SoundEntry* insertAt(SoundEntry* pos, const SoundEntry& value);      // 0x00e65120
    SP::cCollisionSound& operatorIndex(const int& key);                  // 0x00e65790
    __forceinline SoundEntry* find(const int& key);
};

// insertAt and operator[] are defined here, above their callers, and lower_bound (0x00e61830) is eastl's template: the
// compiler then knows that none of them keeps or changes the key passed by reference, as retail's did in 0x00e67330.
// @ 0x00e65120
SoundEntry* SoundMap::insertAt(SoundEntry* pos, const SoundEntry& value)
{
    SoundEntry* last = mpEnd;
    SoundEntry* lower;
    if (pos != last && mCompare(value, *pos))
        lower = eastl::lower_bound(mpBegin, pos, value.first, mCompare);
    else
        lower = eastl::lower_bound(pos, last, value.first, mCompare);
    if (lower == last || mCompare(value, *lower))
        lower = insertElem(lower, value);
    return lower;
}

// @ 0x00e65790
SP::cCollisionSound& SoundMap::operatorIndex(const int& key)
{
    SoundEntry* const last = mpEnd;
    SoundEntry* it = eastl::lower_bound(mpBegin, last, key, mCompare);
    if (it == last || mCompare(key, *it))
        it = insertAt(it, SoundEntry(key, SP::cCollisionSound()));
    return it->second;
}

__forceinline SoundEntry* SoundMap::find(const int& key)
{
    eastl::pair<SoundEntry*, SoundEntry*> range;
    SoundEntry* lower = eastl::lower_bound(mpBegin, mpEnd, key, mCompare);
    if (lower == mpEnd || mCompare(key, *lower)) {
        range.first = lower;
        range.second = lower;
    } else {
        SoundEntry* upper = lower;
        range.first = lower;
        range.second = ++upper;
    }
    return range.first != range.second ? range.first : mpEnd;
}
int  FUN_00e59d90(int id);                                                // 0x00e59d90, a cell's sound material
namespace SP { struct cVec3; }
int  FUN_00e82620(int, SP::cVec3*);                                       // 0x00e82620 SP::PatchSoundStart
void FUN_00e82700(int sound, float* position);                            // 0x00e82700
struct CollisionSoundPair { int impactSound, pad04, dragSound, pad0c[3]; };   // the sounds of two materials
extern char g_15a8434[];                                                  // 0x015a8434, their triangular table

static __forceinline unsigned int TriangularNumber(unsigned int n) { return ((n + 1) * n) / 2; }
static __forceinline void SwapMaterials(int& a, int& b) { int t = b; b = a; a = t; }
static __forceinline const CollisionSoundPair& FindCollisionSounds(int& a, int& b)
{
    if (a < b)
        SwapMaterials(a, b);
    return ((const CollisionSoundPair*)g_15a8434)[TriangularNumber(a - 1) + b];
}
template <class T> static __forceinline void StopSound(T& sound)
{
    if (sound) {
        FUN_00e826e0(sound);
        sound = (T)0;
    }
}
struct SoundEntryWords { int mWords[sizeof(SoundEntry) / 4]; };
// eastl's vector erase of one entry
static __forceinline SoundEntry* EraseSound(SoundMap& sounds, SoundEntry* position)
{
    if (position + 1 < sounds.mpEnd) {
        SoundEntry* const last = sounds.mpEnd;
        SoundEntry* result = position;
        for (SoundEntry* first = position + 1; first != last; ++result, ++first)
            *(SoundEntryWords*)result = *(const SoundEntryWords*)first;
    }
    --sounds.mpEnd;
    return position;
}

// Starts the sounds of this tick's collisions, moves the running ones and drops those that ended five ticks ago.
// @ 0x00e64e10
void FUN_00e64e10()
{
#define COLLISION_SOUNDS (*(SoundMap*)(gspCellGfx + 0x184))
    for (SoundEntry* it = COLLISION_SOUNDS.mpBegin; it != COLLISION_SOUNDS.mpEnd; ) {
        SP::cCollisionSound& sound = it->second;
        cSPVector3& position = it->second.pos;
        const int tick = *(int*)(*(char**)(gCellGame + 0x5190) + 0x74);
        if (sound.startTimestamp == tick) {
            if (sound.impact == true) {
                int a = FUN_00e59d90(sound.idSource);
                int b = FUN_00e59d90(sound.idTarget);
                const int handle = FUN_00e82620(FindCollisionSounds(a, b).impactSound, (SP::cVec3*)&position);
                FUN_00e82700(handle, (float*)&position);
                sound.impactSound = (SP::eCellSoundID)handle;
            } else {
                int a = FUN_00e59d90(sound.idSource);
                int b = FUN_00e59d90(sound.idTarget);
                const int handle = FUN_00e82620(FindCollisionSounds(a, b).dragSound, (SP::cVec3*)&position);
                FUN_00e82700(handle, (float*)&position);
                sound.dragSound = (SP::eCellSoundID)handle;
            }
            ++it;
        } else if (sound.lastTimestamp < tick - 5) {
            FUN_00e826e0(sound.dragSound);
            StopSound(sound.dragSound);
            StopSound(sound.impactSound);
            it = EraseSound(COLLISION_SOUNDS, it);
        } else {
            FUN_00e82700(sound.dragSound, (float*)&position);
            ++it;
        }
    }
#undef COLLISION_SOUNDS
}
void __fastcall FUN_00e82130(int* it);                                    // 0x00e82130
extern "C" void  FUN_00e65480(u32 a, u32 b);                      // 0x00e65480 map erase pair
void FUN_00e671c0(void* cell);                                    // SP::sBomb_Start
static inline void VCall_v(void* p, int slot) { ((void(__thiscall*)(void*))VT(p)[slot / 4])(p); }
static inline void VCall_i(void* p, int slot, int a) { ((PFN_i)VT(p)[slot / 4])(p, a); }
static inline void ReleaseSlot(char* base, int off) {
    void* p = *(void**)(base + off);
    if (p) { *(void**)(base + off) = 0; VCall_v(p, 4); }
}
struct Pair16 { u16 lo, hi; };
static __forceinline int MakeKey(int a, int b) {
    Pair16 k;
    if ((unsigned)a < (unsigned)b) { k.hi = (u16)a; k.lo = (u16)b; }
    else                           { k.hi = (u16)b; k.lo = (u16)a; }
    return *(int*)&k;
}
typedef rw::math::fpu::Matrix33Template<float,0> Mat3;
struct EffDesc_s00e6_6980 {
    u16   a;        // +0x00
    u16   b;        // +0x02
    Vector3  pos;      // +0x04
    float scale;    // +0x10
    Mat3  rot;      // +0x14
};
// ---- items of slice s00e66980 end

// ---- items of slice s00e67890 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
extern "C" double sin(double);
extern "C" double cos(double);
struct MapTree   { void* Find(void* out, int* key); }; // 0x00e39fb0
struct RbTree_s00e6_7890    { int   Insert(int* key); };          // 0x00e67940
namespace SP { int   sGetSizeRatio(int a, int b); }
bool  FUN_00e50540(int a);
struct cIVisualEffect; cIVisualEffect* FUN_00e66840(int cell, u32 id);
struct CellKey { int a, b, c; };
int   FUN_00e679e0(CellKey key);
static __forceinline const CellKey& KeyAt(const void* p) { return *(const CellKey*)p; }
static __forceinline const CellKey& KeyAt(int address) { return *(const CellKey*)address; }
void FUN_00e83e30(int* entry, unsigned char* parts, unsigned int* key);
namespace SP { __forceinline void CreaturePartsCacheEntry(int a, int b, void* c) { ::FUN_00e83e30((int*)a, (unsigned char*)b, (unsigned int*)c); } }
void  FUN_00e4fe90(int a, int b);
void  FUN_00e5eb20(void* out, int cell);
char* FUN_00e52910(int a);
void  FUN_00e62a20(void* p);
void  FUN_00e658a0(void* a, void* b, void* c, unsigned d);
extern "C" float*   QuaternionFromFacingAndUp_0069b600(float* out, const float* facing, const float* up) throw(...); // 0x0069b600
__forceinline void SP_normalized_safe(float* out, float* in) { SP::normalized_safe((Vector3*)out, (const Vector3*)in); }      // 0x00449c20
float* FUN_0046d660(float* out, float* a, float* b);   // 0x0046d660
float* FUN_007dcb00(float* out, float* in);            // 0x007dcb00
struct cSPTransform_s00e6_7890 {
  unsigned short flags;      // 0x00
  unsigned short modCount;   // 0x02
  float tx, ty, tz;          // 0x04 / 0x08 / 0x0c
  float scale;               // 0x10
  float rot[9];              // 0x14 .. 0x37
  __forceinline void AssignTransform(const cSPTransform_s00e6_7890& rhs) { *(cSPTransform*)this = *(const cSPTransform*)&rhs; }   // 0x00537dc0
};
// ---- items of slice s00e67890 end

// ---- items of slice s00e695f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float g_14007f4 = 15.0f;                 // 15.0f
int sHashInitFlags, sMoveStateId, sCarnivoreStateId, sHerbivoreStateId;
namespace SP { void __cdecl FUN_00e82be0(void* pAsset, bool enabled); }
static __forceinline void SetAssetEnabled(int asset, bool enabled) { SP::FUN_00e82be0((void*)asset, enabled); }
extern "C" void* __cdecl FUN_0067cac0();

namespace SP { void  __cdecl sEatProbUpdateAttachment(int, int, int, void*, float); }
extern "C" void  __fastcall FUN_00409930(void*);
struct ObjRef { int a, b, c; };
extern "C" void* __cdecl FUN_00e52910_s00e6_95f0(int);
// 0x00e679e0: FUN_00e679e0(CellKey), declared above
struct cSPTransform_s00e6_95f0 {
    uint16_t mFlags; uint16_t mModCount;
    float mTranslation[3]; float mScale; float mRotation[9];
    __forceinline cSPTransform_s00e6_95f0& operator=(const cSPTransform_s00e6_95f0& o) { *(cSPTransform*)this = *(const cSPTransform*)&o; return *this; }
};
// ---- items of slice s00e695f0 end

// ---- items of slice s00e6b370 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gT_016b3c54[3];          // 0x016b3c54
extern float gOne;                    // 0x01485720 = 1.0f
float gMinPos = 1.5258789e-05f;                 // 0x014851ec = 1.5258789e-05f
float gTwo = 2.0f;                    // 0x01470f1c = 2.0f
extern float gEpsilon;                // 0x013ec4b8 = 1e-08f
float gFrac05 = 0.05f;                 // 0x013ec478 = 0.05f
float gFar = 10000.0f;                    // 0x013f0620 = 10000.0f
#pragma intrinsic(sqrt)
typedef uint8_t  uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;
#define B_s00e6_b370(p,o) (*(uint8*)((char*)(p) + (o)))
struct Registry : cObjectPool {       // cSPObjectPool at gspCellGame + 0x1c
    void* GetSafe(int id) { return cObjectPool::Get(id); }
    void* Get(int id) { return At(id); }
};
struct cCellGameFields {              // typed view used so the compiler forms &mCells as an lvalue
    char pad0[0x1c];
    Registry mCells;                  // +0x1c
    char pad1[0x411c - 0x1c - sizeof(Registry)];
    int mAvatarCellIndex;             // +0x411c
    char pad2[0x5190 - 0x4120];
    char* mpSerializableData;         // +0x5190
    char pad3[0x51d4 - 0x5198];
    int field_51d4;                   // +0x51d4
};
struct ResourceKey { uint32 instanceID, typeID, groupID; };
__forceinline int* GetCellResource(const ResourceKey& key) { return (int*)FUN_00e679e0(KeyAt(&key)); }                       // 0x00e679e0
int  GetScaleDifferenceWithPlayer(void* cell);               // 0x00e57340
namespace SP { int  sGetSizeRatio(void* cell, void* other); }                  // 0x00e573e0
float* FUN_00e5fc90(void* out, void* cell, int a, int b);    // 0x00e5fc90
int sChooseRandomLookatTarget(void* cell, int a2, int a3, int* out);
struct cSPTransform_s00e6_7890;
void FUN_00e68000(int cell, int idx, cSPTransform_s00e6_7890* out);   // 0x00e68000
// Matrix33 copy: one out-of-line Matrix33Template::Assign (0x0041cb40, this in ecx, source pushed)
static inline void Matrix33_ctor(void* self, const void* src) { ((Mat3*)self)->Assign(*(const Mat3*)src); }
__forceinline void CreateEffectSafe(void* world, uint32 id, int flags, int** ppEffect) { SP::CreateEffectSafe((SP::IEffectsT_s00628450*)world, id, flags, (int)ppEffect); }
struct Handle { int mValue; __forceinline void ctor() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); } __forceinline void dtor() { ReleaseHandle(this); } };
struct cIVisualEffect {
    virtual int  AddRef();                 // +0x00
    virtual int  Release();                // +0x04
    virtual bool Start(int flags);         // +0x08
    virtual bool Stop(int flags);          // +0x0c
    virtual bool v10();                    // +0x10
    virtual void v14();                    // +0x14
    virtual void SetTransform(const void*); // +0x18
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
    virtual void v44(int a, const void* data, int count);   // +0x44
};
struct cSPTransform_s00e6_b370 {
    uint16 mFlags;
    uint16 mModCount;
    float  mTranslation[3];
    float  mScale;
    float  mRotation[9];
};
struct IntVec {
    void* begin;
    void* end;
    void* cap;
    void DoInsertValue(void* where, void** value);   // 0x004558a0
};
// ---- items of slice s00e6b370 end

// ---- items of slice s00e6cbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char gCellSpawnTableTag[];   // 0x016ae800
struct Matrix3 { float m[9]; };
inline Vector3f operator*(const Vector3f& v, const Matrix3& mm)
{
    return Vector3f(v.x * mm.m[0] + v.y * mm.m[3] + v.z * mm.m[6],
                   v.x * mm.m[1] + v.y * mm.m[4] + v.z * mm.m[7],
                   v.x * mm.m[2] + v.y * mm.m[5] + v.z * mm.m[8]);
}
struct CellSpawn {
    int f0;          // 0x00
    int f1;          // 0x04
    float weight;    // 0x08
    int flag;        // 0x0c
    int type;        // 0x10
    char outA;       // 0x14
    char pad15[3];
    int f6;          // 0x18
    int f7;          // 0x1c
    char outB;       // 0x20
    char pad21[3];
};
extern "C" unsigned int gCellSpawns[];   // 0x01483f70 (CellSpawn records)
struct CellInfo {
    char pad0[0x1214];
    int mField1214;   // 0x1214
    char pad1218[0x1238 - 0x1218];
    Vector3f mVec1238; // 0x1238
    float mScale1244; // 0x1244
    char pad1248[0x1284 - 0x1248];
    int mField1284;   // 0x1284
    int mField1288;   // 0x1288
};
__forceinline CellInfo* FindCellInfo(const CellKey& key) { return (CellInfo*)FUN_00e679e0(key); }   // 0x00e679e0
// The cell effect object behind 0x00e4f040 / 0x00e4f100 / 0x00e4f330: a model key, a main effect and one per entry.
struct cGfxEntry_s00e4f100 { int pad0; int kind; char pad8[0x20]; };   // 0x28 bytes, kind 3 = a gfx slot
struct cGfxEntryList_s00e4f100 { char pad0[0x14]; cGfxEntry_s00e4f100* mpEntries; int mCount; };
struct cGfxEffect_s00e4f100 {
    virtual void vSlot00();                             // 0x00
    virtual void vSlot04();                             // 0x04
    virtual int  vAdd(int arg, int z);                  // 0x08
    virtual void vSetMode(int h, int mode);             // 0x0c
    virtual void vSlot10(int h, int v);                 // 0x10
    virtual void vSetFloat14(int h, float v);           // 0x14
    virtual void vSlot18(int h);                        // 0x18
    virtual void vSetFloat1c(int h, float v);           // 0x1c
    virtual void vSlot20(int h, int v);                 // 0x20
    virtual void vSetFloat24(int h, float v);           // 0x24
    virtual void vSetFloat28(int h, float v);           // 0x28
    virtual void vSetFloat2c(int h, float v);           // 0x2c
    virtual void vSetFloat30(int h, float v);           // 0x30
    virtual void vSetFloat34(int h, float v);           // 0x34
    virtual void vSlot38();                             // 0x38
    virtual void vSlot3c(int h, int v);                 // 0x3c
    virtual void vSlot40();
    virtual void vSlot44();
    virtual void vSlot48();
    virtual void vSlot4c();
    virtual void vSlot50();
    virtual void vSlot54();
    virtual void vSlot58();
    virtual void vSlot5c();
    virtual float vGetFloat60(int arg);                 // 0x60
};
struct EffectObj {
    char pad0[0x14];
    int mKey;                                           // 0x14
    char pad18[0xc];
    cGfxEffect_s00e4f100* mpMain;                       // 0x24
    char pad28[4];
    cGfxEffect_s00e4f100* mSlots[1];                    // 0x2c (one per entry)
    void FUN_00e4f100(int id, float v, int a, int b);   // 0x00e4f100
    float FUN_00e4f040(int r);                          // 0x00e4f040
    void FUN_00e4f330(int a, float b, float c, float d, int e);  // 0x00e4f330
};
struct cCell {
    int mHandle;         // 0x00
    char mFlag4;         // 0x04
    char pad05[0x8 - 0x5];
    Vector3f mDestination;   // 0x08
    rw::math::fpu::QuaternionTemplate<float, 0> mDesiredOrientation;   // 0x14
    char pad24[0x48 - 0x24];
    short mFlags;        // 0x48
    short mModCount;     // 0x4a
    Vector3f mPosition;   // 0x4c
    float mRadius;       // 0x58
    Matrix3 mOrient;     // 0x5c
    char pad80[0x84 - 0x80];
    Vector3f mPrevPosition;   // 0x84
    Vector3f mVelocity;   // 0x90
    char pad9c[0xac - 0x9c];
    float mScaleSpeedMax;   // 0xac
    char padb0[0xb4 - 0xb0];
    float mScaleSpeed;   // 0xb4
    float mMass;         // 0xb8
    char padbc[0xfc - 0xbc];
    CellKey mKey;        // 0xfc
    int mType;           // 0x108
    int mSourceID;       // 0x10c the cell that made this one
    char mSourceIsPlayer;   // 0x110
    char mFlag111;       // 0x111
    char mFlag112;       // 0x112
    char mFlag113;       // 0x113
    char pad114[0x144 - 0x114];
    int mLastDischargeTime;   // 0x144
    char pad148[0x154 - 0x148];
    float mSize154;      // 0x154
    float mElectricRestTimer;     // 0x158 until it discharges again
    float mValue15c;     // 0x15c time left of the discharge
    float mElectricRadius;        // 0x160
    char pad164[0x16c - 0x164];
    char mFlag16c;       // 0x16c
    char pad16d[0x170 - 0x16d];
    int mEatenCell;      // 0x170 handle of the cell this one pulls in
    char pad174[0x178 - 0x174];
    char mFlag178;       // 0x178
    char mFlag179;       // 0x179
    char mFlag17a;       // 0x17a
    char mFlag17b;       // 0x17b
    char mFlag17c;       // 0x17c
    char pad17d;
    char mFlag17e;       // 0x17e has an interaction target
    char mFlag17f;       // 0x17f
    char pad180[0x188 - 0x180];
    char mFlag188;       // 0x188
    char mFlag189;       // 0x189
    char mbElectric;     // 0x18a its electricity is showing
    char pad18b;
    int mState0;         // 0x18c
    char pad190[0x1ac - 0x190];
    char mFlag1ac;       // 0x1ac
    char pad1ad[0x1b0 - 0x1ad];
    int mState1;         // 0x1b0
    int mState2;         // 0x1b4
    float mTimer;        // 0x1b8
    char pad1bc[0x1c4 - 0x1bc];
    Vector3f mGoalVelocity;   // 0x1c4
    char pad1d0[0x1dc - 0x1d0];
    int mOrbitTarget;    // 0x1dc
    char pad1e0[0x1f4 - 0x1e0];
    float mSleepTimer;   // 0x1f4
    float mAwakeTimer;   // 0x1f8
    char pad1fc[0x21c - 0x1fc];
    float mFleeTimer;    // 0x21c
    int mFleeHandle;     // 0x220
    float mRestTimer;    // 0x224
    float mDigestTimer;  // 0x228
    int mPursueHandle;   // 0x22c
    float mPursueTimer;  // 0x230
    char pad234[0x238 - 0x234];
    float mQueryTimer;   // 0x238
    char pad23c[0x244 - 0x23c];
    int mHealth;         // 0x244
    int mPoolHandle;     // 0x248
    int mAnimIdx;        // 0x24c
    int mAnimCount;      // 0x250
    SP::FluidIndex mNodes[64];   // 0x254 the fluid particles of a soft cell (mAnimCount of them)
    char mbAlwaysKeep;   // 0x354 stays when it leaves the grid
    char pad355[0x358 - 0x355];
    int mSourceLevel;    // 0x358  -1: the current level's
    int mEffectGroup;    // 0x35c
    int mEffect;         // 0x360
    int mObstacle;       // 0x364
    float mStartMoveTimer;   // 0x368
    unsigned int mHolder;   // 0x36c handle of what holds this cell
    int mInteraction;          // 0x370
    float mLeakTimer;    // 0x374
    char pad378[0x390 - 0x378];
    char mFlag390;       // 0x390
    char mFlag391;       // 0x391
};
struct cLevelInfo {
    char pad0[0x1c];
    int mField1c;   // 0x1c
    char pad20[0x74 - 0x20];
    int mField74;   // 0x74
};
struct cCellGame_s00e6_cbd0 {
    char pad0[0x1c];
    cCellPool mCells;   // 0x1c
    char pad38[0x40fc - 0x38];
    int mSel40fc;        // 0x40fc
    int mSel4100;        // 0x4100
    int mObstacleGrid;   // 0x4104
    char pad4108[0x411c - 0x4108];
    int mHandle411c;     // 0x411c
    char pad4120;
    char mByte4121;      // 0x4121
    char pad4122[0x5190 - 0x4122];
    cLevelInfo* mpLevelInfo;  // 0x5190
};
struct cCellGfx_s00e6_cbd0 {
    char pad0[0x168];
    cCellPool mEffects;   // 0x168
    char pad184[0x16254 - 0x184];
    int mField16254;       // 0x16254
};
namespace SP { int  sGetCellSizeForSound(cCell* c); }            // 0x00e516c0
__declspec(noinline) float FUN_00e563e0(void* obj);           // 0x00e563e0
bool FUN_00e5c460(int handle, int v);   // 0x00e5c460
bool FUN_00e5c410(int handle, int v);   // 0x00e5c410
void __fastcall FUN_00e82130(int* it);          // 0x00e82130
extern "C" int* FUN_00e52910_00e52910(int slot) throw(...);   // level kind -> block type table
static void FUN_00e51930(char* self);  // 0x00e51930 (static: self arrives in esi)
struct IDelegate : SP::cTelemetry {
    void* FUN_00ba54f0(int kind, int a, int b, int c);     // 0x00ba54f0 (thiscall, ret 0x10)
};
typedef SP::cTelemetryItem IContext;
extern "C" IDelegate* __cdecl OnlineSystem();             // 0x0067de90 (returns the telemetry singleton)
namespace SP { void __cdecl FUN_00e82dc0(uint32_t value); }                 // 0x00e82dc0
namespace SP { void sCreateParticlesFromQuadtreeRecursive(void* a, void* out, void* b, void* c, int handle, int k, int z); }  // 0x00e5cb60
namespace SP { void PartGfxInit(void* a, int b, bool c, int d, int e, CellKey key); }                 // 0x00e5ce90
namespace SP { __forceinline void CreaturePartsCacheEntry(void* a, void* b, CellKey* key) { ::FUN_00e83e30((int*)a, (unsigned char*)b, (unsigned int*)key); } }  // 0x00e83e30
void MoveObstacle(int grid, int obstacle, const void* vMin, const void* vMax);   // 0x00bbc2f0
struct CellInfoEntry {
    unsigned mType;                 // 0x00
    char pad04[0x44];
};
struct CellInfoList {
    int mCount;                     // 0x00
    char pad04[4];
    CellInfoEntry mEntries[1];      // 0x08 (stride 0x48)
};
struct EaterInfo {
    char pad00[0x10];
    unsigned mState;                // 0x10
};
static inline unsigned EaterState(int a2)
{
    return ((EaterInfo*)FUN_00e52910_00e52910(a2))->mState;
}
int FUN_00e6cbd0(int handle, int a2, unsigned a3, char* outA, char* outB);
// ---- items of slice s00e6cbd0 end

// ---- items of slice s00e6db70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// FloorToInt: the vetted SseFloorToInt in sse_helpers.h

struct Matrix3_s00e6_db70 {
    Vector3f m[3];
};
inline Vector3f operator*(const Vector3f& v, const Matrix3_s00e6_db70& m)
{
    return Vector3f(v.x * m.m[0].x + v.y * m.m[1].x + v.z * m.m[2].x,
                   v.x * m.m[0].y + v.y * m.m[1].y + v.z * m.m[2].y,
                   v.x * m.m[0].z + v.y * m.m[1].z + v.z * m.m[2].z);
}
struct TransformMsg {
    short mType;        // +0x00
    short mFlags;       // +0x02
    Vector3f mPosition;  // +0x04
    float mScale;       // +0x10
    Matrix3_s00e6_db70 mOrient;    // +0x14
};
struct Modifier {
    void AccumulateScaled(const Modifier& o);   // 0x0040cd80
};
struct IShape {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void Transform(const TransformMsg* pMsg);   // +0x18
};
struct IntPair {
    int first;
    int second;
    IntPair(int a, int b) : first(a), second(b) {}
};
template <class InputIterator, class OutputIterator>
inline OutputIterator copy(InputIterator first, InputIterator last, OutputIterator result)
{
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}
template <class ForwardIterator>
inline ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, int value)
{
    int d = (int)(last - first);
    while (d > 0) {
        ForwardIterator i = first;
        int d2 = d >> 1;
        i += d2;
        if (i->first < value) {
            first = ++i;
            d -= d2 + 1;
        } else
            d = d2;
    }
    return first;
}
struct IntMap {
    IntPair* mpBegin;
    IntPair* mpEnd;
    IntPair* mpCapacity;

    IntPair* begin() { return mpBegin; }
    IntPair* end() { return mpEnd; }
    void DoInsertValue(IntPair* position, const IntPair& value);   // 0x00e63d60
    IntPair* vector_insert(IntPair* position, const IntPair& value) {
        const int n = (int)(position - mpBegin);
        if ((position == mpEnd) && (mpEnd != mpCapacity)) {
            IntPair* p = mpEnd++;
            if (p)
                *p = value;
        } else
            DoInsertValue(position, value);
        return mpBegin + n;
    }
    IntPair* erase(IntPair* first, IntPair* last) {
        copy(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
    IntPair* insert(IntPair* position, const IntPair& value) {
        IntPair* it;
        if ((position != end()) && (value.first < position->first))
            it = lower_bound(begin(), position, value.first);
        else
            it = lower_bound(position, end(), value.first);
        if ((it == end()) || (value.first < it->first))
            it = vector_insert(it, value);
        return it;
    }
    int& operator[](int key) {
        IntPair* itLB = lower_bound(begin(), end(), key);
        if ((itLB == end()) || (key < itLB->first))
            itLB = insert(itLB, IntPair(key, 0));
        return itLB->second;
    }
};
struct cCell_s00e6_db70 {
    int mHandle;            // +0x000
    uint32_t pad04;
    Vector3f mTarget;        // +0x008
    uint32_t pad14[(0x48 - 0x14) / 4];
    short mFlags;           // +0x048
    short mVersion;         // +0x04a
    Vector3f mPosition;      // +0x04c
    float mRadius;          // +0x058
    uint32_t pad5c[(0x90 - 0x5c) / 4];
    Vector3f mVelocity;      // +0x090
    uint32_t pad9c[(0xb4 - 0x9c) / 4];
    float mSize;            // +0x0b4
    float mMass;            // +0x0b8
    float mInvMass;         // +0x0bc
    Modifier mModifier;     // +0x0c0
    uint32_t padc4[(0x108 - 0xc4) / 4];
    int mType;              // +0x108
    uint32_t pad10c[(0x1c4 - 0x10c) / 4];
    Vector3f mGoal;          // +0x1c4
    uint32_t pad1d0[(0x35c - 0x1d0) / 4];
    int mEffectGroup;       // +0x35c
    int mEffect;            // +0x360
    int mObstacle;          // +0x364

    void SetPosition(const Vector3f& v) {
        mFlags |= 4;
        mPosition = v;
        mVersion++;
    }
    void SetRadius(float r) {
        mVersion++;
        mRadius = r;
    }
};
struct cBackgroundTile {
    int mHandle;            // +0x000
    int mLayer;             // +0x004
    int mLevel;             // +0x008
    int mX;                 // +0x00c
    int mY;                 // +0x010
    uint32_t pad14[(0x300 - 0x14) / 4];
    IShape* mpShape;        // +0x300
};
struct cCellEffectPositions {
    uint32_t pad0;
    Vector3f mPositions[0x5dc];          // +0x00004
    uint32_t pad[(0x18e74 - 0x4654) / 4];
    int mActive[0x5dc];                 // +0x18e74
};
struct cCellLevelInfo { uint32_t pad[7]; int mStage; };   // +0x1c
struct cCellGame_s00e6_db70 {
    uint32_t pad0;
    float mWorldScale;                          // +0x0004
    uint32_t pad8[(0x1c - 0x8) / 4];
    cCellPool mCells;                          // +0x001c
    cCellPool mTiles;                          // +0x0038
    uint32_t pad54[(0x4104 - 0x54) / 4];
    int mObstacleGrid;                          // +0x4104
    cCellEffectPositions* mpEffectPositions;    // +0x4108
    uint32_t pad410c[(0x4128 - 0x410c) / 4];
    IntMap mTileMap;                            // +0x4128
    uint32_t pad4134[(0x514c - 0x4134) / 4];
    float mCellSize;                            // +0x514c
    uint32_t pad5150[(0x5190 - 0x5150) / 4];
    cCellLevelInfo* mpLevelInfo;                // +0x5190
};
struct cCellModifierEntry { uint32_t pad[0x74 / 4]; };
struct cCellGfx {
    uint32_t pad0[0x4c / 4];
    float mScale;                               // +0x4c
    uint32_t pad50[(0x161dc - 0x50) / 4];
    cCellModifierEntry* mModifiersBegin;        // +0x161dc
    cCellModifierEntry* mModifiersEnd;          // +0x161e0
};
struct cCellCameraState {
    uint32_t pad[0x48 / 4];
    Vector3f mPosition;     // +0x48
    Vector3f mTarget;       // +0x54
    Vector3f mOffset;       // +0x60
};
struct cCellStageInfo {
    int mLevel;            // +0x00
    int mStart;            // +0x04
    int pad[5];
};
Matrix3_s00e6_db70 gCellWorldOrient;            // 0x016b3c60
extern const float kLevelSize_s00e6_db70[17] = { 10.0f, 30.0f, 100.0f, 300.0f, 1000.0f, 3000.0f, 10000.0f, 30000.0f, 100000.0f, 300000.0f, 1e+06f, 3e+06f, 1e+07f, 3e+07f, 1e+08f, 3e+08f, 1e+09f };            // 0x01483bd0
extern const cCellStageInfo kCellStages[];  // 0x01483c14
extern const cCellStageInfo kCellEditorStage;   // 0x01483e60
static void SnapToGrid(Vector3f& v, float grid);   // 0x00e4f920 (in place: floor(v / grid) * grid)
extern "C" void FUN_00e86b60() throw(...);                              // 0x00e86b60
__forceinline void CellRescaleEffects() { FUN_00e86b60(); }
float GetCellScaleFactor(int type);                                 // 0x00e4f9d0
void CellUpdateSpeed(cCell_s00e6_db70* pCell);                                 // 0x00e5a1a0
struct cCell;
static __declspec(noinline) void FUN_00e6d790(cCell* c, Vector3f* center, float* radius);
__forceinline void GetCellBounds(cCell_s00e6_db70* pCell, Vector3f* pCenter, float* pRadius) { FUN_00e6d790((cCell*)pCell, pCenter, pRadius); } // 0x00e6d790
extern "C" int FUN_00e868f0(int group, const Vector3f* pCenter, float radius, int handle) throw(...);   // 0x00e868f0
void MoveObstacle(int grid, int obstacle, const Vector2* pMin, const Vector2* pMax); // 0x00bbc2f0 (thunk to 0x00bbbe60)
inline const cCellStageInfo* GetCellStage(int stage)
{
    if (stage == 1000)
        return &kCellEditorStage;
    int i = 0;
    while (stage >= kCellStages[i + 1].mStart)
        i++;
    return &kCellStages[i];
}
inline float GetLevelScale(int d)
{
    if (d < -1)
        return 1.0f;
    if (d >= 5)
        return 0.03125f;
    switch (d) {
    case -1: return 1.0f;
    case 1: return 0.25f;
    case 2: return 0.125f;
    case 3: return 0.0625f;
    case 4: return 0.03125f;
    default: return 0.5f;
    }
}
// ---- items of slice s00e6db70 end

// ---- items of slice s00e6e8c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// kQuarterPi: defined above
extern float kPi;                             // 0x015a7c24
struct Cell_s00e6_e8c0 {
    int   mIndex;                 // +0x00 index in gspCellGame->mCells
    char  mDone;                  // +0x04 set once the cell has (almost) reached its target
    char  pad05[3];
    Vector3  mPos;                   // +0x08
    int   mQuat[4];               // +0x14 facing quaternion
    char  pad24[0x4c - 0x24];
    Vector3  mTarget;                // +0x4c (the position it is moving toward)
    char  pad58[0x90 - 0x58];
    Vector3  mHeading;               // +0x90 current v
    char  pad9c[0xb8 - 0x9c];
    float mVelocityScale;         // +0xb8
    char  padbc[0x17e - 0xbc];
    char  mSuppressed;            // +0x17e
    char  pad17f[0x18c - 0x17f];
    int   mState;                 // +0x18c motion state
    char  pad190[4];
    float mTurnDistance;          // +0x194 (flags & 1 / & 8)
    float mTurnRateB;             // +0x198 (flags & 4)
    float mTurnRateC;             // +0x19c (flags & 2)
    char  pad1a0[0x1b0 - 0x1a0];
    int   mParam1b0;              // +0x1b0 per-cell duration parameter
    char  pad1b4[0x1c4 - 0x1b4];
    Vector3  mAccum;                 // +0x1c4 accumulated displacement
    char  pad1d0[0x248 - 0x1d0];
    int   mHasPath;               // +0x248
    char  pad24c[0x358 - 0x24c];
    int   mLevel;                 // +0x358
};
struct LevelInfo { char pad[0x1c]; int mLevel; };
struct cGameStub {                // gspCellGame
    char pad0[0x411c];
    int mAvatarCellIndex;         // +0x411c
    char pad4120[0x5190 - 0x4120];
    LevelInfo* mpLevelInfo;       // +0x5190
};
struct cHandleRef {
    int mp;
    __forceinline cHandleRef() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }
    __forceinline ~cHandleRef() { ReleaseHandle(this); }   // 0x00e82130
};
struct CellScales {               // 0x00e4ce40 result
    char pad0[0x48];
    float f48;
    float f4c;
    float f50;
    float f54;
};
extern float kLevelSize[];                              // 0x01483bd0
void  CellDelta(Vector3* out, Cell_s00e6_e8c0* self);                                    // 0x00e56560
static __declspec(noinline) float CellSpeedFactor(Cell_s00e6_e8c0* self, unsigned flags, float dist);   // 0x00e56b50 (XMM0 in the original)
__declspec(noinline) float CellLevelRatio(int self);                                          // 0x00e56450
struct SomeObj; float CellTurnLimit(SomeObj* obj);                                           // 0x00e56510
struct cCell; namespace SP { float sCellRayAngle(cCell* cell); }                        // 0x00e5ef40
void  CellStartTurn(Cell_s00e6_e8c0* self);                                           // 0x00e6ee10
void  CellApplyTurn(Cell_s00e6_e8c0* self, float rate, float angle);                  // 0x00e61e20
bool  CellCanTurn(Cell_s00e6_e8c0* self, float angle);                                // 0x00e56ae0
void  CellSteerA(const Vector3* pos2, Vector3* v, const Vector3* pos, float a2, float a1, Vector3* out);   // 0x00e55f60
const Vector3* CellFacing(Vector3* out, Cell_s00e6_e8c0* self);                             // 0x00e5eb20
double CellSteerRateB(int self);                                          // 0x00e56200
float CellSteerRateC(Cell_s00e6_e8c0* self);                                          // 0x00e56300
bool  CellSteerB(const Vector3* facing, const Vector3* pos2, Vector3* v, const Vector3* pos,
                 float a2, float s, float a3, int flag, float a1, Vector3* out);   // 0x00e558c0
bool  CellSteerC(const Vector3* facing, const Vector3* pos2, Vector3* v, const Vector3* pos,
                 float a2, float s, float a3, int flag, float a1, Vector3* out);   // 0x00e55c40
void  CellMove(Cell_s00e6_e8c0* self, const Vector3* v);                                 // 0x00e560d0
namespace SP { void* GlobalsGet(void* tmp); }
__forceinline CellScales* GetCellScales(cHandleRef* tmp) { return (CellScales*)SP::GlobalsGet(tmp); }                                // 0x00e4ce40
float CellScaleById(uint32 id, float ratio);                               // 0x00e837c0
static int __fastcall SP_sGetSourceLevel(int unused, int level);   // 0x00e4ee60
static __forceinline int SourceLevel(const void* owner, int level) { return SP_sGetSourceLevel((int)owner, level); }
__forceinline const Vector3* NormalizedSafe(Vector3* out, const Vector3* in) { return SP::normalized_safe(out, in); }                     // 0x00449c20
float Dot3(const Vector3* a, const Vector3* b);                                  // 0x00455cc0
static __forceinline Vector3 Scaled(const Vector3& v, float s) { Vector3 r = { v.x * s, v.y * s, v.z * s }; return r; }
// ---- items of slice s00e6e8c0 end

// ---- items of slice s00e71520 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gCellSixth = 0.16666667f;         // 0x01440f84  1/6
float gk_1471064 = 0.5f;         // 0x01471064  0.5f
float gk_13f9428 = 0.001f;         // 0x013f9428  0.001f
namespace SP { float  __cdecl sGetElectricJumpDistance(cCell* cell, cCell* other, char flag); }  // 0x00e69480
namespace SP { int    __cdecl sFindZapTargets(void* cell, void* a, void* b, float f, int* out); } // 0x00e693f0
extern "C" void   __cdecl FUN_00e52a00(void);                             // 0x00e52a00 frame tick
// 0x00e679e0: declared above
namespace SP { void*  __cdecl sFindOrCreateUI(int id, float f); }                   // 0x00e62200
namespace SP { void   __cdecl sOnGetHitAI(int handle); }                        // 0x00e576f0 apply
extern "C" void   __cdecl FUN_00e56f80(void* a, float* v);                 // 0x00e56f80 face
extern "C" void   __cdecl FUN_00e6eec0(int a, int b, float c, float d, float e); // 0x00e6eec0 StepCell
namespace SP { char   __cdecl sIsFriends(void* a, void* b); }                  // 0x00e57460 same group
struct cLayerCtx {
    void Begin();            // 0x00743b50
    __forceinline void End() { ReleaseHandle(this); }              // 0x00e82130
};
struct cCellCmd {
    char  pad00[4];
    int   x04;               // +0x04
    char  x08;               // +0x08
    char  pad09[0x13];
    float t1c;               // +0x1c  duration A
    float t20;               // +0x20  duration B
    int   kind24;            // +0x24  command kind
    int   src28;             // +0x28  source handle
    int   arg2c;             // +0x2c
    int   arg30;             // +0x30
    int   arg34;             // +0x34
    int   arg38;             // +0x38
    int   arg3c;             // +0x3c
    float f40;               // +0x40
    float f44;               // +0x44
    float from48, from4c, from50;   // +0x48  start point
    float to54, to58, to5c;         // +0x54  end point
    float dir60, dir64, dir68, dir6c;// +0x60 direction / basis
    int   flag70;            // +0x70
    char  flag74;            // +0x74
    int   flag78;            // +0x78
};
extern "C" int* FUN_00e52910_00e52910(int slot) throw(...);   // level kind -> block type table
struct cTriggerMgr_s00e7_94f0;
cTriggerMgr_s00e7_94f0* GetTriggerMgr();                 // 0x00b3d4d0
// ---- items of slice s00e71520 end

// ---- items of slice s00e72430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   __cdecl FUN_00e4ff50(int);
extern "C" int   g_15a7c4c_s00e7_2430;
extern int gBasis_15a7c50_s00e7_94f0, gBasis_15a7c54_s00e7_94f0, gBasis_15a7c58_s00e7_94f0;  // default orientation/scale
extern "C" float g_1486d94 = 0.125f;     // 0.125f
extern "C" void  __cdecl FUN_00e59710(int, int, int, float, float, int);
namespace SP { float __fastcall sGetCellSize(void* self, int v); }          // CellLevel_GetRatio
extern "C" void FUN_00e57170_s00e7_ce10(int id, float v);                 // 0x00e57170 SP::sCellChangeSize
extern "C" void  __cdecl FUN_00e53580();
extern "C" void  __cdecl FUN_00e53130();
namespace SP { void __cdecl FUN_00e82c10(void* pAsset, int32_t a, int32_t b, int32_t c); }
extern "C" void  __cdecl FUN_00e528f0(int, float);
namespace SP { int __cdecl sAttach(int parent, int index, int child, const cSPTransform& transform, bool permanent); }   // 0x00e5f450
struct cCellGame_s00e7_2430;                    // defined after cCellPool below
struct cCellGame_s00e7_2430 {
    char pad0[0x1c];
    cCellPool mCells;                          // 0x1c
    char pad38[0x54 - 0x38];
    cCellPool mEffects;                        // 0x54
    char pad70[0x411c - 0x70];
    int  mHandle411c;                           // 0x411c
    char pad4120[0x5158 - 0x4120];
    int  mState5158;                            // 0x5158
    char pad515c[0x5169 - 0x515c];
    uint8_t mByte5169;                          // 0x5169
    char pad516a[0x5190 - 0x516a];
    void* mpLevelInfo;                          // 0x5190
    int  mHandle5194;                           // 0x5194
};
#define gspCG ((uint8_t*)gspCellGame_s00e7_2430)   // raw byte view
static __forceinline void InvertTransform(cSPTransform_s00e7_2430& t) { ((PartTransform*)&t)->Invert(); }   // 0x0040efa0
static __forceinline void ComposeTransform(cSPTransform_s00e7_2430& t, const cSPTransform_s00e7_2430& o) { ((PickSrc*)&t)->Accumulate(*(const PickSrc*)&o); }   // 0x0040ccb0
extern "C" bool  __cdecl FUN_00e57460_s00e7_2430(int, int);
struct EvRec {
    char pad0[4];
    int  f04;              // +0x04
    uint8_t f08;           // +0x08
    char pad09[0x13];
    float f1c, f20;        // +0x1c +0x20
    int f24, f28, f2c;     // +0x24 +0x28 +0x2c
    int f30, f34, f38, f3c;
    float f40, f44;
    Vector3 v48, v54;      // +0x48 +0x54
    Quat q60;              // +0x60
    int f70;
    uint8_t f74;
    char pad75[3];
    int f78;
};
// ---- items of slice s00e72430 end

// declared here for FUN_00e61630; defined below
void FUN_00e72e70(int* param_1, int param_2);  // 0x00e72e70 (stays in the slice: not this object's)
void FUN_00e72fb0(int* param_1, int param_2);  // 0x00e72fb0 (stays in the slice: not this object's)

// ---- items of slice s00e73f60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
typedef uint64_t uint64;
// Clamp: the vetted SseClamp in sse_helpers.h

// Saturate: the vetted SseSaturate in sse_helpers.h

struct cIVisualEffect_s00e7_3f60 {                       // EA::Swarm::cIVisualEffect
    virtual int AddRef();                     // +0x00
    virtual int Release();                    // +0x04
    virtual bool Start(int flags);            // +0x08
    virtual bool Stop(int flags);             // +0x0c
    virtual void v10();
    virtual void v14();
    virtual void SetTransform(const void* transform);   // +0x18
};
struct cIEffectsWorld {                       // EA::Swarm::cIEffectsWorld
    virtual int AddRef();                     // +0x00
    virtual int Release();                    // +0x04
    virtual bool CreateVisualEffect(uint64 instanceID, cIVisualEffect_s00e7_3f60** ppEffect);   // +0x08
};
struct VisualEffectPtr {
    cIVisualEffect_s00e7_3f60* mpObject;
    VisualEffectPtr() : mpObject(0) {}
    ~VisualEffectPtr() { if (mpObject) mpObject->Release(); }
    cIVisualEffect_s00e7_3f60** AsPointer() { return &mpObject; }
    cIVisualEffect_s00e7_3f60* operator->() const { return mpObject; }
    operator cIVisualEffect_s00e7_3f60*() const { return mpObject; }
};
struct MessageData {
    float mFloat;
    uint32 mPad;
};
struct IMessageRC_s00e7_3f60 {
    virtual int AddRef();
    virtual int Release();
};
struct MessageRC : IMessageRC_s00e7_3f60 {               // vtable 0x013eb90c
    volatile long mRefCount;                  // +0x4
    MessageRC() { _InterlockedExchange(&mRefCount, 0); }
};
struct MessageBasic5 {                        // non-polymorphic base, laid out after MessageRC
    MessageData mData[5];                     // +0x08
    uint32 mId;                               // +0x30
    uint32 mPad34;
    MessageBasic5() : mId(0) {}
};
struct MessageBasicRC5 : MessageBasic5, MessageRC {   // vtable 0x013eb844
    uint32 mRCFlags;                          // +0x38
    uint32 mPad3c;
    MessageBasicRC5() : mRCFlags(0) {}
    ~MessageBasicRC5();                       // 0x00421cf0 (SlotMessage::Destruct)
    virtual int AddRef();
    virtual int Release();
};
struct IMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void MessageSend(uint32 messageID, void* pMessage, void* pListener);   // +0x14
};
namespace EA {
namespace Messaging {
 class Server; Server* GetServer();   // 0x00883860
}
}
struct cUIState { uint32 pad[0x2c / 4]; int mMode; };   // +0x2c
cUIState* GetUIState();                                  // 0x00b3d4d0
struct cCellScaleInfo {                       // Simulator::Cell::cCellScaleInfo (0x1c bytes)
    int scale;                                // +0x00
    int requiredFood;                         // +0x04
    int field_8;
    float field_C;
    float field_10;
    uint32 field_14;
    float field_18;
};
static const cCellScaleInfo kCellScaleInfos[21] = {
    { 1,    0,  0, 1.0f,     1.0f,     0x1d2ec0a4, 0.0f  },
    { 1,   50,  5, 1.73f,    1.0f,     0x1d2ec0a4, 0.0f  },
    { 2,  100, 10, 3.0f,     3.0f,     0x1d2ec0a4, 0.0f  },
    { 2,  150, 13, 5.2f,     3.0f,     0x1d2ec0a4, 0.0f  },
    { 3,  200, 16, 10.0f,    10.0f,    0x1d2ec0a5, 0.25f },
    { 3,  250, 19, 17.3f,    10.0f,    0x1d2ec0a5, 0.25f },
    { 4,  300, 22, 30.0f,    30.0f,    0x1d2ec0a5, 0.25f },
    { 4,  350, 25, 52.0f,    30.0f,    0x1d2ec0a5, 0.25f },
    { 5,  400, 28, 100.0f,   100.0f,   0x1d2ec0a6, 0.5f  },
    { 5,  450, 31, 173.0f,   100.0f,   0x1d2ec0a6, 0.5f  },
    { 6,  500, 34, 300.0f,   300.0f,   0x1d2ec0a6, 0.5f  },
    { 6,  550, 37, 520.0f,   300.0f,   0x1d2ec0a6, 0.5f  },
    { 7,  600, 40, 1000.0f,  1000.0f,  0x1d2ec0a7, 0.75f },
    { 7,  650, 43, 1730.0f,  1000.0f,  0x1d2ec0a7, 0.75f },
    { 8,  700, 46, 3000.0f,  3000.0f,  0x1d2ec0a7, 0.75f },
    { 8,  750, 49, 5200.0f,  3000.0f,  0x1d2ec0a7, 0.75f },
    { 9,  800, 52, 10000.0f, 10000.0f, 0x1d2ec0a0, 1.0f  },
    { 9,  850, 55, 17300.0f, 10000.0f, 0x1d2ec0a0, 1.0f  },
    { 10, 900, 58, 30000.0f, 30000.0f, 0x1d2ec0a0, 1.0f  },
    { 10, 950, 61, 52000.0f, 30000.0f, 0x1d2ec0a0, 1.0f  },
    { 10, 1000, 65, 52000.0f, 30000.0f, 0x1d2ec0a0, 1.0f },
};
inline const cCellScaleInfo* GetCellScaleInfo(int level)
{
    if (level == 1000)
        return &kCellScaleInfos[20];
    int i = 0;
    while (level >= kCellScaleInfos[i].requiredFood)
        i++;
    return &kCellScaleInfos[i - 1];
}
struct cSPTransform_s00e7_3f60 {                         // 0x38 bytes
    uint16 mFlags;                            // +0x00
    uint16 mModificationCount;                // +0x02
    Vector3f mTranslation;                     // +0x04
    float mScale;                             // +0x10
    float mRotation[9];                       // +0x14
};
struct cCell_s00e7_3f60 {                                // SP::cSPCell / Simulator::Cell::cCellObjectData
    int mIndex;                               // +0x000 (pool handle)
    uint32 pad004[(0x48 - 0x04) / 4];
    cSPTransform_s00e7_3f60 mTransform;                  // +0x048
    float mRelativeElevation;                 // +0x080
    uint32 pad084[3];
    Vector3f mVelocity;                        // +0x090
    uint32 pad09c;
    float mOpacity;                           // +0x0a0
    uint32 pad0a4[7];
    cSPTransform_s00e7_3f60 mVisualTransform;            // +0x0c0
    uint32 pad0f8;
    EA::ResourceMan::Key mModelKey;                    // +0x0fc
    uint32 pad108[(0x160 - 0x108) / 4];
    float field_160;                          // +0x160
    uint32 pad164[4];
    int field_174;                            // +0x174
};
#define CELL_FIELD(T, c, off) (*(T*)((char*)(c) + (off)))
struct cCellGame_s00e7_3f60 {
    uint32 pad0000[0x1c / 4];
    cCellPool mCells;                       // +0x001c
    uint32 pad0038[(0x40fc - 0x38) / 4];
    int midPlayerCell;                        // +0x40fc (cell group that renders in the main world)
    uint32 pad4100[2];
    void* mpFluidParticles;                   // +0x4108
    uint32 pad410c[4];
    int mAvatarCellIndex;                     // +0x411c
    bool field_4120;                          // +0x4120
    uint32 pad4124[(0x5158 - 0x4124) / 4];
    int field_5158;                           // +0x5158
    uint32 pad515c[(0x5190 - 0x515c) / 4];
    cCellSerializableData* mpSerializableData;   // +0x5190
    uint32 pad5194[(0x51b0 - 0x5194) / 4];
    int field_51b0;                           // +0x51b0
    int field_51b4;                           // +0x51b4
};
struct cCellGfxObject {                       // one entry of cCellGfx's pool at +0x168
    uint32 pad00[3];
    int mCellIndex;                           // +0x0c
    uint32 pad10[(0x60 - 0x10) / 4];
    cIVisualEffect_s00e7_3f60* mpElectricEffect;         // +0x60
    cIVisualEffect_s00e7_3f60* mpChargingEffect;         // +0x64
    uint32 pad68[4];
    cIVisualEffect_s00e7_3f60* mpPoisonEffect;           // +0x78
    uint32 pad7c[4];
    cIVisualEffect_s00e7_3f60* mpEffect8c;               // +0x8c
    cIVisualEffect_s00e7_3f60* mpEffect90;               // +0x90
    cIVisualEffect_s00e7_3f60* mpEffect94;               // +0x94
    cIVisualEffect_s00e7_3f60* mpPlayerEffect;           // +0x98
    cIVisualEffect_s00e7_3f60* mpEffect9c;               // +0x9c
    cIVisualEffect_s00e7_3f60* mpJetEffect;              // +0xa0
    cIVisualEffect_s00e7_3f60* mpCiliaEffect;            // +0xa4
    cIVisualEffect_s00e7_3f60* mpFlagellaEffect;         // +0xa8
    uint32 pad0ac;
    IntVec mEffects;                          // +0xb0 (effects this entry owns)

    void Update(const cSPTransform_s00e7_3f60* transform, float opacity, float elevation, float lod,
                const cSPTransform_s00e7_3f60* visualTransform, int anim, int field24c, int scaleDelta,
                int group);                   // 0x00e62b80
};
struct cPartEffectTable {                     // pool entry at cCellGfx+0x168, data at +0x24
    uint32 pad[0x24 / 4];
    struct cEffectSet* mpEffects;             // +0x24
};
struct cEffectEntry { uint32 key; uint32 pad; int value; };
struct cEffectSet {
    uint32 pad[0x8c / 4];
    cEffectEntry mEntries[16];                // +0x8c
    uint32 mCount;                            // +0x14c
};
struct cCellGfx_s00e7_3f60 {
    uint32 pad00000[0x40 / 4];
    char field_40[0x128];                     // +0x40
    cCellPool mGfxObjects;                  // +0x168
    uint32 pad00184[(0x161bc - 0x184) / 4];
    cIEffectsWorld* mpBackgroundEffectsWorld; // +0x161bc
    uint32 pad161c0[2];
    cIEffectsWorld* mpMainEffectsWorld;       // +0x161c8
    uint32 pad161cc[4];
    char field_161dc[0x14];                   // +0x161dc
    int mCurrentSample;                       // +0x161f0
    float mSpeedParamSampling[4];             // +0x161f4
    uint32 pad16204;
    int mAudioHandle;                         // +0x16208
};
struct cSPFluidParticles_s00e7_3f60 {
    char pad[0x1bd60];
    char field_1bd60[0x1c210 - 0x1bd60];      // +0x1bd60
    char field_1c210[4];                      // +0x1c210
};
struct cCellUI_s00e7_3f60 { uint32 pad[0x48 / 4]; Vector3f mCursorPosition; };   // +0x48
void FUN_00e64e10();                                                   // 0x00e64e10
void LoadEffectMap();                                                  // 0x00e63560
namespace SP { void sUpdateBackgroundMap(); }                                                   // 0x00e55080
extern "C" void FUN_00e826b0(int handle, uint32 id, float value) throw(...);           // 0x00e826b0
extern "C" void FUN_00e82690(uint32 id, float value) throw(...);                 // 0x00e82690
float FUN_00e5bfa0();                                                  // 0x00e5bfa0
float FUN_00e5be80();                                                  // 0x00e5be80
namespace SP {
float FluidParticlesSampleVelMagnitude(void* fluid, const Vector3f& pos);   // 0x00e4e590
}
namespace SP {
void UpdateCollectableVisibility(cCellGfxObject* gfx, int scale);     // 0x00e4f860
}
namespace SP {
int GetScaleDifferenceWithPlayer(cCell_s00e7_3f60* cell);                         // 0x00e57340
}
namespace SP {
__forceinline void CreateEffectSafe(cIEffectsWorld* world, uint32 id, int flags, cIVisualEffect_s00e7_3f60** ppEffect) { SP::CreateEffectSafe((SP::IEffectsT_s00628450*)world, id, flags, (int)ppEffect); }   // 0x00628450
}
namespace SP {
void sUpdateElectricRibbonEffect(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, cCell_s00e7_3f60* cell, int a, int b);  // 0x00e6b9b0
}
namespace SP {
void sUpdateChargingEffect(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, const EA::ResourceMan::Key* key,
                           cEffectSet* effects, const cSPTransform_s00e7_3f60* transform, bool b, float f);  // 0x00e6bc10
}
namespace SP {
void sUpdatePoisonReleaseEffect(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, cCell_s00e7_3f60* cell,
                                const EA::ResourceMan::Key* key, const cSPTransform_s00e7_3f60* visualTransform, int level,
                                bool b, bool nearScale, bool isAvatar);  // 0x00e6bf30
}
float GetCellLod(cCell_s00e7_3f60* cell);                                         // 0x00e6d6d0
namespace SP { void AddCreatureBodyEffect(cIVisualEffect_s00e7_3f60* effect, cEffectSet* effects, int a) throw(...); }   // 0x00e833f0
void UpdatePropulsionEffect(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, const cSPTransform_s00e7_3f60* visualTransform,
                            const cSPTransform_s00e7_3f60* transform, float scale, float strength, uint32 id,
                            const char* name);        // 0x00e639d0
extern const float g_1485378;                                                    // 0x01485378  0.0f
namespace SP { void sPartIntersectTarget(EA::Swarm::cIVisualEffect* target, const cSPTransform* partA,
                                         const EA::Swarm::cTransform* partB); }   // 0x00e63480
// Creates the part effect on demand, then pushes its transform, strength and scale.
// @ 0x00e639d0
__declspec(noinline) void UpdatePropulsionEffect(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect,
                            const cSPTransform_s00e7_3f60* visualTransform, const cSPTransform_s00e7_3f60* transform,
                            float scale, float strength, uint32 id, const char* name)
{
    if (!(strength >= g_1485378)) {
        if (*ppEffect != 0) {
            // already there: update it below, faded out
        } else {
            return;
        }
    } else if (*ppEffect == 0) {
        SP::CreateEffectSafe((SP::IEffectsT_s00628450*)world, id, 0, (int)ppEffect);
        (*ppEffect)->Start(0);
    }

    float fade = strength * 10.0f;
    fade = SseClamp(fade, 0.0f, 99.0f);

    ((EA::Swarm::cIVisualEffect*)*ppEffect)->SetRigidTransform(*(const EA::Swarm::cTransform*)visualTransform);
    ((EA::Swarm::cIVisualEffect*)*ppEffect)->SetFloatParams((EA::Swarm::cIVisualEffect::tFloatParamType)3, &fade, 1);
    ((EA::Swarm::cIVisualEffect*)*ppEffect)->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, &scale, 1);
    SP::sPartIntersectTarget((EA::Swarm::cIVisualEffect*)*ppEffect, (const cSPTransform*)visualTransform,
                             (const EA::Swarm::cTransform*)transform);
}
bool CellWantsPlayerEffect(cCell_s00e7_3f60* cell);                               // 0x00e6b500
struct cCellResource { uint32 pad[0x1218 / 4]; int field_1218; uint32 pad121c[(0x128c - 0x121c) / 4]; int field_128c; };
cCellResource* GetCellResource_s00e7_3f60(EA::ResourceMan::Key key);                       // 0x00e679e0
void FUN_00e63bf0(cCell_s00e7_3f60* cell, cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, const cSPTransform_s00e7_3f60* t, bool b);   // 0x00e63bf0
void CompactEffects(cCell_s00e7_3f60* cell, cCellGfxObject* gfx);                // 0x00e51990
// @ 0x00e61050  starts, moves and stops the growl particles of the Escape mission's cell
// cSPTransform defaults taken from the second copy of the zero vector and identity matrix.
struct GrowlPose_s00e61050 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    float          mTranslation[3];
    float          mScale;
    rw::math::fpu::Matrix33Template<float,0> mRotation;
    GrowlPose_s00e61050()
    {
        mFlags = 0;
        mModificationCount = 0;
        mTranslation[0] = gT_016b3c54[0];
        mTranslation[1] = gT_016b3c54[1];
        mTranslation[2] = gT_016b3c54[2];
        mScale = kOne;
        mRotation.Assign(*(const rw::math::fpu::Matrix33Template<float,0>*)&gCellWorldOrient);
    }
};
__declspec(noinline) void FUN_00e61050(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, const cSPTransform_s00e7_3f60* t, cEffectSet* effects,
                  int a, bool b)
{
    if (b) {
        if (*ppEffect == 0) {
            int h = EA::Hash::FNV1_String8("cell_hostileNPC_growl", 0x811c9dc5, 1);
            SP::CreateEffectSafe((SP::IEffectsT_s00628450*)world, h, 0, (int)ppEffect);
            (*ppEffect)->Start(0);
        }
        GrowlPose_s00e61050 x;
        FUN_00e84150((unsigned char*)effects, a, (unsigned short*)&x);
        (*ppEffect)->SetTransform(&x);
        return;
    }
    if (*ppEffect != 0) {
        (*ppEffect)->Stop(0);
        (*ppEffect)->Release();
        *ppEffect = 0;
    }
}
void FUN_00e67510(int world, int* ppEffect, int a3, int a4, int a5, int a6, char create);   // 0x00e67510
void FUN_00e660e0(int part, int owner);                  // 0x00e660e0
void FUN_00e6c330();                                                   // 0x00e6c330
void FUN_00e63ac0(void* p);                                            // 0x00e63ac0
namespace SP { void UpdateFluidTextures(void* p, void* a, void* b) throw(...); }                          // 0x00e831a0
static bool RemoveEffectEntry(cEffectSet* set, uint32 key, int* pValue)
{
    for (uint32 i = 0; i < set->mCount; i++) {
        if (set->mEntries[i].key == key) {
            if (pValue)
                *pValue = set->mEntries[i].value;
            set->mCount--;
            set->mEntries[i] = set->mEntries[set->mCount];
            return true;
        }
    }
    return false;
}
#define CELL_I(c, off)  CELL_FIELD(int, c, off)
#define CELL_F(c, off)  CELL_FIELD(float, c, off)
#define CELL_B(c, off)  CELL_FIELD(bool, c, off)
inline cCellPool& Cells() { return gspCellGame_s00e7_3f60->mCells; }
inline cCellPool& GfxObjects() { return gspCellGfx_s00e7_3f60->mGfxObjects; }
inline cCell_s00e7_3f60* GetCellSafe(int id) { return (cCell_s00e7_3f60*)Cells().GetSafe(id); }
inline cCell_s00e7_3f60* GetCell(int id) { return (cCell_s00e7_3f60*)Cells().Get(id); }
inline cCellGfxObject* NextGfx(int* it) { return (cCellGfxObject*)GfxObjects().Next(it); }
inline void* GetGfxEntry(int id) { return GfxObjects().Get(id); }
inline cEffectSet* GetPartEffects(cCell_s00e7_3f60* cell)
{
    if (!CELL_I(cell, 0x248))
        return 0;
    if (!cell->mModelKey.mInstance)
        return 0;
    return ((cPartEffectTable*)GetGfxEntry(CELL_I(cell, 0x248)))->mpEffects;
}
inline cIEffectsWorld* GetEffectsWorld(cCell_s00e7_3f60* cell)
{
    cIEffectsWorld*& world = CELL_I(cell, 0x35c) == gspCellGame_s00e7_3f60->midPlayerCell
                                 ? gspCellGfx_s00e7_3f60->mpMainEffectsWorld : gspCellGfx_s00e7_3f60->mpBackgroundEffectsWorld;
    return world;
}
inline bool IsCursorMode() { int mode = GetUIState()->mMode; return mode == 1 || mode == 2; }
// ---- items of slice s00e73f60 end

// ---- items of slice s00e74a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kTwoPi;                      // 016b3dd0 (runtime-initialised)
#pragma intrinsic(sin, cos)
Quat kQuatIdentity = { { 0.0f, 0.0f, 0.0f }, 1.0f };   // 015a7c4c
struct cSPTransform_s00e7_4a20 {                     // 0x38 bytes
    uint16 mFlags;                        // +0x00
    uint16 mModificationCount;            // +0x02
    Vector3 mTranslation;                 // +0x04
    float mScale;                         // +0x10
    Matrix3 mRotation;                    // +0x14
};
struct cCell_s00e7_4a20 {
    int mIndex;                           // +0x000 (pool handle)
    uint8 mActive; uint8 pad005[3];       // +0x004
    Vector3 mPosition;                    // +0x008
    Quat mOrientation;                    // +0x014
    uint32_t pad024[(0x48 - 0x24) / 4];
    cSPTransform_s00e7_4a20 mTransform;              // +0x048
    float mRelativeElevation;             // +0x080
    uint32_t pad084[3];
    Vector3 mVelocity;                    // +0x090
    uint32_t pad09c;
    float mOpacity;                       // +0x0a0
    float mField0a4;                      // +0x0a4
    float mField0a8;                      // +0x0a8
    float mField0ac;                      // +0x0ac
    uint32_t pad0b0;
    float mSize;                          // +0x0b4
    float mMass;                          // +0x0b8
    float mInvMass;                       // +0x0bc
    cSPTransform_s00e7_4a20 mVisualTransform;        // +0x0c0
    uint32_t pad0f8;
    Vector3 mModelKey;                    // +0x0fc (ResourceKey: instance, type, group)
    int mDefId;                           // +0x108
    int mField10c;
    uint8 mByte110, mByte111, mByte112, mByte113;
    uint32_t pad114;
    int mField118;
    int mField11c;
    int mField120;
    int mField124;
    int mField128;
    Vector3f mField12c;
    Vector3 mField138;
    int mField144;
    uint32_t pad148;
    int mField14c;
    float mField150;
    uint32_t pad154;
    float mField158;                      // +0x158 (written by FUN_00e6cad0)
    float mField15c;                      // +0x15c
    uint32_t pad160[(0x1c0 - 0x160) / 4];
    float mField1c0;
    uint32_t pad1c4[3];
    float mField1d0;
    uint32_t pad1d4[(0x1fc - 0x1d4) / 4];
    Vector3 mField1fc;
    uint32_t pad208[(0x224 - 0x208) / 4];
    float mChaseRestTime;
    uint32_t pad228[(0x234 - 0x228) / 4];
    float mField234;
    uint32_t pad238[(0x244 - 0x238) / 4];
    int mField244;
    int mField248, mField24c, mField250;
    uint32_t pad254[(0x354 - 0x254) / 4];
    uint8 mByte354; uint8 pad355[3];
    int mField358;                        // +0x358 level index
    int mField35c;                        // +0x35c group
    int mField360;                        // +0x360 handle from FUN_00e868f0
    int mField364;                        // +0x364 collision proxy
    float mField368;
    int mField36c;
    int mField370;
    float mField374;
};
struct cLevelInfo_s00e7_4a20 {
    int mType;                            // +0x00 (-1 = absent)
    uint32_t pad04[(0x48 - 0x04) / 4];
    float mLimit;                         // +0x48
    uint32_t pad4c[(0xb4 - 0x4c) / 4];
};
struct cCellDef {                         // resolved by FUN_00e823a0
    uint32_t pad00[0xac / 4];
    uint8 mSpecial; uint8 padad[3];       // +0xac
    uint32_t padb0;
    int mKind;                            // +0xb4
    uint32_t padb8[(0xe0 - 0xb8) / 4];
    cLevelInfo_s00e7_4a20 mLevels[3];                // +0xe0, +0x194, +0x248
    uint32_t pad2fc[(0x304 - 0x2fc) / 4];
    TuningRange mField304;
};
struct cDefRef {
    cDefRef();
    ~cDefRef();
    void* mp;
};
struct cCellSerializableData_s00e7_4a20 { uint32_t pad[0x7c / 4]; int mStage; };   // +0x7c
struct cCellGame_s00e7_4a20 {
    uint32_t pad0000[0x1c / 4];
    cCellPool mCells;                   // +0x001c
    uint32_t pad0038[(0x40fc - 0x38) / 4];
    int midPlayerCell;                    // +0x40fc
    int mGroup4100;                       // +0x4100
    void* mpPhysics;                      // +0x4104
    uint32_t pad4108[(0x514c - 0x4108) / 4];
    float mField514c;                     // +0x514c
    uint32_t pad5150[(0x5190 - 0x5150) / 4];
    cCellSerializableData_s00e7_4a20* mpSerializableData;   // +0x5190
};
extern cCellGame_s00e7_4a20* gspCellGame_s00e7_4a20;            // 016b3c04
static __forceinline cCell_s00e7_4a20* GetPoolCell(int id) { return (cCell_s00e7_4a20*)gspCellGame_s00e7_4a20->mCells.Get(id); }
cCellDef* GetCellDef(int defId, cDefRef* ref);                 // 00e4cc40 -> 00e823a0
namespace SP { float sGetDensityFactor(int defId); }                                 // 00e4f9d0 (static in the cell TU: xmm0 return)
Matrix3* Matrix3FromQuaternion(Matrix3* out, const Quat* q);   // 0059c190
Vector3* FUN_00e5eb20(Vector3* out, cCell_s00e7_4a20* c);                 // 00e5eb20
struct Key3;
Key3 FUN_00e65640(int defId);                                  // 00e65640 (12-byte key by value)
void FUN_00e6cad0(cCellDef* def, Vector3 key, float* a, float* b);   // 00e6cad0
static __declspec(noinline) void FUN_00e6d790(cCell* c, Vector3f* center, float* radius);   // 00e6d790 (esi = cell, edi = center, [esp+4] = radius)
// 00e868f0: declared above
extern "C" int FUN_00bbbdd0(void* physics, int index, const float* lo, const float* hi, int filter);   // 00bbbdd0 (thunk to 00bbb120)
union P8 { uint8 flag; float radius; };
// ---- items of slice s00e74a20 end

// this callee is defined in this TU as `char FUN_00e68630(int)` (0x00e68630, below): declared here so that the slice's
// conflicting `unsigned FUN_00e68630(int cell);` spelling is dropped by the prototype dedupe (C2556) instead of clashing
char FUN_00e68630(int cell);                             // 0x00e68630

// ---- items of slice s00e76880 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gOrientUp[3] = { 0.0f, 1.0f, 0.0f };            // 0x015a7c34 orientation basis
float gUp_015a7c40[3] = { 0.0f, 0.0f, 1.0f };         // 0x015a7c40 reference "up"
#pragma intrinsic(sin)
#pragma intrinsic(cos)
#define U(p,o) (*(uint32*)((char*)(p) + (o)))
#define B_s00e7_6880(p,o) (*(uint8*)((char*)(p) + (o)))
#define GF(a)  (*(float*)(a))
struct cSPTransform_s00e7_6880 {                 // 0x38 bytes, embedded at cell + 0x48
    uint16 mFlags;
    uint16 mModCount;
    float  mTranslation[3];
    float  mScale;
    float  mRotation[9];
    __forceinline void Invert() { ((PartTransform*)this)->Invert(); }                                          // 0x0040efa0 (thiscall, no args)
    __forceinline void Accumulate(const cSPTransform_s00e7_6880& other) { ((PickSrc*)this)->Accumulate(*(const PickSrc*)&other); }  // 0x0040ccb0
    __forceinline cSPTransform_s00e7_6880* AssignTransform(const cSPTransform_s00e7_6880& src) { *(cSPTransform*)this = *(const cSPTransform*)&src; return this; }   // 0x00537dc0
};
struct cAnimGroup_s00e7_aa20 {
    void Place(const cSPTransform_s00e7_6880* base, float a, float b, float f, const void* pre,
               int c, int d, int e, int g);                 // 0x00e62b80 (thiscall, ret 0x24)
};
char     FUN_00e68630(int cell);                                   // 0x00e68630
int      FUN_00e69580(cCell* cell);                                // 0x00e69580
void     FUN_00e68000(int cell, int idx, cSPTransform_s00e6_7890* out);        // 0x00e68000
void     FUN_00e76660(int* cell, int arg, void* xf);               // 0x00e76660
namespace SP { void     sUpdateElectricAI(float dt); }                                   // 0x00e71980
struct IterObj {                       // resource-iterator handle (first dword is the owned node)
    void* mpNode;                      // +0x0
    void Init();                       // 0x00743b50: mpNode = 0
    __forceinline void Release() { ReleaseHandle(this); }                    // 0x00e82130: if (mpNode) --mpNode->refcount (+0xc)
};
namespace SP { __declspec(noinline) static void sPlayEffect(int bBackground, const uint32* pEffectID, const Vector3* pPos, const Vector3* pTarget); }   // 0x00e61b90
bool     FUN_00e699b0(int* a, int b);                             // 0x00e699b0
extern "C" bool FUN_00e5d340();                                    // 0x00e5d340
int      FUN_00e50990(int a);                                      // 0x00e50990
void     FUN_00e780a0(int handle, u8 flag, float a3, int a4);            // 0x00e780a0
namespace SP { static cSPVector3 sRandomDirection2(); }                                  // 0x00e5cae0
int      FUN_00e76480(int a, int b, const void* c, const void* d,
                      const void* e, int f, int g, int h, int i, int j, int k); // 0x00e76480
int      FUN_00e74a20(int a1, float* pos, int a3, int a4, int a5, float a6,
                      float a7, float a8, const void* def, int a10);   // 0x00e74a20
__declspec(noalias) float*   Matrix3FromFacingAndUp(float* out, const float* facing, const float* up); // 0x0069b440
float*   Matrix3FromQuaternion(float* out, const float* q);        // 0x0059c190
extern "C" float*   QuaternionFromFacingAndUp_0069b600(float* out, const float* facing, const float* up) throw(...); // 0x0069b600
// ---- items of slice s00e76880 end

// declared here for FUN_00e61630; defined below
static void FUN_00e76880(void* cell, float dt);  // 0x00e76880

// ---- items of slice s00e777a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CellInfo_s00e7_77a0 {
    char pad[0xcc];
    int mFieldCC;   // 0xcc
    char padD0[0xd4 - 0xd0];
    int mFieldD4;   // 0xd4
};
typedef cCellPool ObjectPool_s00e7_77a0;   // 0x00e783d0 still names it
struct cLevelInfo_s00e7_77a0 { char pad[0x1c]; int mStage; };   // +0x1c
struct cCellGame_s00e7_77a0 {
    char pad0[0x1c];
    ObjectPool_s00e7_77a0 mCells;   // 0x1c
    char pad38[0x40fc - 0x38];
    int mSel40fc;        // 0x40fc
    int mSel4100;        // 0x4100
    int mObstacleGrid;   // 0x4104
    char pad4108[0x411c - 0x4108];
    int mHandle411c;     // 0x411c
    char pad4120;
    char mByte4121;
    char pad4122[0x5190 - 0x4122];
    cLevelInfo_s00e7_77a0* mpLevelInfo;  // 0x5190
    int mField5194;           // 0x5194
};
struct CellState {
    char pad0[0x80];
    float mField80;       // 0x80
    char pad84[0xe0 - 0x84];
    int mFieldE0;         // 0xe0
    char padE4[0xf4 - 0xe4];
    float mFieldF4;       // 0xf4
    char padF8[0x936 - 0xf8];
    char mField936;       // 0x936
};
struct cSpawnCell {
    int mHandle;          // 0x000
    char pad004[0x1c - 4];
    float mField1c;       // 0x1c
    float mField20;       // 0x20
    int mField24;         // 0x24
    int mField28;         // 0x28
    int mField2c;         // 0x2c
    int mField30;         // 0x30
    int mField34;         // 0x34
    int mField38;         // 0x38
    int mField3c;         // 0x3c
    int mField40;         // 0x40
    int mField44;         // 0x44
    char mField48[4];     // 0x48
    cSPVector3 mPos;         // 0x4c
    float mRadius;        // 0x58
    char pad05c[0xfc - 0x5c];
    CellKey mKey;         // 0x0fc
    int mType;            // 0x108
    char pad10c[0x17f - 0x10c];
    char mField17f;       // 0x17f
    char pad180[0x1b0 - 0x180];
    int mField1b0;
    char pad1b4[0x248 - 0x1b4];
    int mPoolHandle;      // 0x248
    char pad24c[0x354 - 0x24c];
    char mField354;       // 0x354
    int mField358;        // 0x358
    int mField35c;        // 0x35c
    int mField360;        // 0x360
    int mField364;        // 0x364
    char pad368[0x370 - 0x368];
    int mField370;        // 0x370
};
extern cSPVector3 gCellDefaultTransform; // 0x015a7c4c
int  sGetSourceLevel();                          // 0x00e4ee60
extern "C" void FUN_00e86980(int a, int b) throw(...);                 // 0x00e86980
extern "C" void FUN_00bbbde0(int grid, int obstacle);       // 0x00bbbde0 (thunk to 0x00bbb210)
void FUN_00e66010(int a);                        // 0x00e66010
void FUN_00e67890(int cell);                // 0x00e67890
void FUN_00e59200(int a);                        // 0x00e59200
void FUN_00e61370(void* out, void* in, float t);// 0x00e61370
int sCreateCellAttachment(void* obj, char flag, float* pos, int a4, int a5, int a6); // 0x00e76d70
int  FUN_00e74a20(int a1, int a2, float f1, int type, int count, float f2, float f3,
                  int one, const void* def, int neg1);   // 0x00e74a20
void sDropLoot(int type, void* key, int effectGroup, float* pos, float radius, int level, int loot, float startTime, void* out, int* outCount);   // 0x00e771d0
namespace SP { int  sExpel(void* a, int b, int c); }        // 0x00e76540
namespace SP { int  sExpel(void* a, int b, int entry, void* center, float x, float y, float z); } // 0x00e76540 (full argument list)
inline int GetStageLevel(int stage)
{
    int* p;
    if (stage == 1000) {
        p = (int*)&kCellEditorStage;
    } else {
        int i = 0;
        p = (int*)&kCellStages[0];
        if (stage >= 0) {
            p = (int*)&kCellStages[1].mStart;
            do { p += 7; i++; } while (stage >= *p);
        }
        p = (int*)&kCellStages[0] + i * 7;
    }
    return *p;
}
// ---- items of slice s00e777a0 end

// this slice's getter returns its own trigger-manager stub (the TU's `cTriggerMgr` from slice s00e4e8d0 differs).  The stub is
// defined here with the slice's exact text so the prototype dedupe takes this declaration and ret_clash cannot rename the calls.
struct cTriggerMgr_s00e7_94f0 {
    __forceinline void PostTrigger(const char* name, int a, int b, int c, int d, int e) { ((cTriggerMgr*)this)->PostTrigger((int)name, a, b, (unsigned int*)c, d, e); } // 0x00ae0930
};
cTriggerMgr_s00e7_94f0* GetTriggerMgr();                 // 0x00b3d4d0
// the TU's other spellings of 0x00e5eb20 take/return void* (line 1191) or Vector3* (line 2426), so an overload set hides the
// slice's `float* (float*, int)`; this alias carries that exact prototype (same symbol/address, and retail returns its out pointer).
extern "C" float* FUN_00e5eb20_f(float* out, int cell); // 0x00e5eb20

// ---- items of slice s00e794f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gK_1414a84 = 3.5f;         // 0x01414a84  3.5f
float gK_1483f34 = 4.5f;         // 0x01483f34  4.5f
float gK_13eecd8 = 20.0f;         // 0x013eecd8  20.0f
namespace SP { void sCellPullToward(int handle, int target, float distance, bool keep); }   // 0x00e5f010
static void FUN_00e79460(int center, int pool, float radius, int exclude);                      // 0x00e79460
namespace SP { int   sIsOffScreen(void* cell); }                                 // 0x00e5cde0 cell-visibility
float gK_1471064 = 0.5f;         // 0x01471064  0.5f
extern const float kVectorEpsilon;
float gK_13ec480 = 0.2f;         // 0x013ec480  0.2f
float gK_1473c70 = 10.0f;         // 0x01473c70  10.0f
namespace SP { extern const float kFlFour; }
extern "C" void  FUN_00e70e30(int a, int b, float c);                      // 0x00e70e30
extern "C" void  FUN_00e6f660(int cell, float* pos, float dt, float speed, float turn, int movement, int last, bool axial); // 0x00e6f660
extern "C" void  FUN_00e6f800(int cell, int handle, float dt, float f18, float f40, unsigned hash, int mode, unsigned char last); // 0x00e6f800
extern "C" void  FUN_00e6f940(int cell, int handle, float f, int x);       // 0x00e6f940
namespace SP { void  sWander(int cell, float f, int x); }                   // 0x00e6ff60
extern "C" int   FUN_00e4ee60(void);                                       // 0x00e4ee60 SP::sGetSourceLevel
namespace SP { void  sDigestionOutput(int cell, int handle, float dt); }             // 0x00e791f0 SP::sDigestionOutput
extern "C" void  FUN_00e771d0(int a, int b, int c, float* p, float d,
                              int e, int f, float g, int h, int i);        // 0x00e771d0 SP::sDropLoot
extern int    gBasis_15a7c4c_s00e7_94f0;     // 0x015a7c4c  orthogonal basis
int gBasis_15a7c50_s00e7_94f0 = 0;
int gBasis_15a7c54_s00e7_94f0 = 0;
int gBasis_15a7c58_s00e7_94f0 = 1065353216;
struct cCellCmd_s00e7_94f0 {
    char  pad00[4];
    int   x04;               // +0x04  callback / 0
    char  x08;               // +0x08
    char  pad09[0x13];
    float t1c;               // +0x1c  duration A
    float t20;               // +0x20  duration B
    int   kind24;            // +0x24  command kind
    int   src28;             // +0x28  source handle
    int   arg2c;             // +0x2c
    int   arg30;             // +0x30
    int   arg34;             // +0x34
    int   arg38;             // +0x38
    int   arg3c;             // +0x3c
    float f40;               // +0x40
    float f44;               // +0x44
    int   from48, from4c, from50;   // +0x48  start point (raw dwords)
    int   to54, to58, to5c;         // +0x54  end point
    int   dir60, dir64, dir68, dir6c;// +0x60 direction / basis
    int   flag70;            // +0x70
    char  flag74;            // +0x74
    int   flag78;            // +0x78
};
extern "C" int* FUN_00e52910_00e52910(int slot) throw(...);   // level kind -> block type table
extern float  gK_1486110;         // 0x01486110  5.0f
float gK_14007f4 = 15.0f;         // 0x014007f4  15.0f
float gK_13ec5b4 = 1000.0f;         // 0x013ec5b4  1000.0f
// ---- items of slice s00e794f0 end

// declared here for FUN_00e61630; defined below
void FUN_00e79c30(int cell, int other, float dt);  // 0x00e79c30 (stays in the slice: not this object's)

// declared here for FUN_00e61630; defined below
bool FUN_00e79a00(int cmd, float dt);  // 0x00e79a00 (stays in the slice: not this object's)

// ---- items of slice s00e7a190 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float const kOne;      // 0x01485720
static void FUN_00e76a80(int self, int other, float dt);                   // 0x00e76a80
extern "C" void   FUN_00e71c00(int cell, int other, float dt);             // 0x00e71c00
extern "C" void   FUN_00e704b0(int cell, int other, float dt);             // 0x00e704b0
namespace SP { void   sUpdateCellAIChomp(int cell, int other, float dt); }             // 0x00e702d0
extern "C" void   FUN_00e6f990(int cell, float dt);                        // 0x00e6f990
extern "C" void   FUN_00e707d0(int cell, float dt);                        // 0x00e707d0
extern "C" void   FUN_00e6fbb0(int cell, float dt);                        // 0x00e6fbb0
extern "C" void   FUN_00e6fd70(int cell, float dt);                        // 0x00e6fd70
extern "C" void   FUN_00e6fce0(int cell, float dt);                        // 0x00e6fce0
unsigned int SPIDFromName(const char* name);                          // 0x00571cf0
namespace SP { void   sSetNearbyCellDied(void* cell, int a); }                         // 0x00e71f00
namespace SP { int    sLevelAdd(int a, int b, int c, float f, int d, int e); } // 0x00e52a40
bool FUN_00e59170(int a, float f);   // 0x00e59170 reset
extern "C" void   FUN_0040ce80(void* t);                                   // 0x0040ce80
extern "C" float  FUN_00e6d6d0(int a, int b, int c, int d, int e, int f);  // 0x00e6d6d0
extern "C" void   FUN_00e62b80(void* t, int a, int b, float f, int c, int d, int e, int g, int h); // 0x00e62b80
void   FUN_00e72200(char flag);                                            // 0x00e72200
extern "C" void* FUN_00e63d60(void* self, void* pos, void* val);    // 0x00e63d60 EASTL insert
struct cCellCmd_s00e7_a190 {
    char  pad00[4];
    int   x04;               // +0x04
    char  x08;               // +0x08
    char  pad09[0x13];
    float t1c;               // +0x1c
    float t20;               // +0x20
    int   kind24;            // +0x24
    int   src28;             // +0x28
    int   arg2c;             // +0x2c
    int   arg30;             // +0x30
    int   arg34;             // +0x34
    int   arg38;             // +0x38
    int   arg3c;             // +0x3c
    float f40;               // +0x40
    float f44;               // +0x44
    int   from48, from4c, from50;   // +0x48
    int   to54, to58, to5c;         // +0x54
    int   dir60, dir64, dir68, dir6c;// +0x60
    int   flag70;            // +0x70
    char  flag74;            // +0x74
    int   flag78;            // +0x78
};
namespace SP {
    void sUpdateAICaterpillar(int cell, float dt);   // 0x00e78fc0
}
namespace SP {
    int  sGetSourceLevel(void);                      // 0x00e4ee60
}
namespace SP {
    void sDropLoot(int a, int b, int c, float* p, float f, int lvl, int flag, float dt, int x, int y); // 0x00e771d0
}
extern "C" int* FUN_00e52910_00e52910(int slot) throw(...);   // level kind -> block type table
// ---- items of slice s00e7a190 end

// declared here for FUN_00e61630; defined below
struct CellAttachment_s00e7aa20;
void UpdateCellAttachment(CellAttachment_s00e7aa20* attachment, float dt);  // 0x00e7aa20  _at_00e5e590.cpp

// case callees of 0x00e7ba30: the slice's prototypes, respelled with the TU definition's return type where the
// parameter list is identical (C2556 forbids two declarations that differ only by return type)
bool        FUN_00e532e0(char* flag, float dt);                                 // 0x00e532e0
bool        FUN_00e53c70(float a, float t);                                    // 0x00e53c70
bool        FUN_00e53d50(float a, float b);                                     // 0x00e53d50
bool        FUN_00e56820(float a, float b);                                     // 0x00e56820
bool        FUN_00e569b0();                                                     // 0x00e569b0
bool        FUN_00e571f0(int a, int b);                                         // 0x00e571f0
bool        FUN_00e579c0(unsigned int id, int state);                          // 0x00e579c0
bool        FUN_00e57a60(unsigned int id, unsigned int id2, int a2, int state, float* vec);   // 0x00e57a60
bool        FUN_00e57b50(unsigned int id, unsigned int id2, int state, float* vec);          // 0x00e57b50
bool        FUN_00e57c30(unsigned int a, unsigned int b, int c, float t);                         // 0x00e57c30
bool        FUN_00e57c90(unsigned int id, int state);                          // 0x00e57c90
bool        FUN_00e57dc0(unsigned int id);                                     // 0x00e57dc0
bool        FUN_00e58890(int a, int b, int c);                                  // 0x00e58890
bool        FUN_00e58ae0(int a);                                                // 0x00e58ae0
bool        FUN_00e58bf0(int a, float b, float c);                              // 0x00e58bf0
bool        FUN_00e59010(int id, int a, int b, char flag, float f, const cSPVector3* __restrict source);  // 0x00e59010
bool        FUN_00e59170(int a, float b);                                       // 0x00e59170
bool        FUN_00e591c0(int a, float t);                                       // 0x00e591c0
bool        FUN_00e59260(int a);                                                // 0x00e59260
bool        FUN_00e592f0(int id, int a, int b, int c2, int* v);                 // 0x00e592f0
bool        FUN_00e593b0(int id, int a, int b, int* v);                         // 0x00e593b0
bool        FUN_00e59470(int a);                                                // 0x00e59470
bool        FUN_00e59500(int a);                                                // 0x00e59500
static bool FUN_00e59560(int a, int b, int c, int* d);                          // 0x00e59560
bool        FUN_00e59640(int id, int a, int b, int state, int* v);              // 0x00e59640
bool        FUN_00e59710(int id, int id2, int a, float b, float c, float t);   // 0x00e59710
static bool FUN_00e598e0(int a, float b);                                       // 0x00e598e0
static bool FUN_00e599b0(int a);                                                // 0x00e599b0
bool        FUN_00e59a30();                                                     // 0x00e59a30
static bool FUN_00e59a70(int id);                                               // 0x00e59a70
bool        FUN_00e59af0(int a, int b);                                         // 0x00e59af0
bool        FUN_00e569b0_second();                                               // 0x00e569b0 too: the linker folded the two
bool        FUN_00e59b50(int id, int a, int* v);                                // 0x00e59b50
static bool sCellBeginSpawn(int handle);                                       // 0x00e5ec10
static bool sCellSpawn44(int handle, float dist);                              // 0x00e5ec70
namespace SP { bool sCellOrientToward(int handle, const cSPVector3& from, const cSPQuaternion& orient, float num, float den); }   // 0x00e5ed50
namespace SP { struct cCellInteraction; bool sCellSetTargetAndCamera(int handleA, int handleB, cCellInteraction* params, float speed); }   // 0x00e5f160
bool        FUN_00e69a90(int a, int b, int c, int d, float e, float f);         // 0x00e69a90
bool        FUN_00e69c10(int a, int b, int c, float d, float t);                // 0x00e69c10
bool         FUN_00e69e00(int a, int b, int c, float d, float t);                // 0x00e69e00
bool        FUN_00e6a090(int a, int b, int c, float d, float t);                // 0x00e6a090
bool        FUN_00e75c30(float t);                                              // 0x00e75c30
bool        FUN_00e76360(int* state, int pTree, int definitionKey, int level, int pos, float* offset, int orient, float alpha, float time, float endTime, int filter, float duration);   // 0x00e76360

// ---- items of slice s00e7b0a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define B_s00e7_b0a0(p,o) (*(uint8*)((char*)(p) + (o)))
__forceinline cCellPool* cells_s00e7_b0a0() { return (cCellPool*)(gCellGame + 0x1c); }
static cCellPool* msgs()  { return (cCellPool*)(gCellGame + 0x54); }
struct cCellMessage {
    void*   vptr;      // +0x00
    void*   cb;        // +0x04  callback
    uint8   st8;       // +0x08
    uint8   pad09[3];
    float   f0c;       // +0x0c
    float   f10;       // +0x10
    uint8   pad14[8];
    float   f1c;       // +0x1c
    float   f20;       // +0x20
    int     type;      // +0x24  message id
    int     a28;       // +0x28
    int     a2c;       // +0x2c
    int     a30;       // +0x30
    int     a34;       // +0x34
    int     a38;       // +0x38
    int     a3c;       // +0x3c
    float   f40;       // +0x40
    float   f44;       // +0x44
    Vector3    v48;       // +0x48
    Vector3    v54;       // +0x54
    Quat    q60;       // +0x60
    int     a70;       // +0x70
    uint8   b74;       // +0x74
    uint8   pad75[3];
    int     a78;       // +0x78
};
struct cTriggerMgr_s00e7_b0a0;
cTriggerMgr_s00e7_b0a0* GetTriggerMgr_s00e7_b0a0();                 // 0x00b3d4d0
namespace SP { int   sGetSizeRatioToScreen(void* p); }                                       // 0x00e57340 cell age
namespace SP { bool  sIsAlive(); }                                              // 0x00e52960
int   FUN_00e58980(void* a, void* b);                              // 0x00e58980
bool  FUN_00e57460_s00e7_b0a0(void* a, void* b);                              // 0x00e57460
float FUN_00e6d200(struct cCell* a, int b, int c, int d);                  // 0x00e6d200
struct cCell; namespace SP { bool  sDamage_Start(cCell* cell, cCell* other, void* dir, int kind, int, float time); } // 0x00e7a7c0
void  FUN_00e7aee0(cCell* cell, cCell* other, float dt);           // 0x00e7aee0
bool FUN_00e7a4a0(cCell* cell, int killer, int cause, int playerKill, int, float time); // 0x00e7a4a0
extern "C" int sCreateLeakAttachment(void* obj, float* pos, int a3, int a4, int a5) throw(...); // 0x00e76af0
void  FUN_00e780a0(int handle, u8 flag, float a3, int a4);                 // 0x00e780a0
void  FUN_00e528d0(void (*fp)(void));                              // 0x00e528d0
struct EffTree; struct EffRec;
extern "C" int collectSphereBFS(EffTree* t, float* pos, float radius, int* out, int max, EffRec** out2) throw(...); // 0x00e87260
void  FUN_00e5d7b0(int p);                                         // 0x00e5d7b0
bool  FUN_00e7b280(void* m, float t);                              // forward (used by 0xe7b470)
typedef eastl::pair<unsigned int, int> HitCell;   // an entry of a bomb's mHitCells
typedef eastl::map_value_compare<unsigned int, HitCell, eastl::less<unsigned int> > HitCellCompare;
static void FUN_00e7b7c0(void* list, void* x, void* pos, float t); // forward
// ---- items of slice s00e7b0a0 end

// ---- items of slice s00e7ce10 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_keyDefaultFood = 0;        // 0x016b3c14  (default-food resource handle)
int g_levelMaxTime = 1000;          // 0x01483c2c  (clamp target for level[0x1c])
float g_147b9f0 = 6.0f;               // 0x0147b9f0
float g_1440f84 = 0.16666667f;               // 0x01440f84  (1/6)
extern float  g_1470f1c;               // 0x01470f1c  (2.0f)
extern float  g_half_1471064;          // 0x01471064  (0.5f)
extern "C" int   FUN_00e4fca0(void);                                // 0x00e4fca0
namespace SP { void  sGotoCreature_Start(bool skip); }                             // 0x00e6e8c0
namespace SP { void sCinematicGoldy_Start(); }                                // 0x00e79720
extern "C" int   __fastcall FUN_00e51430(int level);                // 0x00e51430 level row
namespace SP { float __fastcall sGetCameraZoom(int unused, int n); }        // 0x00e4eea0 CellLevel_GetFloat
namespace SP { void  sNormalizeOffscreenPopulation(void); }                                // 0x00e7cd10
extern "C" float FUN_00e52b70(void);                                // 0x00e52b70
extern "C" void  FUN_00e51650(void);                                // 0x00e51650 emit
void  FUN_00e53460(int state);                                           // 0x00e53460 mission
struct cCell_00e62340; namespace SP { void  sUIShowHealth(cCell_00e62340* cell, int v); }                   // 0x00e62340
namespace SP { static void sPoisonNova_Start(cCell* cell, float arg); }              // 0x00e77d50
namespace SP { void  GridPopulate(const cLevelGrid* grid, int a); }        // 0x00e7c6c0
extern "C" bool  FUN_00e509d0(int a, void* b);                      // 0x00e509d0 mode
namespace SP { void  sOnEatEater(void* self, int b, float f); }          // 0x00e79320 sOnEatEater
struct cSPUILayout_s00e7_ce10 : cSPUILayout {};
extern "C" int* FUN_00e52910_00e52910(int slot) throw(...);   // level kind -> block type table
extern "C" void  FUN_00e57170_s00e7_ce10(int id, float v);                     // 0x00e57170 set
struct IVec; IVec* FUN_00e394f0(unsigned int id, Vector3* a, Vector3* b, Vector3* c, Vector3* d); // 0x00e394f0
__forceinline void FUN_00e394f0(u32 id, void* a, void* b, void* c, void* d) { FUN_00e394f0(id, (Vector3*)a, (Vector3*)b, (Vector3*)c, (Vector3*)d); }
static __declspec(noinline) void FUN_00e7d070(int handle, int param_1, float param_2);          // 0x00e7d070 (EAX ABI)
static __declspec(noinline) void FUN_00e7d760(void* self, int a, int b, float f);               // 0x00e7d760 (ESI/EDI ABI)
// ---- items of slice s00e7ce10 end

// declared here for FUN_00e61630; defined below
void FUN_00e7ce10(int add, char flag);  // 0x00e7ce10 (stays in the slice: not this object's)

// ---- items of slice s00e7dd90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define B_s00e7_dd90(p,o) (*(uint8*)((char*)(p) + (o)))
struct Registry_s00e7_dd90 {                       // thiscall members
    void* Get(int id);                  // 0x00b721d0
    void* Find(int id);                 // 0x00b72210
};
struct Manager : cObjectPool {                        // thiscall members
    void Remove(int id) { cObjectPool::Free(id); }
    void* Next(int* cursor) { return cObjectPool::Next(cursor); }
    int   GetPriority() { return ((EA::UTFWin::CustomWinProc*)this)->EA::UTFWin::CustomWinProc::GetPriority(); }
};
static Registry_s00e7_dd90* registry() { return (Registry_s00e7_dd90*)(gCellGame + 0x1c); }
static Manager*  manager()  { return (Manager*)(gCellGame + 0x54); }
void  FUN_00e7d760(int a, float b);                             // 0x00e7d760
void  FUN_00e7a770(int a, int b, int c, int d, int e, float f); // 0x00e7a770
float* FUN_00e67d30(float* out, int cell, int idx);                  // 0x00e67d30
char  FUN_00e56f20(int a);                                      // 0x00e56f20
void  FUN_00e69a90(int a, int b, float c, int d);               // 0x00e69a90
char  FUN_00e7db80(int rec);                                       // 0x00e7db80
void  operator_delete__(void* p);                               // 0x00e59200-style delete
void  FUN_00e7d800(int hCell, int a2, int a3, char a4, float dt);        // 0x00e7d800
void  FUN_00e7add0(int a, char b, float c);                      // 0x00e7add0
void  FUN_00e59150(int a, float b);                             // 0x00e59150
void  FUN_00e7b410(int a, char b, int c);                       // 0x00e7b410
void  FUN_00e7df40(int a, int b, int c, float d);               // 0x00e7df40
void  FUN_00e7dd90(int a, int b, int c, int d, float e);        // 0x00e7dd90
void  FUN_00e7dbd0(int a, int b, int c, int d, float e);        // 0x00e7dbd0
void  FUN_00e7a160(int a);                                      // 0x00e7a160
struct CinematicObject;
void  FUN_00e7cbb0(char a1, char a2, CinematicObject* obj);     // 0x00e7cbb0
void  FUN_00e50400(void* obj, char a);                          // 0x00e50400
void  FUN_00e50940(float a, char b);                            // 0x00e50940
void  FUN_00e72ac0(void);                                       // 0x00e72ac0
namespace SP { void  sGotoCreature_End(void); }                                       // 0x00e62440
void  SP_sDigestion_End(int a, float b);                        // 0x00e792b0
namespace SP { void sCellSetOrientationHandle(int handle, const cSPQuaternion& orient); }   // 0x00e5ed20
void  FUN_00e794f0(int a, int b, float c, char back);
void  FUN_00e7cb90(void);                                       // 0x00e7cb90
void  FUN_00e59ab0(int a);                                      // 0x00e59ab0
void  FUN_00e7b9b0(int a, int b, float c);                      // 0x00e7b9b0
void  FUN_00e7b240(int a, float b);                             // 0x00e7b240
void  FUN_00e7d720(uint8 a);                                    // 0x00e7d720
void  FUN_00e567c0(void);                                       // 0x00e567c0
void  FUN_00e78de0(void);                                       // 0x00e78de0
void  FUN_00e53c20(void);                                       // 0x00e53c20
void  FUN_00e5daf0(void);                                       // 0x00e5daf0
void  FUN_00e56950(void);                                       // 0x00e56950
void  sDoEnd(SP::cCellInteraction* self, float dt, char a2, char a3);   // 0x00e7e130
// ---- items of slice s00e7dd90 end

// ---- items of slice s00e7f630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_16b3be0, g_16b3be4, g_16b3be8, g_16b3bec, g_16b3bf0;
extern int   g_16b3bf4, g_16b3bf8, g_16b3bfc;
extern float g_01550adc, g_01550ae0, g_01550ae4, g_01550aec, g_01550af0;
extern int   g_1550a84, g_01550ad8, g_166c004;
struct Manager_s00e7_f630 : cObjectPool {                         // the +0x54 runtime object registry
    void* GetObj(int id) { return cObjectPool::Get(id); }
    void* Next(int* cursor) { return cObjectPool::Next(cursor); }
    int   GetPriority() { return ((EA::UTFWin::CustomWinProc*)this)->EA::UTFWin::CustomWinProc::GetPriority(); }
    void  Destroy() { cObjectPool::Destroy(); }
    void  Reset() { cObjectPool::Reset(); }
};
static Manager_s00e7_f630* manager_s00e7_f630()      { return (Manager_s00e7_f630*)(gCellGame + 0x54); }
void  FUN_00e64a00(void);               // 0x00e64a00
extern "C" void __cdecl FUN_00e82d40(void);               // 0x00e82d40
typedef void (__thiscall *Vfn2i)(void*, int, int);
#define VTBL(o) (*(void***)(o))
// ---- items of slice s00e7f630 end

// ---- items of slice s00e80ba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8_s00e8_0ba0;
typedef unsigned int   uint32_s00e8_0ba0;
#define B_s00e8_0ba0(p,o) (*(uint8_s00e8_0ba0*)((char*)(p) + (o)))
char  FUN_00e7f630(int msg, uint32_s00e8_0ba0 flags);   // 0x00e7f630
extern "C" char  FUN_00e82cc0(void) throw(...);              // 0x00e82cc0
extern "C" char  FUN_00e82900(int msg, uint32_s00e8_0ba0 flags) throw(...);   // 0x00e82900
struct LocaleMode {
    char RouteMessage(int msg, uint32_s00e8_0ba0 flags);   // 0x00697a50  (member of gCellUI)
};
// ---- items of slice s00e80ba0 end

// declared here for FUN_00e61630; defined below
char FUN_00e81120(int msg, uint8_s00e8_0ba0 flags);  // 0x00e81120 (stays in the slice: not this object's)

// ---- items of slice s0137d820 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gFMax = 3.402823466e+38f;            // 0x014851e8  ( 3.4028235e38)
float gFMin = -3.402823466e+38f;            // 0x013f51ac  (-3.4028235e38)
struct cSPBoundingBox_s0137_d820 { Vector3 min; Vector3 max; };
cSPBoundingBox_s0137_d820 gCellGameExtents;                   // 0x016b3c88
cSPBoundingBox_s0137_d820 gCellGameBackgroundExtents;  // 0x016b3ca0

// Declarations the functions below use (from _at_00a70000.cpp).
// stand-in vector for the quad-plane builders (0x00a7d8a0 / 0x00a7e080)
struct Vector3_s00a7d8a0 {
    float x, y, z;
    Vector3_s00a7d8a0() {}
    Vector3_s00a7d8a0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00a7d8a0(const Vector3_s00a7d8a0& o) : x(o.x), y(o.y), z(o.z) {}
};

typedef rw::math::fpu::Vector3Template<float, 0> QuadPoint;
typedef rw::math::fpu::Matrix33Template<float, 0> QuadRotation;

struct QuadSource_s00a7d8a0 { QuadPoint corner, u, v; };

struct QuadOwner_s00a7d8a0 { uint8_t pad[0x40]; QuadSource_s00a7d8a0* mpQuad; };

struct QuadPlane_s00a7d8a0 {
    QuadPoint normal;                 // +0x00
    float d;                          // +0x0c
    QuadPoint pt[4];                  // +0x10
    EA::Swarm::cTransform transform;  // +0x40
    int axis;                         // +0x78
};

// The vector arithmetic of the quad builder. Operand and component order follow the library's own unoptimised copies
// (0x0041dba0, 0x0041ddb0, 0x00423160, 0x0044e460).
struct QuadVector : QuadPoint {
    __forceinline QuadVector() {}
    __forceinline QuadVector(float px, float py, float pz) { x = px; y = py; z = pz; }
    __forceinline QuadVector(const QuadPoint& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline void Set(float px, float py, float pz) { x = px; y = py; z = pz; }
};

static __forceinline QuadVector QuadSum(const QuadVector& a, const QuadVector& b)
{
    const float x = a.x + b.x;
    const float y = a.y + b.y;
    const float z = a.z + b.z;
    return QuadVector(x, y, z);
}

static __forceinline QuadVector QuadCross(const QuadVector& a, const QuadVector& b)
{
    QuadVector r(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return r;
}

static __forceinline float QuadDot(const QuadVector& a, const QuadVector& b)
{ return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }

static __forceinline float QuadLengthSquared(const QuadVector& v)
{ return v.x * v.x + v.y * v.y + v.z * v.z; }

static __forceinline QuadVector QuadDivide(const QuadVector& v, const float& s)
{
    const float inverse = 1.0f / s;
    QuadVector r;
    r.x = v.x * inverse;
    r.y = v.y * inverse;
    r.z = v.z * inverse;
    return r;
}

static __forceinline QuadVector QuadNormalized(const QuadVector& v)
{
    const float length = sqrtf(QuadLengthSquared(v) + 1e-8f);
    return QuadVector(QuadDivide(v, length));
}

static __forceinline void QuadRotate(QuadVector& r, const QuadPoint& v, const QuadRotation& m)
{
    const QuadVector t(m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z,
                       m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z,
                       m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z);
    r = t;
}

static __forceinline QuadVector QuadRotated(const QuadPoint& v, const QuadRotation& m)
{
    QuadVector r;
    QuadRotate(r, v, m);
    return r;
}

static __forceinline QuadVector QuadRotatedNormal(const QuadVector& v, const QuadRotation& m)
{
    QuadVector r(m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z,
                 m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z,
                 m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z);
    return r;
}

static __forceinline void QuadScaleBy(QuadVector& a, const float& s)
{ a.Set(a.x * s, a.y * s, a.z * s); }

static __forceinline void QuadMoveBy(QuadVector& a, const QuadVector& b)
{ a.Set(a.x + b.x, a.y + b.y, a.z + b.z); }

// the first corner, through the in-place operators
static __forceinline void QuadTransformFirst(const EA::Swarm::cTransform* const xf, QuadVector& p)
{
    if (xf->mFlags & EA::Swarm::cTransform::kHasRotation)
        p = QuadRotated(p, xf->mRotation);
    QuadScaleBy(p, xf->mScale);
    QuadMoveBy(p, (const QuadVector&)xf->mTranslation);
}

// The other corners. Retail reads y back from memory here after scaling, which it does not do for the first corner; the
// reads through the cSPVector3 view and the index reproduce that.
static __forceinline void QuadScaleCorner(QuadVector& a, const float& s)
{
    const float y = ((const cSPVector3&)a).y * s;
    const float z = a.z * s;
    a.x = ((const cSPVector3&)a).x * s;
    a[1] = y;
    a.z = z;
}

static __forceinline void QuadMoveCorner(QuadVector& a, const QuadPoint& b)
{
    const float x = ((const cSPVector3&)a).x + b.x;
    const float y = a[1] + b.y;
    const float z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
}

static __forceinline void QuadTransformCorner(const EA::Swarm::cTransform* const xf, QuadVector& p)
{
    if (xf->mFlags & EA::Swarm::cTransform::kHasRotation)
        p = QuadRotated(p, xf->mRotation);
    QuadScaleCorner(p, xf->mScale);
    QuadMoveCorner(p, xf->mTranslation);
}

static __forceinline int QuadLargestAxis(const float& x, const float& y, const float& z)
{
    if (x > y)
        return x > z ? 0 : 2;
    return y > z ? 1 : 2;
}

// The quad builders' transform inverse (the header's Invert is another copy, at 0x0040efa0).
struct cQuadRotation_s00a7d770 { Vector3_s00a7d8a0 xAxis, yAxis, zAxis; };
struct cQuadXform_s00a7d770 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00a7d8a0 mTranslation;
    float mScale;
    cQuadRotation_s00a7d770 mRotation;
    void Invert();
};

// @ 0x00a7d770
// Inverts the transform in place: the scale becomes its reciprocal, the rotation is transposed and
// the translation is scaled by -1/scale and then rotated by the transposed rotation.
void cQuadXform_s00a7d770::Invert()
{
    mScale = 1.0f / mScale;

    cQuadRotation_s00a7d770 transposed;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            (&(&transposed.xAxis)[i].x)[j] = (&(&mRotation.xAxis)[j].x)[i];
    mRotation = transposed;

    float negInverseScale = -mScale;
    float* t = &mTranslation.x;
    t[0] *= negInverseScale;
    t[1] *= negInverseScale;
    t[2] *= negInverseScale;

    const cQuadRotation_s00a7d770& m = mRotation;
    mTranslation = Vector3_s00a7d8a0(
        m.yAxis.x * mTranslation.y + m.zAxis.x * mTranslation.z + m.xAxis.x * mTranslation.x,
        m.xAxis.y * mTranslation.x + m.yAxis.y * mTranslation.y + m.zAxis.y * mTranslation.z,
        m.xAxis.z * mTranslation.x + m.yAxis.z * mTranslation.y + m.zAxis.z * mTranslation.z);
}

// @ 0x00a7d8a0
// Builds a quad's plane: its four corners and normal in the space of `xf`, the plane's offset, a copy of `src`, and the
// axis along which the normal is longest.
void __stdcall BuildQuadPlane(QuadOwner_s00a7d8a0* owner, EA::Swarm::cTransform* xf,
                              const EA::Swarm::cTransform* src, QuadPlane_s00a7d8a0* out)
{
    const QuadSource_s00a7d8a0* const q = owner->mpQuad;
    const QuadVector u(q->u);
    const QuadVector v(q->v);
    out->pt[0] = q->corner;
    (QuadPoint&)out->pt[1] = QuadSum((const QuadVector&)out->pt[0], u);
    (QuadPoint&)out->pt[2] = QuadSum((const QuadVector&)out->pt[1], v);
    (QuadPoint&)out->pt[3] = QuadSum((const QuadVector&)out->pt[0], v);
    out->normal = QuadNormalized(QuadCross(u, v));
    *(cSPTransform*)&out->transform = *(const cSPTransform*)src;   // 0x00537dc0
    QuadTransformFirst(xf, (QuadVector&)out->pt[0]);
    QuadTransformCorner(xf, (QuadVector&)out->pt[1]);
    QuadTransformCorner(xf, (QuadVector&)out->pt[2]);
    QuadTransformCorner(xf, (QuadVector&)out->pt[3]);
    if (xf->mFlags & EA::Swarm::cTransform::kHasRotation)
        out->normal = QuadRotatedNormal((const QuadVector&)out->normal, xf->mRotation);
    out->d = -QuadDot((const QuadVector&)out->normal, (const QuadVector&)out->pt[0]);
    const QuadVector size(out->normal);
    const float ax = (float)fabs((double)size.x);
    const float ay = (float)fabs((double)size.y);
    const float az = (float)fabs((double)size.z);
    out->axis = QuadLargestAxis(ax, ay, az);
}

// Quad-plane transforms. The source carries flags at +0x00 and a plane vector at +0x40; the output is a transform
// followed by the plane normal and offset.
struct cQuadPlaneElement_s00a7df80 { Vector3_s00a7d8a0 mNormal; float mD; };
struct cQuadPlaneSource_s00a7df80 {
    uint32_t mFlags;                                    // +0x00
    uint8_t pad04[0x40 - 0x04];
    struct PlaneList {
        cQuadPlaneElement_s00a7df80* mpBegin;
        cQuadPlaneElement_s00a7df80* mpEnd;
        bool empty() const { return mpBegin == mpEnd; }
        const cQuadPlaneElement_s00a7df80& front() const { return *mpBegin; }
    } mPlanes;                                          // +0x40
};
struct cQuadOutput_s00a7df80 {
    cSPTransform mTransform;                            // +0x00
    Vector3_s00a7d8a0 mNormal;                          // +0x38
    float mD;                                           // +0x44
};

extern Vector3_s00a7d8a0 g_167764c;                     // 0x0167764c
extern rw::math::fpu::Matrix33Template<float,0> g_16776f8;  // 0x016776f8

// a transform that starts as the identity
struct cIdentityTransform_s00a7df80 : cQuadXform_s00a7d770 {
    cIdentityTransform_s00a7df80() {
        mFlags = 0;
        mModificationCount = 0;
        mTranslation.x = g_167764c.x;
        mTranslation.y = g_167764c.y;
        mTranslation.z = g_167764c.z;
        mScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float,0>*)&mRotation)->Assign(g_16776f8);
    }
};

// @ 0x00a7df80
void __stdcall BuildQuadOutput(const cQuadPlaneSource_s00a7df80* src, const cSPTransform* xf,
                               const cSPTransform* altXf, cQuadOutput_s00a7df80* out)
{
    if ((uint8_t)(src->mFlags >> 6) & 1) {
        out->mTransform = *xf;
        ((cQuadXform_s00a7d770*)&out->mTransform)->Invert();
    } else if ((uint8_t)(src->mFlags >> 7) & 1) {
        out->mTransform = *altXf;
    } else {
        out->mTransform = *(const cSPTransform*)&cIdentityTransform_s00a7df80();
    }
    if (!src->mPlanes.empty()) {
        out->mNormal = src->mPlanes.front().mNormal;
        out->mD = src->mPlanes.front().mD;
    } else {
        out->mNormal = g_167764c;
        out->mD = 1.0f;
    }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { struct IEffectsT_s00628450; }
namespace SP { void CreateEffectSafe(SP::IEffectsT_s00628450 *, unsigned int, int, int); }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
struct cSPTransform;
void FUN_00e5bd30(cSPTransform *);
void FUN_00e59cc0(int *, int *, int *, float, int, int, int, int, int);
bool FUN_00e6a1f0(int);
void FUN_00e72200(char);
void FUN_00e780a0(int, unsigned char, float, int);
char FUN_00e7f630(int, unsigned int);

// ---- items of slice s0137d820 end

struct R_s00e4ecc0 {
    static unsigned char g_013f09b4[];
    static unsigned char g_016b3c88[];
    static int __cdecl FUN_00e56d40(...);
};
extern "C" unsigned char g_016b39b4[];
extern "C" unsigned char g_016b39b8[];
extern "C" unsigned char g_016b3c8c[];
extern "C" unsigned char g_016b3c94[];
extern "C" unsigned char g_016b3c98[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00e4ecc0
int FUN_00e4ecc0()
{
    int v_l16[4];
    int v_l28[3];
    int t1004 = 0;
    int t1006 = (int)operator new[](198016, (char const *)((int)R_s00e4ecc0::g_013f09b4), (int)t1004, (unsigned int)t1004, (char const *)t1004, (int)t1004);
    (*(float*)&v_l16[0]) = (float)(float)(*(float*)g_016b39b4);
    int t1012 = t1006;
    (*(float*)&v_l16[1]) = (float)(float)(*(float*)g_016b39b8);
    (v_l16[2]) = t1004;
    (v_l16[3]) = t1004;
    ((EA::Swarm::cHaltonSequence2*)&v_l16)->set(2);
    int t1016 = t1012 + 4;
    int t1017 = 1500;
    do {
        ((EA::Swarm::cHaltonSequence2*)&v_l16)->inc();
        float t1022 = (float)(*(float*)R_s00e4ecc0::g_016b3c88);
        *(float*)t1016 = (float)((((float)(*(float*)g_016b3c94) - t1022) * (*(float*)&v_l16[0])) + t1022);
        float t1027 = (float)(*(float*)g_016b3c8c);
        *(float*)((char*)t1016 + 4) = (float)((((float)(*(float*)g_016b3c98) - t1027) * (*(float*)&v_l16[1])) + t1027);
        *(float*)((char*)t1016 + 8) = (float)(float)0;
        int t1034 = (int)R_s00e4ecc0::FUN_00e56d40((unsigned int)&v_l28, t1016);
        *(int*)((char*)t1016 + 18000) = *(int*)t1034;
        *(int*)((char*)t1016 + 18004) = *(int*)((char*)t1034 + 4);
        *(int*)((char*)t1016 + 18008) = *(int*)((char*)t1034 + 8);
        t1016 = t1016 + 12;
        t1017 = t1017 - 1;
    } while (t1017 != 0);
    memset((void*)(unsigned int)(t1012 + 36004), (int)t1004, 18000);
    memset((void*)(unsigned int)(t1012 + 18004), (int)t1004, 18000);
    memset((void*)(unsigned int)(t1012 + 72004), (int)t1004, 18000);
    memset((void*)(unsigned int)(t1012 + 54004), (int)t1004, 18000);
    memset((void*)(unsigned int)(t1012 + 102004), (int)t1004, 6000);
    *(int*)((char*)t1012 + 114004) = t1004;
    *(int*)((char*)t1012 + 114008) = t1004;
    *(int*)((char*)t1012 + 114012) = (int)((-1));
    return t1012;
}

// @ 0x00e4ee30
int FUN_00e4ee30(int n)
{
    if (n == 1000) return 0x14;
    int i = 0;
    if (n >= 0) {
        int* p = g_1483c34;
        do { p += 7; ++i; } while (n >= *p);
    }
    return i - 1;
}

// @ 0x00e4ee60
static __declspec(noinline) int __fastcall SP_sGetSourceLevel(int, int n)
{
    const int* r;
    if (n == 1000) {
        r = &g_1483e60;
    } else {
        int i = 0;
        if (n >= 0) {
            int* p = g_1483c34;
            do { p += 7; ++i; } while (n >= *p);
        }
        r = &g_1483c14[i * 7];
    }
    return *r;
}

extern float g_1471064;   // 0x01471064  (0.5f)
extern float g_14851f0;   // 0x014851f0

// @ 0x00e4eea0
// Link /LTCG gives it a register argument (edx) and an xmm0 return (/fp:fast); see SPCellGame/ltcg/00e4eea0.cpp.
__declspec(noinline) float FUN_00e4eea0(int n)
{
    const int* rec;
    if (n == 1000) {
        rec = &g_1483e60;
    } else {
        int i = 0;
        if (n >= 0) {
            int* p = g_1483c34;
            do { p += 7; ++i; } while (n >= *p);
        }
        rec = &g_1483c14[i * 7];
    }
    return *(const float*)(rec + 4) * g_1471064;
}

// @ 0x00e4eef0
// Same link /LTCG convention as FUN_00e4eea0; see SPCellGame/ltcg/00e4eef0.cpp.
__declspec(noinline) float FUN_00e4eef0(int n)
{
    const int* rec;
    if (n == 1000) {
        rec = &g_1483e60;
    } else {
        int i = 0;
        if (n >= 0) {
            int* p = g_1483c34;
            do { p += 7; ++i; } while (n >= *p);
        }
        rec = &g_1483c14[i * 7];
    }
    return (*(const float*)(rec + 3) / *(const float*)(rec + 4)) * g_14851f0;
}

// @ 0x00e4ef60
int SP_sDestroyCell(int n)
{
    switch (n) {
    case 0: return 0;
    case 1: return 200;
    case 2: return 400;
    case 3: return 600;
    case 4: return 800;
    case 5: return 1000;
    }
    return 0;
}

struct il2c_vc0_s00e4efb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int, int, int, int, int);
};
struct il2c_vc1_s00e4efb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(int, int, int);
};
extern "C" unsigned char g_015a7c4c[];
extern "C" unsigned char g_016b3c28[];
// @ 0x00e4efb0
static int FUN_00e4efb0(int t1000, char* self, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1017;
    int t1021;
    t1005 = (int)(t1000);
    t1006 = (int)((il2c_vc0_s00e4efb0*)(t1005))->s12((int)((int)(self)), (int)((int)2), (int)((int)g_016b3c28), (int)((int)g_015a7c4c), (int)((int)1));
    t1009 = (int)(t1006);
    if (t1009 != (int)0) {
        t1012 = (int)(t1000);
        ((il2c_vc1_s00e4efb0*)(t1012))->s16((int)(t1009), (int)((int)0), (int)((int)1));
        t1017 = (int)(t1009);
        ((cEditorCreature_s00a0_4ce0*)(t1017))->FUN_00a04ce0((unsigned int)((int)(a4)));
        t1021 = (int)(t1009);
        ((cEditorCreature_s00a0_4d00*)(t1021))->FUN_00a04d00((unsigned int)((int)1));
        t1006 = (int)(t1009);
    }
    return (int)(t1006);
}

extern "C" int __cdecl il2c_caller_00e4efb0(int t1000, char* self, int a4)
{
    return FUN_00e4efb0(t1000, self, a4);
}

struct cGfxEntryGuard_s00e4f040 {
    int mHandle;
    cGfxEntryGuard_s00e4f040() { ConstructHandle(&mHandle); }
    ~cGfxEntryGuard_s00e4f040() { FUN_00e82130(&mHandle); }
};
// @ 0x00e4f040
float EffectObj::FUN_00e4f040(int arg)
{
    if (mpMain) {
        float f = mpMain->vGetFloat60(arg);
        if (f == 0.0f) return 1.0f; return f;
    }
    cGfxEntryGuard_s00e4f040 local;
    cGfxEntryList_s00e4f100* r = (cGfxEntryList_s00e4f100*)FUN_00e4cc40(mKey, &local);
    int n = r->mCount; for (int i = 0; i < n; ++i) {
        if (r->mpEntries[i].kind == 3 ) { cGfxEffect_s00e4f100* o = mSlots[i]; if (!o) continue;
            float f = o->vGetFloat60(arg); if (f == 0.0f) return 1.0f; return f;
        }
    }
    return 1.0f;
}

// Starts the animation on every gfx slot and on the main effect that does not play it yet.
// @ 0x00e4f100
void EffectObj::FUN_00e4f100(int id, float v, int reverse, int p4)
{
    cGfxEntryGuard_s00e4f040 guard;
    cGfxEntryList_s00e4f100* list = (cGfxEntryList_s00e4f100*)FUN_00e4cc40(mKey, &guard);
    for (int i = 0; i < list->mCount; ++i) {
        const cGfxEntry_s00e4f100& entry = list->mpEntries[i];
        if (entry.kind == 3) {
            cGfxEffect_s00e4f100* o = mSlots[i];
            if (o && !((cAnimatingCreature_s00a0_27a0*)o)->QueryA(id)) {
                int h = o->vAdd(id, 0);
                o->vSetMode(h, 2);
                o->vSetFloat14(h, 0.0f);
                o->vSlot18(h);
                o->vSetFloat34(h, v);
                o->vSetFloat28(h, 0.0f);
                o->vSetFloat2c(h, 0.0f);
                o->vSetFloat30(h, 0.0f);
                if ((char)reverse)
                    o->vSetFloat24(h, -1.0f);
                else
                    o->vSetFloat24(h, 1.0f);
                o->vSetFloat1c(h, 1000.0f);
                o->vSlot3c(h, p4);
            }
        }
    }
    if (mpMain && !((cAnimatingCreature_s00a0_27a0*)mpMain)->QueryA(id)) {
        int h = mpMain->vAdd(id, 0);
        mpMain->vSetMode(h, 2);
        mpMain->vSetFloat14(h, 0.0f);
        mpMain->vSlot18(h);
        mpMain->vSetFloat34(h, v);
        mpMain->vSetFloat28(h, 0.0f);
        mpMain->vSetFloat2c(h, 0.0f);
        mpMain->vSetFloat30(h, 0.0f);
        if ((char)reverse)
            mpMain->vSetFloat24(h, -1.0f);
        else
            mpMain->vSetFloat24(h, 1.0f);
        mpMain->vSetFloat1c(h, 1000.0f);
    }
}

// @ 0x00e4f550
__declspec(noinline) void FUN_00e4f550()
{
    g_16b3bf0 = g_01550adc;
    g_16b3bec = g_01550af0;
    g_16b3be8 = g_01550aec;
    g_16b3be4 = g_01550ae0;
    g_16b3be0 = g_01550ae4;
    g_01550adc = 10.0f;
    g_01550af0 = 11.0f;
    g_01550aec = 90.0f;
    g_16b3bfc = g_166c004;
    g_01550ae0 = 1.0f;
    g_16b3bf8 = g_1550a84;
    g_16b3bf4 = g_01550ad8;
    g_166c004 = 1;
    g_1550a84 = 0;
    g_01550ad8 = 1;
    g_01550ae4 = 1.7f;
}

// @ 0x00e4f660
void FUN_00e4f660(int v)
{
    ((Screen*)SP::TribeRelationshipManager())->setModal(v);
    *(char*)((char*)gCellUI + 0x936) = (char)v;
}

// The list of effect entries in a cell's graphics definition; kind 3 entries own a model slot.
struct cGfxEntry_s00e4f330 { int mId; int mKind; char mPad[0x20]; };
struct cGfxEntryList_s00e4f330 {
    char mPad[0x14];
    cGfxEntry_s00e4f330* mpEntries;
    int mCount;
    __forceinline int Kind(int i) const { const cGfxEntry_s00e4f330* const& entries = mpEntries; return entries[i].mKind; }
};
// The object that plays an animation on a slot (only the slots called here are named).
struct cGfxAnimator_s00e4f330 {
    virtual void v00();
    virtual void v04();
    virtual int  Add(int animation, int a2);            // 0x08
    virtual void SetMode(int handle, int mode);         // 0x0c
    virtual void v10(int handle, int flags);            // 0x10
    virtual void SetFloat14(int handle, float value);   // 0x14
    virtual void v18(int handle);                       // 0x18
    virtual void v1c();
    virtual void v20(int handle, int value);            // 0x20
    virtual void SetFloat24(int handle, float value);   // 0x24
    virtual void SetFloat28(int handle, float value);   // 0x28
    virtual void SetFloat2c(int handle, float value);   // 0x2c
    virtual void SetFloat30(int handle, float value);   // 0x30
    virtual void SetFloat34(int handle, float value);   // 0x34
};
struct cEffectView_s00e4f330 {
    char mPad00[0x14];
    int mKey;                                           // 0x14
    char mPad18[0xc];
    cGfxAnimator_s00e4f330* mpMain;                     // 0x24
    char mPad28[4];
    cGfxAnimator_s00e4f330* mSlots[1];                  // 0x2c, one per entry
};

// @ 0x00e4f330
void EffectObj::FUN_00e4f330(int animation, float b, float c, float d, int flags)
{
    cEffectView_s00e4f330* self = (cEffectView_s00e4f330*)this;
    void* guard;
    ConstructHandle(&guard);
    cGfxEntryList_s00e4f330* list = (cGfxEntryList_s00e4f330*)FUN_00e4cc40(self->mKey, &guard);
    for (int i = 0; i < list->mCount; ++i) {
        if (list->Kind(i) == 3) {
            cGfxAnimator_s00e4f330* o = self->mSlots[i];
            if (o) {
                int h = o->Add(animation, 0);
                o->SetMode(h, 1);
                o->SetFloat14(h, d);
                o->v10(h, flags);
                o->v18(h);
                o->SetFloat34(h, b);
                o->SetFloat28(h, 0.0f);
                o->SetFloat2c(h, 0.0f);
                o->SetFloat30(h, c);
                if ((char)flags) {
                    o->v20(h, 1);
                    o->SetFloat24(h, -1.0f);
                }
            }
        }
    }
    if (self->mpMain) {
        int h = self->mpMain->Add(animation, 0);
        self->mpMain->SetMode(h, 1);
        self->mpMain->SetFloat14(h, d);
        self->mpMain->v10(h, flags);
        self->mpMain->v18(h);
        self->mpMain->SetFloat34(h, b);
        self->mpMain->SetFloat28(h, 0.0f);
        self->mpMain->SetFloat2c(h, 0.0f);
        self->mpMain->SetFloat30(h, c);
        if ((char)flags) {
            self->mpMain->v20(h, 1);
            self->mpMain->SetFloat24(h, -1.0f);
        }
    }
    ReleaseHandle(&guard);
}

// 0x00e4f6d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e4f6d0/s00e4f6d0.cpp
int FUN_00e4f6d0(int* node, int a, int b, int** out, int* counter)
{
    if (a == b) {
        *(int*)*out = *counter;
        *out = *out + 1;
        ++*counter;
        return 1;
    }
    int total = 0;
    int n = 4;
    do {
        ++node;
        if (*node) total += FUN_00e4f6d0((int*)*node, a, b + 1, out, counter);
        --n;
    } while (n != 0);
    return total;
}

struct cQuadTreeNode_s00e4f750 { int mnData0; cQuadTreeNode_s00e4f750* mpChildren[4]; };
struct cFirstRecord_s00e4f750 { int mnType; int mnCount; int mnIndex; int mItems[1]; };
struct cSecondRecord_s00e4f750 { int mnCount; int mnType; int mItems[1]; };

// @ 0x00e4f750
int FUN_00e4f750(cQuadTreeNode_s00e4f750* pNode, int nFirstLevel, int nSecondLevel, int nDepth, int** ppOutput, int* pFirstCount, int* pSecondCount)
{
    if (nDepth == nFirstLevel) {
        cFirstRecord_s00e4f750* const pRecord = (cFirstRecord_s00e4f750*)*ppOutput;
        pRecord->mnType = 1;
        pRecord->mnIndex = *pFirstCount;
        ++*pFirstCount;
        int* pItems = pRecord->mItems;
        pRecord->mnCount = FUN_00e4f6d0((int*)pNode, nSecondLevel, nDepth, &pItems, pSecondCount);
        *ppOutput += pRecord->mnCount + 3;
        return 1;
    }
    if (nDepth == nSecondLevel) {
        cSecondRecord_s00e4f750* const pRecord = (cSecondRecord_s00e4f750*)*ppOutput;
        pRecord->mnType = 1;
        int* pItems = pRecord->mItems;
        pRecord->mnCount = FUN_00e4f6d0((int*)pNode, nFirstLevel, nDepth, &pItems, pFirstCount);
        pRecord->mItems[pRecord->mnCount] = *pSecondCount;
        ++*pSecondCount;
        *ppOutput += pRecord->mnCount + 3;
        return 1;
    }
    int nCount = 0;
    for (int i = 0; i < 4; ++i) {
        if (pNode->mpChildren[i])
            nCount += FUN_00e4f750(pNode->mpChildren[i], nFirstLevel, nSecondLevel, nDepth + 1, ppOutput, pFirstCount, pSecondCount);
    }
    return nCount;
}

namespace SP { void FUN_00e836f0(unsigned int, float *, float *); }
namespace SP { extern "C" void* ShadowWorld() throw(...); }

// The members of the cell UI (0x016b3c0c) used by the zoom and interaction code; SP/cCellUI.h does not have this layout.
struct cCellUIView_s00e50f60 {
    char mPad00[0x80];
    float mZoomOffset;              // 0x80
    char mPad84[4];
    uint32_t mZoomMethod;           // 0x88
    char mPad8c[0xf8 - 0x8c];
    float mCameraZoom;              // 0xf8
    char mPadFC[0x936 - 0xfc];
    unsigned char mbField936;       // 0x936
    unsigned char mbField937;       // 0x937
    unsigned char mbField938;       // 0x938
};
static __forceinline cCellUIView_s00e50f60* CellUIView_s00e50f60() { return (cCellUIView_s00e50f60*)gCellUI; }

extern const float g_13ec4d0;                               // 0x013ec4d0

static __forceinline bool Contains_s00e50590(const int* ids, int n, int id)
{
    for (int j = 0; j < n; ++j) {
        if (id == ids[j])
            return true;
    }
    return false;
}

// @ 0x00e50590
// Removes from list every entry that is not one of ids, filling each hole with the last entry.
void FUN_00e50590(int* list, uint32_t* count, int* ids, int n)
{
    for (int i = 0; i < (int)*count; ++i) {
        if (!Contains_s00e50590(ids, n, list[i])) {
            list[i] = list[*count - 1];
            --*count;
            --i;
        }
    }
}

// @ 0x00e50f60
__declspec(noinline) void FUN_00e50f60(int n)
{
    cCellUIView_s00e50f60* state = CellUIView_s00e50f60();
    _ReadWriteBarrier();
    float step = (float)n * g_13ec4d0;
    _ReadWriteBarrier();
    state->mZoomOffset = state->mZoomOffset - step;
    _ReadWriteBarrier();
    float zoom = SseClamp(CellUIView_s00e50f60()->mZoomOffset, 20.0f, 1000.0f);
    CellUIView_s00e50f60()->mZoomOffset = zoom;
    CellUIView_s00e50f60()->mZoomMethod = 0;
}

// @ 0x00e51060
__declspec(noinline) void FUN_00e51060(int n)
{
    CellUIView_s00e50f60()->mCameraZoom += (float)n;
    float maxZoom, minZoom;   // declaration order decides the slots: minZoom reuses n's argument slot
    SP::FUN_00e836f0(0x71cb8a60, &minZoom, &maxZoom);
    CellUIView_s00e50f60()->mCameraZoom = SseClamp(CellUIView_s00e50f60()->mCameraZoom, minZoom, maxZoom);
    CellUIView_s00e50f60()->mZoomMethod = 0;
}

// The shadow world's slot 0x2c.
struct cShadowWorldView_s00e511b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void Notify(uint32_t id, int value);   // 0x2c
};
extern uint32_t g_1483f74[];                               // 0x01483f74, 9 dwords per record

// @ 0x00e511b0
__declspec(noinline) void FUN_00e511b0()
{
    for (uint32_t* p = g_1483f74; (int)p < (int)(g_1483f74 + 0x126c / 4); p += 9) {
        uint32_t id = *p;
        ((cShadowWorldView_s00e511b0*)SP::ShadowWorld())->Notify(id, 0);
    }
}

// @ 0x00e511e0
__declspec(noinline) float FUN_00e511e0(int a, int b)
{
    float v = ((1000.0f - (float)(a + b)) * 0.0f + (float)(b - a)) * 0.001f;
    return SseClamp(v, -1.0f, 1.0f);
}

float __cdecl FUN_00e513d0(float a, float b, float c, float lo, float hi);    // 0x00e513d0 (lerp)

// @ 0x00e513d0
__declspec(noinline) float __cdecl FUN_00e513d0(float a, float b, float c, float lo, float hi)
{
    float t = FUN_01041cd0(a, b, c);
    t = SseClamp01(t);
    return (hi - lo) * t + lo;
}

// @ 0x00e51430
// The value for a level, interpolated between its row of the level table and the next one.
int __fastcall FUN_00e51430(int level)
{
    const int* row;
    if (level == 1000) {
        row = &g_1483c14[21 * 7];
    } else {
        int i = 0;
        if (level >= 0) {
            const int* p = &g_1483c14[1 * 7 + 1];
            do { p += 7; ++i; } while (level >= *p);
        }
        row = &g_1483c14[i * 7];
    }
    if (level == row[1]) return row[2];
    return SseRoundToInt(FUN_00e513d0((float)row[1], (float)row[8], (float)level, (float)row[2], (float)row[9]));
}

// @ 0x00e51690
// The cell's source level, taken from the current level when unset.
int FUN_00e51690(void* cell)
{
    int sourceLevel = *(int*)((char*)cell + 0x358);
    if (sourceLevel == -1) {
        char* game = gCellGame;
        int level = *(int*)(*(int*)(game + 0x5190) + 0x1c);
        return SP_sGetSourceLevel((int)game, level);
    }
    return sourceLevel;
}

// @ 0x00e516c0
int SP::sGetCellSizeForSound(cCell* c)
{
    int level = *(int*)(*(int*)(gCellGame + 0x5190) + 0x1c);
    const int* row;
    if (level == 1000) {
        row = &g_1483c14[21 * 7];
    } else {
        int i = 0;
        if (level >= 0) {
            const int* p = &g_1483c14[1 * 7 + 1];
            do { p += 7; ++i; } while (level >= *p);
        }
        row = &g_1483c14[i * 7];
    }
    int base = static_cast<const volatile int*>(row)[0];
    int sourceLevel = *(int*)((char*)static_cast<cCell* volatile&>(c) + 0x358);
    if (sourceLevel == -1) sourceLevel = SP_sGetSourceLevel(0, level);
    return (sourceLevel - base) + 2;
}

// Level table rows from 0x01483c14 (7 dwords each): threshold at +4, scale at +0x18; row 21 is level 1000.
struct cLevelRow_s00e51720 { float f00; int mThreshold; float f08, f0c, f10, f14; float mScale; };
extern float g_1483e7c[];                                   // 0x01483e7c

// @ 0x00e51720
float FUN_00e51720(int idx)
{
    float scale = g_1483e7c[idx];
    int level = *(int*)(*(int*)(gCellGame + 0x5190) + 0x1c);
    const cLevelRow_s00e51720* row;
    if (level == 1000) {
        row = &reinterpret_cast<const cLevelRow_s00e51720*>(g_1483c14)[21];
    } else {
        int i = 0;
        if (level >= 0) {
            const int* p = &reinterpret_cast<const cLevelRow_s00e51720*>(g_1483c14)[1].mThreshold;
            do { p += 7; ++i; } while (level >= *p);
        }
        row = &reinterpret_cast<const cLevelRow_s00e51720*>(g_1483c14)[i];
    }
    return SseClamp(row->mScale * scale, 0.0f, 1.0f);
}

struct cCounter_s00e517d0 { int f00; int mCount; };

// @ 0x00e517d0
int __fastcall FUN_00e517d0(cCounter_s00e517d0* counter)
{
    return counter->mCount++;
}

// @ 0x00e517e0
void __stdcall FUN_00e517e0(float* out)
{
    *(cSPBoundingBox_s0137_d820*)out = gCellGameExtents;
}

// The cell and resolved-definition fields that 0x00e4ff10 and 0x00e4ff50 read.
struct CellRef_s00e4ff10 { char pad000[0x108]; int mDefinition; };      // +0x108
struct CellDefinition_s00e4ff10 { char pad000[0x318]; char mTriggersEscapeMission; }; // +0x318, triggersEscapeMission
struct CellSlots_s00e4ff50 {
    char pad000[0x108];
    int  mDefinition;          // +0x108
    char pad10c[0x390 - 0x10c];
    char mUsed[8];             // +0x390
};

// @ 0x00e4ff10  can this kind of cell start the Escape mission?
extern "C" char __cdecl FUN_00e4ff10(char* cell)
{
    cGuard16 g;
    CellDefinition_s00e4ff10* definition = (CellDefinition_s00e4ff10*)FUN_00e4cc40(((CellRef_s00e4ff10*)cell)->mDefinition, &g);
    return definition->mTriggersEscapeMission;
}

// @ 0x00e4ff50  number of unused slots of the two cell kinds that have them
extern "C" int __cdecl FUN_00e4ff50(int cell)
{
    CellSlots_s00e4ff50* p = (CellSlots_s00e4ff50*)cell;
    int c = 0;
    if (p->mDefinition == FUN_00e4cce0(0x14)) {
        if (!p->mUsed[0]) c = 1;
        if (!p->mUsed[1]) c++;
    } else if (p->mDefinition == FUN_00e4cce0(0x18)) {
        if (!p->mUsed[2]) c = 1;
        if (!p->mUsed[3]) c++;
        if (!p->mUsed[4]) c++;
        if (!p->mUsed[5]) c++;
        if (!p->mUsed[6]) c++;
        if (!p->mUsed[7]) c++;
    }
    return c;
}

// @ 0x00e4ffe0  how long a mission lasts
float FUN_00e4ffe0()
{
    cGuard16 g;
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g));
    return globals->missionTime;
}

// @ 0x00e50020  the distances the Escape mission uses
void FUN_00e50020(float* minDistance, float* maxDistance)
{
    cGuard16 g;
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g));
    *minDistance = globals->escapeMinDistance;
    *maxDistance = globals->escapeMaxDistance;
}

// @ 0x00e50060  the least time a mission has left while its cell is in the play area
float FUN_00e50060()
{
    cGuard16 g;
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g));
    return globals->missionResetTime;
}

// @ 0x00e50220  piecewise normalized curve
float FUN_00e50220(float t, float* cp)
{
    if (cp[0] == -1.0f) {
        if (cp[3] == -1.0f) return 1.0f;
        return 1.0f - SseClamp01(FUN_01041cd0(cp[2], cp[3], t));
    }
    if (cp[3] == -1.0f) return SseClamp01(FUN_01041cd0(cp[0], cp[1], t));
    if (t < cp[0]) return 0.0f;
    if (t < cp[1]) return FUN_01041cd0(cp[0], cp[1], t);
    if (t < cp[2]) return 1.0f;
    if (t < cp[3]) return 1.0f - FUN_01041cd0(cp[2], cp[3], t);
    return 0.0f;
}

// @ 0x00e51820
void __stdcall FUN_00e51820(float* p)
{
  float local[3];
  local[0] = p[0];
  local[1] = p[1];
  local[2] = p[2];
  SP_FluidParticlesSampleVelMagnitude(*(void**)(gCellGame + 0x4108), local);
}

// @ 0x00e51870
float* __stdcall FUN_00e51870(float* out, float* in)
{
  float local[3];
  float tmp[3];
  local[0] = in[0];
  local[1] = in[1];
  local[2] = in[2];
  float* r = SP_FluidParticlesSampleVelocity(tmp, *(void**)(gCellGame + 0x4108), local);
  out[0] = r[0];
  out[1] = r[1];
  out[2] = r[2];
  return out;
}

// @ 0x00e518d0
void __stdcall FUN_00e518d0(float* out, int)
{
  float one = kOne;
  out[0] = one;
  out[1] = one;
  out[2] = one;
  out[3] = one;
}

// @ 0x00e51900
int __fastcall FUN_00e51900(char* self)
{
  int id = *(int*)(self + 0x248);
  if (id == 0) return 0;
  if (*(int*)(self + 0xfc) == 0) return 0;
  char* g = gspCellGfx + 0x168;
  char* rf = ((CellList*)g)->Find(id); int r = (int)rf;
  return *(int*)(r + 0x24);
}

// @ 0x00e51930
static void FUN_00e51930(char* self)
{
  int id = *(int*)(self + 0x248);
  if (id != 0 && *(int*)(self + 0xfc) != 0) {
    char* g = gspCellGfx + 0x168;
    char* rf = ((CellList*)g)->Find(id); int r = (int)rf;
    int o = *(int*)(r + 0x24);
    if (o) {
      void* sub = *(void**)(o + 0x190);
      ((void(__thiscall*)(void*, int, int, int))Vt(sub)[0x40 / 4])(sub, o, 2, 1);
    }
  }
  int idx = *(int*)(gspCellGfx + 0x16254);
  *(uint32_t*)(gspCellGfx + 0x16214 + idx * 4) = *(uint32_t*)self;
  ++*(int*)(gspCellGfx + 0x16254);
}

struct il2c_vc0_s00e51990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00e51990 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e51990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
// @ 0x00e51990
extern "C" void FUN_00e51990(char* ctx, char* vec) throw(...)
{
    int t1005 = 0;
    if (((int)(((int)(((int)(*(int*)((char*)vec + 180))) - *(int*)((char*)vec + 176))) & (-4))) > 0) {
        do {
            int t1012 = (int)((il2c_vc0_s00e51990*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)vec + 176)))) + t1005*4)))))->s4();
            if ((unsigned char)t1012 == (unsigned char)0) {
                ((il2c_vc1_s00e51990*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)vec + 176)))) + t1005*4)))))->s1();
                *(int*)((char*)(((int)(*(int*)((char*)vec + 176)))) + t1005*4) = 0;
                int t1023 = *(int*)((char*)vec + 176);
                *(int*)((char*)t1023 + t1005*4) = (int)(((int)(*(int*)((char*)t1023 + (((int)(((int)(((int)(*(int*)((char*)vec + 180))) - t1023)) >> 2)))*4 - 4))));
                *(int*)((char*)vec + 180) += (-4);
                t1005 = t1005 - 1;
            } else {
                ((il2c_vc2_s00e51990*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)vec + 176)))) + t1005*4)))))->s6((int)(((int)((int)ctx + 72))));
            }
            t1005 = t1005 + 1;
        } while (t1005 < ((int)(((int)(((int)(*(int*)((char*)vec + 180))) - *(int*)((char*)vec + 176))) >> 2)));
    }
}

// The cell's fluid particles ("nodes") are resampled when it changes tessellation level: 0x00e4f750 walks the quad tree
// and writes one group per coarser square, with its size at either level.
struct cResampleGroup {
  int numFromNodes;
  int numToNodes;
  int items[1];
};
SP::FluidIndex FUN_00e4dbc0(SP::cSPFluidParticles* fluid, const Vector3* position, const Vector3* velocity,
                            float density, unsigned int cellId);                                               // 0x00e4dbc0
void FUN_00e4ec30(SP::cSPFluidParticles* fluid, SP::FluidIndex node);                                          // 0x00e4ec30

static inline int sBuildResampleGroups(void* tree, int fromLevel, int toLevel, int* groups)
{
  int* output = groups;
  int numFrom = 0;
  int numTo = 0;
  return FUN_00e4f750((cQuadTreeNode_s00e4f750*)tree, fromLevel, toLevel, 0, &output, &numFrom, &numTo);
}

static inline void sAccumulate(const Vector3& v, Vector3& sum)
{
  float x = sum.x + v.x, y = sum.y + v.y, z = sum.z + v.z;
  sum.x = x;
  sum.y = y;
  sum.z = z;
}

static inline void sDivide(Vector3& v, float divisor)
{
  float scale = 1.0f / divisor;
  v.x *= scale;
  v.y *= scale;
  v.z *= scale;
}

// @ 0x00e51a40
static __declspec(noinline) void sResampleNodes(void* tree, unsigned int cellId, SP::FluidIndex* nodes, int* numNodes,
                                                int fromLevel, int toLevel)
{
  if (fromLevel == toLevel) return;
  int groups[112];
  int numGroups = sBuildResampleGroups(tree, fromLevel, toLevel, groups);
  Vector3 position[16];
  Vector3 velocity[16];
  if (fromLevel < toLevel) {
    int total = 0;
    if (*numNodes == 1) {
      cCellPool* cells = &gspCellGame->mCellPool;
      char* cell = cells->Get(cellId);
      if (groups[1] > 0 && groups[1] != 0)
        for (; total < ((const cResampleGroup*)groups)->numToNodes; ++total)
          nodes[total] = FUN_00e4dbc0((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles, (const Vector3*)(cell + 0x4c),
                                      (const Vector3*)(cell + 0x90), 1.0f, cellId);
    } else {
      int i = 0;
      if (*numNodes > 0)
        for (; i < *numNodes; ++i) {
          position[i] = ((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles)->position[nodes[i]];
          velocity[i] = ((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles)->velocity[nodes[i]];
          FUN_00e4ec30((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles, nodes[i]);
          nodes[i] = SP::kFluidIndexNone;
        }
      const cResampleGroup* group = (const cResampleGroup*)groups;
      if (numGroups > 0)
        for (int i = 0; i < numGroups; ++i) {
          for (int j = 0; j < group->numToNodes; ++j)
            nodes[total++] = FUN_00e4dbc0((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles, &position[i], &velocity[i],
                                          1.0f, cellId);
          group = (const cResampleGroup*)&group->items[group->numToNodes + 1];
        }
    }
    *numNodes = total;
  } else {
    int total = 0;
    const cResampleGroup* group = (const cResampleGroup*)groups;
    for (int i = 0; i < numGroups; ++i) {
      velocity[i] = gCellWorldCenter;
      position[i] = gCellWorldCenter;
      for (int j = 0; j < group->numFromNodes; ++j) {
        const SP::FluidIndex node = nodes[total];
        sAccumulate(((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles)->position[node], position[i]);
        Vector3& groupVelocity = velocity[i];
        sAccumulate(((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles)->velocity[node], groupVelocity);
        FUN_00e4ec30((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles, node);
        nodes[total++] = SP::kFluidIndexNone;
      }
      sDivide(position[i], (float)group->numFromNodes);
      sDivide(velocity[i], (float)group->numFromNodes);
      group = (const cResampleGroup*)&group->items[group->numFromNodes + 1];
    }
    if (numGroups > 1) {
      for (int i = 0; i < numGroups; ++i)
        nodes[i] = FUN_00e4dbc0((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles, &position[i], &velocity[i], 1.0f,
                                cellId);
    } else {
      nodes[0] = SP::kFluidIndexNone;
    }
    *numNodes = numGroups;
  }
}

struct cEventVector_00e51ee0 { float x, y, z; };
struct cEventRotation_00e51ee0 { float x, y, z, w; };
struct cCellEvent_00e51ee0 {
    int mId, mNext;                     // +0x00
    bool mDone;                         // +0x08
    char mPad09[0x13];
    float mStart, mTime;                // +0x1c
    int mType, mSource, mTarget;        // +0x24
    int mPart, mOtherPart, mKind;       // +0x30
    int mValue3c;                       // +0x3c
    float mValue40, mValue44;           // +0x40
    cEventVector_00e51ee0 mPosition;    // +0x48
    cEventVector_00e51ee0 mDirection;   // +0x54
    cEventRotation_00e51ee0 mRotation;  // +0x60
    int mValue70;                       // +0x70
    uint8_t mFlag74;                    // +0x74
    int mValue78;                       // +0x78
};
// @ 0x00e51ee0
// Adds a cell event to the game's list and fills it in; a missing vector or rotation takes the default one.
// static as in retail: only that loads the three pointers in the prologue.
static __declspec(noinline) int AddCellEvent(int type, float time, int source, int target, int part, int otherPart, int kind,
    int value3c, float value40, float value44, float* position, float* direction, float* rotation, int value70, uint8_t flag74, int value78)
{
    const int index = ((CellList*)(gCellGame + 0x54))->Head();
    cCellEvent_00e51ee0* const event = (cCellEvent_00e51ee0*)((CellList*)(gCellGame + 0x54))->Find(index);
    event->mType = type;
    event->mSource = source;
    event->mTarget = target;
    event->mPart = part;
    event->mStart = time;
    event->mTime = time;
    event->mOtherPart = otherPart;
    event->mKind = kind;
    event->mValue3c = value3c;
    event->mValue40 = value40;
    event->mValue44 = value44;
    event->mPosition = position ? *(const cEventVector_00e51ee0*)position : *(const cEventVector_00e51ee0*)&gCellWorldCenter;
    event->mDirection = direction ? *(const cEventVector_00e51ee0*)direction : *(const cEventVector_00e51ee0*)&gCellWorldCenter;
    event->mRotation = rotation ? *(const cEventRotation_00e51ee0*)rotation : *(const cEventRotation_00e51ee0*)&kQuatIdentity;
    event->mValue70 = value70;
    event->mFlag74 = flag74;
    event->mValue78 = value78;
    event->mNext = 0;
    event->mDone = false;
    return index;
}

// @ 0x00e51ff0
float sGetBoxSizeMultiplier2(int level, int)
{
    const cCellSerializableData* data = gspCellGame->mpSerializableData;
    int difference = level - SP_sGetSourceLevel((int)data, data->mLevel);
    if (difference <= -2) return 1.0f;
    if (difference >= 5) return g32nd_140e964;
    switch (difference) {
    case -1: return 1.0f;
    case 0:  return gHalf_1471064;
    case 1:  return gQuarter_13eb8a0;
    case 2:  return gEighth_1486d94;
    case 3:  return gSixteenth_13f115c;
    case 4:  return g32nd_140e964;
    default: return gHalf_1471064;
    }
}

// A block record of the active-block grid, without and with its trailing word.
struct cBlockKey { int mFlags; int mIdx; int mRow; int mCol; };
struct cBlockRef { int mFlags; int mIdx; int mX; int mY; int mPad10; };
struct cBoundsCorner_s00e5f610 {
    float x, y, z;
    cBoundsCorner_s00e5f610() {}
    cBoundsCorner_s00e5f610(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cBoundsCorner_s00e5f610& operator+=(const cBoundsCorner_s00e5f610& v) { x += v.x; y += v.y; z += v.z; return *this; }
    cBoundsCorner_s00e5f610& operator-=(const cBoundsCorner_s00e5f610& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
};
// Steering: `a` by value and the scaled parts from z to x give the order of the loads and of the products.
inline cBoundsCorner_s00e5f610 operator+(cBoundsCorner_s00e5f610 a, const cBoundsCorner_s00e5f610& b)
{
    return cBoundsCorner_s00e5f610(a.x + b.x, a.y + b.y, a.z + b.z);
}
inline cBoundsCorner_s00e5f610 operator-(const cBoundsCorner_s00e5f610& a, const cBoundsCorner_s00e5f610& b)
{
    return cBoundsCorner_s00e5f610(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline cBoundsCorner_s00e5f610 operator*(const cBoundsCorner_s00e5f610& a, float scale)
{
    cBoundsCorner_s00e5f610 r;
    r.z = a.z * scale;
    r.y = a.y * scale;
    r.x = a.x * scale;
    return r;
}
struct cBounds_s00e5f610 {
    cBoundsCorner_s00e5f610 mMin, mMax;
    cBoundsCorner_s00e5f610 Center() const { return (mMax + mMin) * gk_1471064; }
    cBoundsCorner_s00e5f610 Size() const { return mMax - mMin; }
};

namespace SP {

// @ 0x00e5f610  SP::sCalcBoxExtents (not byte-exact yet): the range of grid squares around the view for one level.
static __declspec(noinline) void sCalcBoxExtents(int flags, int level, int* p1, int* p2, int* p3, int* p4) {
    cBounds_s00e5f610 box;
    if (flags == 0) {
        const cBounds_s00e5f610& view = *reinterpret_cast<const cBounds_s00e5f610*>(&gCellGameExtents);
        cBoundsCorner_s00e5f610 center, size;
        center = view.Center();
        size = view.Size();
        box.mMin = center;
        box.mMax = center;
        box.mMin -= size;
        box.mMax += size;
    } else {
        const cBounds_s00e5f610& background = *reinterpret_cast<const cBounds_s00e5f610*>(&gCellGameBackgroundExtents);
        box.mMax = background.mMax;
        box.mMin = background.mMin;
    }
    const float scale = (kLevelSize[level] / gspCellGame_s00e5_a430->mLevelScale) *
                        (sGetBoxSizeMultiplier2(level, flags) * 0.85f);
    *p1 = SseFloorToInt(box.mMin.x / scale);
    *p2 = SseFloorToInt(box.mMin.y / scale);
    *p3 = SseCeilToInt(box.mMax.x / scale);
    *p4 = SseCeilToInt(box.mMax.y / scale);
}

// @ 0x00e5f810
bool sBlockIsInRange(const cBlockKey* box) {
    const int stage = gspCellGame_s00e6_cbd0->mpLevelInfo->mField1c;
    const int* pLo;
    if (stage == 1000) {
        pLo = &g_1483e60;
    } else {
        int n = 0;
        if (stage >= 0) {
            const int* p = g_1483c34;
            do {
                p += 7;
                ++n;
            } while (stage >= *p);
        }
        pLo = &g_1483c14[n * 7];
    }
    const int lo = *pLo;
    if (box->mIdx + 1 < lo || box->mIdx > lo + 5)
        return false;
    int o1, o2, o3, o4;
    sCalcBoxExtents(box->mFlags, box->mIdx, &o1, &o2, &o3, &o4);
    bool r = true;
    if (o1 > box->mRow || o3 <= box->mRow || o2 > box->mCol || o4 <= box->mCol)
        r = false;
    return r;
}

// @ 0x00e5fa00
static int sBlockExtentFill(int a, int b, int flags, cBlockRef* out) {
    const int level = a + b;
    int o0, o1, o2, o3;
    sCalcBoxExtents(flags, level, &o0, &o1, &o2, &o3);
    for (int i = o0; i < o2; ++i) {
        for (int j = o1; j < o3; ++j) {
            out->mX = i;
            out->mY = j;
            out->mIdx = level;
            out->mFlags = flags;
            ++out;
        }
    }
    return (o2 - o0) * (o3 - o1);
}

// @ 0x00e5fa80
// Lists the block records around a level: with flags 0 for level + 2 down to level - 1, then with
// flags 1 for level + 4 down to level. Retail passes `out` in edi, so this is a static of the same
// unit as sBlockExtentFill.
static __declspec(noinline) int sBlockExtentFillAll(int level, cBlockRef* out) {
    int n = sBlockExtentFill(level, 2, 0, out);
    n += sBlockExtentFill(level, 1, 0, out + n);
    n += sBlockExtentFill(level, 0, 0, out + n);
    n += sBlockExtentFill(level, -1, 0, out + n);
    n += sBlockExtentFill(level, 4, 1, out + n);
    n += sBlockExtentFill(level, 3, 1, out + n);
    n += sBlockExtentFill(level, 2, 1, out + n);
    n += sBlockExtentFill(level, 1, 1, out + n);
    return n + sBlockExtentFill(level, 0, 1, out + n);
}

}  // namespace SP

// A value in [0, limit] from the math random generator.
static __forceinline double RandomUpTo_s00e5fb50(double limit) {
    double result = SP::sMathRandom.RandomDoubleUniform() * limit;
    if (result >= limit)
        result = limit;
    else if (result < 0.0)
        result = 0.0;
    return result;
}
struct cExtentPoint_s00e5fb50 {
    float x, y, z;
    cExtentPoint_s00e5fb50() {}
    cExtentPoint_s00e5fb50(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct cExtents_s00e5fb50 {            // axis-aligned box, empty by default
    cExtentPoint_s00e5fb50 mMin, mMax;
    void Clear() {
        mMin = cExtentPoint_s00e5fb50(FLT_MAX, FLT_MAX, FLT_MAX);
        mMax = cExtentPoint_s00e5fb50(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    }
};

// @ 0x00e5fb50  SP::sRandomExtents
// A random part of `bounds`, `size` of its width and height.
cExtents_s00e5fb50 sRandomExtents(const cExtents_s00e5fb50& bounds, float size) {
    cExtents_s00e5fb50 result;
    result.Clear();
    float room = 1.0f - size;
    float u = RandomUpTo_s00e5fb50(room);
    double v = RandomUpTo_s00e5fb50(room);
    result.mMin.x = (bounds.mMax.x - bounds.mMin.x) * u + bounds.mMin.x;
    result.mMin.y = (bounds.mMax.y - bounds.mMin.y) * v + bounds.mMin.x;
    result.mMin.z = 0.0f;
    result.mMax.x = (bounds.mMax.x - bounds.mMin.x) * size + result.mMin.x;
    result.mMax.y = (bounds.mMax.y - bounds.mMin.y) * size + result.mMin.y;
    result.mMax.z = 0.0f;
    return result;
}

// @ 0x00e52060
static void FUN_00e52060(cCellStats* self, int count, const cPart* parts, bool skipCurves)
{
    int* __restrict counts = self->counts;
    FUN_00e11e073e(counts, 0, 0x34);
    self->center = g_16b3c28;
    self->maxDist = 0.0f;

    float nearestY = 10000.0f;
    struct Box {
        Vec3 minPt, maxPt;
        static __forceinline float Dist(const Vec3& a, const Vec3& b) {
            float dx = a.x - b.x;
            float dy = a.y - b.y;
            float dz = a.z - b.z;
            float dx2 = dx * dx;
            float r2 = (dx2 + dz * dz) + dy * dy;
            return sqrtf(r2);
        }
        static __forceinline void Set(Vec3& d, float& y, const Vec3& o) { d.x = o.x; y = o.y; d.z = o.z; }
    } box;
    float maxY, minY;
    Box::Set(box.maxPt, maxY, self->center);
    int idxD = -1, idxB = -1, idxA = -1, idxC = -1;
    Box::Set(box.minPt, minY, self->center);
    self->nearestIdx = -1;
    int i = 0;
    for (i = 0; i < count; ++i) {
        if (parts[i].active == 1) {
            const float* rp = &parts[i].radius;
            if (parts[i].pos.y + *rp > maxY) {
                box.maxPt = parts[i].pos;
                maxY = *rp + box.maxPt.y;
            } else if (parts[i].pos.y - *rp < minY) {
                box.minPt = parts[i].pos;
                minY = box.minPt.y - *rp;
            }
        }
        if (parts[i].type == 12 && parts[i].pos.y < nearestY) {
            nearestY = parts[i].pos.y;
            self->nearestIdx = i;
        }
    }
    Vec3 mid;
    mid.x = box.maxPt.x + box.minPt.x;
    mid.y = minY + maxY;
    mid.z = box.maxPt.z + box.minPt.z;
    self->center.x = mid.x * 0.5f;
    self->center.y = mid.y * 0.5f;
    self->center.z = mid.z * 0.5f;

    int negType = 0;
    for (i = 0; i < count; ++i) {
        const cPart& p = parts[i];
        const int& type = p.type;
        int* counter = &self->counts[type];
        if (p.active == 1) {
            *counter += 2;
            if (p.pos.y < 0.0f) negType = type;
            if (type == 5) {
                if (p.pos.y > 0.0f) idxB = i;
                else idxD = i;
            }
        } else {
            *counter += 1;
            if (p.pos.y <= 1000.0f && type == 5) {
                if (p.pos.x > 0.0f) idxA = i;
                else idxC = i;
            }
        }
        float d = Box::Dist(self->center, p.pos) + p.radius;
        self->maxDist = MaxF(self->maxDist, d);
    }

    self->numPicks = 0;
    if (idxC != -1 || idxA != -1 || idxB != -1) {
        if (idxB != -1) self->picks[self->numPicks++] = idxB;
        if (idxA != -1) self->picks[self->numPicks++] = idxA;
        if (idxC != -1) self->picks[self->numPicks++] = idxC;
    } else if (idxD != -1) {
        self->picks[self->numPicks++] = idxD;
    }

    int s = self->counts[10] / 2 * 2 + self->counts[9] / 2 / 2 + self->counts[8] / 2;
    self->val1284 = MinI(s, 10);
    int t;
    if (negType == 2 || negType == 4 || negType == 7) {
        if (self->val1284 == 0) t = 0;
        else t = MinI(self->counts[6] / 2 * 2 + self->counts[7] / 2 + self->counts[5] / 2 + 1, 10);
    } else {
        t = 0;
    }
    self->val1288 = t;

    if (skipCurves) return;

    self->flag1250 = (self->counts[2] > 0 || self->counts[4] > 0) ? 1 : 0;
    self->flag1251 = (self->counts[3] > 0 || self->counts[4] > 0) ? 1 : 0;
    self->flag1248 = self->counts[7] > 0;
    self->val124c = SP::GetCellTableProperty(0x77540c34, (float)self->counts[11]);

    cGuard16 g1;
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g1));
    if (self->counts[10] != 0) {
        self->val1258 = SP::GetCellTableProperty(0x2c574746,
            (float)self->counts[9] * globals->flagellaSpeedAsJet +
            (float)self->counts[8] * globals->ciliaSpeedAsJet + (float)self->counts[10]);
    } else if (self->counts[9] != 0) {
        self->val1258 = SP::GetCellTableProperty(0xbbab1bf5,
            (float)self->counts[8] * globals->ciliaSpeedAsFlagella + (float)self->counts[9]);
    } else if (self->counts[8] != 0) {
        self->val1258 = SP::GetCellTableProperty(0x2ef68471,
            globals->flagellaSpeedAsCilia * g_1485378 + (float)self->counts[8]);
    } else {
        self->val1258 = 0.0f;
    }
    self->mask1254 = (self->counts[10] > 0 ? 4 : 0) | (self->counts[8] > 0 ? 2 : 0) | (self->counts[9] > 0 ? 1 : 0);
    if (self->mask1254 == 0) {
        self->mask1254 = 1;
        cGuard16 g2;
        const SP::cCellGlobals* globals2 = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g2));
        self->val1258 = globals2->noPartSpeed;
    }
    self->val1260 = SP::GetCellTableProperty(0xe5015d0c, (float)self->counts[6]);
    self->val125c = SP::GetCellTableProperty(g_016b3c84, (float)self->counts[6]);
    self->val1264 = 0.0f;
    self->val1268 = SP::GetCellTableProperty(0x03ab589e, (float)self->counts[6]);
    float v = SP::GetCellTableProperty(0xaee2835e, (float)self->counts[6]);
    self->val126c = SseRoundToInt(v);
    self->val1270 = SP::GetCellTableProperty(0x92baae19, (float)self->counts[5]);
}
#pragma auto_inline(on)

// Declarations the functions below use (from _at_00e52910.cpp).
struct CellLevelStub {
    char pad00[0x7c];
    int  m7c;                            // +0x7c source-level kind
};

struct CellGameStub {
    char pad00[0x5190];
    CellLevelStub* m5190;                // +0x5190
};

// Sets the second word of an interaction; the handle arrives in EAX.
// @ 0x00e528d0
static __declspec(noinline) void FUN_00e528d0(int handle, int value)
{
    int* element = (int*)gspCellGame->mInteractions.Get(handle);
    element[1] = value;
}

// Stand-in caller: keeps the static function and its register convention.
extern "C" void slice_s00e528d0(int handle, int value)
{
    FUN_00e528d0(handle, value);
}

// Stores one of an interaction's floats (they start at +0x0c); the handle arrives in EAX.
// @ 0x00e528f0
static __declspec(noinline) void SetCellValue(int handle, int index, float value)
{
    float* values = (float*)&gspCellGame->mInteractions.Get(handle)[0x0c];
    values[index] = value;
}

// Stand-in caller, as above.
void SetCellValueCaller(int handle, int index, float value)
{
    SetCellValue(handle, index, value);
}

// @ 0x00e52910  level kind -> table of block types (fallback: the level's +0xe0 slot)
extern "C" __declspec(noinline) int* FUN_00e52910_00e52910(int slot) throw(...)
{
    int* table;
    switch (((CellGameStub*)gCellGame)->m5190->m7c) {
    case 0:
        table = (int*)((char*)slot + 0x248);
        break;
    case 1:
        return (int*)((char*)slot + 0xe0);
    case 2:
        table = (int*)((char*)slot + 0x194);
        break;
    default:
        return (int*)((char*)slot + 0xe0);
    }
    if (*table == -1)
        return (int*)((char*)slot + 0xe0);
    return table;
}

// @ 0x00e52a00
static __declspec(noinline) void ShuffleCells(int count, int* cells)
{
    if (count <= 1)
        return;
    int limit = count - 1;
    int* p = cells + count - 1;
    int n = limit;
    do {
        int j = (int)SP::sMathRandom.RandomUint32Uniform(limit);
        int tmp = *p;
        int old = cells[j];
        cells[j] = tmp;
        *p = old;
        --p;
    } while (--n);
}

// Stand-in caller: keeps ShuffleCells out of line with its register convention.
void ShuffleCellsCaller(int count, int* cells)
{
    ShuffleCells(count, cells);
}

namespace SP {
// @ 0x00e52a40
int sLevelAdd(int a, int b, int c, float f, int d, int e)
{
    int sum = a + b;
    int upper = 0x13;
    b = 0;                          // reuse the parameter home as the lower bound
    int* p;
    if (sum < 0)
        p = &b;
    else
        p = &sum;
    _ReadWriteBarrier();
    if (*p > upper)
        p = &upper;
    return *p;
}
}

// A contact's handle and the cells it holds.
struct cContactCells_s00e52a80 {
    unsigned int mContact;
    int mnCount;
    int mCells[1];
};

// Drops the cells that no longer exist, and frees the contact once none are left.
// @ 0x00e52a80
void FUN_00e52a80(cContactCells_s00e52a80* list)
{
    int i = 0;
    while (i < list->mnCount) {
        if (!gspCellGame->mCellPool.GetSafe(list->mCells[i])) {
            list->mCells[i] = list->mCells[--list->mnCount];
            --i;
        }
        ++i;
    }
    if (list->mnCount == 0)
        ((cObjectPool*)((SP::cCellGame*)gCellGame)->mContacts)->Free(list->mContact);
}

struct UIThing { void FUN_00e02e10(); };      // 0x00e02e10
struct Svc28a80 { void Call(); };             // 0x00e28a80
// cCellUI as 0x00e548d0 tears it down: the options dialog at +0x98 and the pool at +0x9c differ from SP/cCellUI.h.
struct Options_s00e548d0 {                      // AddRef, Release
    virtual void AddRef();
    virtual void Release();
};
struct ProgressBar_s00e548d0 {                  // refcounted, inline Release
    virtual ~ProgressBar_s00e548d0();
    int mRefCount;
    __forceinline int AddRef() { return ++mRefCount; }
    __forceinline void Release()
    {
        int n = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (n == 0) {
            mRefCount = 1;
            delete this;
        }
    }
};
struct UIView_s00e548d0 {
    char pad0[0x90];
    EA::COM::AutoRefCount<cSPUILayout> mGlobalLayout;                   // +0x90
    EA::COM::AutoRefCount<ProgressBar_s00e548d0> mProgressBar;           // +0x94
    EA::COM::AutoRefCount<Options_s00e548d0> mpOptions;                 // +0x98
    cObjectPool mPool;                                                  // +0x9c
};
extern char g_16b4178[];                        // 0x016b4178 cell window slots (cSPUILayout*[0x40])

// @ 0x00e548d0
void FUN_00e548d0()
{
    for (int i = 0; i < 0x40; ++i)
        ((EA::COM::AutoRefCount<cSPUILayout>*)g_16b4178)[i] = (cSPUILayout*)0;
    ((UIThing*)((UIView_s00e548d0*)gCellUI)->mpOptions.mpObject)->FUN_00e02e10();
    ((UIView_s00e548d0*)gCellUI)->mpOptions = (Options_s00e548d0*)0;
    _ReadWriteBarrier();
    ((UIView_s00e548d0*)gCellUI)->mGlobalLayout.mpObject->Shutdown(true);
    ((UIView_s00e548d0*)gCellUI)->mGlobalLayout = (cSPUILayout*)0;
    _ReadWriteBarrier();
    ((Svc28a80*)((UIView_s00e548d0*)gCellUI)->mProgressBar.mpObject)->Call();
    ((UIView_s00e548d0*)gCellUI)->mProgressBar = (ProgressBar_s00e548d0*)0;
    ((UIView_s00e548d0*)gCellUI)->mPool.Destroy();
}

struct BoxPoint_s00e549b0 : cSPVector3 {
    BoxPoint_s00e549b0() {}
    BoxPoint_s00e549b0(float a, float b, float c) { x = a; y = b; z = c; }
};
struct BoxCopy_s00e549b0 : cSPVector3 {
    BoxCopy_s00e549b0() {}
    BoxCopy_s00e549b0(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
};
static __forceinline BoxPoint_s00e549b0 BoxAdd_s00e549b0(const cSPVector3& a, const cSPVector3& b) { return BoxPoint_s00e549b0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline BoxPoint_s00e549b0 BoxMul_s00e549b0(const cSPVector3& v, const float& s) { return BoxPoint_s00e549b0(v.x * s, v.y * s, v.z * s); }
void FUN_01043580(float* pFrom, float* pTo, float* pAxis, float* pOut);   // 0x01043580 view matrix
extern const float g_01483bcc;                  // 0x01483bcc
extern const float g_0145c12c;                  // 0x0145c12c

// Build the cell view matrix from the camera target and apply it to the viewer.
// @ 0x00e549b0
void FUN_00e549b0()
{
    float fz;
    {
        cHandleRef guard;
        fz = ((const SP::cCellGlobals*)SP::GlobalsGet(&guard))->backgroundDistance;
    }
    const BoxCopy_s00e549b0 pos = BoxAdd_s00e549b0(BoxAdd_s00e549b0((*(SP::cCellUI**)&gCellUI)->mCameraLookatPosition,
                                                                    (*(SP::cCellUI**)&gCellUI)->mCameraOffset),
                                                   BoxMul_s00e549b0(*(const cSPVector3*)gCellAxisZ, fz));
    float view[16];
    FUN_01043580((float*)&pos.x, &(*(SP::cCellUI**)&gCellUI)->mCameraLookatPosition.x, gCellAxisY, view);
    ((SP::cViewer*)gEditorViewer)->SetViewAngle(g_01483bcc);
    ((SP::cViewer*)gEditorViewer)->SetNearClip(1.0f);
    ((SP::cViewer*)gEditorViewer)->SetFarClip(g_0145c12c);
    ((SP::cViewer*)gEditorViewer)->SetTransform(*(const cSPMatrix4*)view);
}

// Hands every contact in the pool to the contact update, with the time step.
struct cContactPool_s00e52ae0 : cObjectPool {
    // The pool's first-index getter shares its code with CustomWinProc::GetPriority.
    int   Begin() { return ((EA::UTFWin::CustomWinProc*)this)->EA::UTFWin::CustomWinProc::GetPriority(); }
    void* Next(int* cursor) { return cObjectPool::Next(cursor); }
};
// @ 0x00e52ae0
void FUN_00e52ae0(float size)
{
    int it = ((cContactPool_s00e52ae0*)((SP::cCellGame*)gCellGame)->mContacts)->Begin();
    for (;;) {
        cContactPool_s00e52ae0* pool = (cContactPool_s00e52ae0*)((SP::cCellGame*)gCellGame)->mContacts;
        void* contact = pool->Next(&it);
        if (!contact) break;
        ((void(__cdecl*)(void*, float))FUN_00e52a80)(contact, size);
    }
}

// ---- cell mission seed, save button, cell UI window slots (moved from match/slices/s00e53c70) ------
#include "EA/Messaging/Server.h"
namespace SP { struct cVec3; }
int FUN_00e82620(int, SP::cVec3 *);                        // 0x00e82620 SP::PatchSoundStart
extern "C" void __cdecl AutoSizeWindowForText_00806e40(void* window, int a, int b);   // 0x00806e40
extern char g_16b4178[];                                   // 0x016b4178 layout slot table
extern char g_16b4278[];                                   // 0x016b4278 slot-used flags
struct WindowPool_s00e54050 { int mId; int mCount; unsigned int mLayoutID; };
extern WindowPool_s00e54050 g_15a7ba8[1];                  // 0x015a7ba8
// The slot table at 0x016b4178 with its used flags behind it (0x016b4278), one object to the compiler.
struct WindowSlots_s00e54050 { cSPUILayout* mpLayouts[0x40]; unsigned char mbUsed[0x40]; };

// Views of the cell game, cell and cell UI objects: the offsets used here differ from the canonical headers.
struct CellGame_s00e53c70 {
    char  pad00[0x1c];
    cObjectPool mCells;                 // +0x1c
    char  pad38[0x411c - 0x38];
    int   mAvatarCellIndex;             // +0x411c
    char  pad4120[0x51d4 - 0x4120];
    int   mMedalCellIndex;              // +0x51d4
    char  pad51d8[0x51da - 0x51d8];
    char  mSaveRequested;               // +0x51da
    char  pad51db;
    unsigned char mbMissionStarted;     // +0x51dc
};
struct Cell_s00e53c70 {
    char  pad00[0x4c];
    cSPVector3 mPosition;               // +0x4c
    char  pad58[0x16c - 0x58];
    unsigned char mbFlag16c;
    char  pad16d[0x178 - 0x16d];
    unsigned char mbFlag178;
    char  pad179;
    unsigned char mbFlag17a, mbFlag17b, mbFlag17c;
    char  pad17d;
    unsigned char mbFlag17e, mbFlag17f;
    char  pad180[0x188 - 0x180];
    unsigned char mbFlag188, mbFlag189;
    char  pad18a;
    unsigned char mbMedalShown;         // +0x18b
    int   mMedalState;                  // +0x18c
};
struct CellUI_s00e53c70 {
    char  pad00[0xe4];
    unsigned char mbActive;             // +0xe4
    char  pade5[3];
    cSPVector3 mCenter;                 // +0xe8
    float mRadius;                      // +0xf4
};
static __forceinline CellGame_s00e53c70* CellGame_s00e53c70_Get() { return (CellGame_s00e53c70*)gCellGame; }
static __forceinline CellUI_s00e53c70* CellUI_s00e53c70_Get() { return (CellUI_s00e53c70*)gCellUI; }

// @ 0x00e53c70
__declspec(noinline) bool FUN_00e53c70(float f, float)
{
    CellGame_s00e53c70* game = CellGame_s00e53c70_Get();
    int id = game->mAvatarCellIndex;
    cObjectPool* __restrict pool = &game->mCells;
    Cell_s00e53c70* cell = (Cell_s00e53c70*)pool->Get(id);
    if (!cell) return false;
    FUN_00e82690(0x8a4d210e, 1.0f);
    cell->mbFlag17c = 1; cell->mbFlag17b = 1; cell->mbFlag17f = 1;
    cell->mbFlag178 = 1; cell->mbFlag17a = 1; cell->mbFlag17e = 1;
    cell->mbFlag188 = 1; cell->mbFlag16c = 1; cell->mbFlag189 = 1;
    if (f > 0.0f) cell->mMedalState = 0x44;
    CellUI_s00e53c70_Get()->mbActive = 1;
    CellUI_s00e53c70_Get()->mCenter = cell->mPosition;
    CellUI_s00e53c70_Get()->mRadius = 3.0f;
    CellGame_s00e53c70_Get()->mbMissionStarted = 1;
    return true;
}

// @ 0x00e53d50
__declspec(noinline) bool FUN_00e53d50(float a, float b)
{
    const int medalId = CellGame_s00e53c70_Get()->mMedalCellIndex;
    cObjectPool* medalPool = &CellGame_s00e53c70_Get()->mCells;
    Cell_s00e53c70* medal = (Cell_s00e53c70*)medalPool->Get(medalId);
    const int avatarId = CellGame_s00e53c70_Get()->mAvatarCellIndex;
    cObjectPool* avatarPool = &CellGame_s00e53c70_Get()->mCells;
    Cell_s00e53c70* avatar = (Cell_s00e53c70*)avatarPool->Get(avatarId);
    if (!medal || !avatar) return false;
    if (a < 8.0f) medal->mbMedalShown = 1;
    if (a < 4.0f) avatar->mbMedalShown = 1;
    if (b > 0.0f) {
        switch (avatar->mMedalState) {
        case 0: case 1: case 2: case 3:
        case 0x15: case 0x16: case 0x28: case 0x31:
            avatar->mMedalState = 0x43;
        }
    }
    return true;
}

// @ 0x00e53f20
void SP_sOnButtonSaveClick()
{
    ((SP::cTelemetry*)OnlineSystem())->Flush((unsigned int)-1);
    FUN_00e82620((int)"ui_global_save", 0);
    SP::MessageServer()->MessageSend(0x1cd20f0, 0, 0);
    CellGame_s00e53c70_Get()->mSaveRequested = 1;
}

// @ 0x00e53f70
__declspec(noinline) void FUN_00e53f70()
{
    int slotIndex = 0;
    for (int group = 0; group < 1; ++group) {
        for (int i = 0; i < g_15a7ba8[group].mCount; ++i) {
            cSPUILayout** slot = &((cSPUILayout**)g_16b4178)[slotIndex++];
            cSPUILayout* layout = new ("Simulator/Cell/UI", 0, 0, 0, 0) cSPUILayout;
            cSPUILayout* old = *slot;
            if (layout != old) {
                if (layout) layout->AddRef();
                *slot = layout;
                if (old) old->Release();
            }
            EA::ResourceMan::Key key;
            key.mInstance = g_15a7ba8[group].mLayoutID;
            key.mType = 0x510a95b;
            key.mGroup = 0x40464100;
            (*slot)->Init(key, true, 0x2edd95ca);
            (*slot)->SetVisibility(false);
        }
    }
    FUN_00e11e073e(g_16b4278, 0, 0x40);
}

// @ 0x00e54050
__declspec(noinline) cSPUILayout* FUN_00e54050(int id)
{
    int slot = 0;
    WindowSlots_s00e54050* slots = (WindowSlots_s00e54050*)g_16b4178;
    int* pCount = &g_15a7ba8[0].mCount;                     // the mId sits just before it
    do {
        if (pCount[-1] != id) {
            slot += *pCount;
        } else {
            int count = *pCount;
            for (int j = 0; j < count; ++j) {
                if (slots->mbUsed[slot] == 0) {
                    slots->mbUsed[slot] = 1;
                    return slots->mpLayouts[slot];
                }
                ++slot;
            }
        }
        pCount += 3;
    } while ((int)pCount < (int)(&g_15a7ba8[1].mCount));
    return 0;
}

struct Rect_s00e540b0 : EA::RectT<float> {
    Rect_s00e540b0(float left, float top, float right, float bottom) { mLeft = left; mTop = top; mRight = right; mBottom = bottom; }
};

// @ 0x00e540b0  reposition two windows according to mode (0=right, 1=centred, 2=left)
void FUN_00e540b0(void* a, void* b, int mode)
{
    IWindow* frame = (IWindow*)a;
    IWindow* text = (IWindow*)b;
    frame->GetPhysicalArea();
    text->GetPhysicalArea();
    const EA::RectT<float>& before = text->GetPhysicalArea();
    float widthBefore = before.mRight - before.mLeft;
    AutoSizeWindowForText_00806e40(text, 0, 0);
    const EA::RectT<float>& frameArea = frame->GetPhysicalArea();
    const EA::RectT<float>& textArea = text->GetPhysicalArea();
    float delta = (textArea.mRight - textArea.mLeft) - widthBefore;
    switch (mode) {
    case 0:
        frame->SetPhysicalArea(Rect_s00e540b0(frameArea.mLeft, frameArea.mTop, frameArea.mRight + delta, frameArea.mBottom));
        break;
    case 1: {
        float half = delta * 0.5f;
        frame->SetPhysicalArea(Rect_s00e540b0(frameArea.mLeft - half, frameArea.mTop, frameArea.mRight + half, frameArea.mBottom));
        text->SetPhysicalPosition(textArea.mLeft - half, textArea.mTop);
        break;
    }
    case 2:
        frame->SetPhysicalArea(Rect_s00e540b0(frameArea.mLeft - delta, frameArea.mTop, frameArea.mRight, frameArea.mBottom));
        text->SetPhysicalPosition(textArea.mLeft - delta, textArea.mTop);
        break;
    }
}

struct PartRecord_s00e54880 {
    int          mGridKey;              // +0x00
    char         pad04[0x30];
    cSPUILayout* mpLayout;              // +0x34
};
struct CellUI_s00e54880 {
    char        pad00[0x9c];
    cObjectPool mRecords;               // +0x9c
};

// @ 0x00e54880  hide a window slot, mark it unused, drop its record
void FUN_00e54880(void* record)
{
    PartRecord_s00e54880* rec = (PartRecord_s00e54880*)record;
    cSPUILayout* layout = rec->mpLayout;
    layout->SetVisibility(false);
    int i = 0;
    do {
        if (((cSPUILayout**)g_16b4178)[i] == layout) {
            g_16b4278[i] = 0;
            break;
        }
        ++i;
    } while (i < 0x40);
    ((CellUI_s00e54880*)gCellUI)->mRecords.Free(rec->mGridKey);
}

// @ 0x00e54b80
typedef SP::cRenderTargetRectID Raster_e54b80;
struct Viewer_e54b80 : SP::cViewer {
};
struct Tri_e54b80 { int a, b, c; };
struct Src_e54b80 { int f0; Tri_e54b80 t; };
struct Msg_e54b80 { Viewer_e54b80* viewer; Tri_e54b80 t; };
struct IHandler_e54b80 {
    virtual void v00(); virtual void v01(); virtual void v02(); 
    virtual void Handle(int id, int type, Msg_e54b80* msg, void* ctx);
};
struct IGfxA_e54b80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); 
    virtual IHandler_e54b80* GetHandler();
};
struct IGfxB_e54b80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); 
    virtual IHandler_e54b80* GetHandler();
};
struct IRender_e54b80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); 
    virtual void SetRaster(int a, Raster_e54b80* r, int b);
};
void __stdcall FUN_00e54b80(int id, int unused, Src_e54b80* src, void* ctx)
{
    (void)unused;
    Raster_e54b80 r;
    ((IRender_e54b80*)SP::GraphicsSystem())->SetRaster(0, &r, 0);
    ((Viewer_e54b80*)gEditorViewer)->SetRenderTarget(r, true);
    Msg_e54b80 m;
    m.viewer = (Viewer_e54b80*)gEditorViewer;
    m.t = src->t;
    (*(IGfxA_e54b80**)((char*)gspCellGfx + 0x161c0))->GetHandler()->Handle(id, 0xd, &m, ctx);
    (*(IHandler_e54b80**)((char*)gspCellGfx + 0x161c4))->Handle(id, 0xd, &m, ctx);
    (*(IGfxB_e54b80**)((char*)gspCellGfx + 0x161b8))->GetHandler()->Handle(id, 0x12, &m, ctx);
    ((Viewer_e54b80*)gEditorViewer)->Clear(6);
}

// Cell gfx as 0x00e54ab0 reads it (SP/cCellGfx.h has another layout there).
struct GfxView_s00e54ab0 {
    char pad0[0x161b0];
    IGfxB_e54b80* mpRenderObj;                  // +0x161b0 render-target provider
};

// @ 0x00e54ab0
void __stdcall FUN_00e54ab0(void* a, void* b, Src_e54b80* src, void* ctx)
{
    (void)b;
    SP::cRenderTargetRectID r;
    ((IRender_e54b80*)SP::GraphicsSystem())->SetRaster(0, &r, 0);
    ((SP::cViewer*)gEditorViewer)->SetRenderTarget(r, true);
    ((const SP::cViewer*)gEditorViewer)->Clear(7);
    Msg_e54b80 m;
    m.viewer = (Viewer_e54b80*)gEditorViewer;
    m.t = src->t;
    ((GfxView_s00e54ab0*)gspCellGfx)->mpRenderObj->GetHandler()->Handle((int)a, 3, &m, ctx);
    ((GfxView_s00e54ab0*)gspCellGfx)->mpRenderObj->GetHandler()->Handle((int)a, 0x12, &m, ctx);
}

struct CellLayerApply_e54c70 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Apply(void* a, void* b, void* c, void* d);  // slot 3 (+0xc)
};
struct CellLayerHost_e54c70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual CellLayerApply_e54c70* GetLayerA0();  // slot 40 (+0xa0)
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70();
    virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78();
    virtual CellLayerApply_e54c70* GetLayer13c();  // slot 79 (+0x13c)
};

#define CELL_LAYER(off) (*(CellLayerHost_e54c70**)((char*)gspCellGfx + (off)))
// @ 0x00e54c70
void __stdcall FUN_00e54c70(void* a, void* b, void* c, void* d)
{
    CELL_LAYER(0x161cc)->GetLayer13c()->Apply(a, b, c, d);
    ((CellLayerApply_e54c70*)CELL_LAYER(0x161d0))->Apply(a, b, c, d);
    CELL_LAYER(0x161a8)->GetLayer13c()->Apply(a, b, c, d);
    CELL_LAYER(0x161a4)->GetLayerA0()->Apply(a, (void*)0x12, c, d);
}

// @ 0x00e54d10
void __stdcall FUN_00e54d10(void* a, void* b, void* c, void* d)
{
    CELL_LAYER(0x161d8)->GetLayerA0()->Apply(a, b, c, d);
}
#undef CELL_LAYER

// @ 0x00e552f0
extern "C" char g_1654c00[];
struct EditorObj_e552f0 { void FUN_00e3e350(char a, const void* b, char c); };
struct cUIMissionCardPanel_s00e1_7c10 {
    void Refresh();                                                                  // 0x00e17df0
    bool RemoveMissionCard(void* mission);                                           // 0x00e17fb0
    void* SetupMissionCard(void* mission, unsigned int a, unsigned int b, char c);   // 0x00e18200
};
struct IEffectsMgr_e552f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void SetLayer(int layer, int on);
};
namespace SP
{
class cCellMode { public:
    char pad0[9];
    char f9, fa;
    bool Activate();
    void HandleSimulationUpdate(float, float);
    bool OnMouseWheel(int delta, float x, float y, unsigned int modifiers);   // 0x00e7d660
};
bool cCellMode::Activate()
{
    f9 = 0;
    fa = 0;
    *(char*)((char*)gCellGame + 0x5169) = 0;
    *(char*)((char*)gCellUI + 0x937) = 0;
    ((SP::cLocalInputState*)gCellUI)->Reset();
    SP_sActivateGfx();
    FUN_00e4f550();
    ((IEffectsMgr_e552f0*)SP::EffectsManager())->SetLayer(7, 1);
    if (g_16b3c00) {
        g_16b3c00 = 0;
        ((EditorObj_e552f0*)SP::Adjectives())->FUN_00e3e350(0, g_1654c00, 0);
    }
    cSPUILayoutManager* lm = (cSPUILayoutManager*)SPUIHelpers_GetLayoutManager();
    if (lm->GetWorldVisibility(0x614de4c))
        lm->SetWorldVisibility(0x614de4c, false);
    if (SP::Timeline())
        ((cUIMissionCardPanel_s00e1_7c10*)SP::Timeline())->Refresh();
    return true;
}
}

// A copy converted from a Vector3 reads z first.
struct FacingVector_s00e5_5770 {
    float x, y, z;
    FacingVector_s00e5_5770(const Vector3& v) { z = v.z; y = v.y; x = v.x; }
    FacingVector_s00e5_5770(const FacingVector_s00e5_5770& v) : x(v.x), y(v.y), z(v.z) {}
    float operator[](int i) const { return (&x)[i]; }
};
static inline float LengthSquared_s00e5_5770(const FacingVector_s00e5_5770& v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
static inline FacingVector_s00e5_5770 Normalized_s00e5_5770(FacingVector_s00e5_5770 v)
{
    const float scale = 1.0f / (float)sqrt(LengthSquared_s00e5_5770(v) + 1e-08f);
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    return v;
}
static inline float Dot_s00e5_5770(FacingVector_s00e5_5770 a, FacingVector_s00e5_5770 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// How well a direction agrees with the offset to the target: all or nothing when the target must be faced, else a ramp.
// @ 0x00e55770
static __declspec(noinline) float FUN_00e55770(const Vector3& offset, const Vector3& direction, bool mustFace)
{
    const FacingVector_s00e5_5770 a = Normalized_s00e5_5770(direction);
    const FacingVector_s00e5_5770 b = Normalized_s00e5_5770(offset);
    const float dot = Dot_s00e5_5770(a, b);
    if (mustFace) {
        if (dot > 0.9f)
            return 1.0f;
        return 0.0f;
    }
    return SseClamp01(FUN_00e513d0(-1.0f, 1.0f, dot, -3.0f, 1.0f));
}

// @ 0x00e558c0
bool FUN_00e558c0(float* p1, float* p2, float* p3, float* p4, float p5, float p6, float p7, int p8, float p9, float* out)
{
    if (p5 == 0.0f) {
        out[0] = gCellWorldCenter.x; out[1] = gCellWorldCenter.y; out[2] = gCellWorldCenter.z;
        return false;
    }
    float dx = p4[0] - p2[0], dy = p4[1] - p2[1], dz = p4[2] - p2[2];
    float d2 = dy * dy + dx * dx + dz * dz;
    float dist = sqrtf(d2);
    float vx, vy, vz;
    if (1.0f <= dist) { vx = p1[0]; vy = p1[1]; vz = p1[2]; }
    else {
        float inv = 1.0f / sqrtf(d2 + 1e-08f);
        vx = (p1[0] - inv * dx) * dist + inv * dx;
        vy = (p1[1] - inv * dy) * dist + inv * dy;
        vz = (p1[2] - inv * dz) * dist + inv * dz;
    }
    bool ok = true;
    if (1.5258789e-05f < p7) {
        const cSPVector3 offset(dx, dy, dz), direction(vx, vy, vz);
        float s = FUN_00e55770(offset, direction, (char)p8 != 0);
        vx *= s; vy *= s; vz *= s;
        if (s < 1.5258789e-05f) ok = false;
    }
    float* vp = SP_FluidParticlesSampleVelocity(&dx, (void*)(*(int*)(gCellGame + 0x4108)), p2);
    float ex = p3[0] - vp[0], ey = p3[1] - vp[1], ez = p3[2] - vp[2];
    if (sqrtf(ey * ey + (ez * ez + ex * ex)) <= dist || (char)p8 == 0) {
        float t = FUN_00e513d0(0x3f000000, 0x40400000, dist, 0, 0x3f800000);
        dist = t;
        vp = SP_FluidParticlesSampleVelocity(&dx, (void*)(*(int*)(gCellGame + 0x4108)), p2);
        ex = ((vx * p5) * dist) * p6 + vp[0];
        ez = vp[2] + ((vz * p5) * dist) * p6;
        ey = vp[1] + ((vy * p5) * dist) * p6;
    } else { ex = -ex; ey = -ey; ez = -ez; }
    float c1 = p3[1], c2 = p3[2], m = 1.0f;
    if (!ok && (char)p8 != 0) m = 10.0f;
    out[0] = ((ex - p3[0]) * p9) * m;
    out[1] = ((ey - c1) * p9) * m;
    out[2] = ((ez - c2) * p9) * m;
    return ok;
}

// @ 0x00e55c40
void FUN_00e55c40(float* p1, float* p2, float* p3, float* p4, float p5, float p6, float p7, int p8, float p9, float* out)
{
    if (p5 == 0.0f) {
        out[0] = gCellWorldCenter.x; out[1] = gCellWorldCenter.y; out[2] = gCellWorldCenter.z;
        return;
    }
    float dy = p4[1] - p2[1], dz = p4[2] - p2[2], dx = p4[0] - p2[0];
    float d2 = (dz * dz + dy * dy) + dx * dx;
    float dist = sqrtf(d2);
    float vx, vy, vz;
    if (1.0f <= dist) { vx = p1[0]; vy = p1[1]; vz = p1[2]; }
    else {
        float inv = 1.0f / sqrtf(d2 + 1e-08f);
        vx = (p1[0] - inv * dx) * dist + inv * dx;
        vy = (p1[1] - dy * inv) * dist + dy * inv;
        vz = (p1[2] - dz * inv) * dist + dz * inv;
    }
    if (1.5258789e-05f < p7) {
        const cSPVector3 offset(dx, dy, dz), direction(vx, vy, vz);
        float s = FUN_00e55770(offset, direction, (char)p8 != 0);
        vx *= s; vy *= s; vz *= s;
    }
    float* vp = SP_FluidParticlesSampleVelocity(&dx, (void*)(*(int*)(gCellGame + 0x4108)), p2);
    float ex = p3[0] - vp[0], ey = p3[1] - vp[1], ez = p3[2] - vp[2];
    if (sqrtf(ey * ey + (ez * ez + ex * ex)) <= dist) {
        float t = FUN_00e513d0(0x3f000000, 0x40400000, dist, 0x3f000000, 0x3f800000);
        dist = t;
        vp = SP_FluidParticlesSampleVelocity(&dx, (void*)(*(int*)(gCellGame + 0x4108)), p2);
        ex = vp[0] + ((vx * dist) * p5) * p6;
        ey = vp[1] + ((vy * dist) * p5) * p6;
        ez = vp[2] + ((vz * dist) * p5) * p6;
    } else { ex = -ex; ey = -ey; ez = -ez; }
    float c1 = p3[1], c2 = p3[2];
    out[0] = (ex - p3[0]) * p9;
    out[1] = (ey - c1) * p9;
    out[2] = (ez - c2) * p9;
}

typedef rw::math::fpu::Vector3Template<float, 0> ParticleVector;
inline ParticleVector ParticleScaled(const ParticleVector& v, const float& s) { ParticleVector r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline ParticleVector ParticleSum(const ParticleVector& a, const ParticleVector& b) { ParticleVector r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline float ParticleLengthSquared(const ParticleVector& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float ParticleLength(const ParticleVector& v) { return (float)sqrt(ParticleLengthSquared(v)); }
inline const float& ParticleMin(const float& a, const float& b) { return b < a ? b : a; }
inline ParticleVector ParticleDifference(const ParticleVector& a, const ParticleVector& b) { ParticleVector r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline cSPVector3 ParticleNormalized(cSPVector3 v) { return cSPVector3(ParticleScaled(v, 1.0f / (float)sqrt(ParticleLengthSquared(v) + 1e-08f))); }
// @ 0x00e55f60
void FUN_00e55f60(float* p1, float* p2, float* p3, float p4, int p5, float* out)
{
    if (p4 == 0.0f) {
        *(cSPVector3*)out = *(const cSPVector3*)&gCellWorldCenter.x;
        return;
    }
    const cSPVector3 difference(ParticleDifference(*(const cSPVector3*)p3, *(const cSPVector3*)p1));
    const cSPVector3 direction(ParticleNormalized(difference));
    const cSPVector3 push(ParticleScaled(direction, ParticleMin(p4, ParticleLength(difference))));
    cSPVector3 velocity;
    *(cSPVector3*)out = cSPVector3(ParticleDifference(ParticleSum(*(const cSPVector3*)SP_FluidParticlesSampleVelocity(&velocity.x, (void*)(*(int*)(gCellGame + 0x4108)), p1), push), *(const cSPVector3*)p2));
}

static inline cSPVector3 Scaled_s00e5_60d0(const float& f, const cSPVector3& v) { return cSPVector3(f * v.x, f * v.y, f * v.z); }
static inline void AddTo_s00e5_60d0(cSPVector3& sum, const cSPVector3& v) { sum.x = v.x + sum.x; sum.y = v.y + sum.y; sum.z = v.z + sum.z; }
struct Grid_s00e5_60d0 { char pad0[0x4654]; cSPVector3 nodes[1]; };
struct Cell_s00e5_60d0 {
    char pad0[0x90];
    cSPVector3 velocity;
    char pad9c[0x20];
    float scale;
    char padc0[0x188];
    int isSoft;
    int pad24c;
    int numNodes;
    int nodes[1];
};

// @ 0x00e560d0
void FUN_00e560d0(int self, float* v)
{
    Cell_s00e5_60d0* cell = (Cell_s00e5_60d0*)self;
    const cSPVector3& p = *(const cSPVector3*)v;
    if (cell->isSoft != 0 && cell->numNodes > 1) {
        for (int i = 0; i < cell->numNodes; ++i)
            AddTo_s00e5_60d0((*(Grid_s00e5_60d0**)(gCellGame + 0x4108))->nodes[cell->nodes[i]], Scaled_s00e5_60d0(cell->scale, p));
        AddTo_s00e5_60d0(cell->velocity, Scaled_s00e5_60d0(cell->scale, p));
        return;
    }
    AddTo_s00e5_60d0(cell->velocity, Scaled_s00e5_60d0(cell->scale, p));
}

// @ 0x00e56200
__declspec(noinline) double CellSteerRateB(int self)
{
    switch (*(int*)(self + 0x1b0)) {
    case 0x12: case 0x13: case 0x14: case 0x30: {
        void* anim = 0;
        if (*(int*)(self + 0x248) != 0 && *(int*)(self + 0xfc) != 0) {
            cCellPool* pool = &gspCellGfx_s00e6_cbd0->mEffects;
            anim = *(void**)((int)pool->Get(*(int*)(self + 0x248)) + 0x24);
        }
        if (!anim) {
            void* ref;
            ConstructHandle(&ref);
            const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&ref));
            float f = globals->nonAnimatingJetMovementFactor;
            ReleaseHandle(&ref);
            return f;
        }
        float out;
        if (!SP::GetAnimationDeformData(anim, 0x98c942b4, &out)) {
            void* ref;
            ConstructHandle(&ref);
            const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&ref));
            float f = globals->nonAnimatingJetMovementFactor;
            ReleaseHandle(&ref);
            return f;
        }
        float r = out * 100.0f;
        *(float*)(self + 0x1c0) = r;
        return r;
    }
    }
    return *(float*)(self + 0x1c0);
}

// @ 0x00e56300
double FUN_00e56300(int self)
{
    int k = *(int*)(self + 0x1b0);
    if (k < 0x12 || (0x14 < k && k != 0x30))
        return (double)*(float*)(self + 0x1c0);
    float out;
    void* ref;
    if (*(int*)(self + 0x248) != 0 && *(int*)(self + 0xfc) != 0) {
        cObjectPool* pool = &gspCellGfx_s00e6_cbd0->mEffects;
        int cell = (int)pool->At(*(int*)(self + 0x248));
        int q = *(int*)(cell + 0x24);
        if (q != 0 && *(int*)(q + 0x54) != 0) {
            if (SP::GetAnimationDeformData((void*)q, 0x98c942b4, &out) == false)
                return (double)FUN_00e503a0(2);
            *(float*)(self + 0x1c0) = out * 20.0f;
            return (double)(out * 20.0f);
        }
    }
    ConstructHandle(&ref);
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&ref));
    float f = globals->nonAnimatingCiliaMovementFactor;
    ReleaseHandle(&ref);
    return (double)f;
}

// @ 0x00e563e0
__declspec(noinline) float FUN_00e563e0(void* obj)
{
    float f = kOne;
    int idx = *(int*)((char*)obj + 0x358);
    if (idx != -1) {
        int lvl = SourceLevel(gspCellGame_s00e6_e8c0, gspCellGame_s00e6_e8c0->mpLevelInfo->mLevel);
        f = kLevelSize[idx] / kLevelSize[lvl];
    }
    return SP::GetCellTableProperty(0x7ac2e49f, f);
}

// @ 0x00e56450
__declspec(noinline) float CellLevelRatio(int self)
{
    int idx = *(int*)(self + 0x358);
    if (idx != -1) {
        int lvl = SourceLevel(gspCellGame_s00e6_e8c0, gspCellGame_s00e6_e8c0->mpLevelInfo->mLevel);
        float r = kLevelSize[idx] / kLevelSize[lvl];
        if (r <= 0.5f) return 4.0f;
        if (r <= 1.0f) return 4.0f - (r - 0.5f) * 4.0f;
        if (r <= 2.0f) return 2.0f;
        if (r <= 4.0f) return 2.0f - (r - 2.0f) * 0.5f;
    }
    return 1.0f;
}

// @ 0x00e56510
__declspec(noinline) float CellTurnLimit(SomeObj* obj)
{
    int k = *(int*)((char*)obj + 0x18c);
    if (k == 0x30 || k == 0x12 || k == 0x14 || k == 0x13)
        return 1.0f;
    void* h = obj->Lookup();
    if (h) {
        float out;
        if (SP::GetAnimationDeformData(h, 0x98c942b5, &out))
            return out;
    }
    return 1.0f;
}

struct ScaledVec_s00e5_6560 {
    float x, y, z;
    ScaledVec_s00e5_6560() {}
    ScaledVec_s00e5_6560(float a, float b, float c) : x(a), y(b), z(c) {}
    ScaledVec_s00e5_6560(const ScaledVec_s00e5_6560& v) : x(v.x), y(v.y), z(v.z) {}
    ScaledVec_s00e5_6560& operator=(const ScaledVec_s00e5_6560& v) { x = v.x; y = v.y; z = v.z; return *this; }
    ScaledVec_s00e5_6560& operator*=(const float& f) { x *= f; y *= f; z *= f; return *this; }
    ScaledVec_s00e5_6560 operator*(const float& f) const { return ScaledVec_s00e5_6560(x * f, y * f, z * f); }
};
static inline ScaledVec_s00e5_6560 operator*(const float& f, const ScaledVec_s00e5_6560& v)
{
    ScaledVec_s00e5_6560 r(v);
    r *= f;
    return r;
}
static inline float GetDeform_s00e5_6560(void* model)
{
    float value;
    SP::GetAnimationDeformData(model, 0x98c942b6, &value);
    return value;
}

// @ 0x00e56560
ScaledVec_s00e5_6560 FUN_00e56560(int* self)
{
    void* model = 0;
    if (self[0x92] != 0 && self[0x3f] != 0)
        model = *(void**)((char*)gspCellGfx_s00e6_cbd0->mEffects.Get(self[0x92]) + 0x24);
    if (!model)
        return *(const ScaledVec_s00e5_6560*)&gCellWorldCenter;

    float q = GetDeform_s00e5_6560(model);
    float s = sqrtf(*(float*)((char*)self + 0xbc));
    ScaledVec_s00e5_6560 r;
    r = g_15a853c * (*(const ScaledVec_s00e5_6560*)((char*)self + 0x1a0) * q) * s;
    if (*self == *(int*)(gCellGame + 0x411c)) {
        unsigned u = FUN_00e4ee30(*(int*)(*(int*)(gCellGame + 0x5190) + 0x1c));
        if (u & 1) {
            float k = g_14854c8;
            r *= k;
        }
    }
    return r;
}

// @ 0x00e56690
void FUN_00e56690()
{
    *(uint8_t*)(gCellUI + 0x938) = 0;
    SP::sSetPause(2, 0);
    uint8_t* p = *(uint8_t**)(gCellGame + 0x5190) + 0x80;
    *(int*)(p + 0) = 1;
    *(int*)(p + 4) = 0;
    *(int*)(p + 8) = 0;
    *(float*)(p + 0xc) = 0.0f;
}

// @ 0x00e566e0
void FUN_00e566e0()
{
    *(uint8_t*)(gCellUI + 0x938) = 0;
    SP::sSetPause(2, 0);
}

// @ 0x00e56700
double FUN_00e56700(const CurveKey* keys, int count, float t)
{
    for (int i = 0; i < count - 1; i++) {
        float x0 = keys[i].x;
        float x1 = keys[i + 1].x;
        if (t < x1) {
            float y0 = keys[i].y;
            float y1 = keys[i + 1].y;
            float u = SseClamp01(FUN_01041cd0(x0, x1, t));
            return (y1 - y0) * u + y0;
        }
    }
    return keys[count - 1].y;
}

// @ 0x00e567c0
void FUN_00e567c0()
{
    cSPUILayout_s00e5_58c0* layout = *(cSPUILayout_s00e5_58c0**)(gCellUI + 0x90);
    IWindow* w = layout->FindWindowByID(0x5af4ae5, 1);
    if (w) w->SetFlag(1, 0);
    uint8_t* p = *(uint8_t**)(gCellGame + 0x5190) + 0x80;
    g_16b3c10 = 0;
    *(int*)(p + 0) = 1;
    *(int*)(p + 4) = 0;
    *(int*)(p + 8) = 0;
    *(float*)(p + 0xc) = 0.0f;
}

// @ 0x00e56d40
__declspec(noinline) AdvectPoint_s00e56d40 SP::SampleAdvectMaps(float* v)
{
    int col, row;
    SP::sPositionToAdvectCoords(((SP::cCellGame*)gCellGame)->advectMapTilingFactor, v, &col, &row);
    const AdvectPoint_s00e56d40& sample =
        (*(AdvectPoint_s00e56d40**)&((SP::cCellGame*)gCellGame)->advectMap->mpData)[row * 0x80 + col];
    float strength = ((SP::cCellGame*)gCellGame)->advectMapStrength;
    AdvectPoint_s00e56d40 result;
    result.x = sample.x * strength;
    result.y = sample.y * strength;
    result.z = strength * 0.0f;
    return result;
}

// The cell fields the two filters below read.
struct CellFilterView_s00e56dc0 {
    char pad0[0x108];
    int mType;                 // +0x108 resource handle of the cell's definition
    char pad10c[0x358 - 0x10c];
    int mSourceLevel;          // +0x358
};

// @ 0x00e56dc0
extern "C" bool FUN_00e56dc0(int* ids, int count, int skip, unsigned char flag)
{
    for (int i = 0; i < count; ++i) {
        int id = ids[i];
        if (id == skip) continue;
        CellFilterView_s00e56dc0* cell = (CellFilterView_s00e56dc0*)CellsPool().Get(id);
        Ref ref; ref.Init();
        const SP::cSPCellData* definition = (const SP::cSPCellData*)FUN_00e4cc40(cell->mType, &ref);
        if (definition->cellType == 5 && flag == 0) {
            ref.Release();
            continue;
        }
        ref.Release();
        return false;
    }
    return true;
}

// @ 0x00e56e50
extern "C" unsigned FUN_00e56e50(int want, int slot, int srcLevel, float* pos, float radius)
{
    int ids[512];
    int n = collectSphereBFS((EffTree*)srcLevel, pos, radius, ids, 0x200, 0);
    for (int i = 0; i < n; ++i) {
        unsigned id = (unsigned)ids[i];
        CellFilterView_s00e56dc0* cell = (CellFilterView_s00e56dc0*)CellsPool().Get(id);
        if (cell->mSourceLevel != slot) continue;
        Ref ref; ref.Init();
        const SP::cSPCellData* definition = (const SP::cSPCellData*)FUN_00e4cc40(cell->mType, &ref);
        if (definition->cellType == want) {
            ref.Release();
            return id;
        }
        ref.Release();
    }
    return 0;
}

// @ 0x00e56f20
__declspec(noinline) char FUN_00e56f20(int idx)
{
    int level = ((CellGame*)gCellGame)->mpSerializableData->mLevel;
    int v = *LevelEntry(level);
    int lo = v - 1;
    int hi = v + 3;
    if (idx < lo || idx > hi) return false;
    return true;
}

struct Vec3_s00e56f80 {
    float x, y, z;
    Vec3_s00e56f80() {}
    Vec3_s00e56f80(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00e56f80 operator-() const { return Vec3_s00e56f80(-x, -y, -z); }
};
static inline Vec3_s00e56f80 Normalize_s00e56f80(const Vec3_s00e56f80& v)
{
    const float inverse = 1.0f / (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x + 1.0e-8f);
    float scaled[3];
    scaled[0] = v.x * inverse;
    scaled[1] = v.y * inverse;
    scaled[2] = v.z * inverse;
    return Vec3_s00e56f80(scaled[0], scaled[1], scaled[2]);
}
struct Quat_s00e56f80 {
    float x, y, z, w;
    Quat_s00e56f80() {}
};
struct Cell_s00e56f80 {
    int mHandle;
    bool mIsArrived;                  // +0x04
    Vec3_s00e56f80 mTarget;           // +0x08
    Quat_s00e56f80 mOrientation;      // +0x14
    char pad24[0x4c - 0x24];
    Vec3_s00e56f80 mPosition;         // +0x4c
    char pad58[0x170 - 0x58];
    int mTargetCell;                  // +0x170
    int mIsTurning;                   // +0x174
};
typedef Quat_s00e56f80 (__cdecl* MakeFacing_s00e56f80)(const Vec3_s00e56f80& facing, const Vec3_s00e56f80& up);
static inline Vec3_s00e56f80 Direction_s00e56f80(const Vec3_s00e56f80& a, const Vec3_s00e56f80& b)
{
    Vec3_s00e56f80 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
static inline float LengthSquared_s00e56f80(const Vec3_s00e56f80& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x00e56f80
extern "C" void __cdecl FUN_00e56f80(void* a, float* v)
{
    Cell_s00e56f80* pCell = (Cell_s00e56f80*)a;
    const Vec3_s00e56f80& target = *(const Vec3_s00e56f80*)v;
    const int id = pCell->mTargetCell;
    const Cell_s00e56f80* pTarget = (const Cell_s00e56f80*)CellsPool().GetSafe(id);
    Vec3_s00e56f80 direction;
    if (pTarget)
        direction = Normalize_s00e56f80(Direction_s00e56f80(pTarget->mPosition, pCell->mPosition));
    else
        direction = Normalize_s00e56f80(Direction_s00e56f80(target, pCell->mPosition));
    if (LengthSquared_s00e56f80(direction) < 1.52587890625e-05f) {
        pCell->mIsArrived = true;
        return;
    }
    if (pCell->mIsTurning == 0) {
        pCell->mOrientation = ((MakeFacing_s00e56f80)QuaternionFromFacingAndUp_0069b600)(
            -direction, *(const Vec3_s00e56f80*)gCellAxisZ);
    }
    pCell->mTarget = target;
    pCell->mIsArrived = false;
}

// @ 0x00e571f0
bool FUN_00e571f0(int id, int state)
{
    cCell* cell = (cCell*)CellsPool().GetSafe(id);
    if (!cell) return false;
    unsigned* state0 = (unsigned*)&cell->mState0;
    unsigned old = *state0;
    int r = 1;
    cell->mFlag178 = (char)r;
    if (old <= 3) {
        switch (state) {
        case 2:
            cell->mState0 = 2;
            break;
        case 3:
            cell->mState0 = 1;
            break;
        case 4:
            cell->mState0 = 3;
            break;
        }
    }
    return r != 0;
}

// @ 0x00e56820
// Size the window 0x5af4ae5 from the curve at 0x01483f08.
extern "C" CurveKey g_1483f08[];
void FUN_00e504b0(int* window, float alpha);            // 0x00e504b0
bool FUN_00e56820(float a, float b)
{
    float r = (float)FUN_00e56700(g_1483f08, 4, a);
    cSPUILayout_s00e5_58c0* layout = *(cSPUILayout_s00e5_58c0**)(gCellUI + 0x90);
    IWindow* w = layout->FindWindowByID(0x5af4ae5, 1);
    FUN_00e504b0((int*)w, r);
    return true;
}

// @ 0x00e56870
SP::cCellInteraction* FUN_00e56870()
{
    unsigned id = gspCellGame->mInteractions.Alloc();
    SP::cCellInteraction* p = (SP::cCellInteraction*)gspCellGame->mInteractions.Get(id);
    p->endTimer = 5.0f;
    p->durationTotal = 5.0f;
    p->idCell1 = 0;
    p->idCell2 = 0;
    p->param1 = 0;
    p->param2 = 0;
    p->type = (SP::eInteractionType)0x2c;
    p->cell1Part = -1;
    p->cell2Part = -1;
    p->fparam1 = 0.0f;
    p->fparam2 = 0.0f;
    p->vparam1 = *(const cSPVector3*)&gCellWorldCenter;
    p->vparam2 = *(const cSPVector3*)&gCellWorldCenter;
    p->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    p->pparam1 = 0;
    p->bparam1 = false;
    p->uparam1 = 0;
    p->contact = 0;
    p->contactFired = false;
    cCellPool* interactions = &gspCellGame->mInteractions;
    _ReadWriteBarrier();
    g_16b3c10 = id;
    return (SP::cCellInteraction*)interactions->Get(id);
}

// @ 0x00e56950
void FUN_00e53660(int reason, bool pause);              // 0x00e53660
void FUN_00e50450(int* key, void* value);               // 0x00e50450
extern void* g_15a842c;                                 // 0x015a842c
void FUN_00e56950(void)
{
    FUN_00e53660(2, true);
    *(uint8_t*)(gCellUI + 0x938) = 1;
    FUN_00e50450((int*)EA::Hash::FNV1_String8("CAllout_CLG_Opening", 0x811c9dc5, 1), 0);
    FUN_00e50450((int*)EA::Hash::FNV1_String8("CAllout_CLG_ProgressBar", 0x811c9dc5, 1), &g_15a842c);
}

static __forceinline bool ShowAllParts()
{
    int id = gspCellGame->mAvatarCellIndex;
    cCell* cell = gspCellGame->mCellPool.GetCell(id);
    if (!cell) return false;
    cell->mFlag17c = 1;
    cell->mFlag17b = 1;
    cell->mFlag17f = 1;
    cell->mFlag178 = 1;
    cell->mFlag17a = 1;
    cell->mFlag17e = 1;
    cell->mFlag188 = 1;
    cell->mFlag16c = 1;
    cell->mFlag189 = 1;
    return true;
}

// @ 0x00e569b0
bool FUN_00e569b0()
{
    return ShowAllParts();
}

// The same code under another name: the linker kept one of the two.
bool FUN_00e569b0_second()
{
    return ShowAllParts();
}

// @ 0x00e56a10
bool FUN_00e56a10()
{
    unsigned id = gspCellGame->mInteractions.Alloc();
    SP::cCellInteraction* p = (SP::cCellInteraction*)gspCellGame->mInteractions.Get(id);
    p->endTimer = 0.75f;
    p->durationTotal = 0.75f;
    p->type = (SP::eInteractionType)0x31;
    p->idCell1 = 0;
    p->idCell2 = 0;
    p->cell1Part = -1;
    p->cell2Part = -1;
    p->param1 = 0;
    p->param2 = 0;
    p->fparam1 = 0.0f;
    p->fparam2 = 0.0f;
    p->vparam1 = *(const cSPVector3*)&gCellWorldCenter;
    p->vparam2 = *(const cSPVector3*)&gCellWorldCenter;
    p->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    p->pparam1 = 0;
    p->bparam1 = false;
    p->uparam1 = 0;
    p->contact = 0;
    p->contactFired = false;
    return FUN_00e569b0();
}

// @ 0x00e56ae0
// True while a cell far enough from its destination is still within its start-of-move time.
bool CellCanTurn(Cell_s00e6_e8c0* self, float dt)
{
    cCell* cell = (cCell*)self;
    float dx = cell->mPosition.x - cell->mDestination.x;
    float dy = cell->mPosition.y - cell->mDestination.y;
    float dz = cell->mPosition.z - cell->mDestination.z;
    float dist = (float)sqrt((double)(dy * dy + (dz * dz + dx * dx)));
    if (dist < 1.0f) cell->mStartMoveTimer = 0.0f;
    if (dist < 3.0f) return false;
    if (cell->mStartMoveTimer > 1.5f) return false;
    cell->mStartMoveTimer = cell->mStartMoveTimer + dt;
    return true;
}

// @ 0x00e56b50
// Same-TU static in the original: the float comes back in XMM0.
namespace SP { float FUN_00e837c0(unsigned int id, float ratio); }    // 0x00e837c0
static __declspec(noinline) float CellSpeedFactor(Cell_s00e6_e8c0* self, unsigned flags, float dist)
{
    cCell* cell = (cCell*)self;
    cHandleRef handle;
    const SP::cCellGlobals* globals = (const SP::cCellGlobals*)SP::GlobalsGet(&handle);
    float r;
    if (flags & 2) {
        float size = cell->mSize154;
        r = SP::FUN_00e837c0(0x38ec9850, size) * globals->ciliaTurnSpeed;
    }
    else if ((flags & 9) == 0)
        r = globals->jetTurnSpeed;
    else
        r = (float)((float (__cdecl*)(float, float, float, float, float))FUN_00e513d0)(
            globals->flagellaTurnSpeedRampStart, globals->flagellaTurnSpeedRampEnd, dist,
            globals->flagellaTurnSpeedMin, globals->flagellaTurnSpeedMax);
    return r;
}

// @ 0x00e57260
void FUN_00e57260(int* p, int a1, float a2)
{
  int id0 = *p;
  unsigned id = gspCellGame->mInteractions.Alloc();
  cCellCmd_s00e7_a190* e = (cCellCmd_s00e7_a190*)gspCellGame->mInteractions.Get(id);
  e->t1c = a2;
  e->t20 = a2;
  e->kind24 = 0x21;
  e->src28 = id0;
  e->f40 = 0.0f;
  e->f44 = 0.0f;
  e->arg2c = 0;
  e->arg3c = 0;
  e->arg30 = -1;
  e->arg34 = -1;
  e->arg38 = a1;
  e->from48 = *(int*)&gCellWorldCenter.x;
  e->from4c = *(int*)&gCellWorldCenter.y;
  e->from50 = *(int*)&gCellWorldCenter.z;
  e->to54 = *(int*)&gCellWorldCenter.x;
  e->to58 = *(int*)&gCellWorldCenter.y;
  e->to5c = *(int*)&gCellWorldCenter.z;
  e->dir60 = *(int*)&kQuatIdentity.v.x;
  e->dir64 = *(int*)&kQuatIdentity.v.y;
  e->dir68 = *(int*)&kQuatIdentity.v.z;
  e->dir6c = *(int*)&kQuatIdentity.w;
  e->flag70 = 0;
  e->flag74 = 0;
  e->flag78 = 0;
  e->x04 = 0;
  e->x08 = 0;
  FUN_00e571f0(*p, a1);
}

// A live cell as the size, selection and AI functions below read it.
struct CellView_s00e573e0 {
    int id;                      // +0x000
    char pad004[0x108 - 4];
    int mDefinition;             // +0x108  handle of its cSPCellData
    char pad10c[0x208 - 0x10c];
    int m208;                    // +0x208
    char pad20c[0x214 - 0x20c];
    int m214;                    // +0x214
    char pad218[0x21c - 0x218];
    float m21c;                  // +0x21c
    int m220;                    // +0x220
    float m224;                  // +0x224
    char pad228[0x22c - 0x228];
    int m22c;                    // +0x22c
    float m230;                  // +0x230
    char pad234[0x358 - 0x234];
    int mSourceLevel;            // +0x358  -1: the current level's
};

namespace SP {
// @ 0x00e573e0
int sGetSizeRatio(void* cell, void* other)
{
  struct Clamp {
    static const int& Max(const int& a, const int& b) { return (a < b) ? b : a; }
    static const int& Min(const int& a, const int& b) { return (b < a) ? b : a; }
  };
  CellView_s00e573e0* a = (CellView_s00e573e0*)cell;
  CellView_s00e573e0* b = (CellView_s00e573e0*)other;
  cGameStub* g = gspCellGame_s00e6_e8c0;
  int la = a->mSourceLevel;
  if (la == -1) {
    LevelInfo* lvlObj = g->mpLevelInfo;
    la = SP_sGetSourceLevel(0, lvlObj->mLevel);
  }
  int lb = b->mSourceLevel;
  if (lb == -1) {
    LevelInfo* lvlObj = g->mpLevelInfo;
    lb = SP_sGetSourceLevel(0, lvlObj->mLevel);
  }
  int v = (lb - la) + 2;
  return Clamp::Min(Clamp::Max(0, v), 4);
}
}  // namespace SP

// The AI block of a cell definition for the difficulty in play; the easy and hard ones fall back to the normal one.
static inline const SP::cAIData* SelectedAI_s00e57560(const SP::cSPCellData* definition)
{
  int mode = *(int*)(*(int*)(gCellGame + 0x5190) + 0x7c);
  const SP::cAIData* candidate;
  switch (mode) {
    case 0: candidate = &definition->ai_easy; break;
    case 1: return &definition->ai;
    case 2: candidate = &definition->ai_hard; break;
    default: return &definition->ai;
  }
  return candidate->type == -1 ? &definition->ai : candidate;
}

// @ 0x00e57560
bool FUN_00e57560(char* p)
{
  CellView_s00e573e0* cell = (CellView_s00e573e0*)p;
  Ref t; t.Init();
  const SP::cSPCellData* def = (const SP::cSPCellData*)FUN_00e4cc40(cell->mDefinition, &t);
  const SP::cAIData* ai = SelectedAI_s00e57560(def);
  if (ai->type == 0 && cell->id != gspCellGame_s00e6_e8c0->mAvatarCellIndex) {
    t.Release();
    return false;
  }
  t.Release();
  return true;
}

// @ 0x00e575f0
void FUN_00e575f0(char* p, int v)
{
  CellView_s00e573e0* cell = (CellView_s00e573e0*)p;
  Ref t; t.Init();
  const SP::cSPCellData* def = (const SP::cSPCellData*)FUN_00e4cc40(cell->mDefinition, &t);
  const SP::cAIData* ai = SelectedAI_s00e57560(def);
  if (ai->fearsDamage == 1) {
    const SP::cAIData* s = (const SP::cAIData*)FUN_00e52910_00e52910((int)def);
    cell->m21c = s->fleeTime;
    cell->m220 = v;
    cell->m22c = 0;
    cell->m230 = 0.0f;
  } else {
    const SP::cAIData* s = (const SP::cAIData*)FUN_00e52910_00e52910((int)def);
    if (s->chasesDamage != 1) {
      t.Release();
      return;
    }
    const SP::cAIData* s2 = (const SP::cAIData*)FUN_00e52910_00e52910((int)def);
    cell->m230 = s2->chaseTime;
    cell->m22c = v;
    cell->m220 = 0;
    cell->m21c = 0.0f;
  }
  cell->m214 = 0;
  cell->m208 = 0;
  cell->m224 = 0.0f;
  t.Release();
}

namespace SP {
// The AI types that do not react to a hit: their case has a body that compiles to nothing, as RestNothing below.
static inline void HitNothing(char*, const cSPCellData*) {}

// @ 0x00e576f0
static __declspec(noinline) void sOnGetHitAI(char* cell, int source)
{
  Ref t; t.Init();
  const cSPCellData* def = (const cSPCellData*)FUN_00e4cc40(((CellView_s00e573e0*)cell)->mDefinition, &t);
  const cAIData* selectedAI;
  switch (*(int*)(*(int*)(gCellGame + 0x5190) + 0x7c)) {
    case 0:
      selectedAI = def->ai_easy.type == -1 ? &def->ai : &def->ai_easy;
      break;
    case 2:
      selectedAI = def->ai_hard.type == -1 ? &def->ai : &def->ai_hard;
      break;
    case 1:
      selectedAI = &def->ai;
      break;
    default:
      selectedAI = &def->ai;
      break;
  }
  switch (selectedAI->type) {
    case kAINone:
    case kAIPartsBased:
    case kAISlowSeek:
    case kAIOrbit:
    case kAIChomp:
    case kAICannon:
    case kAIParasite:
    case kAICaterpillar:
    case kAISleeper:
    case kAIWaterBalloon:
    case kAIMosquito:
    case kAIDragon:
      HitNothing(cell, def);
      break;
    case kAIEater:
      FUN_00e575f0(cell, source);
      break;
  }
  t.Release();
}
}  // namespace SP

// A direction or point as this function copies it: the copy constructor moves plain data, assignment goes by member.
struct CellAxis {
    float x, y, z;
    CellAxis() {}
    CellAxis(float a, float b, float c) : x(a), y(b), z(c) {}
    CellAxis& operator=(const CellAxis& v) { x = v.x; y = v.y; z = v.z; return *this; }
    CellAxis operator-() const { return CellAxis(-x, -y, -z); }
    CellAxis operator*(float f) const { return CellAxis(x * f, y * f, z * f); }
    CellAxis operator+(const CellAxis& v) const { return CellAxis(x + v.x, y + v.y, z + v.z); }
};
static __forceinline const CellAxis& CellAxisX() { return *(const CellAxis*)gCellAxisX; }
// unit X axis: gCellAxisX
// @ 0x00e577a0
void FUN_00e577a0(int, const float* dir, const CellAxis* origin, CellAxis* nearPt, CellAxis* farPt)
{
    CellAxis d;
    if (*dir > 0.0f) {
        const CellAxis axis = CellAxisX();
        d = axis;
    } else {
        d = -CellAxisX();
    }
    *nearPt = *origin + d * 15.0f;
    const float farDistance = kf13ebc5c;
    *farPt = *origin + d * farDistance;
}

// @ 0x00e57890
void FUN_00e57890(char* hud, char* cell)
{
  int mode = *(int*)(*(int*)(gCellGame + 0x5190) + 0x7c);
  SP::cSPCellData* definition = reinterpret_cast<SP::cSPCellData*>(cell);
  const SP::cAIData* selectedAI;
  switch (mode) {
    case 0:
      selectedAI = &definition->ai_easy;
      if (selectedAI->type == -1) selectedAI = &definition->ai;
      break;
    case 2:
      selectedAI = &definition->ai_hard;
      if (selectedAI->type == -1) selectedAI = &definition->ai;
      break;
    case 1:
      selectedAI = &definition->ai;
      break;
    default:
      selectedAI = &definition->ai;
      break;
  }
  if (0.0f < selectedAI->chaseRestTime) {
    *(float*)(hud + 0x230) = 0.0f;
    const SP::cAIData* currentAI = reinterpret_cast<const SP::cAIData*>(FUN_00e52910((int)cell));
    *(float*)(hud + 0x224) = currentAI->chaseRestTime;
    *(float*)(hud + 0x238) = 0.0f;
  }
}

// The AI types with nothing to rest after a chase. Retail's jump table gives them an entry of their own, apart from
// the default's, although both lead to the same exit: their case has a body that compiles to nothing.
static inline void RestNothing(char*, char*) {}

// @ 0x00e57910
static __declspec(noinline) void FUN_00e57910(char* cell)
{
  char definitionHandle[4];
  ((ObjHolder*)definitionHandle)->Init();
  SP::cSPCellData* definition =
      (SP::cSPCellData*)SP::ResourceGetFromHandle(*(int*)(cell + 0x108), definitionHandle);
  const SP::cAIData* selectedAI;
  switch (*(int*)(*(int*)(gCellGame + 0x5190) + 0x7c)) {
    case 0:
      selectedAI = &definition->ai_easy;
      if (selectedAI->type == -1) selectedAI = &definition->ai;
      break;
    case 2:
      selectedAI = &definition->ai_hard;
      if (selectedAI->type == -1) selectedAI = &definition->ai;
      break;
    case 1:
      selectedAI = &definition->ai;
      break;
    default:
      selectedAI = &definition->ai;
      break;
  }
  switch (selectedAI->type) {
    case SP::kAINone:
    case SP::kAIPartsBased:
    case SP::kAISlowSeek:
    case SP::kAIOrbit:
    case SP::kAIChomp:
    case SP::kAICannon:
    case SP::kAIParasite:
    case SP::kAICaterpillar:
    case SP::kAISleeper:
    case SP::kAIWaterBalloon:
    case SP::kAIMosquito:
    case SP::kAIDragon:
      RestNothing(cell, (char*)definition);
      break;
    case SP::kAIEater:
      FUN_00e57890(cell, (char*)definition);
      break;
  }
  ((ObjHolder*)definitionHandle)->Cleanup();
}

// The original's callers have the cell in a register, which is where cl then passes it.
void keep_00e57910(char* cell) { FUN_00e57910(cell); }

// @ 0x00e579c0
bool FUN_00e579c0(unsigned int id, int state)
{
  CellPool* pool = &gspCellGame->mCells;
  char* p = pool->Get(id);
  if (p == 0) return 0;
  *(int*)(p + 0x170) = state;
  int e = *(int*)(p + 0x18c);
  *(char*)(p + 0x17e) = 1;
  if (e == 0 || (unsigned)(e - 0x15) <= 1) *(int*)(p + 0x18c) = 0x15;
  return 1;
}

// @ 0x00e57a10
void FUN_00e57a10(char* cell, int targetId)
{
  *(int*)(cell + 0x174) = targetId;
  if (*(int*)(cell + 0x248) == 0) return;
  if (*(int*)(cell + 0xfc) == 0) return;
  ResMap* map = (ResMap*)(gspCellGfx + 0x168);
  void* q = map->Find(*(unsigned int*)(cell + 0x248));
  char* s = *(char**)((char*)q + 0x24);
  if (s != 0) *(int*)(s + 0x174) = FUN_00e83470(s, targetId);
}

// @ 0x00e57a60
__declspec(noinline) bool FUN_00e57a60(unsigned int id, unsigned int id2, int a2, int state, float* vec)
{  CellPool* pool = &gspCellGame->mCells;
  char* p = pool->Get(id);
  if (p == 0) return 0;
  CellPool* pool2 = &gspCellGame->mCells;
  if (pool2->Get(id2) == 0) return 0;
  *(char*)(p + 0x178) = 1;
  *(char*)(p + 0x17f) = 1;
  switch (*(int*)(p + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED: case SP::ANIM_MAD:
    case SP::ANIM_MOVE_START: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
      *(int*)(p + 0x18c) = state;
      struct Vec3Local {
        float x, y, z;
        Vec3Local() {}
        Vec3Local(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
        Vec3Local(const Vec3Local& o) : x(o.x), y(o.y), z(o.z) {}
        Vec3Local& operator=(const Vec3Local& o) { x = o.x; y = o.y; z = o.z; return *this; }
        Vec3Local operator-() const { return Vec3Local(-x, -y, -z); }
      };
      *(Vec3Local*)(p + 0x1a0) = -*(Vec3Local*)vec;
      FUN_00e57a10(p, a2);
  }
  return 1;}

// @ 0x00e57b50
__declspec(noinline) bool FUN_00e57b50(unsigned int id, unsigned int id2, int state, float* vec)
{  CellPool* pool = &gspCellGame->mCells;
  char* p = pool->Get(id);
  if (p == 0) return 0;
  *(char*)(p + 0x178) = 1;
  *(char*)(p + 0x17f) = 1;
  switch (*(int*)(p + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED: case SP::ANIM_MAD:
    case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
      *(int*)(p + 0x18c) = state;
      struct Vec3Local {
        float x, y, z;
        Vec3Local() {}
        Vec3Local(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
        Vec3Local(const Vec3Local& o) : x(o.x), y(o.y), z(o.z) {}
        Vec3Local& operator=(const Vec3Local& o) { x = o.x; y = o.y; z = o.z; return *this; }
        Vec3Local operator-() const { return Vec3Local(-x, -y, -z); }
      };
      *(Vec3Local*)(p + 0x1a0) = -*(Vec3Local*)vec;
      FUN_00e57a10(p, id2);
  }
  return 1;}

// @ 0x00e57c30
bool FUN_00e57c30(unsigned int id, unsigned int id2, int state, float)
{
  CellPool* pool = &gspCellGame->mCells;
  char* p = pool->Get(id);
  if (p == 0) return 0;
  CellPool* pool2 = &gspCellGame->mCells;
  if (pool2->Get(id2) == 0) return 0;
  int e = *(int*)(p + 0x18c);
  *(char*)(p + 0x17a) = 1;
  if (e == 0 || e == 0x12 || e == 0x30) *(int*)(p + 0x18c) = state;
  return 1;
}

// @ 0x00e57c90
bool FUN_00e57c90(unsigned int id, int state)
{
  CellPool* pool = &gspCellGame->mCells;
  char* p = pool->Get(id);
  if (p == 0) return 0;
  *(int*)(p + 0x170) = state;
  int e = *(int*)(p + 0x18c);
  *(char*)(p + 0x17e) = 1;
  if (e == 0 || e == 0x16) *(int*)(p + 0x18c) = 0x16;
  return 1;
}

struct CellDataRef_00e52960 {                 // 4-byte ref-count guard
    void* p;
    CellDataRef_00e52960() throw();           // 0x00743b50
    ~CellDataRef_00e52960() throw();          // 0x00e82130
};

struct DifficultyInfo_00e52960 { char pad[0x7c]; int m7c; };
struct CellGame_00e52960 {
    char   pad0[0x411c];
    int    field411c;      // +0x411c  (the "active mission" id)
    char   pad4120[0x5190 - 0x4120];
    DifficultyInfo_00e52960* field5190;  // +0x5190
};
struct CellMode_00e52960 {
    char     pad0[0xb4];
    int      mKind;          // +0xb4
    char     pad0b8[0xe0 - 0xb8];
    int      mNormal;        // +0xe0
    char     pad0e4[0x194 - 0xe4];
    int      mHard;          // +0x194
    char     pad198[0x248 - 0x198];
    int      mEasy;          // +0x248
};
struct CellObject_00e52960 {
    int      field0;       // +0x00
    char     pad4[0x108 - 4];
    void*    field108;     // +0x108
    char     pad10c[0x112 - 0x10c];
    uint8_t  field112;     // +0x112
    char     pad113[0x244 - 0x113];
    int      field244;     // +0x244
};

// Which of the mode's three counters applies to the selected difficulty.
static __forceinline const int* SelectCounter_00e52960(const CellMode_00e52960* mode)
{
    const int* counter;
    switch (((CellGame_00e52960*)gspCellGame)->field5190->m7c) {
        case 0:  counter = &mode->mEasy; break;
        case 1:  return &mode->mNormal;
        case 2:  counter = &mode->mHard; break;
        default: return &mode->mNormal;
    }
    return *counter == -1 ? &mode->mNormal : counter;
}

// @ 0x00e52960
static __declspec(noinline) bool WantsCellStage(CellObject_00e52960* self)
{
    CellDataRef_00e52960 guard;
    const CellMode_00e52960* mode = (const CellMode_00e52960*)FUN_00e4cc40((int)self->field108, &guard);
    if (*SelectCounter_00e52960(mode) == 0 && self->field0 != ((CellGame_00e52960*)gspCellGame)->field411c)
        return false;
    if (self->field244 == 0)
        return false;
    if (self->field112 == 1)
        return false;
    if (mode->mKind != 2)
        return false;
    return true;
}

// @ 0x00e57ce0
char FUN_00e57ce0(int cell, void* p)
{
  if (SP::sGetSizeRatioToScreen(cell) == 1) return 0;
  if (*(int*)(cell + 0xfc) == 0) return 0;
  return WantsCellStage((CellObject_00e52960*)p) != 0;
}

// @ 0x00e57d10
void FUN_00e57d10(unsigned int id, float a, float b)
{
  CellPool* pool = &gspCellGame->mCells;
  cCell_s00e7_4a20* p = reinterpret_cast<cCell_s00e7_4a20*>(pool->Get(id));
  if (p == 0) return;
  double ra = a * 0.1f;
  double r = SP::sMathRandom.RandomDoubleUniform() * ra;
  r = r >= ra ? ra : (0.0 > r ? 0.0 : r);
  p->mField234 = (float)(r + a);
  double rb = b * 0.1f;
  double r2 = SP::sMathRandom.RandomDoubleUniform() * rb;
  r2 = r2 >= rb ? rb : (0.0 > r2 ? 0.0 : r2);
  p->mChaseRestTime = (float)(r2 + b);
}

// @ 0x00e57dc0
bool FUN_00e57dc0(unsigned int id)
{
  CellPool* pool = &gspCellGame->mCells;
  char* p = pool->Get(id);
  if (p == 0) return 0;
  int e = *(int*)(p + 0x18c);
  *(char*)(p + 0x180) = 1;
  if (e == 0 || e == 0x12 || e == 0x30) *(int*)(p + 0x18c) = 0x2a;
  return 1;
}

// The larger / smaller of two values, by reference (as the standard templates return it).
template <class T> inline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }
template <class T> inline const T& SmallerOf(const T& a, const T& b) { return b < a ? b : a; }

// @ 0x00e57e10
namespace SP {
void sDropsWhichParts(unsigned int cellId, bool *const outParts)
{
  CellPool* pool = &gspCellGame->mCells;
  char* p = pool->Get(cellId);
  if (p == 0) return;
  int range[3];
  range[1] = SP_sGetSourceLevel((int)gspCellGame, (int)*(void**)((char*)*(void**)(gCellGame + 0x5190) + 0x1c)) - 1;
  range[2] = 0x13;
  range[0] = 0;
  if (*(int*)(p + 0x358) != SmallerOf(LargerOf(range[1], range[0]), range[2])) {
    char holder2[4];
    ((ObjHolder*)holder2)->Init();
    const SP::cSPCellData* definition = reinterpret_cast<const SP::cSPCellData*>(FUN_00e4cc40(*(int*)(p + 0x108), holder2));
    int s = reinterpret_cast<int>(definition->keyLoot);
    if (s != 0) FUN_00e50680(s, (int)outParts);
    ((ObjHolder*)holder2)->Cleanup();
  }
}
}  // namespace SP

// @ 0x00e57ec0
void FUN_00e57ec0(int hud)
{
  for (int i = 2; i < 0xb; ++i) {
    if (i == 3 || i == 9) continue;
    EA::UTFWin::IWindow* w = (*(cSPUILayout_s00e5_77a0**)(hud + 0x34))->FindWindowByID((unsigned)(i + 0x93310500), 1);
    if (w != 0) w->SetFlag(1, 0);
  }
  int buf[4];
  memset(buf, 0, 13);
  SP::sDropsWhichParts(*(int*)(hud + 4), (bool*)buf);
  int n = 0;
  int off = 0x34;
  unsigned id = 0x93310500;
  int j = 0;
  do {
    if (*(char*)((char*)buf + j) != 0 &&
        *(int*)(off + *(int*)(gCellGame + 0x5190)) == 0) {
      if (n >= 2) return;
      cSPUILayout_s00e5_77a0* layout = *(cSPUILayout_s00e5_77a0**)(hud + 0x34);
      EA::UTFWin::IWindow* w1 = layout->FindWindowByID(id, 1);
      cSPUILayout_s00e5_77a0* layout2 = *(cSPUILayout_s00e5_77a0**)(hud + 0x34);
      EA::UTFWin::IWindow* w2 = layout2->FindWindowByID((unsigned)(n + 0x93310400), 1);
      w1->SetArea(w2->GetArea());
      w1->SetFlag(1, 1);
      ++n;
    }
    off += 4;
    ++id;
    ++j;
  } while (j < 0xd);
}

// The left part of the bar's area, as wide as the fraction says.
struct BarArea_s00e57fd0 : EA::RectT<float> {
    BarArea_s00e57fd0(float left, float top, float right, float bottom) { mLeft = left; mTop = top; mRight = right; mBottom = bottom; }
    BarArea_s00e57fd0(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
};
static __forceinline void SetBarFraction_s00e57fd0(EA::UTFWin::IWindow* bar, EA::UTFWin::IWindow* fill, float fraction)
{
    if (fill != 0) {
        const BarArea_s00e57fd0 area = bar->GetArea();
        fill->SetArea(BarArea_s00e57fd0(0.0f, 0.0f, (area.mRight - area.mLeft) * fraction, area.mBottom - area.mTop));
    }
}

// @ 0x00e57fd0
void FUN_00e57fd0(int param_1)
{
  cSPUILayout_s00e5_77a0* const& layout = *(cSPUILayout_s00e5_77a0**)(param_1 + 0x34);
  if (*(float*)(param_1 + 0x2c) > 0.0f && *(char*)(param_1 + 0x30) != 0 &&
      ((ConfigMgr*)SP::ConfigManager())->Query(0x679b833) == 0) {
    FUN_00e57ec0(param_1);
    EA::UTFWin::IWindow* w = layout->FindWindowByID(0x933103ea, 1);
    if (w != 0) {
      w->SetFlag(1, 1);
      w->SetShadeColor(((unsigned)SseRoundToInt(*(float*)(param_1 + 0x2c) * 255.0f) << 0x18) | 0xffffff);
    }
  } else {
    EA::UTFWin::IWindow* w = layout->FindWindowByID(0x933103ea, 1);
    if (w != 0) w->SetFlag(1, 0);
  }
  EA::UTFWin::IWindow* glow = layout->FindWindowByID(0x93310e4a, 1);
  if (glow != 0) glow->SetShadeColor(((unsigned)SseRoundToInt(*(float*)(param_1 + 0x20) * 255.0f) << 0x18) | 0xffffff);
  EA::UTFWin::IWindow* bar = layout->FindWindowByID(0x26e0df3, 1);
  char* cell = (char*)((CellPool*)&gspCellGame->mCells)->Get(*(unsigned int*)(param_1 + 4));
  EA::UTFWin::IWindow* f1;
  EA::UTFWin::IWindow* f2;
  if (cell != 0 && SP::sGetSizeRatioToScreen((int)cell) == 4) {
    f1 = layout->FindWindowByID(0x26e0df4, 1);
    f2 = layout->FindWindowByID(0x26e0df0, 1);
  } else {
    f1 = layout->FindWindowByID(0x26e0df0, 1);
    f2 = layout->FindWindowByID(0x26e0df4, 1);
  }
  SetBarFraction_s00e57fd0(bar, f1, *(float*)(param_1 + 8));
  if (f1 != 0) f1->SetFlag(1, 1);
  if (f2 != 0) f2->SetFlag(1, 0);
  EA::UTFWin::IWindow* g1 = layout->FindWindowByID(0x26e0df2, 1);
  EA::UTFWin::IWindow* g2 = layout->FindWindowByID(0x26e0df1, 1);
  SetBarFraction_s00e57fd0(bar, g1, *(float*)(param_1 + 0x14));
  SetBarFraction_s00e57fd0(bar, g2, *(float*)(param_1 + 0x1c));
  SP::sSetFadeOrVisible(g1, *(float*)(param_1 + 0x10));
  SP::sSetFadeOrVisible(g2, *(float*)(param_1 + 0x18));
}

namespace HealthDisplay {
inline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }
inline cSPVector3 Sum(const cSPVector3& a, cSPVector3 b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline rw::math::fpu::Vector3Template<float, 0> Scaled(const cSPVector3& v, float scale)
{
    rw::math::fpu::Vector3Template<float, 0> scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
}

// Moves a cell's health bar towards its health, fades its damage and healing parts, and places it on the screen. The
// display goes away with its cell or once it has faded out.
// @ 0x00e582c0
void FUN_00e582c0(SP::cHealthUI* ui, float dt)
{
    if (*(char*)(gCellGame + 0x5169) == 1) {
        SP::sDestroyHealthUI((int)ui);
        return;
    }
    char* cell;
    {
        const float step = dt * 4.0f;
        ui->showName -= step;
        ui->showName = SseClamp01(ui->showName);
        cell = (char*)((CellPool*)&gspCellGame->mCells)->Get(ui->idCell);
        if (!cell) {
            ui->fade -= step;
            if (ui->hasName)
                ui->fade = HealthDisplay::Larger(ui->showName, ui->fade);
            FUN_00e57fd0((int)ui);
            if (0.0f >= ui->fade)
                SP::sDestroyHealthUI((int)ui);
            return;
        }

        const float target = (float)*(int*)(cell + 0x244) * gCellSixth;
        ui->target = target;
        if (target > ui->current) {
            ui->damage = target;
            ui->healing = target;
        }
        if (ui->prehold > 0.0f) {
            ui->prehold -= dt;
        } else if (1.0f > ui->fade && ui->current != ui->target) {
            ui->fade += step;
            ui->fade = FUN_005a6e00(ui->fade);
            if (ui->hasName)
                ui->fade = HealthDisplay::Larger(ui->showName, ui->fade);
        } else if (ui->target > ui->current) {
            if (ui->fadeDamage > 0.0f) {
                ui->fadeDamage -= step;
                ui->fadeDamage = FUN_005a6e00(ui->fadeDamage);
            }
            if (1.0f > ui->fadeHealing) {
                ui->fadeHealing += step;
                ui->fadeHealing = FUN_005a6e00(ui->fadeHealing);
            } else {
                ui->current += dt * 2.0f;
                if (ui->current >= ui->target)
                    ui->current = ui->target;
            }
        } else if (ui->current > ui->target) {
            bool healingFaded = true;
            if (ui->fadeHealing > 0.0f) {
                ui->fadeHealing -= step;
                ui->fadeHealing = FUN_005a6e00(ui->fadeHealing);
                healingFaded = false;
            }
            if (1.0f > ui->fadeDamage && ui->damage > ui->current) {
                ui->fadeDamage += step;
                ui->fadeDamage = FUN_005a6e00(ui->fadeDamage);
            } else {
                ui->fadeDamage = 1.0f;
                if (healingFaded) {
                    ui->current -= dt * 2.0f;
                    if (ui->target >= ui->current)
                        ui->current = ui->target;
                }
            }
        } else if (ui->current == ui->target) {
            if (ui->fadeHealing > 0.0f && ui->healing > ui->current) {
                ui->fadeDamage -= dt;
                ui->fadeDamage = FUN_005a6e00(ui->fadeDamage);
            } else if (ui->hold > 0.0f) {
                if (1.0f > ui->fade) {
                    ui->fade += step;
                    ui->fade = FUN_005a6e00(ui->fadeHealing);  // fadeHealing, not fade: the original does this
                    if (ui->hasName)
                        ui->fade = HealthDisplay::Larger(ui->showName, ui->fade);
                } else {
                    ui->hold -= dt;
                }
            } else {
                ui->fade -= step;
                if (ui->hasName)
                    ui->fade = HealthDisplay::Larger(ui->showName, ui->fade);
                if (0.0f >= ui->fade) {
                    SP::sDestroyHealthUI((int)ui);
                    return;
                }
            }
        }
    }
    {
        const cSPTransform& transform = ((const SP::cSPCell*)cell)->mTransform;
        cSPVector3 position;
        if (SP::sGetSizeRatioToScreen((int)cell) == 4) {
            position = transform.mTranslation;
        } else {
            const float scale = transform.mScale;
            const float axisX = gCellAxisY[0], axisY = gCellAxisY[1], axisZ = gCellAxisY[2];
            const cSPVector3 up(scale * axisX, scale * axisY, scale * axisZ);
            const cSPVector3 offset(HealthDisplay::Scaled(up, 0.8f));
            const cSPVector3 above(HealthDisplay::Sum(transform.mTranslation, offset));
            position.x = above.x;
            position.y = above.y;
            position.z = above.z;
        }
        float x, y;
        SP::sGetScreenPosition(&position.x, &x, &y);
        ((cSPUILayout_s00e5_77a0*)ui->layout)->FindWindowByID(0x93310e4a, 1)->SetPosition(x, y);
        FUN_00e57fd0((int)ui);
    }
}

extern "C" float k1440f84;                // 0x01440f84  1/6
extern "C" float k1485378;                // 0x01485378  0.0f
static inline cCellPool& HealthUIs_s00e58730() { return *(cCellPool*)(gCellUI + 0x9c); }

// @ 0x00e58730
namespace SP {
void sUpdateHealthUIs(float dt)
{
  int cur = gspCellGame_s00e6_e8c0->mAvatarCellIndex;
  char* cell = gspCellGame->mCellPool.GetSafe(cur);
  cSPUILayout_s00e5_58c0* layout = *(cSPUILayout_s00e5_58c0**)(gCellUI + 0x90);
  IWindow* w = layout->FindWindowByID(0x18ac46e, 1);
  if (cell != 0) {
    float s = (float)*(int*)(cell + 0x244) * k1440f84;
    if (w != 0) {
      IWindow* child = w->GetChild(0x665fe90, false);
      if (child != 0) {
        const EA::RectT<float>& box = child->GetPhysicalArea();
        float h = box.mBottom - box.mTop;
        float width = (box.mRight - box.mLeft) * s;
        w->SetPhysicalSize(width, h);
      }
    }
  } else {
    if (w != 0) {
      IWindow* child = w->GetChild(0x665fe90, false);
      if (child != 0) {
        const EA::RectT<float>& box = child->GetPhysicalArea();
        float h = box.mBottom - box.mTop;
        float width = (box.mRight - box.mLeft) * k1485378;
        w->SetPhysicalSize(width, h);
      }
    }
  }
  int it = HealthUIs_s00e58730().Begin();
  char* c = (char*)HealthUIs_s00e58730().Next(&it);
  while (c != 0) {
    FUN_00e582c0((SP::cHealthUI*)c, dt);
    c = (char*)HealthUIs_s00e58730().Next(&it);
  }
}
}  // namespace SP

// @ 0x00e58890
bool FUN_00e58890(int id1, int id2, int a)
{
  char* c1 = CellsPool().GetSafe(id1);
  if (!c1) return false;
  char* c2 = CellsPool().GetSafe(id2);
  if (!c2) return false;
  c1[0x18a] = 1;
  c1[0x17f] = 1;
  c1[0x17c] = 1;
  c1[0x17b] = 1;
  c1[0x17e] = 1;
  *(int*)(c2 + 0x190) = id1;
  c2[0x17f] = 1;
  c2[0x178] = 1;
  c2[0x17c] = 1;
  FUN_00e57a10(c2, a);
  switch (*(int*)(c1 + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_DIGEST_FILTER: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED:
    case SP::ANIM_MAD: case SP::ANIM_GROW: case SP::ANIM_PICKUP:
      *(int*)(c1 + 0x18c) = 0x1e;
      FUN_00e57a10(c1, a);
  }
  return true;
}

// @ 0x00e58980
int FUN_00e58980(int* a, int* b)
{
  char* const game = G;
  if (*a == *(int*)(game + 0x411c)) {
    switch (SP::sGetSizeRatioToScreen((int)b)) {
      case 0: case 1: return 6;
      case 2: return (*(int*)(*(int*)(game + 0x5190) + 0x7c) != 2) + 2;
      case 3: case 4: return 1;
    }
  } else if (*b == *(int*)(game + 0x411c)) {
    switch (SP::sGetSizeRatioToScreen((int)a)) {
      case 0: case 1: return 1;
      case 2: return 2;
      case 3: return 3;
      case 4: return 6;
    }
  } else {
    int relationTable[5][5] = {
      { 0, 0, 0, 0, 0 },
      { 6, 2, 1, 0, 0 },
      { 6, 6, 2, 0, 0 },
      { 6, 6, 6, 2, 0 },
      { 6, 6, 6, 6, 2 }
    };
    int index = SP::sGetSizeRatioToScreen((int)a) * 5;
    int relation = SP::sGetSizeRatioToScreen((int)b);
    index += relation;
    // Steering: reusing the local keeps the index in the row's register.
    relation = 0;
    relation += relationTable[0][index];
    return relation;
  }
  return 0;
}

// @ 0x00e58b60  health-bar scale
__declspec(noinline) float FUN_00e58b60(float a, float b)
{
  typedef float (__cdecl* Lerp)(float, float, float, float, float);
  if (0.5f > a) return ((Lerp)FUN_00e513d0)(0.0f, 0.5f, a, 0.0f, 1.0f);
  if (a > b - 0.5f) return ((Lerp)FUN_00e513d0)(b - 0.5f, b, a, 1.0f, 0.0f);
  return 1.0f;
}

// @ 0x00e58bf0
bool FUN_00e58bf0(int id, float a, float b)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  if (*(int*)(c + 0x248) != 0) {
    float r = FUN_00e58b60(a, b);
    *(float*)(c + 0xa0) = r;
    *(float*)(c + 0xa4) = r;
  }
  return true;
}

// @ 0x00e58c50
char* FUN_00e58c50(char* p)
{
  char* r = CellsPool().GetSafe(*(int*)(p + 0x36c));
  while (r != 0) {
    p = r;
    int child = *(int*)(r + 0x36c);
    r = CellsPool().GetSafe(child);
  }
  return p;
}

static inline Vector3 ContactSub(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline float ContactDot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline Vector3 ContactScale(const Vector3& a, const float& s) { Vector3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline Vector3 ContactNeg(const Vector3& a) { Vector3 r; r.x = -a.x; r.y = -a.y; r.z = -a.z; return r; }

// @ 0x00e58c90
bool FUN_00e58c90(char* p)
{
  SP::cContact* c = (SP::cContact*)p;
  char* c1 = CellsPool().GetSafe(c->idObj1);
  char* c2 = CellsPool().GetSafe(c->idObj2);
  if (!c1 || !c2) return false;
  c1 = FUN_00e58c50(c1);
  c2 = FUN_00e58c50(c2);
  cSPVector3 n = c->normal;
  float old = c->accumulatedNormalImpulse;
  cSPVector3 v2 = *(const cSPVector3*)(c2 + 0x90);
  float vn = ContactDot(ContactSub(v2, *(const cSPVector3*)(c1 + 0x90)), n);
  float dPn = (c->bias - vn) * c->massNormal;
  float newImp = MaxF(old + dPn, 0.0f);
  c->accumulatedNormalImpulse = newImp;
  _ReadWriteBarrier();
  Vector3 t;
  t.x = c->normal.x; t.y = c->normal.y;
  dPn = newImp - old;
  t.z = c->normal.z;
  t.x *= dPn; t.y *= dPn; t.z *= dPn;
  const float zero = 0.0f;
  cSPVector3 impulse(t.x + zero, t.y + zero, t.z + zero);
  if (!(ContactDot(c->normal, impulse) < 0.0f)) {
    cSPVector3 negP;
    negP.x = -impulse.x; negP.y = -impulse.y; negP.z = -impulse.z;
    FUN_00e560d0((int)c1, &negP.x);
    FUN_00e560d0((int)c2, &impulse.x);
  }
  return true;
}

// @ 0x00e58e30
int FUN_00e58e30()
{  int result = 0;
  Ref t; t.Init();
  char* list = (char*)SP::ResourceGetFromHandle(*(int*)(G + 0x4114), &t);
  int lvl = *(int*)(*(char**)(G + 0x5190) + 0x1c);
  int v = *LevelEntry(lvl);
  int n = *(int*)(list + 8);
  for (int i = 0; i < n; ++i) {
    char* p = *(char**)(list + 0xc) + i * 0x18;
    if (*(int*)(p + 4) == v + 1) {
      int r = *(int*)(p + 0x14);
      t.Release();
      return r;
    }
    if (*(int*)(p + 4) == -1) result = *(int*)(p + 0x14);
  }
  t.Release();
  return result;}

// A cell world's advection entries. "cAdvectEntry", "playerSize", "strength", "variance" and "advect" are among retail's
// reflection strings; which member each one names, and the other member names, are our reading. An entry's playerSize is
// a level's size key, or -1 for the entry used when no other fits.
struct cAdvectEntry {
  int   field_00;
  int   playerSize;   // +0x04
  float strength;     // +0x08
  float variance;     // +0x0c
  float period;       // +0x10
  int   field_14;
};
struct cAdvectWorld {
  int           field_00;
  int           field_04;
  int           numAdvect;  // +0x08
  cAdvectEntry* advect;     // +0x0c
};

// @ 0x00e58ef0
int FUN_00e58ef0(int* outKey, float* outStrength, float* outVariance, float* outPeriod)
{
  int result = 0;
  Ref worldRef; worldRef.Init();
  const cAdvectWorld* world = (const cAdvectWorld*)SP::ResourceGetFromHandle(*(int*)(G + 0x4114), &worldRef);
  int playerSize = *LevelEntry(*(int*)(*(char**)(G + 0x5190) + 0x1c));
  for (int i = 0; i < world->numAdvect; ++i) {
    const cAdvectEntry& entry = world->advect[i];
    if (entry.playerSize == playerSize) {
      *outKey = entry.field_00;
      *outStrength = entry.strength;
      *outVariance = entry.variance;
      *outPeriod = entry.period;
      int found = entry.field_14;
      worldRef.Release();
      return found;
    }
    if (entry.playerSize == -1) {
      *outKey = entry.field_00;
      *outStrength = entry.strength;
      *outVariance = entry.variance;
      *outPeriod = entry.period;
      result = entry.field_14;
    }
  }
  worldRef.Release();
  return result;
}

// @ 0x00e59010
bool FUN_00e59010(int id, int a, int b, char flag, float f, const cSPVector3* __restrict source)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  c[0x17c] = 1;
  c[0x178] = 1;
  c[0x188] = 1;
  if (flag) {
    switch (*(int*)(c + 0x18c)) {
      case SP::ANIM_IDLE: case SP::ANIM_DIGEST_FILTER: case SP::ANIM_DIGEST_MANDIBLE: case SP::ANIM_DIGEST_PROB: case SP::ANIM_ATTACK_SPIKE: case SP::ANIM_ATTACK_JAW: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW:
      case SP::ANIM_EAT_PROB: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_EAT_FAIL_FILTER:
      case SP::ANIM_EAT_FAIL_JAW: case SP::ANIM_POKE_SPIKE: case SP::ANIM_ZAP: case SP::ANIM_POISON_SPEW: case SP::ANIM_MOVE_START: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_LEFT:
        switch (b) {
          case SP::ANIM_DIGEST_FILTER: case SP::ANIM_DIGEST_MANDIBLE:
            if (k1488874 > f) *(int*)(c + 0x190) = a;
            *(int*)(c + 0x18c) = 0xe;
            break;
          case SP::ANIM_DIGEST_PROB:
            *(int*)(c + 0x18c) = 0xf;
            return true;
          case SP::ANIM_ATTACK_SPIKE:
            *(int*)(c + 0x18c) = 0x10;
            break;
          case SP::ANIM_ATTACK_JAW:
            *(int*)(c + 0x18c) = 0x11;
            break;
          default:
            return true;
        }
        cSPVector3* knockback = (cSPVector3*)(c + 0x1a0);
        const cSPVector3 direction(*source);
        float& knockbackY = knockback->y;
        knockback->z = -direction.z;
        knockbackY = -direction.y;
        knockback->x = -direction.x;
    }
  }
  return true;
}

// @ 0x00e59150
void FUN_00e59150(int id)
{
  char* c = CellsPool().GetSafe(id);
  if (c) c[0x112] = 1;
}

// @ 0x00e59170
bool FUN_00e59170(int id, float)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  c[0x16c] = 1;
  c[0x178] = 1;
  c[0x17c] = 1;
  c[0x188] = 1;
  *(int*)(c + 0x18c) = 7;
  return true;
}

// @ 0x00e591c0
bool FUN_00e591c0(int id, float)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  c[0x16c] = 1;
  c[0x178] = 1;
  c[0x17c] = 1;
  *(int*)(c + 0x18c) = 7;
  return true;
}

// @ 0x00e59200
void FUN_00e59200(int id)
{
  char* e = SecPool().GetSafe(id);
  if (e) {
    int cid = *(int*)(e + 0xc);
    char* c = CellsPool().GetSafe(cid);
    if (c) {
      *(int*)(c + 0x370) = 0;
      *(int*)(c + 0x36c) = 0;
    }
    SecPool().Free(id);
  }
}

// @ 0x00e59260
bool FUN_00e59260(int id)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_DIGEST_FILTER: case SP::ANIM_ATTACK_SPIKE: case SP::ANIM_ATTACK_JAW: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW: case SP::ANIM_GET_HIT_ELEC: case SP::ANIM_GET_HIT_POISON:
    case SP::ANIM_GET_HIT_SPIKE: case SP::ANIM_GET_HIT_MANDIBLE: case SP::ANIM_MOVE: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_POISON_SPEW: case SP::ANIM_MOVE_START:
    case SP::ANIM_PICKUP:
      *(int*)(c + 0x18c) = 8;
  }
  c[0x178] = 1;
  c[0x17b] = 1;
  c[0x17c] = 1;
  return true;
}

// @ 0x00e592f0
bool FUN_00e592f0(int id, int a, int b, int c2, int* v)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  c[0x178] = 1;
  c[0x17f] = 1;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_DIGEST_MANDIBLE: case SP::ANIM_ATTACK_SPIKE: case SP::ANIM_ATTACK_JAW: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED:
    case SP::ANIM_MAD: case SP::ANIM_PROB_FOOD_EXPEL: case SP::ANIM_POISON_SPEW: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
      *(int*)(c + 0x18c) = 4;
      *(int*)(c + 0x1a0) = v[0];
      *(int*)(c + 0x1a4) = v[1];
      *(int*)(c + 0x1a8) = v[2];
      FUN_00e57a10(c, b);
  }
  return true;
}

// @ 0x00e593b0
bool FUN_00e593b0(int id, int a, int b, int* v)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  c[0x178] = 1;
  c[0x17f] = 1;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_PICKUP:
      *(int*)(c + 0x18c) = 0x1c;
      *(int*)(c + 0x1a0) = v[0];
      *(int*)(c + 0x1a4) = v[1];
      *(int*)(c + 0x1a8) = v[2];
      FUN_00e57a10(c, b);
  }
  return true;
}

// @ 0x00e59470
bool FUN_00e59470(int id)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  if (c[0x112] != 0) return false;
  c[0x178] = 1;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_MOVE: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_GROW: case SP::ANIM_PICKUP:
      *(int*)(c + 0x18c) = 0x3d;
  }
  return true;
}

// @ 0x00e59500
bool FUN_00e59500(int id)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  c[0x16c] = 1;
  c[0x17c] = 1;
  c[0x17b] = 1;
  c[0x17f] = 1;
  c[0x178] = 1;
  c[0x179] = 1;
  c[0x188] = 1;
  *(int*)(c + 0x18c) = 9;
  return true;
}

// @ 0x00e59560
static bool FUN_00e59560(int id, int other, int b, int* v)
{
  char* c = CellsPool().GetSafe(id);
  if (!c) return false;
  if (c[0x112] != 0) return false;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_ATTACK_SPIKE: case SP::ANIM_ATTACK_JAW: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED:
    case SP::ANIM_MAD: case SP::ANIM_POKE_SPIKE: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
      *(int*)(c + 0x18c) = 5;
      *(int*)(c + 0x1a0) = v[0];
      *(int*)(c + 0x1a4) = v[1];
      *(int*)(c + 0x1a8) = v[2];
      FUN_00e57a10(c, b);
  }
  c[0x17f] = 1;
  c[0x178] = 1;
  char* c2 = CellsPool().GetSafe(other);
  if (c2) c2[0x188] = 1;
  return true;
}

// @ 0x00e59640
bool FUN_00e59640(int id, int a, int b, int state, int* v)
{
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (!c) return false;
  if (c[0x112]) return false;
  *(int*)(c + 0x184) = a;
  *(char*)(c + 0x178) = 1;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_DIGEST_PROB: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW: case SP::ANIM_EAT_PROB: case SP::ANIM_MOVE:
    case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_GLANCE_JAW: case SP::ANIM_GROW: case SP::ANIM_PROB_STUN: case SP::ANIM_PROB_FOOD_EXPEL:
    case SP::ANIM_PROB_SOURCE_EXPEL: case SP::ANIM_PICKUP:
      *(int*)(c + 0x18c) = state;
      *(int*)(c + 0x1a0) = v[0];
      *(int*)(c + 0x1a4) = v[1];
      *(int*)(c + 0x1a8) = v[2];
      c[4] = 1;
      FUN_00e57a10(c, b);
  }
  return true;
}

// @ 0x00e59710
bool FUN_00e59710(int id, int id2, int a, float, float t, float)
{
  char* c1;
  { cCellPool* pool = &gspCellGame_s00e5_9640->mCells; c1 = pool->GetSafe(id); }
  if (!c1) return false;
  if (c1[0x112]) return false;
  char* c2;
  { cCellPool* pool = &gspCellGame_s00e5_9640->mCells; c2 = pool->GetSafe(id2); }
  if (!c2) return false;
  if (c2[0x112]) return false;
  *(char*)(c1 + 0x178) = 1;
  *(int*)(c1 + 0x184) = *(int*)c2;
  *(char*)(c1 + 0x188) = 1;
  *(int*)(c2 + 0x184) = *(int*)c1;
  switch (*(int*)(c1 + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW: case SP::ANIM_EAT_PROB: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD:
    case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_GROW: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
      if (t > kf1485378) {
        *(int*)(c1 + 0x18c) = 0xd;
        FUN_00e57a10(c1, a);
      }
  }
  return true;
}

extern "C" unsigned char g_01483c14[];
extern "C" unsigned char g_01483c34[];
extern "C" unsigned char g_01483e60[];
// @ 0x00e59800
extern "C" void __cdecl FUN_00e59800(int mode)
{
    int game = (int)gCellGame;
    int level = *(int*)(game + 20880);
    int stage = FUN_00e51430(*(int*)(level + 28));
    int game2 = *(int*)((int)gCellGame + 20880);
    stage = stage - *(int*)(*(int*)((int)gCellGame + 20880) + 44);
    float f = ((float (__cdecl*)(int, int))FUN_00e51720)(2, *(int*)(*(int*)((int)gCellGame + 20880) + 28));
    int game3 = (int)gCellGame;
    int collectibles = *(int*)((int)gCellGame + 20836);
    int table = *(int*)((int)gCellGame + 20880) + 52;
    FUN_00e4fac0((char*)collectibles, (int*)table);
    int game4 = (int)gCellGame;
    int total = *(int*)(*(int*)((int)gCellGame + 20880) + 28);
    int entry;
    if (total == 1000) {
        entry = (int)g_01483e60;
    } else {
        int i = 0;
        if (*(int*)(*(int*)((int)gCellGame + 20880) + 28) >= 0) {
            int t = (int)g_01483c34;
            do {
                t = t + 28;
                i = i + 1;
            } while (total >= *(int*)t);
        }
        int k = i * 8;
        int m = k - i;
        entry = m * 4 + (int)g_01483c14;
    }
    int lv = *(int*)(game4 + 20880);
    FUN_00e84600(mode, *(int*)(entry + 20), *(unsigned char*)(lv + 226), (void*)(lv + 16), f, *(unsigned char*)(game4 + 16652), *(int*)(game4 + 20836), stage);
}

// @ 0x00e598e0
static bool FUN_00e598e0(int id, float t)
{  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* __restrict c = (char* __restrict)pool->GetSafe(id);
  if (!c) return false;
  float d = t - kf1485720;
  c[0x16c] = 1;
  c[0x178] = 1;
  c[0x17f] = 1;
  c[0x180] = 1;
  c[0x17b] = 1;
  c[0x17c] = 1;
  c[0x188] = 1;
  if (d > kf1485378) {
    switch (*(int*)(c + 0x18c)) {
      case SP::ANIM_IDLE: case SP::ANIM_DEATH: case SP::ANIM_DEATH_BREAK: case SP::ANIM_DEATH_EATEN: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW: case SP::ANIM_EAT_PROB:
      case SP::ANIM_GET_HIT_POISON: case SP::ANIM_GET_HIT_SPIKE: case SP::ANIM_MOVE: case SP::ANIM_GROW: case SP::ANIM_LAY_EGG: case SP::ANIM_HATCH_ICE:
      case SP::ANIM_GOTO_EDITOR: case SP::ANIM_GOTO_CREATURE: case SP::ANIM_CILIA_FLIP: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_LEFT: case 0x41:
      case 0x42:
        *(int*)(c + 0x18c) = 0x29;
    }
  }
  return true;
}

// @ 0x00e599b0
static bool FUN_00e599b0(int id)
{
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (!c) return false;
  c[0x178] = 1;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_DEATH: case SP::ANIM_DEATH_BREAK: case SP::ANIM_DEATH_EATEN: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW: case SP::ANIM_EAT_PROB: case SP::ANIM_PROB_FOOD_EXPEL:
    case SP::ANIM_PROB_SOURCE_EXPEL: case SP::ANIM_LAY_EGG: case SP::ANIM_HATCH_ICE: case SP::ANIM_GOTO_EDITOR: case SP::ANIM_GOTO_CREATURE: case SP::ANIM_CILIA_FLIP:
      break;
    default:
      *(int*)(c + 0x18c) = 0x1d;
  }
  return true;
}

// @ 0x00e59a30
bool FUN_00e59a30()
{
  unsigned int id = *(unsigned int*)(gCellGame + 0x411c);
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (!c) return false;
  *(int*)(c + 0x18c) = 0x2e;
  c[0x17c] = 1;
  c[0x17b] = 1;
  c[0x188] = 1;
  return true;
}

// @ 0x00e59a70
static bool FUN_00e59a70(int id)
{
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (!c) return false;
  c[0x178] = 1;
  c[0x17f] = 1;
  *(int*)(c + 0x18c) = 0x31;
  return true;
}

// @ 0x00e59ab0
void FUN_00e59ab0(int id)
{
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (c) {
    int src = *(int*)(gCellGame + 0x411c);
    float f = kf1477fc0;
    *(int*)(c + 0x220) = src;
    *(float*)(c + 0x21c) = f;
  }
}

// @ 0x00e59af0
bool FUN_00e59af0(int id, int a)
{
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (!c) return false;
  c[0x17c] = 1;
  c[0x178] = 1;
  c[0x16c] = 1;
  int s = *(int*)(c + 0x18c);
  if (s != 7 && s != 10) {
    *(int*)(c + 0x18c) = (a != 6) + 0x3f;
  }
  return true;
}

// @ 0x00e59b50
bool FUN_00e59b50(int id, int a, int* v)
{
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (!c) return false;
  c[0x16c] = 1;
  c[0x178] = 1;
  c[0x17f] = 1;
  switch (*(int*)(c + 0x18c)) {
    case SP::ANIM_IDLE: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_PICKUP:
      *(int*)(c + 0x18c) = 0x1c;
      *(int*)(c + 0x1a0) = v[0];
      *(int*)(c + 0x1a4) = v[1];
      *(int*)(c + 0x1a8) = v[2];
      FUN_00e57a10(c, a);
  }
  return true;
}

// @ 0x00e59c10
bool FUN_00e59c10(CbRec* p, float x)
{
  cCell_s00e7_3f60* cell = GetCellSafe(p->id);
  if (!cell) return true;

  cEffectSet* effects = GetPartEffects(cell);
  if (!effects) {
    if (p->fn && p->done != 1) {
      bool result = p->fn(p, x);
      p->done = 1;
      return result;
    }
    return true;
  }

  bool removed = FUN_00e50620((int)effects, 0xca880d53, 0);
  if (p->fn && p->done != 1 && removed) {
    bool result = p->fn(p, x);
    p->done = 1;
    return result;
  }
  return true;
}

// @ 0x00e59cc0
void FUN_00e59cc0(int* rec, int* a, int* b, float f, int c5, int c6, int c7, int c8, int c9)
{
  if (c9 > rec[2] || (c9 == rec[2] && f > *(float*)(rec + 5))) {
    rec[1] = c6;
    rec[0] = c5;
    rec[6] = a[0];
    rec[7] = a[1];
    rec[8] = a[2];
    rec[9] = b[0];
    rec[10] = b[1];
    rec[11] = b[2];
    *(float*)(rec + 5) = f;
    rec[3] = c7;
    rec[4] = c8;
    rec[2] = c9;
  }
  if (c9 == rec[2] && c9 == 8 && c5 == *(int*)(gCellGame + 0x411c)) {
    rec[0] = c5;
    rec[1] = c6;
    rec[6] = a[0];
    rec[7] = a[1];
    rec[8] = a[2];
    rec[9] = b[0];
    rec[10] = b[1];
    rec[11] = b[2];
    *(float*)(rec + 5) = f;
    rec[3] = c7;
    rec[4] = c8;
    rec[2] = 8;
  }
}

// @ 0x00e59d90
int FUN_00e59d90(int id)
{
  int result = 2;
  cCellPool* pool = &gspCellGame_s00e5_9640->mCells;
  char* c = pool->GetSafe(id);
  if (c) {
    char obj[4];
    ((ObjHolder*)obj)->Init();
    const SP::cSPCellData* definition = reinterpret_cast<const SP::cSPCellData*>(FUN_00e4cc40(*(int*)(c + 0x108), obj));
    int v = definition->soundType;
    if (v != 0) {
      result = v;
    } else {
      switch (definition->cellType) {
        case 1: result = 3; break;
        case 2: result = 1; break;
        case 3: result = 2; break;
        case 4: result = 4; break;
      }
    }
    ((ObjHolder*)obj)->Cleanup();
  }
  return result;
}

// @ 0x00e59e50
bool FUN_00e59e50(int p, int arg)
{
  if (*(int*)(p + 0x108) != SP::StaticResourceHandle(arg)) return false;
  if (SP::sGetSizeRatioToScreen(p) == 4) return true;
  return false;
}

// @ 0x00e59e80
void FUN_00e59e80()
{
  *(char*)(gCellGame + 0x4120) = 0;
  int local;
  { cCellPool* pool = &gspCellGame_s00e5_9640->mCells; local = pool->Begin(); }
  char* p;
  { cCellPool* pool = &gspCellGame_s00e5_9640->mCells; p = (char*)pool->Next(&local); }
  while (p) {
    memset_thunk(p + 0x16c, 0, 0x44);
    { cCellPool* pool = &gspCellGame_s00e5_9640->mCells; p = (char*)pool->Next(&local); }
  }
}

// The vectors of one fluid particle: element `n` of each array of SP::cSPFluidParticles, seen from byte n * 12.
struct FluidParticleRow {
    int buffer;
    cSPVector3 position;
    char pad10[offsetof(SP::cSPFluidParticles, velocity) - 0x10];
    cSPVector3 velocity;
    char pad4660[offsetof(SP::cSPFluidParticles, acceleration) - 0x4660];
    cSPVector3 acceleration;
    char padd300[offsetof(SP::cSPFluidParticles, goal_position_delta) - 0xd300];
    cSPVector3 goalDelta;
};
// Steering: which vectors go by value and which by reference decides when their parts are loaded.
inline cSPVector3 FluidScaled(const float& scale, cSPVector3 v) { return cSPVector3(scale * v.x, scale * v.y, scale * v.z); }
inline cSPVector3 FluidSum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 FluidOffset(const cSPVector3& a, cSPVector3 offset) { return cSPVector3(a.x + offset.x, a.y + offset.y, a.z + offset.z); }
inline void FluidSet(cSPVector3& v, cSPVector3 value) { v.x = value.x; v.y = value.y; v.z = value.z; }
inline AdvectPoint_s00e56d40 AdvectScaled(const float& scale, const AdvectPoint_s00e56d40& p)
{
    AdvectPoint_s00e56d40 r;
    r.x = scale * p.x;
    r.y = scale * p.y;
    r.z = scale * p.z;
    return r;
}
// SP::SampleAdvectMaps as this function has it inline.
static __forceinline AdvectPoint_s00e56d40 AdvectFlowAt(float* position)
{
    int col, row;
    SP::sPositionToAdvectCoords(((SP::cCellGame*)gCellGame)->advectMapTilingFactor, position, &col, &row);
    AdvectPoint_s00e56d40 flow;
    const AdvectPoint_s00e56d40& sample =
        (*(AdvectPoint_s00e56d40**)&((SP::cCellGame*)gCellGame)->advectMap->mpData)[row * 0x80 + col];
    flow.x = sample.x;
    flow.y = sample.y;
    flow.z = 0.0f;
    return AdvectScaled(((SP::cCellGame*)gCellGame)->advectMapStrength, flow);
}
static __forceinline SP::cSPFluidParticles* GameFluid() { return (SP::cSPFluidParticles*)gspCellGame->mpFluidParticles; }

// @ 0x00e59ee0
void SP_sUpdateFluidParticles(float dt)
{
    FluidParticlesUpdate(GameFluid(), dt);
    struct VOps {
        static __forceinline cSPVector3 Scale(float s, const cSPVector3& v) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
        static __forceinline cSPVector3 ScaleRV(const float& s, cSPVector3 v) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
        static __forceinline cSPVector3 Add(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline cSPVector3 AddRV(cSPVector3 a, cSPVector3 b) { float bx = b.x, by = b.y, bz = b.z; return cSPVector3(a.x + bx, a.y + by, a.z + bz); }
        static __forceinline void Set(cSPVector3& dst, const cSPVector3& src) { dst.x = src.x; dst.y = src.y; dst.z = src.z; }
    };
    for (int i = 0; i < 1500; ++i) {
        cSPVector3& position = GameFluid()->position[i];
        cSPVector3& velocity = GameFluid()->velocity[i];
        cSPVector3& acceleration = GameFluid()->acceleration[i];
        cSPVector3& goalDelta = GameFluid()->goal_position_delta[i];
        position.z = 0.0f;
        velocity.z = 0.0f;
        acceleration.z = 0.0f;
        goalDelta.z = 0.0f;
        VOps::Set(velocity, VOps::Add(velocity, VOps::Scale(dt, acceleration)));
        VOps::Set(position, VOps::Add(position, VOps::AddRV(VOps::ScaleRV(dt, velocity), goalDelta)));
        const cSPBoundingBox_s0137_d820& extents = gCellGameExtents;
        if ((position.x < extents.min.x || position.x > extents.max.x ||
             position.y < extents.min.y || position.y > extents.max.y) && GameFluid()->data[i] == 0) {
            if (position.x < extents.min.x) position.x += extents.max.x - extents.min.x;
            else if (position.x > extents.max.x) position.x -= extents.max.x - extents.min.x;
            if (position.y < extents.min.y) position.y += extents.max.y - extents.min.y;
            else if (position.y > extents.max.y) position.y -= extents.max.y - extents.min.y;
            *(AdvectPoint_s00e56d40*)&velocity = AdvectFlowAt(&position.x);
        }
    }
    memset(GameFluid()->acceleration, 0, sizeof(GameFluid()->acceleration));
    memset(GameFluid()->goal_position_delta, 0, sizeof(GameFluid()->goal_position_delta));}

// @ 0x00e5a1a0
static void FUN_00e5a1a0(char* cell)
{
  if (*(int*)(cell + 0x248) != 0 &&
      *(int*)(cell + 0x35c) != *(int*)(gCellGame + 0x4100)) {
    float f = *(float*)(cell + 0x58);
    int lvl;
    if (f >= SP::kFlTwo) {
      lvl = 3;
    } else if (f >= kf1485720) {
      lvl = 2;
    } else if (f >= kPointThree) {
      lvl = 1;
    } else {
      lvl = 0;
    }
    if (*(int*)(cell + 0x24c) != lvl) {
      char o1[4];
      char o2[4];
      ((ObjHolder*)o1)->Init();
      char* r = (char*)FUN_00e4cc40(*(int*)(cell + 0x108), o1);
      ((ObjHolder*)o2)->Init();
      FUN_00e4cc40(*(int*)r, o2);
      int state = *(int*)(r + 0xb4);
      if (state != 0 && state != 5) {
        sResampleNodes(gCellSpawnTableTag, *(int*)cell, (SP::FluidIndex*)(cell + 0x254), (int*)(cell + 0x250),
                       *(int*)(cell + 0x24c), lvl);
        *(int*)(cell + 0x24c) = lvl;
      }
      ((ObjHolder*)o2)->Cleanup();
      ((ObjHolder*)o1)->Cleanup();
    }
  }
}
void keep_00e5a1a0(char* cell) { FUN_00e5a1a0(cell); }

// @ 0x00e5a2a0
float FUN_00e5a2a0(float* a, float* b, float d)
{
  struct Vec3Assign : cSPVector3 {
    Vec3Assign() {}
    Vec3Assign(float px, float py, float pz) : cSPVector3(px, py, pz) {}
    Vec3Assign& operator=(const Vec3Assign& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static Vec3Assign Transform(const float* m, const float* v)
    {
      return Vec3Assign(
        m[0] * v[0] + m[3] * v[1] + m[6] * v[2],
        m[1] * v[0] + m[4] * v[1] + m[7] * v[2],
        m[2] * v[0] + m[5] * v[1] + m[8] * v[2]);
    }
  };
  if ((gCellNegAxisYSet & 1) == 0) {
    gCellNegAxisYSet |= 1;
    gCellNegAxisY[0] = -gCellAxisY[0];
    gCellNegAxisY[1] = -gCellAxisY[1];
    gCellNegAxisY[2] = -gCellAxisY[2];
  }
  Vec3Assign va, vb;
  va = Vec3Assign::Transform(a, gCellNegAxisY);
  vb = Vec3Assign::Transform(b, gCellNegAxisY);
  return AngleBetween(&va.x, &vb.x, gCellAxisZ) / d;
}

// @ 0x00e5a850
namespace SP {
void sLevelGetTextureCoord(int level, float* pos, uint32_t* out0, uint32_t* out1)
{
    float size = (kLevelSize[level] / gspCellGame_s00e5_a430->mLevelScale) * (sGetBoxSizeMultiplier2(level, 0) * 0.85f);
    *out0 = SseRoundToInt(pos[0] * (1.0f / size) * 128.0f) % 128;
    *out1 = SseRoundToInt(pos[1] * (1.0f / size) * 128.0f) % 128;
    if ((int)*out0 <= 0) *out0 = *out0 + 0x80;
    if ((int)*out1 <= 0) *out1 = *out1 + 0x80;
}
}  // namespace SP

// @ 0x00e5dba0
namespace SP {
void sInitGfx()
{
    gEditorPhysicsWorld.Init(0);
    gspCellGfx_s00e5_dba0->mFlag16204 = 0;
    gspCellGfx_s00e5_dba0->mFlag16205 = 0;
    gspCellGfx_s00e5_dba0->mViewport.Init(200, 256);
    gspCellGfx_s00e5_dba0->mScale = 1.0f;

    gspCellGfx_s00e5_dba0->mpLighting = ((ILightingManager*)SP::LightingManager())->GetLightRig(0x4a4d97f, 0, 0);
    gspCellGfx_s00e5_dba0->mpLighting->SetEnvironment(0xa426730b);

    int width = ((IApp*)SP::App())->GetWindowWidth();
    int height = ((IApp*)SP::App())->GetWindowHeight();

    gspCellGfx_s00e5_dba0->mpSkyEffects = ((IEffectsManager*)SP::EffectsManager())->CreateWorld(0x1010000, "CellSkyboxEffectsWorld");
    gspCellGfx_s00e5_dba0->mpSkyCamera = GetLayerCamera(2);
    gspCellGfx_s00e5_dba0->mpSkyCamera->SetViewport(height, width);
    gspCellGfx_s00e5_dba0->mpSkyEffects->AttachCamera(gspCellGfx_s00e5_dba0->mpSkyCamera);

    gspCellGfx_s00e5_dba0->mpBackEffects = ((IEffectsManager*)SP::EffectsManager())->CreateWorld(0x1010011, "CellBackgroundEffectsWorld");
    gspCellGfx_s00e5_dba0->mpBackCamera = GetLayerCamera(1);
    gspCellGfx_s00e5_dba0->mpBackCamera->SetViewport(height, width);
    gspCellGfx_s00e5_dba0->mpBackEffects->AttachCamera(gspCellGfx_s00e5_dba0->mpBackCamera);

    gspCellGfx_s00e5_dba0->mpBackModels = ((IModelManager*)SP::ModelManager())->CreateWorld(0x1010010, "CellBackgroundModelWorld", 0);
    gspCellGfx_s00e5_dba0->mpBackModels->SetLighting(gspCellGfx_s00e5_dba0->mpLighting, 0, 1);
    gspCellGfx_s00e5_dba0->mpBackModels->SetFarClip(8.0f);

    gspCellGfx_s00e5_dba0->mpBackLayer = LayerManager()->GetLayer(L"CellGame-Background");
    gspCellGfx_s00e5_dba0->mpBackLayer->AddModelWorld(gspCellGfx_s00e5_dba0->mpBackModels, 1, 1, 0, 1);
    gspCellGfx_s00e5_dba0->mpBackLayer->AddEffectsWorld(gspCellGfx_s00e5_dba0->mpBackEffects);

    gspCellGfx_s00e5_dba0->mpBeachEffects = ((IEffectsManager*)SP::EffectsManager())->CreateWorld(0x1010016, "CellBeachEffectsWorld");
    gspCellGfx_s00e5_dba0->mpBeachModels = ((IModelManager*)SP::ModelManager())->CreateWorld(0x1010015, "CellBeachModelWorld", 0);
    gspCellGfx_s00e5_dba0->mpBeachModels->SetLighting(gspCellGfx_s00e5_dba0->mpLighting, 0, 1);
    gspCellGfx_s00e5_dba0->mpBeachCamera = GetLayerCamera(0);
    gspCellGfx_s00e5_dba0->mpBeachCamera->SetViewport(height, width);
    gspCellGfx_s00e5_dba0->mpBeachEffects->AttachCamera(gspCellGfx_s00e5_dba0->mpBeachCamera);

    gspCellGfx_s00e5_dba0->mpMainEffects = ((IEffectsManager*)SP::EffectsManager())->CreateWorld(0x1010021, "CellEffectsWorld");
    gspCellGfx_s00e5_dba0->mpMainModels = ((IModelManager*)SP::ModelManager())->CreateWorld(0x1010020, "CellModelWorld", 0);
    gspCellGfx_s00e5_dba0->mpMainModels->SetLighting(gspCellGfx_s00e5_dba0->mpLighting, 0, 1);

    gspCellGfx_s00e5_dba0->mpMainLayer = LayerManager()->GetLayer(L"CellGame-Main");
    gspCellGfx_s00e5_dba0->mpMainLayer->AddModelWorld(gspCellGfx_s00e5_dba0->mpMainModels, 1, 1, 0, 1);
    gspCellGfx_s00e5_dba0->mpMainLayer->AddEffectsWorld(gspCellGfx_s00e5_dba0->mpMainEffects);

    gspCellGfx_s00e5_dba0->mpFgEffects = ((IEffectsManager*)SP::EffectsManager())->CreateWorld(0x1010031, "CellForegroundEffectsWorld");
    gspCellGfx_s00e5_dba0->mpFgCamera = GetLayerCamera(4);
    gspCellGfx_s00e5_dba0->mpFgCamera->SetViewport(height, width);
    gspCellGfx_s00e5_dba0->mpFgEffects->AttachCamera(gspCellGfx_s00e5_dba0->mpFgCamera);

    memset(&gspCellGfx_s00e5_dba0->mEffectSlots, 0, sizeof(EffectSlots));
    gspCellGfx_s00e5_dba0->mEffectCount = 0;

    ARC<IRefObj>* pEffect = &gspCellGfx_s00e5_dba0->mpSkyboxEffect;
    pEffect->Reset();
    SP::CreateEffectSafe((SP::IEffectsT_s00628450*)(IEffectsWorld*)gspCellGfx_s00e5_dba0->mpSkyEffects, 0x5c7a4d0, 0, (int)pEffect);
}
}  // namespace SP

// @ 0x00e61140
void FUN_00e61140(void)
{
    CellObj5190* s = gspCellGame_s00e6_1000->field_5190;
    int a = FUN_00e51430(s->field_1c);
    int d = a - gspCellGame_s00e6_1000->field_5190->field_2c + 0x32;
    int b = FUN_00e5c9d0();
    SP::TranslateCellToCreature(&gspCellGame_s00e6_1000->field_5190->sub10, d, b, gspCellGame_s00e6_1000->field_5164);
    FUN_00e828c0();
    gspCellGame_s00e6_1000->field_5168 = 1;
}

// @ 0x00e61320
bool FUN_00e61320(int param)
{
    cCellGame* g = gspCellGame_s00e6_1000;
    if (g->field_5190->field_0c == 0)
        return false;
    _ReadWriteBarrier();
    switch (param) {
    case 0:
        FUN_00e611b0();
        break;
    case 1:
        g->field_5190->field_e8 = (g->field_5190->field_e8 == 0);
        return true;
    }
    return true;
}

static inline void Assign_s00e6_1370(cSPVector3& to, const cSPVector3& v) { to.x = v.x; to.y = v.y; to.z = v.z; }
static inline void ScaleBy_s00e6_1370(cSPVector3& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; }
static inline void Add(cSPVector3& v, const cSPVector3& t)
{
    v.x += t.x;
    v.y += t.y;
    v.z += t.z;
}
static inline void TransformAxis(cSPVector3& out, const Matrix33& m, const cSPVector3& v)
{
    out.x = m.xAxis[0] * v.x + m.yAxis[0] * v.y + m.zAxis[0] * v.z;
    out.y = m.xAxis[1] * v.x + m.yAxis[1] * v.y + m.zAxis[1] * v.z;
    out.z = m.zAxis[2] * v.z + (m.xAxis[2] * v.x + m.yAxis[2] * v.y);
}
static inline void Transform(cSPVector3& out, const Matrix33& m, const cSPVector3& v)
{
    out.x = m.xAxis[0] * v.x + m.yAxis[0] * v.y + m.zAxis[0] * v.z;
    out.y = m.xAxis[1] * v.x + m.yAxis[1] * v.y + m.zAxis[1] * v.z;
    out.z = m.xAxis[2] * v.x + m.yAxis[2] * v.y + m.zAxis[2] * v.z;
}
static inline cSPVector3 Transform(const Matrix33& m, const cSPVector3& v)
{
    cSPVector3 out;
    Transform(out, m, v);
    return out;
}
static inline const cSPVector3& Translation(const cSPTransform_s00e6_1000* p)
{
    return *(const cSPVector3*)p->mTranslation;
}

// @ 0x00e61370
cSPVector3 FUN_00e61370(const cSPTransform_s00e6_1000& transform, float s)
{
    const cSPTransform_s00e6_1000* p = &transform;
    Matrix33 tmp;
    Matrix33 m;
    m.Assign(*(Matrix33*)Matrix33FromAxisAngle(&tmp, gCellAxisZ, gCellTwoPi * s));
    cSPVector3 v;
    TransformAxis(v, m, *(const cSPVector3*)gCellAxisX);
    const float scale = g_1485548;
    ScaleBy_s00e6_1370(v, scale);
    cSPVector3 r(v);
    int rotated = p->mFlags & 2;
    if (rotated)
        Assign_s00e6_1370(r, Transform(p->mRotation, r));
    ScaleBy_s00e6_1370(r, p->mScale);
    Add(r, Translation(p));
    return r;
}

// @ 0x00e61510
struct Receiver_s00e61510 {
    virtual void v0();
    virtual void v1();                  // +0x04
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11(void*, int);       // +0x2c
};
void FUN_00e61510(int* param)
{
    Receiver_s00e61510** slot = (Receiver_s00e61510**)&gspCellGame_s00e6_1000->field_5190;
    Receiver_s00e61510* old = *slot;
    g_16b3c00 = 1;
    if (old != 0) {
        *slot = 0;
        old->v1();
    }
    ((Receiver_s00e61510*)param)->v11(slot, 0);
}

extern "C" void GetUptime(unsigned* out) throw(...);   // 0x0091ff50
void FUN_00e4fcd0(char* p);                            // 0x00e4fcd0
struct Key_s00e61550 {
    int mnInstance, mnType, mnGroup;
    Key_s00e61550(int a, int b, int c) : mnInstance(a), mnType(b), mnGroup(c) {}
    Key_s00e61550() : mnInstance(0), mnType(0), mnGroup(0) {}
};
struct CellAbility_s00e61550 : B1, SaveGameRefCount {
    int  mnData0c;
    Key_s00e61550 mKey;                 // +0x10
    int  mnData1c, mnData20, mnData24, mnData28, mnData2c, mnData30;
    int  mName[13];                     // +0x34
    bool mbData68, mbData69;
    int  mnData6c, mnData70, mnData74;
    unsigned mTime;                     // +0x78
    int  mnData7c;
    int  mData80[24];                   // +0x80
    bool mbDatae0, mbDatae1, mbDatae2;
    int  mnDatae4;
    bool mbDatae8, mbDatae9;
    __forceinline void Reset()
    {
        mKey = Key_s00e61550(0, 0, 0);
        mbData68 = false;
        mnData1c = 0;
        mnData20 = 0;
        mnData24 = 0;
        mnData28 = 0;
        mbData69 = false;
        mnData70 = 0;
        mnData6c = 0;
        mnDatae4 = 0;
        mbDatae8 = false;
        mnData74 = 0;
        mnData7c = 1;
        mbDatae0 = false;
        mbDatae1 = false;
        mbDatae2 = true;
        mnData30 = 10;
        mnData2c = 0;
        GetUptime(&mTime);
        FUN_00e4fcd0((char*)mName);
        memset(mData80, 0, sizeof(mData80));
        gspCellGame_s00e6_1000->field_51da = 0;
        mbDatae9 = false;
    }
};

#pragma function(memset)
// @ 0x00e61550
CellAbility* FUN_00e61550()
{
    CellAbility_s00e61550* const p = new ("Simulator", 0, 0, 0, 0) CellAbility_s00e61550;
    p->Reset();
    return (CellAbility*)p;
}
#pragma intrinsic(memset)

// @ 0x00e61630
CellAbility* FUN_00e61630()
{
    CellAbility* a = FUN_00e61550();
    void* h;
    ConstructHandle(&h);
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&h));
    a->f0c = globals->gameMode;
    a->f7c = FUN_00e82970();
    switch (a->f0c) {
    case 0:
    case 2: {
        CellAbilityPosition pos;
        CellAbilityPosition* v = (CellAbilityPosition*)FUN_00e82920((int*)&pos);
        a->f10 = v->x; a->f14 = v->y; a->f18 = v->z;
        break;
    }
    case 1:
        FUN_00e82ce0(&a->f10);
        break;
    }
    ReleaseHandle(&h);
    return a;
}

// @ 0x00e616c0
struct IRegistrar_s00e616c0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Register(void*, void*, const char*);   // +0x20
};
struct CellMode_s00e616c0 : B1, B2 {
    virtual void d();
    int x;
};
void RegisterAppMode_cCellMode(IRegistrar_s00e616c0* self)
{
    CellMode_s00e616c0* m = new ("App", 0, 0, 0, 0) CellMode_s00e616c0();
    self->Register(m, (void*)0x1654c00, "Game_Cell");
}

// @ 0x00e61a50
void* __stdcall CreateInstance_SaveGame(void*, void*)
{
    return new ("SP_Simulator/CellSaveGame/COM", 0, 0, 0, 0) SaveGameObj();
}

#include <new>
#include "eastl/memory.h"

// @ 0x00e61830
template SoundEntry* eastl::lower_bound<SoundEntry*, int, SoundMap::Compare>(SoundEntry*, SoundEntry*, const int&, SoundMap::Compare);

// The 0x74-byte element of the object vector at gspCellGfx + 0x161dc: a world and a local transform and the effect.
// The 0x74-byte element of the object vector at gspCellGfx + 0x161dc: a world and a local transform and the effect.
// FUN_00e619a0, declared above, is its default constructor.
struct CellXform {
    XForm   mBase;      // +0x00
    XForm   mChild;     // +0x38
    AutoRef mPtr;       // +0x70
    CellXform();
    CellXform(const CellXform&);                       // 0x00e61750
    __forceinline CellXform& operator=(const CellXform& o)
    {
        mBase.assign(&o.mBase);
        mChild.assign(&o.mChild);
        mPtr = o.mPtr.mpObject;
        return *this;
    }
};

// @ 0x00e61880
template CellXform* eastl::uninitialized_copy_ptr<CellXform>(CellXform*, CellXform*, CellXform*);

// @ 0x00e618c0
CellXform* CopyCellFwd(CellXform* first, CellXform* last, CellXform* result)
{
    while (first != last) {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}

// @ 0x00e61930
CellXform* CopyCellBwd(CellXform* first, CellXform* last, CellXform* result)
{
    while (last != first) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

static __forceinline void SetIdentity(XForm& t)
{
    t.mFlags = 0;
    t.mModificationCount = 0;
    t.mTranslation.x = gCellWorldCenter.x;
    t.mTranslation.y = gCellWorldCenter.y;
    t.mTranslation.z = gCellWorldCenter.z;
    t.mScale = kOne;
    ((Matrix33*)t.mRotation)->Assign(*(const Matrix33*)gCellIdentityRotation);
}

// @ 0x00e619a0
CellXform::CellXform()
{
    SetIdentity(mBase);
    SetIdentity(mChild);
    mPtr.mpObject = 0;
}

// Declarations the functions below use (from _at_00e62340.cpp).
struct cPartUIRecord_00e62340 {
    char  pad_000[0x24];
    float mRate;                 // +0x24
};

struct cCell_00e62340 {
    int   mPartID;               // +0x000
    char  pad_004[0x248 - 0x004];
    int   mHasUI;                // +0x248
};

extern float g_1471064;

// @ 0x00e62340
namespace SP { __declspec(noinline) void sUIShowHealth(cCell_00e62340* cell, int v); }
void SP::sUIShowHealth(cCell_00e62340* cell, int v)
{
    if (cell->mHasUI != 0) {
        cPartUIRecord_00e62340* rec =
            (cPartUIRecord_00e62340*)SP::sFindOrCreateUI(cell->mPartID, (float)v * g_1440f84);
        if (rec != 0)
            rec->mRate = g_1471064;
    }
}

namespace SP {
void  sAttachPart(uint32_t* cell, uint32_t index, uint32_t* source, uint8_t* xf);    // 0x00e62380
void  sErasePartsCacheEntry(int partID);                                            // 0x00e624b0
void  sTickSelectedPart(float dt);                                                  // 0x00e62500
void  sPostBehaviorMessage();                                                       // 0x00e629a0
}
struct EffTree;
int collectSphere(EffTree* t, const float* a, const float* b, void** out, int max, float segLen);   // 0x00e87200
void FUN_00e50590(int* list, uint32_t* count, int* ids, int n);                     // 0x00e50590
bool FUN_00e505f0(int* arr, int n, int key);                                        // 0x00e505f0
uint32_t FUN_00e84510(uint32_t* key);                                               // 0x00e84510
// The message's vtable as retail calls it: one slot before AddRef.
struct IRefSlots_s00e629a0 {
    virtual void v00();
    virtual int AddRef();
    virtual int Release();
};
// SP::cIApp, only the slot at +0x58 (the main viewer).
struct IApp_s00e62500 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual SP::cViewer* Viewer();                           // +0x58
};
struct IMessageServer_s00e629a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void Post(uint32_t messageID, void* pMessage, void* pListener, int flags);   // +0x18
};

// The cell UI object at 0x016b3c0c, the members the tray window code below uses.
struct cCellUIView_s00e62200 {
    char mPad00[0x24];
    bool mFlag24;                          // 0x24
    char mPad25;
    bool mFlag26;                          // 0x26
    char mPad27[0x9c - 0x27];
    cCellPool mUIRecords;                    // 0x9c
    char mPadB8[0xfc - 0x9c - sizeof(cCellPool)];
    int mSelectedPart;                       // 0xfc
    int mPendingIDs[512];                    // 0x100
    uint32_t mPendingCount;                  // 0x900
    float mCursorTimer;                      // 0x904
    char mPad908[8];
    eastl::basic_string<wchar_t> mPartName;  // 0x910
    SP::cString mPartText;                   // 0x920
};
static __forceinline cCellUIView_s00e62200* CellUIView_s00e62200() { return (cCellUIView_s00e62200*)gCellUI; }

// What the handle at cell + 0x108 resolves to, the members read here.
struct cPartDef_s00e62120 {
    int     mField0;
    wchar_t mName[80];                       // 0x04
    int     mTextID;                         // 0xa4
};

struct wstr { wstr& append(const wchar_t* p); };                                    // 0x005c3d90

// @ 0x00e62120
__declspec(noinline) char sResolvePartName(void* cell, void* outStr)
{
    void* handle;
    ((EngineRefPtr*)&handle)->EngineRefPtr::EngineRefPtr();
    cPartDef_s00e62120* def = (cPartDef_s00e62120*)FUN_00e4cc40(((cCell*)cell)->mType, &handle);
    if ((char)CellUIView_s00e62200()->mPartText.Load(0x4dc2f94, def->mTextID, 0)) {
        const wchar_t* text = CellUIView_s00e62200()->mPartText.c_str();
        const wchar_t* end = text;
        while (*end != 0) ++end;
        ((eastl::basic_string<wchar_t>*)outStr)->assign(text, text + (end - text));
        ReleaseHandle(&handle);
        return 1;
    }
    const wchar_t* name = def->mName;
    if (name != 0 && *name != 0) {
        ((wstr*)outStr)->append(name);
        ReleaseHandle(&handle);
        return 1;
    }
    bool r = ((bool (__cdecl*)(void*, void*))&FUN_00e84510)(&((cCell*)cell)->mKey, outStr);
    ReleaseHandle(&handle);
    return r;
}

// One part's tray window record.
struct cPartUIRecord_s00e62200 {
    uint32_t mSerial;            // 0x00
    int mPartID;                 // 0x04
    float mTargetA;              // 0x08
    float mPad0c;                // 0x0c
    float mCurA;                 // 0x10
    float mTargetB;              // 0x14
    float mCurB;                 // 0x18
    float mTargetC;              // 0x1c
    float mCurC;                 // 0x20
    float mRate;                 // 0x24
    float mScale;                // 0x28
    float mTimer;                // 0x2c
    bool mbNamed;                // 0x30
    cSPUILayout* mpLayout;       // 0x34
};
cSPUILayout* FUN_00e54050(int flag);                     // 0x00e54050
static __forceinline cCellPool& UIRecords_s00e62200() { return CellUIView_s00e62200()->mUIRecords; }

// @ 0x00e62200
void* SP::sFindOrCreateUI(int partID, float a)
{
    int it = UIRecords_s00e62200().Begin();
    for (;;) {
        cPartUIRecord_s00e62200* found = (cPartUIRecord_s00e62200*)UIRecords_s00e62200().Next(&it);
        if (found == 0)
            break;
        if (found->mPartID != partID)
            continue;
        return found;
    }

    uint32_t handle = UIRecords_s00e62200().Alloc();
    if (handle == 0)
        return 0;
    cPartUIRecord_s00e62200* rec = (cPartUIRecord_s00e62200*)UIRecords_s00e62200().Get(handle);
    rec->mPartID  = partID;
    rec->mTargetA = a;
    rec->mTargetC = a;
    rec->mTargetB = a;
    rec->mCurA    = 0.0f;
    rec->mRate    = 0.5f;
    rec->mCurB    = 0.0f;
    rec->mCurC    = 0.0f;
    rec->mScale   = 0.25f;
    rec->mTimer   = 0.0f;

    cSPUILayout* layout = FUN_00e54050(0);
    layout->SetVisibility(true);
    rec->mpLayout = layout;

    if (partID != gspCellGame->mAvatarCellIndex) {
        void* cell = gspCellGame->mCellPool.Get(partID);
        if (sResolvePartName(cell, &CellUIView_s00e62200()->mPartName)) {
            EA::UTFWin::IWindow* win = rec->mpLayout->FindWindowByID(0x31e94d0, true);
            win->SetText(CellUIView_s00e62200()->mPartName.c_str());
            rec->mbNamed = true;
            return rec;
        }
        rec->mbNamed = false;
    }
    return rec;
}

// @ 0x00e62380
void SP::sAttachPart(uint32_t* cell, uint32_t index, uint32_t* source, uint8_t* xf)
{
    if (gspCellGame->mAttachments.GetSafe(*(int*)((char*)cell + 0x168)) != 0)
        return;

    cSPTransform_s00e7_6880 transform;
    const cSPTransform_s00e7_6880& from = *(const cSPTransform_s00e7_6880*)xf;
    uint16 flags = from.mFlags;
    uint16 modCount = from.mModCount;
    transform.mTranslation[0] = from.mTranslation[0];
    transform.mTranslation[1] = from.mTranslation[1];
    transform.mTranslation[2] = from.mTranslation[2];
    float scale = from.mScale;
    transform.mFlags = flags;
    transform.mModCount = modCount;
    transform.mScale = scale;
    ((rw::math::fpu::Matrix33Template<float, 0>*)transform.mRotation)->Assign(
        *(const rw::math::fpu::Matrix33Template<float, 0>*)from.mRotation);
    transform.Invert();
    transform.Accumulate(*(const cSPTransform_s00e7_6880*)((char*)source + 0x48));
    *(int*)((char*)cell + 0x168) = SP::sAttach(*cell, index, *source, *(const cSPTransform*)&transform, false);
}

// @ 0x00e62440
void SP::sGotoCreature_End()
{
    ((Screen*)SP::TribeRelationshipManager())->setModal(0);
    FUN_00e61140();

    void* effect = 0;
    SP::CreateEffectSafe(*(void**)(gspCellGfx + 0x161c8), 0xa1b0293d, 0, &effect);
    if (effect) ((void(__thiscall*)(void*, int))(*(void***)effect)[2])(effect, 0);
    *(uint8_t*)(gCellUI + 0x936) = 1;
    if (effect) ((void(__thiscall*)(void*))(*(void***)effect)[1])(effect);
}

// @ 0x00e62500
void SP::sTickSelectedPart(float dt)
{
    float t = dt + CellUIView_s00e62200()->mCursorTimer;
    CellUIView_s00e62200()->mCursorTimer = t;
    if (t > 1.0f)
        CellUIView_s00e62200()->mPendingCount = 0;

    if (gspCellGame->mbLeaving)
        return;
    cUIState* state = GetUIState();
    if (state->mMode == 1 || state->mMode == 2)
        return;

    SP::cViewer* viewer = ((IApp_s00e62500*)SP::App())->Viewer();
    uint8_t from[12];
    uint8_t to[12];
    viewer->GetWorldRayFromCursor((cSPVector3*)from, (cSPVector3*)to);

    int ids[512];
    int n = collectSphere((EffTree*)gspCellGame->midPlayerCell, (const float*)from, (const float*)to,
                          (void**)ids, 512, 3.402823466e+38f);
    FUN_00e50590(CellUIView_s00e62200()->mPendingIDs, &CellUIView_s00e62200()->mPendingCount, ids, n);

    for (int i = 0; i < n; ++i) {
        int id = ids[i];
        cCell* cell = (cCell*)gspCellGame->mCellPool.Get(id);
        if (cell->mHandle == gspCellGame->mAvatarCellIndex)
            break;
        if (cell->mFlag112 != 0)
            continue;
        cCellUIView_s00e62200* ui = CellUIView_s00e62200();
        if (ui->mSelectedPart != cell->mHandle && ui->mFlag24)
            continue;
        if (ui->mFlag26)
            continue;
        if (FUN_00e505f0(ui->mPendingIDs, ui->mPendingCount, cell->mHandle) != 0)
            continue;
        if (sResolvePartName(cell, &ui->mPartName) == 0)
            continue;

        cPartUIRecord_s00e62200* rec = (cPartUIRecord_s00e62200*)SP::sFindOrCreateUI(
            cell->mHandle, (int)((SP::cSPCell*)cell)->mGfxID * (1.0f / 6.0f));
        rec->mTimer = dt * 4.0f + 1.0f;
        rec->mScale = 0.0f;
        rec->mCurC  = 1.0f;
        rec->mRate  = 0.0f;
        CellUIView_s00e62200()->mSelectedPart = cell->mHandle;
        CellUIView_s00e62200()->mSelectedPart = 0;
        break;
    }
}

// @ 0x00e629a0
void SP::sPostBehaviorMessage()
{
    ::MessageBasicRC5* msg = new ("App", 0, 0, 0, 0) ::MessageBasicRC5;
    if (msg)
        ((IRefSlots_s00e629a0*)msg)->AddRef();
    msg->mId = 0xe11332;
    *(uint32_t*)&msg->mData[0].mFloat = 0x01654c05;          // game mode id
    ((IMessageServer_s00e629a0*)SP::MessageServer())->Post(msg->mId, msg, 0, 0);
    ((IRefSlots_s00e629a0*)msg)->Release();
}

// One 0x48-byte record of the cell record block.
struct SmallRec_s00e617e0 {
    int w[0x12];
    SmallRec_s00e617e0() {}
    SmallRec_s00e617e0(const SmallRec_s00e617e0& other);                                 // 0x00e617e0
};
// Wrapped so the implicit member copy goes through the vector copy constructor iterator (0x00406540).
struct SmallRecTable {
    SmallRec_s00e617e0 mRecs[0x40];
};

// SP::cCreatureDefinition: what the cell stage keeps for a creature, 0x1290 bytes.
struct cCellRecordBlock {
    int   mPartCount;           // +0x0000
    SmallRecTable mRecords;     // +0x0004
    int*  Parts() { return (int*)&mRecords; }
    const int* Parts() const { return (const int*)&mRecords; }
    struct Tail { int w[13]; };
    Tail  mTail;                // +0x1204
    float m1238;                // +0x1238
    float m123c;
    float m1240;
    float m1244;
    unsigned char m1248;        // +0x1248
    float m124c;
    unsigned char m1250;        // +0x1250
    unsigned char m1251;
    int   m1254;
    float m1258;
    float m125c;
    float m1260;
    float m1264;
    float m1268;
    int   m126c;
    float m1270;
    int   m1274;
    int   m1278;
    int   m127c;
    int   m1280;
    int   m1284;
    int   m1288;
    int   m128c;                // +0x128c
    cCellRecordBlock() {}
    cCellRecordBlock(const cCellRecordBlock& other);                 // 0x00e62a20
};

// @ 0x00e62700
// SP::sHandleCellMessage: dispatches a few cell-mode message ids.
namespace SP { void sGotoCreature_End(void); }                 // 0x00e62440
void FUN_00e53a80();                                           // 0x00e53a80
char FUN_00e50f30();                                           // 0x00e50f30
void FUN_00e539c0();                                           // 0x00e539c0
char FUN_00e00ac0_impl();                                      // 0x00e00ac0
void FUN_00e53660(int a, bool b);                              // 0x00e53660
bool __stdcall FUN_00e62700(unsigned int id, unsigned int arg2)
{
    switch (id)
    {
    case 0x47c1d19:
        SP::sGotoCreature_End();
        return true;

    case 0x4519b5a:
        if (SP::GetCurrentGameMode() == 0x1654c00)
        {
            FUN_00e53a80();
            return true;
        }
        break;

    case 0x5120262:
        if (SP::GetCurrentGameMode() == 0x1654c00)
        {
            unsigned int mode = *(unsigned int*)(gCellGame + 0x515c);
            if ((mode == 0 || mode == 1) && FUN_00e50f30() == 0)
                FUN_00e539c0();
        }
        return true;

    case 0x539a4cf:
        if (SP::GetCurrentGameMode() == 0x1654c00)
        {
            if (FUN_00e00ac0_impl() == 0)
                FUN_00e53660(2, false);
        }
        return true;
    }

    return false;
}

// @ 0x00e62a20
// Copy constructor of the cell record block: the table of 0x40 records of 0x48 bytes is copied through the
// vector copy constructor iterator with the record copy constructor (0x00e617e0), the tail field by field.
cCellRecordBlock::cCellRecordBlock(const cCellRecordBlock& other)
    : mPartCount(other.mPartCount), mRecords(other.mRecords)
{
    mTail = other.mTail;
    m1238 = other.m1238;
    m123c = other.m123c;
    m1240 = other.m1240;
    m1244 = other.m1244;
    m1248 = other.m1248;
    m124c = other.m124c;
    m1250 = other.m1250;
    m1251 = other.m1251;
    m1254 = other.m1254;
    m1258 = other.m1258;
    m125c = other.m125c;
    m1260 = other.m1260;
    m1264 = other.m1264;
    m1268 = other.m1268;
    m126c = other.m126c;
    m1270 = other.m1270;
    m1274 = other.m1274;
    m1278 = other.m1278;
    m127c = other.m127c;
    m1280 = other.m1280;
    m1284 = other.m1284;
    m1288 = other.m1288;
    m128c = other.m128c;
}

// The cell-gfx object's set of model references: a vector of model refs (+0x00), a vector of pointers (+0x14),
// an allocator block (+0x28) and one reference-counted object (+0x3c).
struct cMWModelRefSet {
    void* mpModelBegin;          // +0x00
    void* mpModelEnd;            // +0x04
    char  pad_08[0x14 - 0x08];
    void** mpPtrBegin;           // +0x14
    void** mpPtrEnd;             // +0x18
    char  pad_1c[0x28 - 0x1c];
    void* mpBlock;               // +0x28
    char  pad_2c[0x3c - 0x2c];
    RefObj* mpRefObj;            // +0x3c
    void Destroy();
};

// @ 0x00e63400
void cMWModelRefSet::Destroy()
{
    typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> ModelRef;
    RefObj* obj = mpRefObj;
    if (obj)
        obj->Release();
    if (mpBlock) {
        if (((int*)mpBlock)[-1])
            ::operator delete[](mpBlock);
    }
    ((VecBase*)&mpPtrBegin)->DestroyRange(mpPtrBegin, mpPtrEnd);
    if (mpPtrBegin) {
        if (((int*)mpPtrBegin)[-1])
            ::operator delete[](mpPtrBegin);
    }
    ((eastl::vector_s005f_2780<ModelRef>*)this)->DoDestroyValues((ModelRef*)mpModelBegin, (ModelRef*)mpModelEnd);
    if (mpModelBegin) {
        if (((int*)mpModelBegin)[-1])
            ::operator delete[](mpModelBegin);
    }
}

// cSPTransform and EA::Swarm::cTransform as sPartIntersectTarget copies them: inline, member by member.
struct cXfCopy_s00e63480 {
    uint16_t mFlags;                                     // +0x00
    uint16_t mModCount;                                  // +0x02
    float    mPos[3];                                    // +0x04
    float    mScale;                                     // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRot;      // +0x14
    __forceinline cXfCopy_s00e63480(const cXfCopy_s00e63480& o)
    {
        mFlags = o.mFlags;
        mModCount = o.mModCount;
        mPos[0] = o.mPos[0];
        mPos[1] = o.mPos[1];
        mPos[2] = o.mPos[2];
        mScale = o.mScale;
        mRot.Assign(o.mRot);
    }
    void Invert();                                       // 0x00a7d770
};

// @ 0x00e63480
namespace SP {
void sPartIntersectTarget(EA::Swarm::cIVisualEffect* target, const cSPTransform* partA,
                          const EA::Swarm::cTransform* partB)
{
    cXfCopy_s00e63480 inv(*(const cXfCopy_s00e63480*)partA);
    inv.Invert();
    cXfCopy_s00e63480 t(*(const cXfCopy_s00e63480*)partB);
    ((EA::Swarm::cTransform*)&t)->PostTransformBy(*(const EA::Swarm::cTransform*)&inv);
    target->SetSourceTransform(*(const EA::Swarm::cTransform*)&t);
    target->SetRigidTransform(*(const EA::Swarm::cTransform*)partA);
}
}  // namespace SP

struct Cell {
    cSPTransform mPart;
    cSPTransform mTarget;
    EA::Swarm::cIVisualEffect* mpEffect;
};

// @ 0x00e63ac0
__declspec(noinline) void __cdecl FUN_00e63ac0(CellArray* a)
{
    for (int i = 0; i < int(a->end - a->begin); ++i) {
        Cell& cell = a->begin[i];
        if (cell.mpEffect->IsRunning()) {
            SP::sPartIntersectTarget(cell.mpEffect, &cell.mPart, (const EA::Swarm::cTransform*)&cell.mTarget);
        } else {
            EA::Swarm::cIVisualEffect* effect = cell.mpEffect;
            if (effect) {
                cell.mpEffect = 0;
                effect->Release();
            }
            int n = int(a->end - a->begin);
            Cell& last = a->begin[n - 1];
            Cell& dest = a->begin[i];
            dest.mPart = last.mPart;
            dest.mTarget = last.mTarget;
            EA::Swarm::cIVisualEffect* replacement = last.mpEffect;
            EA::Swarm::cIVisualEffect* old = dest.mpEffect;
            if (replacement != old) {
                if (replacement) replacement->AddRef();
                dest.mpEffect = replacement;
                if (old) old->Release();
            }
            --a->end;
            EA::Swarm::cIVisualEffect* removed = a->end->mpEffect;
            if (removed) removed->Release();
            --i;
        }
    }
}

struct R_s00e63bf0 {
    static unsigned char g_016b3c04[];
    static void __cdecl FUN_00e5bd30(...);
    static int __cdecl FUN_00e63480(...);
};
struct il2c_vc0_s00e63bf0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc1_s00e63bf0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s00e63bf0 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_01485724[];
extern "C" unsigned char g_01485734[];
// @ 0x00e63bf0
__declspec(noinline) void __cdecl FUN_00e63bf0(int* pCell, int effKind, int* pEffect, uint16_t* xform, char create)
{
    int pa12 = (int)pEffect;
    if (create != 0) {
        int v_l36[9];
        int v_l56[5];
        if (*(int*)(char*)pa12 == 0) {
            int t38 = (-2128831035);
            if (((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00e63bf0::g_016b3c04)))) + 16668))) == *(int*)(char*)pCell) {
                int t35 = (int)EA::Hash::FNV1_String8((char const *)g_01485734, (unsigned int)t38, 1);
                SP::CreateEffectSafe((SP::IEffectsT_s00628450 *)effKind, (unsigned int)t35, 0, (int)pa12);
            } else {
                int t36 = (int)EA::Hash::FNV1_String8((char const *)g_01485724, (unsigned int)t38, 1);
                SP::CreateEffectSafe((SP::IEffectsT_s00628450 *)effKind, (unsigned int)t36, 0, (int)pa12);
            }
            ((il2c_vc0_s00e63bf0*)(((int)(*(int*)(char*)pa12))))->s2(0);
        }
        (*(float*)&v_l56[1]) = *(float*)((char*)xform + 4);
        (*(float*)&v_l56[2]) = *(float*)((char*)xform + 8);
        (*(float*)&v_l56[3]) = *(float*)((char*)xform + 12);
        *(unsigned short*)&v_l56[0] = (unsigned short)(((unsigned short)(*(unsigned short*)(char*)xform)));
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(unsigned short)(*(unsigned short*)((char*)xform + 2));
        (*(float*)&v_l56[4]) = *(float*)((char*)xform + 16);
        ((Matrix33*)&v_l36)->Assign(*(const Matrix33*)((int)xform + 20));
        if (((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00e63bf0::g_016b3c04)))) + 16668))) != *(int*)(char*)pCell) {
            FUN_00e5bd30((cSPTransform *)(((int)((int)&v_l56))));
        }
        R_s00e63bf0::FUN_00e63480((unsigned int)*(int*)(char*)pa12, (unsigned int)((int)pCell + 192), (unsigned int)&v_l56);
        return;
    }
    if ((int)(*(int*)(char*)pa12) != 0) {
        ((il2c_vc1_s00e63bf0*)*(int*)(char*)pa12)->s3(0);
        ((il2c_vc2_s00e63bf0*)(((int)(*(int*)(char*)pa12))))->s1();
        *(int*)(char*)pa12 = 0;
    }
}

// @ 0x00e63d10
struct CellXformSink {
    void FUN_00e627a0(int src);       // 0x00e627a0 (__thiscall, ret 4)
};
void __cdecl FUN_00e63d10(int arg)
{
    gCellXformSink = FUN_00e61550_s00e6_3ac0();
    ((CellXformSink*)gCellXformSink.mpObject)->FUN_00e627a0(arg);
}

struct R_s00e63d60 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static int __cdecl FUN_0099efa0(...);
};
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00e63d60 {
    __forceinline void f_s00e63d60() {
        int t1043;
        t1043 = (int)(*(int*)((char*)this));
        if (t1043 != (int)0) {
            if (t1043 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)t1043);
            }
        }
    }
};
// @ 0x00e63d60
void FixedVec8::DoInsertValue(PairIU* position, const PairIU& value)
{
    int t1023, t1028;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)position) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)&value) + 8;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 8;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
        }
        int t1011 = *(int*)((char*)t1003 + 4);
        int t1012 = t1011 + (-8);
        if (t1012 != (int)position) {
            do {
                t1012 = t1012 - 8;
                t1011 = t1011 - 8;
                *(int*)t1011 = *(int*)t1012;
                *(int*)((char*)t1011 + 4) = *(int*)((char*)t1012 + 4);
            } while (t1012 != (int)position);
        }
        *(int*)(char*)position = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)t1003 + 4) += 8;
        return;
    }
    int t1022 = (t1004 - *(int*)t1003) >> 3;
    if ((unsigned int)t1022 > 0) {
        t1023 = t1022 + t1022;
    } else {
        t1023 = 1;
    }
    if (t1023 != 0) {
        int t1024 = (t1023 * 8);
        int t1025 = (int)operator new[]((unsigned int)t1024, (char const *)((int)R_s00e63d60::g_013f09b4), 0, 0, (char const *)((int)R_s00e63d60::g_013ebb38), 209);
        t1028 = t1025;
    } else {
        t1028 = 0;
    }
    int t1031 = (int)FUN_0099efa0((void*)(((int)(*(int*)t1003))), (void*)position, (void*)t1028);
    if (t1031 != 0) {
        *(int*)t1031 = (int)(((int)(*(int*)((char*)((int)((int)&value))))));
        *(int*)((char*)t1031 + 4) = (int)(((int)(*(int*)((char*)((int)((int)&value)) + 4))));
    }
    int t1042 = (int)FUN_0099efa0((void*)position, (void*)(((int)(*(int*)((char*)t1003 + 4)))), (void*)(t1031 + 8));
    ((il2c_m1_00e63d60*)t1003)->f_s00e63d60();
    *(int*)t1003 = t1028;
    *(int*)((char*)t1003 + 4) = t1042;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1028 + (t1023 * 8))));
}

struct R_s00e63e70 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static int __cdecl FUN_00e5c860(...);
    static void __cdecl FUN_00f47380(...);
};
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00e63e70 {
    __forceinline void f_s00e63e70() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if (t1065 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1065);
            }
        }
    }
};
// @ 0x00e63e70
void FixedVec44::DoInsertValue(SoundElem* position, const SoundElem& value)
{
    int pa8;
    int t1002, t1003, t1014, t1015, t1039, t1040, t1041, t1043, t1046, t1048, t1049, t1058, t1060, t1061, t1064, t1069, t1070;
    t1002 = (int)this;
    t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < (unsigned int)t1003) {
                pa8 = (int)(pa8 + 44);
            }
        }
        if (t1003 != 0) {
            ((SoundElem*)t1003)->CopyFrom(*(SoundElem const*)(((int)(t1003 + (-44)))));
        }
        t1014 = *(int*)((char*)t1002 + 4);
        t1015 = t1014 + (-44);
        if (t1015 != (int)position) {
            do {
                t1015 = t1015 - 44;
                t1014 = t1014 - 44;
                memcpy((void*)t1014, (const void*)(t1015), (unsigned int)44);
            } while (t1015 != (int)position);
        }
        memcpy((void*)(int)position, (const void*)(pa8), (unsigned int)44);
        *(int*)((char*)t1002 + 4) += 44;
        return;
    }
    t1039 = (t1003 - *(int*)t1002) / 44;
    if (t1039 != 0) {
        t1040 = t1039 + t1039;
    } else {
        t1040 = 1;
    }
    if (t1040 != 0) {
        t1041 = t1040;
        t1043 = (int)operator new[]((unsigned int)(t1041 * 44), (char const *)((int)R_s00e63e70::g_013f09b4), 0, 0, (char const *)((int)R_s00e63e70::g_013ebb38), 209);
        t1046 = t1043;
    } else {
        t1046 = 0;
    }
    t1048 = *(int*)t1002;
    t1049 = (int)FUN_00e5c860((void*)t1048, (void*)position, (void*)t1046);
    if (t1049 != 0) {
        ((SoundElem*)t1049)->CopyFrom(*(SoundElem const*)((int)&value));
    }
    t1058 = *(int*)((char*)t1002 + 4);
    t1060 = t1049 + 44;
    t1061 = (int)FUN_00e5c860((void*)position, (void*)t1058, (void*)t1060);
    t1064 = t1061;
    ((il2c_m1_00e63e70*)t1002)->f_s00e63e70();
    t1069 = t1040 * 44;
    t1070 = t1069 + t1046;
    *(int*)((char*)t1002 + 8) = t1070;
    *(int*)((char*)t1002 + 4) = t1064;
    *(int*)t1002 = t1046;
    return;
}

// The text object the DNA effect is given: a ref-counted wide string.
struct DNAEffectTextBase1_00e642a0 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct DNAEffectTextBase2_00e642a0 {
    virtual ~DNAEffectTextBase2_00e642a0() {}
    int mRefCount;
    DNAEffectTextBase2_00e642a0() : mRefCount(0) {}
};
extern wchar_t g_emptyWStr_00e642a0[2];
struct String16_00e642a0 : public eastl::basic_string<wchar_t> {
    String16_00e642a0()
    {
        mpBegin = g_emptyWStr_00e642a0;
        mpEnd = g_emptyWStr_00e642a0;
        mpCapacity = g_emptyWStr_00e642a0 + 1;
    }
};
struct DNAEffectText_00e642a0 : public DNAEffectTextBase1_00e642a0, public DNAEffectTextBase2_00e642a0 {
    String16_00e642a0 mText;
    DNAEffectText_00e642a0() {}
    virtual int AddRef();
    virtual int Release();
};

namespace EA { namespace Locale { int SetNumberString(__int64 n, wchar_t* pText, int capacity); } }   // 0x00881ae0

// @ 0x00e642a0
void SP_sUpdateDNAEffect(void* effect, int amount)
{
    EA::AutoRefCount<DNAEffectText_00e642a0> obj(new ("Simulator", 0, 0, 0, 0) DNAEffectText_00e642a0());
    if (amount == 0) {
        obj->mText.sprintf(L"%lc%lc", 0x2b, 0x268b);
    } else {
        uint32_t words[32];                 // 64 characters (not a char array: no /GS cookie in retail)
        EA::Locale::SetNumberString(1, (wchar_t*)words, 0x40);
        ((wchar_t*)words)[63] = 0;
        obj->mText.sprintf(L"%lc%lc%ls", 0x268b, 0x2b, (wchar_t*)words);
    }
    (*(void (__thiscall**)(void*, int, void*))(*(int*)effect + 0x4c))(effect, 8, obj.get());
}

// @ 0x00e64390
void FmtObj::Format(wchar_t* buf)
{
    if (mState != 0 && mState != 4 && mState != 5) {
        int a = v21();
        int b = v22();
        ((eastl::basic_string<wchar_t>*)buf)->sprintf(L"%d/%d", a, b);
    }
}

struct R_s00e643e0 {
    static unsigned char g_016b3c04[];
    static int __cdecl FUN_00e82dc0(...);
};
struct il2c_k3_s00e643e0 { int m0, m1, m2; };
struct C_00ba54f0_s00e643e0 { int FUN_00ba54f0(unsigned int, unsigned int, unsigned int, unsigned int); int FUN_00ba54f0(unsigned int, il2c_k3_s00e643e0); };
// @ 0x00e643e0
void __cdecl FUN_00e643e0(int id)
{
    int t1006 = ((int)((int)(*(int*)R_s00e643e0::g_016b3c04))) + 28;
    int t1007 = (int)((cObjectPool*)t1006)->At((unsigned int)id);
    int t1010 = *(int*)((char*)t1007 + 252);
    int t1011 = *(int*)((char*)t1007 + 256);
    int t1012 = *(int*)((char*)t1007 + 260);
    if (t1010 != 0) {
        if (t1010 != *(int*)((char*)(((int)(*(int*)((char*)(*(int*)R_s00e643e0::g_016b3c04) + 20880)))) + 16)) {
            int t1016 = t1010;
            int t1018 = t1012;
            int t1017 = t1011;
            t1007 = (int)((C_00ba54f0_s00e643e0*)((int)OnlineSystem()))->FUN_00ba54f0(7, *(il2c_k3_s00e643e0*)((char*)t1007 + 252));
            if (t1007 == 0) {
                int t1029 = (int)((SP::cTelemetry*)((int)OnlineSystem()))->AddStat(7, (unsigned int)t1007);
                ((SP::cTelemetryItem*)t1029)->SetDataSize(12);
                *(int*)((char*)(((int)(*(int*)((char*)t1029 + 12)))) + 4) = t1011;
                *(int*)((char*)(((int)(*(int*)((char*)t1029 + 12)))) + 8) = t1010;
                *(int*)((char*)(((int)(*(int*)((char*)t1029 + 12)))) + 12) = t1012;
                SP::FUN_00e82dc0(t1029);
            }
        }
    }
}

// @ 0x00e644e0
SoundElem* VecInsert44::insert(SoundElem* position, const SoundElem& value)
{
    int idx = (int)(position - mpBegin);
    SoundElem* pEnd = mpEnd;
    if (position == pEnd && pEnd != mpCapacity) {
        mpEnd = pEnd + 1;
        if (pEnd) pEnd->CopyFrom(value);
    } else {
        ((FixedVec44*)this)->DoInsertValue(position, value);
    }
    return mpBegin + idx;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00743b50_s00e646d0 { void FUN_00743b50(); };
// @ 0x00e646d0
void* __fastcall FUN_00e646d0(void* self)
{
    char* __restrict rp_self = (char*)self;
    int t1003 = (int)self;
    int t1004 = 0;
    *(int*)rp_self = t1004;
    ((C_00743b50_s00e646d0*)(t1003 + 28))->FUN_00743b50();
    ((C_00743b50_s00e646d0*)(t1003 + 56))->FUN_00743b50();
    ((C_00743b50_s00e646d0*)(t1003 + 84))->FUN_00743b50();
    int t1017 = t1003 + 116;
    memset((void*)t1017, 0, 16);
    *(int*)t1017 = t1017;
    *(int*)(rp_self + 120) = t1017;
    *(int*)(rp_self + 124) = t1004;
    *(unsigned char*)(rp_self + 128) = (unsigned char)((unsigned char)t1004);
    *(int*)(rp_self + 132) = t1004;
    ((C_00743b50_s00e646d0*)(t1003 + 140))->FUN_00743b50();
    ((C_00743b50_s00e646d0*)(t1003 + 168))->FUN_00743b50();
    ((C_00743b50_s00e646d0*)(t1003 + 196))->FUN_00743b50();
    int t1031 = t1003 + 248;
    *(int*)(rp_self + 240) = t1031;
    *(int*)(rp_self + 228) = t1031;
    *(int*)(rp_self + 224) = t1031;
    _ReadWriteBarrier();
    *(int*)(rp_self + 232) = (t1031 + 16384);
    _ReadWriteBarrier();
    int t1033 = t1003 + 16704;
    *(int*)(rp_self + 16696) = t1033;
    *(int*)(rp_self + 16684) = t1033;
    *(int*)(rp_self + 16680) = t1033;
    _ReadWriteBarrier();
    *(int*)(rp_self + 16688) = (t1033 + 4096);
    *(int*)(rp_self + 20836) = t1004;
    _ReadWriteBarrier();
    int t1035 = t1003 + 20852;
    memset((void*)t1035, 0, 16);
    *(int*)(rp_self + 20856) = t1035;
    *(int*)(rp_self + 20860) = t1004;
    *(unsigned char*)(rp_self + 20864) = (unsigned char)((unsigned char)t1004);
    *(int*)(rp_self + 20868) = t1004;
    *(int*)t1035 = t1035;
    *(int*)(rp_self + 20880) = t1004;
    *(int*)(rp_self + 20892) = t1004;
    *(int*)(rp_self + 20896) = t1004;
    *(int*)(rp_self + 20900) = t1004;
    return (void*)t1003;
}

// The members of SP::cCellGfx as its constructor initializes them.  Retail's class starts with more textures than the
// development build's, so the header's offsets do not hold here; the names are the header's where the order agrees.
struct CellGfxRef {                           // a reference-counted pointer: starts empty
    void* mpObject;
    __forceinline CellGfxRef() : mpObject(0) {}
};
struct CellGfxPool {                          // cSPObjectPoolT<SP::cPartGfx, 256>
    uint32_t mData[7];
    __forceinline CellGfxPool() { ConstructHandle(this); }
};
struct CellGfxSoundMap {                      // spstl::fixed_vector_map<int, SP::cCollisionSound, 2048>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mCompare;
    uint32_t* mpPool;
    uint32_t  mAlign;
    uint32_t  mBuffer[0x16004 / 4];
    __forceinline CellGfxSoundMap() : mpPool(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 0x16000 / 4;
    }
};
struct CellGfxModifiers {                     // eastl::vector, 0x74 bytes per element
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    __forceinline CellGfxModifiers() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct CellGfxMembers {
    CellGfxRef mTextures00_0, mTextures00_1, mTextures00_2;                // +0x00
    float      mParams0c[2];
    CellGfxRef mTextures14_0, mTextures14_1, mTextures14_2;                // +0x14
    float      mParams20[2];
    CellGfxRef mTextures28_0, mTextures28_1, mTextures28_2;                // +0x28
    float      mParams34[2];
    CellGfxRef mTextures3c_0, mTextures3c_1, mTextures3c_2, mTextures3c_3;                // +0x3c
    float      mBackgroundScaleFactor;        // +0x4c
    CellGfxRef mTextures50_0, mTextures50_1, mTextures50_2;                // +0x50
    CellGfxRef mSkyboxEffects[64];            // +0x5c
    CellGfxRef mBackgroundEffects_0, mBackgroundEffects_1, mBackgroundEffects_2;         // +0x15c
    CellGfxPool mPartGfx;                     // +0x168
    CellGfxSoundMap mCollisionSounds;         // +0x184
    CellGfxRef mLightingWorld;                // +0x161a0
    CellGfxRef mBeachEffectsRenderer;
    CellGfxRef mBeachModelWorld;
    CellGfxRef mBeachEffectsWorld;
    CellGfxRef mSkyboxEffectsRenderer;        // +0x161b0
    CellGfxRef mSkyboxEffectsWorld;
    CellGfxRef mBackgroundEffectsRenderer;
    CellGfxRef mBackgroundEffectsWorld;
    CellGfxRef mBackgroundModelWorld;         // +0x161c0
    CellGfxRef mBackgroundAnimWorld;
    CellGfxRef mMainEffectsWorld;
    CellGfxRef mMainModelWorld;
    CellGfxRef mMainAnimWorld;                // +0x161d0
    CellGfxRef mForegroundEffectsWorld;
    CellGfxRef mForegroundEffectsRenderer;
    CellGfxModifiers mModifiers;              // +0x161dc
    __forceinline CellGfxMembers() {}
};
// @ 0x00e647d0
void* __fastcall FUN_00e647d0(void* self)
{
    ((CellGfxMembers*)self)->CellGfxMembers::CellGfxMembers();
    return self;
}

struct R_s00e64980 {
    static unsigned char g_015a7c4c[];
    static unsigned char g_016b3c08[];
    static unsigned char g_016b3c28[];
};
struct il2c_vc0_s00e64980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int, int, int, int);
};
extern "C" unsigned char g_015a7d0c[];
struct DecalCell;
struct DecalCellVector { void DoInsertValue(DecalCell** pos, DecalCell** value); };
// @ 0x00e64980
void __cdecl FUN_00e64980(int param1)
{
    int v_l12[3];
    (v_l12[0]) = (int)param1;
    (v_l12[1]) = 1033349348;
    (v_l12[2]) = (int)(((int)((int)(*(int*)g_015a7d0c))));
    int t1007 = (int)((il2c_vc0_s00e64980*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00e64980::g_016b3c08)))) + 88)))))->s12((int)(((int)((int)&v_l12))), 2, (int)((int)R_s00e64980::g_016b3c28), (int)((int)R_s00e64980::g_015a7c4c), 1);
    if (t1007 != 0) {
        int x4;
        int t1012 = (int)(*(int*)R_s00e64980::g_016b3c08) + 40;
        int t1011 = *(int*)((char*)t1012 + 4);
        *(int*)&(x4) = t1007;
        if ((unsigned int)t1011 < (unsigned int)*(int*)((char*)t1012 + 8)) {
            *(int*)((char*)t1012 + 4) = (t1011 + 4);
            if (t1011 == 0) {
                return;
            }
            *(int*)t1011 = t1007;
            return;
        }
        ((DecalCellVector*)t1012)->DoInsertValue((DecalCell**)t1011, (DecalCell**)&x4);
    }
}

static __forceinline void CopyPairs(KeyMap::Entry* first, KeyMap::Entry* last, KeyMap::Entry* result)
{
    while (first != last)
        *result++ = *first++;
}

// @ 0x00e64fc0
int KeyMap::erase(const int& key)
{
    Entry* it = find(key);
    if (it != mpEnd) {
        if (it + 1 < mpEnd)
            CopyPairs(it + 1, mpEnd, it);
        --mpEnd;
        return 1;
    }
    return 0;
}

// @ 0x00e65480
extern "C" __declspec(noinline) void FUN_00e65480(u32 a, u32 b)
{
    int key = MakeKey(a, b);
    ((KeyMap*)(gCellGame + 0xe0))->erase(key);
}

// The members of SP::cCellGame that the contact tick reads.
struct CellGame_s00e654d0 {
    char pad0000[0xc4];
    cCellPool mContacts;                    // +0x00c4  of SP::cContact
    char pad00e0[0x5160 - 0xc4 - sizeof(cCellPool)];
    int mTimestamp;                         // +0x5160
};

static __forceinline SP::cContact* NextContact(int* it)
{
    cObjectPool* pool = &((CellGame_s00e654d0*)gCellGame)->mContacts;
    return (SP::cContact*)pool->Next(it);
}

// @ 0x00e654d0
// Ten passes over the contacts: resolve this tick's, drop the stale ones and their pair keys.
void FUN_00e654d0()
{
    for (int i = 10; i != 0; --i) {
        int it = ((EA::UTFWin::CustomWinProc*)&((CellGame_s00e654d0*)gCellGame)->mContacts)->EA::UTFWin::CustomWinProc::GetPriority();
        SP::cContact* contact;
        while ((contact = NextContact(&it)) != 0) {
            if (contact->timestamp != ((CellGame_s00e654d0*)gCellGame)->mTimestamp) {
                unsigned a = contact->idObj1;
                unsigned b = contact->idObj2;
                ((CellGame_s00e654d0*)gCellGame)->mContacts.cObjectPool::Free(contact->id);
                int key = MakeKey(a, b);
                ((KeyMap*)(gCellGame + 0xe0))->erase(key);
            } else {
                FUN_00e58c90((char*)contact);
            }
        }
    }
}

// A texture instance held by an intrusive pointer; its count (+8) is atomic.
struct AtomicRefCounted_s00e65970 {
    void*         vftable;
    uint32_t      mField4;
    volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    int  Release() {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct TextureRefPtr {
    SP::cTextureInstance* mp;
    AtomicRefCounted_s00e65970* counted() const { return reinterpret_cast<AtomicRefCounted_s00e65970*>(mp); }
    TextureRefPtr(SP::cTextureInstance* p) : mp(p) { if (mp) counted()->AddRef(); }
    TextureRefPtr(const TextureRefPtr& x) : mp(x.mp) { if (mp) counted()->AddRef(); }
    ~TextureRefPtr() { if (mp) counted()->Release(); }
    static void* operator new(size_t, void* place) throw() { return place; }
};
struct RefPtrVec {
    TextureRefPtr* mpBegin;
    TextureRefPtr* mpEnd;
    TextureRefPtr* mpCapacity;
    uint32_t       mAllocator;
    __declspec(noalias) void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
    void push_back(const TextureRefPtr& value) {
        if (mpEnd < mpCapacity)
            new (mpEnd++) TextureRefPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct RefVecOwner_s00e65970 {
    char      pad00[0x14];
    RefPtrVec mTextures;                    // +0x14
};

// @ 0x00e65970
void RefVecOwner::push(void* p)
{
    TextureRefPtr ref((SP::cTextureInstance*)p);
    ((RefVecOwner_s00e65970*)this)->mTextures.push_back(ref);
}

// The smart pointer's object: AddRef / Release in the first two slots.
struct Object_s00e65a00 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void v0c(int arg);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c(void* out);
    virtual void v20(void* out);
};
// The 0x74-byte element built on the stack; its own smart pointer is last.
struct Element_s00e65a00 {
    int mData00[14];
    int mData38[14];
    Object_s00e65a00* mpObject;             // +0x70
    __forceinline ~Element_s00e65a00() { if (mpObject) mpObject->Release(); }
};
struct ElementVector_s00e65a00 {
    Element_s00e65a00* mpBegin;
    Element_s00e65a00* mpEnd;
    Element_s00e65a00* mpCapacity;
};

// @ 0x00e65a00
extern "C" __declspec(noinline) void FUN_00e65a00(int* ref)
{
    Object_s00e65a00** const slot = (Object_s00e65a00**)ref;
    if (*slot == 0) return;
    Element_s00e65a00 element;
    FUN_00e619a0(&element);
    Object_s00e65a00* src = *slot;
    Object_s00e65a00* old = element.mpObject;
    _ReadWriteBarrier();
    if (src != old) {
        if (src) src->AddRef();
        element.mpObject = src;
        if (old) old->Release();
    }
    (*slot)->v1c(&element);
    (*slot)->v20(element.mData38);
    ElementVector_s00e65a00* vec = (ElementVector_s00e65a00*)&((cCellGfx*)gspCellGfx)->mModifiersBegin;
    Element_s00e65a00* end = vec->mpEnd;
    if (end < vec->mpCapacity) {
        vec->mpEnd = end + 1;
        if (end) ((Obj74*)end)->ctor(&element);
    } else {
        typedef void (__thiscall* InsertGrow)(void*, void*, void*);
        ((InsertGrow)FUN_00e65200)(vec, end, &element);
    }
    (*slot)->v0c(0);
    (*slot)->Release();
    *slot = 0;
}

// 0x00e65030's map (its operator[] is in _at_00e65030.cpp).
struct RbTree_s00e65030 {
    void* insert(const unsigned* key);                  // 0x00e65030 (operator[])
};

// @ 0x00e650c0
KPair* KeyMap::insertAt(KPair* pos, KPair* val)
{
    KPair* end = (KPair*)mpEnd;
    KPair* e;
    if (pos != end && val->key < pos->key)
        e = (KPair*)LowerBoundPair((KeyPair*)mpBegin, (KeyPair*)pos, &val->key, *(KeyPairCompare*)&mCompare);
    else
        e = (KPair*)LowerBoundPair((KeyPair*)pos, (KeyPair*)end, &val->key, *(KeyPairCompare*)&mCompare);
    if (e == end || val->key < e->key)
        e = FUN_00e64480(e, val);
    return e;
}

// A model of the cell world, counted; the world that owns it destroys it with the last reference.
struct cCellModel_s00e653a0;
struct cCellModelWorld_s00e653a0 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac();
    virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc();
    virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168();
    virtual void SetInWorld(cCellModel_s00e653a0* model, bool inWorld);       // +0x16c
    virtual void DestroyModel(cCellModel_s00e653a0* model, bool transient);   // +0x170
};
struct cCellModel_s00e653a0 {
    cCellModelWorld_s00e653a0* mpWorld;     // +0x00
    unsigned mFlags;                        // +0x04
    char mUnknown08[0x38];
    int mRefCount;                          // +0x40
    void AddRef() { ++mRefCount; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            mpWorld->DestroyModel(this, (mFlags >> 31) & 1);
    }
};
struct cCellModelRef_s00e653a0 {
    cCellModel_s00e653a0* mpObject;
    cCellModelRef_s00e653a0(cCellModel_s00e653a0* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    cCellModelRef_s00e653a0(const cCellModelRef_s00e653a0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    static void* operator new(unsigned int, void* place) throw() { return place; }
    ~cCellModelRef_s00e653a0() { if (mpObject) mpObject->Release(); }
};
struct Counted;
struct CountedPtrVector { __declspec(noalias) void DoInsertValue(Counted** position, Counted** value); };   // 0x00423c40
struct cCellModelRefVector_s00e653a0 {
    cCellModelRef_s00e653a0* mpBegin;
    cCellModelRef_s00e653a0* mpEnd;
    cCellModelRef_s00e653a0* mpCapacity;
    __forceinline void DoInsertValue(cCellModelRef_s00e653a0* position, const cCellModelRef_s00e653a0& value) {
        ((CountedPtrVector*)this)->DoInsertValue((Counted**)position, (Counted**)&value);
    }
    void push_back(const cCellModelRef_s00e653a0& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) cCellModelRef_s00e653a0(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// @ 0x00e653a0
void cCellGfxStub::pushObj(void* object)
{
    ((cCellModelRefVector_s00e653a0*)this)->push_back((cCellModel_s00e653a0*)object);
}

// 12-byte key returned by value.
struct Key3 {
    int mInstance, mType, mGroup;
    Key3() {}
    // The body order (type, group, instance) is what gives retail's load order.
    Key3(int instance, int type, int group) { mType = type; mGroup = group; mInstance = instance; }
};
void* FUN_00e5c250(void* out, int a);                                     // 0x00e5c250

struct TreeIter {
    void* mpNode;
    TreeIter() {}
    TreeIter(void* node) : mpNode(node) {}
};
struct EffectTree { TreeIter Find(uint32_t* keyRef) const; };              // 0x00e5c780

// SP::sGetRandomCreatureKey: the entry of the creature map at gCellGame + 0x5170, made on first use.
// @ 0x00e655c0
int* FUN_00e655c0(unsigned key, int a)
{
    char* game = gCellGame;
    RbTree_s00e65030* tree = (RbTree_s00e65030*)(game + 0x5170);
    if (((EffectTree*)tree)->Find((uint32_t*)&key).mpNode != game + 0x5174)
        return (int*)tree->insert(&key);
    int* p = (int*)tree->insert(&key);
    int tmp[3];
    int* r = (int*)FUN_00e5c250(tmp, a);
    p[0] = r[0];
    p[1] = r[1];
    p[2] = r[2];
    return p;
}

struct LootEntry_s00e65640 { int mUnknown00; int mKind; int mUnknown08; int mArg; int mInstance; char mUnknown14[0x14]; };   // 0x28
struct LootList_s00e65640 { char mUnknown00[0x14]; LootEntry_s00e65640* mpEntries; int mCount; };
struct SavedKey_s00e65640 { char mUnknown00[0x10]; Key3 mKey; Key3 GetKey() const { return mKey; } };
inline Key3 MakeKey_s00e65640(int instance, int type, int group)
{
    Key3 k;
    k.mInstance = instance;
    k.mType = type;
    k.mGroup = group;
    return k;
}
struct ScopedRef_s00e65640 : Ref {
    ScopedRef_s00e65640() { Init(); }
    ~ScopedRef_s00e65640() { Release(); }
};
extern "C" int   g_16b3dd4[3];                                            // 0x016b3dd4 default creature key
extern "C" float g_15a7d0c;                                               // 0x015a7d0c

// SP::sGetCreatureKey
// @ 0x00e65640
Key3 FUN_00e65640(int defId)
{
    ScopedRef_s00e65640 defRef;
    int* def = (int*)FUN_00e4cc40(defId, &defRef);
    ScopedRef_s00e65640 listRef;
    LootList_s00e65640* list = (LootList_s00e65640*)FUN_00e4cc40(*def, &listRef);
    for (int i = 0; i < list->mCount; ++i) {
        LootEntry_s00e65640& e = list->mpEntries[i];
        if (e.mKind == 3) {
            Key3 k(e.mInstance, 0x3d97a8e4, *(int*)&g_15a7d0c);
            return k;
        }
        if (e.mKind == 4) {
            Key3 k = *(Key3*)FUN_00e655c0(*def, e.mArg);
            return k;
        }
        if (e.mKind == 5)
            return (*(SavedKey_s00e65640**)(gCellGame + 0x5190))->GetKey();
    }
    return MakeKey_s00e65640(g_16b3dd4[0], g_16b3dd4[1], g_16b3dd4[2]);
}

// @ 0x00e65730
int* KeyMap::operatorIndex(KPair* key)
{
    KPair* end = (KPair*)mpEnd;
    KPair* e = (KPair*)LowerBoundPair((KeyPair*)mpBegin, (KeyPair*)end, &key->key, *(KeyPairCompare*)&mCompare);
    if (e == end || key->key < e->key) {
        KPair local;
        local.key = key->key;
        local.val = 0;
        e = insertAt(e, &local);
    }
    return (int*)e + 1;
}

// The graphics of a cell part as its clean-up sees them.
struct cPartEffect_00e65ad0 {
    virtual void AddRef();
    virtual void Release();                                       // +0x04
    virtual void v08();
    virtual void Stop(int hard);                                  // +0x0c
    void End() { Stop(1); Release(); }
};
struct cPartEffects_00e65ad0 {
    cPartEffect_00e65ad0** mpBegin;
    cPartEffect_00e65ad0** mpEnd;
    cPartEffect_00e65ad0** mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    void clear() { erase(mpBegin, mpEnd); }
    cPartEffect_00e65ad0** erase(cPartEffect_00e65ad0** first, cPartEffect_00e65ad0** last)
    {
        FUN_011e0744(first, last, (char*)mpEnd - (char*)last);   // memmove, called directly
        mpEnd -= last - first;
        return first;
    }
};
struct cPartCreature_00e65ad0;
struct cPartCreatureWorld_00e65ad0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void DestroyCreature(cPartCreature_00e65ad0* creature);   // +0x3c
};
struct cPartCreature_00e65ad0 {
    char pad00[0x190];
    cPartCreatureWorld_00e65ad0* mpWorld;                         // +0x190
};
struct cPartModelRef_00e65ad0 {
    cCellModel_s00e653a0* mpObject;
    cPartModelRef_00e65ad0& operator=(cCellModel_s00e653a0* object)
    {
        if (object != mpObject) {
            cCellModel_s00e653a0* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct cPartGfxView_00e65ad0 {
    char pad00[0x10];
    int mSound;                                                   // +0x10
    int mDefinition;                                              // +0x14
    char pad18[0x24 - 0x18];
    cPartCreature_00e65ad0* mpCreature;                           // +0x24
    cPartModelRef_00e65ad0 mModel;                                // +0x28
    void* mSlots[10];                                             // +0x2c
    int mSlotCount;                                               // +0x54
    char pad58[0x60 - 0x58];
    cPartEffect_00e65ad0* mEffect60;
    cPartEffects_00e65ad0 mEffects64;
    cPartEffects_00e65ad0 mEffects78;
    cPartEffect_00e65ad0* mEffect8c;
    cPartEffect_00e65ad0* mEffect90;
    cPartEffect_00e65ad0* mEffect94;
    cPartEffect_00e65ad0* mEffect98;
    cPartEffect_00e65ad0* mEffect9c;
    cPartEffect_00e65ad0* mEffectA0;
    cPartEffect_00e65ad0* mEffectA4;
    cPartEffect_00e65ad0* mEffectA8;
    cPartEffect_00e65ad0* mEffectAC;
    cPartEffects_00e65ad0 mEffectsB0;
};
struct cPartEntry_00e65ad0 {
    int m00;
    int mKind;                                                    // +0x04
    char pad08[0x28 - 8];
};
struct cPartDefinition_00e65ad0 {
    char pad00[0x14];
    cPartEntry_00e65ad0* mpEntries;                               // +0x14
    int mCount;                                                   // +0x18
};
// Ends an effect at once, or hands it to the cell graphics to fade out.
static __forceinline void EndEffect_00e65ad0(cPartEffect_00e65ad0* effect, bool destroy)
{
    if (destroy) {
        if (effect) {
            effect->End();
        }
    } else {
        FUN_00e65a00((int*)&effect);
    }
}
static __forceinline void EndEffects_00e65ad0(cPartEffects_00e65ad0& effects, bool destroy)
{
    for (int i = 0; i < effects.size(); ++i)
        EndEffect_00e65ad0(effects.mpBegin[i], destroy);
    effects.clear();
}

// Releases everything that a cell part shows.
// @ 0x00e65ad0
void SP::cPartGfx::Clear(bool destroy)
{
    cPartGfxView_00e65ad0* const self = (cPartGfxView_00e65ad0*)this;
    EndEffects_00e65ad0(self->mEffects78, destroy);
    EndEffects_00e65ad0(self->mEffects64, destroy);
    EndEffects_00e65ad0(self->mEffectsB0, destroy);
    EndEffect_00e65ad0(self->mEffect60, destroy);
    EndEffect_00e65ad0(self->mEffect90, destroy);
    EndEffect_00e65ad0(self->mEffect94, destroy);
    EndEffect_00e65ad0(self->mEffect8c, destroy);
    EndEffect_00e65ad0(self->mEffect98, destroy);
    EndEffect_00e65ad0(self->mEffect9c, destroy);
    EndEffect_00e65ad0(self->mEffectA0, destroy);
    EndEffect_00e65ad0(self->mEffectA4, destroy);
    EndEffect_00e65ad0(self->mEffectA8, destroy);
    EndEffect_00e65ad0(self->mEffectAC, destroy);

    if (self->mSound)
        FUN_00e826e0(self->mSound);
    if (self->mpCreature)
        self->mpCreature->mpWorld->DestroyCreature(self->mpCreature);
    if (self->mModel.mpObject) {
        self->mModel.mpObject->mpWorld->SetInWorld(self->mModel.mpObject, false);
        self->mModel = 0;
    }

    cGfxEntryGuard_s00e4f040 guard;
    const cPartDefinition_00e65ad0* const definition = (const cPartDefinition_00e65ad0*)FUN_00e4cc40(self->mDefinition, &guard);
    for (int i = 0; i < definition->mCount; ++i) {
        const cPartEntry_00e65ad0* const entries = definition->mpEntries;
        switch (entries[i].mKind) {
        case 0: {
            cCellModel_s00e653a0* const model = (cCellModel_s00e653a0*)self->mSlots[i];
            if (model) {
                model->mpWorld->SetInWorld(model, false);
                model->Release();
            }
            break;
        }
        case 1:
            EndEffect_00e65ad0((cPartEffect_00e65ad0*)self->mSlots[i], destroy);
            break;
        case 3: {
            cPartCreature_00e65ad0* const creature = (cPartCreature_00e65ad0*)self->mSlots[i];
            if (creature)
                creature->mpWorld->DestroyCreature(creature);
            break;
        }
        }
    }
    self->mSlotCount = 0;
}

// a copy of FUN_00e4f680 (_at_00e4f680.cpp): the call below uses its register convention, so it has to be in this file
static __declspec(noinline) void sRemoveCellEffect_00e66010(int hCell)
{
    int gfx = (int)gspCellGfx;
    int count = *(int*)(gfx + 90708);
    int i = 0;
    if (count > 0) {
        int p = gfx + 90644;
        while (*(int*)p != hCell) {
            i = i + 1;
            p = p + 4;
            if (i >= count) {
                return;
            }
        }
        int last = *(int*)(gfx + count * 4 + 90644);
        *(int*)(gfx + i * 4 + 90644) = last;
        int gfx2 = (int)gspCellGfx;
        *(int*)(gfx2 + 90708) -= 1;
    }
}

// @ 0x00e66010
static __declspec(noinline) void FUN_00e66010(int hCell, int destroy)
{
    int pool = (int)gCellGame + 28;
    int cell = (int)((cObjectPool*)pool)->At((unsigned int)hCell);
    int gfx = (int)gspCellGfx;
    int c = cell;
    int index = *(int*)(c + 584);
    int gfxPool = gfx + 360;
    int parts = (int)((cObjectPool*)gfxPool)->At(index);
    int hParts = *(int*)(c + 584);
    int p = parts;
    if (*(int*)(cell + 860) == *(int*)((int)gCellGame + 16640)) {
        sRemoveCellEffect_00e66010(hCell);
    }
    int zero = 0;
    int clearing = p;
    *(int*)(cell + 584) = zero;
    void (SP::cPartGfx::*clearBool)(bool) = &SP::cPartGfx::Clear;
    (((SP::cPartGfx*)clearing)->*(*(void (SP::cPartGfx::**)(int))&clearBool))(destroy);
    int freePool = (int)gspCellGfx + 360;
    ((cObjectPool*)freePool)->Free((unsigned int)hParts);
    int n = *(int*)(cell + 592);
    if (n > 1) {
        if (n > zero) {
            int q = cell + 596;
            int cnt = n;
            do {
                int value = *(int*)q;
                int game = (int)gCellGame;
                FUN_00e4ec30(*(int*)(game + 16648), value);
                *(int*)q = -1;
                q = q + 4;
                cnt = cnt - 1;
            } while (cnt != 0);
            *(int*)(cell + 592) = cnt;
            return;
        }
    }
    *(int*)(cell + 592) = zero;
}

// @ 0x00e660e0
__declspec(noinline) void FUN_00e660e0(int part, int owner)
{
    if (B(part, 0x112) != 0 &&
        SP::sGetSizeRatioToScreen((int)part) > 1 &&
        SP::sGetSizeRatioToScreen((int)part) < 3) {
        int* slot = (int*)(owner + 0xac);
        if (*slot == 0) {
            char* wp = (I(part, 0x35c) == gspCellGame->midPlayerCell)
                     ? (gspCellGfx + 0x161c8)
                     : (gspCellGfx + 0x161bc);
            void* world = *(void**)wp;
            int old = *(volatile int*)(owner + 0xac);  // reload (cl would otherwise fold to 0)
            if (old != 0) {
                *slot = 0;
                ((PFN_v)VT(old)[4 / 4])((void*)old);
            }
            u32 id = EA::Hash::FNV1_String8("cell_death_continuous", 0x811c9dc5, 1);
            SP::CreateEffectSafe(world, id, 0, slot);
            void* e = (void*)*slot;
            ((PFN_i)VT(e)[8 / 4])(e, 0);
        }
        FUN_00e63480((void*)*slot, part + 0xc0, (void*)(part + 0x48));
    } else {
        if (I(owner, 0xac) != 0)
            FUN_00e65a00((int*)(owner + 0xac));
    }
}

struct il2c_vc0_s00e661c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(int);
};
// @ 0x00e661c0
extern "C" void __fastcall FUN_00e661c0(char* self, int edx_unused)
{
    int beg = *(int*)self;
    int end = *(int*)(self + 4);
    void* r = copy_refs_005f4e10((void*)end, (void*)end, (void*)beg);
    ((AutoRefVec_s00e6_61c0*)self)->DoDestroyValues(r, (void*)*(int*)(self + 4));
    *(int*)(self + 4) += -((end - beg) >> 2) * 4;

    int* begin2 = (int*)(self + 20);
    int beg2 = *begin2;
    int end2 = *(int*)(self + 24);
    char* second = self + 20;
    void* r2 = CopyRefPtrRange((void**)end2, (void**)end2, (void**)beg2);
    ((VecBase_s00e6_61c0*)second)->DestroyRange(r2, (void*)*(int*)(second + 4));
    *(int*)(second + 4) += -((end2 - beg2) >> 2) * 4;

    int count = (*(int*)(self + 44) - *(int*)(self + 40)) >> 2;
    int i = 0;
    if (count > 0) {
        do {
            int iface = *(int*)(gspCellGfx + 88);
            int obj = *(int*)(*(int*)(self + 40) + i * 4);
            ((il2c_vc0_s00e661c0*)iface)->s15(obj);
            i = i + 1;
        } while (i < count);
    }
    char* vec = self + 40;
    int last = *(int*)(vec + 4);
    int first = *(int*)vec;
    int tail = *(int*)(self + 44) - last;
    memcpy((void*)first, (const void*)last, (unsigned int)tail);
    *(int*)(self + 44) += -((last - first) >> 2) * 4;
}

// @ 0x00e66280
extern "C" void FUN_00e66280(int a, int b) throw(...)
{
    if ((a | b) == 0)
        return;

    void* mgr = SP::EffectsManager();
    EffEntry buf[0x80];
    typedef int (__thiscall *PFN_mgr)(void*, int, int, void*, int);
    int count = ((PFN_mgr)VT(mgr)[0x6c / 4])(mgr, a, b, buf, 0x80);
    if (count <= 0)
        return;

    EffEntry* e = buf;
    int remaining = count;
    do {
        switch (e->type) {
        case 0x12:
            FUN_00e66280(e->a, e->b);
            break;
        case 0: {
            int x = e->a, y = e->b;
            void* obj = SP::TextureManager();
            typedef void* (__thiscall *PFN_20)(void*, int, int, int);
            void* res = ((PFN_20)VT(obj)[0x20 / 4])(obj, x, y, 0);
            ((RefVecOwner*)gspCellGfx)->push(res);
            break;
        }
        case 2:
            CreateAndRegister_00e65410((void*)e->a, false);
            break;
        case 0x102: {
            int id = e->a;
            void* iface = *(void**)(gspCellGfx + 0x54);
            typedef void* (__thiscall *PFN_c)(void*, int, int, int);
            void* obj = ((PFN_c)VT(iface)[0xc / 4])(iface, id, 0, 0);
            if (obj != 0) {
                I(obj, 0x40) = I(obj, 0x40) + 1;
                ((cCellGfxStub*)gspCellGfx)->pushObj(obj);
                int rc = I(obj, 0x40);
                if (rc > 1) {
                    I(obj, 0x40) = rc - 1;
                } else {
                    typedef void (__thiscall *Release)(void*, void*, unsigned char);
                    void* owner = *(void**)obj;
                    ((Release)VT(owner)[0x170 / 4])(owner, obj, (unsigned char)((u32)I(obj, 4) >> 31) & 1);
                }
            }
            break;
        }
        default:
            break;
        }
        ++e;
        --remaining;
    } while (remaining != 0);
}

namespace {
struct PreloadPartEntry {
    int   field_00;   // +0x00
    int   kind;       // +0x04
    int   field_08;   // +0x08
    int   field_0c;   // +0x0c
    int   assetId;    // +0x10
    char  pad14[0x14];
};
struct PreloadStructureData {
    int               effects[5];  // +0x00
    PreloadPartEntry* parts;       // +0x14
    int               numParts;    // +0x18
};
struct PreloadInsertTag {};
struct PreloadResourceMap : eastl::map<SP::cResourceHandle*, int> {
    typedef eastl::rbtree_node<eastl::pair<SP::cResourceHandle* const, int> > Node;
    typedef eastl::rbtree_iterator<eastl::pair<SP::cResourceHandle* const, int> > Iter;
    typedef eastl::pair<SP::cResourceHandle* const, int> Pair;

    void DoInsertValue(Iter* out, Iter pos, const Pair& val, PreloadInsertTag tag); // 0x00baa660

    Iter find(SP::cResourceHandle* const& key) { // 0x00e5c780 (ICF-folded eastl::rbtree::find)
        Node* pCurrent = static_cast<Node*>(mAnchor.mpNodeParent);
        Node* pRangeEnd = static_cast<Node*>(&mAnchor);
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent = static_cast<Node*>(pCurrent->mpNodeLeft);
            } else {
                pCurrent = static_cast<Node*>(pCurrent->mpNodeRight);
            }
        }
        if (pRangeEnd != &mAnchor && !(key < pRangeEnd->mValue.first))
            return Iter(pRangeEnd);
        return Iter(&mAnchor);
    }

    int& operator[](SP::cResourceHandle* const& key) { // 0x00badea0 (ICF-folded eastl::map::operator[])
        Node* pTemp = static_cast<Node*>(&mAnchor);
        Node* pCurrent = static_cast<Node*>(mAnchor.mpNodeParent);
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pTemp = pCurrent;
                pCurrent = static_cast<Node*>(pCurrent->mpNodeLeft);
            } else {
                pCurrent = static_cast<Node*>(pCurrent->mpNodeRight);
            }
        }
        Iter it(pTemp);
        if (it.mpNode == &mAnchor || key < it.mpNode->mValue.first) {
            Iter out;
            Pair val = { key, 0 };
            DoInsertValue(&out, it, val, PreloadInsertTag());
            it = out;
        }
        return it.mpNode->mValue.second;
    }
};
}
static inline void ReleaseMWObject(SP::cMWObject* obj)
{
    if (obj->mRefCount > 1) {
        --obj->mRefCount;
    } else {
        obj->mWorld->FinalRelease(obj, ((*(u32*)obj->mFlags >> 31) & 1) != 0);
    }
}

// @ 0x00e663b0
void FUN_00e663b0(int map, int key)
{
    if (key == 0)
        return;

    PreloadResourceMap* visited = (PreloadResourceMap*)map;
    if (visited->find((SP::cResourceHandle* const&)key) != visited->end())
        return;

    (*visited)[(SP::cResourceHandle* const&)key] = 1;

    cHandleRef cellRef;
    const SP::cSPCellData* cellData = (const SP::cSPCellData*)FUN_00e4cc40(key, &cellRef);
    cHandleRef structRef;
    const PreloadStructureData* structure = (const PreloadStructureData*)FUN_00e4cc40((int)cellData->keyStructure, &structRef);

    for (int i = 0; i < structure->numParts; ++i) {
        const PreloadPartEntry* desc = &structure->parts[i];
        switch (desc->kind) {
        case 0: {
            int modelId = desc->assetId;
            SP::cIModelWorld* world = *(SP::cIModelWorld**)(gspCellGfx + 0x54);
            SP::cMWModel* model = world->CreateModel(modelId, 0, 0);
            if (model != 0) {
                ++model->mRefCount;
                ((cCellGfxStub*)gspCellGfx)->pushObj(model);
                ReleaseMWObject(model);
            }
        } break;
        case 1:
            FUN_00e66280(desc->assetId, 0);
            break;
        case 3:
            FUN_00e64980(desc->assetId);
            break;
        }
    }

    for (int i = 0; i < 5; ++i)
        FUN_00e66280(structure->effects[i], 0);

    FUN_00e663b0(map, (int)cellData->keyPoison);
    FUN_00e663b0(map, (int)cellData->keyExpel);
    FUN_00e663b0(map, (int)cellData->keyLeak);
    if (cellData->ai_easy.type == 0x1008)
        FUN_00e663b0(map, (int)cellData->ai_easy.keyTransformation);
    if (cellData->ai.type == 0x1008)
        FUN_00e663b0(map, (int)cellData->ai.keyTransformation);
    if (cellData->ai_hard.type == 0x1008)
        FUN_00e663b0(map, (int)cellData->ai_hard.keyTransformation);

    FUN_00e4fc20(map, (int)cellData->keyLoot);
    FUN_00e4fc20(map, (int)cellData->keyPieces);
    FUN_00e4fc20(map, (int)cellData->explosionTable);
}

struct C_00743b50_s00e665c0 { void FUN_00743b50(); };
struct C_00e82130_s00e665c0 { int FUN_00e82130(); };
// @ 0x00e665c0
void FUN_00e665c0(int map, int id)
{
    int t1009, t1013, t1020, t1037, t1043, t20, t1073, t1049, t1055, t1061, t1067, t1081;
    {
        int v_l4;
        ((C_00743b50_s00e665c0*)((int)&v_l4))->FUN_00743b50();
        t1009 = (int)((int(__cdecl*)(...))&FUN_00e4cc40)((unsigned int)id, (unsigned int)((int)&v_l4));
        t1013 = 0;
        for (; t1013 < *(int*)((char*)t1009 + 8); t1013 = (int)(t1013 + 1)) {
            t1020 = *(int*)((char*)t1009 + 12) + (t1013*76);
            switch ((unsigned int)(*(int*)((char*)t1020 + 40))) {
              case 1:
                ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)(((int)(*(int*)((char*)t1020 + 28)))));
                break;
              case 0:
                ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)(((int)(*(int*)((char*)t1020 + 24)))));
                break;
              case 3:
                FUN_00e665c0((unsigned int)map, (unsigned int)(((int)(*(int*)((char*)t1020 + 32)))));
                break;
              case 2:
                switch ((unsigned int)(*(int*)((char*)t1020 + 36))) {
                  case 2:
                    t1037 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(16));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1037);
                    t1043 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(17));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1043);
                    t20 = 18;
                    t1073 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(t20));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1073);
                    break;
                  case 1:
                    t1049 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(13));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1049);
                    t1055 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(14));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1055);
                    t20 = 15;
                    t1073 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(t20));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1073);
                    break;
                  case 0:
                    t1061 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(10));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1061);
                    t1067 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(11));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1067);
                    t20 = 12;
                    t1073 = (int)((int(__cdecl*)(...))&FUN_00e4cce0)((unsigned int)(t20));
                    ((void(__cdecl*)(...))&FUN_00e663b0)((unsigned int)map, (unsigned int)t1073);
                }
            }
        }
        t1081 = (int)&v_l4;
        ((C_00e82130_s00e665c0*)t1081)->FUN_00e82130();
    }
    return;
}

// local eastl map, 0x1c bytes; the calls below take its address
struct LocalMap_s00e6_66f0 {
    typedef eastl::rbtree_node_base Node;
    char     compare;
    Node     anchor;
    uint32_t size;
    int      allocator;
    LocalMap_s00e6_66f0() : anchor(), size(0) { reset(); }
    ~LocalMap_s00e6_66f0() { DestroySubtree(anchor.mpNodeParent); }
    void reset()
    {
        anchor.mpNodeRight = &anchor;
        anchor.mpNodeLeft = &anchor;
        anchor.mpNodeParent = 0;
        anchor.mColor = 0;
        size = 0;
    }
    void DestroySubtree(Node* node)
    {
        while (node != 0) {
            ((WorldMapStorage*)this)->WorldMapStorage::DoNukeSubtree(node->mpNodeRight);   // 0x009a9600
            Node* left = node->mpNodeLeft;
            operator delete[](node);
            node = left;
        }
    }
};
struct LayerInfo_s00e6_66f0 {
    int pad00;
    int layers[5];     // +0x04
    int pad18[7];
    int startCell;     // +0x34
};
struct LayerItem_s00e6_66f0 {
    int key;
    int pad04[2];
};
struct LayerList_s00e6_66f0 {
    int                   numItems;
    LayerItem_s00e6_66f0* items;
};

// @ 0x00e666f0
void FUN_00e666f0(void)
{
    LocalMap_s00e6_66f0 visited;
    cHandleRef infoRef;
    const LayerInfo_s00e6_66f0* info = (const LayerInfo_s00e6_66f0*)SP::GlobalsGet(&infoRef);
    FUN_00e663b0((int)&visited, info->startCell);

    for (int layer = 0; layer < 5; ++layer) {
        cHandleRef listRef;
        const LayerList_s00e6_66f0* list = (const LayerList_s00e6_66f0*)FUN_00e4cc40(info->layers[layer], &listRef);
        for (int i = 0; i < list->numItems; ++i)
            FUN_00e665c0((int)&visited, list->items[i].key);
    }

    FUN_00e663b0((int)&visited, FUN_00e4cce0(1));
    FUN_00e663b0((int)&visited, FUN_00e4cce0(2));
    FUN_00e663b0((int)&visited, FUN_00e4cce0(4));
    FUN_00e663b0((int)&visited, FUN_00e4cce0(8));
    FUN_00e4fc20((int)&visited, FUN_00e4cce0(7));
}

// The 0x74-byte element of the object vector at gspCellGfx + 0x161dc; FUN_00e619a0 is its constructor.
struct EffObject_s00e6_6840 {
    XForm mWorld;               // +0x00
    XForm mLocal;               // +0x38
    cIVisualEffect* mpEffect;   // +0x70
    ~EffObject_s00e6_6840() { if (mpEffect) mpEffect->Release(); }
};

// @ 0x00e66840
__declspec(noinline) cIVisualEffect* FUN_00e66840(int cell, u32 id)
{
    char* wp = (I(cell, 0x35c) == gspCellGame->midPlayerCell)
             ? (gspCellGfx + 0x161c8)
             : (gspCellGfx + 0x161bc);
    void* world = *(void**)wp;

    EffObject_s00e6_6840 d;
    FUN_00e619a0(&d);
    d.mLocal.assign((void*)(cell + 0x48));

    memcpy(d.mWorld.mRotation, gCellIdentityRotation, 36);
    d.mWorld.mTranslation = gCellWorldCenter;
    d.mWorld.mScale = kOne;
    d.mWorld.mFlags = 0;
    d.mWorld.mModificationCount = 0;

    if (d.mpEffect != 0) {
        cIVisualEffect* old = d.mpEffect;
        d.mpEffect = 0;
        old->Release();
    }
    SP::CreateEffectSafe(world, id, 0, &d.mpEffect);

    // append to the object vector at gspCellGfx + 0x161dc
    ObjVec74* objects = (ObjVec74*)(gspCellGfx + 0x161dc);
    char* pos = (char*)objects->e;
    if (pos < (char*)objects->c) {
        objects->e = pos + 0x74;
        if (pos != 0)
            ((Obj74*)pos)->ctor(&d);
    } else {
        objects->insertGrow(pos, &d);
    }

    d.mpEffect->SetTransform((void*)(cell + 0x48));
    d.mpEffect->Start(0);
    return d.mpEffect;
}

// What the cell stage draws: models, effects, lights and the pool of part graphics.
struct tObject_00e66980 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void Stop(int immediately);       // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void Shutdown();                  // +0x20
};
struct tLighting_00e66980 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c();
    virtual void RemoveWorld(uint32_t id);    // +0x20
};
struct tModels_00e66980 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void RemoveWorld(uint32_t id);    // +0x18
};
struct tEffects_00e66980 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void RemoveWorld(uint32_t id);    // +0x50
};
struct tRef_00e66980 {
    tObject_00e66980* mpObject;
    __forceinline tObject_00e66980* get() const { return mpObject; }
    __forceinline tObject_00e66980* operator->() const { return get(); }
    __forceinline void Assign(tObject_00e66980* p)
    {
        tObject_00e66980* const old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
    }
    __forceinline void Clear() { Assign(0); }
    // The same, for a slot of the graphics object itself: nothing read before it is reused after it.
    __forceinline void Reset()
    {
        Clear();
        _ReadWriteBarrier();
    }
};
struct tPlaced_00e66980 { char mPad00[0x70]; tRef_00e66980 mEffect; };
struct tPlacedList_00e66980 {
    tPlaced_00e66980* mpBegin;
    tPlaced_00e66980* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline tPlaced_00e66980& operator[](int i) { return mpBegin[i]; }
    __forceinline void clear() { ((void (__thiscall*)(void*, void*, void*))FUN_00e65180)(this, mpBegin, mpEnd); }
};
struct tCellGfx_00e66980 {
    char mPad00000[0x3c];
    tRef_00e66980 m3c;                        // +0x3c
    char mPad00040[0x5c - 0x40];
    tRef_00e66980 mCellEffects[64];           // +0x5c
    char mPad0015c[0x168 - 0x15c];
    char mPartPool[0x161a0 - 0x168];          // +0x168
    tRef_00e66980 mLights;                    // +0x161a0
    tRef_00e66980 m161a4, m161a8, m161ac, m161b0, m161b4, m161b8, m161bc, m161c0, m161c4, m161c8, m161cc, m161d0, m161d4, m161d8;
    tPlacedList_00e66980 mPlaced;             // +0x161dc
};
#define CELL_GFX_00e66980 (*(tCellGfx_00e66980**)&gspCellGfx)
static __forceinline tCellGfx_00e66980* Gfx_00e66980() { return CELL_GFX_00e66980; }
static __forceinline void RemoveEffectsWorld_00e66980(uint32_t id) { ((tEffects_00e66980*)SP::EffectsManager())->RemoveWorld(id); }
static __forceinline void RemoveModelWorld_00e66980(uint32_t id) { ((tModels_00e66980*)SP::ModelManager())->RemoveWorld(id); }
static __forceinline void Notify_00e66980(const tRef_00e66980& r) { FUN_00e82750((I_00e82750*)r.mpObject); }

// @ 0x00e66980
// Takes down everything the cell stage draws.
void FUN_00e66980(void)
{
    ((SP::cViewer*)gEditorViewer)->Shutdown();
    int position = ((Pool_s00e6_6980*)CELL_GFX_00e66980->mPartPool)->Begin();
    while (void* const part = ((Pool_s00e6_6980*)CELL_GFX_00e66980->mPartPool)->Next(&position))
        ((SP::cPartGfx*)part)->Clear(true);
    ((Pool_s00e6_6980*)CELL_GFX_00e66980->mPartPool)->Reset();

    for (int i = 0; i < Gfx_00e66980()->mPlaced.size(); ++i) {
        Gfx_00e66980()->mPlaced[i].mEffect->Stop(1);
        Gfx_00e66980()->mPlaced[i].mEffect.Clear();
    }
    Gfx_00e66980()->mPlaced.clear();
    for (int i = 0; i < 64; ++i) {
        if (tObject_00e66980* const effect = Gfx_00e66980()->mCellEffects[i].get()) {
            effect->Stop(1);
            Gfx_00e66980()->mCellEffects[i].Reset();
        }
    }

    ((tLighting_00e66980*)SP::LightingManager())->RemoveWorld(0x4a4d97f);
    Gfx_00e66980()->mLights.Reset();
    RemoveEffectsWorld_00e66980(0x1010000);
    Gfx_00e66980()->m161b4.Reset();
    Notify_00e66980(Gfx_00e66980()->m161b0);
    Gfx_00e66980()->m161b0.Reset();
    Gfx_00e66980()->m161c4->Shutdown();
    Gfx_00e66980()->m161c4.Reset();
    RemoveEffectsWorld_00e66980(0x1010011);
    Gfx_00e66980()->m161bc.Reset();
    Notify_00e66980(Gfx_00e66980()->m161b8);
    Gfx_00e66980()->m161b8.Reset();
    RemoveModelWorld_00e66980(0x1010010);
    Gfx_00e66980()->m161c0.Reset();
    RemoveModelWorld_00e66980(0x1010015);
    Gfx_00e66980()->m161a8.Reset();
    RemoveEffectsWorld_00e66980(0x1010016);
    Gfx_00e66980()->m161ac.Reset();
    Notify_00e66980(Gfx_00e66980()->m161a4);
    Gfx_00e66980()->m161a4.Reset();
    Gfx_00e66980()->m161d0->Shutdown();
    Gfx_00e66980()->m161d0.Reset();
    RemoveEffectsWorld_00e66980(0x1010021);
    Gfx_00e66980()->m161c8.Reset();
    RemoveModelWorld_00e66980(0x1010020);
    Gfx_00e66980()->m161cc.Reset();
    RemoveEffectsWorld_00e66980(0x1010031);
    Gfx_00e66980()->m161d4.Reset();
    Notify_00e66980(Gfx_00e66980()->m161d8);
    Gfx_00e66980()->m161d8.Reset();
    if (C20Obj* const last = (C20Obj*)Gfx_00e66980()->m3c.get()) {
        last->clear();
        Gfx_00e66980()->m3c.Reset();
    }
}

// @ 0x00e66dd0
struct PairRecord_e66 {
    int mReserved00;
    int mIndexA;
    int mIndexB;
    int mReserved0c[6];
    float mfField24;
};
int FUN_00e66dd0(int a, int b)
{
    int h = ((cCellPool*)(gCellGame + 0xc4))->Alloc();
    cCellPool* pool = (cCellPool*)(gCellGame + 0xc4);
    PairRecord_e66* rec = (PairRecord_e66*)pool->Get(h);
    rec->mIndexA = a;
    rec->mIndexB = b;
    rec->mfField24 = 0.0f;
    int* r = ((KeyMap*)(gCellGame + 0xe0))->operatorIndex((KPair*)&(const int&)PairKey_e66(a, b));
    *r = h;
    return (int)rec;
}

// @ 0x00e66e50
int FUN_00e66e50(int a, int b)
{
    int key = MakeKey(a, b);
    KeyMap* map = (KeyMap*)(gCellGame + 0xe0);
    KeyMap::Entry* it = (KeyMap::Entry*)LowerBoundPair((KeyPair*)map->mpBegin, (KeyPair*)map->mpEnd, &key, *(KeyPairCompare*)&map->mCompare);
    if (it == map->mpEnd || key < it->first) it = map->mpEnd;
    if (it != map->mpEnd) {
        int id = *((KeyMap*)(gCellGame + 0xe0))->operatorIndex((KPair*)&key);
        cCellPool* pool = (cCellPool*)(gCellGame + 0xc4);
        char* obj = (char*)pool->GetSafe(id);
        if (obj == 0) {
            ((KeyMap*)(gCellGame + 0xe0))->erase(key);
        } else {
            if (*(int*)(obj + 4) == a && *(int*)(obj + 8) == b)
                return (int)obj;
            ((KeyMap*)(gCellGame + 0xe0))->erase(key);
        }
    }
    return 0;
}

struct Cell_s00e6_6f30 {
    int id;
    char pad04[0x48];
    cSPVector3 pos;
    char pad58[0x64];
    float mass;
};
struct Record_s00e6_6f30 {
    int id;
    int idA;
    int idB;
    cSPVector3 pos;
    cSPVector3 dir;
    float field24;
    int pad28[2];
    float field30;
    float field34;
    float field38;
    int field3c;
};
template <class T> inline const T& Min_s00e6_6f30(const T& a, const T& b) { return b < a ? b : a; }
template <class T> inline const T& Max_s00e6_6f30(const T& a, const T& b) { return a < b ? b : a; }
static inline void Scale_s00e6_6f30(cSPVector3& v, const float& f) { v.x *= f; v.y *= f; v.z *= f; }
static inline cSPVector3 Sub_s00e6_6f30(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Dot_s00e6_6f30(const cSPVector3& a, const cSPVector3& b) { return b.x * a.x + b.y * a.y + b.z * a.z; }

// @ 0x00e66f30
void FUN_00e66f30(const cCell* a, const cCell* b, const cSPVector3* pos, cSPVector3 dir, float overlap, float dt)
{
    if (a < b) {
        float flip = kMinusOne;
        Scale_s00e6_6f30(dir, flip);
    }
    const Cell_s00e6_6f30* last = Max_s00e6_6f30((const Cell_s00e6_6f30*)a, (const Cell_s00e6_6f30*)b);
    const Cell_s00e6_6f30* first = Min_s00e6_6f30((const Cell_s00e6_6f30*)a, (const Cell_s00e6_6f30*)b);
    const Cell_s00e6_6f30* lastRoot = (const Cell_s00e6_6f30*)FUN_00e58c50((char*)last);
    const Cell_s00e6_6f30* firstRoot = (const Cell_s00e6_6f30*)FUN_00e58c50((char*)first);
    Record_s00e6_6f30* record = (Record_s00e6_6f30*)FUN_00e66e50(last->id, first->id);
    cSPVector3 d = Sub_s00e6_6f30(lastRoot->pos, firstRoot->pos);
    if (Dot_s00e6_6f30(dir, d) > 0.0f) {
        if (record) {
            ((cCellPool*)(gCellGame + 0xc4))->Free(record->id);
            FUN_00e65480(last->id, first->id);
        }
        return;
    }
    if (!record)
        record = (Record_s00e6_6f30*)FUN_00e66dd0(last->id, first->id);
    float lastMass = lastRoot->mass;
    float firstMass = firstRoot->mass;
    record->pos = *pos;
    record->dir = dir;
    record->field3c = *(int*)(gCellGame + 0x5160);
    record->field30 = 1.0f / (lastMass + firstMass);
    record->field34 = record->field30;
    float depth = -overlap;
    record->field24 = depth;
    record->field38 = Min_s00e6_6f30(0.0f, depth + 0.1f) / dt * -0.1f;
}

// @ 0x00e67100
static __declspec(noinline) void FUN_00e67100(int hA, int hB, const cSPVector3* pos, cSPVector3 dir, float overlap, float dt)
{
    char* A = gspCellGame->mCellPool.GetSafe(hA);
    char* B = gspCellGame->mCellPool.GetSafe(hB);
    if (A == 0) return;
    if (B == 0) return;
    if (B(A, 0x179) == 1) return;
    if (B(B, 0x179) == 1) return;
    if (I(A, 0x36c) == hB) return;
    if (I(B, 0x36c) == hA) return;
    if (I(A, 0x184) == hB) return;
    if (I(B, 0x184) == hA) return;
    if (B(A, 0x114) == 1) return;
    if (B(B, 0x114) == 1) return;
    FUN_00e66f30((const cCell*)A, (const cCell*)B, pos, dir, overlap, dt);
}

// @ 0x00e67330
void FUN_00e67330(int a, int b, float* pos, float radius, int timestamp)
{
    if (!(pos[0] >= F(&gCellGameExtents, 0x00) && pos[0] <= F(&gCellGameExtents, 0x0c) &&
          pos[1] >= F(&gCellGameExtents, 0x04) && pos[1] <= F(&gCellGameExtents, 0x10) &&
          pos[2] >= F(&gCellGameExtents, 0x08) && pos[2] <= F(&gCellGameExtents, 0x14)))
        return;
    cHandleRef ref;
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&ref));
    if (radius < globals->minDragCollisionSpeed)
        return;
    // one sound per unordered pair of cells
    if ((unsigned)a > (unsigned)b) { int t = a; a = b; b = t; }
    int key = MakeKey(a, b);
    SoundMap* map = (SoundMap*)(gspCellGfx + 0x184);
    if (map->find(key) != ((SoundMap*)(gspCellGfx + 0x184))->mpEnd) {
        map->operatorIndex(key).lastTimestamp = timestamp;
        ((SoundMap*)(gspCellGfx + 0x184))->operatorIndex(key).pos = *(const cSPVector3*)pos;
    } else {
        SP::cCollisionSound& sound = map->operatorIndex(key);
        sound.idTarget = b;
        sound.startTimestamp = timestamp;
        sound.lastTimestamp = timestamp;
        sound.idSource = a;
        sound.impact = radius > globals->minImpactCollisionSpeed;
        sound.pos = *(const cSPVector3*)pos;
        sound.impactSound = sound.dragSound = SP::kSoundNone;
    }
}

// @ 0x00e67510
__declspec(noinline) void FUN_00e67510(int world, int* ppEffect, int a3, int a4, int a5, int a6, char create)
{
    if (create != 0) {
        if (*ppEffect == 0) {
            u32 id = EA::Hash::FNV1_String8("cell_eyegoo_flow", 0x811c9dc5, 1);
            SP::CreateEffectSafe((void*)world, id, 0, ppEffect);
            void* e = (void*)*ppEffect;
            ((PFN_i)VT(e)[8 / 4])(e, 0);
        }
        EffDesc_s00e6_6980 d;
        d.a = 0;
        d.b = 0;
        d.pos.x = gCellWorldCenter.x;
        d.pos.y = gCellWorldCenter.y;
        d.pos.z = gCellWorldCenter.z;
        d.scale = kOne;
        d.rot.Assign(*(const Mat3*)gCellIdentityRotation);
        FUN_00e84150((unsigned char*)a5, a6, (unsigned short*)&d);
        FUN_00e63480((void*)*ppEffect, a3, &d);
        return;
    }
    if (*ppEffect != 0)
        FUN_00e65a00(ppEffect);
}

// @ 0x00e675f0
void FUN_00e675f0(void)
{
    int h = gspCellGame->mAvatarCellIndex;
    cCellPool* p = &gspCellGame->mCellPool;
    char* c = p->GetSafe(h);
    if (c != 0)
        FUN_00e671c0(c);
}

// @ 0x00e67610
void FUN_00e67610(int id)
{
    char ref[4];
    ConstructHandle(ref);
    int* list = (int*)FUN_00e4cc40(id, ref);
    for (int i = 0; i < *list; ++i)
        FUN_00e66280(*(int*)(list[1] + i * 0x1c), 0);
    ReleaseHandle(ref);
}

// @ 0x00e67670
void FUN_00e67670(void)
{
    u32 h;
    h = EA::Hash::FNV1_String8("cell_dof_distort_blind", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_dof_distort_blind", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_background_color", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_propulsionJet", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_propulsionCilia", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_propulsionFlagella", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_attack_electrical_charged", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_attack_electrical_charged_multiple", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_call_avatar", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_call_mate", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("EDT_currency_text_cell_sellItem", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("EDT_currency_text_cell_buyItem", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_egg_L0_autohatch", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_attack_electrical_secondaryBeam", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_attack_electrical_primaryBeam", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_death_continuous", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_death_oneshot_small", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_death_oneshot_large", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_death_oneshot", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_death_break", 0x811c9dc5, 1); FUN_00e66280(h, 0);
    h = EA::Hash::FNV1_String8("cell_death_eaten", 0x811c9dc5, 1); FUN_00e66280(h, 0);
}

// @ 0x00e67890
__declspec(noinline) void FUN_00e67890(int cell)
{
  int c = cell;
  int slot = 0;
  switch (SP::sGetSizeRatioToScreen(cell)) {
    case 0: case 1: slot = 1; break;
    case 2: case 3: slot = 0; break;
    case 4: slot = 2; break;
  }
  char o1[4];
  ((ObjHolder*)o1)->Init();
  char* r = (char*)SP::ResourceGetFromHandle(*(int*)(c + 0x108), o1);
  char o2[4];
  ((ObjHolder*)o2)->Init();
  char* e = (char*)SP::ResourceGetFromHandle(*(int*)r, o2);
  if (*(int*)(e + slot * 4) == 0) slot = 0;
  int v = *(int*)(e + slot * 4);
  if (v != 0) FUN_00e66840(c, v);
  ((ObjHolder*)o2)->Cleanup();
  ((ObjHolder*)o1)->Cleanup();
}

// @ 0x00e67940 ??A?$Map@HUcCellRecordBlock@@@MapIndex@@QAEAAUcCellRecordBlock@@ABH@Z
template cCellRecordBlock& MapIndex::Map<int, cCellRecordBlock>::operator[](const int&);

// eastl::map::find; the linker kept one copy for all maps with an int key.
__declspec(noinline) CreatureDefinitionMap::Iterator CreatureDefinitionMap::find(const int& id)   // 0x00e39fb0
{
    const Iterator lower(LowerBound(id));
    if (lower.mpNode != &mAnchor && !(id < lower->first))
        return lower;
    return Iterator(&mAnchor);
}

struct MapErase { int Erase(void* key); };                                          // 0x00b36360

// @ 0x00e624b0
void SP::sErasePartsCacheEntry(int partID)
{
    const int& id = partID;
    int key = id;
    if (gspCellGame->mCreatureDefinitions.find(key).mpNode != gspCellGame->mCreatureDefinitions.end()) {
        key = id;
        ((MapErase*)&gspCellGame->mCreatureDefinitions)->Erase(&key);
    }
}

// @ 0x00e679e0
int FUN_00e679e0(CellKey key)
{
    const unsigned id = key.a;
    if (gspCellGame->mCreatureDefinitions.find(id).mpNode != gspCellGame->mCreatureDefinitions.end())
        return (int)&gspCellGame->mCreatureDefinitions[id];
    cCellRecordBlock& definition = gspCellGame->mCreatureDefinitions[id];
    SP::CreaturePartsCacheEntry((int)&definition, (int)definition.Parts(), &key);
    FUN_00e52060((cCellStats*)&definition, definition.mPartCount, (const cPart*)definition.Parts(), false);
    return (int)&definition;
}

// @ 0x00e67a60
char FUN_00e67a60()
{
  char* m = *(char**)(gCellGame + 0x5190);
  char* r = (char*)FUN_00e679e0(KeyAt(m + 0x10));
  return 0 < *(int*)(r + 0x1210);
}

// @ 0x00e67aa0
char FUN_00e67aa0()
{
  char* m = *(char**)(gCellGame + 0x5190);
  char* r = (char*)FUN_00e679e0(KeyAt(m + 0x10));
  return 0 < *(int*)(r + 0x120c);
}

// @ 0x00e67ae0
int FUN_00e67ae0(int state)
{
  if (state == 0) {
    char* m = *(char**)(gCellGame + 0x5190);
    char* r = (char*)FUN_00e679e0(KeyAt(m + 0x10));
    if (*(int*)(r + 0x120c) > 0) return 0;
  } else if (state == 4) {
    char* m = *(char**)(gCellGame + 0x5190);
    char* r = (char*)FUN_00e679e0(KeyAt(m + 0x10));
    if (*(int*)(r + 0x120c) <= 0) return 0;
    if (FUN_00e67a60()) return 0;
    state = 0;
  } else if (state == 5) {
    if (!FUN_00e67aa0()) return 0;
    if (!FUN_00e67a60()) return 0;
    state = 0;
  }
  char* m = *(char**)(gCellGame + 0x5190);
  switch (*(int*)(m + state * 0x10 + 0x80)) {
    case 0: return 0;
    case 1: return state != 3;
    case 2: return 2;
    case 3: if (0.0f < *(float*)(m + state * 0x10 + 0x8c)) return 2; break;
  }
  return 0;
}

// @ 0x00e67be0
void FUN_00e67be0(float dt)
{
  int i = 0;
  int off = 0;
  do {
    char* base = *(char**)(gCellGame + 0x5190);
    float* p = (float*)(base + off + 0x8c);
    if (0.0f < *p) *p = *p - dt;
    FUN_00e4fe90(i, FUN_00e67ae0(i));
    off += 0x10;
    ++i;
  } while (off < 0x60);
}

// @ 0x00e67c40
int FUN_00e67c40(int cell, int other)
{
  if (*(int*)(cell + 0xfc) == 0) return 1;
  if (reinterpret_cast<const SP::cAIData*>(FUN_00e52910(other))->movementStyle != 0) {
    return reinterpret_cast<const SP::cAIData*>(FUN_00e52910(other))->movementStyle;
  }
  char* r = (char*)FUN_00e679e0(KeyAt(cell + 0xfc));
  return *(int*)(r + 0x1254);
}

// @ 0x00e67cb0
void FUN_00e67cb0(int cell, float* out)
{
  if (*(int*)(cell + 0xfc) == 0) {
    float one = kf1485720;
    out[0] = one;
    out[1] = one;
    out[2] = one;
    out[3] = one;
    return;
  }
  char* r = (char*)FUN_00e679e0(KeyAt(cell + 0xfc));
  out[0] = *(float*)(r + 0x1258);
  out[1] = *(float*)(r + 0x1258);
  out[2] = *(float*)(r + 0x1258);
  out[3] = *(float*)(r + 0x1258);
}

// @ 0x00e67d30
float* FUN_00e67d30(float* out, int cell, int idx)
{
  if (*(int*)(cell + 0x248) == 0) {
    FUN_00e5eb20(out, cell);
    return out;
  }
  if (*(int*)(cell + 0xfc) == 0) {
    FUN_00e5eb20(out, cell);
    return out;
  }
  if (idx == -1) {
    FUN_00e5eb20(out, cell);
    return out;
  }
  {
    char* r = (char*)FUN_00e679e0(KeyAt(cell + 0xfc));
    float n34 = -gCellAxisY[0];
    float n38 = -gCellAxisY[1];
    float n3c = -gCellAxisY[2];
    float* m = (float*)(r + idx * 0x48 + 0x18);
    float vx = m[3] * n38;
    vx += m[6] * n3c;
    vx += m[0] * n34;
    float vy = (m[4] * n38 + m[1] * n34) + m[7] * n3c;
    float vz = (m[5] * n38 + m[2] * n34) + m[8] * n3c;
    float f3 = vx, f4 = vy, f5 = vz;
    if (*(unsigned char*)(cell + 0x48) & 2) {
      float c00 = *(float*)(cell + 0x5c), c01 = *(float*)(cell + 0x60), c02 = *(float*)(cell + 0x64);
      float c10 = *(float*)(cell + 0x68), c11 = *(float*)(cell + 0x6c), c12 = *(float*)(cell + 0x70);
      float c20 = *(float*)(cell + 0x74), c21 = *(float*)(cell + 0x78), c22 = *(float*)(cell + 0x7c);
      f3 = (c20 * vz + c10 * vy) + c00 * vx;
      f4 = (c21 * vz + c11 * vy) + c01 * vx;
      f5 = (c22 * vz + c12 * vy) + c02 * vx;
    }
    out[0] = f3;
    out[1] = f4;
    out[2] = f5;
    return out;
  }
}

// A point whose copies all go member by member (CellAxis copy-constructs as plain data).
struct CellPoint {
    float x, y, z;
    CellPoint() {}
    CellPoint(float a, float b, float c) : x(a), y(b), z(c) {}
    CellPoint(const CellPoint& v) : x(v.x), y(v.y), z(v.z) {}
    CellPoint& operator=(const CellPoint& v) { x = v.x; y = v.y; z = v.z; return *this; }
    CellPoint operator+(const CellPoint& v) const { return CellPoint(x + v.x, y + v.y, z + v.z); }
};
inline CellPoint operator-(const CellPoint& v) { return CellPoint(-v.x, -v.y, -v.z); }
inline CellPoint operator*(float f, const CellPoint& v) { return CellPoint(f * v.x, f * v.y, f * v.z); }

// The position of one of a cell's parts, or of the cell itself when it has no parts.
// @ 0x00e67ec0
CellPoint FUN_00e67ec0(const cCell* cell, int part)
{
    const CellPoint& position = *(const CellPoint*)&cell->mPosition;
    if (cell->mPoolHandle == 0)
        return position;
    if (cell->mKey.a == 0)
        return position;
    if (part == -1)
        return position;

    const cCellRecordBlock* definition = (const cCellRecordBlock*)FUN_00e679e0(cell->mKey);
    CellPoint offset(*(const CellPoint*)&((const cPart*)definition->Parts())[part].pos);
    if (cell->mFlags & 2) {
        CellPoint rotated;
        const Matrix3_s00e6_db70& axes = *(const Matrix3_s00e6_db70*)&cell->mOrient;
        float x = offset.x;
        rotated.x = axes.m[0].x * x + (axes.m[2].x * offset.z + axes.m[1].x * offset.y);
        rotated.y = (axes.m[0].y * offset.x + axes.m[1].y * offset.y) + axes.m[2].y * offset.z;
        rotated.z = (axes.m[0].z * offset.x + axes.m[1].z * offset.y) + axes.m[2].z * offset.z;
        offset = rotated;
    }
    float scale = cell->mRadius;
    CellPoint result = scale * offset;
    result = position + result;
    return result;
}

// @ 0x00e68000
void FUN_00e68000(int cell, int idx, cSPTransform_s00e6_7890* out)
{
    if (idx == -1) {
        out->AssignTransform(*(cSPTransform_s00e6_7890*)((char*)cell + 0x48));
        return;
    }
    int p = 0;
    if (*(int*)(cell + 0x248) != 0 && *(int*)(cell + 0xfc) != 0)
        p = *(int*)((char*)((ResMap*)(gspCellGfx + 0x168))->Find(*(unsigned int*)(cell + 0x248)) + 0x24);
    if (p == 0) {
        out->AssignTransform(*(cSPTransform_s00e6_7890*)((char*)cell + 0x48));
        return;
    }
    FUN_00e84150((unsigned char*)p, idx, (unsigned short*)out);
    const cCellRecordBlock* definition = (const cCellRecordBlock*)FUN_00e679e0(KeyAt(cell + 0xfc));
    CellPoint offset(*(const CellPoint*)((const cPart*)definition->Parts())[idx].pad2);
    if (out->flags & 2) {
        const Matrix3_s00e6_db70& axes = *(const Matrix3_s00e6_db70*)out->rot;
        CellPoint rotated;
        rotated.x = (axes.m[2].x * offset.z + axes.m[1].x * offset.y) + axes.m[0].x * offset.x;
        rotated.y = (axes.m[0].y * offset.x + axes.m[1].y * offset.y) + axes.m[2].y * offset.z;
        rotated.z = (axes.m[0].z * offset.x + axes.m[1].z * offset.y) + axes.m[2].z * offset.z;
        offset = rotated;
    }
    const CellPoint& position = *(const CellPoint*)&out->tx;
    const float scale = out->scale;
    CellPoint moved = scale * offset;
    moved = position + moved;
    moved.z = position.z;
    ((cSPTransform*)out)->SetTranslation(*(const cSPVector3*)&moved);
}

// SP::normalized_safe reads and writes nothing but its two arguments.
namespace SP { __declspec(noalias) Vector3* normalized_safe(Vector3* out, const Vector3* v); }                 // 0x00449c20
float* Matrix33ToQuaternion(float* out, const float* m);                                            // 0x0046d660
extern "C" float* FUN_007dcb00(float* out, const float* a, const float* b) throw(...);              // 0x007dcb00
struct Turn_s00e68170 {
    float x, y, z, w;
    Turn_s00e68170() {}
    Turn_s00e68170(const Vec3_s00e56f80& v, float scalar) : x(v.x), y(v.y), z(v.z), w(scalar) {}
};
struct Aim_s00e68170 : Vec3_s00e56f80 {
    Aim_s00e68170(const Vec3_s00e56f80& v) { x = v.x; y = v.y; z = v.z; }
    Aim_s00e68170(const Aim_s00e68170& v) { x = v.x; y = v.y; z = v.z; }
};
inline Vec3_s00e56f80 AimScaled(const Vec3_s00e56f80& v, float s) { return Vec3_s00e56f80(v.x * s, v.y * s, v.z * s); }
inline float AimSquare(const Vec3_s00e56f80& v) { float s = v.z * v.z; s += v.y * v.y; s += v.x * v.x; return s; }
inline Vec3_s00e56f80 AimUnit(Aim_s00e68170 v) { return AimScaled(v, 1.0f / (float)sqrt(AimSquare(v) + kVectorEpsilon)); }
inline Vec3_s00e56f80 AimOffset(const Vec3_s00e56f80& a, const Vec3_s00e56f80& b) { const float z = a.z - b.z, y = a.y - b.y, x = a.x - b.x; return Vec3_s00e56f80(x, y, z); }
inline Vec3_s00e56f80 AimFrom(const Vec3_s00e56f80& a, const Vec3_s00e56f80& b) { return Vec3_s00e56f80(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Turn_s00e68170 AimSpin(const Vec3_s00e56f80& axis, float half) { const float s = sinf(half); return Turn_s00e68170(AimScaled(axis, s), cosf(half)); }
inline void SetOrientation(Quat_s00e56f80& to, const Turn_s00e68170& from) { to.x = from.x; to.y = from.y; to.z = from.z; to.w = from.w; }

// @ 0x00e68170
void FUN_00e68170(int cellAddress)
{
    Cell_s00e56f80* cell = (Cell_s00e56f80*)cellAddress;
    if (cell->mTargetCell != 0) {
        const Cell_s00e56f80* target = (const Cell_s00e56f80*)CellsPool().GetSafe(cell->mTargetCell);
        if (target == 0) {
            cell->mTargetCell = 0;
        } else {
            const Vec3_s00e56f80 direction = AimUnit(AimOffset(target->mPosition, cell->mPosition));
            if (!(AimSquare(direction) > kDirectionEpsilon))
                return;
            cell->mOrientation = ((MakeFacing_s00e56f80)QuaternionFromFacingAndUp_0069b600)(-direction, *(const Vec3_s00e56f80*)gCellAxisZ);
            if (cell->mIsTurning != 0) {
                Vec3_s00e56f80 wanted;
                {
                    const Aim_s00e68170 toTarget(AimFrom(target->mPosition, (const Vec3_s00e56f80&)FUN_00e67ec0((const cCell*)cell, cell->mIsTurning)));
                    SP::normalized_safe((Vector3*)&wanted, (const Vector3*)&toTarget);
                }
                Vec3_s00e56f80 facing;
                FUN_00e67d30(&facing.x, cellAddress, cell->mIsTurning);
                float angle = AngleBetween(&facing.x, &wanted.x, gCellAxisZ);
                if (angle >= gAngleUnit)
                    angle -= gCellTwoPi;
                angle *= SP::kEffectFade;
                {
                    const Turn_s00e68170 turn = AimSpin(*(const Vec3_s00e56f80*)gCellAxisZ, angle * gk_1471064);
                    Turn_s00e68170 current, result;
                    SetOrientation(cell->mOrientation, *(const Turn_s00e68170*)FUN_007dcb00(&result.x, Matrix33ToQuaternion(&current.x, &((const SP::cSPCell*)cell)->mTransform.mRotation.xAxis.x), &turn.x));
                }
            }
            return;
        }
    }
    const Vec3_s00e56f80 toGoal = Direction_s00e56f80(cell->mTarget, cell->mPosition);
    if (toGoal.y * toGoal.y + toGoal.z * toGoal.z + toGoal.x * toGoal.x > kDirectionEpsilon)
        cell->mOrientation = ((MakeFacing_s00e56f80)QuaternionFromFacingAndUp_0069b600)(-toGoal, *(const Vec3_s00e56f80*)gCellAxisZ);
}

static __forceinline bool IsHunter_00e68470(const char* st, int a)
{
    return *(char*)(st + 0x1251) != 0 && a == 3;
}
struct ResourceRef_00e68470 {
    char mData[4];
    ResourceRef_00e68470() { ((ObjHolder*)this)->Init(); }
    ~ResourceRef_00e68470() { ((ObjHolder*)this)->Cleanup(); }
};
// @ 0x00e68470
char FUN_00e68470(int cell, int other)
{
  if (*(int*)(cell + 0xfc) == 0) return 0;
  ResourceRef_00e68470 obj;
  char* r = (char*)SP::ResourceGetFromHandle(*(int*)(other + 0x108), &obj);
  int a = *(int*)(r + 0xb4);
  char* st = (char*)FUN_00e679e0(KeyAt(cell + 0xfc));
  int b = SP::sGetSizeRatio(cell, other);
  if ((*(unsigned char*)(r + 0xb0) & 1) != 0 && b == 1) {
    return 1;
  }
  if (IsHunter_00e68470(st, a) && b == 1) {
    return 1;
  }
  if (IsHunter_00e68470(st, a) && SP::sGetSizeRatioToScreen(cell) == 1 && b == 2) {
    return 1;
  }
  if (*(char*)(st + 0x1250) != 0 && a == 2) {
    if (b == 0 || b == 1 || (b == a && *(char*)(cell + 0x112) == 0))
      return 1;
    if (b == a)
      return 0;
      if (b == 3) {
        if (SP::sGetSizeRatioToScreen(cell) == 1) {
          if (*(char*)(other + 0x112) != 0)
            return 1;
          if (FUN_00e50540(cell) != 0)
            return 1;
        }
      }
  }
  return 0;
}

// @ 0x00e685b0
char FUN_00e685b0(int cell)
{
  if (*(int*)(cell + 0xfc) == 0) return 0;
  char* r = (char*)FUN_00e679e0(KeyAt(cell + 0xfc));
  return *(char*)(r + 0x1250);
}

// @ 0x00e685f0
char FUN_00e685f0(int cell)
{
  if (*(int*)(cell + 0xfc) == 0) return 0;
  char* r = (char*)FUN_00e679e0(KeyAt(cell + 0xfc));
  return *(char*)(r + 0x1248);
}

// @ 0x00e68630
__declspec(noinline) char FUN_00e68630(int cell)
{
  if (*(int*)(cell + 0x248) != 0 && *(int*)(cell + 0xfc) != 0 &&
      *(char*)(cell + 0x112) == 0 &&
      *(int*)(cell + 0x18c) != 0x2b && *(int*)(cell + 0x18c) != 0x2c) {
    if (SP::sGetSizeRatioToScreen(cell) > 1) {
      char* r = (char*)FUN_00e679e0(KeyAt(cell + 0xfc));
      if (*(float*)(r + 0x1270) != 0.0f) return 1;
    }
  }
  return 0;
}

// The record the two candidate filters below read, built by 0x00e68b30.
struct CellFilter {
    float f0;    // +0x00
    float f4;    // +0x04
    char  b8;    // +0x08
    char  b9;    // +0x09
    char  bA;    // +0x0a
    char  bB;    // +0x0b
    char  bC;    // +0x0c
    char  bD;    // +0x0d
};
namespace SP { float FUN_00e837c0(unsigned int id, float ratio); }        // 0x00e837c0
bool FUN_00e57460(char* cell, char* other);                                // 0x00e57460
void FUN_00e69000(cCell* ref, const void* pt, float extra, int* outHandle, int* outIdx,
                  float* outDist, int* exclude, int excludeCount);        // 0x00e69000

// Inlined copy of 0x00e52910: the block of the cell's definition keys for the difficulty in play.
static __forceinline char* GetLevelHandle_s00e686c0(cCell* c)
{
    char* p;
    switch (gspCellGame->mpSerializableData->mMode) {
    case 0:
        p = (char*)c + 0x248;
        if (*(int*)p == -1)
            p = (char*)c + 0xe0;
        break;
    case 1:
        p = (char*)c + 0xe0;
        break;
    case 2:
        p = (char*)c + 0x194;
        if (*(int*)p == -1)
            p = (char*)c + 0xe0;
        break;
    default:
        p = (char*)c + 0xe0;
        break;
    }
    return p;
}

// @ 0x00e686c0
void FUN_00e686c0(cCell* cell, cCell* other, float* outA, float* outB)
{
    int lv = cell->mSourceLevel;
    if (lv == -1) {
        *outA = 1.0f;
        *outB = 1.0f;
        return;
    }
    float size = kLevelSize[lv] / kLevelSize[SP_sGetSourceLevel(0, gspCellGame->mpSerializableData->mLevel)];
    float ratio = SP::FUN_00e837c0(0xd2916ee5, size);
    if (cell->mKey.a == 0) {
        *outA = ratio * 3.0f;
        *outB = ratio * 3.0f;
        return;
    }
    if (*FUN_00e52910_00e52910((int)other) == 0x1001) {
        cCellRecordBlock* info = (cCellRecordBlock*)FUN_00e679e0(cell->mKey);
        *outA = info->m124c * ratio;
        *outB = info->m124c * ratio;
        return;
    }
    if (((const float*)FUN_00e52910_00e52910((int)other))[2] != 0.0f)
        *outA = ((const float*)FUN_00e52910_00e52910((int)other))[2] * ratio;
    else
        *outA = ((const float*)FUN_00e52910_00e52910((int)other))[1] * ratio;
    if (((const float*)FUN_00e52910_00e52910((int)other))[3] != 0.0f)
        *outB = ((const float*)FUN_00e52910_00e52910((int)other))[3] * ratio;
    else
        *outB = ((const float*)FUN_00e52910_00e52910((int)other))[1] * ratio;
}

// @ 0x00e68870
bool FUN_00e68870(cCell* ref, cCell* cand, CellFilter* f)
{
    if (cand->mFlag112 != 0)
        return false;
    if (FUN_00e57460((char*)ref, (char*)cand))
        return false;
    if (SP::sGetSizeRatio((void*)ref, (void*)cand) < 2)
        return false;
    if (FUN_00e685f0((int)cand) && f->bA != 0)
        return true;
    if (FUN_00e685b0((int)cand) && f->b9 != 0)
        return true;
    if (cand->mKey.a != 0 && cand->mValue15c > g_1485378 && f->bC != 0)
        return true;
    if (FUN_00e68630((int)cand) && f->bD != 0)
        return true;
    return false;
}

// @ 0x00e68910
bool FUN_00e68910(cCell* ref, cCell* cand, CellFilter* f)
{
    if (FUN_00e57460((char*)ref, (char*)cand))
        return false;
    if (!FUN_00e68470((int)ref, (int)cand))
        return false;
    int rel = SP::sGetSizeRatio((void*)ref, (void*)cand);
    if (f->b8 != 0) {
        if (rel != 0 && rel != 1) { /* fall through */ }
        else return false;
    }
    if (rel == 0)
        return false;
    if (FUN_00e685f0((int)cand)) {
        if (!FUN_00e685f0((int)ref) && f->bA != 0)
            return false;
    }
    if (cand->mFlag189 == 0)
        return true;
    return false;
}

// @ 0x00e68990
void FUN_00e68990(cCell* ref, float* filt, int* outA, int* outB, int* outC)
{
    if (outC != 0)
        *outC = 0;
    int buf[0x200];
    float r = *((filt[1] > filt[0]) ? (filt + 1) : filt);
    const Vector3f& pos = ref->mPosition;
    int n = collectSphereBFS((EffTree*)ref->mEffectGroup, (float*)&pos.x, r, buf, 0x200, 0);
    *outA = 0;
    float bestA = filt[1] * filt[1];
    *outB = 0;
    float bestB = filt[0] * filt[0];
    for (int i = 0; i < n; i++) {
        int h = buf[i];
        if (h == ref->mHandle)
            continue;
        cCellPool& cells = gspCellGame->mCellPool;
        cCell* obj = (cCell*)cells.Get(h);
        float dx = pos.x - obj->mPosition.x;
        float dy = pos.y - obj->mPosition.y;
        float dz = pos.z - obj->mPosition.z;
        float d = dx * dx;
        d += dy * dy;
        d += dz * dz;
        if (FUN_00e68870(ref, obj, (CellFilter*)filt)) {
            if (!(d > bestA)) {
                bestA = d;
                *outA = obj->mHandle;
            }
        } else if (FUN_00e68910(ref, obj, (CellFilter*)filt)) {
            if (!(d > bestB)) {
                bestB = d;
                *outB = obj->mHandle;
            }
        } else if (outC != 0 && obj->mHandle != ref->mHandle) {
            *outC = obj->mHandle;
        }
    }
}

// @ 0x00e68b30
void FUN_00e68b30(cCell* a0, cCell* a1, CellFilter* out)
{
    FUN_00e686c0(a0, a1, &out->f0, &out->f4);
    out->b9 = GetLevelHandle_s00e686c0(a1)[0x8d];
    out->bA = GetLevelHandle_s00e686c0(a1)[0x8e];
    out->bB = GetLevelHandle_s00e686c0(a1)[0x91];
    out->bD = GetLevelHandle_s00e686c0(a1)[0x90];
    out->bC = GetLevelHandle_s00e686c0(a1)[0x8f];
    out->b8 = GetLevelHandle_s00e686c0(a1)[0x92];
}

// @ 0x00e68cd0
bool FUN_00e68cd0(cCell* c)
{
    if (c->mKey.a == 0)
        return false;
    cCellRecordBlock* info = (cCellRecordBlock*)FUN_00e679e0(c->mKey);
    if (info->m1260 == -1.0f)
        return false;
    return true;
}

namespace SP {
// @ 0x00e693f0
int sFindZapTargets(void* cell, void* startHandle, void* unused, float radius, int* out)
{
    *out = *(int*)startHandle;
    int i = 1;
    do {
        int h = out[i - 1];
        cCell* obj = (cCell*)gspCellGame->mCellPool.Get(h);
        int outHandle = 0;
        int outIdx;
        float outDist = radius;
        FUN_00e69000(obj, &obj->mPosition, radius, &outHandle, &outIdx, &outDist, out, i);
        if (outHandle == 0)
            return i;
        out[i] = outHandle;
        i++;
    } while (i < 0x20);
    return i;
}

#pragma float_control(precise, off, push)
// @ 0x00e69480
float sGetElectricJumpDistance(cCell* cell, cCell* other, char flag)
{
    float result;
    if (*(int*)GetLevelHandle_s00e686c0(other) == 0x1001 || gspCellGame->mAvatarCellIndex == cell->mHandle) {
        cCellRecordBlock* info = (cCellRecordBlock*)FUN_00e679e0(cell->mKey);
        result = info->m1268;
    } else if (!flag || (result = *((float*)FUN_00e52910_00e52910((int)other) + 0x16)) == 0.0f) {
        result = *((float*)FUN_00e52910_00e52910((int)other) + 0x15);
    }
    if (cell->mSourceLevel == -1)
        return result;
    return (kLevelSize[cell->mSourceLevel] / (gspCellGame_s00e5_a430->mLevelScale * 60.0f)) * result;
}
#pragma float_control(pop)
}  // namespace SP

// @ 0x00e69580
int FUN_00e69580(cCell* c)
{
    if (c->mKey.a == 0)
        return 0;
    cCellRecordBlock* info = (cCellRecordBlock*)FUN_00e679e0(c->mKey);
    if (gspCellGame->mAvatarCellIndex != c->mHandle)
        return 1;
    if (info->mTail.w[5] <= 2)                  // +0x1218
        return 1;
    return (info->mTail.w[5] > 4) + 2;
}

// @ 0x00e695f0
double FUN_00e695f0(int param_1, ObjRef ref)
{
    int iVar2 = *(int*)(*(int*)(gCellGame + 0x5190) + 0x7c);
    const SP::cAIData* slot;
    switch (iVar2) {
    case 0:
        slot = &reinterpret_cast<const SP::cSPCellData*>(param_1)->ai_easy;
        if (slot->type == -1) slot = &reinterpret_cast<const SP::cSPCellData*>(param_1)->ai;
        break;
    case 1:
        slot = &reinterpret_cast<const SP::cSPCellData*>(param_1)->ai;
        break;
    case 2:
        slot = &reinterpret_cast<const SP::cSPCellData*>(param_1)->ai_hard;
        if (slot->type == -1) slot = &reinterpret_cast<const SP::cSPCellData*>(param_1)->ai;
        break;
    default:
        slot = &reinterpret_cast<const SP::cSPCellData*>(param_1)->ai;
        break;
    }
    float minus1 = -1.0f;
    float f = slot->electricRechargeVsSmall;
    if (f == minus1) {
        const SP::cAIData* defaultAI = reinterpret_cast<const SP::cAIData*>(FUN_00e52910(param_1));
        f = defaultAI->electricRecharge;
        if (f == minus1 && ref.a != 0) {
            int iVar4 = (int)FUN_00e679e0(KeyAt(&ref));
            f = *(float*)(iVar4 + 0x125c);
        }
    }
    return f;
}

// @ 0x00e696a0
double FUN_00e696a0(int owner, ObjRef ref)
{
    int mode = *(int*)(*(int*)(gCellGame + 0x5190) + 0x7c);
    const SP::cAIData* block;
    switch (mode) {
    case 0:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai_easy;
        if (block->type == -1) block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    case 1:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    case 2:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai_hard;
        if (block->type == -1) block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    default:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    }
    float f = block->electricRecharge;
    if (f == -1.0f && ref.a != 0) {
        int other = (int)FUN_00e679e0(KeyAt(&ref));
        f = *(float*)(other + 0x1260);
    }
    return f;
}

// @ 0x00e69740
double FUN_00e69740(int owner, ObjRef ref)
{
    int mode = *(int*)(*(int*)(gCellGame + 0x5190) + 0x7c);
    const SP::cAIData* block;
    switch (mode) {
    case 0:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai_easy;
        if (block->type == -1) block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    case 1:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    case 2:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai_hard;
        if (block->type == -1) block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    default:
        block = &reinterpret_cast<const SP::cSPCellData*>(owner)->ai;
        break;
    }
    float f = block->electricDischarge;
    if (f == 0.0f && ref.a != 0) {
        int other = (int)FUN_00e679e0(KeyAt(&ref));
        f = *(float*)(other + 0x1264);
    }
    return f;
}

// @ 0x00e697e0
void FUN_00e697e0(float dt)
{
    if ((sHashInitFlags & 1) == 0) {
        sHashInitFlags |= 1;
        sMoveStateId = EA_Hash_FNV1_String8("clg-move", 0x811c9dc5, 1);
    }
    if ((sHashInitFlags & 2) == 0) {
        sHashInitFlags |= 2;
        sCarnivoreStateId = EA_Hash_FNV1_String8("clg-carnivore", 0x811c9dc5, 1);
    }
    if ((sHashInitFlags & 4) == 0) {
        sHashInitFlags |= 4;
        sHerbivoreStateId = EA_Hash_FNV1_String8("clg-herbivore", 0x811c9dc5, 1);
    }
    if (*(char*)(*(int*)(gCellGame + 0x5190) + 0xe0) == 0) {
        float f = dt + *(float*)(gCellGame + 0x51c4);
        if (f > g_14007f4) {
            *(float*)(gCellGame + 0x51c4) = f;
            SetAssetEnabled(sMoveStateId, true);
        } else {
            *(float*)(gCellGame + 0x51c4) = f;
            SetAssetEnabled(sMoveStateId, false);
        }
    } else {
        SetAssetEnabled(sMoveStateId, false);
    }
    if (*(char*)(*(int*)(gCellGame + 0x5190) + 0xe1) == 0 &&
        *(char*)(*(int*)(gCellGame + 0x5190) + 0xe0) == 1) {
        float f2 = *(float*)(gCellGame + 0x51c8) + dt;
        if (f2 > g_14007f4) {
            *(float*)(gCellGame + 0x51c8) = f2;
            char c1 = FUN_00e67aa0();
            int a = c1 ? sCarnivoreStateId : sHerbivoreStateId;
            char c2 = FUN_00e67aa0();
            int b = c2 ? sHerbivoreStateId : sCarnivoreStateId;
            SetAssetEnabled(a, true);
            SetAssetEnabled(b, false);
        } else {
            *(float*)(gCellGame + 0x51c8) = f2;
            SetAssetEnabled(sCarnivoreStateId, false);
            SetAssetEnabled(sHerbivoreStateId, false);
        }
        ((cUIHints*)FUN_0067cac0())->Update();
        return;
    }
    SetAssetEnabled(sCarnivoreStateId, false);
    SetAssetEnabled(sHerbivoreStateId, false);
    ((cUIHints*)FUN_0067cac0())->Update();
}

// @ 0x00e699b0
__declspec(noinline) bool FUN_00e699b0(int* ref, int partType)
{
    if (*ref == 0) return false;
    int res = (int)FUN_00e679e0(KeyAt(ref));
    return 0 < *(int*)(res + 0x1204 + partType * 4);
}

// @ 0x00e699f0
void FUN_00e699f0(int cell, int id, int unused, cSPTransform_s00e6_95f0* outXf)
{
    cSPTransform_s00e6_95f0 local;
    local.mFlags = 0;
    local.mModCount = 0;
    local.mTranslation[0] = gCellWorldCenter.x;
    local.mTranslation[1] = gCellWorldCenter.y;
    local.mTranslation[2] = gCellWorldCenter.z;
    local.mScale = 1.0f;
    Matrix33_ctor(local.mRotation, &g_16b3dac_s00e6_95f0);
    FUN_00e68000(cell, id, (cSPTransform_s00e6_7890*)&local);
    *outXf = local;
    outXf->mModCount++;
    outXf->mScale = 1.0f;
}

namespace SP { void sCellSetPosition(cSPCell& cell, const cSPVector3& position); }   // 0x00e5e590

// @ 0x00e5f4d0
// Moves the cell part of the way to the target: the fraction is FUN_01041cd0(0, to, dist).
static void sPull(int handle, float time, float maxTime, const float* target)
{
    if (time == 0.0f)
        return;
    cCell* cell = (cCell*)gspCellGame->mCellPool.Get(handle);
    const float t = (float)FUN_01041cd0(0.0f, maxTime, time);
    // The step is computed before pos is filled: cl 15 orders the operands of each addition by the order in which
    // the two locals are first referenced.
    Vector3f step;
    step.x = (target[0] - cell->mPosition.x) * t;
    step.y = (target[1] - cell->mPosition.y) * t;
    step.z = (target[2] - cell->mPosition.z) * t;
    Vector3f from;
    from.x = cell->mPosition.x;
    from.y = cell->mPosition.y;
    from.z = cell->mPosition.z;
    from.x += step.x;
    from.y += step.y;
    from.z += step.z;
    Vector3f pos;
    pos.x = from.x;
    pos.y = from.y;
    pos.z = from.z;
    SP::sCellSetPosition(*(SP::cSPCell*)cell, *(const cSPVector3*)&pos);
}

// @ 0x00e69a90
static bool FUN_00e69a90(int idA, int idB, int part, int kind, float duration, float startTime)
{
    int cellA = (int)gspCellGame->mCellPool.GetSafe(idA);
    if (!cellA) return false;
    if (*(char*)(cellA + 0x112) != 0) return false;
    int newState = 0xb;
    switch (kind) {
    case 2: newState = 0xc; break;
    case 3: newState = 0xb; break;
    }
    switch (*(int*)(cellA + 0x18c)) {
        case SP::ANIM_IDLE: case SP::ANIM_DIGEST_FILTER: case SP::ANIM_DIGEST_MANDIBLE: case SP::ANIM_DIGEST_PROB: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD:
        case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_EAT_FAIL_FILTER: case SP::ANIM_EAT_FAIL_JAW: case SP::ANIM_GLANCE_JAW: case SP::ANIM_GLANCE_SPIKE:
        case SP::ANIM_GROW: case SP::ANIM_POISON_SPEW: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
            *(int*)(cellA + 0x18c) = newState;
            FUN_00e57a10((char*)cellA, part);
    }
    int cellB = (int)gspCellGame->mCellPool.GetSafe(idB);
    if (cellB) {
        *(uint8_t*)(cellA + 0x178) = 1;
        *(uint8_t*)(cellB + 0x179) = 1;
        *(uint8_t*)(cellB + 0x17f) = 1;
        cSPTransform_s00e6_95f0 local;
        FUN_00409930(&local);
        FUN_00e68000(cellA, part, (cSPTransform_s00e6_7890*)&local);
        if (0.0f < duration) {
            if (*(int*)(cellB + 0x370)) FUN_00e59200(*(int*)(cellB + 0x370));
            *(uint8_t*)(cellB + 4) = 1;
            sPull(*(int*)cellB, startTime, duration + startTime, local.mTranslation);
            *(int*)(cellA + 0x170) = idB;
            return true;
        }
        *(uint8_t*)(cellB + 4) = 1;
        SP::sEatProbUpdateAttachment(cellA, part, cellB, &local, startTime);
    }
    return true;
}

// @ 0x00e69c10
bool FUN_00e69c10(int idA, int idB, int kind, float duration, float startTime)
{
    int* cellA = (int*)gspCellGame->mCellPool.GetSafe(idA);
    if (!cellA) return false;
    if (*(char*)((int)cellA + 0x112) != 0) return false;
    int* cellB = (int*)gspCellGame->mCellPool.GetSafe(idB);
    if (!cellB) return false;
    if (*(char*)((int)cellB + 0x112) != 0) return false;
    *(uint8_t*)(cellA + 0x5e) = 1;
    cellA[0x61] = *cellB;
    *(uint8_t*)(cellB + 0x5e) = 1;
    *(uint8_t*)((int)cellB + 0x17b) = 1;
    *(uint8_t*)((int)cellB + 0x17f) = 1;
    *(uint8_t*)(cellB + 0x5f) = 1;
    cellB[0x61] = *cellA;
    *(uint8_t*)((int)cellB + 0x179) = 1;
    *(uint8_t*)(cellB + 0x62) = 1;
    switch (cellA[99]) {
        case SP::ANIM_IDLE: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW: case SP::ANIM_EAT_PROB: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED:
        case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_GROW: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
            cellA[99] = 0xd;
            FUN_00e57a10((char*)cellA, kind);
    }
    switch (cellB[99]) {
        case SP::ANIM_IDLE: case SP::ANIM_EAT_FILTER: case SP::ANIM_EAT_JAW: case SP::ANIM_EAT_PROB: case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD:
        case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_GLANCE_JAW: case SP::ANIM_GROW: case SP::ANIM_PROB_STUN: case SP::ANIM_PROB_FOOD_EXPEL: case SP::ANIM_PICKUP:
            *(uint8_t*)(cellB + 1) = 1;
            cellB[99] = 0x20;
    }
    cSPTransform_s00e6_95f0 local;
    FUN_00409930(&local);
    FUN_00e699f0((int)cellA, kind, (int)cellB, &local);
    if (0.0f < duration) {
        cellA[0x5c] = idB;
        sPull(*cellB, startTime, duration + startTime, local.mTranslation);
        return true;
    }
    SP::sEatProbUpdateAttachment((int)cellA, kind, (int)cellB, &local, startTime);
    return true;
}

// @ 0x00e69e00
bool FUN_00e69e00(int idA, int idB, int kind, float duration, float startTime)
{
    int cellA = (int)CellsPool().GetSafe(idA);
    if (!cellA) return false;
    if (*(char*)(cellA + 0x112) != 0) return false;
    int cellB = (int)CellsPool().GetSafe(idB);
    if (!cellB) return false;
    *(uint8_t*)(cellA + 0x178) = 1;
    *(uint8_t*)(cellB + 0x17b) = 1;
    *(uint8_t*)(cellB + 0x17c) = 1;
    *(uint8_t*)(cellB + 0x179) = 1;
    *(uint8_t*)(cellB + 0x17f) = 1;
    switch (*(int*)(cellA + 0x18c)) {
        case SP::ANIM_IDLE: case SP::ANIM_MOVE: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_GROW: case SP::ANIM_PICKUP: case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
            *(int*)(cellA + 0x18c) = 0xd;
            FUN_00e57a10((char*)cellA, kind);
    }
    cSPTransform_s00e6_95f0 local;
    FUN_00409930(&local);
    FUN_00e699f0(cellA, kind, cellB, &local);
    if (0.0f < duration) {
        if (*(int*)(cellB + 0x370)) FUN_00e59200(*(int*)(cellB + 0x370));
        *(int*)(cellA + 0x170) = idB;
        sPull(*(int*)cellB, startTime, duration + startTime, local.mTranslation);
        return true;
    }
    SP::sEatProbUpdateAttachment(cellA, kind, cellB, &local, startTime);
    return true;
}

// @ 0x00e69f90
int FUN_00e69f90(int cell, int slot)
{    if (*(int*)(cell + 0x108) == SP::StaticResourceHandle(0x14)) {
        FUN_00e679e0(KeyAt(cell + 0xfc));
        if (slot == 6) return cell + 0x390;
        if (slot == 7) return cell + 0x391;
    } else if (*(int*)(cell + 0x108) == SP::StaticResourceHandle(0x18)) {
        switch (slot) {
            case 8:  return cell + 0x392;
            case 10: return cell + 0x393;
            case 12: return cell + 0x394;
            case 9:  return cell + 0x395;
            case 11: return cell + 0x396;
            case 13: return cell + 0x397;
        }
    }
    return 0;}

// @ 0x00e6a060
bool FUN_00e6a060(int cell, int slot)
{
    char* flag = (char*)FUN_00e69f90(cell, slot);
    if (!flag) return false;
    return *flag == 0;
}

// @ 0x00e6a090
bool FUN_00e6a090(int idA, int idB, int kind, float duration, float startTime)
{
    int cellA = (int)CellsPool().GetSafe(idA);
    if (!cellA) return false;
    if (*(char*)(cellA + 0x112) != 0) return false;
    int cellB = (int)CellsPool().GetSafe(idB);
    if (!cellB) return false;
    char one = 1;
    *(char*)(cellA + 0x178) = one;
    *(char*)(cellB + 0x17b) = one;
    *(char*)(cellB + 0x17c) = one;
    *(char*)(cellB + 0x179) = one;
    switch (*(int*)(cellA + 0x18c)) {
        case SP::ANIM_IDLE: case SP::ANIM_MOVE: case SP::ANIM_SCARED: case SP::ANIM_MAD: case SP::ANIM_GROW: case SP::ANIM_PICKUP:
            *(int*)(cellA + 0x18c) = 0x3b;
            FUN_00e57a10((char*)cellA, kind);
    }
    cSPTransform_s00e6_95f0 local;
    FUN_00409930(&local);
    FUN_00e699f0(cellA, kind, cellB, &local);
    if (0.0f < duration) {
        *(int*)(cellA + 0x170) = idB;
        sPull(*(int*)cellB, startTime, duration + startTime, local.mTranslation);
        return true;
    }
    SP::sEatProbUpdateAttachment(cellA, kind, cellB, &local, startTime);
    return true;
}

// @ 0x00e6a1f0
bool FUN_00e6a1f0(int cell)
{
    if (*(int*)(cell + 0xfc) == 0) return false;
    int res = (int)FUN_00e679e0(KeyAt(cell + 0xfc));
    return *(float*)(res + 0x1270) != 0.0f;
}

struct R_s00e6a250 {
    static int __cdecl FUN_00e4cce0(...);
    static int __cdecl FUN_00e57340(...);
    static void __cdecl FUN_00e59cc0(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    static int __cdecl FUN_00e6a1f0(...);
};
// @ 0x00e6a250
void FUN_00e6a250(int* hit, int* origin, int* dir, float dist, int* srcCell, int* dstCell, int mode, int flag)
{
    int t1009, t1012, t1037, t1038;
    int t1051, t1055;
    if ((int)mode == 5) {
        if ((unsigned char)(int)FUN_00e6a1f0((int)srcCell) == 0) {
            if (((int)(*(int*)(char*)srcCell)) != *(int*)((char*)dstCell + 268)) {
                t1009 = (int)R_s00e6a250::FUN_00e4cce0(23);
                if (*(int*)((char*)srcCell + 264) != t1009 || (t1012 = (int)R_s00e6a250::FUN_00e57340(srcCell), t1012 != 4)) {
                    if ((int)flag == 0) {
                        FUN_00e59cc0((int *)hit, (int *)origin, (int *)dir, (float)((float)dist), (int)(((int)(*(int*)(char*)srcCell))), (int)(((int)(*(int*)(char*)dstCell))), (int)(-1), (int)(-1), 22);
                        return;
                    }
                    FUN_00e59cc0((int *)hit, (int *)origin, (int *)dir, (float)((float)dist), (int)(((int)(*(int*)(char*)srcCell))), (int)(((int)(*(int*)(char*)dstCell))), (int)(-1), (int)(-1), 17);
                    return;
                }
            }
        }
        t1037 = *(int*)(char*)dstCell;
        t1038 = *(int*)(char*)srcCell;
        if (((int)(*(int*)((char*)hit + 8))) >= 22) {
            if (((int)(*(int*)((char*)hit + 8))) != 22) {
                return;
            }
            if (!((float)dist > *(float*)((char*)hit + 20))) {
                return;
            }
        }
        *(int*)(char*)hit = t1038;
        *(int*)((char*)hit + 4) = t1037;
        *(int*)((char*)hit + 24) = (int)(((int)(*(int*)(char*)origin)));
        *(int*)((char*)hit + 28) = (int)(((int)(*(int*)((char*)origin + 4))));
        *(int*)((char*)hit + 32) = (int)(((int)(*(int*)((char*)origin + 8))));
        *(int*)((char*)hit + 36) = (int)(((int)(*(int*)(char*)dir)));
        *(int*)((char*)hit + 40) = (int)(((int)(*(int*)((char*)dir + 4))));
        *(int*)((char*)hit + 44) = (int)(((int)(*(int*)((char*)dir + 8))));
        *(float*)((char*)hit + 20) = (float)(float)dist;
        *(int*)((char*)hit + 12) = (int)((-1));
        *(int*)((char*)hit + 16) = (int)((-1));
        *(int*)((char*)hit + 8) = 22;
        return;
    }
    t1055 = *(int*)(char*)dstCell;
    t1051 = *(int*)(char*)srcCell;
    if (((int)(*(int*)((char*)hit + 8))) >= 1) {
        if (((int)(*(int*)((char*)hit + 8))) != 1) {
            return;
        }
        if (!((float)dist > *(float*)((char*)hit + 20))) {
            return;
        }
    }
    *(int*)(char*)hit = t1051;
    *(int*)((char*)hit + 4) = t1055;
    *(int*)((char*)hit + 24) = (int)(((int)(*(int*)(char*)origin)));
    *(int*)((char*)hit + 28) = (int)(((int)(*(int*)((char*)origin + 4))));
    *(int*)((char*)hit + 32) = (int)(((int)(*(int*)((char*)origin + 8))));
    *(int*)((char*)hit + 36) = (int)(((int)(*(int*)(char*)dir)));
    *(int*)((char*)hit + 40) = (int)(((int)(*(int*)((char*)dir + 4))));
    *(int*)((char*)hit + 44) = (int)(((int)(*(int*)((char*)dir + 8))));
    *(float*)((char*)hit + 20) = (float)(float)dist;
    *(int*)((char*)hit + 12) = (int)((-1));
    *(int*)((char*)hit + 16) = (int)((-1));
    *(int*)((char*)hit + 8) = 1;
    return;
}

// @ 0x00e6b370
void FUN_00e6b370(void* cell)
{
    char* game = gCellGame;
    if (I(game, 0x51d4) == I(cell, 0)) {
        cCellGameFields* g = (cCellGameFields*)game;
        int avatar = g->mAvatarCellIndex;
        Registry* cells = (Registry*)(gCellGame + 0x1c);
        void* target = cells->cObjectPool::Get(avatar);
        if (target != 0) {
            *(Vector3*)((char*)cell + 0x12c) = *(Vector3*)((char*)target + 0x4c);
            return;
        }
        game = gCellGame;
    }
    if (I(cell, 0x248) != 0 && I(cell, 0xfc) != 0) {
        int lookKind;
        if (I(cell, 0) == I(game, 0x411c))
            lookKind = 0;
        else
            lookKind = (GetScaleDifferenceWithPlayer(cell) == 4) ? 2 : 1;

        int state = I(cell, 0x18c);
        switch (state) {
        case SP::ANIM_IDLE:
        case SP::ANIM_MOVE:
        case SP::ANIM_MOVE_SCARED:
        case SP::ANIM_MOVE_MAD:
        case SP::ANIM_SCARED:
        case SP::ANIM_MAD:
        case SP::ANIM_PICKUP:
            break;
        default:
            state = -1;
        }

        if (state != I(cell, 0x118) || lookKind != I(cell, 0x11c) ||
            I(cell, 0x128) <= I(I(game, 0x5190), 0x74)) {
            I(cell, 0x118) = state;
            I(cell, 0x11c) = lookKind;
            I(cell, 0x120) = sChooseRandomLookatTarget(cell, lookKind, state, (int*)((char*)cell + 0x124));
            int t = I(I(gCellGame, 0x5190), 0x74);
            uint32 r = SP::sMathRandom.RandomUint32Uniform(1000);
            I(cell, 0x128) = (int)(r + 500 + t);
        }

        int local[3];
        float* p = FUN_00e5fc90(local, cell, I(cell, 0x120), I(cell, 0x124));
        I(cell, 0x12c) = I(p, 0);
        I(cell, 0x130) = I(p, 4);
        I(cell, 0x134) = I(p, 8);
    }
}

// @ 0x00e6b500
__declspec(noinline) bool CellWantsPlayerEffect(cCell_s00e7_3f60* cell)
{
    int avatar = I(gCellGame, 0x411c);
    if (avatar != 0 && I(cell, 0) != avatar) {
        Registry* reg = (Registry*)(gCellGame + 0x1c);
        void* c = reg->Get(avatar);
        int* res = GetCellResource(*(ResourceKey*)((char*)c + 0xfc));
        int r = SP::sGetSizeRatio(c, cell);
        if (r == 1 || r == 0) {
            Handle h;
            h.ctor();
            const SP::cSPCellData* definition = static_cast<const SP::cSPCellData*>(FUN_00e4cc40(I(cell, 0x108), &h));
            int b4 = definition->cellType;
            if (B_s00e6_b370(res, 0x1251) != 0 && b4 == 3) {
                h.dtor();
                return true;
            }
            if (B_s00e6_b370(res, 0x1250) != 0 && b4 == 2) {
                h.dtor();
                return true;
            }
            h.dtor();
        }
    }
    return false;
}

namespace ClosestSurface {
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;

inline float Square(float f) { return f * f; }
inline void Set(cSPVector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
inline RwVector3 Scaled(const cSPVector3& v, float scale)
{
    RwVector3 scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
inline RwVector3 Sum(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    return cSPVector3(x, y, z);
}
inline float LengthSquared(const cSPVector3& v) { return Square(v.x) + Square(v.y) + Square(v.z); }
inline float Length(const cSPVector3& v) { return sqrtf(LengthSquared(v)); }
inline cSPVector3 Normalized(const cSPVector3& v) { return Scaled(v, 1.0f / sqrtf(LengthSquared(v) + 1e-8f)); }
// The same for a vector passed by value; retail keeps a copy of the offset in the loop.
inline cSPVector3 NormalizedCopy(cSPVector3 v) { return Scaled(v, 1.0f / sqrtf(LengthSquared(v) + 1e-8f)); }
inline const float& Larger(const float& a, const float& b) { return a < b ? b : a; }

inline void Rotate(cSPVector3& v, const cSPMatrix3& m)
{
    const cSPVector3 rotated(m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z,
                             m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z,
                             m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z);
    v.x = rotated.x;
    v.y = rotated.y;
    v.z = rotated.z;
}
inline void TransformPoint(const cSPTransform& transform, cSPVector3& point)
{
    if (transform.mFlags & cSPTransform::kHasRotation)
        Rotate(point, transform.mRotation);
    const float scale = transform.mScale;
    const float z = point.z * scale;
    const float y = point.y * scale;
    const float x = point.x * scale;
    Set(point, x, y, z);
    const cSPVector3& offset = transform.mTranslation;
    Set(point, offset.x + point.x, offset.y + point.y, offset.z + point.z);
}
inline cSPVector3 PositionOf(const cCollPart& part) { return part.position; }
}

// The point on the surface of `cell` that is closest to `position`: on the nearest of its model's collision spheres of
// kind 12, or on the cell's own sphere when it has no model or no such part.
// @ 0x00e6b5d0
cSPVector3 FUN_00e6b5d0(const cSPVector3& position, SP::cSPCell* cell)
{
    using namespace ClosestSurface;
    const cSPVector3 direction = Normalized(Difference(position, cell->mTransform.mTranslation));
    const float cellRadius = cell->mTransform.mScale;
    if (!I(cell, 0x248))
        return Sum(cell->mTransform.mTranslation, Scaled(direction, cellRadius));
    const ResourceKey& modelKey = *(const ResourceKey*)((char*)cell + 0xfc);
    if (modelKey.instanceID == 0)
        return Sum(cell->mTransform.mTranslation, Scaled(direction, cellRadius));

    const cPartSet* set = (const cPartSet*)GetCellResource(modelKey);
    cSPVector3 closestPoint;
    float closestDistance = 10000.0f;
    int closest = -1;
    const int count = set->count;
    for (int i = 0; i < count; ++i) {
        const cCollPart& part = set->parts[i];
        if (part.kind != 0xc)
            continue;
        cSPVector3 center(PositionOf(part));
        float radius = part.radius;
        TransformPoint(cell->mTransform, center);
        radius *= cell->mTransform.mScale;
        const float distance = Larger(0.0f, Length(Difference(position, center)) - radius);
        if (closestDistance > distance) {
            closest = i;
            closestDistance = distance;
            const cSPVector3 offset = Difference(position, center);
            const cSPVector3 surface = Sum(center, Scaled(NormalizedCopy(offset), radius));
            closestPoint.x = surface.x;
            closestPoint.y = surface.y;
            closestPoint.z = surface.z;
        }
    }
    if (closest == -1)
        return Sum(Scaled(direction, cellRadius), cell->mTransform.mTranslation);
    return closestPoint;
}

// @ 0x00e6b9b0
void sUpdateElectricRibbonEffect(void* world, cIVisualEffect** ppEffect, void* cell, int id, int a5)
{
    cIVisualEffect* fx = (cIVisualEffect*)((Registry*)(gCellGame + 0x1c))->GetSafe(id);
    if (fx == 0 || B_s00e6_b370(fx, 0x112) != 0) {
        if (*ppEffect != 0) {
            (*ppEffect)->Stop(1);
            (*ppEffect)->Release();
            *ppEffect = 0;
        }
        return;
    }

    if (*ppEffect == 0) {
        bool useAlternateEffect = false;
        void* subject = ((Registry*)(gCellGame + 0x1c))->Get(id);
        if (I(subject, 0xfc) != 0) {
            int* set = GetCellResource(*(ResourceKey*)((char*)subject + 0xfc));
            int n = set[0];
            int i = 0;
            if (n > 0) {
                int* e = set + 2;
                do {
                    if (*e == 6) { useAlternateEffect = true; break; }
                    i++;
                    e += 0x12;
                } while (i < n);
            }
        }
        if (useAlternateEffect)
            CreateEffectSafe(world, 0x7d84966f, 0, (int**)ppEffect);
        else
            CreateEffectSafe(world, 0xa1fb7133, 0, (int**)ppEffect);
        if (!(*ppEffect)->v10())
            (*ppEffect)->Start(0);
    }

    (*ppEffect)->SetTransform((char*)cell + 0x48);

    cSPTransform_s00e6_b370 xf;
    xf.mFlags = 0;
    xf.mModCount = 0;
    xf.mTranslation[0] = gT_016b3c28[0];
    xf.mTranslation[1] = gT_016b3c28[1];
    xf.mTranslation[2] = gT_016b3c28[2];
    xf.mScale = 1.0f;
    Matrix33_ctor(xf.mRotation, &gMatrix_016b3dac);
    FUN_00e68000((int)fx, a5, (cSPTransform_s00e6_7890*)&xf);

    Vector3f pos(xf.mTranslation[0], xf.mTranslation[1], xf.mTranslation[2]);
    const cSPVector3 surface = FUN_00e6b5d0((const cSPVector3&)pos, (SP::cSPCell*)cell);
    Vector3f pts[21];
    for (int i = 0; i <= 20; ++i) {
        float t = (float)i * 0.05f;
        const Vector3f point = ((const Vector3f&)surface - pos) * t + pos;
        pts[i].x = point.x;
        pts[i].y = point.y;
        pts[i].z = point.z;
    }
    (*ppEffect)->v44(0xd, pts, 0x3f);
}

// The effect list, its push_back and the identity pose of the charging effect.
struct Part_s00e6_b9b0 {
    int  type;
    char pad04[0x44];
};
struct Resource_s00e6_b9b0 {
    int             numParts;
    int             pad04;
    Part_s00e6_b9b0 parts[1];
};

struct EffectVector_s00e6bc10 {
    cIVisualEffect** mpBegin;
    cIVisualEffect** mpEnd;
    cIVisualEffect** mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void push_back(cIVisualEffect* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) (cIVisualEffect*)(value);
        else
            ((IntVec*)this)->DoInsertValue(mpEnd, (void**)&value);
    }
};
struct PoseAxis_s00e6bc10 {
    float x, y, z;
    PoseAxis_s00e6bc10() {}
    __forceinline PoseAxis_s00e6bc10(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct EffectPose_s00e6bc10 {
    uint16 mFlags;
    uint16 mModCount;
    float  mTranslation[3];
    float  mScale;
    PoseAxis_s00e6bc10 mAxisX;
    PoseAxis_s00e6bc10 mAxisY;
    PoseAxis_s00e6bc10 mAxisZ;
    __forceinline EffectPose_s00e6bc10()
    {
        mFlags = 0;
        mModCount = 0;
        mTranslation[0] = gT_016b3c54[0];
        mTranslation[1] = gT_016b3c54[1];
        mTranslation[2] = gT_016b3c54[2];
        mScale = gOne;
        mAxisX = PoseAxis_s00e6bc10(gR_016b3c60[0], gR_016b3c60[1], gR_016b3c60[2]);
        mAxisY = PoseAxis_s00e6bc10(gR_016b3c60[3], gR_016b3c60[4], gR_016b3c60[5]);
        mAxisZ = PoseAxis_s00e6bc10(gR_016b3c60[6], gR_016b3c60[7], gR_016b3c60[8]);
    }
    void SetScale(float scale) { mScale = scale; mModCount++; }
};

// @ 0x00e6bc10
__declspec(noinline) void sUpdateChargingEffect(void* world, IntVec* vec, uint32* key, void* a4, void* a5, uint8 b, float f)
{
    EffectVector_s00e6bc10* effects = (EffectVector_s00e6bc10*)vec;
    int alive = 0;
    if (b != 0) {
        const Resource_s00e6_b9b0* resource = (const Resource_s00e6_b9b0*)GetCellResource(*(ResourceKey*)key);
        for (int i = 0; i < resource->numParts; ++i) {
            if (resource->parts[i].type == 6) {
                EA::AutoRefCount<cIVisualEffect> effect;
                if ((unsigned)alive >= effects->size()) {
                    if (I(resource, 0x121c) > 2)
                        CreateEffectSafe(world, 0x5ca636dc, 0, (int**)&effect.mpObject);
                    else
                        CreateEffectSafe(world, 0x17aab61f, 0, (int**)&effect.mpObject);
                    effect->Start(1);
                    effects->push_back(effect.get());
                    effect->AddRef();
                } else {
                    effect = effects->mpBegin[alive];
                }
                alive++;

                EffectPose_s00e6bc10 pose;
                FUN_00e84150((unsigned char*)a4, i, (unsigned short*)&pose);
                pose.SetScale(MaxF(f * 2.0f, gMinPos));
                effect->SetTransform(&pose);
            }
        }
    }

    for (int n = (int)effects->size() - 1; n >= alive; --n) {
        effects->mpBegin[n]->Stop(1);
        effects->mpBegin[n]->Release();
        effects->mpBegin[n] = 0;
        effects->mpEnd--;
    }
}

// The cell fields these functions read.
struct cCell_s00e6c780 {
    int  mId;                      // +0x000
    char pad004[0x112 - 4];
    bool mbHidden;                 // +0x112
    bool mbByte113;                // +0x113
    char pad114[0x188 - 0x114];
    bool mbByte188;                // +0x188
    char pad189[0x1b0 - 0x189];
    int  mAnimState;               // +0x1b0
};
struct CellPools_s00e6c780 {
    char pad0000[0x1c];
    cObjectPool mCells;            // +0x001c
    char pad0038[0x40fc - 0x38];
    EffTree* mpSphereTree;         // +0x40fc
    char pad4100[0x411c - 0x4100];
    int mPlayerHandle;             // +0x411c
};
struct cViewerApp_s00e6c780 {      // SP::App()'s vtable: the viewer getter sits at +0x58
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual SP::cViewer* GetViewer();
};
int collectSphere(EffTree* tree, const float* from, const float* to, void** hits, int max, float maxDist);  // 0x00e87200
bool FUN_00e62120(cCell_s00e6c780* cell, void* input);                             // 0x00e62120

// @ 0x00e6c780
int FUN_00e6c780()
{
    cSPVector3 origin;
    cSPVector3 direction;
    int hits[512];
    ((cViewerApp_s00e6c780*)SP::App())->GetViewer()->GetWorldRayFromCursor(&origin, &direction);
    int count = collectSphere(((CellPools_s00e6c780*)gCellGame)->mpSphereTree, &origin.x, &direction.x, (void**)hits, 0x200, gFMax);
    for (int i = 0; i < count; i++) {
        int hit = hits[i];
        cObjectPool* pool = &((CellPools_s00e6c780*)gCellGame)->mCells;
        cCell_s00e6c780* cell = (cCell_s00e6c780*)pool->At(hit);
        if (cell->mId != ((CellPools_s00e6c780*)gCellGame)->mPlayerHandle && !cell->mbHidden) {
            if (FUN_00e62120(cell, gCellUI + 0x910) || CellWantsPlayerEffect((cCell_s00e7_3f60*)cell))
                return cell->mId;
        }
    }
    return 0;
}

// @ 0x00e6cad0
// Splits a random value in [0, spread + base] into the part above base (*outA) or below it (*outB).
void FUN_00e6cad0(cCellDef* def, Vector3 key, float* outA, float* outB)
{
    float spread = (float)FUN_00e696a0((int)def, *(ObjRef*)&key);
    if (spread == 0.0f) {
        *outA = 0.0f;
        *outB = 0.0f;
        return;
    }
    float base = (float)FUN_00e69740((int)def, *(ObjRef*)&key);
    double range = base + spread;
    double r = SP::sMathRandom.RandomDoubleUniform() * range;
    float value = (float)(r >= range ? range : (0.0 > r ? 0.0 : r));
    if (value > base) {
        *outA = value - base;
        *outB = 0.0f;
    } else {
        *outA = 0.0f;
        *outB = value;
    }
}

static __forceinline bool SpawnHasPart(int handle, int part)
{
    cCell* const cell = (cCell*)gspCellGame_s00e6_cbd0->mCells.Get(handle);
    if (cell->mKey.a == 0)
        return false;
    const CellInfoList* const parts = (const CellInfoList*)FindCellInfo(cell->mKey);
    for (int i = 0; i < parts->mCount; ++i)
        if ((int)parts->mEntries[i].mType == part)
            return true;
    return false;
}
// Does what the eater is doing (or, when that says nothing, a part of the target) rule the record out?
static __forceinline bool SpawnRuledOut(int eater, int handle, unsigned state, int part)
{
    if (eater) {
        const unsigned current = EaterState(eater);
        if (current != 0 && current != 8) {
            if (current & state)
                return true;
            return false;
        }
    }
    return SpawnHasPart(handle, part);
}

// @ 0x00e6cbd0
int FUN_00e6cbd0(int handle, int a2, unsigned a3, char* outA, char* outB)
{
    float total = 0.0f;
    const int mismatch = gspCellGame_s00e6_cbd0->mHandle411c != handle;
    int picked[131];
    int n = 0;

    for (int i = 0; i < 131; ++i) {
        if (((const CellSpawn*)gCellSpawns)[i].f0 != (int)a3 || (((const CellSpawn*)gCellSpawns)[i].flag != mismatch && ((const CellSpawn*)gCellSpawns)[i].flag != 2))
            continue;
        const int needed = ((const CellSpawn*)gCellSpawns)[i].type;
        if (needed != 1 && !SpawnHasPart(handle, needed))
            continue;
        const int type = ((const CellSpawn*)gCellSpawns)[i].type;
        if (type == 10) {
        } else if (type == 9) {
            if (SpawnRuledOut(a2, handle, 4, 10))
                continue;
        } else if (type == 8) {
            if (SpawnRuledOut(a2, handle, 4, 10))
                continue;
            if (SpawnRuledOut(a2, handle, 1, 9))
                continue;
        }
        if (!FUN_00e5c460(handle, ((const CellSpawn*)gCellSpawns)[i].f6))
            continue;
        if (!FUN_00e5c410(handle, ((const CellSpawn*)gCellSpawns)[i].f7))
            continue;
        picked[n++] = i;
        total += ((const CellSpawn*)gCellSpawns)[i].weight;
    }

    // Nothing weighed: fall back to the untyped (type 0) records.
    if (total == 0.0f) {
        for (int i = 0; i < 131; ++i) {
            if (((const CellSpawn*)gCellSpawns)[i].f0 == (int)a3 && (((const CellSpawn*)gCellSpawns)[i].flag == mismatch || ((const CellSpawn*)gCellSpawns)[i].flag == 2) && ((const CellSpawn*)gCellSpawns)[i].type == 0) {
                picked[n++] = i;
                total += ((const CellSpawn*)gCellSpawns)[i].weight;
            }
        }
    }

    const double range = total;
    const double draw = SP::sMathRandom.RandomDoubleUniform() * range;
    float remaining = (float)(draw >= range ? range : (0.0 > draw ? 0.0 : draw));
    for (int i = 0; i < n; ++i) {
        const CellSpawn& spawn = ((const CellSpawn*)gCellSpawns)[picked[i]];
        remaining -= spawn.weight;
        if (remaining <= 0.0f) {
            *outB = spawn.outB;
            *outA = spawn.outA;
            return spawn.f1;
        }
    }
    *outA = 0;
    return 0;
}


// @ 0x00e6d180
void FUN_00e6d180(cCell* c, int a2, int a3, int* out4, float* out5, int* out6, int* out7)
{
    int r = FUN_00e6cbd0(c->mHandle, a2, (unsigned)a3, (char*)out6, (char*)out7);
    *out4 = r;
    float f;
    if (c->mPoolHandle == 0) {
        f = 1.0f;
    } else {
        cCellPool& pool = gspCellGfx_s00e6_cbd0->mEffects;
        EffectObj* obj = (EffectObj*)pool.Get(c->mPoolHandle);
        f = obj->FUN_00e4f040(r);
    }
    *out5 = f;
}

// @ 0x00e6d200
float FUN_00e6d200(cCell* c, int a2, int a3, int a4)
{
    if (c->mKey.a == 0 || c->mPoolHandle == 0)
        return 1.0f;

    int effectId;
    float duration;
    int flags;
    bool bFlag;
    FUN_00e6d180(c, a2, a3, &effectId, &duration, &flags, (int*)&bFlag);

    float fadeIn = 0.2f;
    float fadeOut = 0.2f;
    if (a4 == 0x32 || a4 == 0x33)
        fadeOut = 0.7f;
    if (a4 == 0x2f || a4 == 0x2b || a4 == 0x2c)
        fadeOut = 0.0f;
    if (a3 == 0x2f)
        fadeIn = 0.0f;

    if (bFlag) {
        float s = FUN_00e563e0(c);
        duration = duration * s;
        fadeIn = fadeIn * s;
        fadeOut = fadeOut * s;
    }

    EffectObj* const obj = (EffectObj*)gspCellGfx_s00e6_cbd0->mEffects.Get(c->mPoolHandle);
    obj->FUN_00e4f330(effectId, duration, fadeIn, fadeOut, flags);

    if ((char)flags)
        c->mState2 = a3;
    c->mState1 = a3;
    c->mTimer = duration;
    return duration;
}

// @ 0x00e6d340
namespace SP {
void CellUpdateAnimation(cCell* c, int a2, float dt)
{
    if (c->mFlag1ac != 0 && c->mPoolHandle != 0) {
        cCellPool& pool = gspCellGfx_s00e6_cbd0->mEffects;
        EffectObj* o = (EffectObj*)pool.Get(c->mPoolHandle);
        o->FUN_00e4f100(0xaaaa0066, 1.6f, 0, -1);
    }
    if (c->mPoolHandle != 0) {
        cCellPool& pool = gspCellGfx_s00e6_cbd0->mEffects;
        EffectObj* o = (EffectObj*)pool.Get(c->mPoolHandle);
        if (c->mFlag390 != 0) {
            o->FUN_00e4f100(0xaaaa0101, 0.0f, 1, -1);
            o->FUN_00e4f100(0xaaaa0103, 0.0f, 1, -1);
            o->FUN_00e4f100(0xaaaa0105, 0.0f, 1, -1);
        }
        if (c->mFlag391 != 0) {
            o->FUN_00e4f100(0xaaaa0100, 0.0f, 1, -1);
            o->FUN_00e4f100(0xaaaa0102, 0.0f, 1, -1);
            o->FUN_00e4f100(0xaaaa0104, 0.0f, 1, -1);
        }
    }
    if (c->mState0 != c->mState1) {
        FUN_00e6d200(c, a2, c->mState0, c->mState1);
        return;
    }
    float t = c->mTimer - dt;
    c->mTimer = t;
    if (t > 0.0f)
        return;
    FUN_00e6d200(c, a2, c->mState2, c->mState1);
}
}  // namespace SP

// @ 0x00e6d4a0
void FUN_00e6d4a0(CellKey* key, int* outA, int* outB)
{
    if (gspCellGame_s00e6_cbd0->mByte4121 == 1) {
        CellInfo* info = FindCellInfo(*key);
        *outA = info->mField1288;
        *outB = info->mField1284;
        return;
    }
    cCellRecordBlock definition;
    SP::CreaturePartsCacheEntry(&definition, definition.Parts(), key);
    FUN_00e52060((cCellStats*)&definition, definition.mPartCount, (const cPart*)definition.Parts(), true);
    *outA = ((cCellStats*)&definition)->val1288;
    *outB = ((cCellStats*)&definition)->val1284;
}

// @ 0x00e6d560
extern "C" int __cdecl FUN_00e6d560()
{
    SP::cTelemetryItem* item = ((SP::cTelemetry*)OnlineSystem())->AddStat(0, 1);
    item->SetDataSize(3);
    *(int*)*(int*)((char*)item + 12) = *(int*)(*(int*)(gCellGame + 20880) + 116);
    *(int*)(*(int*)((char*)item + 12) + 4) = *(int*)(*(int*)(gCellGame + 20880) + 28);
    int handle = *(int*)(gCellGame + 16668);
    int pool = (int)gCellGame + 28;
    int cell = (int)((cObjectPool*)pool)->Get(handle);
    if (cell == 0) {
        *(int*)(*(int*)((char*)item + 12) + 8) = cell;
        return cell;
    }
    int info = (int)FUN_00e679e0(*(CellKey*)(cell + 252));
    int value = *(int*)info;
    *(int*)(*(int*)((char*)item + 12) + 8) = value;
    return value;
}

// @ 0x00e6d600
int FUN_00e6d600()
{
    IContext* p = OnlineSystem()->AddStat(0, 5);
    p->SetDataSize(2);
    p->mData.mpBegin[0].mInt = gspCellGame_s00e6_cbd0->mpLevelInfo->mField74;
    cCell* c = gspCellGame_s00e6_cbd0->mCells.GetCell(gspCellGame_s00e6_cbd0->mHandle411c);
    if (c == 0) {
        p->mData.mpBegin[1].mInt = 0;
        return 0;
    }
    int type = *(int*)FindCellInfo(c->mKey);
    p->mData.mpBegin[1].mInt = type;
    return type;
}

// @ 0x00e6d680
bool FUN_00e6d680(cCell* c)
{
    if (c->mKey.a == 0)
        return false;
    CellInfo* info = FindCellInfo(c->mKey);
    return info->mField1214 > 0;
}

// @ 0x00e6d6d0
__declspec(noinline) float GetCellLod(cCell_s00e7_3f60* cell)
{
    cCell* c = (cCell*)cell;
    float r = 0.7f;
    if (c->mKey.a != 0 && !FUN_00e6d680(c)) {
        switch (SP::sGetCellSizeForSound(c)) {
        case 0: r = -0.7f; break;
        case 1: r = 0.0f; break;
        case 3: r = 1.4f; break;
        case 4: r = 2.1f; break;
        case 5: r = 2.8f; break;
        }
    }
    return r;
}

// a point whose copies go component by component
struct Point_s00e6_d790 {
    float x, y, z;
    Point_s00e6_d790() {}
    Point_s00e6_d790(float a, float b, float c) : x(a), y(b), z(c) {}
    Point_s00e6_d790(const Point_s00e6_d790& v) : x(v.x), y(v.y), z(v.z) {}
    Point_s00e6_d790& operator=(const Point_s00e6_d790& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
static inline void Rotate(Point_s00e6_d790& out, const Matrix3& m, const Point_s00e6_d790& v)
{
    out.x = m.m[0] * v.x + m.m[3] * v.y + m.m[6] * v.z;
    out.y = m.m[1] * v.x + m.m[4] * v.y + m.m[7] * v.z;
    out.z = m.m[2] * v.x + m.m[5] * v.y + m.m[8] * v.z;
}
// @ 0x00e6d790
static __declspec(noinline) void FUN_00e6d790(cCell* c, Vector3f* center, float* radius)
{
    if (c->mKey.a == 0) {
        *center = c->mPosition;
        *radius = c->mRadius;
        return;
    }
    CellInfo* info = FindCellInfo(c->mKey);
    *radius = info->mScale1244 * c->mRadius;
    *center = info->mVec1238;
    Point_s00e6_d790& point = *(Point_s00e6_d790*)center;
    if (c->mFlags & 2) {
        Point_s00e6_d790 rotated;
        Rotate(rotated, c->mOrient, point);
        point = rotated;
    }
    const float& scale = c->mRadius;
    point.Set(point.x * scale, point.y * scale, point.z * c->mRadius);
    point.Set(point.x + c->mPosition.x, point.y + c->mPosition.y, point.z + c->mPosition.z);
}

// @ 0x00e6d8f0
extern "C" void __cdecl FUN_00e6d8f0(int a4, int a8)
{
    int t1006;
    int t1007;
    int t1010;
    int v_l4;
    int t1011;
    int t1016;
    int t1017;
    int t1020;
    int v_l8;
    int t1021;
    int t1025;
    float t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    unsigned char t1049;
    int t1051;
    int t1052;
    int t1056;
    int t1057;
    int t26;
    int t1071;
    int t1072;
    int t1085;
    int t1089;
    t1006 = (int)(((int)((int)((int)gCellGame))) + (int)28);
    t1007 = (int)((cObjectPool*)(t1006))->At((unsigned int)((int)(a4)));
    t1010 = (int)((int)&v_l4);
    t1011 = (int)(t1007);
    ConstructHandle((void*)t1010);
    t1016 = (int)((int)&v_l4);
    t1017 = (int)FUN_00e4cc40(*(int*)((char*)(t1011) + 264), (void*)t1016);
    t1020 = (int)((int)&v_l8);
    t1021 = (int)(t1017);
    ConstructHandle((void*)t1020);
    t1025 = (int)(*(int*)((char*)(t1021)));
    FUN_00e4cc40(t1025, &v_l8);
    t1030 = *(float*)((char*)(t1011) + 88);
    if (t1030 >= 2.0f) {
        t1031 = (int)((int)3);
    } else if (t1030 >= 1.0f) {
        t1031 = (int)((int)2);
    } else if (t1030 >= 0.3f) {
        t1031 = (int)((int)1);
    } else {
        t1031 = (int)((int)0);
    }
    *(int*)((char*)(t1011) + 588) = (int)(t1031);
    do {
        if (t1031 != (int)0) {
            if (((int)(*(int*)((char*)(t1011) + 860))) == (int)*(int*)((char*)(((int)((int)((int)gCellGame)))) + 16636)) {
                if ((int)(*(int*)((char*)(t1021) + 180)) != (int)0) {
                    t1034 = (int)(*(int*)((char*)(t1021) + 180));
                    if (t1034 != (int)5) {
                        int v_l12;
                        t1037 = (int)((int)&v_l12);
                        t1038 = (int)(t1011 + (int)596);
                        v_l12 = (int)(t1038);
                        SP::sCreateParticlesFromQuadtreeRecursive(gCellSpawnTableTag, (void*)t1037, (void*)(t1011 + 72), (void*)(t1011 + 144), a4, t1031, 0);
                        t1042 = (int)(v_l12);
                        t1043 = (int)(t1042 - t1038);
                        t1044 = (int)((unsigned int)(t1043) >> (int)2);
                        *(int*)((char*)(t1011) + 592) = (int)(t1044);
                        break;
                    }
                }
            }
        }
        *(int*)((char*)(t1011) + 592) = (int)((int)1);
        *(int*)((char*)(t1011) + 596) = (int)((int)(-1));
    } while (0);
    t1049 = (unsigned char)((int)(((int)(*(int*)((char*)(t1011) + 860)))) != (int)(*(int*)((char*)(((int)((int)((int)gCellGame)))) + 16636)));
    t1051 = (int)((int)(t1049));
    t1052 = (int)((cObjectPool*)((int)gspCellGfx + 360))->Alloc();
    *(int*)((char*)(t1011) + 584) = (int)(t1052);
    t1056 = (int)(((int)((int)((int)gspCellGfx))) + (int)360);
    t1057 = (int)((cObjectPool*)(t1056))->At((unsigned int)(t1052));
    t26 = (int)(t1011 + (int)252);
    ((void (__cdecl*)(int, int, int, int, int, CellKey))&SP::PartGfxInit)(t1057, *(int*)t1011, t1051, *(int*)t1021, a8, *(CellKey*)t26);
    t1071 = (int)(((int)((int)((int)gCellGame))) + (int)28);
    t1072 = (int)((cObjectPool*)(t1071))->At((unsigned int)((int)(a4)));
    FUN_00e6d200((cCell*)t1072, 0, 0, *(int*)((char*)t1072 + 432));
    if (((int)(*(int*)((char*)(t1011) + 860))) == (int)*(int*)((char*)(((int)((int)((int)gCellGame)))) + 16640)) {
        if ((int)*(int*)((char*)(((int)((int)((int)gspCellGfx)))) + 90708) < (int)16) {
            FUN_00e51930((char*)t1011);
        }
    }
    t1085 = (int)((int)&v_l8);
    FUN_00e82130((int*)t1085);
    t1089 = (int)((int)&v_l4);
    FUN_00e82130((int*)t1089);
    return;
}

struct Corner_s00e6_dae0 : rw::math::fpu::Vector2Template<float, 0> {
    Corner_s00e6_dae0(float cornerX, float cornerY) { x = cornerX; y = cornerY; }
};
void MoveObstacle(int grid, int obstacle, const Corner_s00e6_dae0& vMin, const Corner_s00e6_dae0& vMax);   // 0x00bbc2f0

// @ 0x00e6dae0
static __declspec(noinline) void FUN_00e6dae0(cCell* c)
{
    if (c->mObstacle == -1)
        return;
    Vector3f center;
    float radius;
    FUN_00e6d790(c, &center, &radius);
    MoveObstacle(gspCellGame_s00e6_cbd0->mObstacleGrid, c->mObstacle,
                 Corner_s00e6_dae0(center.x - radius, center.y - radius),
                 Corner_s00e6_dae0(center.x + radius, center.y + radius));
}

// Stand-in caller: the cell update (0x00e7c8c0) that calls the helper above is in another file. A caller here keeps the
// file-local helper and its register argument.
void KeepFUN_00e6dae0(cCell** cells, int count)
{
    for (int i = 0; i < count; i++)
        FUN_00e6dae0(cells[i]);
}

// @ 0x00e6db70
void CellRecenterWorld(const Vector3f& newCenter, float scale)
{
    Vector3f center = newCenter;
    if (center.z * center.z + center.y * center.y + center.x * center.x > 1000000.0f)
        SnapToGrid(center, 1000.0f);
    else
        center = gCellWorldCenter_s00e6_db70;

    float invScale = 1.0f / scale;
    float worldScale = invScale;

    cCellEffectPositions* pEffects = gspCellGame_s00e6_db70->mpEffectPositions;
    for (int i = 0; i < 0x5dc; i++) {
        if (pEffects->mActive[i]) {
            Vector3f& p = pEffects->mPositions[i];
            p.x = (p.x - center.x) * invScale;
            p.y = (p.y - center.y) * invScale;
            p.z = (p.z - center.z) * invScale;
        }
    }
    CellRescaleEffects();

    TransformMsg msg;
    msg.mType = 4;
    msg.mFlags = 3;
    Matrix3_s00e6_db70 orient = gCellWorldOrient;
    msg.mOrient = orient;
    msg.mPosition = center + (gCellWorldCenter_s00e6_db70 - (gCellWorldCenter_s00e6_db70 * invScale) * orient);
    msg.mScale = invScale;

    int index = gspCellGame_s00e6_db70->mCells.Begin();
    for (cCell_s00e6_db70* pCell = (cCell_s00e6_db70*)gspCellGame_s00e6_db70->mCells.Next(&index); pCell; pCell = (cCell_s00e6_db70*)gspCellGame_s00e6_db70->mCells.Next(&index)) {
        Vector3f pos = (pCell->mPosition - center) * invScale;
        float radius = pCell->mRadius;
        pCell->mModifier.AccumulateScaled(*(const Modifier*)&msg);
        pCell->SetPosition(pos);
        pCell->SetRadius(radius * invScale);
        pCell->mVelocity *= invScale;
        float size = pCell->mSize * invScale;
        pCell->mSize = size;
        if (size != 0.0f) {
            float mass = GetCellScaleFactor(pCell->mType) * size * size;
            pCell->mMass = mass;
            pCell->mInvMass = 1.0f / mass;
        }
        CellUpdateSpeed(pCell);

        Vector3f boundsCenter;
        float boundsRadius;
        GetCellBounds(pCell, &boundsCenter, &boundsRadius);
        pCell->mEffect = FUN_00e868f0(pCell->mEffectGroup, &boundsCenter, boundsRadius, pCell->mHandle);
        if (pCell->mObstacle != -1) {
            Vector3f c;
            float r;
            GetCellBounds(pCell, &c, &r);
            Vector2 vMax(c.x + r, c.y + r);
            Vector2 vMin(c.x - r, c.y - r);
            MoveObstacle(gspCellGame_s00e6_db70->mObstacleGrid, pCell->mObstacle, &vMin, &vMax);
        }
        pCell->mTarget -= center;
        pCell->mTarget *= invScale;
        pCell->mGoal *= invScale;
    }

    for (int i = 0; i < (int)(gspCellGfx_s00e6_db70->mModifiersEnd - gspCellGfx_s00e6_db70->mModifiersBegin); i++)
        ((Modifier*)&gspCellGfx_s00e6_db70->mModifiersBegin[i])->AccumulateScaled(*(const Modifier*)&msg);
    gspCellGfx_s00e6_db70->mScale *= invScale;

    gspCellCamera->mPosition -= center;
    gspCellCamera->mPosition *= invScale;
    gspCellCamera->mTarget -= center;
    gspCellCamera->mTarget *= invScale;
    gspCellCamera->mOffset -= center;
    gspCellCamera->mOffset *= invScale;

    gspCellGame_s00e6_db70->mTileMap.clear();

    index = gspCellGame_s00e6_db70->mTiles.Begin();
    for (cBackgroundTile* pTile = (cBackgroundTile*)gspCellGame_s00e6_db70->mTiles.Next(&index); pTile;
         pTile = (cBackgroundTile*)gspCellGame_s00e6_db70->mTiles.Next(&index)) {
        float tileScale = 1.0f / ((kLevelSize_s00e6_db70[pTile->mLevel] / gspCellGame_s00e6_db70->mCellSize) *
            (GetLevelScale(pTile->mLevel - GetCellStage(gspCellGame_s00e6_db70->mpLevelInfo->mStage)->mLevel) * 0.85f));
        pTile->mX -= SseFloorToInt(tileScale * center.x);
        pTile->mY -= SseFloorToInt(center.y * tileScale);

        if (pTile->mpShape) {
            int level = pTile->mLevel;
            float levelSize = kLevelSize_s00e6_db70[level];
            float border = level * 0.0f;
            float x0 = pTile->mX * levelSize + border;
            float y0 = pTile->mY * levelSize + border;
            float x1 = (pTile->mX + 1) * levelSize - border;
            float y1 = (pTile->mY + 1) * levelSize - border;
            float s = 1.0f / (gspCellGame_s00e6_db70->mCellSize /
                (GetLevelScale(level - GetCellStage(gspCellGame_s00e6_db70->mpLevelInfo->mStage)->mLevel) * 0.85f));
            Vector3f vMin = Vector3f(x0, y0, 0.0f) * s;
            Vector3f vMax = Vector3f(x1, y1, 0.0f) * s;

            TransformMsg tileMsg;
            tileMsg.mOrient = gCellTileOrient;
            tileMsg.mPosition = (vMax + vMin) * 0.5f;
            tileMsg.mType = 4;
            tileMsg.mFlags = 2;
            tileMsg.mScale = vMax.x - vMin.x;
            pTile->mpShape->Transform(&tileMsg);
        }

        int key = ((((pTile->mLayer << 8) | (pTile->mLevel & 0xff)) << 8 | (pTile->mX & 0xff)) << 8) | (pTile->mY & 0xff);
        gspCellGame_s00e6_db70->mTileMap[key] = pTile->mHandle;
    }

    gspCellGame_s00e6_db70->mWorldScale *= worldScale;
}

void FUN_00e53660(int a, bool b);                                   // 0x00e53660
void FUN_00e50450(int* key, void* value);                          // 0x00e50450
extern const void* gEggkidArchetype;                               // 0x015a8434
// Notification/spawn record handed out by the +0x54 pool.
struct cSpawnRecord_s00e6e8c0 {
    int           mField00;
    int           mField04;
    unsigned char mField08;
    char          pad09[0x1c - 0x09];
    float         mTime;
    float         mDuration;
    int           mKind;
    int           mHandle;
    int           mField2c;
    int           mField30;
    int           mField34;
    int           mField38;
    int           mField3c;
    float         mField40;
    float         mField44;
    Vector3       mPosition;
    Vector3       mTarget;
    Quat          mRotation;
    int           mEffect;
    unsigned char mField74;
    char          pad75[3];
    int           mField78;
};
struct cLevelState_s00e6e8c0 { char pad00[0xb0]; int mField_b0; char padb4[8]; float mField_bc; };
struct CellStage_s00e6e8c0 {
    char pad0000[0x1c];
    cObjectPool mCells;                    // +0x001c
    char pad0038[0x54 - 0x38];
    cObjectPool mRecords;                  // +0x0054
    char pad0070[0x411c - 0x70];
    int mPlayerHandle;                     // +0x411c
    char pad4120[0x5190 - 0x4120];
    cLevelState_s00e6e8c0* mpLevelState;   // +0x5190
    int mSpawnHandle;                      // +0x5194
    int mSpawnHandle2;                     // +0x5198
    char pad519c[0x51b0 - 0x519c];
    int mField51b0;                        // +0x51b0
    int mField51b4;                        // +0x51b4
    char pad51b8[4];
    float mField51bc;                      // +0x51bc
};

// @ 0x00e6e8c0
void SP::sGotoCreature_Start(bool skip)
{
    cHandleRef ref;
    const SP::cCellGlobals* globals = (const SP::cCellGlobals*)SP::GlobalsGet(&ref);

    if (globals->endingMethod == 0 && !skip) {
        FUN_00e53660(2, true);
        *(unsigned char*)(gCellUI + 0x938) = 1;
        int mode = FUN_00e4fca0();
        if (mode == 1) {
            FUN_00e50450((int*)EA::Hash::FNV1_String8("Callout_CLG_Ending", 0x811c9dc5u, mode), 0);
            FUN_00e50450((int*)EA::Hash::FNV1_String8("Callout_CLG_TransitionButton", 0x811c9dc5u, 1), (void*)&gEggkidArchetype);
        } else if (FUN_00e4fca0() == 2) {
            FUN_00e50450((int*)SPIDFromName("Callout_CLG_Ending"), (void*)&gEggkidArchetype);
        }
        return;
    }

    int handle = ((CellStage_s00e6e8c0*)gCellGame)->mPlayerHandle;
    cObjectPool* cells = &((CellStage_s00e6e8c0*)gCellGame)->mCells;
    cCell_s00e6c780* cell = (cCell_s00e6c780*)cells->Get(handle);
    if (cell == 0)
        return;
    if (cell->mbHidden || cell->mbByte113 || cell->mbByte188)
        return;

    if (((CellStage_s00e6e8c0*)gCellGame)->mField51b4 == 3) {
        ((CellStage_s00e6e8c0*)gCellGame)->mField51bc = FUN_00e52b70();
        ((CellStage_s00e6e8c0*)gCellGame)->mpLevelState->mField_b0 = 3;
        ((CellStage_s00e6e8c0*)gCellGame)->mpLevelState->mField_bc = 5.0f;
        ((CellStage_s00e6e8c0*)gCellGame)->mField51b4 = -1;
        ((CellStage_s00e6e8c0*)gCellGame)->mField51b0 = 0;
    }

    ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"cell_ending", 0, 0, 0, 0, 0);

    int subjectHandle = ((CellStage_s00e6e8c0*)gCellGame)->mPlayerHandle;
    cObjectPool* cellPool = &((CellStage_s00e6e8c0*)gCellGame)->mCells;
    cCell_s00e6c780* subject = (cCell_s00e6c780*)cellPool->At(subjectHandle);
    float time = FUN_00e6d200((cCell*)subject, 0, 0x44, subject->mAnimState);

    cObjectPool* allocPool = &((CellStage_s00e6e8c0*)gCellGame)->mRecords;
    int slot = allocPool->Alloc();
    cObjectPool* recordPool = &((CellStage_s00e6e8c0*)gCellGame)->mRecords;
    cSpawnRecord_s00e6e8c0* rec = (cSpawnRecord_s00e6e8c0*)recordPool->At(slot);

    rec->mTime = time;
    rec->mDuration = time;
    rec->mKind = 0x2f;
    rec->mHandle = 0;
    rec->mField2c = 0;
    rec->mField30 = -1;
    rec->mField34 = -1;
    rec->mField38 = 0;
    rec->mField3c = 0;
    rec->mField40 = 0.0f;
    rec->mField44 = 0.0f;
    rec->mPosition = gCellWorldCenter;
    rec->mTarget = gCellWorldCenter;
    rec->mRotation = kQuatIdentity;
    rec->mEffect = 0;
    rec->mField74 = 0;
    rec->mField78 = 0;
    rec->mField04 = 0;
    rec->mField08 = 0;
    ((CellStage_s00e6e8c0*)gCellGame)->mSpawnHandle = slot;
    ((CellStage_s00e6e8c0*)gCellGame)->mSpawnHandle2 = slot;
    FUN_00e53c70(time, 0.0f);
}

extern const float gKOneSpawn;                                // 0x015a8438
extern const Vector3 gKSpawnPos;                              // 0x015a7d3c where a new cell starts
SP::cCellInteraction* FUN_00e56870();                                          // 0x00e56870 shows the size window

// Puts the cell at its starting place and plays its hatching from the ice.
// @ 0x00e5ec70
static __declspec(noinline) bool sCellSpawn44(int handle, float time)
{
    cCell* cell = (cCell*)gspCellGame->mCellPool.GetSafe(handle);
    if (!cell)
        return false;
    int tutorialMethod;
    {
        cHandleRef ref;
        tutorialMethod = ((const SP::cCellGlobals*)SP::GlobalsGet(&ref))->tutorialMethod;
    }
    if (tutorialMethod == 0) {
        void* const shown = gspCellGame->mInteractions.GetSafe(g_16b3c10);
        if (gKOneSpawn > time && shown == 0)
            FUN_00e56870();
    }
    cell->mFlag178 = 1;
    cell->mFlag17c = 1;
    cell->mFlag17b = 1;
    cell->mState0 = 0x2c;
    cell->mFlag1ac = 0;
    SP::sCellSetPosition(*(SP::cSPCell*)cell, *(const cSPVector3*)&gKSpawnPos);
    return true;
}

// Puts the cell at its starting place and plays its hatching from the egg.
// @ 0x00e5ec10
static __declspec(noinline) bool sCellBeginSpawn(int handle)
{
    cCell* cell = (cCell*)gspCellGame->mCellPool.GetSafe(handle);
    if (!cell)
        return false;
    gspCellGame->mbField_51db = 1;
    cell->mFlag178 = 1;
    cell->mFlag17c = 1;
    cell->mFlag17b = 1;
    cell->mState0 = 0x2b;
    cell->mFlag1ac = 0;
    SP::sCellSetPosition(*(SP::cSPCell*)cell, *(const cSPVector3*)&gKSpawnPos);
    return true;
}

// Starts the interaction that hatches the cell from the ice, with its effect.
// @ 0x00e6ecb0
static __declspec(noinline) void sHatchFromIce_Start(cCell* cell)
{
    const u32 key = EA::Hash::FNV1_String8("cell_hatch_ice", 0x811c9dc5u, 1);
    EA::Swarm::cIVisualEffect* effect = (EA::Swarm::cIVisualEffect*)FUN_00e66840((int)cell, key);
    effect->AddRef();

    ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CLG_intro", 0, 0, 0, 0, 0);

    const int id = cell->mHandle;
    cObjectPool& cells = *(cObjectPool*)&gspCellGame->mCellPool;
    cCell* subject = (cCell*)cells.At(id);
    const float time = FUN_00e6d200(subject, 0, 0x2c, subject->mState1);

    const int handle = cell->mHandle;
    const int slot = ((cObjectPool*)&gspCellGame->mInteractions)->Alloc();
    cObjectPool& interactions = *(cObjectPool*)&gspCellGame->mInteractions;
    SP::cCellInteraction* p = (SP::cCellInteraction*)interactions.At(slot);
    p->endTimer = time;
    p->durationTotal = time;
    p->idCell1 = handle;
    p->type = SP::I_HATCH_EGG;
    p->idCell2 = 0;
    p->param1 = 0;
    p->param2 = 0;
    p->fparam1 = 0.0f;
    p->fparam2 = 0.0f;
    p->cell1Part = -1;
    p->cell2Part = -1;
    p->vparam1 = *(const cSPVector3*)&gCellWorldCenter;
    p->vparam2 = *(const cSPVector3*)&gCellWorldCenter;
    p->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    p->pparam1 = effect;
    p->bparam1 = false;
    p->uparam1 = 0;
    p->contact = 0;
    p->contactFired = false;

    gspCellGame->mDeathInteraction = slot;
    sCellSpawn44(cell->mHandle, time);
}

// Starts the interaction that hatches the cell from the egg, with its effect.
// @ 0x00e6eb60
static __declspec(noinline) void sHatchFromEgg_Start(cCell* cell)
{
    EA::Swarm::cIVisualEffect* effect = (EA::Swarm::cIVisualEffect*)
        FUN_00e66840((int)cell, EA::Hash::FNV1_String8("cell_egg_L0_autohatch", 0x811c9dc5u, 1));
    effect->AddRef();

    const u32 id = cell->mHandle;
    cObjectPool* cells = (cObjectPool*)&gspCellGame->mCellPool;
    cCell* subject = (cCell*)cells->At(id);
    const float time = FUN_00e6d200(subject, 0, 0x2b, subject->mState1);

    const u32 handle = cell->mHandle;
    const int slot = ((cObjectPool*)&gspCellGame->mInteractions)->Alloc();
    cObjectPool& interactions = *(cObjectPool*)&gspCellGame->mInteractions;
    SP::cCellInteraction* p = (SP::cCellInteraction*)interactions.At(slot);
    p->endTimer = time;
    p->durationTotal = time;
    p->idCell1 = handle;
    p->type = SP::I_PLAYER_DEATH;
    p->idCell2 = 0;
    p->param1 = 0;
    p->param2 = 0;
    p->fparam1 = 0.0f;
    p->fparam2 = 0.0f;
    p->cell1Part = -1;
    p->cell2Part = -1;
    p->vparam1 = *(const cSPVector3*)&gCellWorldCenter;
    p->vparam2 = *(const cSPVector3*)&gCellWorldCenter;
    p->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    p->pparam1 = effect;
    p->bparam1 = false;
    p->uparam1 = 0;
    p->contact = 0;
    p->contactFired = false;

    ((Screen*)SP::TribeRelationshipManager())->setModal(1);
    *(uint8_t*)(gCellUI + 0x936) = 1;
    gspCellGame->mDeathInteraction = slot;
    sCellBeginSpawn(cell->mHandle);
}

// The game's own callers are not in this file yet; these keep the two functions above, with the cell in a register.
void sHatchFromIce_Begin(cCell* cell) { sHatchFromIce_Start(cell); }
void sHatchFromEgg_Begin(cCell* cell) { sHatchFromEgg_Start(cell); }

extern const float g_13eba80;                                 // 0x013eba80, trimmed from the command duration
float FUN_00e6d200(struct cCell* a, int b, int c, int d);     // 0x00e6d200
static int AddCellEvent(int p1, float p2, int p3, int p4, int p5, int p6, int p7, int p8, float p9, float p10,
                 float* p11, float* p12, float* p13, int p14, uint8_t p15, int p16);   // 0x00e51ee0

// @ 0x00e6ee10
__declspec(noinline) void CellStartTurn(Cell_s00e6_e8c0* self)
{
    if (self->mState != 0)
        return;

    Vector3 facing;
    CellFacing(&facing, self);

    int idx = self->mIndex;
    cObjectPool* cells = (cObjectPool*)(gCellGame + 0x1c);
    Cell_s00e6_e8c0* cell = (Cell_s00e6_e8c0*)cells->At(idx);
    float t = FUN_00e6d200((struct cCell*)cell, 0, 0x2f, cell->mParam1b0);

    AddCellEvent(0x22, t - g_13eba80, self->mIndex, 0, -1, -1, 0, 0,
                 0.0f, 0.0f, (float*)&facing, 0, (float*)self->mQuat, 0, 0, 0);
    SP::sCellOrientToward(self->mIndex, *(const cSPVector3*)&facing, *(const cSPQuaternion*)self->mQuat, t, t);
}

// @ 0x00e6eec0
static void StepCell(Cell_s00e6_e8c0* self, float a1, float a2, float a3, unsigned flags, int mode)
{
    struct VOps {
        static __forceinline void ScaleInPlace(Vector3& v, float s) {
            float vx = *(const volatile float*)&v.x;
            double sd = s;
            v.x = (float)(vx * sd);
            v.y = (float)(v.y * sd);
            v.z = (float)(v.z * sd);
        }
        static __forceinline float ScaleAndLen(Vector3& v, float s) {
            float vx = v.x;
            double sd = s;
            _ReadWriteBarrier();
            double nx = vx * sd;
            v.x = (float)nx;
            double ny = v.y * sd;
            v.y = (float)ny;
            double nz = v.z * sd;
            v.z = (float)nz;
            double nx2 = nx * nx;
            _ReadWriteBarrier();
            return sqrtf((float)((nx2 + nz * nz) + ny * ny));
        }
        static __forceinline void ScaleCopy(Vector3& v, float s) {
            const float ox = v.x;
            const float oy = v.y;
            const float oz = v.z;
            _ReadWriteBarrier();
            v.x = ox * s;
            v.y = oy * s;
            v.z = oz * s;
        }
        static __forceinline void AddInPlace(Vector3& a, Vector3 b) { a.x = a.x + b.x; a.y = b.y + a.y; a.z = b.z + a.z; }
        static __forceinline float DivF(float a, float b) {
            return (float)((double)a / (double)b);
        }
    };
    typedef bool (__cdecl* SteerBFn)(const Vector3*, const Vector3*, Vector3*, const Vector3*,
                                     float, float, float, bool, float, Vector3*);
    Vector3 v;                       // per-step delta; later reused as the steering vector
    CellDelta(&v, self);
    VOps::AddInPlace(self->mAccum, v);
    _ReadWriteBarrier();
    if (self->mDone)
        return;

    const Vector3* target = &self->mTarget;
    const Vector3* pos = &self->mPos;
    double ddx = (double)pos->x - target->x;
    double ddy = (double)pos->y - target->y;
    double ddz = (double)pos->z - target->z;
    double ddx2 = ddx * ddx;
    _ReadWriteBarrier();
    double dist = sqrt((ddx2 + ddz * ddz) + ddy * ddy);
    if ((float)dist < 0.5f) {
        self->mDone = 1;
        return;
    }

    float speed = CellSpeedFactor(self, flags, (float)dist);
    a2 = (float)((double)a2 / CellLevelRatio((int)self));
    a2 = (!self->mHasPath ? 0.5f : 1.0f) * a2;
    if (self->mIndex != gspCellGame_s00e6_e8c0->mAvatarCellIndex) {
        cHandleRef h;
        CellScales* sc = GetCellScales(&h);
        a2 = sc->f48 * a2;
        if (flags & 8)
            speed = sc->f50 * speed;
        else if (flags & 1)
            speed = sc->f50 * speed;
        else if (flags & 2)
            speed = sc->f54 * speed;
        else if (flags & 4)
            speed = sc->f4c * speed;
        int src = SP_sGetSourceLevel(0, gspCellGame_s00e6_e8c0->mpLevelInfo->mLevel);
        float ratio = VOps::DivF(kLevelSize[self->mLevel], kLevelSize[src]);
        speed = CellScaleById(0x1106a9e2, ratio) * speed;
    }
    speed = speed * a3;

    if (self->mState == 0 || self->mState == 0x28 || !(1.5258789e-05f > CellTurnLimit((SomeObj*)self))) {
        float angle = SP::sCellRayAngle((cCell*)self);
        static float sQuarter = kQuarterPi;
        float absAngle = (float)fabs(angle);
        if (absAngle > kPi - sQuarter && (flags & 2)) {
            CellStartTurn(self);
        } else {
            static float sEighth = kQuarterPi * 0.5f;
            if (absAngle > sEighth) {
                mode = 3;
                if (!(angle > 0.0f))
                    mode = 4;
            }
            CellApplyTurn(self, speed, a1);
        }
    }

    if (self->mSuppressed == 1)
        return;

    bool pickMode = false;
    switch (self->mState) {
    case SP::ANIM_IDLE:
    case SP::ANIM_MOVE:
    case SP::ANIM_PICKUP:
        pickMode = true;
        break;
    case SP::ANIM_POISON_SPEW:
        if (self->mIndex == gspCellGame_s00e6_e8c0->mAvatarCellIndex)
            pickMode = true;
        break;
    }
    if (pickMode) {
        switch (mode) {
        case 3: self->mState = 0x32; break;
        case 4: self->mState = 0x33; break;
        case 1: self->mState = 0x14; break;
        case 2: self->mState = 0x13; break;
        case 0: self->mState = CellCanTurn(self, a1) ? 0x30 : 0x12; break;
        }
    }

    float scale = CellTurnLimit((SomeObj*)self);
    struct { Vector3 a, b; } tmp;
    if (flags & 8) {
        CellSteerA(target, &self->mHeading, pos, a2, a1, &v);
        const Vector3* p = SP::normalized_safe(&tmp.a, &v);
        const Vector3* q = CellFacing(&tmp.b, self);
        float dot = q->z * p->z + q->y * p->y + q->x * p->x;
        if ((float)fabs(dot) < 0.9f)
            v = kFallbackDir;
        self->mTurnDistance = VOps::ScaleAndLen(v, scale);
    } else if (flags & 4) {
        float s = CellSteerRateB((int)self);
        if (!((SteerBFn)&CellSteerB)(CellFacing(&tmp.b, self), target, &self->mHeading, pos, a2, s, a3,
                                     (flags & 2) == 2, a1, &v)) {
            int st = self->mState;
            if (st == 0x13 || st == 0x14 || st == 0x12 || st == 0x30)
                self->mState = 0;
        }
        VOps::ScaleInPlace(v, scale);
        float dot = Dot3(SP::normalized_safe(&tmp.a, &self->mHeading), SP::normalized_safe(&tmp.b, &v));
        double vx2 = (double)v.x * v.x;
        _ReadWriteBarrier();
        self->mTurnRateB = (float)(sqrt((vx2 + (double)v.z * v.z) + (double)v.y * v.y) * dot)
                           + 1.5258789e-05f;
    } else if ((flags & 1) == 0) {
        if (flags & 2) {
            CellSteerC(CellFacing(&tmp.b, self), target, &self->mHeading, pos, a2, CellSteerRateC(self), a3, 1, a1, &v);
            self->mTurnRateC = VOps::ScaleAndLen(v, scale) + 1.5258789e-05f;
        }
    } else {
        CellSteerC(CellFacing(&tmp.b, self), target, &self->mHeading, pos, a2, 1.0f, a3, 0, a1, &v);
        self->mTurnDistance = VOps::ScaleAndLen(v, scale) + 1.5258789e-05f;
    }

    VOps::ScaleCopy(v, self->mVelocityScale);
    CellMove(self, &v);}

namespace SP {
struct cCellRangeGame_00e5f8c0 {                                            // the cell game, by the members the range test uses
    char mPad0000[0x40fc];
    int mPlayerEffects;                                                     // +0x40fc
    char mPad4100[0x514c - 0x4100];
    float mLevelScale;                                                      // +0x514c
    char mPad5150[0x5190 - 0x5150];
    struct LevelInfo { char mPad00[0x1c]; int mField1c; }* mpLevelInfo;     // +0x5190
};
// Whether a cell has left the grid of active blocks. A cell of a level below the current ones is slowed down instead,
// and one that another object still holds stays.
// @ 0x00e5f8c0
bool sCellIsOutOfRange(cCell* pCell)
{
    const int level = pCell->mSourceLevel;
    if (level == -1)
        return false;
    cCellRangeGame_00e5f8c0* const pGame = (cCellRangeGame_00e5f8c0*)gspCellGame;
    int unused;   // the first argument's register is left as it is
    if (level + 1 < SP_sGetSourceLevel(unused, pGame->mpLevelInfo->mField1c)) {
        pCell->mScaleSpeed = 0.0f;
        pCell->mScaleSpeedMax = 0.0006f;
        return false;
    }
    if (CellsPool().GetSafe((int)pCell->mHolder))
        return false;

    cBlockRef block;
    const cCellRangeGame_00e5f8c0* const pNow = (const cCellRangeGame_00e5f8c0*)gspCellGame;
    block.mFlags = pCell->mEffectGroup != pNow->mPlayerEffects;
    const int blockLevel = pCell->mSourceLevel;
    block.mIdx = blockLevel;
    const float& scale = (kLevelSize[blockLevel] / pNow->mLevelScale) * (sGetBoxSizeMultiplier2(blockLevel, block.mFlags) * 0.85f);
    const float perBlock = 1.0f / scale;
    block.mX = SseFloorToInt(pCell->mPosition.x * perBlock);
    block.mY = SseFloorToInt(pCell->mPosition.y * perBlock);
    return !sBlockIsInRange((const cBlockKey*)&block);
}
}

// ---- per-mode cell steering, 0x00e6f850..0x00e702d0 (from s00e6f850)
// The retail offsets these functions use differ from SP/cSPCell.h, so they read the cell through their own view.
struct Cell_s00e6f850 {
    int   mIndex;                             // +0x00
    unsigned char mDone;                      // +0x04
    char  pad05[3];
    float mPosA;                              // +0x08
    float mPosB;                              // +0x0c
    float mPosC;                              // +0x10
    float mQuat[4];                           // +0x14..+0x20
    char  pad24[0x4c - 0x24];
    float mX;                                 // +0x4c (position)
    float mY;                                 // +0x50
    float mZ;                                 // +0x54
    float mScale;                             // +0x58
    char  pad5c[0x108 - 0x5c];
    uint32_t mRecordKey;                      // +0x108
    char  pad10c[0x174 - 0x10c];
    int   field174;                           // +0x174
    char  pad178[0x1c4 - 0x178];
    float mAccumX;                            // +0x1c4
    float mAccumY;                            // +0x1c8
    float mAccumZ;                            // +0x1cc
    char  pad1d0[0x1e4 - 0x1d0];
    int   mState1e4;                          // +0x1e4 (mode selector)
    int   mHandle1e8;                         // +0x1e8 (chase target handle)
    float mTimer1ec;                          // +0x1ec
    char  pad1f0[0x1f8 - 0x1f0];
    float mTimer1f8;                          // +0x1f8
    float mAnchorX;                           // +0x1fc (the spot the cell stays around)
    float mAnchorY;                           // +0x200
    float mAnchorZ;                           // +0x204
    char  pad208[0x23c - 0x208];
    float mWanderTimer;                       // +0x23c
    char  pad240[0x358 - 0x240];
    int   mLevel;                             // +0x358
    int   mSrcLevel;                          // +0x35c
};
struct LevelInfo_s00e6f850 {
    char pad0[0x7c];
    int  mMode;                               // +0x7c (view selector)
};
struct Game_s00e6f850 {                       // gCellGame
    char pad0[0x1c];
    cObjectPool mCells;                       // +0x1c
    char pad38[0x40fc - 0x38];
    void* mpWorld;                            // +0x40fc collision world for collectCylinder
    char pad4100[0x411c - 0x4100];
    int mAvatarCellIndex;                     // +0x411c
    char pad4120[0x5190 - 0x4120];
    LevelInfo_s00e6f850* mpLevelInfo;         // +0x5190
};
#define gGame_s00e6f850 (*(Game_s00e6f850**)&gCellGame)

extern "C" unsigned FUN_00e56e50(int want, int slot, int srcLevel, float* pos, float radius);   // 0x00e56e50
extern "C" bool FUN_00e56dc0(int* ids, int count, int skip, unsigned char flag);                // 0x00e56dc0
int collectCylinder(EffTree* t, const float* a, const float* b, float r1, float r2, void** out, int max);   // 0x00e87360
// noalias is a hint inferred from the order of retail's code; the generator state it changes is not read here.
__declspec(noalias) rw::math::fpu::Vector3Template<float, 0>* RandomDirection3(rw::math::fpu::Vector3Template<float, 0>* out);   // 0x00b7e560
struct cVec3 {
    float x, y, z;
    cVec3() {}
    cVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct cQuat {
    float x, y, z, w;
    cQuat() {}
    cQuat(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    cQuat(const cQuat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    cQuat& operator=(const cQuat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
namespace mig59acb0 { namespace port59aed0 { __declspec(noalias) cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
extern "C" const float g_13eb8a0;             // 0x013eb8a0  0.25f
typedef void (__cdecl *RouteToPosFn_s00e6f850)(Cell_s00e6f850* cell, const float* pos, float dt, float speed, float turn,
                                              uint32_t hash, int mode, unsigned char last);
typedef void (__cdecl *RouteToCellFn_s00e6f850)(Cell_s00e6f850* cell, uint32_t handle, float dt, float speed, float turn,
                                               uint32_t hash, int mode, unsigned char last);

struct Direction_s00e6f850 {
    float x, y, z;
    Direction_s00e6f850() {}
    Direction_s00e6f850(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
static inline Direction_s00e6f850 operator-(const Direction_s00e6f850& a, const Direction_s00e6f850& b) { return Direction_s00e6f850(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Direction_s00e6f850 operator*(float s, const Direction_s00e6f850& v) { return Direction_s00e6f850(s * v.x, s * v.y, s * v.z); }
static inline Direction_s00e6f850 operator*(const Direction_s00e6f850& v, float s) { return Direction_s00e6f850(v.x * s, v.y * s, v.z * s); }
static inline float LengthSquared_s00e6f850(const Direction_s00e6f850& v)
{
    float sum = v.y * v.y;
    sum += v.x * v.x;
    sum += v.z * v.z;
    return sum;
}

// @ 0x00e6f850
void FUN_00e6f850(Cell_s00e6f850* cell, const float* p, float speed, float turn, uint32_t hash, int last,
                  float dt)
{
    const Direction_s00e6f850& from = *(const Direction_s00e6f850*)p;
    const Direction_s00e6f850& position = *(const Direction_s00e6f850*)&cell->mX;
    Direction_s00e6f850 dir;
    dir.y = from.y - cell->mY;
    dir.x = from.x - cell->mX;
    dir.z = from.z - cell->mZ;
    float inv = 1.0f / sqrtf(LengthSquared_s00e6f850(dir) + 1e-8f);
    Direction_s00e6f850 result = position - inv * dir * 10.0f;
    float target[3] = { result.x, result.y, result.z };
    ((RouteToPosFn_s00e6f850)FUN_00e6f660)(cell, target, dt, speed, turn, hash, 2, (unsigned char)last);
}

// @ 0x00e6f940
void FUN_00e6f940(Cell_s00e6f850* cell, uint32_t handle, float speed, float turn, uint32_t hash, int last,
                  float dt)
{
    cObjectPool& cells = gGame_s00e6f850->mCells;
    Cell_s00e6f850* other = (Cell_s00e6f850*)cells.At((int)handle);
    FUN_00e6f850(cell, &other->mX, speed, turn, hash, last, dt);
}

static inline const int& Max_s00e6f850(const int& a, const int& b) { return a < b ? b : a; }
static inline const int& Min_s00e6f850(const int& a, const int& b) { return b < a ? b : a; }
inline cObjectPool& Cells_s00e6f850() { return gGame_s00e6f850->mCells; }
// The body of 0x00e6f800, inlined.
inline void RouteTowardCell_s00e6f850(Cell_s00e6f850* cell, int target, float dt, float speed, float turn, uint32_t hash,
                                      int mode, unsigned char last)
{
    Cell_s00e6f850* other = (Cell_s00e6f850*)Cells_s00e6f850().At(target);
    ((RouteToPosFn_s00e6f850)FUN_00e6f660)(cell, &other->mX, dt, speed, turn, hash, mode, last);
}
struct ScaledVec_s00e6f850 {
    float x, y, z;
    ScaledVec_s00e6f850() {}
    ScaledVec_s00e6f850(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    ScaledVec_s00e6f850& operator=(const ScaledVec_s00e6f850& o) { x = o.x; y = o.y; z = o.z; return *this; }
    ScaledVec_s00e6f850& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    ScaledVec_s00e6f850 operator+(const ScaledVec_s00e6f850& v) const { return ScaledVec_s00e6f850(v.x + x, y + v.y, z + v.z); }
};

// A macro, not an inline function: cl then evaluates each call in its argument position, as retail did.
#define AIData_s00e6f850(data) ((SP::cAIData*)FUN_00e52910_00e52910((int)(data)))

// @ 0x00e6f990
extern "C" void FUN_00e6f990(int cellPointer, float dt)
{
    Cell_s00e6f850* cell = (Cell_s00e6f850*)cellPointer;
    cHandleRef ref;
    SP::cSPCellData* data = (SP::cSPCellData*)FUN_00e4cc40(cell->mRecordKey, &ref);

    SP::cAIData* view;
    switch (gGame_s00e6f850->mpLevelInfo->mMode) {
    case 0:
        view = &data->ai_easy;
        if (view->type == -1)
            view = &data->ai;
        break;
    case 2:
        view = &data->ai_hard;
        if (view->type == -1)
            view = &data->ai;
        break;
    case 1:
        view = &data->ai;
        break;
    default:
        view = &data->ai;
        break;
    }

    int lvl = cell->mLevel - 1;
    int sel = Min_s00e6f850(Max_s00e6f850(lvl, 0), 0x13);
    unsigned idx = FUN_00e56e50(3, sel, cell->mSrcLevel, &cell->mX, view->awarenessRadius);
    if (idx != 0) {
        RouteTowardCell_s00e6f850(cell, (int)idx, dt, AIData_s00e6f850(data)->speed, AIData_s00e6f850(data)->turnFactor,
                                  FUN_00e67c40((int)cell, (int)data), 0, AIData_s00e6f850(data)->axialMovement);
        return;
    }

    int avatar = gGame_s00e6f850->mAvatarCellIndex;
    Cell_s00e6f850* av = (Cell_s00e6f850*)Cells_s00e6f850().Get(avatar);
    if (av) {
        ScaledVec_s00e6f850 pos;
        FUN_00e5eb20_f(&pos.x, (int)av);
        float s = av->mScale;
        pos *= s;
        pos *= 2.0f;
        pos = pos + *(const ScaledVec_s00e6f850*)&av->mX;
        ((RouteToPosFn_s00e6f850)FUN_00e6f660)(cell, &pos.x, dt,
                     AIData_s00e6f850(data)->speed, AIData_s00e6f850(data)->turnFactor,
                     FUN_00e67c40((int)cell, (int)data), 0, AIData_s00e6f850(data)->axialMovement);
    }
}

// @ 0x00e6fbb0
extern "C" void FUN_00e6fbb0(int cellPointer, float dt)
{
    Cell_s00e6f850* cell = (Cell_s00e6f850*)cellPointer;
    cHandleRef ref;
    SP::cSPCellData* data = (SP::cSPCellData*)FUN_00e4cc40(cell->mRecordKey, &ref);

    if (cell->mState1e4 != 1) {
        StepCell((Cell_s00e6_e8c0*)cell, dt, AIData_s00e6f850(data)->speed, AIData_s00e6f850(data)->turnFactor,
                 FUN_00e67c40((int)cell, (int)data), 0);
        return;
    }

    int lvl = cell->mLevel + 1;
    int sel = Min_s00e6f850(Max_s00e6f850(lvl, 0), 0x13);
    SP::cAIData* view = AIData_s00e6f850(data);
    unsigned idx = FUN_00e56e50(3, sel, cell->mSrcLevel, &cell->mX, view->awarenessRadius);
    if (idx != 0) {
        ((RouteToCellFn_s00e6f850)FUN_00e6f800)(cell, idx, dt,
                     AIData_s00e6f850(data)->speed, AIData_s00e6f850(data)->turnFactor,
                     FUN_00e67c40((int)cell, (int)data), 0, AIData_s00e6f850(data)->axialMovement);
    }
}

// @ 0x00e6fce0
extern "C" void FUN_00e6fce0(int cellPointer, float dt)
{
    Cell_s00e6f850* cell = (Cell_s00e6f850*)cellPointer;
    if (0.0f >= cell->mTimer1f8)
        return;

    cHandleRef ref;
    SP::cSPCellData* data = (SP::cSPCellData*)FUN_00e4cc40(cell->mRecordKey, &ref);
    cell->mTimer1f8 = cell->mTimer1f8 - dt;
    StepCell((Cell_s00e6_e8c0*)cell, dt, AIData_s00e6f850(data)->speed, AIData_s00e6f850(data)->turnFactor,
                 FUN_00e67c40((int)cell, (int)data), 0);
}

extern const float g_15a8540;                 // 0x015a8540  20.0f, the anchor's radius
extern const float g_15a8544;                 // 0x015a8544  5.0f, the avatar's radius
inline float LengthSquared_00e6fd70(ScaledVec_s00e6f850 v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline bool IsWithin_00e6fd70(const ScaledVec_s00e6f850& a, const ScaledVec_s00e6f850& b, float radius)
{
    return LengthSquared_00e6fd70(ScaledVec_s00e6f850(a.x - b.x, a.y - b.y, a.z - b.z)) <= radius * radius;
}

// @ 0x00e6fd70
// Follow the avatar while it is near this cell or near the cell's anchor, otherwise return to the anchor.
extern "C" void FUN_00e6fd70(int cellPointer, float dt)
{
    Cell_s00e6f850* cell = (Cell_s00e6f850*)cellPointer;
    cHandleRef ref;
    SP::cSPCellData* data = (SP::cSPCellData*)FUN_00e4cc40(cell->mRecordKey, &ref);

    int avatar = gGame_s00e6f850->mAvatarCellIndex;
    Cell_s00e6f850* av = (Cell_s00e6f850*)Cells_s00e6f850().Get(avatar);
    if (av && (IsWithin_00e6fd70((const ScaledVec_s00e6f850&)cell->mX, (const ScaledVec_s00e6f850&)av->mX, g_15a8544)
               || IsWithin_00e6fd70((const ScaledVec_s00e6f850&)av->mX, (const ScaledVec_s00e6f850&)cell->mAnchorX, g_15a8540))) {
        RouteTowardCell_s00e6f850(cell, av->mIndex, dt, AIData_s00e6f850(data)->speed, AIData_s00e6f850(data)->turnFactor,
                                  FUN_00e67c40((int)cell, (int)data), 0, AIData_s00e6f850(data)->axialMovement);
        return;
    }

    ((RouteToPosFn_s00e6f850)FUN_00e6f660)(cell, &cell->mAnchorX, dt,
                 AIData_s00e6f850(data)->speed, AIData_s00e6f850(data)->turnFactor,
                 FUN_00e67c40((int)cell, (int)data), 0, AIData_s00e6f850(data)->axialMovement);
}

// ---- 0x00e6ff60
inline cSPVector3 Scaled_s00e6f850(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline Vector3 Sum_s00e6f850(const cSPVector3& a, const cSPVector3& b)
{
    Vector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
inline Vector3 Negated_s00e6f850(cSPVector3 v)
{
    Vector3 negated;
    negated.x = -v.x;
    negated.y = -v.y;
    negated.z = -v.z;
    return negated;
}
inline Vector3 NormalizedSafe_s00e6f850(cSPVector3 v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z) + 1e-8f);
    Vector3 unit;
    unit.x = v.x * inverse;
    unit.y = v.y * inverse;
    unit.z = v.z * inverse;
    return unit;
}

// @ 0x00e6ff60
void FUN_00e6ff60(Cell_s00e6f850* cell, float speed, float turn, uint32_t hash, unsigned char flag, float dt)
{
    if ((cell->mWanderTimer -= dt) > 0.0f) {
        StepCell((Cell_s00e6_e8c0*)cell, dt, speed, turn, hash, 0);
        return;
    }

    double r = SP::sMathRandom.RandomDoubleUniform() * 0.0625;
    if (r >= 0.0625)
        r = 0.0625;
    else if (r < 0.0)
        r = 0.0;
    cell->mWanderTimer = (float)(r + g_13eb8a0);

    // straight ahead first
    cSPVector3 direction = Negated_s00e6f850((const cSPVector3&)gCellAxisY);
    const cSPVector3& ahead = (const cSPVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)direction, (const cQuat&)cell->mQuat);
    direction.x = ahead.x;
    direction.y = ahead.y;
    direction.z = 0.0f;

    int ids[0x200];
    int count = collectCylinder((EffTree*)gGame_s00e6f850->mpWorld, &cell->mX, (const float*)&direction, 1.5f, cell->mScale, (void**)ids, 0x200);
    int tries = 0;
    while (count > 1 && tries < 10 && !FUN_00e56dc0(ids, count, gGame_s00e6f850->mAvatarCellIndex, flag)) {
        // something is in the way: try a random direction
        cSPVector3 random;
        RandomDirection3((Vector3*)&random);
        random.z = 0.0f;
        const cSPVector3 unit = (const cSPVector3&)NormalizedSafe_s00e6f850(random);
        random = unit;
        direction = random;
        count = collectCylinder((EffTree*)gGame_s00e6f850->mpWorld, &cell->mX, (const float*)&direction, 1.5f, cell->mScale, (void**)ids, 0x200);
        ++tries;
    }

    if (tries == 10) {
        (Vector3&)cell->mPosA = (const Vector3&)cell->mX;
        cell->mDone = 1;
    } else {
        if (cell->field174 == 0) {
            const cSPVector3 facing = Negated_s00e6f850(direction);
            cQuat orientation;
            (rw::math::fpu::QuaternionTemplate<float, 0>&)cell->mQuat = *(const rw::math::fpu::QuaternionTemplate<float, 0>*)QuaternionFromFacingAndUp_0069b600((float*)&orientation, (const float*)&facing, gCellAxisZ);
        }
        const cSPVector3 target = Sum_s00e6f850((const cSPVector3&)cell->mX, Scaled_s00e6f850(direction, 10.0f));
        cell->mPosA = target.x;
        cell->mPosB = target.y;
        cell->mPosC = target.z;
        cell->mDone = 0;
    }
    StepCell((Cell_s00e6_e8c0*)cell, dt, speed, turn, hash, 0);
}

// ---- 0x00e702d0
// The vector class of the chase helper: operators return by value, the delta carries the user copy constructor.
struct Vec3_s00e6f850 {
    float x, y, z;
    Vec3_s00e6f850() {}
    Vec3_s00e6f850(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vec3_s00e6f850& operator+=(const Vec3_s00e6f850& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct Delta_s00e6f850 : Vec3_s00e6f850 {
    Delta_s00e6f850(const Vec3_s00e6f850& v) { x = v.x; y = v.y; z = v.z; }
    Delta_s00e6f850(const Delta_s00e6f850& v) { x = v.x; y = v.y; z = v.z; }
};
struct Vec3Pod_s00e6f850 { float x, y, z; };
inline Vec3_s00e6f850 operator-(const Vec3_s00e6f850& a, const Vec3_s00e6f850& b) { return Vec3_s00e6f850(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3_s00e6f850 Scale_s00e6f850(const Vec3_s00e6f850& v, float s) { return Vec3_s00e6f850(v.x * s, v.y * s, v.z * s); }
inline Vec3_s00e6f850 Divide_s00e6f850(const Vec3_s00e6f850& v, float s) { return Scale_s00e6f850(v, 1.0f / s); }
inline float SquaredLength_s00e6f850(const Vec3_s00e6f850& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
typedef Vec3_s00e6f850 (__cdecl *NormalizeFn_s00e6f850)(const Vec3_s00e6f850& v);
inline Cell_s00e6f850* CellAtRef_s00e6f850(int index) { cObjectPool& cells = gGame_s00e6f850->mCells; return (Cell_s00e6f850*)cells.Get(index); }

namespace SP {
// @ 0x00e702d0
void sUpdateCellAIChomp(int cellPointer, int other, float dt)
{
    Cell_s00e6f850* cell = (Cell_s00e6f850*)cellPointer;
    if (cell->mTimer1ec > 0.0f) {
        cell->mTimer1ec -= dt;
        return;
    }

    Cell_s00e6f850* target = CellAtRef_s00e6f850(cell->mHandle1e8);
    if (!target)
        return;

    float dist = ((const Vec3_s00e6f850&)cell->mX - (const Vec3_s00e6f850&)target->mX).Length();
    if (dist > 0.2f) {
        (Vec3Pod_s00e6f850&)cell->mPosA = (const Vec3Pod_s00e6f850&)target->mX;
        cell->mDone = 0;
        StepCell((Cell_s00e6_e8c0*)cell, dt, 1.5f, 1.0f, FUN_00e67c40((int)cell, other), 0);
        return;
    }

    Cell_s00e6f850* av = CellAtRef_s00e6f850(gGame_s00e6f850->mAvatarCellIndex);
    if (av) {
        Delta_s00e6f850 delta((const Vec3_s00e6f850&)av->mX - (const Vec3_s00e6f850&)cell->mX);
        if (!(SquaredLength_s00e6f850(delta) > 36.0f)) {
            cell->mDone = 1;
            (Vec3_s00e6f850&)cell->mAccumX += Divide_s00e6f850(Scale_s00e6f850(((NormalizeFn_s00e6f850)Vector3_Normalize)(delta), 6.0f), dt);
            cell->mTimer1ec = 1.0f;
        }
    }
}
}

// ---- 0x00e70650
static __forceinline float SquaredLength(const cSPVector3& v)
{
    float sum = v.y * v.y;
    sum += v.x * v.x;
    sum += v.z * v.z;
    return sum;
}
static __forceinline cSPVector3 UnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(SquaredLength(v));
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
static __forceinline cSPVector3 Negated(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// ---- 0x00e704b0
static inline cSPVector3 OrbitScaled(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static inline rw::math::fpu::Vector3Template<float, 0> OrbitSum(const cSPVector3& a, const cSPVector3& b)
{
    rw::math::fpu::Vector3Template<float, 0> sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
// Retail loads all three components of `a` first: a copy.
static inline cSPVector3 OrbitDifference(cSPVector3 a, const cSPVector3& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return a;
}
static inline float LengthFromZ(const cSPVector3& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
static inline cSPVector3 OrbitNormalized(const cSPVector3& v) { return OrbitScaled(v, 1.0f / LengthFromZ(v)); }
static inline cQuat SpinAbout(const cSPVector3& axis, float angle)
{
    const float s = sinf(angle);
    const float c = cosf(angle);
    const cSPVector3 v = OrbitScaled(axis, s);
    return cQuat(v.x, v.y, v.z, c);
}

// Circles a cell around its orbit target, two units away from it.
// @ 0x00e704b0
extern "C" __declspec(noinline) void FUN_00e704b0(int cellAddress, int definition, float dt)
{
    cCell* cell = (cCell*)cellAddress;
    cCell* target = gspCellGame->mCellPool.GetCell(cell->mOrbitTarget);
    if (!target)
        return;

    const cSPVector3& centre = (const cSPVector3&)target->mPosition;
    cSPVector3 direction = (const cSPVector3&)mig59acb0::port59aed0::Rotate(
        (const cVec3&)OrbitDifference((const cSPVector3&)cell->mPosition, centre), SpinAbout((const cSPVector3&)gCellAxisZ, dt * 2.5f));
    const cSPVector3 position = OrbitSum(centre, OrbitScaled(OrbitNormalized(direction), 2.0f));
    cell->mDestination.x = position.x;
    cell->mDestination.y = position.y;
    cell->mDestination.z = position.z;
    cell->mFlag4 = 0;
    StepCell((Cell_s00e6_e8c0*)cell, dt, 0.5f, 1.0f, FUN_00e67c40((int)cell, definition), 0);
}

// Turns a cell away from the player's once that is near enough to be noticed, and steps it toward the player's position.
// The cell as the per-frame sync reads it (+0x00 handle, +0x04 arrived, +0x08 position, +0xfc resource key).
struct Cell_s00e6f5b0 {
    uint32_t mCellId;           // +0x00
    bool     mPlaced;           // +0x04
    char     pad05[3];
    Vector3  mPosition;         // +0x08
    char     pad14[0xfc - 0x14];
    CellKey  mKey;              // +0xfc
};
struct CellUI_s00e6f5b0 { char pad00[0xc4]; uint32_t mTargetCellId; };
struct CellResource_s00e6f5b0 { char pad00[0x1254]; int mMode; float mZone; };

// @ 0x00e6f5b0
static __declspec(noinline) void CritterSync(Cell_s00e6f5b0* self, float dt)
{
    CellPool& pool = gspCellGame->mCells;
    uint32_t id = ((CellUI_s00e6f5b0*)gCellUI)->mTargetCellId;
    char* cell = pool.Get(id);
    if (cell) {
        self->mPosition = ((Cell_s00e6_e8c0*)cell)->mTarget;
        self->mPlaced = false;
    } else {
        ((CellUI_s00e6f5b0*)gCellUI)->mTargetCellId = 0;
    }

    ((void (__cdecl*)(int, float))&FUN_00e68170)((int)self, dt);

    CellResource_s00e6f5b0* res = (CellResource_s00e6f5b0*)FUN_00e679e0(self->mKey);
    StepCell((Cell_s00e6_e8c0*)self, dt, res->mZone, 1.0f, res->mMode, 0);
}

// @ 0x00e6f800
extern "C" void FUN_00e6f800(int cell, int handle, float dt, float f18, float f40, unsigned hash, int mode,
                             unsigned char last)
{
    cObjectPool& cells = gspCellGame->mCells;
    Cell_s00e6_e8c0* other = (Cell_s00e6_e8c0*)cells.At(handle);
    ((void (__cdecl*)(int, const float*, float, float, float, unsigned, int, unsigned char))&FUN_00e6f660)(
        cell, (const float*)&other->mTarget, dt, f18, f40, hash, mode, last);
}

// @ 0x00e70650
static __declspec(noinline) void OrientToAvatar(cCell* cell, float dt)
{
    cCell* avatar = gspCellGame->mCellPool.GetCell(gspCellGame->mAvatarCellIndex);
    if (avatar) {
        cHandleRef handle;
        const int definition = (int)FUN_00e4cc40(cell->mType, &handle);
        const cSPVector3 toAvatar = Difference((const cSPVector3&)avatar->mPosition, (const cSPVector3&)cell->mPosition);
        const float radius = ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->awarenessRadius;
        if (!(SquaredLength(toAvatar) > radius * radius)) {
            const cSPVector3 facing = Negated(UnitVector(toAvatar));
            rw::math::fpu::QuaternionTemplate<float, 0> orientation;
            cell->mDesiredOrientation = *(const rw::math::fpu::QuaternionTemplate<float, 0>*)QuaternionFromFacingAndUp_0069b600(&orientation.x, &facing.x, gCellAxisZ);
            cell->mDestination = avatar->mPosition;
            cell->mFlag4 = 0;
            StepCell((Cell_s00e6_e8c0*)cell, dt, ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->speed,
                     ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->turnFactor, FUN_00e67c40((int)cell, definition), 0);
        }
    }
}

// ---- 0x00e707d0
static __forceinline float SquaredLengthZXY_s00e707d0(const cSPVector3& v)
{
    float sum = v.z * v.z;
    sum += v.x * v.x;
    sum += v.y * v.y;
    return sum;
}
// Runs the sleep and awake countdowns and, when the player's cell is inside the awareness radius,
// steers the cell by it.
typedef void (__cdecl* StepTowardCellFn_s00e707d0)(cCell*, int, float, float, float, int, int, unsigned char);
// @ 0x00e707d0
extern "C" __declspec(noinline) void FUN_00e707d0(int cellAddress, float dt)
{
    cCell* self = (cCell*)cellAddress;
    cHandleRef ref;
    const int definition = (int)FUN_00e4cc40(self->mType, &ref);

    if (self->mSleepTimer > 0.0f)
    {
        self->mSleepTimer -= dt;
        if (self->mSleepTimer < 0.0f)
            self->mAwakeTimer = ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->awakeTime;
        return;
    }
    if (self->mAwakeTimer >= 0.0f)
    {
        self->mAwakeTimer -= dt;
        if (self->mAwakeTimer < 0.0f)
        {
            self->mSleepTimer = ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->sleepTime;
            return;
        }
    }

    cCell* const avatar = gspCellGame->mCellPool.GetCell(gspCellGame->mAvatarCellIndex);
    if (avatar)
    {
        const cSPVector3 away = Difference((const cSPVector3&)avatar->mPosition, (const cSPVector3&)self->mPosition);
        const float reach = ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->awarenessRadius;
        if (!(SquaredLengthZXY_s00e707d0(away) > reach * reach))
            ((StepTowardCellFn_s00e707d0)FUN_00e6f800)(self, avatar->mHandle, dt,
                ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->speed,
                ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->turnFactor,
                FUN_00e67c40((int)self, definition), 0,
                ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->axialMovement);
    }
}

// ---- 0x00e70950
struct CmdVec3_s00e70950 { float x, y, z; };
struct CmdVec4_s00e70950 { float x, y, z, w; };
// The record taken from the interaction pool.
struct cCellCmd_s00e70950 {
    int   mPad00;                   // 0x00
    int   mFlags04;                 // 0x04
    char  mFlag08;                  // 0x08
    char  mPad09[0x1c - 0x09];
    float mTime1c;                  // 0x1c
    float mTime20;                  // 0x20
    int   mKind;                    // 0x24
    int   mSource;                  // 0x28
    int   mTarget;                  // 0x2c
    int   mArg30;                   // 0x30
    int   mArg34;                   // 0x34
    int   mArg38;                   // 0x38
    int   mArg3c;                   // 0x3c
    float mF40;                     // 0x40
    float mF44;                     // 0x44
    CmdVec3_s00e70950 mFrom;        // 0x48
    CmdVec3_s00e70950 mTo;          // 0x54
    CmdVec4_s00e70950 mOrientation; // 0x60
    int   mArg70;                   // 0x70
    char  mFlag74;                  // 0x74
    int   mArg78;                   // 0x78
};

static __forceinline void SetCellTarget(int id, int target)
{
    cCell* c = gspCellGame->mCellPool.GetCell(id);
    if (c != 0) {
        c->mFlag17e = 1;
        c->mEatenCell = target;
        if (c->mState0 == 0 || (unsigned)(c->mState0 - 0x15) <= 1)
            c->mState0 = 0x15;
    }
}

// Builds the kind-12 "enter look-at" interaction record for one cell.
// @ 0x00e70950
extern "C" void __cdecl FUN_00e70950(cCell* cell, int target)
{
    cCell* obj = (cCell*)gspCellGame->mCellPool.Get(cell->mHandle);
    float t = FUN_00e6d200(obj, 0, 0x15, obj->mState1);
    int id = cell->mHandle;

    int handle = gspCellGame->mInteractions.Alloc();
    cCellCmd_s00e70950* cmd = (cCellCmd_s00e70950*)gspCellGame->mInteractions.Get(handle);
    cmd->mTime1c = t;
    cmd->mSource = id;
    cmd->mTime20 = t;
    cmd->mKind = 0xc;
    cmd->mTarget = target;
    cmd->mArg38 = 0;
    cmd->mArg3c = 0;
    cmd->mF40 = 0.0f;
    cmd->mF44 = 0.0f;
    cmd->mArg30 = -1;
    cmd->mArg34 = -1;
    cmd->mFrom = *(const CmdVec3_s00e70950*)&gCellWorldCenter;
    cmd->mTo = *(const CmdVec3_s00e70950*)&gCellWorldCenter;
    cmd->mOrientation = *(const CmdVec4_s00e70950*)&kQuatIdentity;
    cmd->mArg70 = 0;
    cmd->mFlag74 = 0;
    cmd->mArg78 = 0;
    cmd->mFlags04 = 0;
    cmd->mFlag08 = 0;

    SetCellTarget(cell->mHandle, target);
}

// ---- 0x00e70a90
// Emits command kind 11 for one cell and records it as pending.
// @ 0x00e70a90
void FUN_00e70a90(cCell* cell, int part, int kind, const cSPVector3* dir, float dt)
{
    if (cell->mFlag17f != 0)
        return;
    cCell* obj = (cCell*)gspCellGame->mCellPool.Get(cell->mHandle);
    float t = FUN_00e6d200(obj, 0, kind, obj->mState1);
    AddCellEvent(0xb, t, cell->mHandle, 0, part, -1, kind, 0, 0.0f, 0.0f, (float*)dir, 0, 0, 0, 0, 0);
    FUN_00e57b50(cell->mHandle, part, kind, (float*)dir);
}

// ---- 0x00e70b20
// Emits command kind 9 for a cell pair and records it as pending.
bool FUN_00e57460(char* cell, char* other);    // 0x00e57460
// @ 0x00e70b20
void FUN_00e70b20(cCell* source, cCell* target, int part, const cSPVector3* dir, int kind, float dt)
{
    if (source->mFlag17f != 0)
        return;
    if (FUN_00e57460((char*)source, (char*)target))
        return;
    cCell* obj = (cCell*)gspCellGame->mCellPool.Get(source->mHandle);
    float t = FUN_00e6d200(obj, 0, kind, obj->mState1);
    AddCellEvent(9, t, source->mHandle, target->mHandle, part, -1, kind, 0, 0.0f, 0.0f, (float*)dir, 0, 0, 0, 0, 0);
    FUN_00e57a60(source->mHandle, target->mHandle, part, kind, (float*)dir);
}

// ---- 0x00e70e30
extern "C" bool __cdecl FUN_00e70cf0(int cell, int definition);   // 0x00e70cf0
// Per-tick countdown: two pool handles are validated (a stale one clears its timer), and when the
// query timer runs out a new look-at slot is picked.
// @ 0x00e70e30
extern "C" __declspec(noinline) void FUN_00e70e30(int cellAddress, int definition, float dt)
{
    cCell* p = (cCell*)cellAddress;
    if (!(p->mRestTimer > 0.0f) && !(p->mDigestTimer > 0.0f)) {
        if (p->mFleeTimer > 0.0f) {
            int h = p->mFleeHandle;
            char* r = gspCellGame->mCellPool.GetSafe(h);
            if (r != 0)
                return;
            p->mFleeHandle = (int)r;
            p->mFleeTimer = 0.0f;
            p->mQueryTimer = 0.0f;
        }
        if (p->mPursueTimer > 0.0f) {
            int h = p->mPursueHandle;
            char* r = gspCellGame->mCellPool.GetSafe(h);
            if (r != 0)
                return;
            p->mPursueHandle = (int)r;
            p->mPursueTimer = 0.0f;
            p->mQueryTimer = 0.0f;
        }
        if (p->mQueryTimer >= 0.0f) {
            p->mQueryTimer = p->mQueryTimer - dt;
            if (p->mQueryTimer < 0.0f) {
                FUN_00e70cf0((int)p, definition);
                p->mQueryTimer = gQuarter_13eb8a0;
            }
        }
    }
}

// Starts an interaction between two cells, with the world's centre and no rotation as its vectors.
static __forceinline void AddInteraction(float duration, int type, int cell1, int cell2, int cell1Part, int cell2Part,
                                         int param1, int param2, bool byPlayer)
{
    SP::cCellInteraction* p = (SP::cCellInteraction*)gspCellGame->mInteractions.Get(gspCellGame->mInteractions.Alloc());
    p->endTimer = duration;
    p->durationTotal = duration;
    p->type = (SP::eInteractionType)type;
    p->idCell1 = cell1;
    p->idCell2 = cell2;
    p->cell1Part = cell1Part;
    p->cell2Part = cell2Part;
    p->param1 = param1;
    p->param2 = param2;
    p->fparam1 = 0.0f;
    p->fparam2 = 0.0f;
    p->vparam1 = *(const cSPVector3*)&gCellWorldCenter;
    p->vparam2 = *(const cSPVector3*)&gCellWorldCenter;
    p->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    p->pparam1 = 0;
    p->bparam1 = byPlayer;
    p->uparam1 = 0;
    p->contact = 0;
    p->contactFired = false;
}

struct ZapLimit {
    static const int& Min(const int& a, const int& b) { return (b < a) ? b : a; }
    static const int& Max(const int& a, const int& b) { return (a < b) ? b : a; }
};

// An electric discharge: strikes the cells in reach one after another, each drawn as struck by the one before.
// @ 0x00e71520
void FUN_00e71520(char* cellAddress, int part, int* partner, int)
{
    cCell* cell = (cCell*)cellAddress;
    if (cell->mFlag17f == 1)
        return;

    int layer[1];
    ((cLayerCtx*)layer)->Begin();
    void* ent = FUN_00e4cc40(cell->mType, layer);
    float reach = SP::sGetElectricJumpDistance(cell, (cCell*)ent, 1);
    int targets[32];
    int found = SP::sFindZapTargets(cell, partner, (void*)part, reach, targets);
    ShuffleCells(found, targets);

    cCell* self = (cCell*)gspCellGame->mCellPool.Get(cell->mHandle);
    float duration = FUN_00e6d200(self, 0, 0x1e, self->mState1);
    int source = cell->mHandle;
    int partnerId = *partner;
    AddInteraction(duration, 0x11, source, partnerId, part, -1, 0, 0, false);

    int previous = cell->mHandle;
    int count;
    if (*FUN_00e52910_00e52910((int)ent) == 0x1001 || gspCellGame->mAvatarCellIndex == previous)
        count = ZapLimit::Min(found, *(const int*)(FUN_00e679e0(cell->mKey) + 0x126c));
    else
        count = ZapLimit::Min(found, FUN_00e52910_00e52910((int)ent)[0x17]);

    for (int i = 0; i < count; i++) {
        int id = targets[i];
        int animation = 0xe;
        int strength = 1;
        cCell* target = (cCell*)gspCellGame->mCellPool.Get(id);
        if (target->mType == SP::StaticResourceHandle(0x16)) {
            animation = 0x3c;
            strength = 2;
        }
        target = (cCell*)gspCellGame->mCellPool.Get(id);
        float shock = FUN_00e6d200(target, 0, animation, target->mState1);
        bool byPlayer = cell->mHandle == gspCellGame->mAvatarCellIndex;
        AddInteraction(shock, 2, id, previous, part, -1, strength,
                       cell->mType, byPlayer);
        previous = id;

        target = (cCell*)gspCellGame->mCellPool.Get(id);
        target->mVelocity = *(const Vector3f*)&gCellWorldCenter;
        if (gspCellGame->mAvatarCellIndex == cell->mHandle || gspCellGame->mAvatarCellIndex == target->mHandle) {
            int health = target->mHealth;
            if (target->mPoolHandle != 0) {
                void* ui = SP::sFindOrCreateUI(target->mHandle, (float)health * gCellSixth);
                if (ui != 0)
                    *(float*)((char*)ui + 0x24) = gk_1471064;
            }
        }
        target->mHealth -= FUN_00e58980(cell, target);
        target->mHealth = ZapLimit::Max(target->mHealth, 0);
        SP::sOnGetHitAI(cell->mHandle);
    }

    FUN_00e58890(cell->mHandle, *partner, part);
    ((cLayerCtx*)layer)->End();
}

// @ 0x00e71c00
void FUN_00e71c00(int param1, int param2, float param3)
{
    float local[5];
    FUN_00e67cb0(param1, local);

    int* pi;
    switch (*(int*)(*(int*)(gCellGame + 0x5190) + 0x7c)) {
    case 0:
        pi = (int*)(param2 + 0x248);
        if (*pi != -1) break;
        pi = (int*)(param2 + 0xe0);
        break;
    case 1:
        pi = (int*)(param2 + 0xe0);
        break;
    case 2:
        pi = (int*)(param2 + 0x194);
        if (*pi != -1) break;
    default:
        pi = (int*)(param2 + 0xe0);
        break;
    }
    float range = *(float*)(pi + 0x10);
    int avatar = *(int*)(gCellGame + 0x411c);
    int uVar4 = FUN_00e67c40(param1, param2);
    cCellPool* pool = (cCellPool*)(gCellGame + 0x1c);
    const float* p = (const float*)((char*)pool->Get(avatar) + 0x4c);
    float v[3];
    v[0] = p[0];
    v[1] = p[1];
    v[2] = p[2];
    FUN_00e56f80((void*)param1, v);
    StepCell((Cell_s00e6_e8c0*)param1, param3, local[0], range, uVar4, 0);
}

namespace SP { void __cdecl FUN_00e82cf0(uint32_t a, uint32_t b, uint32_t c); }          // 0x00e82cf0
struct IVec; IVec* FUN_00e394f0(unsigned int id, Vector3* a, Vector3* b, Vector3* c, Vector3* d); // 0x00e394f0

// Tells telemetry how long the player had been playing (outside the tutorial).
// @ 0x00e51650
extern "C" __declspec(noinline) void FUN_00e51650(void)
{
    if (gspCellGame->mbTutorial)
        return;
    SP::cTelemetryItem* item = OnlineSystem()->AddStat(0, 4);
    item->SetDataSize(1);
    item->mData.mpBegin[0].mInt = gspCellGame->mpSerializableData->mTime;
}

// Tells telemetry and the tutorial about a cell the player killed.
// @ 0x00e514c0
static __declspec(noinline) void FUN_00e514c0(cCell* cell)
{
    if (gspCellGame->mbTutorial)
        return;
    SP::cTelemetryItem* item = OnlineSystem()->AddStat(0, 2);
    item->SetDataSize(4);
    item->mData.mpBegin[0].mInt = gspCellGame->mpSerializableData->mTime;
    item->mData.mpBegin[1].mInt = gspCellGame->mpSerializableData->mLevel;
    item->mData.mpBegin[3].mInt = *(int*)cell->mType;
    if (cell->mKey.a != 0)
        FUN_00e394f0(0x28b55137, gspCellGame->mpSerializableData->mCreatureKey, &cell->mKey, &CellMessageKey(), &CellMessageKey());
}

// Telemetry ids and the message instance that goes with each.
struct CellStatMessage { int mId; uint32_t mInstance; };
extern CellStatMessage g_1483e98[12];                                                   // 0x01483e98
extern uint32_t gVerbBaseA;                                                             // 0x0150d6d8

static __forceinline uint32_t FindStatInstance(int id)
{
    for (int i = 0; i < 12; ++i) {
        if (g_1483e98[i].mId == id)
            return g_1483e98[i].mInstance;
    }
    return 0;
}

// The three resource keys (instance, type, group) the message helper takes, in the order retail keeps them.
struct CellStatKeys_s00e51580 { uint32_t mMessage[3], mSource[3], mTarget[3]; };

// @ 0x00e51580
static __declspec(noinline) void FUN_00e51580(int id)
{
    SP::cTelemetryItem* item = OnlineSystem()->AddStat(0, 3);
    item->SetDataSize(4);
    item->mData.mpBegin[0].mInt = gspCellGame->mpSerializableData->mTime;
    item->mData.mpBegin[1].mInt = gspCellGame->mpSerializableData->mLevel;
    item->mData.mpBegin[3].mInt = id;
    CellStatKeys_s00e51580 keys;
    keys.mMessage[0] = FindStatInstance(id);
    keys.mMessage[1] = 0xb1b104;
    keys.mMessage[2] = gVerbBaseA;
    keys.mSource[0] = 0;
    keys.mSource[1] = 0;
    keys.mSource[2] = 0;
    keys.mTarget[0] = 0;
    keys.mTarget[1] = 0;
    keys.mTarget[2] = 0;
    FUN_00e394f0(0x4ba824f0, gspCellGame->mpSerializableData->mCreatureKey, keys.mTarget, keys.mSource, keys.mMessage);
}

// Tells telemetry and the tutorial which cell killed the player.
// @ 0x00e5c8e0
static __declspec(noinline) void FUN_00e5c8e0(int id)
{
    if (gspCellGame->mbTutorial || id == 0)
        return;
    SP::FUN_00e82cf0(0xd456d958, 1, 1);
    cCellPool& cells = gspCellGame->mCellPool;
    cCell* cell = (cCell*)cells.Get(id);
    SP::cTelemetryItem* item = OnlineSystem()->AddStat(0, 0);
    item->SetDataSize(4);
    item->mData.mpBegin[0].mInt = gspCellGame->mpSerializableData->mTime;
    item->mData.mpBegin[1].mInt = gspCellGame->mpSerializableData->mLevel;
    item->mData.mpBegin[3].mInt = *(int*)cell->mType;
    FUN_00e394f0(0xaf4f16bc, gspCellGame->mpSerializableData->mCreatureKey, &cell->mKey, &CellMessageKey(), &CellMessageKey());
}

float FUN_00e511e0(int a, int b);                                                // 0x00e511e0
struct CellSpeedLimits_s00e5c9d0 { char pad0[0xc8]; float high; float low; };    // part of the block GlobalsGet returns
// @ 0x00e5c9d0  picks a message id from the source level against the thresholds
int __cdecl FUN_00e5c9d0(void)
{
    CellGame* game = gspCellGame;
    _ReadWriteBarrier();
    const cCellSerializableData* player = game->mpSerializableData;
    int b = player->mField28 - player->mField20;
    _ReadWriteBarrier();
    int a = player->mField24 + player->mField20;
    b += player->mLevel;
    float v = FUN_00e511e0(a, b);
    cHandleRef handle;
    CellSpeedLimits_s00e5c9d0* limits = (CellSpeedLimits_s00e5c9d0*)SP::GlobalsGet(&handle);
    float high = limits->high;
    float low = limits->low;
    if (v < low) return 0xa8ec6f99;
    if (v > high) return 0xcfb01b93;
    return 0x5ece4770;
}

// @ 0x00e72060
bool FUN_00e72060(cCell* cell, int killer, int, float)
{
    cell->mFlag113 = 1;
    ((Screen*)GetTriggerMgr())->setModal(1);
    *(char*)(gCellUI + 0x936) = 1;
    FUN_00e5c8e0(killer);

    int id = cell->mHandle;
    cCellPool& cells = gspCellGame->mCellPool;
    cCell* source = (cCell*)cells.Get(id);
    FUN_00e6d200(source, 0, 10, source->mState1);
    int sourceId = cell->mHandle;
    cCellPool& sourceCells = gspCellGame->mCellPool;
    source = (cCell*)sourceCells.Get(sourceId);
    float duration = FUN_00e6d200(source, 0, 7, source->mState1);

    int handle = cell->mHandle;
    int slot = gspCellGame->mInteractions.Alloc();
    cCellPool& interactions = gspCellGame->mInteractions;
    cCellMessage* m = (cCellMessage*)interactions.Get(slot);
    m->f1c = duration;
    m->f20 = duration;
    m->type = 0x1d;
    m->a28 = handle;
    m->a2c = 0;
    m->a30 = -1;
    m->a34 = -1;
    m->a38 = 0;
    m->a3c = 0;
    m->f40 = 0.0f;
    m->f44 = 0.0f;
    m->v48 = gCellWorldCenter;
    m->v54 = gCellWorldCenter;
    m->q60 = kQuatIdentity;
    m->a70 = 0;
    m->b74 = 0;
    m->a78 = 0;
    m->cb = 0;
    m->st8 = 0;
    gspCellGame->mDeathInteraction = slot;

    int dyingId = cell->mHandle;
    cCellPool& dyingCells = gspCellGame->mCellPool;
    cCell* dying = (cCell*)dyingCells.GetSafe(dyingId);
    if (dying != 0) {
        dying->mFlag16c = 1;
        dying->mFlag178 = 1;
        dying->mFlag17c = 1;
        dying->mState0 = 7;
    }
    *(int*)(gCellUI + 0xe0) = cell->mHandle;
    return true;
}

// Fills in a command that has no target; returns its handle.
static __forceinline int QueueCommand_s00e72200(float duration, int kind, int source)
{
    const int handle = gspCellGame->mInteractions.Alloc();
    cCellMessage* const command = (cCellMessage*)gspCellGame->mInteractions.Get(handle);
    command->f1c = duration;
    command->f20 = duration;
    command->type = kind;
    command->a28 = source;
    command->a2c = 0;
    command->a30 = -1;
    command->a34 = -1;
    command->a38 = 0;
    command->a3c = 0;
    command->f40 = 0.0f;
    command->f44 = 0.0f;
    command->v48 = gCellWorldCenter;
    command->v54 = gCellWorldCenter;
    command->q60 = kQuatIdentity;
    command->a70 = 0;
    command->b74 = 0;
    command->a78 = 0;
    command->cb = 0;
    command->st8 = 0;
    return handle;
}

// Sets the gather cancel flag or, when clearing, queues the 0x07 "cancel" command for the avatar, shows the modal
// screen and releases the gather.
// @ 0x00e72200
__declspec(noinline) void FUN_00e72200(char flag)
{
    if (flag != 0)
    {
        gspCellGame->mbReloadLevel = true;
        (char&)gspCellGame->mbHatchOnReload = flag;
        return;
    }

    cCell* const avatar = (cCell*)gspCellGame->mCellPool.Get(gspCellGame->mAvatarCellIndex);
    const float duration = FUN_00e6d200(avatar, 0, 9, avatar->mState1);
    const int handle = QueueCommand_s00e72200(duration, 7, gspCellGame->mAvatarCellIndex);

    ((Screen*)SP::TribeRelationshipManager())->setModal(1);
    *(char*)(gCellUI + 0x936) = 1;
    gspCellGame->mDeathInteraction = handle;
    FUN_00e59500(gspCellGame->mAvatarCellIndex);
}

// @ 0x00e72360
void FUN_00e72360(int* cell, int* other, int param3, int param4, int param5, int param6)
{
    if (*(char*)((char*)cell + 0x17f) == 1) return;
    if (SP::sIsFriends(cell, other)) return;

    int id = *cell;
    cCellPool* cells = &gspCellGame->mCellPool;
    void* c = cells->Get(id);
    float f = FUN_00e6d200((cCell*)c, 0, 4, *(int*)((char*)c + 0x1b0));
    int slot = (int)AddCellEvent(10, f, *cell, *other, param3, -1, param6, 0, 0.0f, 0.0f,
                                 (float*)param4, (float*)param5, (float*)0, 0, 0, 0);
    cCellPool* interactions = &gspCellGame->mInteractions;
    void* p = interactions->Get(slot);
    *(float*)((char*)p + 0x0c) = gk_13f9428;
    FUN_00e592f0(*cell, *other, param3, param4, (int*)param5);
}

// @ 0x00e72430
void FUN_00e72430(int* cell)
{
    int cellId = *cell;
    cCellPool* cells = &gspCellGame->mCellPool;
    void* e = cells->Get(cellId);
    float f = FUN_00e6d200((cCell*)e, 0, 0x3d, *(int*)((char*)e + 0x1b0));
    int id = *cell;
    int h = gspCellGame->mInteractions.Alloc();
    cCellPool* messages = &gspCellGame->mInteractions;
    EvRec* r = (EvRec*)messages->Get(h);
    r->f1c = f;
    r->f28 = id;
    r->f20 = f;
    r->f2c = 0;
    r->f38 = 0;
    r->f3c = 0;
    r->f24 = 0x2a;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->f30 = -1;
    r->f34 = -1;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;
    FUN_00e59470(*cell);
}

// @ 0x00e72530
static __declspec(noinline) void FUN_00e72530(int* cell, int* other, int part, int kind, float* dir)
{
    if (*((char*)cell + 0x113) != 0)
        return;
    if (*((char*)cell + 0x112) != 0)
        return;
    int id = cell[0];
    cCellPool* cells = &gspCellGame->mCellPool;
    char* obj = cells->Get(id);
    float t = FUN_00e6d200((cCell*)obj, 0, kind, *(int*)((char*)obj + 0x1b0));
    AddCellEvent(0x15, t, cell[0], other[0], part, -1, kind, 0, 0.0f, 0.0f, dir, 0, 0, 0, 0, 0);
    FUN_00e59640(cell[0], other[0], part, kind, (int*)dir);
}

static __forceinline const float& LargerTime(const float& a, const float& b) { return a < b ? b : a; }

// Attaches the cell that was hit to the attacker's part and starts the attack.
// @ 0x00e725c0
static __declspec(noinline) bool FUN_00e725c0(int* self, int* other, int kind)
{
    if (*(char*)((char*)self + 0x179) != 0) return true;
    if (*(char*)((char*)self + 0x17b) != 0) return false;
    if (*(char*)((char*)other + 0x178) != 0) return false;
    if (FUN_00e57460_s00e7_2430((int)other, (int)self)) return false;

    void* e = gspCellGame_s00e7_2430->mCells.Get(*other);
    float f = FUN_00e6d200((cCell*)e, 0, 0xd, *(int*)((char*)e + 0x1b0));
    const float attackTime = f;
    f = LargerTime(f, attackTime);

    int otherId = *other;
    int selfId = *self;
    int resource = self[0x42];
    int h = gspCellGame_s00e7_2430->mEffects.Alloc();
    EvRec* r = (EvRec*)gspCellGame_s00e7_2430->mEffects.Get(h);
    r->f1c = f;
    r->f20 = f;
    r->f28 = otherId;
    r->f24 = 0x14;
    r->f2c = selfId;
    r->f30 = kind;
    r->f34 = 0;
    r->f38 = 4;
    r->f3c = resource;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;

    void* r2 = gspCellGame_s00e7_2430->mEffects.Get(h);
    *(float*)((char*)r2 + 0x10) = attackTime;
    const float delay = f * 0.125f;
    void* r3 = gspCellGame_s00e7_2430->mEffects.Get(h);
    *(float*)((char*)r3 + 0xc) = delay;

    cSPTransform_s00e7_2430 local;
    local.copyFrom((int)((char*)self + 0x48));
    InvertTransform(local);
    ComposeTransform(local, *(cSPTransform_s00e7_2430*)((char*)other + 0x48));
    self[0x168 / 4] = SP::sAttach(*self, -1, *other, *(const cSPTransform*)&local, false);
    FUN_00e59710(*other, *self, kind, delay, f, 0.0f);
    return true;
}

// @ 0x00e727e0
static __declspec(noinline) bool FUN_00e727e0(cCell* target, cCell* source, int part)
{
    if (target->mFlag179)
        return true;
    if (target->mFlag17b || source->mFlag178 || source->mFlag113 || source->mFlag112 ||
        SP::sIsFriends(source, target))
        return false;

    cCell* first = (cCell*)gspCellGame->mCellPool.Get(source->mHandle);
    float duration = FUN_00e6d200(first, 0, 0xd, first->mState1);
    cCell* second = (cCell*)gspCellGame->mCellPool.Get(target->mHandle);
    FUN_00e6d200(second, 0, 0x20, second->mState1);
    AddCellEvent(0x13, duration, source->mHandle, target->mHandle, part, 0, 4, target->mType,
                 0.0f, 0.0f, (float*)0, (float*)0, (float*)0, 0, 0, 0);
    const float delay = duration * 0.125f;
    FUN_00e528f0(0, delay);
    FUN_00e69c10(source->mHandle, target->mHandle, part, delay, 0.0f);
    return true;
}

// @ 0x00e72910
static __declspec(noinline) bool FUN_00e72910(int* self, int* other, int kind)
{
    if (*(char*)((char*)self + 0x179) != 0) return true;
    if (*(char*)((char*)self + 0x17b) != 0) return false;
    if (*(char*)((char*)other + 0x178) != 0) return false;

    void* e = gspCellGame_s00e7_2430->mCells.Get(*other);
    float f = FUN_00e6d200((cCell*)e, 0, 0xd, *(int*)((char*)e + 0x1b0));
    if (self[0xdc]) FUN_00e59200(self[0xdc]);

    int otherId = *other;
    int selfId = *self;
    int resource = self[0x42];
    int h = gspCellGame_s00e7_2430->mEffects.Alloc();
    EvRec* r = (EvRec*)gspCellGame_s00e7_2430->mEffects.Get(h);
    r->f28 = otherId;
    r->f1c = f;
    r->f20 = f;
    r->f24 = 0x12;
    r->f2c = selfId;
    r->f30 = kind;
    r->f34 = 0;
    r->f38 = 4;
    r->f3c = resource;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;

    f *= 0.125f;
    void* r2 = gspCellGame_s00e7_2430->mEffects.Get(h);
    *(float*)((char*)r2 + 0xc) = f;
    FUN_00e69e00(*other, *self, kind, f, 0.0f);
    return true;
}

// @ 0x00e72ac0
void FUN_00e72ac0()
{
    ((Screen*)SP::TribeRelationshipManager())->setModal(0);
    *(uint8_t*)(gCellUI + 0x936) = 0;
    FUN_00e6d560();
    FUN_00e59800(0);
    void* effect = 0;
    SP::CreateEffectSafe(*(void**)(gspCellGfx + 0x161c8), 0xa1b0293d, 0, &effect);
    if (effect) ((void(__thiscall*)(void*, int))(*(void***)effect)[2])(effect, 0);
    *(uint8_t*)(gCellUI + 0x936) = 1;
    if (effect) ((void(__thiscall*)(void*))(*(void***)effect)[1])(effect);
}

// @ 0x00e72b40
static void FUN_00e72b40(int* self)
{
    int id = *self;
    void* e = gspCellGame->Cells().Get(id);
    float f = FUN_00e6d200((cCell*)e, 0, 0x1d, *(int*)((char*)e + 0x1b0));
    if (f == 0.0f) {
        gspCellGame->Cells().GetSafe(*self);
        return;
    }
    FUN_00e57170_s00e7_ce10(*self, SP::sGetCellSize(0, gspCellGame->mpSerializableData->mLevel));

    int v = *self;
    int h = gspCellGame->Interactions().Alloc();
    EvRec* r = (EvRec*)gspCellGame->Interactions().Get(h);
    r->f1c = f;
    r->f20 = f;
    r->f28 = v;
    r->f2c = 0;
    r->f38 = 0;
    r->f3c = 0;
    r->f24 = 0xf;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->f30 = -1;
    r->f34 = -1;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;
    FUN_00e599b0(*self);
}

// @ 0x00e72c80
void FUN_00e72c80()
{
    int id = gspCellGame->mAvatarCellIndex;
    int* e = (int*)gspCellGame->Cells().GetSafe(id);
    if (!e) return;
    if (*(char*)((char*)e + 0x113) == 1) return;
    if (*(char*)((char*)e + 0x112) == 1) return;

    gspCellGame->mbLeaving = true;
    if (gspCellGame->mState == 3) return;

    FUN_00e53580();
    gspCellGame->mState = 3;
    FUN_00e53130();
    FUN_00e6d600();

    id = gspCellGame->mAvatarCellIndex;
    int* e2 = (int*)gspCellGame->Cells().GetSafe(id);
    int pos[3] = {0, 0, 0};
    if (e2) {
        pos[0] = *(int*)((char*)e2 + 0xfc);
        pos[1] = *(int*)((char*)e2 + 0x100);
        pos[2] = *(int*)((char*)e2 + 0x104);
    }
    cCellSerializableData* data = gspCellGame->mpSerializableData;
    SP::FUN_00e82c10(pos, data->mTime, data->mDeaths, data->mCellsKilled);
    FUN_00e4f660(1);

    void* e3 = gspCellGame->Cells().At(gspCellGame->mAvatarCellIndex);
    float f = FUN_00e6d200((cCell*)e3, 0, 0x2e, *(int*)((char*)e3 + 0x1b0));
    int h = gspCellGame->Interactions().Alloc();
    EvRec* r = (EvRec*)gspCellGame->Interactions().Get(h);
    r->f1c = f;
    r->f20 = f;
    r->f24 = 0x1f;
    r->f28 = 0;
    r->f2c = 0;
    r->f38 = 0;
    r->f3c = 0;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->f30 = -1;
    r->f34 = -1;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;
    gspCellGame->mDeathInteraction = h;
    FUN_00e59a30();
}

// @ 0x00e72e70
void FUN_00e72e70(int* cell, int slot)
{
    char* pFlag = (char*)FUN_00e69f90((int)cell, slot);
    if (*pFlag == 1) return;
    int mode;
    if (slot == 6) mode = 0x3f; else mode = 0x40;
    *pFlag = 1;

    int id = *cell;
    cObjectPool& cells = gspCellGame_s00e7_2430->mCells;
    cCell* source = (cCell*)cells.At(id);
    float f = FUN_00e6d200(source, 0, mode, source->mState1);
    int v = *cell;
    int h = gspCellGame_s00e7_2430->mEffects.Alloc();
    cObjectPool& effects = gspCellGame_s00e7_2430->mEffects;
    EvRec* r = (EvRec*)effects.At(h);
    r->f1c = f;
    r->f20 = f;
    r->f24 = 0x27;
    r->f28 = v;
    r->f2c = 0;
    r->f30 = slot;
    r->f34 = -1;
    r->f38 = 0;
    r->f3c = 0;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;
    FUN_00e59af0(*cell, slot);
}

// @ 0x00e72fb0
void FUN_00e72fb0(int* cell, int slot)
{
    char* pFlag = (char*)FUN_00e69f90((int)cell, slot);
    if (*pFlag == 1) return;
    *pFlag = 1;

    void* e = gspCellGame_s00e7_2430->mCells.Get(*cell);
    float f = FUN_00e6d200((cCell*)e, 0, 0x34, *(int*)((char*)e + 0x1b0));
    int v = *cell;
    int h = gspCellGame_s00e7_2430->mEffects.Alloc();
    EvRec* r = (EvRec*)gspCellGame_s00e7_2430->mEffects.Get(h);
    r->f1c = f;
    r->f20 = f;
    r->f24 = 0x28;
    r->f28 = v;
    r->f2c = 0;
    r->f30 = slot;
    r->f34 = -1;
    r->f38 = 0;
    r->f3c = 0;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;
    FUN_00e59af0(*cell, slot);
}

// @ 0x00e730d0
bool FUN_00e730d0(int idA, int idB, int slot)
{
    cCellPool* cells = &gspCellGame_s00e7_2430->mCells;
    if (!cells->GetSafe(idA)) return false;
    cells = &gspCellGame_s00e7_2430->mCells;
    int other = (int)cells->GetSafe(idB);
    if (!other) return false;
    if (FUN_00e4ff50(other) == 1) {
        FUN_00e72fb0((int*)other, slot);
        return true;
    }
    FUN_00e72e70((int*)other, slot);
    return true;
}

static __forceinline char* PoolGet_s00e73140(cCellPool& pool, int handle) { return pool.Get(handle); }
// @ 0x00e73140
bool FUN_00e73140(int* cell, int* other, int kind)
{
    if (*(char*)((char*)cell + 0x178) != 0) return false;

    void* e = PoolGet_s00e73140(gspCellGame_s00e7_2430->mCells, *cell);
    float f = FUN_00e6d200((cCell*)e, 0, 0x3b, *(int*)((char*)e + 0x1b0));
    if (other[0xdc]) FUN_00e59200(other[0xdc]);

    int cellId = *cell;
    int otherId = *other;
    int h = gspCellGame_s00e7_2430->mEffects.Alloc();
    EvRec* r = (EvRec*)PoolGet_s00e73140(gspCellGame_s00e7_2430->mEffects, h);
    r->f28 = cellId;
    r->f1c = f;
    r->f20 = f;
    r->f24 = 0x29;
    r->f2c = otherId;
    r->f30 = kind;
    r->f34 = -1;
    r->f38 = 0;
    r->f3c = 0;
    r->f40 = 0.0f;
    r->f44 = 0.0f;
    r->v48 = gCellWorldCenter;
    r->v54 = gCellWorldCenter;
    r->q60 = kQuatIdentity;
    r->f70 = 0;
    r->f74 = 0;
    r->f78 = 0;
    r->f04 = 0;
    r->f08 = 0;

    f *= 0.125f;
    void* r2 = PoolGet_s00e73140(gspCellGame_s00e7_2430->mEffects, h);
    *(float*)((char*)r2 + 0xc) = f;
    FUN_00e6a090(*cell, *other, kind, f, 0.0f);
    return true;
}

// @ 0x00e732d0
void FUN_00e732d0(int* cell, int* target, int posIndex, int hitKind, int impulse)
{
    if (*(char*)((char*)cell + 0x112) == 1) return;
    if (*(char*)((char*)cell + 0x113) == 1) return;
    if (*(char*)((char*)cell + 0x17f) != 0) return;

    int id = *cell;
    cCellPool* cells = (cCellPool*)(gCellGame + 0x1c);
    void* e = cells->Get(id);
    float f = FUN_00e6d200((cCell*)e, 0, 0x1c, *(int*)((char*)e + 0x1b0));
    AddCellEvent(0x26, f, *cell, *target, posIndex, hitKind, 0, 0, 0, 0,
                 (float*)impulse, 0, 0, 0, 0, 0);
    FUN_00e59b50(*cell, posIndex, (int*)impulse);
    FUN_00e730d0(*cell, *target, hitKind);
}

// @ 0x00e73f60
namespace SP {
void sUpdateGfx()
{
    FUN_00e64e10();
    LoadEffectMap();
    SP::sUpdateBackgroundMap();

    cCell_s00e7_3f60* avatar = GetCellSafe(gspCellGame_s00e7_3f60->mAvatarCellIndex);
    float avgSpeed = 0.0f;
    float fluidSpeed;
    float health;
    float zoomed;
    if (avatar) {
        float speed = SseSaturate((float)sqrt(avatar->mVelocity.x * avatar->mVelocity.x +
                                           avatar->mVelocity.y * avatar->mVelocity.y +
                                           avatar->mVelocity.z * avatar->mVelocity.z) * 0.125f, 1.0f);
        gspCellGfx_s00e7_3f60->mSpeedParamSampling[gspCellGfx_s00e7_3f60->mCurrentSample++] = speed;
        gspCellGfx_s00e7_3f60->mCurrentSample %= 4;
        float sum = 0.0f;
        for (int i = 0; i < 4; i++)
            sum += gspCellGfx_s00e7_3f60->mSpeedParamSampling[i];
        avgSpeed = sum * 0.25f;
        FUN_00e826b0(gspCellGfx_s00e7_3f60->mAudioHandle, 0xf03e3ddf, SseClamp((avatar->mTransform.mScale - 0.5f) * 0.6666667f, 0.0f, 1.0f));

        IMessageServer* server = (IMessageServer*)EA::Messaging::GetServer();
        if (server) {
            Vector3f pos;
            if (IsCursorMode())
                pos = gspCellUI->mCursorPosition;
            else
                pos = avatar->mTransform.mTranslation;
            ::MessageBasicRC5 msg;
            msg.mData[0].mFloat = pos.x;
            msg.mData[1].mFloat = pos.y;
            msg.mData[2].mFloat = pos.z;
            server->MessageSend(0x052d9bab, &msg, 0);
        }

        int anim = CELL_I(avatar, 0x18c);
        if (anim == 7 || anim == 8 || anim == 9 || anim == 10)
            FUN_00e82690(0xf83dae6e, 0.0f);
        else
            FUN_00e82690(0xf83dae6e, FUN_00e5bfa0() + 1.0f);
        fluidSpeed = SP::FluidParticlesSampleVelMagnitude(gspCellGame_s00e7_3f60->mpFluidParticles,
                                                          avatar->mTransform.mTranslation);
        health = (float)CELL_I(avatar, 0x244) * 0.16666667f;
        zoomed = gspCellGame_s00e7_3f60->field_4120 ? 1.0f : 0.0f;
    } else {
        fluidSpeed = SP::FluidParticlesSampleVelMagnitude(gspCellGame_s00e7_3f60->mpFluidParticles,
            Vector3f(gCellGameExtents.min.x + gCellGameExtents.max.x,
                     gCellGameExtents.min.y + gCellGameExtents.max.y,
                     gCellGameExtents.min.z + gCellGameExtents.max.z) * 0.5f);
        health = 0.0f;
        zoomed = 0.0f;
        if (gspCellGame_s00e7_3f60->field_5158 == 4)
            FUN_00e82690(0xf83dae6e, 0.0f);
        else
            FUN_00e82690(0xf83dae6e,
                SseSaturate((float)gspCellGame_s00e7_3f60->mpSerializableData->mLevel * 0.001f, 1.0f) + 1.0f);
    }

    FUN_00e82690(0x07632190, SseSaturate(fluidSpeed * 0.1f, 1.0f));
    FUN_00e82690(0xb0b3caf6, health);
    FUN_00e82690(0xa807ac16, zoomed);
    FUN_00e82690(0xe6a63e05, avgSpeed);
    if (gspCellGame_s00e7_3f60->field_51b4 == 3)
        FUN_00e82690(0x4cd9e37f, FUN_00e5be80());
    else
        FUN_00e82690(0x4cd9e37f, 0.0f);

    int it = gspCellGfx_s00e7_3f60->mGfxObjects.Begin();
    for (cCellGfxObject* gfx = NextGfx(&it); gfx;
         gfx = NextGfx(&it)) {
        cCell_s00e7_3f60* cell = GetCell(gfx->mCellIndex);

        int level = gspCellGame_s00e7_3f60->mpSerializableData->mLevel;
        int playerScale = GetCellScaleInfo(level)->scale;
        int cellScale = CELL_I(cell, 0x358);
        if (cellScale == -1)
            cellScale = GetCellScaleInfo(level)->scale;
        gfx->Update(&cell->mTransform, cell->mOpacity, cell->mRelativeElevation, GetCellLod(cell),
                    &cell->mVisualTransform, CELL_I(cell, 0x18c), CELL_I(cell, 0x24c),
                    cellScale - playerScale + 2, CELL_I(cell, 0x35c));

        int scale = CELL_I(cell, 0x358);
        if (scale == -1)
            scale = GetCellScaleInfo(gspCellGame_s00e7_3f60->mpSerializableData->mLevel)->scale;
        SP::UpdateCollectableVisibility(gfx, scale);

        cEffectSet* effects = GetPartEffects(cell);
        if (effects) {
            int effectID;
            if (RemoveEffectEntry(GetPartEffects(cell), 0x4ff54f49, &effectID)) {
                cIEffectsWorld* world = GetEffectsWorld(cell);
                VisualEffectPtr effect;
                world->CreateVisualEffect(effectID, effect.AsPointer());
                if (effect) {
                    effect->Start(0);
                    SP::AddCreatureBodyEffect(effect, GetPartEffects(cell), CELL_I(cell, 0x174));
                }
            }
        }

        cIEffectsWorld* world = GetEffectsWorld(cell);
        const EA::ResourceMan::Key* key = &cell->mModelKey;
        if (cell->mModelKey.mInstance) {
            float strength = 1.0f;
            if (SP::GetScaleDifferenceWithPlayer(cell) <= 1)
                strength = 0.25f;
            UpdatePropulsionEffect(world, &gfx->mpJetEffect, &cell->mVisualTransform, &cell->mTransform,
                                   strength, CELL_F(cell, 0x198), 0x2c34420c, "cell_propulsionJet");
            UpdatePropulsionEffect(world, &gfx->mpCiliaEffect, &cell->mVisualTransform, &cell->mTransform,
                                   strength, CELL_F(cell, 0x19c), 0xa6d4590b, "cell_propulsionCilia");
            UpdatePropulsionEffect(world, &gfx->mpFlagellaEffect, &cell->mVisualTransform, &cell->mTransform,
                                   strength, CELL_F(cell, 0x194), 0x44894cd7, "cell_propulsionFlagella");
        }

        if (CELL_I(cell, 0x35c) == gspCellGame_s00e7_3f60->midPlayerCell) {
            if (CellWantsPlayerEffect(cell)) {
                if (!gfx->mpPlayerEffect) {
                    SP::CreateEffectSafe((SP::IEffectsT_s00628450*)world, 0xb71008db, 0, (int)&gfx->mpPlayerEffect);
                    gfx->mpPlayerEffect->Start(0);
                }
                gfx->mpPlayerEffect->SetTransform(&cell->mTransform);
            } else if (gfx->mpPlayerEffect) {
                gfx->mpPlayerEffect->Stop(0);
                gfx->mpPlayerEffect->Release();
                gfx->mpPlayerEffect = 0;
            }
        }

        SP::sUpdateElectricRibbonEffect(world, &gfx->mpElectricEffect, cell, CELL_I(cell, 0x190),
                                        CELL_I(cell, 0x174));
        SP::sUpdateChargingEffect(world, &gfx->mpChargingEffect, key, effects, &cell->mTransform,
                                  CELL_B(cell, 0x18a), cell->field_160);

        int poisonLevel;
        if (key->mInstance == 0)
            poisonLevel = 0;
        else {
            cCellResource* res = GetCellResource_s00e7_3f60(*key);
            if (gspCellGame_s00e7_3f60->mAvatarCellIndex != cell->mIndex)
                poisonLevel = 1;
            else if (res->field_1218 <= 2)
                poisonLevel = 1;
            else
                poisonLevel = res->field_1218 > 4 ? 3 : 2;
        }
        SP::sUpdatePoisonReleaseEffect(world, &gfx->mpPoisonEffect, cell, key, &cell->mVisualTransform,
                                       poisonLevel, CELL_B(cell, 0x1ac),
                                       SP::GetScaleDifferenceWithPlayer(cell) <= 1,
                                       cell->mIndex == gspCellGame_s00e7_3f60->mAvatarCellIndex);
        FUN_00e63bf0(cell, world, &gfx->mpEffect9c, &cell->mTransform, CELL_B(cell, 0x18b));
        CompactEffects(cell, gfx);

        bool isTarget = cell->mIndex == gspCellGame_s00e7_3f60->field_51b0;
        FUN_00e61050(world, &gfx->mpEffect8c, &cell->mTransform, effects,
                     key->mInstance == 0 ? -1 : GetCellResource_s00e7_3f60(*key)->field_128c, isTarget);
        FUN_00e67510((int)world, (int*)&gfx->mpEffect90, (int)&cell->mVisualTransform, (int)&cell->mTransform, (int)effects, 6,
                     CELL_B(cell, 0x390));
        FUN_00e67510((int)world, (int*)&gfx->mpEffect94, (int)&cell->mVisualTransform, (int)&cell->mTransform, (int)effects, 7,
                     CELL_B(cell, 0x391));
        FUN_00e660e0((int)cell, (int)gfx);
    }

    FUN_00e6c330();
    FUN_00e63ac0(gspCellGfx_s00e7_3f60->field_161dc);
    SP::UpdateFluidTextures(gspCellGfx_s00e7_3f60->field_40, ((cSPFluidParticles_s00e7_3f60*)gspCellGame_s00e7_3f60->mpFluidParticles)->field_1c210,
                 ((cSPFluidParticles_s00e7_3f60*)gspCellGame_s00e7_3f60->mpFluidParticles)->field_1bd60);
}
}  // namespace SP

static __declspec(noinline) float FUN_00e4f9d0(int catalogId);

// The vector, rotation and level helpers of the cell spawn below.
struct SpawnVector_s00e74a20 {
    float x, y, z;
    SpawnVector_s00e74a20(float a, float b, float c) : x(a), y(b), z(c) {}
    SpawnVector_s00e74a20(const SpawnVector_s00e74a20& o) : x(o.x), y(o.y), z(o.z) {}
    void operator=(const SpawnVector_s00e74a20& o) { x = o.x; y = o.y; z = o.z; }
    SpawnVector_s00e74a20 operator*(float s) const { return SpawnVector_s00e74a20(x * s, y * s, z * s); }
    SpawnVector_s00e74a20 operator+(const SpawnVector_s00e74a20& b) const { return SpawnVector_s00e74a20(x + b.x, y + b.y, z + b.z); }
};
struct SpawnRotation_s00e74a20 {
    float x, y, z, w;
    SpawnRotation_s00e74a20(const SpawnVector_s00e74a20& v, float scalar) : x(v.x), y(v.y), z(v.z), w(scalar) {}
};
static __forceinline SpawnRotation_s00e74a20 RotationAbout_s00e74a20(const SpawnVector_s00e74a20& axis, float angle)
{
    const float half = angle * 0.5f;
    return SpawnRotation_s00e74a20(axis * (float)sin(half), (float)cos(half));
}
// The level record for the game's stage; the first record stands in for an absent one.
static __forceinline const cLevelInfo_s00e7_4a20* StageLevel_s00e74a20(const cCellDef* def, int stage)
{
    switch (stage) {
    case 0: return def->mLevels[2].mType == -1 ? &def->mLevels[0] : &def->mLevels[2];
    case 1: return &def->mLevels[0];
    case 2: return def->mLevels[1].mType == -1 ? &def->mLevels[0] : &def->mLevels[1];
    default: return &def->mLevels[0];
    }
}

// @ 0x00e74a20
int __cdecl CreateCell(int group, const Vector3* pos, float elevation, int defId, int level, float sizeScale, float size, P8 radiusOrFlag, const Quat* orient, int filter)
{
    cDefRef ref;
    cCellDef* def = GetCellDef(defId, &ref);

    if (size == 0.0f) {
        float scale;
        if (level != -1)
            scale = kLevelSize[level] * 0.033333335f;
        else
            scale = 1.0f;
        size = scale / gspCellGame_s00e7_4a20->mField514c * SP::RandomInRange(def->mField304) * sizeScale;
    } else {
        size = sizeScale * size;
    }

    int id = gspCellGame_s00e7_4a20->mCells.Alloc();
    cCell_s00e7_4a20* cell = GetPoolCell(id);
    cell->mActive = 1;
    cell->mPosition = *pos;
    cell->mField1d0 = 0.0f;

    if (def->mSpecial == 1)
        cell->mOrientation = kQuatIdentity;
    else if (orient != 0)
        cell->mOrientation = *orient;
    else
        (SpawnRotation_s00e74a20&)cell->mOrientation =
            RotationAbout_s00e74a20((const SpawnVector_s00e74a20&)gCellAxisZ, (float)SP::sMathRandom.RandomDoubleUniform() * kTwoPi);

    ((cSPTransform&)cell->mTransform).SetTranslation((const cSPVector3&)cell->mPosition);
    Matrix3 rot;
    ((cSPTransform&)cell->mTransform).SetRotation((const cSPMatrix3&)*Matrix3FromQuaternion(&rot, &cell->mOrientation));

    if (group == gspCellGame_s00e7_4a20->mGroup4100) {
        Vector3 tmp;
        (SpawnVector_s00e74a20&)cell->mVelocity = SpawnVector_s00e74a20((const SpawnVector_s00e74a20&)*FUN_00e5eb20(&tmp, cell));
    } else {
        cell->mVelocity = gCellWorldCenter;
    }
    cell->mRelativeElevation = elevation;
    cell->mOpacity = 1.0f;
    cell->mField0a4 = 1.0f;
    cell->mSize = size;
    cell->mField0a8 = 0.0f;
    cell->mField0ac = 10.0f;
    cell->mMass = FUN_00e4f9d0(defId) * size * size;
    cell->mInvMass = 1.0f / cell->mMass;
    if (radiusOrFlag.flag) {
        cell->mTransform.mModificationCount++;
        cell->mTransform.mScale = cell->mSize;
    }
    cell->mField11c = 1;
    cell->mField128 = 0;
    cell->mField118 = 0;
    cell->mField120 = 0;
    cell->mField124 = 0;
    (SpawnVector_s00e74a20&)cell->mField12c = (const SpawnVector_s00e74a20&)*pos + (const SpawnVector_s00e74a20&)gCellAxisZ * 10.0f;
    cell->mField138 = *(Vector3*)&cell->mField12c;
    cell->mField144 = 0;
    cell->mField1c0 = 1.0f;
    cell->mVisualTransform.mRotation = *(const Matrix3*)gCellIdentityRotation;
    cell->mVisualTransform.mScale = 1.0f;
    cell->mVisualTransform.mTranslation = gCellWorldCenter;
    cell->mVisualTransform.mFlags = 0;
    cell->mVisualTransform.mModificationCount = 0;
    {
        Vector3 keyTmp;
        cell->mModelKey = *((Vector3* (*)(Vector3*, int))FUN_00e65640)(&keyTmp, defId);
    }
    cell->mDefId = defId;
    cell->mByte111 = 0;
    cell->mByte112 = 0;
    cell->mByte113 = 0;
    cell->mByte110 = 0;
    cell->mField10c = 0;
    cell->mField368 = 0.0f;
    cell->mField36c = 0;
    cell->mField370 = 0;
    cell->mField374 = 0.0f;
    cell->mField14c = 0;
    FUN_00e6cad0(def, cell->mModelKey, &cell->mField158, &cell->mField15c);
    cell->mField150 = 0.0f;
    cell->mField244 = 6;
    cell->mField248 = 0;
    cell->mField24c = 0;
    cell->mField250 = 0;
    cell->mByte354 = 0;
    cell->mField358 = level;
    cell->mField35c = group;

    Vector3f center;
    FUN_00e6d790((cCell*)cell, &center, &radiusOrFlag.radius);
    cell->mField360 = FUN_00e868f0(group, &center, radiusOrFlag.radius, id);
    if (group == gspCellGame_s00e7_4a20->midPlayerCell) {
        int f = filter;
        if (f == -1) {
            if (def->mKind == 7)
                f = -5;
            else if (def->mKind == 5)
                f = -5;
            else
                f = id;
        }
        float lo[2], hi[2];
        hi[0] = center.x + radiusOrFlag.radius;
        hi[1] = center.y + radiusOrFlag.radius;
        lo[0] = center.x - radiusOrFlag.radius;
        lo[1] = center.y - radiusOrFlag.radius;
        cell->mField364 = FUN_00bbbdd0(gspCellGame_s00e7_4a20->mpPhysics, cell->mIndex, lo, hi, f);
    } else {
        cell->mField364 = -1;
    }

    const cLevelInfo_s00e7_4a20* info = StageLevel_s00e74a20(def, gspCellGame_s00e7_4a20->mpSerializableData->mStage);
    const double limit = info->mLimit;
    const double v = SP::sMathRandom.RandomDoubleUniform() * limit;
    cell->mField234 = (float)(v >= limit ? limit : (0.0 > v ? 0.0 : v));
    if (info->mType == 0x100c)
        (cSPVector3&)cell->mField1fc = ((cSPTransform&)cell->mTransform).mTranslation;
    return id;
}

// ---- cell generation and mating helpers (0x00e75900 to 0x00e76360)
// Retail offsets of the fields these read; SP/cSPCell.h, SP/cCellGame.h and SP/cCellUI.h place them elsewhere.
struct Point_s00e75900 { float x, y, z; };
struct Cell_s00e75900 {
    int   mHandle;                // +0x00
    char  mPad004[0x4c - 0x04];
    Point_s00e75900 mPosition;          // +0x4c
    char  mPad058[0xa0 - 0x58];
    float mAlpha;                 // +0xa0
    char  mPad0a4[0x112 - 0xa4];
    bool  f_112;                  // +0x112
    bool  f_113;                  // +0x113
    char  mPad114[0x16c - 0x114];
    bool  f_16c;                  // +0x16c
    int   mPartner;               // +0x170, a cell handle
    char  mPad174[0x178 - 0x174];
    bool  f_178;                  // +0x178
    char  mPad179;
    bool  f_17a;                  // +0x17a
    bool  f_17b;                  // +0x17b
    bool  f_17c;                  // +0x17c
    bool  f_17d;                  // +0x17d
    bool  f_17e;                  // +0x17e
    bool  f_17f;                  // +0x17f
    char  mPad180[0x188 - 0x180];
    bool  f_188;                  // +0x188
    bool  f_189;                  // +0x189
    int   f_18c;                  // +0x18c
    char  mPad190[0x1b0 - 0x190];
    int   f_1b0;                  // +0x1b0
    char  mPad1b4[0x1c4 - 0x1b4];
    float f_1c4[3];               // +0x1c4
};
struct Mode_s00e75900 {           // object at cCellGame + 0x5190
    char  mPad00[0x69];
    bool  f_69;                   // +0x69
    char  mPad6a[0xb0 - 0x6a];
    int   f_b0;                   // +0xb0
    char  mPadb4[0xbc - 0xb4];
    float f_bc;                   // +0xbc
};
struct CellGame_s00e75900 {
    char            mPad0000[0x1c];
    cObjectPool     mCells;       // +0x001c
    char            mPad0038[0x54 - 0x38];
    cObjectPool     mInteractions;// +0x0054
    char            mPad0070[0x40fc - 0x70];
    int             mPlayerTree;  // +0x40fc
    char            mPad4100[0x411c - 0x4100];
    int             mAvatarCellIndex; // +0x411c
    char            mPad4120[0x514c - 0x4120];
    float           mCellSize;    // +0x514c
    char            mPad5150[0x5158 - 0x5150];
    int             f_5158;       // +0x5158
    char            mPad515c[0x5190 - 0x515c];
    Mode_s00e75900* mpMode;       // +0x5190
    int             f_5194;       // +0x5194
    char            mPad5198[0x51b0 - 0x5198];
    int             f_51b0;       // +0x51b0
    int             f_51b4;       // +0x51b4
    char            mPad51b8[4];
    float           f_51bc;       // +0x51bc
    char            mPad51c0[0x51cc - 0x51c0];
    float           f_51cc;       // +0x51cc
    char            mPad51d0[4];
    int             mMateCellIndex; // +0x51d4
    char            mPad51d8[4];
    bool            f_51dc;       // +0x51dc
};
struct CellUI_s00e75900 {
    char         mPad000[0x90];
    cSPUILayout* mpLayout;        // +0x90
    char         mPad094[0xe4 - 0x94];
    bool         f_e4;            // +0xe4
    Point_s00e75900 f_e8;         // +0xe8
    float        f_f4;            // +0xf4
    char         mPad0f8[0x936 - 0xf8];
    bool         f_936;           // +0x936
};
#define gspCellGame_s00e75900 (*(CellGame_s00e75900**)&gCellGame)
#define gspCellUI_s00e75900 (*(CellUI_s00e75900**)&gCellUI)
static __forceinline cObjectPool& Cells_s00e75900() { return gspCellGame_s00e75900->mCells; }
static __forceinline cObjectPool& Interactions_s00e75900() { return gspCellGame_s00e75900->mInteractions; }
struct CellCastTarget_s00e75900 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(int a, int b);   // +0x28
};
struct CellCastSource_s00e75900 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual CellCastTarget_s00e75900* Cast(unsigned int id);   // +0x0c
};
struct cSPUITimeline_s00e4_4200 { void Show(int show); };              // 0x00e44200
struct PanelAreaKey { uint32_t mA, mB, mC; };
namespace SP { struct cUIMissionCardPanel { void SetCardsVisibility(bool bVisible); void RefreshCardLayouts(float f); void SetPanelArea(::PanelAreaKey key); }; }  // 0x00e14c10, 0x00e15e70
struct Offset_s00e76360 {
    float x, y, z;
    Offset_s00e76360(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
static __forceinline Offset_s00e76360 operator*(const Offset_s00e76360& v, float s) { return Offset_s00e76360(v.x * s, v.y * s, v.z * s); }
static __forceinline void Accumulate_s00e76360(Offset_s00e76360& a, const Offset_s00e76360& b) { a.x += b.x; a.y += b.y; a.z += b.z; }

void __fastcall FUN_00e82130(int* it);                       // 0x00e82130
extern "C" void* FUN_00e4cc40(int id, void* out);            // 0x00e4cc40
bool FUN_00e5d410(int pTree, const Vector3* pos, float radius);   // 0x00e5d410
void treeInsert(EffTree* t);                                 // 0x00e86f70
void FUN_00e53660(int a, bool b);                            // 0x00e53660
int  FUN_00e51690(void* cell);                               // 0x00e51690
void FUN_00e760f0();                                         // 0x00e760f0

// SP::sGenDistribute: scatter `count` cells of one definition at random points of `extents`.
// @ 0x00e75900
namespace SP {
void sGenDistribute(int pTree, float* extents, float zMin, float zMax, float count, int definitionKey,
                    int level, int unused, char force)
{
    float step;
    float maxHeight;
    Vector3 pos;
    float spanY;
    float spanX;
    float elevation;
    float budget;
    int results[0x200];

    spanX = extents[3] - extents[0];
    spanY = extents[4] - extents[1];

    pos.x = gCellWorldCenter.x;
    pos.y = gCellWorldCenter.y;
    pos.z = gCellWorldCenter.z;

    {
        void* handle;
        ConstructHandle(&handle);
        void* definition = FUN_00e4cc40(definitionKey, &handle);
        step = *(float*)((char*)definition + 0x308);
        ReleaseHandle(&handle);
    }
    step = (kLevelSize[level] / gspCellGame_s00e75900->mCellSize) * step * 0.033333335f;

    budget = count;
    while (budget > 0.0f) {
        double roll = sMathRandom.RandomDoubleUniform();
        if (!(roll > budget)) {
            int attempts = 0;
            int placed = attempts + 1;
            maxHeight = (zMax == 0.0f) ? zMin : zMax;

            double low = zMin;
            double high = maxHeight;
            double t = sMathRandom.RandomDoubleUniform();
            double h = t * (high - low) + low;
            double c = (h >= high) ? high : ((h < low) ? low : h);
            elevation = (float)c;

            do {
                if (attempts >= 10)
                    break;
                ++attempts;
                pos.x = (float)(sMathRandom.RandomDoubleUniform() * spanX + extents[0]);
                pos.y = (float)(sMathRandom.RandomDoubleUniform() * spanY + extents[1]);
                if (!FUN_00e5d410(pTree, &pos, step) || force != 0) {
                    if (pTree != gspCellGame_s00e75900->mPlayerTree)
                        break;
                    placed = ((int (*)(int, Vector3*, float, int*, int, int))&::collectSphereBFS)(pTree, &pos, step, results, 0x200, 0);
                }
            } while (placed > 0);
            if (attempts < 10) {
                ((int (*)(int, const Vector3*, float, int, int, float, float, int, int, int))&::CreateCell)(
                    pTree, &pos, elevation, definitionKey, level, 1.0f, 0.0f, 1, 0, 0);
                ::treeInsert((EffTree*)pTree);
            }
        }
        budget = budget - 1.0f;
    }
}
} // namespace SP

// @ 0x00e75b80
void FUN_00e75b80()
{
    CellCastSource_s00e75900* found = (CellCastSource_s00e75900*)gspCellUI_s00e75900->mpLayout->FindWindowByID(0x44827b8, true);
    CellCastTarget_s00e75900* window = found ? found->Cast(0x8ed27e7a) : 0;
    window->v28(4, 0);

    FUN_00e53660(2, false);
    ((cSPUITimeline_s00e4_4200*)SP::Adjectives())->Show(0);
    gspCellUI_s00e75900->mpLayout->SetVisibility(true);
    if (SP::Timeline() != 0)
        ((SP::cUIMissionCardPanel*)SP::Timeline())->SetCardsVisibility(true);
    if (gspCellGame_s00e75900->f_5158 == 5)
        FUN_00e72c80();
}

// @ 0x00e75c20
bool FUN_00e75c20()
{
    FUN_00e75b80();
    return false;
}

static __forceinline Point_s00e75900 Difference_s00e75900(const Point_s00e75900& a, const Point_s00e75900& b)
{
    Point_s00e75900 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Point_s00e75900 Sum_s00e75900(const Point_s00e75900& a, const Point_s00e75900& b)
{
    Point_s00e75900 r;
    r.x = a.x + b.x;
    r.z = a.z + b.z;
    r.y = a.y + b.y;
    return r;
}
static __forceinline Point_s00e75900 Times_s00e75900(const Point_s00e75900& v, float f)
{
    Point_s00e75900 r;
    r.x = v.x * f;
    r.y = v.y * f;
    r.z = v.z * f;
    return r;
}
static __forceinline float Length_s00e75900(const Point_s00e75900& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }
static __forceinline Cell_s00e75900* GetCell_s00e75900(cObjectPool& cells, unsigned int handle) { return (Cell_s00e75900*)cells.Get(handle); }
static __forceinline void StartMating(Cell_s00e75900* cell, const Cell_s00e75900* partner)
{
    cell->f_17c = true;
    cell->f_17b = true;
    cell->f_17f = true;
    cell->f_178 = true;
    cell->f_17a = true;
    cell->f_17e = true;
    cell->f_188 = true;
    cell->f_16c = true;
    cell->f_189 = true;
    cell->mPartner = partner->mHandle;
}

// Moves the player's cell and its mate towards each other, with the camera on the point between them.
// @ 0x00e75c30
bool FUN_00e75c30(float time)
{
    Cell_s00e75900* const mate = GetCell_s00e75900(gspCellGame_s00e75900->mCells, gspCellGame_s00e75900->mMateCellIndex);
    Cell_s00e75900* const avatar = GetCell_s00e75900(gspCellGame_s00e75900->mCells, gspCellGame_s00e75900->mAvatarCellIndex);
    if (!mate || !avatar)
        return false;

    FUN_00e82690(0x1e08f6a, 1.0f);
    StartMating(mate, avatar);
    StartMating(avatar, mate);
    ((void (__cdecl*)(int, float))&FUN_00e68170)((int)mate, time);
    CellApplyTurn((Cell_s00e6_e8c0*)mate, 1.0f, time);
    ((void (__cdecl*)(int, float))&FUN_00e68170)((int)avatar, time);
    CellApplyTurn((Cell_s00e6_e8c0*)avatar, 1.0f, time);
    if (Length_s00e75900(Difference_s00e75900(avatar->mPosition, mate->mPosition)) > 4.0f) {
        FUN_00e6f800((int)avatar, mate->mHandle, time, 1.0f, 1.0f, 8, 0, 0);
        FUN_00e6f800((int)mate, avatar->mHandle, time, 1.0f, 1.0f, 8, 0, 0);
    }
    mate->f_18c = 0x41;
    avatar->f_18c = 0x42;

    gspCellUI_s00e75900->f_e4 = true;
    const Point_s00e75900& start = mate->mPosition;
    const Point_s00e75900& end = avatar->mPosition;
    gspCellUI_s00e75900->f_e8 = Sum_s00e75900(start, Times_s00e75900(Difference_s00e75900(end, start), 0.5f));
    gspCellUI_s00e75900->f_f4 = 3.0f;
    gspCellGame_s00e75900->f_51dc = true;
    return true;
}

// @ 0x00e75ea0
void FUN_00e75ea0()
{
    int handleA = gspCellGame_s00e75900->mMateCellIndex;
    Cell_s00e75900* a = (Cell_s00e75900*)Cells_s00e75900().Get(handleA);
    int handleB = gspCellGame_s00e75900->mAvatarCellIndex;
    Cell_s00e75900* b = (Cell_s00e75900*)Cells_s00e75900().Get(handleB);
    if (a == 0 || b == 0)
        return;
    if (a->f_112 != 0 || a->f_113 != 0 || b->f_112 != 0 || b->f_113 != 0)
        return;
    if (a->f_188 != 0 || b->f_188 != 0)
        return;

    int ib = FUN_00e51690(b);
    int ia = FUN_00e51690(a);
    if (ia != ib)
        return;

    if (gspCellGame_s00e75900->f_51b4 == 3) {
        float f = FUN_00e52b70();
        gspCellGame_s00e75900->f_51bc = f;
        gspCellGame_s00e75900->mpMode->f_b0 = 3;
        gspCellGame_s00e75900->mpMode->f_bc = 5.0f;
        gspCellGame_s00e75900->f_51b4 = -1;
        gspCellGame_s00e75900->f_51b0 = 0;
    }

    FUN_00e4f660(1);

    int handleP = gspCellGame_s00e75900->mMateCellIndex;
    Cell_s00e75900* p = (Cell_s00e75900*)Cells_s00e75900().At(handleP);
    float duration = FUN_00e6d200((cCell*)p, 0, 0x41, p->f_1b0);
    int handleQ = gspCellGame_s00e75900->mAvatarCellIndex;
    Cell_s00e75900* q = (Cell_s00e75900*)Cells_s00e75900().At(handleQ);
    FUN_00e6d200((cCell*)q, 0, 0x42, q->f_1b0);

    int id = Interactions_s00e75900().Alloc();
    SP::cCellInteraction* c = (SP::cCellInteraction*)Interactions_s00e75900().At(id);
    c->endTimer = duration;
    c->durationTotal = duration;
    c->type = (SP::eInteractionType)0x2d;
    c->idCell1 = 0;
    c->idCell2 = 0;
    c->cell1Part = -1;
    c->cell2Part = -1;
    c->param1 = 0;
    c->param2 = 0;
    c->fparam1 = 0.0f;
    c->fparam2 = 0.0f;
    const cSPVector3& center = *(const cSPVector3*)&gCellWorldCenter;
    c->vparam1 = center;
    c->vparam2 = center;
    c->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    c->pparam1 = 0;
    c->bparam1 = false;
    c->uparam1 = 0;
    c->contact = 0;
    c->contactFired = false;
    gspCellGame_s00e75900->f_5194 = id;
    FUN_00e75c30(0.0f);
}

static __forceinline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
// Copies member by member; the implicit assignment moves the three as integers.
static __forceinline void Assign(cSPVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline cSPVector3 operator+(cSPVector3 a, cSPVector3 b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

Vector3* RandomDirection3(Vector3* out);   // 0x00b7e560

static __forceinline float InverseLength(const Vector3& v)
{
    return 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + kVectorEpsilon);
}

static __forceinline Vector3 Normalized(const Vector3& v)
{
    return Scaled(v, InverseLength(v));
}

// @ 0x00e5cae0
// A random unit direction in the XY plane.
static __declspec(noinline) cSPVector3 SP::sRandomDirection2()
{
    cSPVector3 direction;
    RandomDirection3(&direction);
    direction.z = 0.0f;
    direction = cSPVector3(Normalized(direction));
    return direction;
}

// 0x00e53e30: from the centre of a box along a direction, halfway across the box on the nearer side.
// It touches nothing but its three arguments; the original's compiler saw that from the body, noalias says it here.
__declspec(noalias) void FUN_00e53e30(float* out, float* box, float* direction);

static __forceinline float MateDistance_s00e760f0()
{
    cHandleRef ref;
    return *(float*)((char*)SP::GlobalsGet(&ref) + 0x110);
}

// @ 0x00e760f0
// Makes the player's mate at the edge of the view when there is none yet, and starts its arrival.
void FUN_00e760f0()
{
    if (gspCellGame->mCellPool.GetSafe(gspCellGame_s00e75900->mMateCellIndex) == 0) {
        const cSPVector3 direction = SP::sRandomDirection2();
        cSPVector3 position;
        FUN_00e53e30(&position.x, (float*)&gCellGameExtents, (float*)&direction.x);
        const float distance = MateDistance_s00e760f0();
        Assign(position, position + direction * distance);
        const int level = SP_sGetSourceLevel(0, gspCellGame->mpSerializableData->mLevel);
        gspCellGame_s00e75900->mMateCellIndex = ((int (*)(int, const Vector3*, float, int, int, float, float, int, int, int))&::CreateCell)(
            gspCellGame->midPlayerCell, (const Vector3*)&position, 0.0f, FUN_00e4cce0(0x1a), level, 1.0f, 0.0f, 1, 0, 0);
    }
    Cell_s00e75900* player = (Cell_s00e75900*)gspCellGame->mCellPool.Get(gspCellGame->mAvatarCellIndex);
    float duration = FUN_00e6d200((cCell*)player, 0, 0x43, player->f_1b0);

    int id = Interactions_s00e75900().Alloc();
    SP::cCellInteraction* c = (SP::cCellInteraction*)Interactions_s00e75900().At(id);
    c->endTimer = 8.0f;
    c->durationTotal = 8.0f;
    c->type = (SP::eInteractionType)0x2e;
    c->idCell1 = 0;
    c->idCell2 = 0;
    c->cell1Part = -1;
    c->cell2Part = -1;
    c->param1 = 0;
    c->param2 = 0;
    c->fparam1 = 0.0f;
    c->fparam2 = 0.0f;
    const cSPVector3& center = *(const cSPVector3*)&gCellWorldCenter;
    c->vparam1 = center;
    c->vparam2 = center;
    c->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    c->pparam1 = 0;
    c->bparam1 = false;
    c->uparam1 = 0;
    c->contact = 0;
    c->contactFired = false;
    ((SP::cCellInteraction*)Interactions_s00e75900().At(id))->timers[0] = duration;
    FUN_00e53d50(0.0f, duration);
}

// @ 0x00e76320
void FUN_00e76320()
{
    if (gspCellUI_s00e75900->f_936 != 0)
        return;
    if (gspCellGame_s00e75900->f_51cc > 0.0f)
        return;
    if (gspCellGame_s00e75900->mpMode->f_69 == 0)
        return;
    FUN_00e760f0();
}

// @ 0x00e76360
bool FUN_00e76360(int* state, int pTree, int definitionKey, int level, int pos, float* offset, int orient,
                  float alpha, float time, float endTime, int filter, float duration)
{
    Cell_s00e75900* c;
    if (*state == 0) {
        if (time >= endTime) {
            const int id = ((int (*)(int, const Vector3*, float, int, int, float, float, int, int, int))&::CreateCell)(
                definitionKey, (const Vector3*)pos, 0.0f, pTree, level, 1.0f, 0.0f, 0, orient, filter);
            *state = id;
            c = (Cell_s00e75900*)Cells_s00e75900().At(id);
            c->mAlpha = alpha;
            if (duration > 0.0f) {
                const float k = 1.0f / duration;
                Accumulate_s00e76360(*(Offset_s00e76360*)c->f_1c4, *(const Offset_s00e76360*)offset * k);
            }
        } else
            return true;
    } else {
        c = (Cell_s00e75900*)Cells_s00e75900().Get(*state);
        if (c == 0)
            return false;
    }
    c->f_17b = true;
    c->f_17d = true;
    return true;
}

// SP::sCreatePlayerCell (dev 0x00a88450): creates the player's cell at `pos`, points the cell UI camera at it,
// copies the cell's key to/from the stage's spawn record and (re)starts the spawn effect held by the graphics object.
extern "C" char g_1485954[];             // 0x01485954 effect name string
void FUN_00e829a0(int species);          // 0x00e829a0
struct cSpawnRecord_s00e750c0 { char pad0[0xc]; int mType; CellKey mKey; };                  // +0x0c, +0x10
struct cSpawnGameView_s00e750c0 {
    char pad0[0x1c];
    cObjectPool mCells;                                         // +0x1c
    char pad38[0x40fc - 0x1c - sizeof(cObjectPool)];
    int mGroup;                                                 // +0x40fc
    char pad4100[0x411c - 0x4100];
    int mPlayerCellID;                                          // +0x411c
    char pad4120[0x5190 - 0x4120];
    cSpawnRecord_s00e750c0* mpRecord;                           // +0x5190
};
struct cPlayerCell_s00e750c0 { char pad0[0xfc]; CellKey mKey; };                             // +0xfc
struct cSpawnGfxView_s00e750c0 {
    char pad0[0x160];
    EA::Swarm::cIVisualEffect* mpSpawnEffect;                   // +0x160
    char pad164[0x161c8 - 0x164];
    void* mpEffectsWorld;                                       // +0x161c8
};
struct cGlobals_s00e750c0 { char pad0[0x34]; int mStartLevel; char pad38[0xe4 - 0x38]; int mMode; };
struct cCreatureParts_s00e750c0 { char pad0[0x1230]; int mStage; };
static __forceinline cSpawnGameView_s00e750c0* CellGame_s00e750c0_() { return (cSpawnGameView_s00e750c0*)gCellGame; }
static __forceinline cSpawnGfxView_s00e750c0* CellGfx_s00e750c0_() { return (cSpawnGfxView_s00e750c0*)gspCellGfx; }
static __forceinline SP::cCellUI* CellUI_s00e750c0_() { return (SP::cCellUI*)gCellUI; }

// @ 0x00e750c0
void FUN_00e750c0(const cSPVector3* pos, float scale)
{
    char ref[4];
    ConstructHandle(ref);
    cGlobals_s00e750c0* globals = (cGlobals_s00e750c0*)SP::GlobalsGet(ref);

    CellUI_s00e750c0_()->mCameraLookatPosition = *pos;
    CellUI_s00e750c0_()->posFollow1 = *pos;
    CellUI_s00e750c0_()->posFollow2 = *pos;
    CellUI_s00e750c0_()->mTransitionCameraTarget = 0;
    CellUI_s00e750c0_()->mRetailTransitionBlend = 1.0f;
    CellUI_s00e750c0_()->mCameraOffsetZoomMethod = (SP::eZoomMethod)2;

    typedef int (__cdecl* CreateCellFn)(int, const cSPVector3*, float, int, int, float, float, int, const Quat*, int);
    int id = ((CreateCellFn)CreateCell)(CellGame_s00e750c0_()->mGroup, pos, 0.0f, globals->mStartLevel, -1, scale,
                                        0.0f, 1, 0, 0);
    CellGame_s00e750c0_()->mPlayerCellID = id;

    cObjectPool* pool = &CellGame_s00e750c0_()->mCells;
    cPlayerCell_s00e750c0* cell = (cPlayerCell_s00e750c0*)pool->At(id);
    cSpawnRecord_s00e750c0* rec = CellGame_s00e750c0_()->mpRecord;
    if (rec->mType == 1) {
        cell->mKey = rec->mKey;
    } else {
        if (rec->mKey.a != 0) {
            cell->mKey = rec->mKey;
        } else {
            rec->mKey = cell->mKey;
        }
        ((void (__cdecl*)(CellKey))FUN_00e829a0)(CellGame_s00e750c0_()->mpRecord->mKey);
    }
    cCreatureParts_s00e750c0* parts = (cCreatureParts_s00e750c0*)FUN_00e679e0(cell->mKey);

    int n = 0;
    {
        char ref2[4];
        ConstructHandle(ref2);
        int mode = ((cGlobals_s00e750c0*)SP::GlobalsGet(ref2))->mMode;
        ReleaseHandle(ref2);
        if (mode == 1)
            n = 2;
    }

    EA::Swarm::cIVisualEffect** holder = &CellGfx_s00e750c0_()->mpSpawnEffect;
    EA::Swarm::cIVisualEffect* old = *holder;
    if (parts->mStage <= n) {
        if (old) {
            *holder = 0;
            old->Release();
        }
        int h = EA::Hash::FNV1_String8(g_1485954, 0x811c9dc5, 1);
        SP::CreateEffectSafe(CellGfx_s00e750c0_()->mpEffectsWorld, h, 0, holder);
        CellGfx_s00e750c0_()->mpSpawnEffect->Start((EA::Swarm::cIVisualEffect::tTransitionType)1);
    } else {
        if (old) {
            *holder = 0;
            old->Release();
        }
        SP::CreateEffectSafe(CellGfx_s00e750c0_()->mpEffectsWorld, 0xcd13c457, 0, holder);
        CellGfx_s00e750c0_()->mpSpawnEffect->Start((EA::Swarm::cIVisualEffect::tTransitionType)1);
    }
    ReleaseHandle(ref);
}

// @ 0x00e76880
static void FUN_00e76880(void* object, float dt)
{
    cCell* cell = (cCell*)object;
    cell->mFlag1ac = 0;
    if (FUN_00e68630((int)cell)) {
        cell->mFlag1ac = 1;
        int hSource = FUN_00e69580(cell);
        cCellStats* definition = (cCellStats*)FUN_00e679e0(cell->mKey);
        const Vector3f& velocity = cell->mVelocity;
        float speed = sqrtf(velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z);
        cell->mLeakTimer += (speed * 2.0f + 1.0f) * dt;
        if (cell->mLeakTimer > 1.0f) {
            for (int i = 0; i < definition->numPicks; i++) {
                cSPTransform_s00e7_6880 xf;
                xf.mFlags = 0;
                xf.mModCount = 0;
                xf.mTranslation[0] = gCellWorldCenter_s00e6_db70.x;
                xf.mTranslation[1] = gCellWorldCenter_s00e6_db70.y;
                xf.mTranslation[2] = gCellWorldCenter_s00e6_db70.z;
                xf.mScale = gOne;
                Vector3f* rotation = (Vector3f*)xf.mRotation;
                rotation[0] = Vector3f(gCellTileOrient.m[0].x, gCellTileOrient.m[0].y, gCellTileOrient.m[0].z);
                rotation[1] = Vector3f(gCellTileOrient.m[1].x, gCellTileOrient.m[1].y, gCellTileOrient.m[1].z);
                rotation[2] = Vector3f(gCellTileOrient.m[2].x, gCellTileOrient.m[2].y, gCellTileOrient.m[2].z);
                FUN_00e68000((int)cell, definition->picks[i], (cSPTransform_s00e6_7890*)&xf);
                FUN_00e76660((int*)cell, hSource, xf.mTranslation);
                cell->mLeakTimer = 0.0f;
            }
        }
    }
}

extern "C" bool __cdecl FUN_00e507d0(float a4, float a8);                    // 0x00e507d0
void FUN_00e69190(cCell* cell, float range, int* outShape, int* outHandle, int* outIndex, int* exclude, int excludeCount);   // 0x00e69190

// Shows or hides the electricity around a cell on screen.
static __forceinline void SetElectric_s00e71980(cCell* cell, bool on, float radius)
{
    if (on) {
        if (cell->mPoolHandle != 0) {
            cell->mbElectric = 1;
            cell->mElectricRadius = radius;
        } else {
            cell->mbElectric = 0;
        }
    } else {
        cell->mbElectric = 0;
    }
}

// An electric cell charges, crackles shortly before its discharge, and then zaps what is near.
// @ 0x00e71980
static __declspec(noinline) void FUN_00e71980(int definition, cCell* cell, float dt)
{
    if (cell->mKey.a == 0) {
        cell->mElectricRestTimer = 0.0f;
        return;
    }
    if (cell->mFlag112) {
        cell->mElectricRestTimer = 0.0f;
        return;
    }
    float recharge = (float)FUN_00e696a0(definition, *(ObjRef*)&cell->mKey);
    float rechargeSmall = (float)FUN_00e695f0(definition, *(ObjRef*)&cell->mKey);
    if (recharge == -1.0f)
        return;
    float discharge = (float)FUN_00e69740(definition, *(ObjRef*)&cell->mKey);
    float radius = SP::sGetElectricJumpDistance(cell, (cCell*)definition, 0);
    if (cell->mElectricRestTimer > 0.0f) {
        cell->mElectricRestTimer -= dt;
        if (cell->mElectricRestTimer >= 1.0f)
            return;
        if (cell->mElectricRestTimer > 0.0f) {
            SetElectric_s00e71980(cell, FUN_00e507d0(cell->mElectricRestTimer, 0.1f), radius);
            return;
        }
        cell->mElectricRestTimer = 0.0f;
        cell->mValue15c = discharge;
    } else if (cell->mValue15c >= 0.0f && discharge > 0.0f) {
        cell->mValue15c -= dt;
        if (!(cell->mValue15c >= 1.0f)) {
            if (cell->mValue15c > 0.0f) {
                SetElectric_s00e71980(cell, FUN_00e507d0(cell->mValue15c, 0.25f), radius);
                return;
            }
            cell->mValue15c = 0.0f;
            cell->mElectricRestTimer = recharge;
            return;
        }
    }
    SetElectric_s00e71980(cell, true, radius);
    {
        int part, target, targetPart;
        FUN_00e69190(cell, radius, &part, &target, &targetPart, 0, 0);
        if (target != 0) {
            cCell* other = (cCell*)gspCellGame->mCellPool.Get(target);
            FUN_00e71520((char*)cell, part, (int*)other, targetPart);
            if (SP::sGetSizeRatio(cell, other) >= 2)
                cell->mElectricRestTimer = recharge;
            else
                cell->mElectricRestTimer = rechargeSmall;
        }
    }
}

// @ 0x00e76a80
static void FUN_00e76a80(int t1003, int a4, float a8)
{
    float t1001;
    int t1004;
    float t1005;
    float t1007;
    t1001 = 0.3f;
    t1004 = (int)(t1003);
    float* hs_p1 = (float*)((char*)(t1004) + 340);
    t1005 = (float)(a8 + (float)*hs_p1);
    *(volatile float*)((char*)(t1004) + 340) = t1005;
    if (t1005 > t1001) {
        do {
            t1007 = *(float*)((char*)(t1004) + 340) - t1001;
            *(volatile float*)((char*)(t1004) + 340) = t1007;
        } while (t1007 > t1001);
    }
    FUN_00e71980(a4, (cCell*)t1004, a8);
    FUN_00e76880((void*)t1004, a8);
    _ReadWriteBarrier();
    return;
}

// A cell's transform as this part of the game builds and copies it, inline.
static __forceinline void AttachTransformInit(cSPTransform_s00e7_6880& t) { t.mFlags = 0; t.mModCount = 0; ((Mat3*)t.mRotation)->Assign(*(const Mat3*)gCellIdentityRotation); }
static __forceinline void AttachTransformCopy(cSPTransform_s00e7_6880& t, const cSPTransform_s00e7_6880& o)
{
    t.mFlags = o.mFlags;
    t.mModCount = o.mModCount;
    t.mTranslation[0] = o.mTranslation[0]; t.mTranslation[1] = o.mTranslation[1]; t.mTranslation[2] = o.mTranslation[2];
    t.mScale = o.mScale;
    ((Mat3*)t.mRotation)->Assign(*(const Mat3*)o.mRotation);
}
static __forceinline void SetTranslation(cSPTransform_s00e7_6880& t, const Vector3& p) { *(Vector3*)t.mTranslation = p; t.mFlags |= 4; t.mModCount++; }
static __forceinline void SetRotation(cSPTransform_s00e7_6880& t, const Mat3& r) { *(Mat3*)t.mRotation = r; t.mFlags |= 2; t.mModCount++; }
static __forceinline void SetScale(cSPTransform_s00e7_6880& t, float s) { t.mScale = s; t.mModCount++; }
inline float AttachLengthSquared(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
inline float AttachLength(const cSPVector3& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
inline cSPVector3 AttachScaled(cSPVector3 v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
inline cSPVector3 AttachDirection(const cSPVector3& v) { return AttachScaled(v, 1.0f / AttachLength(v)); }
inline cSPVector3 AttachDifference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline void SetFacing(cSPTransform_s00e7_6880& t, const cSPVector3& facing) { float rotation[9]; SetRotation(t, *(const Mat3*)Matrix3FromFacingAndUp(rotation, &facing.x, gCellAxisZ)); }

// @ 0x00e76af0
extern "C" __declspec(noinline) int sCreateLeakAttachment(void* obj, float* pos, int a3, int a4, int a5) throw(...)
{
    const SP::cSPCell* cell = (const SP::cSPCell*)obj;
    cSPVector3 facing = *(const cSPVector3*)gCellAxisY;
    const cSPVector3 position = cell->mTransform.mTranslation;
    if (AttachLengthSquared(AttachDifference(position, *(const cSPVector3*)pos)) > kDirectionEpsilon)
        facing = AttachDirection(AttachDifference(position, *(const cSPVector3*)pos));

    cSPTransform_s00e7_6880 transform;
    AttachTransformInit(transform);
    SetTranslation(transform, *(const Vector3*)pos);
    SetFacing(transform, facing);
    SetScale(transform, cell->mTransform.mScale);

    {
        cSPTransform_s00e7_6880 local;
        AttachTransformCopy(local, (const cSPTransform_s00e7_6880&)cell->mTransform);
        local.Invert();
        local.Accumulate(transform);
        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
        QuaternionFromFacingAndUp_0069b600(&orientation.x, &facing.x, gCellAxisZ);
        const float scale = cell->mTransform.mScale;
        const int created = ((int (*)(int, const Vector3*, float, int, int, float, float, int, const void*, int))&::CreateCell)(
            cell->mSphereTreeHandle, (const Vector3*)pos, cell->mZOffset, a4, a3, scale, 0.0f, 1, &orientation, 0);
        SP::sAttach(cell->id, a5, created, (const cSPTransform&)local, true);
        I(gspCellGame->mCellPool.Get(created), 0x14c) = cell->id;
        return created;
    }
}

struct AttachVector_e76d70 {
    float x, y, z;
    AttachVector_e76d70() {}
    AttachVector_e76d70(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    AttachVector_e76d70 operator+(const AttachVector_e76d70& v) const { return AttachVector_e76d70(x + v.x, y + v.y, z + v.z); }
    AttachVector_e76d70 operator*(float f) const { return AttachVector_e76d70(x * f, y * f, z * f); }
    float Dot(const AttachVector_e76d70& v) const { return x * v.x + z * v.z + y * v.y; }
    AttachVector_e76d70 Cross(const AttachVector_e76d70& v) const { return AttachVector_e76d70(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x); }
};
static __forceinline float AttachLengthSquared_e76d70(const cSPVector3& v)
{
    float fSum = v.x * v.x;
    fSum += v.z * v.z;
    fSum += v.y * v.y;
    return fSum;
}
static __forceinline cSPVector3 AttachNormalized(cSPVector3 v)
{
    const float fScale = 1.0f / sqrtf(v.x * v.x + v.z * v.z + v.y * v.y);
    v.x *= fScale;
    v.y *= fScale;
    v.z *= fScale;
    return v;
}
static __forceinline cSPVector3 AttachDifference_e76d70(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* pMatrix, const rw::math::fpu::QuaternionTemplate<float, 0>& rotation); }   // 0x0059c190
struct AttachRotation_e76d70 {
    float x, y, z, w;
    AttachRotation_e76d70() {}
    __forceinline void operator=(const AttachRotation_e76d70& r) { x = r.x; y = r.y; z = r.z; w = r.w; }
    AttachRotation_e76d70(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    AttachRotation_e76d70(const AttachVector_e76d70& v, float fW) : x(v.x), y(v.y), z(v.z), w(fW) {}
    __forceinline AttachRotation_e76d70 operator*(const AttachRotation_e76d70& r) const
    {
        const AttachVector_e76d70 a(x, y, z);
        const AttachVector_e76d70 b(r.x, r.y, r.z);
        return AttachRotation_e76d70(b * w + a * r.w + a.Cross(b), w * r.w - a.Dot(b));
    }
};
struct AttachMatrix_e76d70 { float m[9]; };
typedef AttachMatrix_e76d70 (__cdecl* MakeMatrix_e76d70)(const AttachRotation_e76d70& rotation);   // as retail calls it
static __forceinline AttachRotation_e76d70 AttachTurn_e76d70(const AttachVector_e76d70& axis, float fAngle)
{
    const float fHalf = fAngle * 0.5f;
    const float fSin = sinf(fHalf);
    const float fCos = cosf(fHalf);
    return AttachRotation_e76d70(axis.x * fSin, axis.y * fSin, axis.z * fSin, fCos);
}
typedef int (__cdecl* CreateCell_e76d70)(int nGroup, const Vector3* pPosition, float fElevation, int nDefinition, int nLevel, float fSizeScale,
                                         float fSize, int bFlag, const Quat* pOrientation, int nFilter);   // retail passes a whole word for the flag
struct AttachTransform_e76d70 : cSPTransform_s00e7_6880 {
    __forceinline AttachTransform_e76d70() { mFlags = 0; mModCount = 0; Matrix33_ctor(mRotation, &gMatrix_016b3dac); }
    __forceinline AttachTransform_e76d70(const cSPTransform_s00e7_6880& t)
    {
        mFlags = t.mFlags;
        mModCount = t.mModCount;
        mTranslation[0] = t.mTranslation[0];
        mTranslation[1] = t.mTranslation[1];
        mTranslation[2] = t.mTranslation[2];
        mScale = t.mScale;
        Matrix33_ctor(mRotation, t.mRotation);
    }
};

// @ 0x00e76d70
// Makes a cell and hangs it on another one, looking away from the point it was made at.
__declspec(noinline) int sCreateCellAttachment(void* obj, char flag, float* pos, int a4, int a5, int a6)
{
    cSPVector3 facing(*(const cSPVector3*)gOrientUp);
    const cSPTransform_s00e7_6880& place = *(const cSPTransform_s00e7_6880*)((const char*)obj + 0x48);
    const cSPVector3 from(*(const cSPVector3*)place.mTranslation);
    const cSPVector3& to = *(const cSPVector3*)pos;
    if (AttachLengthSquared_e76d70(AttachDifference_e76d70(from, to)) > gMinPos) {
        const cSPVector3 away(AttachDifference_e76d70(from, to));
        const cSPVector3 direction(away);
        facing = AttachNormalized(direction);
    }

    AttachRotation_e76d70 rotation;
    QuaternionFromFacingAndUp_0069b600(&rotation.x, &facing.x, gUp_015a7c40);
    if (flag)
        rotation = rotation * AttachTurn_e76d70(*(const AttachVector_e76d70*)gUp_015a7c40, kQuarterPi * 2.0f);

    const int nCell = ((CreateCell_e76d70)&CreateCell)(I(obj, 0x35c), (const Vector3*)pos, F(obj, 0x80), a5, a4, 1.0f, 0.0f, 1, (const Quat*)&rotation, a6);
    const char* const __restrict pCell = (const char*)gspCellGame->mCellPool.Get(nCell);

    AttachTransform_e76d70 local;
    ((cSPTransform&)local).SetTranslation(*(const cSPVector3*)pos);
    ((cSPTransform&)local).SetRotation((const cSPMatrix3&)((MakeMatrix_e76d70)&SP::Matrix3FromQuaternion)(rotation));
    ((cSPTransform&)local).SetScale(F(pCell, 0x58));

    {
        AttachTransform_e76d70 parent(place);
        parent.Invert();
        parent.Accumulate(local);
        SP::sAttach(I(obj, 0), -1, nCell, *(const cSPTransform*)&parent, true);
    }
    return nCell;
}

extern "C" int __cdecl FUN_00e76480(int type, int effectGroup, int level, int position, int velocity, int orientation, float arg,
                                    float startTime, float duration, float fadeTime, int marker);   // 0x00e76480 SP::sSpawn_Start

static __forceinline const int& Max_s00e780a0(const int& a, const int& b) { return a < b ? b : a; }
static __forceinline const int& Min_s00e780a0(const int& a, const int& b) { return b < a ? b : a; }

// A point with member-wise copies, as the loot code handles positions and speeds.
struct LootPoint_s00e771d0 {
    float x, y, z;
    LootPoint_s00e771d0() {}
    LootPoint_s00e771d0(float a, float b, float c) : x(a), y(b), z(c) {}
    LootPoint_s00e771d0(const LootPoint_s00e771d0& v) : x(v.x), y(v.y), z(v.z) {}
    LootPoint_s00e771d0& operator=(const LootPoint_s00e771d0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static __forceinline const LootPoint_s00e771d0& AsLootPoint_s00e771d0(const cSPVector3& v) { return *(const LootPoint_s00e771d0*)&v; }
// One line of a loot table: a cell to make or another table to draw from.
struct LootEntry_s00e771d0 {
    int mKind;            // 0x00  0 nothing, 1 a cell, 2 another loot table
    int mCell;            // 0x04
    int mLoot;            // 0x08
    float mWeight;        // 0x0c
    int mCount;           // 0x10
    int mExtraCount;      // 0x14  up to this many more
    int mLevelOffset;     // 0x18
};
struct LootTable_s00e771d0 {
    LootEntry_s00e771d0* mpEntries;   // 0x00
    int mEntryCount;                  // 0x04
    float mMinDistance;               // 0x08
    float mMaxDistance;               // 0x0c  0 stands for the radius of the cell
    float mField10;                   // 0x10
    float mSpeed;                     // 0x14
    uint32 mEffect;                   // 0x18
    bool mbOnlyFromOwners;            // 0x1c  parts drop only from creatures that have them
    float mDuration;                  // 0x20
};

static __forceinline int UnlockedPart_s00e771d0(int type)
{
    cHandleRef ref;
    const SP::cSPCellData* definition = (const SP::cSPCellData*)FUN_00e4cc40(type, &ref);
    if ((int)definition->cellType != 6)
        return 0;
    return (int)definition->unlockType;
}

static __forceinline LootPoint_s00e771d0 Plus(const LootPoint_s00e771d0& a, const LootPoint_s00e771d0& b) { return LootPoint_s00e771d0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline LootPoint_s00e771d0 Minus_s00e771d0(const LootPoint_s00e771d0& a, const LootPoint_s00e771d0& b) { return LootPoint_s00e771d0(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline LootPoint_s00e771d0 Times(const LootPoint_s00e771d0& v, float s) { return LootPoint_s00e771d0(v.x * s, v.y * s, v.z * s); }
static __forceinline LootPoint_s00e771d0 TimesL(float s, const LootPoint_s00e771d0& v) { return LootPoint_s00e771d0(s * v.x, v.y * s, v.z * s); }
// The play area as two corner points.
struct ViewBox_s00e771d0 {
    LootPoint_s00e771d0 min;
    LootPoint_s00e771d0 max;
    ViewBox_s00e771d0(const LootPoint_s00e771d0& a, const LootPoint_s00e771d0& b) : min(a), max(b) {}
};
// True when the point is inside the play area shrunk around its centre.
static __forceinline bool InView_s00e771d0(const Vector3& point, float scale)
{
    const ViewBox_s00e771d0 box(*(const LootPoint_s00e771d0*)&gCellGameExtents.min, *(const LootPoint_s00e771d0*)&gCellGameExtents.max);
    const LootPoint_s00e771d0& lower = box.min;
    const LootPoint_s00e771d0& upper = box.max;
    const LootPoint_s00e771d0 c = Times(Plus(upper, lower), 0.5f);
    const LootPoint_s00e771d0 lo = Plus(Times(Minus_s00e771d0(lower, c), scale), c);
    const LootPoint_s00e771d0 hi = Plus(Times(Minus_s00e771d0(upper, c), scale), c);
    return point.x >= lo.x && hi.x >= point.x &&
           point.y >= lo.y && hi.y >= point.y &&
           point.z >= lo.z && hi.z >= point.z;
}
// A part that is still locked drops near the middle of the view only, and not while a golden cell is there.
static __forceinline bool MayDrop_s00e771d0(const LootTable_s00e771d0* table, const LootEntry_s00e771d0& entry, void* key, const float* pos)
{
    if (entry.mKind != 1)
        return true;
    const int part = UnlockedPart_s00e771d0(entry.mCell);
    if (part == 0)
        return true;
    if (((const int*)((const char*)gspCellGame->mpSerializableData + 0x34))[part] != 0)
        return false;
    if (table->mbOnlyFromOwners && !FUN_00e699b0((int*)key, part))
        return false;
    if (FUN_00e5d340())
        return false;
    return InView_s00e771d0(*(const Vector3*)pos, 0.75f) || gspCellGame->mField_518c;
}

static __forceinline int RandomCount(int n){ return (int)SP::sMathRandom.RandomUint32Uniform(n);}
static __forceinline LootPoint_s00e771d0 HeadingTimes_s00e771d0(const LootPoint_s00e771d0& h, float s) { const LootPoint_s00e771d0 hv(h.x, h.y, h.z); return Times(hv, s); }
// @ 0x00e771d0
// Draws one line of a loot table by weight and makes what it says around a position.
void sDropLoot(int type, void* key, int effectGroup, float* pos, float radius, int level, int loot, float startTime, void* out, int* outCount)
{
    if (loot == 0)
        return;
    if (gspCellGame->mField_518c && type != SP::StaticResourceHandle(1))
        return;

    cHandleRef ref;
    const LootTable_s00e771d0* const table = (const LootTable_s00e771d0*)FUN_00e4cc40(loot, &ref);
    if (table->mEffect != 0)
        SP::sPlayEffect(effectGroup != gspCellGame->midPlayerCell, &table->mEffect, (const Vector3*)pos, 0);

    float total = 0.0f;
    int chosen = -1;
    for (int i = 0; i < table->mEntryCount; i++) {
        const LootEntry_s00e771d0& entry = table->mpEntries[i];
        if (!MayDrop_s00e771d0(table, entry, key, pos))
            continue;
        total += entry.mWeight;
        if (entry.mWeight > RandomUpTo_s00e5fb50(total))
            chosen = i;
    }
    if (chosen == -1)
        return;
    {
        const LootEntry_s00e771d0& entry = table->mpEntries[chosen];
        if (entry.mKind != 0) {
            if (entry.mKind == 2) {
                const int count = entry.mCount + RandomCount(entry.mExtraCount);
                for (int i = 0; i < count; i++)
                    sDropLoot(type, key, effectGroup, pos, radius, level, entry.mLoot, startTime, out, outCount);
            } else if (entry.mKind == 1) {
                const float minDistance = table->mMinDistance;
                float maxDistance = table->mMaxDistance;
                if (maxDistance == 0.0f)
                    maxDistance = radius;
                const int count = entry.mCount + RandomCount(entry.mExtraCount);
                int made;
                int* pMade = &made;
                if (FUN_00e50990(entry.mCell) != 0) {
                    cSpawnCell* const last = (cSpawnCell*)gspCellGame->mCellPool.GetSafe(gspCellGame->mCameraCell);
                    if (last) {
                        last->mField354 = 0;
                        FUN_00e780a0(gspCellGame->mCameraCell, 0, 0.0f, 0);
                        gspCellGame->mCameraCell = 0;
                    }
                    pMade = &gspCellGame->mCameraCell;
                }
                for (int i = 0; i < count; i++) {
                    const float distance = (float)(SP::sMathRandom.RandomDoubleUniform() * (maxDistance - minDistance) + minDistance);
                    LootPoint_s00e771d0 position;
                    position = Plus(*(const LootPoint_s00e771d0*)pos, TimesL(distance, AsLootPoint_s00e771d0(SP::sRandomDirection2())));
                    const LootPoint_s00e771d0 velocity = HeadingTimes_s00e771d0(AsLootPoint_s00e771d0(SP::sRandomDirection2()), table->mSpeed);
                    const int cellLevel = Min_s00e780a0(Max_s00e780a0(entry.mLevelOffset + level, 0), 0x13);
                    const int cell = FUN_00e76480(entry.mCell, effectGroup, cellLevel, (int)&position, (int)&velocity, 0, table->mField10,
                                                  startTime, table->mDuration, 0.75f, -1);
                    *pMade = cell;
                    if (out)
                        ((int*)out)[(*outCount)++] = cell;
                }
                cSpawnCell* const last = (cSpawnCell*)gspCellGame->mCellPool.GetSafe(gspCellGame->mCameraCell);
                if (last)
                    last->mField354 = 1;
            }
        }
    }
}

// @ 0x00e778b0
bool FUN_00e778b0(int* p)
{
    int h = p[0x28 / 4];
    ObjectPool_s00e7_77a0& cells = gspCellGame_s00e7_77a0->mCells;
    cSpawnCell* c = (cSpawnCell*)cells.GetSafe(h);
    if (c == 0)
        return false;
    int r = SP::sExpel(c, -1, FUN_00e4cce0(8), &gCellWorldCenter_s00e7_77a0, 0.0f, 1.5f, 0.0f);
    gspCellState_s00e7_77a0->mFieldE0 = r;
    gspCellState_s00e7_77a0->mFieldF4 = 0.0f;
    return true;
}


extern const float kThreeTenths;   // 0x013eb8c8

static __forceinline cQuat QuatFromAxisAngle_s00e77d50(const Vector3f& axis, float angle)
{
    const float half = angle * 0.5f;
    const float s = (float)sin(half);
    const float c = (float)cos(half);
    return cQuat(axis.x * s, axis.y * s, axis.z * s, c);
}

static __forceinline Vector3f RotateInline_s00e77d50(const Vector3f& v, const cQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.x * q.y;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    Vector3f r;
    r.x = 2.0f * ((xy - wz) * v.y + (wy + xz) * v.z) + (1.0f - 2.0f * (yy + zz)) * v.x;
    r.y = 2.0f * ((yz - wx) * v.z + (wz + xy) * v.x) + (1.0f - 2.0f * (xx + zz)) * v.y;
    r.z = 2.0f * ((wx + yz) * v.y + (xz - wy) * v.x) + (1.0f - 2.0f * (xx + yy)) * v.z;
    return r;
}
static __forceinline Vector3f operator-(const Vector3f& v) { return Vector3f(-v.x, -v.y, -v.z); }

// A ring of sixteen poison cells flies out from the cell.
// @ 0x00e77d50
namespace SP {
static __declspec(noinline) void sPoisonNova_Start(cCell* cell, float arg)
{
    for (int i = 0; i < 16; i++) {
        cQuat orientation;
        orientation = QuatFromAxisAngle_s00e77d50((const Vector3f&)gCellAxisZ, i * gCellTwoPi / 16.0f);
        Vector3f direction = RotateInline_s00e77d50(-(const Vector3f&)gCellAxisY, orientation);
        Vector3f velocity = direction * 5.0f + cell->mVelocity * 1.2f;
        int level = cell->mSourceLevel;
        if (level == -1)
            level = GetStageLevel(gspCellGame_s00e6_cbd0->mpLevelInfo->mField1c);
        int spawned = FUN_00e76480(FUN_00e4cce0(4), cell->mEffectGroup, level, (int)&cell->mPosition, (int)&velocity,
                                   (int)&orientation, arg, 0.0f, 1.0f, 0.75f, -1);
        cCell* poison = (cCell*)gspCellGame_s00e6_cbd0->mCells.Get(spawned);
        poison->mScaleSpeedMax = 0.0002f;
        if (cell->mHandle == gspCellGame_s00e6_cbd0->mHandle411c) {
            poison->mModCount++;
            poison->mRadius = kThreeTenths;
            poison->mSourceID = cell->mHandle;
            poison->mSourceIsPlayer = 1;
        }
    }
}
}  // namespace SP


static __forceinline char* PoolGetSafe_s00e780a0(cCellPool& pool, int handle) { return (char*)pool.cObjectPool::Get(handle); }
static __forceinline char* PoolGet_s00e780a0(cCellPool& pool, int handle) { return (char*)pool.At(handle); }

struct cCell;
namespace SP { void sPoke_Start(cCell* source, cCell* target, int part, const cSPVector3* pos, const cSPVector3* dir, float dt); }

// @ 0x00e777a0
namespace SP {
// The source's spike goes into the target: the target leaks at the wound and starts its poked animation.
void sPoke_Start(cCell* source, cCell* target, int part, const cSPVector3* pos, const cSPVector3* dir, float dt)
{
    if (source->mFlag17f == 1)
        return;
    cHandleRef ref;
    const int leak = *(int*)((char*)FUN_00e4cc40(target->mType, &ref) + 0xcc);
    if (leak == 0)
        return;
    int level = source->mSourceLevel;
    if (level == -1)
        level = SP_sGetSourceLevel(0, gspCellGame->mpSerializableData->mLevel);
    if (sCreateLeakAttachment(target, (float*)pos, level, leak, -1) != 0) {
        cCell* cell = (cCell*)gspCellGame->mCellPool.Get(source->mHandle);
        float duration = ::FUN_00e6d200(cell, 0, 0x1c, cell->mState1);
        ::AddCellEvent(0xe, duration, source->mHandle, target->mHandle, part, -1, 0, 0, 0.0f, 0.0f, (float*)dir, 0, 0, 0, 0, 0);
        FUN_00e593b0(source->mHandle, target->mHandle, part, (int*)dir);
        return;
    }
}
}  // namespace SP

struct ExpelPoint_s00e76540 {
    float x, y, z;
    ExpelPoint_s00e76540() {}
    ExpelPoint_s00e76540(float a, float b, float c) : x(a), y(b), z(c) {}
    ExpelPoint_s00e76540(const ExpelPoint_s00e76540& v) : x(v.x), y(v.y), z(v.z) {}
    ExpelPoint_s00e76540& operator=(const ExpelPoint_s00e76540& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static __forceinline ExpelPoint_s00e76540 operator*(const ExpelPoint_s00e76540& v, float s) { return ExpelPoint_s00e76540(v.x * s, v.y * s, v.z * s); }
static __forceinline ExpelPoint_s00e76540 operator+(const ExpelPoint_s00e76540& a, const ExpelPoint_s00e76540& b) { return ExpelPoint_s00e76540(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline void operator+=(ExpelPoint_s00e76540& a, const ExpelPoint_s00e76540& b) { a.x += b.x; a.y += b.y; a.z += b.z; }

// @ 0x00e76540
namespace SP {
// Sends a new cell out of `source`: it starts at `direction` times the cell's radius from its centre, `levelOffset` source levels away.
int sExpel(void* source, int levelOffset, int type, void* direction, float speed, float fadeTime, float startTime)
{
    cCell* cell = (cCell*)source;
    const ExpelPoint_s00e76540& offset = *(const ExpelPoint_s00e76540*)direction;
    const ExpelPoint_s00e76540 center = *(const ExpelPoint_s00e76540*)&cell->mPosition;
    ExpelPoint_s00e76540 position = offset * cell->mRadius + center;
    int level = cell->mSourceLevel;
    if (level == -1)
        level = SP_sGetSourceLevel(0, gspCellGame->mpSerializableData->mLevel);
    const int wanted = level + levelOffset;
    const int used = Min_s00e780a0(Max_s00e780a0(wanted, 0), 0x13);
    ExpelPoint_s00e76540 velocity = offset * speed;
    return FUN_00e76480(type, cell->mEffectGroup, used, (int)&position, (int)&velocity, 0, 0.0f, startTime, 0.0f, fadeTime, -1);
}
}  // namespace SP


// @ 0x00e780a0
__declspec(noinline) void FUN_00e780a0(int handle, u8 flag, float a3, int a4)
{
    cSpawnCell* c = (cSpawnCell*)PoolGetSafe_s00e780a0(gspCellGame_s00e7_77a0->mCells, handle);
    if (c == 0)
        return;
    if (handle == gspCellGame_s00e7_77a0->mHandle411c)
        gspCellGame_s00e7_77a0->mHandle411c = 0;
    cSpawnCell* cc = (cSpawnCell*)PoolGet_s00e780a0(gspCellGame_s00e7_77a0->mCells, handle);
    FUN_00e86980(cc->mField35c, cc->mField360);
    if (cc->mField364 != -1)
        FUN_00bbbde0(gspCellGame_s00e7_77a0->mObstacleGrid, cc->mField364);
    if (cc->mPoolHandle != 0) {
        FUN_00e66010(handle, a4);
        if (flag != 0)
            FUN_00e67890((int)cc);
    }
    if (cc->mField370 != 0)
        FUN_00e59200(cc->mField370);
    if (flag != 0) {
        int it[1];
        ConstructHandle(it);
        CellInfo_s00e7_77a0* info = (CellInfo_s00e7_77a0*)FUN_00e4cc40(cc->mType, it);
        const int level = SP_sGetSourceLevel(0, *(int*)((char*)gspCellGame_s00e7_77a0->mpLevelInfo + 0x1c)) - 1;
        const int idx = Min_s00e780a0(Max_s00e780a0(level, 0), 0x13);
        if (cc->mField358 != idx)
            sDropLoot(cc->mType, &cc->mKey, cc->mField35c, (float*)&cc->mPos, cc->mRadius, idx,
                      info->mFieldD4, a3, 0, 0);
        ReleaseHandle(it);
    }
    gspCellGame_s00e7_77a0->mCells.Free(handle);
}

// @ 0x00e78230
int FUN_00e78230(int a1, int a2, int a3, int count)
{
    int uv2 = SP::StaticResourceHandle(10);
    int uv3 = SP::StaticResourceHandle(0xb);
    int uv4 = SP::StaticResourceHandle(0xc);
    int lvl0 = GetStageLevel(gspCellGame_s00e7_77a0->mpLevelInfo->mStage);
    int cell = FUN_00e74a20(a1, a2, 0.0f, uv2, count, 1.0f, 0.0f, 1, &gCellDefaultTransform, -1);
    cSpawnCell* cp;
    { ObjectPool_s00e7_77a0& cells = gspCellGame_s00e7_77a0->mCells; cp = (cSpawnCell*)cells.Get(cell); }
    if (count < lvl0)
        return cell;
    {
        for (int i = 0; i < 10; i++) {
            cSPVector3 attachPos;
            FUN_00e61370(&attachPos, (void*)((char*)cp + 0x48), (float)i * 0.1f);
            int att = sCreateCellAttachment(cp, 1, (float*)&attachPos, count - 1, uv3, cell);
            cSpawnCell* ap;
            { ObjectPool_s00e7_77a0& cells = gspCellGame_s00e7_77a0->mCells; ap = (cSpawnCell*)cells.Get(att); }
            if (count > lvl0) {
                for (int j = 3; j < 8; j++) {
                    cSPVector3 subPos;
                    FUN_00e61370(&subPos, (void*)((char*)ap + 0x48), (float)j * 0.1f);
                    sCreateCellAttachment(ap, 1, (float*)&subPos, count - 2, uv4, cell);
                }
            }
        }
    }
    return cell;
}

struct R_s00e783d0 {
    static unsigned char g_015a7c4c[];
    static unsigned char g_016b3c04[];
    static int __cdecl FUN_00e4cce0(...);
    static void __cdecl FUN_00e61370(unsigned int, unsigned int, float);
    static int __cdecl FUN_00e74a20(unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, unsigned int, unsigned int, unsigned int);
};
extern "C" unsigned char g_01483c14[];
extern "C" unsigned char g_01483c34[];
extern "C" unsigned char g_01483e60[];
struct C_00b72210_s00e783d0 { int FUN_00b72210(unsigned int); };
// @ 0x00e783d0
namespace SP {
int sCreatePlant_Type1(int a1, int a2, int a3, int count)
{
    int t1018, t1019;
    int v_l24[3];
    int v_l12[3];
    int t1005 = (int)R_s00e783d0::FUN_00e4cce0(13);
    int t1008 = t1005;
    t1005 = (int)R_s00e783d0::FUN_00e4cce0(14);
    int t1062 = (int)R_s00e783d0::FUN_00e4cce0(15);
    int t1015 = (int)(*(int*)R_s00e783d0::g_016b3c04);
    int t1016 = *(int*)((char*)t1015 + 20880);
    t1015 = *(int*)((char*)t1016 + 28);
    if (t1015 == 1000) {
        t1018 = (int)g_01483e60;
    } else {
        t1019 = 0;
        if (t1015 >= 0) {
            t1016 = (int)g_01483c34;
            do {
                t1016 = t1016 + 28;
                t1019 = t1019 + 1;
            } while (t1015 >= *(int*)t1016);
        }
        t1016 = t1019 * 8;
        t1015 = t1016;
        t1016 = t1015 - t1019;
        t1019 = t1016 * 4;
        t1018 = t1019 + (int)g_01483c14;
    }
    t1015 = *(int*)t1018;
    t1018 = (int)R_s00e783d0::FUN_00e74a20(a1, a2, (float)((float)0), t1008, count, (float)((float)1), (float)((float)0), 1, (unsigned int)((int)R_s00e783d0::g_015a7c4c), (unsigned int)((-1)));
    t1008 = (int)(*(int*)R_s00e783d0::g_016b3c04);
    t1016 = t1018;
    t1019 = t1008 + 28;
    t1018 = (int)((cObjectPool*)((C_00b72210_s00e783d0*)t1019))->At((unsigned int)t1016);
    t1008 = t1018;
    if ((int)count >= t1015) {
        t1019 = 0;
        do {
            float t1036 = t1019;
            float t1037 = t1036 * (float)(0.14285715f);
            t1018 = t1008 + 72;
            int t1039 = (int)&v_l24;
            R_s00e783d0::FUN_00e61370(t1039, t1018, (float)t1037);
            t1018 = (int)count + (-1);
            t1039 = (int)&v_l24;
            int t1046 = sCreateCellAttachment((void*)t1008, 1, (float*)t1039, t1018, t1005, t1016);
            t1018 = (int)(*(int*)R_s00e783d0::g_016b3c04);
            t1039 = t1018 + 28;
            t1018 = (int)((cObjectPool*)((C_00b72210_s00e783d0*)t1039))->At((unsigned int)t1046);
            t1046 = t1018;
            if ((int)count > t1015) {
                t1039 = 4;
                t1018 = t1046 + 72;
                do {
                    t1036 = t1039;
                    t1037 = t1036 * (float)(0.1f);
                    int t1058 = (int)&v_l12;
                    R_s00e783d0::FUN_00e61370(t1058, t1018, (float)t1037);
                    t1058 = (int)count + (-2);
                    sCreateCellAttachment((void*)t1046, 1, (float*)&v_l12, t1058, t1062, t1016);
                    t1039 = t1039 + 1;
                } while (t1039 < 7);
            }
            t1019 = t1019 + 1;
        } while (t1019 < 7);
    }
    t1005 = t1016;
    return t1005;
}
}  // namespace SP

// @ 0x00e78570
static inline double ClampRand_00e78570(double v)
{
    return v >= 1.0 ? 1.0 : (-1.0 > v ? -1.0 : v);
}
namespace SP {
int sCreatePlant_Type2(int a1, int a2, int a3, int count)
{
    int uv3 = SP::StaticResourceHandle(0xe);
    int lvl0 = GetStageLevel(gspCellGame_s00e7_77a0->mpLevelInfo->mStage);
    int cell = FUN_00e74a20(a1, a2, 0.0f, uv3, count, 1.0f, 0.0f, 1, &gCellDefaultTransform, -1);
    if (count < lvl0)
        return cell;
    int cur = cell;
    for (int i = 0; i < 8; i++) {
            cCellPool& cells = gspCellGame_s00e7_77a0->mCells;
            cSpawnCell* cp = (cSpawnCell*)cells.Get(cur);
            float f = (float)ClampRand_00e78570(SP::sMathRandom.RandomDoubleUniform() * 2.0 - 1.0);
            cSPVector3 attachPos;
            FUN_00e61370(&attachPos, (void*)((char*)cp + 0x48), f * 0.1f + 0.75f);
            int att = sCreateCellAttachment(cp, 1, (float*)&attachPos, count, uv3, cur);
            gspCellGame_s00e7_77a0->mCells.Get(att);
            if (count > lvl0)
                cur = att;
    }
    return cell;
}
}  // namespace SP

// @ 0x00e786b0
namespace SP {
int sCreatePlant_Type3(int a1, int a2, int a3, int count)
{
    int uv2 = SP::StaticResourceHandle(0x10);
    int uv3 = SP::StaticResourceHandle(0x11);
    int uv4 = SP::StaticResourceHandle(0x12);
    int lvl0 = GetStageLevel(gspCellGame_s00e7_77a0->mpLevelInfo->mStage);
    int cell = FUN_00e74a20(a1, a2, 0.0f, uv2, count, 1.0f, 0.0f, 1, &gCellDefaultTransform, -1);
    cSpawnCell* cp;
    { ObjectPool_s00e7_77a0& cells = gspCellGame_s00e7_77a0->mCells; cp = (cSpawnCell*)cells.Get(cell); }
    if (count >= lvl0) {
        for (int i = 0; i < 5; i++) {
            const int ring = i + 1;
            cSPVector3 attachPos;
            FUN_00e61370(&attachPos, (void*)((char*)cp + 0x48), (float)ring * 0.2f);
            int att = sCreateCellAttachment(cp, 1, (float*)&attachPos, count - 1, uv3, cell);
            cSpawnCell* ap;
            { ObjectPool_s00e7_77a0& cells = gspCellGame_s00e7_77a0->mCells; ap = (cSpawnCell*)cells.Get(att); }
            if (count > lvl0) {
                for (int j = 3; j < 8; j++) {
                    cSPVector3 subPos;
                    FUN_00e61370(&subPos, (void*)((char*)ap + 0x48), (float)j * 0.1f);
                    sCreateCellAttachment(ap, 1, (float*)&subPos, count - 2, uv4, cell);
                }
            }
        }
    }
    return cell;
}
}  // namespace SP

struct CellBody_s00e79460;
static unsigned char FUN_00e5cde0(CellBody_s00e79460* body);

// @ 0x00e794f0
__declspec(noinline) void FUN_00e794f0(int a, int b, float c, char back)
{
    cCellSerializableData::LevelProgress& progress = gspCellGame->mpSerializableData->mProgress;
    progress.state = 1;
    progress.count = 0;
    progress.field98 = 0;
    progress.timer = 0.0f;
    ((Sim*)GetTriggerMgr())->goExit();

    char* self = gspCellGame->mCellPool.GetSafe(gspCellGame->mAvatarCellIndex);
    if (!self) return;

    const float cameraTime = gK_1414a84;
    gspCellState_s00e7_77a0->mFieldE0 = 0;
    gspCellState_s00e7_77a0->mFieldF4 = cameraTime;
    const Vector3f& position = *(const Vector3f*)(self + 0x4c);
    char* target = gspCellGame->mCellPool.GetSafe(b);
    if (target) *(char*)(target + 0x354) = 0;

    char* other = gspCellGame->mCellPool.GetSafe(a);
    if (other) {
        if (FUN_00e5cde0((CellBody_s00e79460*)other)) {
            SP::sCellPullToward(*(int*)other, gspCellGame->mAvatarCellIndex, gK_1483f34, false);
        }
        FUN_00e780a0(a, 1, c, 0);
    }

    FUN_00e79460((int)&position, gspCellGame->midPlayerCell, gK_1473c70, gspCellGame->mAvatarCellIndex);
    if (back) {
        gspCellState_s00e7_77a0->mField80 = gK_13eecd8;
        gspCellCamera->mPosition = position;
        gspCellCamera->mTarget = gspCellCamera->mPosition;
        gspCellCamera->mOffset = gspCellCamera->mPosition;
        SP::sCellPullToward(gspCellGame->mCameraCell, gspCellGame->mAvatarCellIndex, gK_1483f34, false);
    } else {
        const float followTime = gK_1486110;
        *(int*)(self + 0x170) = gspCellGame->mCameraCell;
        gspCellState_s00e7_77a0->mFieldE0 = gspCellGame->mAvatarCellIndex;
        gspCellState_s00e7_77a0->mFieldF4 = followTime;
        gspCellState_s00e7_77a0->mField80 = gK_13eecd8;
        SP::sCellPullToward(gspCellGame->mAvatarCellIndex, gspCellGame->mCameraCell, gK_1483f34, false);
    }
    *(char*)(gCellGame + 0x518c) = 0;
}

// Keep the sweep with its caller so cl can pass the centre and pool in registers.
// @ 0x00e78b20
static __declspec(noinline) void __cdecl FUN_00e78b20(int center, int pool, float radius, int exclude)
{
    int hits[512];
    const int n = collectSphereBFS((EffTree*)pool, (float*)center, radius, hits, 0x200, 0);
    for (int i = 0; i < n; ++i)
        if (hits[i] != exclude)
            FUN_00e780a0(hits[i], 0, 0.0f, 0);
}

// @ 0x00e79720
namespace SP {
__declspec(noinline) void sCinematicGoldy_Start()
{
    if (*(char*)(gCellGame + 0x410c) != 0) return;

    char* self = (char*)((cCellPool*)(gCellGame + 0x1c))->GetSafe(*(int*)(gCellGame + 0x411c));
    if (self == 0) return;

    *(char*)(*(int*)(gCellGame + 0x5190) + 0x68) = 1;

    char* c = (char*)((cCellPool*)(gCellGame + 0x1c))->GetSafe(*(int*)(gCellGame + 0x516c));
    if (c != 0) FUN_00e780a0(*(int*)c, 0, 0.0f, 0);

    CellAxis posA, posB;
    Vector3 direction;
    FUN_00e577a0((int)(self + 0x4c), FUN_00e5eb20_f(&direction.x, (int)self),
                 (const CellAxis*)(gCellUI + 0x48), &posA, &posB);
    FUN_00e78b20((int)&posA, *(int*)(gCellGame + 0x40fc), gK_1486110, *(int*)(gCellGame + 0x411c));
    FUN_00e78b20((int)&posB, *(int*)(gCellGame + 0x40fc), gK_14007f4, *(int*)(gCellGame + 0x411c));
    const int cellA = FUN_00e74a20(*(int*)(gCellGame + 0x40fc), (int)&posA, 0.0f,
                                     SP::StaticResourceHandle(1), 2, 1.0f, 0.0f, 1, 0, 0);
    const int cellB = FUN_00e74a20(*(int*)(gCellGame + 0x40fc), (int)&posB, 0.0f,
                                     SP::StaticResourceHandle(2), 3, 1.0f, 0.0f, 1, 0, 0);

    *(char*)(gCellGame + 0x518c) = 1;

    char* p1 = (char*)((cCellPool*)(gCellGame + 0x1c))->Get(cellA);
    *(char*)(p1 + 0x354) = 1;

    char* p2 = (char*)((cCellPool*)(gCellGame + 0x1c))->Get(cellB);
    *(float*)(p2 + 0x230) = gK_13ec5b4;
    const float cameraTime = gK_1473c70;
    *(char*)(p2 + 0x354)  = 1;
    *(int*)(p2 + 0x22c)   = cellA;
    *(int*)(gCellUI + 0xe0)   = cellA;
    *(float*)(gCellUI + 0xf4) = cameraTime;

    int slot = ((cCellPool*)(gCellGame + 0x54))->Alloc();
    cCellCmd_s00e7_94f0* cmd = (cCellCmd_s00e7_94f0*)((cCellPool*)(gCellGame + 0x54))->Get(slot);
    const float duration = gK_14007f4;
    cmd->t1c = duration;
    cmd->t20 = duration;
    cmd->kind24 = 0x24;
    cmd->src28 = cellA;
    cmd->arg2c = cellB;
    cmd->arg30 = -1;
    cmd->arg34 = -1;
    cmd->arg38 = 0; cmd->arg3c = 0;
    cmd->f40 = 0.0f; cmd->f44 = 0.0f;
    cmd->from48 = gFwd_16b3c28_s00e7_94f0; cmd->from4c = gFwd_16b3c2c_s00e7_94f0; cmd->from50 = gFwd_16b3c30_s00e7_94f0;
    cmd->to54   = gFwd_16b3c28_s00e7_94f0; cmd->to58   = gFwd_16b3c2c_s00e7_94f0; cmd->to5c   = gFwd_16b3c30_s00e7_94f0;
    cmd->dir60 = gBasis_15a7c4c_s00e7_94f0; cmd->dir64 = gBasis_15a7c50_s00e7_94f0;
    cmd->dir68 = gBasis_15a7c54_s00e7_94f0; cmd->dir6c = gBasis_15a7c58_s00e7_94f0;
    cmd->flag70 = 0; cmd->flag74 = 0; cmd->flag78 = 0;
    cmd->x04 = 0; cmd->x08 = 0;

    *(int*)(gCellGame + 0x5194) = slot;
    *(int*)(gCellGame + 0x5198) = slot;
    ((cTriggerMgr*)GetTriggerMgr())->PostTrigger((int)"goldies_demise", 0, 0, 0, 0, 0);
}
}  // namespace SP

// @ 0x00e79a00
bool FUN_00e79a00(int cmd, float dt)
{
    cCellCmd_s00e7_94f0* self = (cCellCmd_s00e7_94f0*)cmd;
    cCell_s00e7_4a20* __restrict c = (cCell_s00e7_4a20* __restrict)gspCellGame->mCellPool.GetCell(self->src28);
    if (c == 0) return false;

    int flag = self->flag70;
    float radius = c->mTransform.mScale * gK_1471064;

    Vector3 axis;
    Vector3 offset = Scaled(*FUN_00e5eb20(&axis, c), radius);
    const Vector3& center = c->mTransform.mTranslation;
    cSPVector3 sum(center.x + offset.x, center.y + offset.y, center.z + offset.z);
    cSPVector3 point(sum);

    int level = c->mField358;
    if (level == -1) level = SourceLevel(gspCellGame_s00e6_e8c0, gspCellGame_s00e6_e8c0->mpLevelInfo->mLevel);

    FUN_00e771d0(c->mDefId, (int)&c->mModelKey, c->mField35c, &point.x,
                 gK_13ec480, level, flag, dt, 0, 0);
    return true;
}

// @ 0x00e79af0
void FUN_00e79af0(int* cell, int flag, float f40, float f44)
{
    if (*(char*)((char*)cell + 0x112) != 0) return;
    if (*(char*)((char*)cell + 0x113) != 0) return;
    if (*(char*)((char*)cell + 0x180) != 0) return;

    int h0 = *cell;
    cCellPool* cells = &gspCellGame->mCellPool;
    char* p = cells->Get(h0);
    float t = FUN_00e6d200((cCell*)p, 0, 0x2a, *(int*)(p + 0x1b0));
    int h = *cell;

    int slot = gspCellGame->mInteractions.Alloc();
    cCellPool* cp = &gspCellGame->mInteractions;
    cCellCmd_s00e7_94f0* cmd = (cCellCmd_s00e7_94f0*)cp->Get(slot);
    cmd->t1c = t; cmd->t20 = t;
    cmd->kind24 = 0x32;
    cmd->src28 = h;
    cmd->arg2c = 0;
    cmd->arg30 = -1;
    cmd->arg34 = -1;
    cmd->arg38 = 0; cmd->arg3c = 0;
    cmd->f40 = f40; cmd->f44 = f44;
    cmd->from48 = gFwd_16b3c28_s00e7_94f0; cmd->from4c = gFwd_16b3c2c_s00e7_94f0; cmd->from50 = gFwd_16b3c30_s00e7_94f0;
    cmd->to54   = gFwd_16b3c28_s00e7_94f0; cmd->to58   = gFwd_16b3c2c_s00e7_94f0; cmd->to5c   = gFwd_16b3c30_s00e7_94f0;
    cmd->dir60 = gBasis_15a7c4c_s00e7_94f0; cmd->dir64 = gBasis_15a7c50_s00e7_94f0;
    cmd->dir68 = gBasis_15a7c54_s00e7_94f0; cmd->dir6c = gBasis_15a7c58_s00e7_94f0;
    cmd->flag70 = flag; cmd->flag74 = 0; cmd->flag78 = 0;
    cmd->x04 = 0; cmd->x08 = 0;

    cCellPool* cp2 = &gspCellGame->mInteractions;
    cCellCmd_s00e7_94f0* cmd2 = (cCellCmd_s00e7_94f0*)cp2->Get(slot);
    cmd2->x04 = (int)FUN_00e79a00;
}

// The behaviour settings of a cell's kind at the current level (the body of 0x00e52910).
static __forceinline const SP::cAIData& LevelAI_00e79c30(int kind)
{
    const SP::cAIData* level;
    switch (((CellGameStub*)gCellGame)->m5190->m7c) {
    case 0:
        level = (const SP::cAIData*)(kind + 0x248);
        break;
    case 1:
        return *(const SP::cAIData*)(kind + 0xe0);
    case 2:
        level = (const SP::cAIData*)(kind + 0x194);
        break;
    default:
        return *(const SP::cAIData*)(kind + 0xe0);
    }
    if ((int)level->type == -1)
        return *(const SP::cAIData*)(kind + 0xe0);
    return *level;
}
#define AI_00e79c30(kind) (*(const SP::cAIData*)FUN_00e52910_00e52910(kind))

struct CellSpeeds_00e79c30 {
    float mSpeed;                                                 // not used here
    float mChase;
    float mWander;
    float mFlee;
    float m10;                                                    // not used here
};

// A cell that is looking for food: it flees, digests, eats or chases, and wanders when none of these goes on.
// @ 0x00e79c30
void FUN_00e79c30(int cell, int kind, float dt)
{
    const SP::cAIData& ai = LevelAI_00e79c30(kind);
    CellSpeeds_00e79c30 speeds;
    speeds.mChase = ai.chaseSpeed == 0.0f ? ai.speed : ai.chaseSpeed;
    speeds.mWander = ai.wanderSpeed == 0.0f ? ai.speed : ai.wanderSpeed;
    speeds.mFlee = ai.fleeSpeed == 0.0f ? ai.speed : ai.fleeSpeed;

    if (*(bool*)(gCellGame + 0x51dc)) {
        const char* const avatar = (const char*)((cCellPool*)(gCellGame + 0x1c))->GetSafe(*(int*)(gCellGame + 0x411c));
        if (avatar) {
            const cSPVector3 toAvatar(ParticleNormalized(cSPVector3(ParticleDifference((*(const cSPVector3*)(avatar + 0x4c)), (*(const cSPVector3*)(cell + 0x4c))))));
            cSPVector3 target(ParticleDifference((*(const cSPVector3*)(cell + 0x4c)), ParticleScaled(toAvatar, 10.0f)));
            FUN_00e6f660(cell, &target.x, dt, speeds.mWander, AI_00e79c30(kind).turnFactor, FUN_00e67c40(cell, kind), 0, AI_00e79c30(kind).axialMovement);
            return;
        }
    }

    if (*(float*)(cell + 0x224) > 0.0f) {
        *(float*)(cell + 0x224) -= dt;
        return;
    }
    if (*(float*)(cell + 0x228) > 0.0f) {
        *(bool*)(cell + 0x178) = true;
        *(float*)(cell + 0x228) -= dt;
        if (*(float*)(cell + 0x228) <= 0.0f)
            SP::sDigestionOutput(cell, (int)AI_00e79c30(kind).digestionOutput, dt);
        return;
    }
    if (*(float*)(cell + 0x21c) > 0.0f) {
        *(float*)(cell + 0x21c) -= dt;
        FUN_00e6f940((Cell_s00e6f850*)cell, *(uint32_t*)(cell + 0x220), speeds.mFlee, AI_00e79c30(kind).turnFactor, FUN_00e67c40(cell, kind), AI_00e79c30(kind).axialMovement, dt);
        if (*(float*)(cell + 0x21c) <= 0.0f) {
            *(float*)(cell + 0x224) = AI_00e79c30(kind).fleeRestTime;
            *(float*)(cell + 0x238) = 0.0f;
        }
        return;
    }
    if (*(float*)(cell + 0x230) > 0.0f) {
        void* const prey = ((cCellPool*)(gCellGame + 0x1c))->GetSafe(*(int*)(cell + 0x22c));
        int mode = 0;
        if (FUN_00e57ce0(cell, prey))
            mode = 1;
        FUN_00e6f800(cell, *(int*)(cell + 0x22c), dt, speeds.mChase, AI_00e79c30(kind).turnFactor, FUN_00e67c40(cell, kind), mode, AI_00e79c30(kind).axialMovement);
        if (*(int*)(cell + 0x22c) == *(int*)(gCellGame + 0x411c))
            *(bool*)(gCellGame + 0x4120) = true;
        *(float*)(cell + 0x230) -= dt;
        if (*(float*)(cell + 0x230) <= 0.0f) {
            *(float*)(cell + 0x224) = AI_00e79c30(kind).chaseRestTime;
            *(float*)(cell + 0x238) = 0.0f;
        }
        return;
    }

    if (AI_00e79c30(kind).spawnTime > 0.0f) {
        *(float*)(cell + 0x234) -= dt;
        if (*(float*)(cell + 0x234) <= 0.0f)
            ((void (*)(int, int, float, float, float))FUN_00e79af0)(cell, (int)AI_00e79c30(kind).spawnOutput, AI_00e79c30(kind).spawnTime, AI_00e79c30(kind).spawnRestTime, dt);
    }
    *(int*)(cell + 0x220) = 0;
    *(int*)(cell + 0x22c) = 0;
    FUN_00e6ff60((Cell_s00e6f850*)cell, speeds.mWander, AI_00e79c30(kind).turnFactor, FUN_00e67c40(cell, kind), AI_00e79c30(kind).fearsPoison, dt);
}

// @ 0x00e7a0a0
void FUN_00e7a0a0(int a, int b, float c)
{
    FUN_00e70e30(a, b, c);
    FUN_00e79c30(a, b, c);
}

// @ 0x00e7a0d0
static void FUN_00e7a0d0(int t1001, float a4)
{
    float t1000;
    float t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    float t1009;
    int t1010;
    int t1014;
    t1000 = (float)((float)(a4));
    t1002 = (float)(t1000 + (float)*(float*)((char*)(t1001) + 328));
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)(t1001) + 332));
    *(float*)((char*)(t1001) + 328) = (float)(t1002);
    t1004 = (int)((int)((int)gCellGame));
    t1005 = (int)(t1004 + (int)28);
    t1006 = (int)(int)((cObjectPool*)(t1005))->Get((unsigned int)(t1003));
    if (t1006 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1006) + 275) == (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1006) + 274) == (unsigned char)0) {
                t1009 = (float)(*(float*)((char*)(t1001) + 328));
                if (!(t1009 > (float)(4.0f))) {
                    return;
                }
                t1010 = (int)(*(int*)((char*)(t1001)));
                FUN_00e780a0(t1010, 0, a4, 0);
                return;
            }
        }
    }
    t1014 = (int)(*(int*)((char*)(t1001)));
    FUN_00e780a0(t1014, 0, a4, 0);
    return;
}

extern "C" void FUN_00e70f20(cCell* cell, const CellFilter* filter, float turn, int style, int axial, float dt);   // 0x00e70f20
// @ 0x00e71300
// Runs a resting cell's timers, then turns it away from the cell it is held by or lets it look for one.
static void sUpdatePartsBasedAI(cCell* cell, int definition, float dt)
{
    cSPVector3 direction;
    if (cell->mSleepTimer > 0.0f) {
        cell->mSleepTimer -= dt;
        if (cell->mSleepTimer <= 0.0f)
            cell->mAwakeTimer = ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->awakeTime;
        cell->mState0 = 0x17;
        return;
    }
    cell->mAwakeTimer -= dt;
    if (cell->mAwakeTimer <= 0.0f)
        cell->mSleepTimer = ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->sleepTime;

    if (cell->mFlag17e) {
        const cCell* const other = gspCellGame->mCellPool.GetCell(cell->mEatenCell);
        if (!other || *(const int*)cell->pad174)
            return;
        cSPVector3 away;
        away.x = other->mPosition.x - cell->mPosition.x;
        away.y = other->mPosition.y - cell->mPosition.y;
        away.z = other->mPosition.z - cell->mPosition.z;
        direction.x = away.x;
        direction.y = away.y;
        direction.z = away.z;
        float turned[4];
        const cSPVector3* __restrict const unit = (const cSPVector3*)SP::normalized_safe((Vector3*)turned, (const Vector3*)&direction);
        direction = *unit;
        if (!(direction.z * direction.z + direction.y * direction.y + direction.x * direction.x > gMinPos))
            return;
        direction.x = -direction.x;
        direction.y = -direction.y;
        direction.z = -direction.z;
        cell->mDesiredOrientation = *(const rw::math::fpu::QuaternionTemplate<float, 0>*)QuaternionFromFacingAndUp_0069b600(turned, &direction.x, gCellAxisZ);
        CellApplyTurn((Cell_s00e6_e8c0*)cell, 5.0f, dt);
    } else {
        CellFilter filter;
        FUN_00e686c0(cell, (cCell*)definition, &filter.f0, &filter.f4);
        filter.b9 = 1;
        filter.bA = 1;
        filter.bB = 1;
        filter.b8 = 0;
        FUN_00e70f20(cell, &filter, ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->turnFactor, FUN_00e67c40((int)cell, definition),
                     ((const SP::cAIData*)FUN_00e52910_00e52910(definition))->axialMovement, dt);
    }
}

// @ 0x00e7a190
void FUN_00e7a190(int* self, int* other, float dt)
{
    int  mode = *(int*)(*(int*)(gCellGame + 0x5190) + 0x7c);
    int* rec;
    if (mode == 0) {
        rec = (int*)((char*)other + 0x248);
    } else if (mode == 2) {
        rec = (int*)((char*)other + 0x194);
    } else {
        rec = (int*)((char*)other + 0xe0);
    }
    if ((mode == 0 || mode == 2) && *rec == -1) rec = (int*)((char*)other + 0xe0);

    if (*rec != 0 || *self == *(int*)(gCellGame + 0x411c)) {
        FUN_00e76a80((int)self, (int)other, dt);

        if (*(char*)((char*)self + 0x112) != 0 && self[99] != 8) {
            self[99] = 10;
            return;
        }
        if (*(char*)((char*)self + 0x16c) != 0) return;
        if (*(char*)(gCellGame + 0x51db) == 1 &&
            *(int*)(gCellGame + 0x411c) == *self) return;

        int id = *self;
        if (id == *(int*)(gCellGame + 0x51b0)) {
            char* s1 = (char*)FUN_00e52910_00e52910((int)other);
            float f = *(float*)(s1 + 0x1c);
            if (f == 0.0f) f = *(float*)(s1 + 0x18);
            if (*(int*)(gCellGame + 0x51b4) == 3) {
                char* s2 = (char*)FUN_00e52910_00e52910((int)other);
                unsigned char b = *(unsigned char*)(s2 + 0x44);
                int r  = FUN_00e67c40((int)self, (int)other);
                char* s3 = (char*)FUN_00e52910_00e52910((int)other);
                ((void (*)(int, int, float, float, int, int, int, int))&FUN_00e6f800)((int)self, *(int*)(gCellGame + 0x411c), dt, f,
                             *(int*)(s3 + 0x40), r, 1, (int)b);
                return;
            }
        }
        if (id == *(int*)(gCellGame + 0x51d4)) {
            FUN_00e71c00((int)self, (int)other, dt);
            return;
        }
        if (id == *(int*)(gCellGame + 0x411c)) {
            CritterSync((Cell_s00e6f5b0*)self, dt);
            return;
        }

        void* ent = FUN_00e52910_00e52910((int)other);
        switch (*(int*)ent) {
        case 0x1001: sUpdatePartsBasedAI((cCell*)self, (int)other, dt); break;
        case 0x1003: OrientToAvatar((cCell*)self, dt); return;
        case 0x1004: FUN_00e704b0((int)self, (int)other, dt); return;
        case 0x1005: SP::sUpdateCellAIChomp((int)self, (int)other, dt); return;
        case 0x1006: FUN_00e7a0a0((int)self, (int)other, dt); return;
        case 0x1007: FUN_00e6f990((int)self, dt); return;
        case 0x1008: SP::sUpdateAICaterpillar((int)self, dt); return;
        case 0x1009: FUN_00e707d0((int)self, dt); return;
        case 0x100b: FUN_00e6fbb0((int)self, dt); return;
        case 0x100c: FUN_00e6fd70((int)self, dt); return;
        case 0x100d: FUN_00e6fce0((int)self, dt); return;
        case 0x100e: FUN_00e7a0d0((int)self, dt); return;
        }
    }
}

// @ 0x00e7a4a0
bool FUN_00e7a4a0(cCell* cell, int killer, int cause, int playerKill, int, float time)
{
    if (cell->mFlag112 || cell->mFlag113)
        return false;
    if (gspCellGame->mAvatarCellIndex == cell->mHandle) {
        if (gspCellGame->mbLeaving || gspCellGame->mState == 5 || gspCellGame->mState == 3)
            return false;
        return FUN_00e72060(cell, killer, cause, time);
    }

    cell->mFlag113 = 1;
    if (SP::sGetSizeRatioToScreen(cell) <= 1) {
        FUN_00e66840((int)cell, EA::Hash::FNV1_String8("cell_death_oneshot_small", 0x811c9dc5u, 1));
    } else if (SP::sGetSizeRatioToScreen(cell) >= 3) {
        FUN_00e66840((int)cell, SPIDFromName("cell_death_oneshot_large"));
    } else {
        FUN_00e66840((int)cell, SPIDFromName("cell_death_oneshot"));
    }
    SP::sSetNearbyCellDied(cell, killer);

    if ((unsigned char)playerKill) {
        FUN_00e514c0(cell);
        ++gspCellGame->mpSerializableData->mCellsKilled;
    }
    if (cell->mSourceLevel != 0) {
        int ref;
        ConstructHandle(&ref);
        const SP::cSPCellData* definition = static_cast<const SP::cSPCellData*>(FUN_00e4cc40(cell->mType, &ref));
        int level = SP_sGetSourceLevel(0, gspCellGame->mpSerializableData->mLevel);
        int sourceLevel = cell->mSourceLevel;
        if (sourceLevel > level - 1 && sourceLevel < level + 2) {
            typedef int (*LevelAdd)(int, int);
            ::sDropLoot(cell->mType, &cell->mKey, cell->mEffectGroup, &cell->mPosition.x, cell->mRadius,
                        ((LevelAdd)SP::sLevelAdd)(sourceLevel, -1), (int)definition->keyLoot, time, 0, 0);
        }
        ReleaseHandle(&ref);
    }

    cCell* source = (cCell*)gspCellGame->mCellPool.Get(cell->mHandle);
    FUN_00e6d200(source, 0, 10, source->mState1);
    source = (cCell*)gspCellGame->mCellPool.Get(cell->mHandle);
    float duration = FUN_00e6d200(source, 0, 7, source->mState1);
    QueueCommand_s00e72200(duration, 6, cell->mHandle);
    FUN_00e59170(cell->mHandle, time);
    return true;
}

// @ 0x00e7a770
void FUN_00e7a770(int handle, int a, int b, int c, int d, float f)
{
    cCellPool* pool = &gspCellGame->mCellPool;
    char* cell = pool->GetSafe(handle);
    if (cell == 0) return;
    if (*(int*)(cell + 0x244) != 0) return;
    FUN_00e7a4a0((cCell*)cell, a, b, c, d, f);
}

void FUN_00e71ce0(int* cell, int source);   // 0x00e71ce0

static __forceinline const int& AtLeast_s00e7a7c0(const int& value, const int& least) { return (value < least) ? least : value; }
// One cell hurts another: takes the bites off its health and starts the bite's animation, or its death.
// @ 0x00e7a7c0
bool SP::sDamage_Start(cCell* cell, cCell* other, void* dir, int kind, int, float time)
{
    if (!WantsCellStage((CellObject_00e52960*)cell))
        return false;
    if (FUN_00e57460((char*)cell, (char*)other))
        return false;
    if (cell->mFlag17c)
        return false;
    if (cell->mFlag111)
        return false;
    FUN_00e71ce0((int*)cell, other->mHandle);
    const int bites = FUN_00e58980((int*)other, (int*)cell);
    if (bites > 0) {
        if (gspCellGame->mAvatarCellIndex == cell->mHandle || gspCellGame->mAvatarCellIndex == other->mHandle || other->mSourceIsPlayer)
            SP::sUIShowHealth((cCell_00e62340*)cell, cell->mHealth);
        cell->mHealth -= bites;
        int& health = cell->mHealth;
        health = AtLeast_s00e7a7c0(health, 0);
        FUN_00e57910((char*)other);
        SP::sOnGetHitAI((char*)cell, other->mHandle);
    }
    if ((float)cell->mHealth == 0.0f)
        return ((bool (*)(cCell*, int, int, bool, int, float))FUN_00e7a4a0)(cell, other->mHandle, other->mType, gspCellGame->mAvatarCellIndex == other->mHandle || other->mSourceIsPlayer, kind, time);

    int ref;
    ConstructHandle(&ref);
    FUN_00e4cc40(cell->mType, &ref);
    int animation = 0x10;
    switch (kind) {
    case 1: animation = 0xe; break;
    case 2: animation = 0x10; break;
    case 3: animation = 0xf; break;
    case 4: animation = 0x10; break;
    case 5: animation = 0x11; break;
    }
    cCell* const hurt = (cCell*)gspCellGame->mCellPool.Get(cell->mHandle);
    const float duration = FUN_00e6d200(hurt, 0, animation, hurt->mState1);
    int const type = other->mType;
    const bool byPlayer = other->mHandle == gspCellGame->mAvatarCellIndex || other->mSourceIsPlayer;
    if (duration > 0.0f) {
        AddCellEvent(2, duration, cell->mHandle, other->mHandle, -1, -1, kind, type, 0.0f, 0.0f, (float*)dir, 0, 0, 0, byPlayer, 0);
        FUN_00e59010(cell->mHandle, other->mHandle, kind, 1, 0.0f, (const cSPVector3*)dir);
    } else {
        ((void (*)(int, int, int, bool, int, float))FUN_00e7a770)(cell->mHandle, other->mHandle, type, byPlayer, kind, time);
    }
    ReleaseHandle(&ref);
    return true;
}

// @ 0x00e7ad70
void FUN_00e7ad70(float dt)
{
    int it = gspCellGame->mAttachments.Begin();
    for (;;) {
        cCellPool* pool = &gspCellGame->mAttachments;
        void* e = (void*)pool->Next(&it);
        if (e == 0) break;
        UpdateCellAttachment((CellAttachment_s00e7aa20*)e, dt);
    }
}

struct R_s00e7add0 {
    static unsigned char g_016b3c04[];
    static void __cdecl FUN_00e4cc40(...);
    static int __cdecl FUN_00e4cce0(...);
    static void __cdecl FUN_00e72200(...);
    static void __cdecl FUN_00e771d0(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, float, unsigned int, unsigned int);
    static void __cdecl FUN_00e780a0(unsigned int, unsigned int, float, unsigned int);
};
struct C_00743b50_s00e7add0 { void FUN_00743b50(); };
struct C_00e82130_s00e7add0 { int FUN_00e82130(); };
// @ 0x00e7add0
void FUN_00e7add0(int handle, char p2, float dt)
{
    int t1004, t1005, t1008;
    int v_l16;
    int t1018;
    int t1019;
    int v_l8;
    int v_l4;
    int v_l12;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    t1004 = (int)(*(int*)R_s00e7add0::g_016b3c04) + 28;
    t1005 = (int)((cObjectPool*)t1004)->Get((unsigned int)handle);
    t1008 = t1005;
    if (t1008 != 0) {
        ((C_00743b50_s00e7add0*)&v_l16)->FUN_00743b50();
        FUN_00e4cc40((int)((unsigned int)*(int*)((char*)t1008 + 264)), (void*)((unsigned int)&v_l16));
        t1018 = *(int*)((char*)t1008 + 856);
        if (t1018 != 0) {
            t1019 = t1018 + (-1);
            v_l8 = t1019;
            v_l4 = 19;
            v_l12 = 0;
            t1021 = (int)&v_l12;
            if (t1019 >= 0) {
                t1021 = (int)&v_l8;
            }
            if (19 < *(int*)t1021) {
                t1021 = (int)&v_l4;
            }
            t1022 = (int)R_s00e7add0::FUN_00e4cce0(7);
            t1025 = *(int*)t1021;
            t1026 = *(int*)((char*)t1008 + 860);
            t1027 = t1008 + 76;
            t1028 = *(int*)((char*)t1008 + 264);
            t1029 = t1008 + 252;
            R_s00e7add0::FUN_00e771d0(t1028, t1029, t1026, t1027, (float)(*(float*)((char*)t1008 + 88)), t1025, t1022, (float)((float)dt), 0, 0);
        }
        if ((int)handle == *(int*)((char*)(*(int*)R_s00e7add0::g_016b3c04) + 16668)) {
            FUN_00e72200((char)((*(int*)&p2)));
            ((C_00e82130_s00e7add0*)&v_l16)->FUN_00e82130();
            return;
        }
        FUN_00e780a0((int)handle, (unsigned char)1, (float)((float)dt), 0);
        t1005 = (int)((C_00e82130_s00e7add0*)&v_l16)->FUN_00e82130();
    }
    return;
}

// @ 0x00e7aee0
void FUN_00e7aee0(cCell* cell, cCell* other, float dt)
{
    if (cell->mState0 == 7 || cell->mState0 == 8 || cell->mState0 == 9)
        return;
    if (cell->mFlag17c != 0)
        return;
    FUN_00e66840((int)cell, EA::Hash::FNV1_String8("cell_death_break", 0x811c9dc5u, 1));
    if (cell->mKey.a == 0) {
        FUN_00e7add0(cell->mHandle, 0, dt);
        return;
    }
    if (other->mHandle == gspCellGame->mAvatarCellIndex && cell->mFlag112 == 0) {
        FUN_00e514c0(cell);
        gspCellGame->mpSerializableData->mCellsKilled++;
    }
    if (cell->mHandle == gspCellGame->mAvatarCellIndex) {
        FUN_00e5c8e0(other->mHandle);
        gspCellGame->mpSerializableData->mDeaths++;
    }
    int id = cell->mHandle;
    cCellPool& cells = gspCellGame->mCellPool;
    cCell* source = (cCell*)cells.Get(id);
    float duration = FUN_00e6d200(source, 0, 8, source->mState1);
    int handle = cell->mHandle;
    int slot = gspCellGame->mInteractions.Alloc();
    cCellPool& interactions = gspCellGame->mInteractions;
    cCellMessage* m = (cCellMessage*)interactions.Get(slot);
    m->f1c = duration;
    m->f20 = duration;
    m->type = 5;
    m->a28 = handle;
    m->a2c = 0;
    m->a38 = 0;
    m->a3c = 0;
    m->f40 = 0.0f;
    m->f44 = 0.0f;
    m->a30 = -1;
    m->a34 = -1;
    m->v48 = gCellWorldCenter;
    m->v54 = gCellWorldCenter;
    m->q60 = kQuatIdentity;
    m->a70 = 0;
    m->b74 = 0;
    m->a78 = 0;
    m->cb = 0;
    m->st8 = 0;
    FUN_00e59260(cell->mHandle);
}

// @ 0x00e7b0a0
bool FUN_00e7b0a0(int hA, int hB, void* p3, float* dir, int e, float t)
{
    void* pa = cells_s00e7_b0a0()->GetSafe(hA);
    if (pa == 0)
        return false;
    void* pb = cells_s00e7_b0a0()->GetSafe(hB);
    if (pb == 0)
        return false;
    B_s00e7_b0a0(pa, 0x178) = 1;
    B_s00e7_b0a0(pb, 0x178) = 1;
    Vector3 d;
    if (SP::sGetSizeRatioToScreen(pb) >= 3) {
        if (SP::sIsAlive()) {
            Vector3 tv = { dir[0], dir[1], dir[2] };
            d.x = -tv.x;
            d.y = -tv.y;
            d.z = -tv.z;
            SP::sDamage_Start((cCell*)pb, (cCell*)pa, &d, 4, e, t);
            int unused;
            int level = SP_sGetSourceLevel(unused, I(I(gCellGame, 0x5190), 0x1c));
            sCreateLeakAttachment(pb, (float*)(p3), level, FUN_00e4cce0(0x1b), -1);
            return true;
        }
        return false;
    }
    if (SP::sIsAlive()) {
        if (I(pb, 0x244) > FUN_00e58980(pa, pb)) {
            Vector3 tv = { dir[0], dir[1], dir[2] };
            d.x = -tv.x;
            d.y = -tv.y;
            d.z = -tv.z;
            SP::sDamage_Start((cCell*)pb, (cCell*)pa, &d, 4, e, t);
            return true;
        }
    }
    FUN_00e7aee0((cCell*)pb, (cCell*)pa, t);
    return true;
}

// @ 0x00e7b240
void FUN_00e7b240(int h, float t)
{
    cCellPool* pool = &gspCellGame->mCellPool; void* c = pool->GetSafe(h);
    if (c != 0)
        FUN_00e7a4a0((cCell*)c, 0, 0, true, 3, t);
}

// @ 0x00e7b280
bool FUN_00e7b280(void* m, float t)
{
    int attacker = I(m, 0x28);
    void* pa = cells_s00e7_b0a0()->GetSafe(attacker);
    int target = I(m, 0x2c);
    void* pb = cells_s00e7_b0a0()->GetSafe(target);
    if (pa == 0)
        return false;
    if (pb == 0)
        return false;
    if (B_s00e7_b0a0(pa, 0x17f) != 0)
        return false;
    if (B_s00e7_b0a0(pb, 0x17c) != 0)
        return false;
    Vector3 d;
    if (SP::sGetSizeRatioToScreen(pb) >= 3) {
        if (SP::sIsAlive()) {
            Vector3 tv = { F(m, 0x48), F(m, 0x4c), F(m, 0x50) };
            d.x = -tv.x;
            d.y = -tv.y;
            d.z = -tv.z;
            SP::sDamage_Start((cCell*)pb, (cCell*)pa, &d, 5, 1, t);
            int level = SourceLevel(gCellGame, I(I(gCellGame, 0x5190), 0x1c));
            sCreateLeakAttachment(pb, (float*)((char*)m + 0x54), level, FUN_00e4cce0(0x1b), -1);
            return true;
        }
        return false;
    }
    if (SP::sIsAlive()) {
        if (I(pb, 0x244) > FUN_00e58980(pa, pb)) {
            Vector3 tv = { F(m, 0x48), F(m, 0x4c), F(m, 0x50) };
            d.x = -tv.x;
            d.y = -tv.y;
            d.z = -tv.z;
            SP::sDamage_Start((cCell*)pb, (cCell*)pa, &d, 5, 1, t);
            return true;
        }
    }
    FUN_00e7aee0((cCell*)pb, (cCell*)pa, t);
    return true;
}

// @ 0x00e7b410
void FUN_00e7b410(int h, char b)
{
    if (h == gspCellGame->mAvatarCellIndex) {
        ((Screen*)GetTriggerMgr_s00e7_b0a0())->setModal(0);
        B_s00e7_b0a0(gCellUI, 0x936) = 0;
        B_s00e7_b0a0(gCellGame, 0x51d8) = 1;
        B_s00e7_b0a0(gCellGame, 0x51d9) = b;
        return;
    }
    FUN_00e780a0(h, 1, 0.0f, 0);
}

// @ 0x00e7b470
static __declspec(noinline) void FUN_00e7b470(cCell* cell, cCell* other, int part, const float* normal, const float* position)
{
    if (other->mFlag17c != 0)
        return;
    if (other->mFlag17b != 0)
        return;
    if (cell->mFlag178 != 0)
        return;
    if (cell->mFlag17f != 0)
        return;
    if (FUN_00e57460_s00e7_b0a0(cell, other))
        return;
    int id = cell->mHandle;
    cCellPool* cells = &gspCellGame->mCellPool;
    cCell* source = (cCell*)cells->Get(id);
    float duration = FUN_00e6d200(source, 0, 5, source->mState1);
    AddCellEvent(4, duration, cell->mHandle, other->mHandle, part, -1, 0, 0, 0.0f, 0.0f, (float*)normal, (float*)position, 0, 0, 0, 0);
    FUN_00e528d0((void (*)(void))FUN_00e7b280);
    FUN_00e59560(cell->mHandle, other->mHandle, part, (int*)normal);
}

// @ 0x00e7b540
static __declspec(noinline) bool FUN_00e7b540(int phase, cCellMessage* message, float dt)
{
    switch (message->type) {
    case 1:
    case 2:
    case 46:
        return true;
    case 10:
        if (phase == 0)
            return FUN_00e7b0a0(message->a28, message->a2c, &message->v48, &message->v54.x,
                                message->a38, dt);
        break;
    case 18:
    case 19:
    case 20:
        // Retail dispatches both phases even though neither requires any work.
        switch (phase) {
        case 0: return true;
        case 1: return true;
        }
        break;
    }
    return true;
}

void __fastcall FUN_00e82130(int* it);                                    // 0x00e82130

// @ 0x00e7b5d0
void FUN_00e7b5d0(void* a, void* b)
{
    if (B_s00e7_b0a0(a, 0x112) == 1 || B_s00e7_b0a0(a, 0x113) == 1)
        return;
    {
        int handle;
        ConstructHandle(&handle);
        FUN_00e4cc40(I(b, 0x108), &handle);
        FUN_00e780a0(I(b, 0), 1, 0.0f, 0);
        ReleaseHandle(&handle);
    }
}

// @ 0x00e7b630
static __declspec(noinline) void FUN_00e7b630(cCell* cell, cCell* other)
{
    if (cell->mFlag112 == 1 || cell->mFlag113 == 1)
        return;
    if (cell->mFlag178 != 0 || cell->mFlag17f != 0 || other->mFlag17b != 0)
        return;
    int id = cell->mHandle;
    cCellPool& cells = gspCellGame->mCellPool;
    cCell* source = (cCell*)cells.Get(id);
    float duration = FUN_00e6d200(source, 0, 0x31, source->mState1);
    int handle = cell->mHandle;
    int slot = gspCellGame->mInteractions.Alloc();
    cCellPool& interactions = gspCellGame->mInteractions;
    cCellMessage* m = (cCellMessage*)interactions.Get(slot);
    m->f1c = duration;
    m->f20 = duration;
    m->type = 0x20;
    m->a28 = handle;
    m->a2c = 0;
    m->a30 = -1;
    m->a34 = -1;
    m->a38 = 0;
    m->a3c = 0;
    m->f40 = 0.0f;
    m->f44 = 0.0f;
    m->v48 = gCellWorldCenter;
    m->v54 = gCellWorldCenter;
    m->q60 = kQuatIdentity;
    m->a70 = 0;
    m->b74 = 0;
    m->a78 = 0;
    m->cb = 0;
    m->st8 = 0;
    cHandleRef ref;
    FUN_00e5d7b0(I(FUN_00e4cc40(other->mType, &ref), 0xb8));
    FUN_00e780a0(other->mHandle, 1, 0.0f, 0);
    FUN_00e59a70(cell->mHandle);
}

namespace SP {
__forceinline void CreateEffectSafe(EA::Swarm::cIEffectsWorld* world, uint32 id, int flags, EA::Swarm::cIVisualEffect** ppEffect) { SP::CreateEffectSafe((SP::IEffectsT_s00628450*)world, id, flags, (int)ppEffect); }   // 0x00628450
__forceinline Vector3* Vector3_Normalize(Vector3* out, const Vector3* v) { return (Vector3*)Vector3_Normalize((cSPVector3*)out, (const cSPVector3*)v); }                 // 0x00436ce0

// @ 0x00e61b90
// Starts an effect at a position, turned towards a target when there is one
__declspec(noinline) static void sPlayEffect(int bBackground, const uint32* pEffectID, const Vector3* pPos, const Vector3* pTarget)
{
    EA::Swarm::cIEffectsWorld* world = *(EA::Swarm::cIEffectsWorld**)(bBackground == 0 ? gspCellGfx + 0x161c8 : gspCellGfx + 0x161bc);
    EA::Swarm::cIVisualEffect* pEffect = 0;
    CreateEffectSafe(world, *pEffectID, 0, &pEffect);
    if (pPos) {
        Vector3 dir;
        float dx, dy, dz;
        const bool turned = pTarget && (dx = pTarget->x - pPos->x, dy = pTarget->y - pPos->y, dz = pTarget->z - pPos->z,
                                        dy * dy + (dz * dz + dx * dx) > gMinPos);
        if (turned) {
            dir.x = dx; dir.y = dy; dir.z = dz;
            cSPVector3 unit;
            dir = *Vector3_Normalize((Vector3*)&unit, &dir);
        } else
            dir = (const Vector3&)sRandomDirection2();
        GrowlPose_s00e61050 pose;
        cSPTransform& xf = *(cSPTransform*)&pose;
        xf.SetTranslation(*(const cSPVector3*)pPos);
        Assign(*(cSPVector3*)&dir, cSPVector3(-dir.x, -dir.y, -dir.z));
        float rot[9];
        xf.SetRotation(*(const cSPMatrix3*)Matrix3FromFacingAndUp(rot, &dir.x, gUp_015a7c40));
        pEffect->SetSourceTransform(*(const EA::Swarm::cTransform*)&xf);
    }
    pEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
    if (pTarget)
        pEffect->SetVectorParams(EA::Swarm::cIVisualEffect::kParamAttractorLocation, pTarget, 1);
    if (pEffect)
        pEffect->Release();
}

// eastl::lower_bound over the map's pairs; the game links the copy at 0x005701b0
__declspec(noinline) inline KeyPair* FUN_005701b0(KeyPair* begin, KeyPair* end, const int* pKey, KeyPairCompare compare)
{
    int count = end - begin;
    while (count > 0) {
        KeyPair* it = begin;
        const int half = count >> 1;
        it += half;
        if ((uint32)it->mKey < (uint32)*pKey) {
            begin = ++it;
            count -= half + 1;
        } else
            count = half;
    }
    return begin;
}

// KeyMap4's operator[], for keys that compare unsigned
static __forceinline int& IndexUnsigned(KeyMap4* map, const int key)
{
    KeyPair* const end = map->mpEnd;
    KeyPair* const begin = map->mpBegin;
    KeyPair* it = FUN_005701b0(begin, end, &key, map->mCompare);
    if (it == end || (uint32)key < (uint32)it->mKey) {
        KeyPair value;
        value.mKey = key;
        value.mValue = 0;
        if (it != end && (uint32)key < (uint32)it->mKey)
            it = FUN_005701b0(begin, it, &value.mKey, map->mCompare);
        else
            it = FUN_005701b0(it, end, &value.mKey, map->mCompare);
        if (it == end || (uint32)key < (uint32)it->mKey) {
            const int index = it - begin;
            if (it == end && end != map->mpCapacity) {
                map->mpEnd = end + 1;
                new (end) KeyPair(value);
            } else {
                map->insertAt(it, &value);
            }
            it = map->mpBegin + index;
        }
    }
    return it->mValue;
}
static __forceinline const int& MaxLevel(const int& a, const int& b) { return a < b ? b : a; }
static __forceinline const int& MinLevel(const int& a, const int& b) { return b < a ? b : a; }
static __forceinline float PushLength(const Vector3f& v) { const float s = v.y * v.y; return sqrtf(s + v.z * v.z + v.x * v.x); }

// @ 0x00e77ac0
// Drops the cell's loot, pushes every piece away from a position and notes it in the list.
__declspec(noinline) static void sDropPieces(cCell* cell, KeyMap4* list, int loot, const Vector3f* pos, float t)
{
    if (cell->mSourceLevel == 0)
        return;
    int pieces[0x200];
    const int level = cell->mSourceLevel - 1;
    const int& drops = MinLevel(MaxLevel(level, 0), 0x13);
    int count = 0;
    ::sDropLoot(cell->mType, &cell->mKey, cell->mEffectGroup, &cell->mPosition.x, cell->mRadius,
                drops, loot, t, pieces, &count);
    for (int i = 0; i < count; i++) {
        cCell* piece = (cCell*)gspCellGame->mCellPool.Get(pieces[i]);
        Vector3f away; away.x = piece->mPosition.x - pos->x; away.y = piece->mPosition.y - pos->y; away.z = piece->mPosition.z - pos->z;
        const float distance = PushLength(away);
        const Vector3f push = away * (1.0f / (distance * distance + 1.5258789e-05f)) * (1.0f / t) * 10.0f;
        piece->mGoalVelocity.x += push.x;
        piece->mGoalVelocity.y += push.y;
        piece->mGoalVelocity.z += push.z;
        IndexUnsigned(list, pieces[i]) = pieces[i];
    }
}
}  // namespace SP

// @ 0x00e61d90
// The effect that a cell's catalog entry lists for a state, at the cell and turned towards the target.
__declspec(noinline) static void sPlayStateEffect(cCell* cell, cCell* target, int state)
{
    cGuard16 entryRef;
    const int* entry = (const int*)FUN_00e4cc40(cell->mType, &entryRef);
    cGuard16 effectRef;
    const uint32* effects = (const uint32*)FUN_00e4cc40(entry[0], &effectRef);
    if (effects[state] != 0)
        SP::sPlayEffect(cell->mEffectGroup != gspCellGame->midPlayerCell, &effects[state], (const Vector3*)&cell->mPosition, (const Vector3*)&target->mPosition);
}
void Keep_00e61d90(cCell* cell, cCell* target, int state) { sPlayStateEffect(cell, target, state); }

static inline cCellPool& CellInteractions() { return gspCellGame->mInteractions; }
// @ 0x00e671c0
void FUN_00e671c0(void* cellp)
{
    cCell* cell = (cCell*)cellp;
    const int& group = cell->mEffectGroup;
    cCellBomb* bomb = new ("Simulator/Cell/Bomb", 0, 0, 0, 0) cCellBomb;
    bomb->mEffectGroup = group;
    bomb->mPosition = cell->mPosition;
    const Vector3f* pos = &cell->mPosition;
    *bomb->mHitCells.Index(cell) = cell->mHandle;
    int handle = cell->mHandle;
    int slot = CellInteractions().Alloc();
    SP::cCellInteraction* m = (SP::cCellInteraction*)CellInteractions().Get(slot);
    m->endTimer = 0.5f;
    m->durationTotal = 0.5f;
    m->type = (SP::eInteractionType)0x10;
    m->idCell1 = handle;
    m->idCell2 = 0;
    m->param1 = 0;
    m->param2 = 0;
    m->fparam1 = 0.0f;
    m->fparam2 = 0.0f;
    m->cell1Part = -1;
    m->cell2Part = -1;
    *(Vector3*)&m->vparam1 = pos ? *(const Vector3*)pos : gCellWorldCenter;
    *(Vector3*)&m->vparam2 = gCellWorldCenter;
    *(Quat*)&m->qparam1 = kQuatIdentity;
    m->pparam1 = bomb;
    m->bparam1 = false;
    m->uparam1 = 0;
    m->contact = 0;
    m->contactFired = false;
    uint32 effect = 0x62a981ec;
    SP::sPlayEffect(cell->mEffectGroup != gspCellGame->midPlayerCell, &effect, (const Vector3*)pos, 0);
}

// @ 0x00e7b7c0
__declspec(noinline) static void FUN_00e7b7c0(void* list, void* x, void* pos, float t)
{
    int* r = ((KeyMap4*)list)->Index(x);
    *r = I(x, 0);
    if (I(x, 0) == I(gCellGame, 0x516c))
        return;
    if (I(x, 0xfc) != 0) {
        int loot = FUN_00e4cce0(7);
        SP::sDropPieces((cCell*)x, (KeyMap4*)list, loot, (const Vector3f*)pos, t);
    } else {
        void* ref;
        ConstructHandle(&ref);
        void* def = FUN_00e4cc40(I(x, 0x108), &ref);
        SP::sDropPieces((cCell*)x, (KeyMap4*)list, I(def, 0xd8), (const Vector3f*)pos, t);
        ReleaseHandle(&ref);
    }
    uint32 key = 0xf620401c;
    SP::sPlayEffect(I(x, 0x35c) != gspCellGame->midPlayerCell, &key, (const Vector3*)((char*)x + 0x4c), 0);
    FUN_00e780a0(I(x, 0), 1, t, 0);
}

// @ 0x00e7b8a0
static __declspec(noinline) bool FUN_00e7b8a0(void* p, float a, float b)
{
    cCellBomb* bomb = (cCellBomb*)p;
    int buf[0x200];
    EffTree* const tree = (EffTree*)bomb->mEffectGroup;
    int n = collectSphereBFS(tree, &bomb->mPosition.x, (0.5f - (a + b)) * 15.0f, buf, 0x200, 0);
    for (int i = 0; i < n; i++) {
        KeyMap4& hits = bomb->mHitCells;
        const unsigned int key = buf[i];
        if (eastl::find_sorted((HitCell*)hits.mpBegin, (HitCell*)hits.mpEnd, key, (HitCellCompare&)hits.mCompare) == (HitCell*)bomb->mHitCells.mpEnd)
            FUN_00e7b7c0(&hits, cells_s00e7_b0a0()->Get(key), &bomb->mPosition, b);
    }
    return true;
}

// @ 0x00e7b9b0
void FUN_00e7b9b0(int hA, int hB, float t)
{
    FUN_00e780a0(hB, 1, t, 0);
    cCellPool* pool = &gspCellGame->mCellPool; void* c = pool->GetSafe(hA);
    if (c != 0) {
        if (I(c, 0x168) != 0) {
            FUN_00e59200((int)P(c, 0x168));
            I(c, 0x168) = 0;
        }
        I(c, 0x220) = gspCellGame->mAvatarCellIndex;
        F(c, 0x21c) = 300.0f;
    }
}

static __forceinline bool ShowPart(int id, int part) { return FUN_00e59af0(id, part); }

// Runs one interaction of the cell stage: calls the handler of its type, which says whether the interaction goes on.
// @ 0x00e7ba30
static __declspec(noinline) bool FUN_00e7ba30(SP::cCellInteraction* m, float t)
{
    switch (m->type) {
    case SP::I_HATCH_ICE:
        return FUN_00e58bf0(m->idCell1, m->durationTotal - m->endTimer, m->durationTotal);
    case SP::I_DESTROY_POISON:
        return FUN_00e58ae0(m->idCell1);
    case SP::I_ZAP:
        return FUN_00e58890(m->idCell1, m->idCell2, m->cell1Part);
    case SP::I_BOMB:
        return FUN_00e7b8a0(m->pparam1, m->endTimer, t);
    case SP::I_GROW:
        return FUN_00e599b0(m->idCell1);
    case SP::I_POKE:
        return FUN_00e593b0(m->idCell1, m->idCell2, m->cell1Part, (int*)&m->vparam1);
    case 49:
        return FUN_00e569b0();
    case 48:
        return FUN_00e569b0_second();
    case 47:
        return FUN_00e53c70(m->endTimer, t);
    case 45:
        return FUN_00e75c30(t);
    case 46:
        return FUN_00e53d50(m->durationTotal - m->endTimer, m->timers[0]);
    case 44:
        return FUN_00e56820(m->durationTotal - m->endTimer, m->durationTotal);
    case 43:
        return FUN_00e532e0((char*)&m->bparam1, m->durationTotal - m->endTimer);
    case 42:
        return FUN_00e59470(m->idCell1);
    case 41:
        return FUN_00e6a090(m->idCell1, m->idCell2, m->cell1Part, m->timers[0], t);
    case 38:
        return FUN_00e59b50(m->idCell1, m->cell1Part, (int*)&m->vparam1);
    case 39:
        return FUN_00e59af0(m->idCell1, m->cell1Part);
    case 40:
        return ShowPart(m->idCell1, m->cell1Part);
    case SP::I_EDITOR_BUTTON_HINT:
        return SP::sCellSetTargetAndCamera(m->idCell1, m->idCell2, m, t);
    case SP::I_ATTACK:
        return FUN_00e592f0(m->idCell1, m->idCell2, m->cell1Part, (int)&m->vparam1, (int*)&m->vparam2);
    case SP::I_JOUST:
        return FUN_00e57b50(m->idCell1, m->cell1Part, m->param1, (float*)&m->vparam1);
    case SP::I_GLANCE:
        return FUN_00e57a60(m->idCell1, m->idCell2, m->cell1Part, m->param1, (float*)&m->vparam1);
    case SP::I_EAT_FAIL:
        return FUN_00e57c30(m->idCell1, m->idCell2, m->param1, t);
    case SP::I_APPROACH:
        return FUN_00e59640(m->idCell1, m->idCell2, m->cell1Part, m->param1, (int*)&m->vparam1);
    case SP::I_EXPEL:
        return FUN_00e59710(m->idCell1, m->idCell2, m->cell1Part, m->timers[0], m->timers[1], t);
    case SP::I_EATING_PROB_CREATURE:
        return FUN_00e69c10(m->idCell1, m->idCell2, m->cell1Part, m->timers[0], t);
    case SP::I_EATING_PROB_LIQUID:
        return FUN_00e69e00(m->idCell1, m->idCell2, m->cell1Part, m->timers[0], t);
    case SP::I_MAD:
        return FUN_00e57c90(m->idCell1, m->idCell2);
    case SP::I_SCARED:
        return FUN_00e579c0(m->idCell1, m->idCell2);
    case SP::I_PLAYER_DEATH:
        return sCellBeginSpawn(m->idCell1);
    case SP::I_HATCH_EGG:
        return sCellSpawn44(m->idCell1, m->endTimer);
    case SP::I_CILIA_FLIP:
        return FUN_00e571f0(m->idCell1, m->param1);
    case SP::I_DIGEST:
        return FUN_00e59a70(m->idCell1);
    case SP::I_PICKUP:
        return FUN_00e59a30();
    case SP::I_GOTO_CREATURE:
        return FUN_00e598e0(m->idCell1, m->endTimer);
    case SP::I_DEATH_EATEN:
        return FUN_00e59500(m->idCell1);
    case SP::I_GOTO_EDITOR:
        return FUN_00e591c0(m->idCell1, t);
    case SP::I_DYING:
        return FUN_00e59170(m->idCell1, t);
    case SP::I_CHOMPING:
        return FUN_00e59560(m->idCell1, m->idCell2, m->cell1Part, (int*)&m->vparam1);
    case 50:
        return FUN_00e57dc0(m->idCell1);
    case SP::I_EATING:
        return FUN_00e69a90(m->idCell1, m->idCell2, m->cell1Part, m->param1, m->timers[0], t);
    case SP::I_DAMAGE:
        return FUN_00e59010(m->idCell1, m->idCell2, m->param1, m->timers[0] <= 0.0f, m->durationTotal - m->endTimer, &m->vparam1);
    case SP::I_CINEMATIC:
        return SP::sCellOrientToward(m->idCell1, m->vparam1, m->qparam1, m->endTimer, m->durationTotal);
    case SP::I_SPAWNING:
        return FUN_00e76360((int*)&m->idCell1, m->param1, (int)m->pparam1, m->param2, (int)&m->vparam1, (float*)&m->vparam2, (int)&m->qparam1, m->fparam1, m->durationTotal - m->endTimer, m->fparam2, m->uparam1, t);
    case SP::I_BREAKING:
        return FUN_00e59260(m->idCell1);
    }
    return true;
}

struct OpeningMovie {
    virtual void slot00();
    virtual void Release();                                   // +0x04
    virtual void slot08();
    virtual void Stop(int how);                               // +0x0c
};
static __forceinline int TutorialMethod()                     // 0x00e4fca0, inlined
{
    cHandleRef ref;
    return ((const SP::cCellGlobals*)SP::GlobalsGet(&ref))->tutorialMethod;
}

// Ends the opening movie and moves the tutorial on.
// @ 0x00e7cbb0
static __declspec(noinline) void EndOpeningMovie(OpeningMovie* movie, char isStopped, char isLeaving)
{
    ((Sim*)SP::TribeRelationshipManager())->goStop();
    if (isStopped)
        movie->Stop(1);
    movie->Release();
    if (isLeaving == 1)
        return;
    if (TutorialMethod() == 1 || TutorialMethod() == 2) {
        if (isStopped) {
            FUN_00e53660(2, true);
            *(uint8_t*)(gCellUI + 0x938) = 1;
            FUN_00e50450((int*)EA::Hash::FNV1_String8("CAllout_CLG_Opening", 0x811c9dc5, 1), 0);
            FUN_00e50450((int*)EA::Hash::FNV1_String8("CAllout_CLG_ProgressBar", 0x811c9dc5, 1), &g_15a842c);
        } else if ((unsigned int)((ConfigMgr*)SP::ConfigManager())->Query(0x4ea96cb) > 0) {
            FUN_00e56a10();
        }
    } else if (FUN_00e4fca0() == 0) {
        SP::cCellInteraction* interaction = (SP::cCellInteraction*)gspCellGame->mInteractions.GetSafe(g_16b3c10);
        if (isStopped) {
            if (!interaction)
                interaction = FUN_00e56870();
            FUN_00e7ba30(interaction, interaction->endTimer - 4.0f);
        }
    }
}

// The game's own callers are not in this file yet; this keeps the function above, with the movie in a register.
void EndOpeningMovie_Begin(OpeningMovie* movie, char isStopped, char isLeaving) { EndOpeningMovie(movie, isStopped, isLeaving); }

void SP_sUpdateDNAEffect(void* effect, int amount);   // 0x00e642a0 SP::sUpdateDNAEffect

// Plays the DNA gained (or lost) effect over a cell, with the amount as its text.
// @ 0x00e648d0
static __declspec(noinline) void ShowDNAEffect(const char* cell, int amount)
{
    int gfxIndex = I(cell, 0x248);
    if (gfxIndex) {
        cCellGfxObject* gfx = (cCellGfxObject*)GfxObjects().Get(gfxIndex);
        cIVisualEffect_s00e7_3f60* effect;
        if (amount >= 0)
            SP::CreateEffectSafe((cIEffectsWorld*)gspCellGfx_s00e5_dba0->mpFgEffects.mp, 0x5d707c59, 0, &effect);
        else
            SP::CreateEffectSafe((cIEffectsWorld*)gspCellGfx_s00e5_dba0->mpFgEffects.mp, 0x1ba66b3d, 0, &effect);
        effect->AddRef();
        SP_sUpdateDNAEffect(effect, amount);
        effect->Start(0);
        IntVec& effects = gfx->mEffects;
        void** end = (void**)effects.end;
        if (end < effects.cap) {
            effects.end = end + 1;
            if (end)
                *end = effect;
        } else {
            effects.DoInsertValue(end, (void**)&effect);
        }
    }
}

static __forceinline cCellSerializableData* LevelData_00e7ce10() { return gspCellGame->mpSerializableData; }

// The cell eats: adds to its growth, as plant or as meat, and makes it larger when that takes it to its next size.
// @ 0x00e7ce10
void FUN_00e7ce10(int add, char flag)
{
    const cCellSerializableData* const start = LevelData_00e7ce10();
    if (!start->mField68 && start->mLevel >= 120 && start->mLevel <= 150) {
        int used = 0;
        for (int i = 0; i < 13; ++i) {
            if (start->mSlotStates[i] != 0)
                ++used;
        }
        if (used - 4 < 1 && start->mMode != 2)
            SP::sCinematicGoldy_Start();
    }

    const int old = LevelData_00e7ce10()->mLevel;
    LevelData_00e7ce10()->mLevel += add;
    int& level = LevelData_00e7ce10()->mLevel;
    const int& grown = level > 1000 ? g_levelMaxTime : level;
    level = grown;
    const int left = old - LevelData_00e7ce10()->mLevel + add;
    if (left > 0) {
        if (flag)
            LevelData_00e7ce10()->mField24 += left;
        else
            LevelData_00e7ce10()->mField28 += left;
    }
    if (old != LevelData_00e7ce10()->mLevel) {
        if (flag)
            LevelData_00e7ce10()->mField20 += LevelData_00e7ce10()->mLevel - old;
        char* const player = gspCellGame->mCellPool.GetSafe(gspCellGame->mAvatarCellIndex);
        ShowDNAEffect(player, FUN_00e51430(LevelData_00e7ce10()->mLevel) - FUN_00e51430(old));

        const float oldZoom = SP::sGetCameraZoom(0, old);
        const float zoom = SP::sGetCameraZoom(0, LevelData_00e7ce10()->mLevel);
        if (oldZoom != zoom) {
            F(gspCellGame, 0x5150) = zoom;
            SP::sNormalizeOffscreenPopulation();
        }
        const float oldSize = SP::sGetCellSize(0, old);
        const float size = SP::sGetCellSize(0, LevelData_00e7ce10()->mLevel);
        if (oldZoom != zoom || oldSize != size) {
            char* const cell = gspCellGame->mCellPool.Get(gspCellGame->mAvatarCellIndex);
            if (size > oldSize || zoom > oldZoom)
                FUN_00e72b40((int*)cell);
            else
                FUN_00e57170_s00e7_ce10(I(cell, 0), size);
            F(gspCellGame, 0x51bc) = FUN_00e52b70();
            B(gspCellGame, 0x51c0) = 0;
        }
        if (LevelData_00e7ce10()->mLevel == 1000) {
            char ref[4];
            ConstructHandle(ref);
            const int method = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(ref))->tutorialMethod;
            ReleaseHandle(ref);
            if (method == 1 || FUN_00e4fca0() == 2)
                SP::sGotoCreature_Start(false);
        }
    }
}

// Whether eating this definition shows the plant growth effect (an item without a definition does).
static __forceinline bool IsPlantFood(const SP::cSPCellData* definition, int kind)
{
    if (definition == 0)
        return true;
    if (definition->flags & 1) {
        switch (kind) {
        case 2: return false;
        case 3: return true;
        case 4: return false;
        }
    }
    return definition->cellType == SP::kLiquid;
}

// @ 0x00e7d070
static __declspec(noinline) void FUN_00e7d070(int handle, int kind, float arg)
{
    if (gspCellGame->mAvatarCellIndex == 0)
        return;
    char* cell = gspCellGame->Cells().Get(gspCellGame->mAvatarCellIndex);
    char ref[4];
    ConstructHandle(ref);
    const SP::cSPCellData* definition = 0;
    if (handle != g_keyDefaultFood)
        definition = (const SP::cSPCellData*)FUN_00e4cc40(handle, ref);
    if (definition != 0) {
        if (definition->eat.bomb)
            FUN_00e671c0(cell);
        if (definition->eat.poisonNova)
            SP::sPoisonNova_Start((cCell*)cell, arg);
    }
    int* hp = (int*)(cell + 0x244);
    if (*hp < 6) {
        if (definition != 0) {
            if (definition->eat.hpValue > 0) {
                if (gspCellGame->mAvatarCellIndex == I(cell, 0))
                    SP::sUIShowHealth((cCell_00e62340*)cell, *hp);
                if (gspCellGame->mpSerializableData->mMode == 0)
                    *hp += definition->eat.hpValue * 2;
                else
                    *hp += definition->eat.hpValue;
            }
        } else {
            if (gspCellGame->mAvatarCellIndex == I(cell, 0))
                SP::sUIShowHealth((cCell_00e62340*)cell, *hp);
            *hp += 2;
        }
    }
    *hp = MinI(6, *hp);
    int food;
    if (definition != 0) {
        const int value = definition->eat.foodValue;
        if (value == 0) {
            ReleaseHandle(ref);
            return;
        }
        food = value;
    } else {
        food = 10;
    }
    B(gspCellGame->mpSerializableData, 0xe1) = 1;
    FUN_00e51650();
    if (B(gspCellGame->mpSerializableData, 0x69) == 0 && gspCellGame->mpSerializableData->mLevel >= 0x96) {
        F(gspCellGame, 0x51d0) = g_147b9f0;
        B(gspCellGame->mpSerializableData, 0x69) = 1;
    }
    cCellSerializableData* data = gspCellGame->mpSerializableData;
    if (I(data, 0x80) == 1) {
        int* step = &I(data, 0x84);
        const int last = 5;
        if (*step != last) {
            *step += 1;
            *step = MinI(*step, last);
            if (*step == last)
                FUN_00e53460(0);
        }
    }
    FUN_00e7ce10(food, IsPlantFood(definition, kind));
    if (IsPlantFood(definition, kind))
        FUN_00e394f0(0x9ef61113, gspCellGame->mpSerializableData->mCreatureKey, &CellMessageKey(), &CellMessageKey(), &CellMessageKey());
    else
        FUN_00e394f0(0xac7161b5, gspCellGame->mpSerializableData->mCreatureKey, &CellMessageKey(), &CellMessageKey(), &CellMessageKey());
    ReleaseHandle(ref);
}

struct ActiveBlock {
    int first;                     // the block key
    int second;                    // its pool handle
    ActiveBlock() {}
    ActiveBlock(int key, int handle) : first(key), second(handle) {}
};
typedef eastl::map_value_compare<int, ActiveBlock, eastl::less<int> > ActiveBlockCompare;

// eastl::lower_bound over sorted pairs; the linker merged this copy with LowerBoundPair (0x00b41ea0). The body has to
// be visible here: cl then sees that it writes nothing.
template <typename T>
__declspec(noinline) T* LowerBoundByBlockKey(T* first, T* last, const int& key, KeyPairCompare)
{
    int count = (int)(last - first);
    while (count > 0) {
        T* it = first;
        const int half = count >> 1;
        it += half;
        if (it->first < key) {
            first = ++it;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

// spstl::fixed_vector_map<int, int, 512>: the pool handles of the blocks in play, by block key.
struct ActiveBlockMap {
    ActiveBlock* mpBegin;
    ActiveBlock* mpEnd;
    ActiveBlock* mpCapacity;
    uint32_t     mOverflowAllocator;
    ActiveBlock* mpPoolBegin;
    uint32_t     mAlign;
    ActiveBlock  mBuffer[512];
    KeyPairCompare mCompare;       // +0x1018

    __forceinline ActiveBlock* lower_bound(ActiveBlock* first, ActiveBlock* last, const int& key)
    {
        return LowerBoundByBlockKey(first, last, key, mCompare);
    }
    __forceinline ActiveBlock* find(const int& key)
    {
        // equal_range and find, inlined; each reads the end of the map again.
        eastl::pair<ActiveBlock*, ActiveBlock*> range;
        ActiveBlock* const itLower(eastl::lower_bound(mpBegin, mpEnd, key, ActiveBlockCompare()));
        if (itLower == mpEnd || key < itLower->first) {
            range.first = itLower;
            range.second = itLower;
        } else {
            ActiveBlock* itUpper(itLower);
            range.first = itLower;
            range.second = ++itUpper;
        }
        return (range.first != range.second) ? range.first : mpEnd;
    }
    __forceinline ActiveBlock* erase(ActiveBlock* position)
    {
        if (position + 1 < mpEnd)
            eastl::copy(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
    // Adds a block that is not in the map yet; it belongs before or behind position.
    __forceinline ActiveBlock* insert(ActiveBlock* position, ActiveBlock* const last, int key)
    {
        ActiveBlock value(key, 0);
        ActiveBlock* it;
        if (position != last && key < position->first)
            it = lower_bound(mpBegin, position, value.first);
        else
            it = lower_bound(position, last, value.first);
        if (it == last || key < it->first) {
            const int n = it - mpBegin;
            if (it == last && last != mpCapacity) {
                mpEnd = last + 1;
                new(last) ActiveBlock(value);
            } else {
                ((FixedVec8*)this)->DoInsertValue((PairIU*)it, *(const PairIU*)&value);
            }
            it = mpBegin + n;
        }
        return it;
    }
    __forceinline int& operator[](int key)
    {
        ActiveBlock* const last = mpEnd;
        ActiveBlock* it = lower_bound(mpBegin, last, key);
        if (it == last || key < it->first)
            it = insert(it, last, key);
        return it->second;
    }
};

// @ 0x00e7d370
void FUN_00e7d370(int region, int* vec, char force)
{
    ActiveBlockMap& blocks = *(ActiveBlockMap*)vec;
    for (ActiveBlock* it = blocks.mpBegin; it != blocks.mpEnd; ) {
        const int handle = it->second;
        const cBlockKey* key = (const cBlockKey*)(gspCellGame->mGridSquares.Get(handle) + 4);
        if (key->mIdx == -1)
            continue;
        if (SP::sBlockIsInRange(key)) {
            ++it;
        } else {
            SP::cLevelGrid* grid = (SP::cLevelGrid*)gspCellGame->mGridSquares.Get(handle);
            if (grid->tilingEffect) {
                grid->tilingEffect->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
                grid->tilingEffect = 0;
            }
            gspCellGame->mGridSquares.Free(handle);
            it = ((ActiveBlockMap*)(gCellGame + 0x4128))->erase(it);
        }
    }

    cBlockRef refs[512];
    const int count = SP::sBlockExtentFillAll(region, refs);
    int added = 0;
    for (int i = 0; i < count; ++i) {
        cBlockRef& ref = refs[i];
        const u32 key = (((((ref.mFlags << 8) | (u8)ref.mIdx) << 8) | (u8)ref.mX) << 8) | (u8)ref.mY;
        if (blocks.find((int)key) == blocks.mpEnd) {
            *(bool*)&ref.mPad10 = force != 0 && ref.mFlags == 0;
            SP::cLevelGrid* grid = (SP::cLevelGrid*)gspCellGame->mGridSquares.Get(gspCellGame->mGridSquares.Alloc());
            *(cBlockRef*)&grid->block = ref;
            ((void (*)(const SP::cLevelGrid*, char))SP::GridPopulate)(grid, force);
            const int handle = grid->id;
            blocks[(int)key] = handle;
            ++added;
            if (added > 50 && !force)
                break;
        }
    }
}

namespace SP { bool AlwaysTrue(); }   // 0x00b1fbf0
// Zooms, or drops to the default food while the second modifier is held.
// @ 0x00e7d660
bool SP::cCellMode::OnMouseWheel(int delta, float x, float y, unsigned int modifiers)
{
    typedef void (SP::cLocalInputState_s00697b40::*WheelFn)(int delta, float x, float y, unsigned int modifiers);
    (((SP::cLocalInputState_s00697b40*)gCellUI)->*reinterpret_cast<WheelFn>(&SP::cLocalInputState_s00697b40::AddScrollDelta))(delta, x, y, modifiers);
    if ((modifiers & 1) != 0 && !SP::AlwaysTrue()) {
        FUN_00e50f60(delta / 0x78);
        return true;
    }
    if ((modifiers & 2) != 0 && !SP::AlwaysTrue()) {
        void* cell = gspCellGame->mCellPool.GetSafe(gspCellGame->mAvatarCellIndex);
        if (cell == 0)
            return false;
        if (delta >= 0)
            return true;
        int food = g_keyDefaultFood;
        FUN_00e7d070(food, 3, 0.0f);
        return true;
    }
    FUN_00e51060(delta);
    return true;
}

// @ 0x00e7d720
void FUN_00e7d720(u8 skipResize)
{
    if (skipResize == 0)
        FUN_00e7ce10(0x32, 1);
    char* ui = gCellUI;
    void* w = ((cSPUILayout_s00e7_ce10*)P(ui, 0x90))->FindWindowByID(0x5af4ae3, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, int, int))(*(void***)w)[0x7c / 4])(w, 1, 0);
}

// @ 0x00e7d760
static __declspec(noinline) void FUN_00e7d760(void* self, int a, int b, float f)
{
    if (I(self, 0) == gspCellGame->mAvatarCellIndex) {
        FUN_00e7d070(a, b, f);
        return;
    }
    char ref[4];
    ConstructHandle(ref);
    void* ent = (void*)FUN_00e4cc40(I(self, 0x108), ref);
    int* e = FUN_00e52910_00e52910((int)ent);
    // Only one kind does anything. The other cases store an unused flag (steering) so that the
    // compiler keeps retail's range check and jump table; retail does not show which values
    // up to 0x1001 it lists, so 0 stands for them.
    bool ignored = false;
    switch (*e) {
    case SP::kAIEater:
        SP::sOnEatEater(self, b, f);
        break;
    case 0:
    case 0x1001:
        ignored = true;
        break;
    case 0x1003:
    case 0x1004:
    case 0x1005:
    case 0x1007:
    case 0x1008:
    case 0x1009:
    case 0x100c:
    case 0x100d:
    case 0x100e:
        ignored = true;
        break;
    }
    ReleaseHandle(ref);
}

// @ 0x00e7d800
__declspec(noinline) void FUN_00e7d800(int hCell, int a2, int a3, char a4, float dt)
{
    cCellPool* cells = &gspCellGame->mCellPool;
    char* c;
    // Steering: the equal arms compile to one call, and only keep a3 in a register from the start.
    if (a3 & 0x100)
        c = cells->GetSafe(hCell);
    else
        c = cells->GetSafe(hCell);
    if (c == 0 || a4 == 0)
        return;
    FUN_00e7d760(c, a3, a2, dt);
    cCellPool* eaten = &gspCellGame->mCellPool;
    char* p = eaten->Get(hCell);
    int e = SP::StaticResourceHandle(0x17);
    if (I(p, 0x108) == e) {
        e = SP::StaticResourceHandle(0x16);
        if (a3 == e)
            FUN_00e72430((int*)c);
    }
}

struct UIVec3_s00e7d880 { float x, y, z; };
struct CellUI_s00e7d880 {
    char             pad00[0x48];
    UIVec3_s00e7d880 mCursorPosition;  // +0x48
    UIVec3_s00e7d880 x54;              // +0x54
    UIVec3_s00e7d880 x60;              // +0x60
    char             pad6c[0xe0 - 0x6c];
    int              xe0;              // +0xe0
};
#define gspCellUI_s00e7d880 (*(CellUI_s00e7d880**)&gCellUI)

// @ 0x00e7d880
void FUN_00e7d880(int* a1, int* a2, int a3)
{
    cCell* const eaten = (cCell*)a2;
    if (eaten->mHandle == gspCellGame->mAvatarCellIndex) {
        if (B(gspCellGame->mpSerializableData, 0xe8) != 0) {
            gspCellGame->mAvatarCellIndex = ((cCell*)a1)->mHandle;
            const int oldLevel = I(gspCellGame->mpSerializableData, 0x1c);
            *(unsigned*)&I(gspCellGame->mpSerializableData, 0x1c) += 150u;
            const float zoom = FUN_00e4eea0(I(gspCellGame->mpSerializableData, 0x1c));
            if (FUN_00e4eea0(oldLevel) != zoom) {
                F(gCellGame, 0x5150) = zoom;
                SP::sNormalizeOffscreenPopulation();
            }
            FUN_00e780a0(eaten->mHandle, 1, 0.0f, 0);
            *(CellKey*)((char*)gspCellGame->mpSerializableData + 0x10) = ((cCell*)a1)->mKey;
            return;
        }
        gspCellUI_s00e7d880->xe0 = ((cCell*)a1)->mHandle;
        gspCellUI_s00e7d880->x54 = gspCellUI_s00e7d880->mCursorPosition;
        gspCellUI_s00e7d880->x60 = gspCellUI_s00e7d880->mCursorPosition;
    }
    B(eaten, 0x114) = 1;
    if (((cCell*)a1)->mHandle == gspCellGame->mAvatarCellIndex && !eaten->mFlag112) {
        FUN_00e514c0(eaten);
        char ref[4];
        ConstructHandle(ref);
        void* ent = FUN_00e4cc40(eaten->mType, ref);
        if (!FUN_00e509d0(a3, ent))
            I(gspCellGame->mpSerializableData, 0x6c)++;
        ReleaseHandle(ref);
    }
    if (eaten->mHandle == gspCellGame->mAvatarCellIndex)
        FUN_00e5c8e0(((cCell*)a1)->mHandle);
    if (eaten->mKey.a == 0) {
        FUN_00e780a0(eaten->mHandle, 1, 0.0f, 0);
        return;
    }
    FUN_00e66840((int)eaten, EA::Hash::FNV1_String8("cell_death_eaten", 0x811c9dc5, 1));
    cCell* const cell = (cCell*)gspCellGame->mCellPool.Get(eaten->mHandle);
    const float duration = FUN_00e6d200(cell, 0, 9, cell->mState1);
    const int handle = QueueCommand_s00e72200(duration, 7, eaten->mHandle);
    if (gspCellGame->mAvatarCellIndex == eaten->mHandle) {
        ((Screen*)SP::TribeRelationshipManager())->setModal(1);
        *(char*)(gCellUI + 0x936) = 1;
        gspCellGame->mDeathInteraction = handle;
    }
    FUN_00e59500(eaten->mHandle);
}

// @ 0x00e7db80
__declspec(noinline) char FUN_00e7db80(int rec)
{
    cCellPool* p1 = &gspCellGame->mCellPool;
    char* a = p1->GetSafe(I(rec, 0x28));
    int h2 = I(rec, 0x2c);
    cCellPool* p2 = &gspCellGame->mCellPool;
    char* b = p2->GetSafe(h2);
    if (a == 0)
        return 0;
    if (b == 0)
        return 0;
    FUN_00e7d880((int*)a, (int*)b, I(rec, 0x38));
    return 1;
}

static __forceinline const int& MaxHealth(const int& a, const int& b) { return (a > b) ? a : b; }

// @ 0x00e7dbd0
void FUN_00e7dbd0(int a1, int a2, int a3, int a4, float dt)
{
    cCell* p = gspCellGame->mCellPool.GetCell(a1);
    if (p != 0) {
        FUN_00e7d760(p, a4, 4, dt);
        if (I(p, 0x168) != 0) {
            FUN_00e59200(I(p, 0x168));
            I(p, 0x168) = 0;
        }
        cCell* q = gspCellGame->mCellPool.GetCell(a2);
        if (q != 0) {
            if (I(q, 0x168) != 0) {
                FUN_00e59200(I(q, 0x168));
                I(p, 0x168) = 0;
            }
            if (gspCellGame->mAvatarCellIndex == a1 || gspCellGame->mAvatarCellIndex == a2) {
                const float amount = (float)I(q, 0x244) * g_1440f84;
                if (I(q, 0x248) != 0) {
                    void* r = SP::sFindOrCreateUI(q->mHandle, amount);
                    if (r != 0)
                        F(r, 0x24) = g_half_1471064;
                }
            }
            I(q, 0x244) -= FUN_00e58980(p, q);
            int& health = I(q, 0x244);
            health = MaxHealth(health, 0);
            SP::sOnGetHitAI((char*)q, a1);
            ((void (*)(int, int, int, bool, int, float))FUN_00e7a770)(a2, p->mHandle, p->mType, gspCellGame->mAvatarCellIndex == a1, 6, dt);
            CellPoint v;
            FUN_00e67d30(&v.x, (int)p, a3);
            v = 2.0f * v;
            FUN_00e72530((int*)p, (int*)q, a3, 0x22, &v.x);
        }
    }
}

// @ 0x00e7dd90
void FUN_00e7dd90(int a1, int a2, int a3, int a4, float dt)
{
    cCell* p = gspCellGame->mCellPool.GetCell(a1);
    if (p != 0) {
        FUN_00e7d760(p, a4, 4, dt);
        if (I(p, 0x168) != 0) {
            FUN_00e59200(I(p, 0x168));
            I(p, 0x168) = 0;
        }
        cCell* q = gspCellGame->mCellPool.GetCell(a2);
        if (q != 0) {
            if (gspCellGame->mAvatarCellIndex == a1 || gspCellGame->mAvatarCellIndex == a2) {
                const float amount = (float)I(q, 0x244) * g_1440f84;
                if (I(q, 0x248) != 0) {
                    void* r = SP::sFindOrCreateUI(q->mHandle, amount);
                    if (r != 0)
                        F(r, 0x24) = g_half_1471064;
                }
            }
            I(q, 0x244) -= FUN_00e58980(p, q);
            int& health = I(q, 0x244);
            health = MaxHealth(health, 0);
            SP::sOnGetHitAI((char*)q, a1);
            ((void (*)(int, int, int, bool, int, float))FUN_00e7a770)(a2, p->mHandle, p->mType, gspCellGame->mAvatarCellIndex == a1, 6, dt);
            CellPoint v;
            FUN_00e67d30(&v.x, (int)p, a3);
            FUN_00e72530((int*)p, (int*)q, a3, 0x22, &v.x);
            v = -v;
            FUN_00e72530((int*)q, (int*)p, -1, 0x21, &v.x);
        }
    }
}

// @ 0x00e7df40
void FUN_00e7df40(int a1, int a2, int a3, float a4)
{
    void* p = gspCellGame->Cells().GetSafe(a1);
    if (p != 0) {
        FUN_00e7d760(p, a3, 4, a4);
        if (I(p, 0x168) != 0) {
            FUN_00e59200((int)P(p, 0x168));
            I(p, 0x168) = 0;
        }
    }
    void* q = gspCellGame->Cells().GetSafe(a2);
    if (q != 0) {
        int e = I(q, 0x358);
        int d = e - 1;
        if (FUN_00e56f20(d) == 0) {
            FUN_00e780a0(I(q, 0), 1, 0.0f, 0);
            return;
        }
        F(q, 0xb4) = (kLevelSize[d] / kLevelSize[e]) * F(q, 0xb4);
        I(q, 0x358) = d;
        if (0.0f < F(q, 0x1f0))
            F(q, 0x1f0) = 0.0f;
    }
}

// @ 0x00e7e020
static __declspec(noinline) bool FUN_00e7e020(cCell* target, cCell* source, int part, int kind)
{
    if (target->mFlag179 != 0)
        return true;
    if (target->mFlag111 == 1)
        return false;
    if (target->mFlag17b)
        return false;
    if (source->mFlag178)
        return false;
    if (SP::sIsFriends(source, target))
        return false;

    int animation = 0xb;
    switch (kind) {
    case 2: animation = 0xc; break;
    case 3: animation = 0xb; break;
    }

    cCell* eater = (cCell*)gspCellGame->mCellPool.Get(source->mHandle);
    const float duration = FUN_00e6d200(eater, 0, animation, eater->mState1);
    const float pullTime = 0.33333334f * duration;
    float* const noVector = 0;
    const int handle = AddCellEvent(SP::I_EATING, duration, source->mHandle, target->mHandle, part, -1, kind, target->mType,
                                      0.0f, 0.0f, noVector, noVector, noVector, 0, 0, 0);
    FUN_00e528d0(handle, (int)FUN_00e7db80);
    SetCellValue(handle, 0, pullTime);
    FUN_00e69a90(source->mHandle, target->mHandle, part, kind, pullTime, 0.0f);
    return true;
}

// @ 0x00e7e130
__declspec(noinline) void sDoEnd(SP::cCellInteraction* self, float dt, char a2, char a3)
{
    if (self->contactFired == 0 && self->contact != 0 && a3 == 0) {
        ((void (*)(void*, float))self->contact)(self, dt);
        self->contactFired = 1;
    }

    switch (self->type) {
    case SP::I_DEATH_EATEN: {
        int cell = self->idCell1;
        int param = self->param2;
        gspCellGame->Interactions().Free(self->id);
        FUN_00e7b410(cell, a2, param);
        return;
    }
    case SP::I_GOTO_EDITOR:
        gspCellGame->Interactions().Free(self->id);
        FUN_00e50940(dt, a2);
        return;
    case SP::I_BREAKING: {
        int cell = self->idCell1;
        gspCellGame->Interactions().Free(self->id);
        FUN_00e7add0(cell, a2, dt);
        return;
    }
    case SP::I_DYING:
        FUN_00e59150(self->idCell1, dt);
        break;
    case SP::I_EATING_PROB_LIQUID:
        FUN_00e7df40(self->idCell1, self->idCell2, self->param2, dt);
        break;
    case SP::I_EXPEL:
        FUN_00e7dbd0(self->idCell1, self->idCell2, self->cell1Part, self->param2, dt);
        break;
    case SP::I_EATING_PROB_CREATURE:
        FUN_00e7dd90(self->idCell1, self->idCell2, self->cell1Part, self->param2, dt);
        break;
    case 0x32:
        FUN_00e57d10(self->idCell1, self->fparam1, self->fparam2);
        break;
    case SP::I_EATING:
        FUN_00e7d800(self->idCell1, self->param1, self->param2, self->contactFired, dt);
        break;
    case SP::I_DAMAGE:
        FUN_00e7a770(self->idCell1, self->idCell2, self->param2, self->bparam1, self->param1, dt);
        break;
    case SP::I_GROW:
        gspCellGame->Cells().GetSafe(self->idCell1);
        break;
    case SP::I_PICKUP:
        SP::sGotoCreature_End();
        break;
    case SP::I_GOTO_CREATURE:
        FUN_00e72ac0();
        break;
    case 0x31:
        FUN_00e56950();
        break;
    case 0x30:
        FUN_00e5daf0();
        break;
    case 0x2f:
        FUN_00e53c20();
        break;
    case 0x2d:
        FUN_00e78de0();
        break;
    case 0x2c:
        FUN_00e567c0();
        break;
    case 0x2b:
        FUN_00e7d720(self->bparam1);
        break;
    case 0x2a:
        FUN_00e7b240(self->idCell1, dt);
        break;
    case 0x29:
        FUN_00e7b9b0(self->idCell1, self->idCell2, dt);
        break;
    case 0x28:
        FUN_00e59ab0(self->idCell1);
        break;
    case SP::I_EDITOR_BUTTON_HINT:
        FUN_00e794f0(self->idCell1, self->idCell2, dt, a2);
        break;
    case SP::I_PLAYER_DEATH:
        FUN_00e50400(self->pparam1, a2);
        break;
    case SP::I_HATCH_EGG:
        FUN_00e7cbb0(a2, a3, (CinematicObject*)self->pparam1);
        break;
    case SP::I_BOMB: {
        void* h = self->pparam1;
        if (h != 0) {
            int inner = I(h, 0x10);
            if (inner != 0 && inner != I(h, 0x20))
                operator delete[]((void*)inner);
            operator delete[](h);
        }
        break;
    }
    case SP::I_CILIA_FLIP:
        SP_sDigestion_End(self->idCell1, dt);
        break;
    case SP::I_CINEMATIC:
        SP::sCellSetOrientationHandle(self->idCell1, self->qparam1);
        break;
    case SP::I_HATCH_ICE:
        FUN_00e7a160(self->idCell1);
        break;
    case 0x25:
        FUN_00e7cb90();
        break;
    case SP::I_APPROACH:
    case SP::I_DIGEST:
    case 0x26:
    case 0x27:
    case 0x2e:
        // Nothing to end. Retail's switch table still tells these apart from the types it does not handle.
        if (self == 0)
            break;
        break;
    default:
        break;
    }
    gspCellGame->Interactions().Free(self->id);
}

// Runs down an interaction's timers and ends it once they, or its own handler, say it is over.
// @ 0x00e7e6c0
static __declspec(noinline) void sUpdateInteraction(SP::cCellInteraction* self, float dt)
{
    self->endTimer -= dt;
    if (!FUN_00e59c10((CbRec*)self, dt)) {
        sDoEnd(self, dt, 0, 0);
        return;
    }
    for (int phase = 0; phase < 4; phase++) {
        if (self->timers[phase] > 0.0f) {
            self->timers[phase] -= dt;
            if (self->timers[phase] < 0.0f) {
                self->timers[phase] = 0.0f;
                if (!FUN_00e7b540(phase, (cCellMessage*)self, dt)) {
                    sDoEnd(self, dt, 0, 0);
                    return;
                }
            }
        }
    }
    if (self->endTimer <= 0.0f && I(gCellGame, 0x5198) != self->id) {
        self->endTimer = 0.0f;
        sDoEnd(self, dt, 0, 0);
        return;
    }
    if (!FUN_00e7ba30(self, dt))
        sDoEnd(self, dt, 0, 0);
}

// @ 0x00e7e7a0
void FUN_00e7e7a0(float dt)
{
    int cursor = ((Manager*)(gCellGame + 0x54))->GetPriority();
    Manager* m = (Manager*)(gCellGame + 0x54);
    while (SP::cCellInteraction* interaction = (SP::cCellInteraction*)m->Next(&cursor)) {
        sUpdateInteraction(interaction, dt);
        m = (Manager*)(gCellGame + 0x54);
    }
}

// Declarations the functions below use (from _at_00e70000.cpp).
// Stand-in view of the cell-game object reached through the global below: the
// pending-object pool at +0x54 and the pending interaction id at +0x5198.
struct PendingPool_s00e7f960 {
    void* Find(int id);                  // 0x00b721d0
};

namespace SP { void sExecuteCollisionResult(const SP::cCollisionResult* hit, float dt); }                  // 0x00e7e7f0
// Collision reactions; the last float is the frame time.
static void FUN_00e67100(int idSource, int idTarget, const cSPVector3* pos, cSPVector3 dir, float overlap, float dt);   // 0x00e67100
static void FUN_00e791a0(cCell* target, cCell* source, float dt);                                   // 0x00e791a0
void FUN_00e70a90(cCell* cell, int part, int kind, const cSPVector3* dir, float dt);                       // 0x00e70a90
void FUN_00e70b20(cCell* source, cCell* target, int part, const cSPVector3* dir, int kind, float dt);      // 0x00e70b20
void FUN_00e72360(int* source, int* target, int part, const cSPVector3* pos, const cSPVector3* dir, int kind, float dt);   // 0x00e72360
namespace SP { void sPoke_Start(cCell* source, cCell* target, int part, const cSPVector3* pos, const cSPVector3* dir, float dt); }   // 0x00e777a0

// Ends a reaction that lets the cells bounce off each other.
static __forceinline void RepelCells(const SP::cCollisionResult* hit, float dt)
{
    FUN_00e67100(hit->idSource, hit->idTarget, &hit->pos, hit->dir, hit->overlap, dt);
}

// Both cells of a joust get the same reaction, the target with the opposite direction.
static __forceinline void JoustCells(const SP::cCollisionResult* hit, cCell* source, cCell* target, int kind, float dt)
{
    if (!FUN_00e57460_s00e7_b0a0(source, target)) {
        FUN_00e70a90(source, hit->sourcePartIndex, kind, &hit->dir, dt);
        cSPVector3 opposite(-hit->dir.x, -hit->dir.y, -hit->dir.z);
        FUN_00e70a90(target, hit->targetPartIndex, kind, &opposite, dt);
    }
}

// Applies one collision result to its two cells. The case numbers are retail's; from 10 on they are not the
// development build's SP::eCollisionResult values.
// @ 0x00e7e7f0
void SP::sExecuteCollisionResult(const SP::cCollisionResult* hit, float dt)
{
    cCell* source = (cCell*)gspCellGame->mCellPool.Get(hit->idSource);
    cCell* target = (cCell*)gspCellGame->mCellPool.Get(hit->idTarget);
    switch ((int)hit->result) {
    case 21:
        if (!FUN_00e73140(&source->mHandle, &target->mHandle, hit->sourcePartIndex))
            RepelCells(hit, dt);
        break;
    case 20:
        FUN_00e732d0(&source->mHandle, &target->mHandle, hit->sourcePartIndex, hit->targetPartIndex, (int)&hit->dir);
        RepelCells(hit, dt);
        break;
    case 19:
        FUN_00e7b5d0(source, target);
        break;
    case 18:
        FUN_00e7b630(source, target);
        RepelCells(hit, dt);
        break;
    case 2: {
        const float& smallest = target->mMass < source->mMass ? target->mMass : source->mMass;
        const float mass = smallest;
        {
            const cSPVector3 push = hit->dir * 3.0f * mass;
            source->mGoalVelocity.x -= push.x;
            source->mGoalVelocity.y -= push.y;
            source->mGoalVelocity.z -= push.z;
        }
        {
            const cSPVector3 push = hit->dir * 3.0f * mass;
            target->mGoalVelocity.x += push.x;
            target->mGoalVelocity.y += push.y;
            target->mGoalVelocity.z += push.z;
        }
        RepelCells(hit, dt);
        break;
    }
    case 3:
        FUN_00e791a0(target, source, dt);
        RepelCells(hit, dt);
        break;
    case 16:
        JoustCells(hit, source, target, 0x27, dt);
        RepelCells(hit, dt);
        break;
    case 15:
        JoustCells(hit, source, target, 0x26, dt);
    case 1:
        RepelCells(hit, dt);
        break;
    case 14:
        JoustCells(hit, source, target, 0x25, dt);
        RepelCells(hit, dt);
        break;
    case 5:
        FUN_00e70b20(source, target, hit->sourcePartIndex, &hit->dir, 0x1b, dt);
        RepelCells(hit, dt);
        break;
    case 4:
        FUN_00e70b20(source, target, hit->sourcePartIndex, &hit->dir, 0x1a, dt);
        RepelCells(hit, dt);
        break;
    case 11:
        if (!FUN_00e72910(&target->mHandle, &source->mHandle, hit->sourcePartIndex))
            RepelCells(hit, dt);
        break;
    case 13:
        if (!FUN_00e725c0(&target->mHandle, &source->mHandle, hit->sourcePartIndex))
            RepelCells(hit, dt);
        break;
    case 12:
        if (!FUN_00e727e0(target, source, hit->sourcePartIndex))
            RepelCells(hit, dt);
        break;
    case 9: {
        int part = hit->sourcePartIndex;
        if (target->mFlag179 != 0)
            break;
        if (target->mFlag111 != 1 && target->mFlag17b == 0 && source->mFlag178 == 0 &&
            !FUN_00e57460_s00e7_b0a0(source, target)) {
            cCell* eater = (cCell*)gspCellGame->mCellPool.Get(source->mHandle);
            float duration = FUN_00e6d200(eater, 0, 0xb, eater->mState1);
            float pullTime = 0.33333334f * duration;
            int handle = AddCellEvent(1, duration, source->mHandle, target->mHandle, part, -1, 3, target->mType,
                                      0.0f, 0.0f, (float*)0, (float*)0, (float*)0, 0, 0, 0);
            FUN_00e528d0(handle, (int)FUN_00e7db80);
            SetCellValue(handle, 0, pullTime);
            int idTarget = target->mHandle;
            eater = (cCell*)gspCellGame->mCellPool.GetSafe(source->mHandle);
            if (eater == 0 || eater->mFlag112 != 0)
                break;
            switch (eater->mState0) {
            case SP::ANIM_IDLE: case SP::ANIM_DIGEST_FILTER: case SP::ANIM_DIGEST_MANDIBLE: case SP::ANIM_DIGEST_PROB:
            case SP::ANIM_MOVE: case SP::ANIM_MOVE_SCARED: case SP::ANIM_MOVE_MAD: case SP::ANIM_SCARED:
            case SP::ANIM_MAD: case SP::ANIM_EAT_FAIL_FILTER: case SP::ANIM_EAT_FAIL_JAW: case SP::ANIM_GLANCE_JAW:
            case SP::ANIM_GLANCE_SPIKE: case SP::ANIM_GROW: case SP::ANIM_POISON_SPEW: case SP::ANIM_PICKUP:
            case SP::ANIM_MOVE_BANK_RIGHT: case 0x33:
                eater->mState0 = 0xb;
                FUN_00e57a10((char*)eater, part);
                break;
            }
            cCell* eaten = (cCell*)gspCellGame->mCellPool.GetSafe(idTarget);
            if (eaten == 0)
                break;
            eater->mFlag178 = 1;
            eaten->mFlag179 = 1;
            eaten->mFlag17f = 1;
            cSPTransform_s00e6_95f0 mouth;
            FUN_00409930(&mouth);
            FUN_00e68000((int)eater, part, (cSPTransform_s00e6_7890*)&mouth);
            if (pullTime > 0.0f) {
                if (eaten->mInteraction != 0)
                    FUN_00e59200(eaten->mInteraction);
                eaten->mFlag4 = 1;
                sPull(eaten->mHandle, 0.0f, pullTime, mouth.mTranslation);
                eater->mEatenCell = idTarget;
            } else {
                eaten->mFlag4 = 1;
                SP::sEatProbUpdateAttachment((int)eater, part, (int)eaten, &mouth, 0.0f);
            }
            break;
        }
        RepelCells(hit, dt);
        break;
    }
    case 10:
        if (!FUN_00e7e020(target, source, hit->sourcePartIndex, 2))
            RepelCells(hit, dt);
        break;
    case 6:
        SP::sPoke_Start(source, target, hit->sourcePartIndex, &hit->pos, &hit->dir, dt);
        RepelCells(hit, dt);
        break;
    case 8:
        FUN_00e72360(&source->mHandle, &target->mHandle, hit->sourcePartIndex, &hit->pos, &hit->dir, 1, dt);
        RepelCells(hit, dt);
        break;
    case 7:
        FUN_00e7b470(source, target, hit->sourcePartIndex, &hit->dir.x, &hit->pos.x);
        RepelCells(hit, dt);
        break;
    case 17: {
        int now = gspCellGame->mpSerializableData->mTime;
        if (target->mLastDischargeTime + 2000 < now) {
            target->mLastDischargeTime = now;
            cSPVector3 opposite(-hit->dir.x, -hit->dir.y, -hit->dir.z);
            SP::sDamage_Start((cCell*)source, (cCell*)target, &opposite, 3, 1, dt);
        }
        break;
    }
    }
}

struct CellGame_s00e7f960 {
    char pad_000[0x54];
    PendingPool_s00e7f960 mPool;         // +0x54
    char pad_055[0x5198 - 0x54 - 1];
    int mPending;                        // +0x5198
};


void sDoEnd(SP::cCellInteraction* self, float dt, char a2, char a3);

// @ 0x00e7f960
bool FUN_00e7f960() {
    int pending = g_16b3c04->mPending;
    void* obj = gspCellGame->Interactions().GetSafe(pending);
    g_16b3c04->mPending = 0;
    if (obj)
        sDoEnd((SP::cCellInteraction*)obj, 0.0f, 0, 0);
    return true;
}

// What the shutdown of the cell game takes apart.
static inline void SetReference(cPartEffect_00e65ad0*& member, cPartEffect_00e65ad0* object)
{
    if (object != member) {
        cPartEffect_00e65ad0* const old = member;
        if (object)
            object->AddRef();
        member = object;
        if (old)
            old->Release();
    }
}
static inline void ClearReference(cPartEffect_00e65ad0*& member) { SetReference(member, 0); }
struct cPairVector_s00e7f9b0 {                 // the 8-byte pairs of a fixed vector_map
    KPair* mpBegin;
    KPair* mpEnd;
    KPair* erase(KPair* first, KPair* last);   // 0x00d018d0
    void clear() { erase(mpBegin, mpEnd); }
};
struct cTree_s00e7f9b0 : WorldMapStorage {     // the tree of an eastl::map
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void clear()
    {
        DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpNodeParent);
        reset();
    }
};
void FUN_00e4dc80(void* fluidParticles);       // 0x00e4dc80
void FUN_00bbb0d0(void* sap);                  // 0x00bbb0d0
void FUN_00e86ae0();                           // 0x00e86ae0

// SP::sShutdownGame: takes the cell game apart.
// @ 0x00e7f9b0
void FUN_00e7f9b0()
{
    gspCellGame->mAvatarCellIndex = 0;
    ClearReference((cPartEffect_00e65ad0*&)gspCellGame->mpAdvectMap);
    FUN_00e4dc80(gspCellGame->mpFluidParticles);
    ((cTree_s00e7f9b0*)&gspCellGame->mRandomCreatureKeys)->clear();
    gspCellGame->mContacts.Destroy();
    gspCellGame->mContactRecords.Destroy();
    ((cPairVector_s00e7f9b0*)&gspCellGame->mContactLookup)->clear();
    ((cTree_s00e7f9b0*)&gspCellGame->mCreatureDefinitions)->clear();
    gspCellGame->mAttachments.Destroy();

    int cursor = gspCellGame->Interactions().Begin();
    while (void* interaction = gspCellGame->Interactions().Next(&cursor))
        sDoEnd((SP::cCellInteraction*)interaction, 0.0f, 0, 1);
    gspCellGame->Interactions().Destroy();

    int gridCursor = gspCellGame->GridSquares().Begin();
    while (SP::cLevelGrid* grid = (SP::cLevelGrid*)gspCellGame->GridSquares().Next(&gridCursor)) {
        cPartEffect_00e65ad0*& tilingEffect = (cPartEffect_00e65ad0*&)grid->tilingEffect.mpObject;
        if (cPartEffect_00e65ad0* effect = tilingEffect) {
            effect->Stop(1);
            ClearReference(tilingEffect);
        }
    }
    gspCellGame->GridSquares().Destroy();
    gspCellGame->mCellPool.Destroy();
    ((cPairVector_s00e7f9b0*)&gspCellGame->mActiveBlocks)->clear();
    FUN_00bbb0d0(gspCellGame->mpSAP);
    FUN_00e86ae0();
    SP::MessageServer()->RemoveHandlerFunction((bool (__cdecl*)(unsigned int, void*, void*))FUN_00e75c20, 0x4471c60, -9999);
    ClearReference((cPartEffect_00e65ad0*&)gspCellGame->mpCollectibles);
}

// @ 0x00e7fc00
void FUN_00e7fc00(void)
{
    FUN_00e53580();

    g_01550adc = g_16b3bf0;
    g_01550af0 = g_16b3bec;
    g_1550a84 = g_16b3bf8;
    g_166c004 = g_16b3bfc;
    g_01550ad8 = g_16b3bf4;
    g_01550aec = g_16b3be8;
    g_01550ae0 = g_16b3be4;
    g_01550ae4 = g_16b3be0;

    int cursor = gspCellGame->Interactions().Begin();
    while (SP::cCellInteraction* interaction = (SP::cCellInteraction*)gspCellGame->Interactions().Next(&cursor))
        sDoEnd(interaction, 0.0f, 0, 1);

    gspCellGame->Interactions().Reset();

    void** em = (void**)SP::EffectsManager();
    ((Vfn2i)VTBL(em)[0x98 / 4])(em, 7, 0);

    FUN_00e64a00();
    FUN_00e82d40();
}

class IMission;
class cUIMissionCardPanel { public: bool ShouldShow(unsigned int id); bool HasMissionCard(IMission* mission); };   // 0x00e18c70, 0x00e15cd0
struct Timeline_s00e3_8ce0;
int __fastcall FUN_00e393b0(Timeline_s00e3_8ce0* self, void* unused);     // 0x00e393b0
typedef char (__thiscall* TimelineCheck_s00e7f630)(void*);
namespace SP { void* MissionUI(); void* Adjectives(); unsigned char FUN_00e82cd0(); }
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }
char FUN_00e00ac0_impl(void);                     // 0x00e00ac0
extern "C" void ShowContextSensitiveSporeGuide() throw(...);     // 0x00e02200
char FUN_00e82da0(void);                          // 0x00e82da0
char FUN_00e50f30(void);                          // 0x00e50f30
void FUN_00e53860(bool a);                        // 0x00e53860
void FUN_00e538b0(bool a);                         // 0x00e538b0
void FUN_00e53920(void);                          // 0x00e53920
void FUN_00e53950(bool a);                         // 0x00e53950
void FUN_00e53660(int a, int b);                  // 0x00e53660
void FUN_00e7f5a0(void);                          // 0x00e7f5a0
void FUN_00e76320(void);                          // 0x00e76320
typedef void (__thiscall* Vfn3_s00e7f630)(void*, int, int, int);

// @ 0x00e50f30
__declspec(noinline) char FUN_00e50f30()
{
    int v = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    char result = (v == 1 || v == 2) ? 1 : 0;
    if (result)
        return result;
    // retail reads the flag as a byte compared with zero (cmp byte [..],0 / setne al)
    return ((cCellUIView_s00e50f60*)gCellUI)->mbField936 != 0;
}

// FUN_00e50f30 as an inline predicate: a mode of 1/2 or the 0x936 flag.
static inline bool CellModeBusy_s00e510f0()
{
    int v = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    return v == 1 || v == 2 || ((cCellUIView_s00e50f60*)gCellUI)->mbField936 != 0;
}

char FUN_00e00b00_impl();                                  // 0x00e00b00

// @ 0x00e510f0
int FUN_00e510f0()
{
    if (((cCellUIView_s00e50f60*)gCellUI)->mbField937 == 0) {
        if (FUN_00e00b00_impl()) return 3;
        if (CellModeBusy_s00e510f0()) return 1;
        if (!((TimelineCheck_s00e7f630)FUN_00e393b0)(SP::Adjectives()) && !SP::FUN_00e82cd0() && !FUN_00e82cc0()) {
            if (FUN_00e82da0()) {
                if (((cUIMissionCardPanel*)SP::MissionUI())->ShouldShow(0)) return 5;
                return (((cCellUIView_s00e50f60*)gCellUI)->mbField938 != 0) ? 5 : 2;
            }
            return (FUN_00e00ac0_impl() == 0) ? 4 : 2;
        }
    }
    return 0;
}


// SP::cGalaxyGameEntryImpl::HandleMessage(int msg, uint32 flags)
// @ 0x00e7f630
__declspec(noinline) char FUN_00e7f630(int msg, uint32_s00e8_0ba0 flags)
{
    if (flags & 0x40)
        return 0;

    switch (msg) {
    case 0x31:
    case 0x32:
        return (char)FUN_00e61320(msg - 0x31);

    case 0x4c:
        if (((cUIMissionCardPanel*)SP::MissionUI())->ShouldShow(0) ||
            (!FUN_00e82da0() && !FUN_00e50f30())) {
            char c = ((cUIMissionCardPanel*)SP::MissionUI())->ShouldShow(0);
            FUN_00e53860(c == 0);
            return 1;
        }
        break;

    case 0x53:
        if (flags == 2 && *(uint8_t*)(gCellUI + 0x937) == 0 &&
            !FUN_00e50f30() && !FUN_00e00ac0_impl()) {
            void** ms = (void**)SP::MessageServer();
            ((Vfn3_s00e7f630)VTBL(ms)[5])(ms, 0x1cd20f0, 0, 0);
            return 1;
        }
        break;

    case 0x50:
    case 0xc0:
        if (!FUN_00e82da0() && !FUN_00e00ac0_impl() && !FUN_00e50f30()) {
            FUN_00e53920();
            return 1;
        }
        break;

    case 0x54:
        if (!((TimelineCheck_s00e7f630)FUN_00e393b0)(SP::Adjectives()) &&
            !FUN_00e82da0() && !FUN_00e00ac0_impl() && !FUN_00e50f30()) {
            FUN_00e53950(1);
            return 1;
        }
        break;

    case 0x42:
        if (FUN_00e82cc0()) {
            void** ms = (void**)SP::MessageServer();
            ((Vfn3_s00e7f630)VTBL(ms)[5])(ms, 0x574f0a6, 0, 0);
            return 1;
        }
        if (!FUN_00e82da0() && !FUN_00e00ac0_impl() && !FUN_00e50f30()) {
            FUN_00e538b0(1);
            return 1;
        }
        break;

    case 0x48:
    case 0xbf:
        if (flags == 0) {
            if (msg != 0x48 && msg != 0xbf)
                return 1;
        } else {
            if (flags != 1)
                break;
            if (msg != 0xbf)
                break;
        }
        if (SP::FUN_00e82cd0()) {
            void** ms = (void**)SP::MessageServer();
            ((Vfn3_s00e7f630)VTBL(ms)[5])(ms, 0x5b9ba6c, 0, 0);
            return 1;
        }
        if (!FUN_00e82da0() && !FUN_00e00ac0_impl() && !FUN_00e50f30()) {
            if (!FUN_00e00ac0_impl())
                FUN_00e53660(2, 1);
            ShowContextSensitiveSporeGuide();
            return 1;
        }
        break;

    case 0x1b:
        FUN_00e7f5a0();
        return 1;

    case 8:
        if (!FUN_00e82da0() && !FUN_00e50f30())
            FUN_00e76320();
        break;

    default:
        return 0;
    }
    return 1;
}

struct R_s00e818f0 {
    static unsigned char g_016b3c0c[];
    static int __cdecl FUN_00e7f630(...);
    static bool __cdecl FUN_00e81120(...);
    static int __cdecl FUN_00e82900(...);
    static int __cdecl FUN_00e82cc0(...);
};
struct C_00697a50_s00e818f0 { void FUN_00697a50(unsigned int, unsigned int); };
// @ 0x00e818f0
char __stdcall FUN_00e818f0(int msg, uint32_s00e8_0ba0 flags)
{
    int hs_a8 = flags;
    unsigned char t11;
    bool t1024;
    bool t1029;
    int il2c_f1;
    do {
        il2c_f1 = 0;
        if ((unsigned char)(int)FUN_00e82900((int)msg, (uint32_s00e8_0ba0)flags) == 0) {
            if ((int)flags == 2) {
                if ((int)msg == 72) {
                    int t1008 = (int)(*(int*)R_s00e818f0::g_016b3c0c);
                    *(unsigned char*)((char*)t1008 + 2359) = (unsigned char)(unsigned char)((int)(*(unsigned char*)((char*)t1008 + 2359)) == 0);
                }
            }
            ((C_00697a50_s00e818f0*)(int)(*(int*)R_s00e818f0::g_016b3c0c))->FUN_00697a50(msg, flags);
            unsigned char t9 = (unsigned char)((*(unsigned char*)&flags) & 2);
            if (t9 == 0 || (*(unsigned char*)&(hs_a8) = 1, t11 = (unsigned char)((*(unsigned char*)&flags) & 4), t11 == 0)) {
                *(unsigned char*)&(hs_a8) = 0;
            }
            if ((unsigned char)(int)FUN_00e82cc0() != 0) {
                if ((int)msg != 66) {
                    break;
                }
            }
            if ((unsigned char)hs_a8 == (unsigned char)0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                if ((unsigned char)(int)R_s00e818f0::FUN_00e81120(msg, flags) != 1) {
                    if ((unsigned char)(int)FUN_00e7f630((int)msg, (unsigned int)flags) != 1) {
                        break;
                    }
                }
            }
        }
        if (il2c_f1 == 0) {
            t1024 = true;
            return (char)((bool)t1024);
        }
        if ((unsigned char)(int)FUN_00e7f630((int)msg, (unsigned int)flags) == 1) {
            t1024 = true;
            return (char)((bool)t1024);
        }
        t1029 = (bool)R_s00e818f0::FUN_00e81120(msg, flags);
        if (t1029 == 1) {
            return (char)((bool)((unsigned char)t1029));
        }
    } while (0);
    return false;
}

// Game-mode identifiers, compared by address.
extern "C" unsigned char g_01654c00[];
extern "C" unsigned char g_01654c08[];
void FUN_00e819b0(unsigned char);                      // 0x00e819b0
struct ModeEvent_s00e81c90 {
    char mUnknown00[8];
    int mModeID;                                       // +0x08
    char mUnknown0c[4];
    int mNextModeID;                                   // +0x10
    void FUN_00e81ba0();                               // 0x00e81ba0
};
struct CellGameState_s00e81c90 {
    char mUnknown0000[0x4121];
    unsigned char mFlag4121;                           // +0x4121
};

// @ 0x00e81c90
extern "C" bool __cdecl FUN_00e81c90(int, ModeEvent_s00e81c90* pEvent)
{
    int modeID = pEvent->mModeID;
    if (modeID == (int)g_01654c00) {
        if (((CellGameState_s00e81c90*)gCellGame)->mFlag4121 == 0) {
            FUN_00e819b0(pEvent->mNextModeID == (int)g_01654c08);
            return true;
        }
    } else if (modeID != 0x00dbdba1) {
        if (((CellGameState_s00e81c90*)gCellGame)->mFlag4121 == 1) {
            pEvent->FUN_00e81ba0();
        }
    }
    return true;
}

// @ 0x0137ed40
void FUN_0137ed40(void)
{
    Vector3 mn; mn.x = gFMax; mn.y = gFMax; mn.z = gFMax;
    gCellGameExtents.min = mn;
    Vector3 mx; mx.x = gFMin; mx.y = gFMin; mx.z = gFMin;
    gCellGameExtents.max = mx;
}

// @ 0x0137edc0
void FUN_0137edc0(void)
{
    Vector3 mn; mn.x = gFMax; mn.y = gFMax; mn.z = gFMax;
    gCellGameBackgroundExtents.min = mn;
    Vector3 mx; mx.x = gFMin; mx.y = gFMin; mx.z = gFMin;
    gCellGameBackgroundExtents.max = mx;
}

// ---------------------------------------------------------------- cell attribute tables
// Simulator::Attribute records (0x3c bytes), each built in a stack temporary and copied into its table.
typedef void (*AttrFn_s0137ee40)();
struct Attribute_s0137ee40 {
    const char* name;                      // +0x00
    unsigned int id;                       // +0x04
    int offset;                            // +0x08
    int field_0C;                          // not initialized
    int field_10;                          // not initialized
    int field_14;                          // not initialized
    void* pCurrentObject;                  // +0x18
    AttrFn_s0137ee40 setDefaultFunction;   // +0x1c
    AttrFn_s0137ee40 offsetFunction;       // +0x20
    AttrFn_s0137ee40 readFunction;         // +0x24
    AttrFn_s0137ee40 writeFunction;        // +0x28
    AttrFn_s0137ee40 readTextFunction;     // +0x2c
    AttrFn_s0137ee40 writeTextFunction;    // +0x30
    AttrFn_s0137ee40 validateFunction;     // +0x34
    AttrFn_s0137ee40 toXmlFunction;        // +0x38

    Attribute_s0137ee40(const char* pName, unsigned int nID, int nOffset,
                        AttrFn_s0137ee40 pOffset, AttrFn_s0137ee40 pRead, AttrFn_s0137ee40 pWrite,
                        AttrFn_s0137ee40 pReadText, AttrFn_s0137ee40 pWriteText,
                        AttrFn_s0137ee40 pValidate, AttrFn_s0137ee40 pToXml,
                        AttrFn_s0137ee40 pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = pOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }
};
struct AttrSlot_s0137ee40 { unsigned int d[15]; };

namespace SP { struct cDataSerializerGeneric; }
struct ISerializer;
void* Info_AddOffset(SP::cDataSerializerGeneric*);     // 0x00692ca0
bool WriteUint32Value(ISerializer*, unsigned int const*);   // 0x00572840
void ParseLong(eastl::string8&, void*);                // 0x00692ff0
void FormatUInt32(eastl::string8&, void*);             // 0x00694ee0
namespace SP { bool AlwaysTrue(); }                    // 0x00b1fbf0

#define ATTR_FN(f) ((AttrFn_s0137ee40)&f)
#define CELL_ATTR ATTR_FN(Info_AddOffset), ATTR_FN(Simulator::ReadInt32), ATTR_FN(WriteUint32Value), ATTR_FN(ParseLong), ATTR_FN(FormatUInt32), ATTR_FN(SP::AlwaysTrue), ATTR_FN(Simulator::ToXmlInt32)
#define CELL_ADD(IDX, ...) { Attribute_s0137ee40 a(__VA_ARGS__); *(Attribute_s0137ee40*)&g_cellGame_sAttributes[IDX] = a; }

extern AttrSlot_s0137ee40 g_cellGame_sAttributes[3];   // 0x015a7d48

// @ 0x0137ee40
void FUN_0137ee40(void)
{
    CELL_ADD(0, "state",         0xabce0000, 0, CELL_ATTR)
    CELL_ADD(1, "progress",      0xabce0001, 4, CELL_ATTR)
    CELL_ADD(2, "plantProgress", 0xabce0002, 8, CELL_ATTR)
}

extern "C" bool ReadKey_00ae3430(void*, void*);         // 0x00ae3430
void ParseColorRGB(eastl::string8&, void*);            // 0x00693150
void FormatColorRGB(eastl::string8&, void*);           // 0x00695080
void ParseULong(eastl::string8&, void*);               // 0x00693090
void FormatInt32(eastl::string8&, void*);              // 0x00694f00
void FormatBool8(eastl::string8&, void*);              // 0x00694fa0
void NoOp();                                           // 0x00c2e4e0
void ClearBuffer(eastl::string8&, void*);              // 0x00692fb0
extern "C" bool FUN_00ac8750(void*, void*);            // 0x00ac8750
extern "C" bool FUN_00ac8780(void*, void*);            // 0x00ac8780
bool FUN_00e5c5d0(void*, int*);                        // 0x00e5c5d0
bool FUN_00e5c6e0(void*, int);                         // 0x00e5c6e0
bool FUN_00e51250(void*, int);                         // 0x00e51250
extern "C" bool __cdecl FUN_00e5c660(int, int);        // 0x00e5c660

// One validator per field type; the retail linker folded the instances into SP::AlwaysTrue.
struct UnlockedParts_s0137ef90;
struct MissionList_s0137ef90;
template<typename T> bool AlwaysValid_s0137ef90() { return true; }
// The 16-bit field's own read and write instances (also folded in retail).
template<typename T> bool Read4_s0137ef90(Simulator::ISerializerReadStream* stream, void* data) { return Simulator::ReadInt32(stream, data); }
template<typename T> bool Write4_s0137ef90(ISerializer* stream, unsigned int const* data) { return WriteUint32Value(stream, data); }
#define KEY_ATTR   ATTR_FN(Info_AddOffset), ATTR_FN(ReadKey_00ae3430), ATTR_FN(Simulator::WriteKey), ATTR_FN(ParseColorRGB), ATTR_FN(FormatColorRGB), ATTR_FN(AlwaysValid_s0137ef90<ResourceKey>), ATTR_FN(Simulator::ToXmlResourceKey)
#define BOOL_ATTR  ATTR_FN(Info_AddOffset), ATTR_FN(FUN_00ac8750), ATTR_FN(FUN_00ac8780), ATTR_FN(ParseULong), ATTR_FN(FormatBool8), ATTR_FN(AlwaysValid_s0137ef90<bool>), ATTR_FN(Simulator::ToXmlBool)
#define SHORT_ATTR ATTR_FN(Info_AddOffset), ATTR_FN(Read4_s0137ef90<short>), ATTR_FN(Write4_s0137ef90<short>), ATTR_FN(ParseULong), ATTR_FN(FormatInt32), ATTR_FN(AlwaysValid_s0137ef90<short>), ATTR_FN(Simulator::ToXmlUint32)
#define INT_ATTR   ATTR_FN(Info_AddOffset), ATTR_FN(Simulator::ReadInt32), ATTR_FN(WriteUint32Value), ATTR_FN(ParseLong), ATTR_FN(FormatUInt32), ATTR_FN(AlwaysValid_s0137ef90<int>), ATTR_FN(Simulator::ToXmlInt32)
#define ADD(IDX, ...) { Attribute_s0137ee40 a(__VA_ARGS__); *(Attribute_s0137ee40*)&Simulator::cCellSerialiazibleData_sAttributes[IDX] = a; }

namespace Simulator {
extern AttrSlot_s0137ee40 cCellSerialiazibleData_sAttributes[22];   // 0x015a7e38
void InitCellDataAttributes();
void InitNestMissions();
void InitZeroedArray();
void InitCellCollisionSounds();
}

// The serializer's stream accessors read by the two functions below.
struct cStreamHolder_s00e51250 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetStream();                        // 0x18
};
struct cStreamOwner_s00e51250 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual cStreamHolder_s00e51250* GetStreamHolder();          // 0x20
};
static __forceinline void WriteU32_s00e51250(EA::IO::IStream* stream, uint32_t v) { EA::IO::WriteUint32(stream, &v, 1, 0); }

// @ 0x00e51250
bool FUN_00e51250(void* owner, int a)
{
    WriteU32_s00e51250(((cStreamOwner_s00e51250*)owner)->GetStreamHolder()->GetStream(), 6);
    for (int i = 0; i < 6; ++i) {
        SP::cVarListSerializer serializer((const void*)a, (SP::cDataSerializerGeneric*)g_cellGame_sAttributes,
                                          SP::cVarListSerializer::kSignature);
        serializer.Serialize(*(SP::cIObjectDatabaseOStream*)owner);
        a += 0x10;
    }
    return true;
}

struct cSerializable_s00e51300 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint32_t GetType();                                  // 0x20
    void Write(void* other);
};

// @ 0x00e51300
void cSerializable_s00e51300::Write(void* other)
{
    void* self = this;
    uint32_t value = GetType();
    cStreamHolder_s00e51250* __restrict holder = ((cStreamOwner_s00e51250*)other)->GetStreamHolder();
    uint32_t id = value;
    EA::IO::IStream* stream = holder->GetStream();
    EA::IO::WriteUint32(stream, &id, 1, 0);
    SP::cVarListSerializer serializer(self, (SP::cDataSerializerGeneric*)Simulator::cCellSerialiazibleData_sAttributes,
                                      SP::cVarListSerializer::kSignature);
    serializer.Serialize(*(SP::cIObjectDatabaseOStream*)other);
}

// @ 0x0137ef90
void Simulator::InitCellDataAttributes()
{
    ADD(0,  "mPlayerCreatureKey", 0xabcd0000, 0x10, KEY_ATTR)
    ADD(1,  "mFoodProgression", 0xabcd0001, 0x1c, INT_ATTR)
    ADD(2,  "mPlantFoodProgression", 0xabcd0011, 0x20, INT_ATTR)
    ADD(3,  "mUnlockedParts", 0xabcd0002, 0x34, ATTR_FN(Info_AddOffset), ATTR_FN(FUN_00e5c5d0), ATTR_FN(FUN_00e5c660), ATTR_FN(NoOp), ATTR_FN(ClearBuffer), ATTR_FN(AlwaysValid_s0137ef90<UnlockedParts_s0137ef90>), ATTR_FN(SP::AlwaysTrue))
    ADD(4,  "mPartCinematicPlayed", 0xabcd0004, 0x68, BOOL_ATTR)
    ADD(5,  "mShowMateButton", 0xabcd0005, 0x69, BOOL_ATTR)
    ADD(6,  "mKillCount", 0x06947316, 0x6c, INT_ATTR)
    ADD(7,  "mDeathCount", 0x06947317, 0x70, INT_ATTR)
    ADD(8,  "gameTimeMS", 0x35875139, 0x74, INT_ATTR)
    ADD(9,  "gameID", 0xabcd0009, 0x78, SHORT_ATTR)
    ADD(10, "difficulty", 0xabcd0010, 0x7c, INT_ATTR)
    ADD(11, "missions", 0xabcd0012, 0x80, ATTR_FN(Info_AddOffset), ATTR_FN(FUN_00e5c6e0), ATTR_FN(FUN_00e51250), ATTR_FN(NoOp), ATTR_FN(ClearBuffer), ATTR_FN(AlwaysValid_s0137ef90<MissionList_s0137ef90>), ATTR_FN(Simulator::ToXmlObjectPtr))
    ADD(12, "playerHasMoved", 0xabcd0013, 0xe0, BOOL_ATTR)
    ADD(13, "playerHasEaten", 0xabcd0014, 0xe1, BOOL_ATTR)
    ADD(14, "mEvolutionPointsSpent", 0xabcd0015, 0x2c, INT_ATTR)
    ADD(15, "mOverPlantFoodProgression", 0xabcd0016, 0x24, INT_ATTR)
    ADD(16, "mOverAnimalFoodProgression", 0xabcd0017, 0x28, INT_ATTR)
    ADD(17, "mFirstEditorEntry", 0xabcd0018, 0xe2, BOOL_ATTR)
    ADD(18, "mNanites", 0xabcd0019, 0xe4, INT_ATTR)
    ADD(19, "mNanovirusActive", 0xabcd0020, 0xe8, BOOL_ATTR)
    ADD(20, "mGameMode", 0xabcd0021, 0xc, INT_ATTR)
    ADD(21, "mAddedStartTelemetry", 0xabcd0022, 0xe9, BOOL_ATTR)
}
#undef ADD
#undef ATTR_FN

// Six Simulator::cSPCreatureNestMission objects: the cCreatureTutorialMission base constructor,
// then the three vtables of the derived class.
struct NestMission_s0137f820 {
    void* mpVtable0;                               // +0x00
    void* mpVtable4;                               // +0x04
    char  mData08[0x2c];                           // +0x08
    void* mpVtable34;                              // +0x34
    char  mData38[0x60];                           // +0x38
};
extern "C" char g_148521c[];
extern "C" char g_148522c[];
extern "C" char g_1485240[];
extern NestMission_s0137f820 g_nestMissions[6];    // 0x016b3de8
int* __fastcall FUN_00c2f340(int*);                // 0x00c2f340
void f_013c7db0();                                 // 0x013c7db0
void f_013c7e80();                                 // 0x013c7e80
extern char g_16b4178[];                           // 0x016b4178
extern "C" int __cdecl atexit(void (__cdecl*)(void));

// @ 0x0137f820
void Simulator::InitNestMissions()
{
    NestMission_s0137f820* p = g_nestMissions;
    int i = 5;
    do {
        FUN_00c2f340((int*)p);
        p->mpVtable0  = (void*)g_1485240;
        p->mpVtable4  = (void*)g_148522c;
        p->mpVtable34 = (void*)g_148521c;
        ++p;
    } while (--i >= 0);
    atexit(f_013c7db0);
}

// @ 0x0137f8d0
void Simulator::InitZeroedArray()
{
    for (int i = 0; i < 0x40; ++i)
        ((unsigned int*)g_16b4178)[i] = 0;
    atexit(f_013c7e80);
}

// Cell collision sound-pair table: hashes and names of the impact and drag sounds, then two indices.
struct CollisionSoundPair_s0137f950 {
    unsigned int mImpactHash;
    const char*  mpImpactSound;
    unsigned int mDragHash;
    const char*  mpDragSound;
    unsigned int mImpactIndex;
    unsigned int mDragIndex;
};
namespace Simulator {
extern CollisionSoundPair_s0137f950 g_cellCollisionSounds[10];  // 0x015a8448
}

// @ 0x0137f950
void Simulator::InitCellCollisionSounds()
{
    Simulator::g_cellCollisionSounds[0].mImpactHash = EA::Hash::FNV1_String8("cell_collision_creature_creature_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[0].mpImpactSound = "cell_collision_creature_creature_impact";
    Simulator::g_cellCollisionSounds[0].mDragHash = EA::Hash::FNV1_String8("cell_collision_creature_creature_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[0].mpDragSound = "cell_collision_creature_creature_drag";
    Simulator::g_cellCollisionSounds[0].mImpactIndex = 2;
    Simulator::g_cellCollisionSounds[0].mDragIndex = 1;

    Simulator::g_cellCollisionSounds[1].mImpactHash = EA::Hash::FNV1_String8("cell_collision_creature_plant_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[1].mpImpactSound = "cell_collision_creature_plant_impact";
    Simulator::g_cellCollisionSounds[1].mDragHash = EA::Hash::FNV1_String8("cell_collision_creature_plant_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[1].mpDragSound = "cell_collision_creature_plant_drag";
    Simulator::g_cellCollisionSounds[1].mImpactIndex = 2;
    Simulator::g_cellCollisionSounds[1].mDragIndex = 2;

    Simulator::g_cellCollisionSounds[2].mImpactHash = EA::Hash::FNV1_String8("cell_collision_plant_plant_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[2].mpImpactSound = "cell_collision_plant_plant_impact";
    Simulator::g_cellCollisionSounds[2].mDragHash = EA::Hash::FNV1_String8("cell_collision_plant_plant_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[2].mpDragSound = "cell_collision_plant_plant_drag";
    Simulator::g_cellCollisionSounds[2].mImpactIndex = 3;
    Simulator::g_cellCollisionSounds[2].mDragIndex = 1;

    Simulator::g_cellCollisionSounds[3].mImpactHash = EA::Hash::FNV1_String8("cell_collision_creature_rock_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[3].mpImpactSound = "cell_collision_creature_rock_impact";
    Simulator::g_cellCollisionSounds[3].mDragHash = EA::Hash::FNV1_String8("cell_collision_creature_rock_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[3].mpDragSound = "cell_collision_creature_rock_drag";
    Simulator::g_cellCollisionSounds[3].mImpactIndex = 3;
    Simulator::g_cellCollisionSounds[3].mDragIndex = 2;

    Simulator::g_cellCollisionSounds[4].mImpactHash = EA::Hash::FNV1_String8("cell_collision_plant_rock_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[4].mpImpactSound = "cell_collision_plant_rock_impact";
    Simulator::g_cellCollisionSounds[4].mDragHash = EA::Hash::FNV1_String8("cell_collision_plant_rock_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[4].mpDragSound = "cell_collision_plant_rock_drag";
    Simulator::g_cellCollisionSounds[4].mImpactIndex = 3;
    Simulator::g_cellCollisionSounds[4].mDragIndex = 3;

    Simulator::g_cellCollisionSounds[5].mImpactHash = EA::Hash::FNV1_String8("cell_collision_rock_rock_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[5].mpImpactSound = "cell_collision_rock_rock_impact";
    Simulator::g_cellCollisionSounds[5].mDragHash = EA::Hash::FNV1_String8("cell_collision_rock_rock_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[5].mpDragSound = "cell_collision_rock_rock_drag";
    Simulator::g_cellCollisionSounds[5].mImpactIndex = 4;
    Simulator::g_cellCollisionSounds[5].mDragIndex = 1;

    Simulator::g_cellCollisionSounds[6].mImpactHash = EA::Hash::FNV1_String8("cell_collision_creature_bubble_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[6].mpImpactSound = "cell_collision_creature_bubble_impact";
    Simulator::g_cellCollisionSounds[6].mDragHash = EA::Hash::FNV1_String8("cell_collision_creature_bubble_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[6].mpDragSound = "cell_collision_creature_bubble_drag";
    Simulator::g_cellCollisionSounds[6].mImpactIndex = 4;
    Simulator::g_cellCollisionSounds[6].mDragIndex = 2;

    Simulator::g_cellCollisionSounds[7].mImpactHash = EA::Hash::FNV1_String8("cell_collision_plant_bubble_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[7].mpImpactSound = "cell_collision_plant_bubble_impact";
    Simulator::g_cellCollisionSounds[7].mDragHash = EA::Hash::FNV1_String8("cell_collision_plant_bubble_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[7].mpDragSound = "cell_collision_plant_bubble_drag";
    Simulator::g_cellCollisionSounds[7].mImpactIndex = 4;
    Simulator::g_cellCollisionSounds[7].mDragIndex = 3;

    Simulator::g_cellCollisionSounds[8].mImpactHash = EA::Hash::FNV1_String8("cell_collision_rock_bubble_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[8].mpImpactSound = "cell_collision_rock_bubble_impact";
    Simulator::g_cellCollisionSounds[8].mDragHash = EA::Hash::FNV1_String8("cell_collision_rock_bubble_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[8].mpDragSound = "cell_collision_rock_bubble_drag";
    Simulator::g_cellCollisionSounds[8].mImpactIndex = 4;
    Simulator::g_cellCollisionSounds[8].mDragIndex = 4;

    Simulator::g_cellCollisionSounds[9].mImpactHash = EA::Hash::FNV1_String8("cell_collision_bubble_bubble_impact", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[9].mpImpactSound = "cell_collision_bubble_bubble_impact";
    Simulator::g_cellCollisionSounds[9].mDragHash = EA::Hash::FNV1_String8("cell_collision_bubble_bubble_drag", 0x811c9dc5, 1);
    Simulator::g_cellCollisionSounds[9].mpDragSound = "cell_collision_bubble_bubble_drag";
}

namespace SP {
class cCOMFactory_SimulatorCellSaveGame : public EA::COM::IFactory {
public:
    virtual const char* GetClassNameById(EA::COM::ClassId);
};
// @ 0x00e4f650
const char* cCOMFactory_SimulatorCellSaveGame::GetClassNameById(EA::COM::ClassId)
{
    return "CellSaveGame";
}
}

namespace SP {
void sDeathFromBeingEaten_End(uint32_t cell);
void sUpdate(float dt, float time);
}
// ---- cell level update and messages ----
namespace SP {
void sLoadLevel(int level, int param2, int param3, int param4, bool bEditor, uint32_t editorParam, bool bHatch);   // 0x00e7fd00
bool FUN_00e82c70();                                        // 0x00e82c70
void FUN_00e82de0(uint32_t timeMs, uint32_t dtMs);          // 0x00e82de0
void sUpdateGfx();                                          // 0x00e73f60
void sUpdateGame(float dt);                                 // 0x00e7f3a0
class cIAppStateManager;
class cICheatManager;
cIAppStateManager* StateManager();                          // 0x0067dd20
cICheatManager* CheatManager();                             // 0x0067de20
void* MissionUI();                                          // 0x00b3d3f0
struct FrustumBuilder { void Build(const void* view); };    // 0x006ffe00
}
void __cdecl FUN_00e84bf0();                                // 0x00e84bf0
bool FUN_00e7f550();                                        // 0x00e7f550
void FUN_00e5b790(float t);                                 // 0x00e5b790
void FUN_00e53b00(float t);                                 // 0x00e53b00
void FUN_00e600a0(float t, char mode);                      // 0x00e600a0
void FUN_00e85190();                                        // 0x00e85190, returns bool in al
void FUN_00e50d50(float t);                                 // 0x00e50d50
void FUN_00e52d80(float t);                                 // 0x00e52d80
namespace UI { class AchievementNotifier { public: void Update(); }; }    // 0x005fdf40, SPEditors/_at_005f0000.cpp
void* FUN_0067cae0();                                                   // 0x0067cae0
namespace SP { void __cdecl FUN_00e82a10(uint32_t worldId, bool visible); }   // 0x00e82a10
namespace SP { void sUpdateZoomButtons(float dt); }          // 0x00e5b6b0
extern "C" void __cdecl FUN_00e5c1a0(void);                 // 0x00e5c1a0

// SP::cCellUI's progress bar, typed as the class SPUIProgressBar.cpp defines Update on.
struct CellUI_s00e6c9f0 { char pad0[0x94]; SP::cSPUINewProgressBar_s00e2_9c80* mpProgressBar; };
static __forceinline cCellSerializableData* SerializableData_s00e6c9f0() { return gspCellGame->mpSerializableData; }

// @ 0x00e6c9f0  (SP::sUpdateUI)
void FUN_00e6c9f0(float dt)
{
    bool active = ((bool (*)())FUN_00e85190)();
    SP::FUN_00e82a10(FUN_00e510f0(), active);
    FUN_00e50d50(dt);
    SP::sUpdateZoomButtons(dt);
    FUN_00e67be0(dt);
    FUN_00e52d80(dt);
    SP::sTickSelectedPart(dt);
    SP::sUpdateHealthUIs(dt);
    int budget = FUN_00e51430(SerializableData_s00e6c9f0()->mLevel);
    float progress = FUN_00e5bfa0();
    ((CellUI_s00e6c9f0*)gCellUI)->mpProgressBar->Update(progress, budget - SerializableData_s00e6c9f0()->mField2c);
    FUN_00e5c1a0();
    SP::cUIMissionCardPanel* panel = (SP::cUIMissionCardPanel*)SP::Timeline();
    if (panel != 0)
        panel->RefreshCardLayouts(dt);
    ((UI::AchievementNotifier*)FUN_0067cae0())->Update();
}
extern "C" char g_16b3cb8[];
extern "C" char g_16b4378[];

// The trigger target embedded at +4 of the trigger managers (vtable slot 14).
struct ITriggerTarget_s00e806b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void SetTime(int timeMs, int dtMs);
};
struct TriggerManager_s00e806b0 {
    int field_0;
    ITriggerTarget_s00e806b0 mTarget;
};
struct IStateManager_s00e806b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void ResetToDefaultState();
};
struct ICheatManager_s00e806b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void ProcessLine(const char* line);
};
// @ 0x00e4fe90  mission-card show/hide
void FUN_00e4fe90(int idx, int mode)
{
    NestMission_s0137f820* mission = &g_nestMissions[idx];
    if (mode == 1 || (mode == 2 && idx != 3)) {
        if (!((cUIMissionCardPanel*)SP::Timeline())->HasMissionCard((IMission*)mission))
            ((cUIMissionCardPanel_s00e1_7c10*)SP::Timeline())->SetupMissionCard(mission, 1, 1, idx == 1);
    } else {
        if (((cUIMissionCardPanel*)SP::Timeline())->HasMissionCard((IMission*)mission) == true)
            ((cUIMissionCardPanel_s00e1_7c10*)SP::Timeline())->RemoveMissionCard(mission);
    }
}

extern "C" void FUN_00e82db0(void* title, void* text);      // 0x00e82db0 confirmation dialog
extern "C" char g_15a83d0[];
extern "C" char g_15a83dc[];
extern "C" char g_15a83e8[];
extern "C" char g_15a83f4[];
extern "C" char g_15a8400[];
extern "C" char g_15a840c[];

// @ 0x00e500a0  UI notification handler (messages)
struct cCellNotify {
    int mField0;
    int mKind;      // 0x04
    int mFlag;      // 0x08
    void FUN_00e500a0(int unused, int mode);   // 0x00e500a0
};
void cCellNotify::FUN_00e500a0(int, int mode)
{
    switch (mode) {
    case 0x5107b17:
        if (mFlag == 0) {
            switch (mKind) {
            case 0: FUN_00e82db0(g_15a8400, g_15a83dc); break;
            case 1: FUN_00e82db0(g_15a840c, g_15a83dc); break;
            }
        } else {
            gspCellState_s00e7_77a0->mField936 = 1;
            switch (mKind) {
            case 0: ((ICheatManager_s00e806b0*)SP::CheatManager())->ProcessLine("quit"); break;
            case 1: ((IStateManager_s00e806b0*)SP::StateManager())->ResetToDefaultState(); break;
            }
        }
        break;
    case 0x5107b1a:
        SP::MessageServer()->MessageSend(0x1cd20f0, 0, 0);
        gspCellState_s00e7_77a0->mField936 = 1;
        switch (mKind) {
        case 0: gspCellGame->mEndState = 2; break;
        case 1: gspCellGame->mEndState = 1; break;
        }
        break;
    }
}

// @ 0x00e501a0
void SP_sOnQuitDesktopButtonClick()
{
    ((SP::cTelemetry*)OnlineSystem())->Flush((unsigned int)-1);
    if (((CellGame_s00e53c70*)gCellGame)->mSaveRequested == 0) { FUN_00e82db0(g_15a83e8, g_15a83d0); return; }
    ((ICheatManager_s00e806b0*)SP::CheatManager())->ProcessLine("quit");
}

// @ 0x00e501f0
void FUN_00e501f0()
{
    if (((CellGame_s00e53c70*)gCellGame)->mSaveRequested == 0) { FUN_00e82db0(g_15a83f4, g_15a83d0); return; }
    ((IStateManager_s00e806b0*)SP::StateManager())->ResetToDefaultState();
}

// @ 0x00e80660
void SP::sDeathFromBeingEaten_End(uint32_t cell)
{
    if (gspCellGame->mbEditor) {
        sLoadLevel(0, 0, 0, 0, true, cell, false);
        return;
    }
    int level = SP_sDestroyCell(cell);
    sLoadLevel(level, level, 0, 0, false, 0, false);
}

// @ 0x00e806b0
void SP::sUpdate(float dt, float time)
{
    FUN_00e84bf0();
    int state = gspCellGame->mEndState;

    if (state != 0) {
        if (dt == 0.0f)
            return;
        switch (state) {
        case 1:
            if (FUN_00e82c70())
                ((IStateManager_s00e806b0*)StateManager())->ResetToDefaultState();
            break;
        case 2:
            if (FUN_00e82c70())
                ((ICheatManager_s00e806b0*)CheatManager())->ProcessLine("quit");
            break;
        }
        return;
    }

    if (gspCellGame->mbPaused == 0 && dt != 0.0f) {
        gspCellGame->mUpdateCount++;
        FUN_00e82de0((uint32_t)SseRoundToInt(time * 1000.0f), (uint32_t)SseRoundToInt(dt * 1000.0f));

        ((TriggerManager_s00e806b0*)TribeRelationshipManager())->mTarget.SetTime(SseRoundToInt(time * 1000.0f), SseRoundToInt(dt * 1000.0f));
        ((TriggerManager_s00e806b0*)MissionUI())->mTarget.SetTime(SseRoundToInt(time * 1000.0f), SseRoundToInt(dt * 1000.0f));

        int* pClock = &gspCellGame->mpSerializableData->mTime;
        *pClock += SseRoundToInt(dt * 1000.0f);
        ::FUN_00e5b790(dt);
        sUpdateGame(dt);
        if (gspCellGame->mbReloadLevel == true) {
            cCellSerializableData* data = gspCellGame->mpSerializableData;
            bool bHatch = gspCellGame->mbHatchOnReload;
            sLoadLevel(data->mLevel, data->mField20, data->mField24, data->mField28,
                       gspCellGame->mbEditor, gspCellGame->mEditorParam, false);
            if (bHatch == true)
                ::FUN_00e7f550();
            sUpdateGame(dt);
        }
        sUpdateGfx();
        ::FUN_00e53b00(dt);
        ::FUN_00e600a0(dt, 0);
        ::FUN_00e6c9f0(dt);
        return;
    }

    ((TriggerManager_s00e806b0*)TribeRelationshipManager())->mTarget.SetTime(SseRoundToInt(time * 1000.0f), 0);
    ((TriggerManager_s00e806b0*)MissionUI())->mTarget.SetTime(SseRoundToInt(time * 1000.0f), 0);
    ((FrustumBuilder*)g_16b3cb8)->Build(g_16b4378);
    ::FUN_00e600a0(time, 1);
    ::FUN_00e6c9f0(time);
}

// @ 0x00e80980
void SP::cCellMode::HandleSimulationUpdate(float realDelta, float simulationDelta)
{
    SP::sUpdate(realDelta, simulationDelta);
}

// 0x00e4ec30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4e8d0/s00e4e8d0.cpp.
extern "C" unsigned char g_016b3c88[];
extern "C" int __cdecl FUN_00df5f50(...);
extern "C" int __cdecl FUN_00e56d40(...);

// @ 0x00e4ec30
extern "C" void __cdecl FUN_00e4ec30(int a4, int a8)
{
    int t1003;
    int v_l12[3];
    int t1005;
    int t1009;
    int t3;
    int t1011;
    int t4;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1003 = (int)((int)&v_l12);
    t1005 = (int)FUN_00df5f50((unsigned int)(t1003), (unsigned int)((int)g_016b3c88));
    t1009 = (int)(*(int*)((char*)(t1005)));
    t3 = (int)((int)(a8) * (int)2);
    t1011 = (int)((int)(a8) + t3);
    t4 = (int)(t1011 * (int)4);
    t1012 = (int)((int)(a4) + t4);
    t1013 = (int)(t1012 + (int)4);
    *(int*)((char*)(t1013)) = (int)(t1009);
    t1014 = (int)(*(int*)((char*)(t1005) + 4));
    *(int*)((char*)(t1013) + 4) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1005) + 8));
    *(int*)((char*)(t1013) + 8) = (int)(t1015);
    t1016 = (int)((int)&v_l12);
    t1017 = (int)FUN_00e56d40((unsigned int)(t1016), (unsigned int)(t1013));
    t1020 = (int)(*(int*)((char*)(t1017)));
    *(int*)((char*)(t1012) + 18004) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1017) + 4));
    *(int*)((char*)(t1012) + 18008) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1017) + 8));
    *(int*)((char*)(t1012) + 18012) = (int)(t1022);
    *(int*)((char*)((int)(a4)) + 114004) -= (int)1;
    *(int*)((char*)((int)(a4)) + ((int)(a8))*4 + 102004) = (int)((int)0);
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 114012));
    *(int*)((char*)((int)(a4)) + ((int)(a8))*4 + 108004) = (int)(t1023);
    *(int*)((char*)((int)(a4)) + 114012) = (int)((int)(a8));
    return;
}

// 0x00e4f000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4e8d0/s00e4e8d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};

extern "C" unsigned char g_014851f4[];
extern "C" void __cdecl FUN_00e84e40(...);

// @ 0x00e4f000
static void FUN_00e4f000(int t1000, char* self)
{
    int t1004;
    int t1005;
    int t1013;
    t1004 = (int)(t1000);
    t1005 = (int)((il2c_vc0*)(t1004))->s3((int)((int)(self)), (int)((int)0), (int)((int)0));
    if (t1005 == (int)0) {
        FUN_00e84e40((unsigned int)((int)g_014851f4));
        t1013 = (int)(t1000);
        t1005 = (int)((il2c_vc1*)(t1013))->s3((int)((int)(-816374962)), (int)((int)(-649899283)), (int)((int)0));
    }
    *(int*)((char*)(t1005) + 64) += (int)1;
    return;
}

extern "C" void __cdecl il2c_caller_00e4f000(int t1000, char* self)
{
    FUN_00e4f000(t1000, self);
}

// 0x00e4f6d0: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4e8d0/s00e4e8d0.cpp, src/game/SPGonzago/SPCellGame.cpp.

// @ 0x00e4f6d0
extern "C" int __cdecl FUN_00e4f6d0(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1012;
    int t1014;
    int t1016;
    int t1017;
    int v_l4;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    t1001 = (int)((int)(a8));
    if (t1001 == (int)(a12)) {
        t1003 = (int)((int)(a16));
        t1004 = (int)(*(int*)((char*)(t1003)));
        t1005 = (int)((int)(a20));
        t1006 = (int)(*(int*)((char*)(t1005)));
        *(int*)((char*)(t1004)) = (int)(t1006);
        *(int*)((char*)(t1003)) += (int)4;
        *(int*)((char*)(t1005)) += (int)1;
        t1007 = (int)((int)1);
        return (int)(t1007);
    }
    t1010 = (int)((int)(a4));
    t1012 = (int)((int)(a20));
    t1014 = (int)((int)(a16));
    t1016 = (int)((int)0);
    t1017 = (int)(t1010 + (int)4);
    v_l4 = (int)((int)4);
    do {
        t1018 = (int)(*(int*)((char*)(t1017)));
        if (t1018 != (int)0) {
            t1019 = (int)((int)(a12));
            t1020 = (int)((int)(a8));
            t1021 = (int)(t1019 + (int)1);
            t1024 = (int)FUN_00e4f6d0((unsigned int)(t1018), (unsigned int)(t1020), (unsigned int)(t1021), (unsigned int)(t1014), (unsigned int)(t1012));
            t1016 = (int)(t1016 + t1024);
        }
        t1017 = (int)(t1017 + (int)4);
        v_l4 = (int)(v_l4 - (int)1);
    } while (v_l4 != (int)0);
    t1025 = (int)(t1016);
    return (int)(t1025);
}

// The collectable entries of a cell's structure, and the gfx object's widgets for them.
struct cCollectableWidget_s00e4f860 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Show(int arg);    // +0x08
    virtual void Hide(int arg);    // +0x0c
    virtual bool IsShown();        // +0x10
};
struct cCollectableEntry_s00e4f860 {
    int mField0;
    int mType;                     // +0x04
    char mPad08[0xc];
    int mFirst;                    // +0x14  -1: no lower limit
    int mLast;                     // +0x18  -1: no upper limit
    char mPad1c[0xc];
};
struct cCollectableList_s00e4f860 {
    char mPad00[0x14];
    cCollectableEntry_s00e4f860* mpEntries;  // +0x14
    int mCount;                    // +0x18
};
struct cCollectableView_s00e4f860 {
    char mPad00[0x14];
    int mListHandle;               // +0x14
    char mPad18[0x14];
    cCollectableWidget_s00e4f860* mWidgets[1];  // +0x2c
};

// @ 0x00e4f860
void SP::UpdateCollectableVisibility(cCellGfxObject* gfx, int scale)
{
    cCollectableView_s00e4f860* view = (cCollectableView_s00e4f860*)gfx;
    cGuard16 g;
    cCollectableList_s00e4f860* list = (cCollectableList_s00e4f860*)FUN_00e4cc40(view->mListHandle, &g);
    for (int i = 0; i < list->mCount; ++i) {
        const cCollectableEntry_s00e4f860& entry = list->mpEntries[i];
        switch (entry.mType) {
        case 1: {
            cCollectableWidget_s00e4f860* widget = view->mWidgets[i];
            int last = entry.mLast;
            int first = entry.mFirst;
            bool show = true;
            if (first < 0) {
                if (last >= 0 && scale > last) show = false;
            } else if (last < 0) {
                if (scale < first) show = false;
            } else if (scale <= first || scale > last) {
                show = false;
            }
            if (show) {
                if (!widget->IsShown()) widget->Show(0);
            } else {
                widget->Hide(0);
            }
            break;
        }
        }
    }
}

// @ 0x00e4f920  snap each component down to a multiple of the grid
static __declspec(noinline) void SnapToGrid(Vector3f& v, float grid)
{
    float inv = 1.0f / grid;
    v.x = (float)SseFloorToInt(v.x * inv) * grid;
    v.y = (float)SseFloorToInt(v.y * inv) * grid;
    v.z = (float)SseFloorToInt(v.z * inv) * grid;
}

// @ 0x00e4fc20  recursively grant a collectable index
extern "C" void FUN_00e4fc20(int idx, int handle)
{
    if (!handle) return;
    cGuard16 g;
    char* list = (char*)FUN_00e4cc40(handle, &g);
    int i = 0;
    if (*(int*)(list + 4) > 0) {
        int off = 0;
        do {
            char* e = *(char**)list + off;
            switch (*(int*)e) {
            case 1: FUN_00e663b0(idx, *(int*)(e + 4)); break;
            case 2: FUN_00e4fc20(idx, *(int*)(e + 8)); break;
            }
            ++i;
            off += 0x1c;
        } while (i < *(int*)(list + 4));
    }
}

// @ 0x00e4fca0
extern "C" __declspec(noinline) int FUN_00e4fca0()
{
    cGuard16 g;
    return static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g))->tutorialMethod;
}

namespace SP { struct cEditorWorld; void FUN_00e83430(cEditorWorld* world); }    // 0x00e83430
extern "C" int g_1483e9c[];                 // 0x01483e9c  (slot, key) pairs, from the first key
extern "C" int g_1483efc[];                 // 0x01483efc

// @ 0x00e4fcd0
void FUN_00e4fcd0(char* p)
{
    FUN_00e11e073e(p, 0, 0x34);
    *(int*)(p + 0x2c) = 1;
    *(int*)(p + 0x24) = 1;
    *(int*)(p + 0xc) = 1;
    *(int*)(p + 8) = 1;
    int* q = g_1483e9c;
    do {
        if (*(int*)(p + q[-1] * 4) == 1) SP::FUN_00e83430((SP::cEditorWorld*)q[0]);
        q += 2;
    } while ((int)q < (int)g_1483efc);
}

// 0x00e4fbb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4f860/s00e4f860.cpp.
extern "C" unsigned char g_01483ea0[];
extern "C" unsigned char g_01483f00[];

// @ 0x00e4fbb0
static void FUN_00e4fbb0(int t1002)
{
    int il2c_n34;
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    il2c_n34 = 0;
    do {
        t1001 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) - 8));
        if ((int)*(int*)((char*)(t1002) + (t1001)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1001)*4) = (int)((int)1);
        }
        t1003 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48))));
        if ((int)*(int*)((char*)(t1002) + (t1003)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1003)*4) = (int)((int)1);
        }
        t1004 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 8));
        if ((int)*(int*)((char*)(t1002) + (t1004)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1004)*4) = (int)((int)1);
        }
        t1005 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 16));
        if ((int)*(int*)((char*)(t1002) + (t1005)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1005)*4) = (int)((int)1);
        }
        t1006 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 24));
        if ((int)*(int*)((char*)(t1002) + (t1006)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1006)*4) = (int)((int)1);
        }
        t1007 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 32));
        if ((int)*(int*)((char*)(t1002) + (t1007)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1007)*4) = (int)((int)1);
        }
        il2c_n34 = il2c_n34 + 1;
    } while (il2c_n34 < 2);
    return;
}

extern "C" void __cdecl il2c_caller_00e4fbb0(int t1002)
{
    FUN_00e4fbb0(t1002);
}

struct cLevelState_s00e4fd80 { char mUnk00[0x90]; int mnLevel; int level(); };

// @ 0x00e4fd80
int cLevelState_s00e4fd80::level()
{
    switch (mnLevel) {
    case 0:  return 5;
    case 1:  return 6;
    case 2:  return 5;
    case 3:  return 5;
    case 4:  return 5;
    case 5:  return 5;
    default: return 5;
    }
}

// @ 0x00e4fde0
__declspec(noinline) unsigned FUN_00e4fde0(int kind)
{
    switch (kind) {
    case 4: return EA::Hash::FNV1_String8("Cell_EatAnimal", 0x811c9dc5, 1);
    case 5: return EA::Hash::FNV1_String8("Cell_EatOmnivore", 0x811c9dc5, 1);
    case 1: return 0x77d5cbac;
    case 0: return EA::Hash::FNV1_String8("Cell_EatPlant", 0x811c9dc5, 1);
    case 2: return EA::Hash::FNV1_String8("Cell_EatPlant", 0x811c9dc5, 1);
    case 3: return EA::Hash::FNV1_String8("Cell_EatPlant", 0x811c9dc5, 1);
    default: return EA::Hash::FNV1_String8("Cell_EatPlant", 0x811c9dc5, 1);
    }
}

// The eating tutorial missions (SP::Mission objects, 0x98 bytes each).
class cMission { public: void FUN_00c2fd20(int id); };                 // 0x00c2fd20
struct cMissionRecord_s00e4fe50 { char mUnk00[0x90]; int mLevel; char mUnk94[4]; };
extern "C" char g_16b3de8[];                // 0x016b3de8

// @ 0x00e4fe50
void FUN_00e4fe50()
{
    int i = 0;
    cMissionRecord_s00e4fe50* p = (cMissionRecord_s00e4fe50*)g_16b3de8;
    do {
        p->mLevel = i;
        ((cMission*)p)->FUN_00c2fd20(FUN_00e4fde0(i));
        ++p;
        ++i;
    } while ((int)p < (int)g_16b4178);
}

// 0x00e4fd30: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4f860/s00e4f860.cpp.

// @ 0x00e4fd30
extern "C" int __cdecl FUN_00e4fd30(int a4)
{
    int t1000;
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)(-2));
    t1003 = (int)(t1001 - t1000);
    t1004 = (int)((int)13);
    do {
        t1005 = (int)(t1003 + t1000);
        switch ((unsigned int)(t1005)) {
          case 0:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 8:
            *(unsigned char*)((char*)(t1000)) = (unsigned char)((int)1);
            do {
                break;
              case 1:
              case 7:
              default:
                *(unsigned char*)((char*)(t1000)) = (unsigned char)((int)0);
            } while (0);
            t1000 = (int)(t1000 + (int)1);
            t1004 = (int)(t1004 - (int)1);
        }
    } while (t1004 != (int)0);
    t1007 = (int)(t1004 + (int)13);
    return (int)(t1007);
}

// 0x00e50620: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4f860/s00e4f860.cpp.
// @ 0x00e50620
static bool FUN_00e50620(int t1001, int t1003, int t1005)
{
    int t1000;
    int t1002;
    bool t1004;
    int t1006;
    int t1007;
    int t5;
    int t1008;
    int t6;
    int t7;
    int t1009;
    int t8;
    int t1010;
    int t9;
    int t10;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    bool t1015;
    t1000 = (int)((int)0);
    int* hs_p1 = (int*)((char*)(t1001) + 332);
    if ((unsigned int)*hs_p1 > (unsigned int)(t1000)) {
        t1002 = (int)(t1001 + (int)140);
        do {
            if ((int)*(int*)((char*)(t1002)) == t1003) {
                if (t1005 != (int)0) {
                    t1006 = (int)(*(int*)((char*)(t1002) + 8));
                    *(int*)((char*)(t1005)) = (int)(t1006);
                }
                *(int*)((char*)(t1001) + 332) -= (int)1;
                t1007 = (int)(*(int*)((char*)(t1001) + 332));
                t5 = (int)(t1007 * (int)2);
                t1008 = (int)(t1007 + t5);
                t6 = (int)(t1008 * (int)4);
                t7 = (int)(t1001 + t6);
                t1009 = (int)(t7 + (int)140);
                t8 = (int)(t1000 * (int)2);
                t1010 = (int)(t1000 + t8);
                t9 = (int)(t1010 * (int)4);
                t10 = (int)(t1001 + t9);
                t1011 = (int)(t10 + (int)140);
                t1012 = (int)(*(int*)((char*)(t1009)));
                *(int*)((char*)(t1011)) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1009) + 4));
                *(int*)((char*)(t1011) + 4) = (int)(t1013);
                t1014 = (int)(*(int*)((char*)(t1009) + 8));
                *(int*)((char*)(t1011) + 8) = (int)(t1014);
                t1015 = true;
                return (bool)(t1015);
            }
            t1000 = (int)(t1000 + (int)1);
            t1002 = (int)(t1002 + (int)12);
        } while ((unsigned int)(t1000) < (unsigned int)*(int*)((char*)(t1001) + 332));
    }
    t1004 = false;
    return (bool)(t1004);
}

extern "C" int __cdecl il2c_caller_00e50620(int t1001, int t1003, int t1005)
{
    return FUN_00e50620(t1001, t1003, t1005);
}

// @ 0x00e503a0
float FUN_00e503a0(int which)
{
    cGuard16 g;
    const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g));
    switch (which) {
        case 2: return globals->nonAnimatingCiliaMovementFactor;
        case 4: return globals->nonAnimatingJetMovementFactor;
        default: return 10.0f;
    }
}

// A resource reference released after its handler refuses it.
struct cRef_s00e50450 { virtual void Release(); };
namespace SP { struct cVec3; void FUN_00e82d50(cVec3* pKey, int worldId); }   // 0x00e82d50

// @ 0x00e50450
__declspec(noinline) void FUN_00e50450(int* key, void* value)
{
    struct LookupKey {
        void* mpParam;   // +0x00
        int   mnTag1;    // +0x04
        int   mnTag2;    // +0x08
    } local;
    local.mpParam = key;
    local.mnTag1 = 0xb1b104;
    local.mnTag2 = 0x3629f036;
    bool on = (unsigned)((ConfigMgr*)SP::ConfigManager())->Query(0x4ea96cb) > 0;
    SP::FUN_00e82d50((SP::cVec3*)&local, (int)value);
    if (!on && value != 0) ((cRef_s00e50450*)value)->Release();
}

// @ 0x00e504b0
void FUN_00e504b0(int* window, float alpha)
{
    if (alpha == 0.0f) {
        if (!window) return;
        int v = SseRoundToInt(255.0f);
        ((IWindow*)window)->SetShadeColor((v << 24) | 0xffffff);
        ((IWindow*)window)->SetFlag(1, 0);
    } else {
        if (!window) return;
        ((IWindow*)window)->SetFlag(1, 1);
        float x = alpha * 255.0f;
        int v = SseRoundToInt(x);
        ((IWindow*)window)->SetShadeColor((v << 24) | 0xffffff);
    }
}

// @ 0x00e505f0
bool FUN_00e505f0(int* arr, int n, int key)
{
    for (int i = 0; i < n; ++i)
        if (arr[i] == key) return true;
    return false;
}

// Recursively sets one byte flag for every entry of a block list.
// @ 0x00e50680
void FUN_00e50680(int handle, int idx)
{
    cGuard16 g;
    char* list = (char*)FUN_00e4cc40(handle, &g);
    for (int i = 0; i < *(int*)(list + 4); ++i) {
        char* e = *(char**)list + i * 0x1c;
        switch (*(int*)e) {
            case 0: continue;
            case 2: FUN_00e50680(*(int*)(e + 8), idx); break;
            case 1: {
                cGuard16 g2;
                char* o = (char*)FUN_00e4cc40(*(int*)(e + 4), &g2);
                if (*(int*)(o + 0xb8) > 0) *(char*)(*(int*)(o + 0xb8) + idx) = 1;
                break;
            }
        }
    }
}

// @ 0x00e50730
bool FUN_00e50730()
{
    return ((ConfigMgr*)SP::ConfigManager())->Query(0x679b833) != 0;
}

// SP::App()'s vtable: the viewer getter sits at +0x58.
struct WindowAreaVec4;                                                // Spui/SPUIHelpers.h
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* out);   // 0x00805ea0
struct cViewerApp_s00e50750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual SP::cViewer* GetViewer();
};

// World position to window coordinates.
// @ 0x00e50750
void FUN_00e50750(int position, float* outx, float* outy)
{
    const cSPVector3 local = ((cViewerApp_s00e50750*)SP::App())->GetViewer()->ProjectPoint(*(const cSPVector3*)position);
    float area[4];
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area);
    *outx = ((local.x + 1.0f) * area[2]) * 0.5f;
    *outy = ((1.0f - local.y) * area[3]) * 0.5f;
}

// 0x00e507d0: C++ lifted from retail's machine code by vs2005-cpp lift2il, float helpers from sse_helpers.h; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4f860/s00e4f860.cpp.

#include "sse_helpers.h"  // MATCH_SSE_HELPERS_H

extern "C" unsigned char g_01470f1c[];

// @ 0x00e507d0
extern "C" bool __cdecl FUN_00e507d0(float a4, float a8)
{
    float t1000;
    float t1001;
    float t1002;
    float v_l16;
    float t1003;
    int t1008;
    unsigned char t1009;
    t1000 = (float)((float)(a4));
    t1001 = (float)(t1000 / (float)(a8));
    t1002 = (float)(t1001 * (float)(*(float*)g_01470f1c));
    v_l16 = (float)(t1002);
    t1003 = (float)(v_l16);
    t1008 = (int)SseFloorToInt((float)(t1003));
    t1009 = (unsigned char)((unsigned char)(t1008) & (unsigned char)1);
    return (bool)(t1009);
}

// One entry of the best scoring cell objects, sorted by score.
struct ScoredObject_s00e5ae80 { float mScore; int mId; };

char FUN_00e82da0(void);                                    // 0x00e82da0
namespace SP { void FUN_00e836f0(unsigned int, float*, float*); }   // 0x00e836f0

// @ 0x00e50810
// Sets the two boxes around the camera's look-at position: the fluid grid's extents (20 x 15) and the same grown by
// the world data's background distance; then rebuilds the view frustum.
static __declspec(noinline) void FUN_00e50810(const float* center)
{
    gCellGameExtents.min.x = center[0] - 10.0f;
    gCellGameExtents.max.x = center[0] + 10.0f;
    gCellGameExtents.min.y = center[1] - 7.5f;
    gCellGameExtents.max.y = center[1] + 7.5f;
    gCellGameExtents.min.z = 0.0f;
    gCellGameExtents.max.z = 0.0f;
    float margin;
    {
        cHandleRef handle;
        margin = ((const SP::cCellGlobals*)SP::GlobalsGet(&handle))->backgroundDistance;
    }
    float scale = margin * (1.0f / 15.0f) + 1.0f;
    float width = scale * 20.0f;
    float height = scale * 15.0f;
    gCellGameBackgroundExtents.min.x = center[0] - width * 0.5f;
    gCellGameBackgroundExtents.max.x = center[0] + width * 0.5f;
    gCellGameBackgroundExtents.min.y = center[1] - height * 0.5f;
    gCellGameBackgroundExtents.max.y = center[1] + height * 0.5f;
    gCellGameBackgroundExtents.min.z = 0.0f;
    gCellGameBackgroundExtents.max.z = 0.0f;
    ((SP::FrustumBuilder*)g_16b3cb8)->Build(g_16b4378);
}
// Stands in for its caller 0x00e7f3a0 (sUpdateGame, not rebuilt yet): cl passes `center` in esi only to a static function.
void keep_00e50810(const float* center) { FUN_00e50810(center); }

// @ 0x00e50990
int FUN_00e50990(int key)
{
    cHandleRef ref;
    const SP::cSPCellData* definition = (const SP::cSPCellData*)FUN_00e4cc40(key, &ref);
    if ((int)definition->cellType != 6)
        return 0;
    return (int)definition->unlockType;
}

// @ 0x00e509d0
extern "C" __declspec(noinline) bool FUN_00e509d0(int mode, void* entity)
{
    const SP::cSPCellData* definition = (const SP::cSPCellData*)entity;
    if (definition == 0)
        return true;
    if ((definition->flags & 1) != 0) {
        switch (mode) {
        case 2: return false;
        case 3: return true;
        case 4: return false;
        default: return (int)definition->cellType == 3;
        }
    }
    return (int)definition->cellType == 3;
}

// @ 0x00e50a10
// Slides *value toward target: accelerates or brakes *velocity by speed*dt, and
// snaps to the target once one step would reach it.
bool FUN_00e50a10(float* value, float* velocity, float target, float speed, float dt)
{
    float x = *value;
    if (x != target || *velocity != 0.0f) {
        float sign = 1.0f;
        if (x > target) sign = -1.0f;
        float diff = (target - x) * sign;
        if (*velocity * dt > diff) {
            *value = target;
            *velocity = 0.0f;
        } else {
            if (diff < fabsf(*velocity) / speed * *velocity * sign) {
                *velocity -= sign * speed * dt;
            } else {
                *velocity += sign * speed * dt;
            }
            *value += *velocity * dt;
            return 0;
        }
    }
    return 1;
}

// The data behind cCellGlobals::keyLookAlgorithm: a table of 20-byte records.
struct LookEntry_s00e50af0 { int kind; int id; int values[3]; };
struct LookTable_s00e50af0 { LookEntry_s00e50af0* items; int count; };

// @ 0x00e50af0
extern "C" int FUN_00e50af0(int kind, int id)
{
    cHandleRef refOuter;
    const SP::cCellGlobals* globals = (const SP::cCellGlobals*)SP::GlobalsGet(&refOuter);
    cHandleRef refInner;
    LookTable_s00e50af0* list = (LookTable_s00e50af0*)FUN_00e4cc40((int)globals->keyLookAlgorithm, &refInner);
    int count = list->count;
    for (int i = 0; i < count; ++i) {
        LookEntry_s00e50af0* item = &list->items[i];
        if (item->kind == kind && item->id == id)
            return item->values[kind];
    }
    return FUN_00e4cce0(9);
}

// 0x00e50b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e50810/s00e50810.cpp.
extern "C" unsigned char g_013cc480[];

// @ 0x00e50b80
extern "C" void __cdecl FUN_00e50b80(ScoredObject_s00e5ae80* pList, int* pCount, const ScoredObject_s00e5ae80* pItem, int a16)
{
    const int a4 = (int)pList;
    const int a8 = (int)pCount;
    const int a12 = (int)pItem;
    int t1001;
    float t1006;
    int t1007;
    float t1009;
    float t1010;
    int t1011;
    int t5;
    int t6;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1017;
    int t1018;
    int t15;
    int t1019;
    int t16;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1001 = (int)(*(int*)((char*)((int)(a8))));
    if (t1001 < (int)(a16)) {
        t1006 = (float)((float)0);
        *(float*)((char*)((int)(a4)) + (t1001)*8) = (float)(t1006);
        *(int*)((char*)((int)(a8))) += (int)1;
    }
    t1007 = (int)(*(volatile int*)((char*)((int)(a8))));
    t1009 = (float)(*(float*)((char*)((int)(a12))));
    t1010 = (float)(*(float*)((char*)((int)(a4)) + (t1007)*8 - 8));
    if (!(t1010 > t1009)) {
        t1011 = (int)(t1007 + (int)(-1));
        il2c_f1 = 0;
        il2c_f2 = 0;
        il2c_f3 = 0;
        do {
            if (t1011 >= (int)0) {
                t1001 = (int)(t1011 + (int)1);
                il2c_f4 = 0;
                if (t1001 >= (int)4) {
                    t5 = (int)(t1011 * (int)8);
                    t6 = (int)((int)(a4) + t5);
                    t1001 = (int)(t6 + (int)(-16));
                    do {
                        t1012 = (float)(*(float*)((char*)(t1001) + 16));
                        if (t1012 > t1009) {
                            il2c_f1 = 1;
                            break;
                        }
                        t1013 = (float)(*(float*)((char*)(t1001) + 8));
                        if (t1013 > t1009) {
                            t1011 = (int)(t1011 - (int)1);
                            il2c_f2 = 1;
                            break;
                        }
                        t1014 = (float)(*(float*)((char*)(t1001)));
                        if (t1014 > t1009) {
                            t1011 = (int)(t1011 - (int)2);
                            il2c_f3 = 1;
                            break;
                        }
                        t1015 = (float)(*(float*)((char*)(t1001) - 8));
                        if (t1015 > t1009) {
                            il2c_f4 = 1;
                            break;
                        }
                        t1011 = (int)(t1011 - (int)4);
                        t1001 = (int)(t1001 - (int)32);
                    } while (t1011 >= (int)3);
                    if (il2c_f4 == 0) {
                        if (il2c_f3 != 0) {
                            break;
                        }
                        if (il2c_f2 != 0) {
                            break;
                        }
                        if (il2c_f1 != 0) {
                            break;
                        }
                    }
                }
                if (il2c_f4 == 0) {
                    if (t1011 < (int)0) {
                        continue;
                    }
                    do {
                        t1016 = (float)(*(float*)((char*)((int)(a4)) + (t1011)*8));
                        if (t1016 > t1009) {
                            break;
                        }
                        t1011 = (int)(t1011 - (int)1);
                    } while (t1011 >= (int)0);
                    break;
                }
                t1011 = (int)(t1011 - (int)3);
            }
        } while (0);
        t1017 = (int)(t1011 + (int)1);
        t1018 = (int)(t1007 - t1017);
        t15 = (int)(t1018 * (int)8);
        t1019 = (int)(t15 + (int)(-8));
        t16 = (int)(t1017 * (int)8);
        t1020 = (int)((int)(a4) + t16);
        t1021 = (int)(t1020 + (int)8);
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1021, t1020, t1019);
        t1025 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1020)) = (int)(t1025);
        t1026 = (int)(*(int*)((char*)((int)(a12)) + 4));
        *(int*)((char*)(t1020) + 4) = (int)(t1026);
    }
    return;
}

// @ 0x00e50c50
extern "C" float FUN_00e50c50(float a)
{
    for (; a <= -gAngleUnit; a = gCellTwoPi + a) {}
    for (; gAngleUnit < a; a = a - gCellTwoPi) {}
    return a;
}

// @ 0x00e50cb0
extern "C" float FUN_00e50cb0(float a, float b, float* out)
{
    float d = b - a;
    float period = gCellTwoPi;
    float half = gAngleUnit;
    for (; d <= -half; d = period + d) {}
    for (; half < d; d = d - period) {}
    *out = fabsf(d);
    return d < 0.0f ? -1.0f : 1.0f;
}

// The cell UI object (gCellUI), as 0x00e50d50 uses it; past the members SP::cCellUI's header has right.
struct CellUI_s00e50d50 {
    SP::cLocalInputState mInput;     // 0x000
    char pad48[0x88 - 0x48];
    int mCameraOffsetZoomMethod;     // 0x088
    char pad8c[0xf8 - 0x8c];
    float mCameraZoom;               // 0x0f8
};

static __forceinline bool IsKeyDown_s00e50d50(unsigned int key)
{
    return ((((CellUI_s00e50d50*)gCellUI)->mInput.mKeys[key >> 5] >> (key & 31)) & 1) != 0;
}

// @ 0x00e50d50
void FUN_00e50d50(float dt)
{
    // the keys are VK_ADD / VK_OEM_PLUS and VK_SUBTRACT / VK_OEM_MINUS
    static const float kZoomSpeed = 1200.0f;
    if (IsKeyDown_s00e50d50(0x6b) || IsKeyDown_s00e50d50(0xbb)) {
        if (!FUN_00e82da0()) {
            ((CellUI_s00e50d50*)gCellUI)->mCameraZoom += dt * kZoomSpeed;
            float minZoom, maxZoom;
            SP::FUN_00e836f0(0x71cb8a60, &minZoom, &maxZoom);
            ((CellUI_s00e50d50*)gCellUI)->mCameraZoom = SseClamp(((CellUI_s00e50d50*)gCellUI)->mCameraZoom, minZoom, maxZoom);
            ((CellUI_s00e50d50*)gCellUI)->mCameraOffsetZoomMethod = 0;
        }
    }
    if (IsKeyDown_s00e50d50(0x6d) || IsKeyDown_s00e50d50(0xbd)) {
        if (!FUN_00e82da0()) {
            ((CellUI_s00e50d50*)gCellUI)->mCameraZoom -= dt * kZoomSpeed;
            float minZoom, maxZoom;
            SP::FUN_00e836f0(0x71cb8a60, &minZoom, &maxZoom);
            ((CellUI_s00e50d50*)gCellUI)->mCameraZoom = SseClamp(((CellUI_s00e50d50*)gCellUI)->mCameraZoom, minZoom, maxZoom);
            ((CellUI_s00e50d50*)gCellUI)->mCameraOffsetZoomMethod = 0;
        }
    }
}

// @ 0x00e50ed0
float FUN_00e50ed0(float a)
{
    float q = a * a;
    float p = q * a;
    q *= 3.0f;
    p *= 2.0f;
    return ((p - q) + 1.0f) * 0.3f + (q - p);
}

// Slice s00e52b40: SP::cCellGame level-side helper.
// Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
//
// The cell game is reached through one global pointer (mov eax,[0x16b3c04]); the level
// object sits at +0x5190 and its per-slot kind array at +0x34.
extern void* gCellGame_16b3c04;          // 0x016b3c04 SP::cCellGame*

struct CellLevelStub_00e52b40 {
    char pad00[0x34];
    int  mKinds[1];                      // +0x34 per-slot kind
};

struct CellGameStub_00e52b40 {
    char pad00[0x5190];
    CellLevelStub_00e52b40* m5190;                // +0x5190
};

// @ 0x00e52b40  is slot i one of the two "active" kinds?
bool FUN_00e52b40(int i)
{
    int kind = ((CellGameStub_00e52b40*)gCellGame_16b3c04)->m5190->mKinds[i];
    return kind == 1 || kind == 2;
}

// @ 0x00e52b70  the delay before the next Escape mission, by difficulty (1 medium, 2 hard)
extern "C" float FUN_00e52b70(void)
{
    int mode = ((CellGameStub*)gCellGame)->m5190->m7c;
    if (mode == 1) {
        cHandleRef globals;
        return ((const SP::cCellGlobals*)SP::GlobalsGet(&globals))->escapeDelayMedium;
    }
    if (mode == 2) {
        cHandleRef globals;
        return ((const SP::cCellGlobals*)SP::GlobalsGet(&globals))->escapeTimerHard;
    }
    return gK_13eecd8;
}

// Views of the level's serializable data and the cell game for the mission UI functions below.
struct SlotRec_s00e530e0 { int mType; int mValue; int mPad0; float mField_c; };   // 16-byte slot record
struct cCellSerializableData_s00e530e0 {
    char pad00[0x1c];
    int mLevel;                                  // 0x1c
    char pad20[0x34 - 0x20];
    int mCounts_34[14];                          // 0x34
    int mCellsKilled;                            // 0x6c
    int mDeaths;                                 // 0x70
    int mTime;                                   // 0x74
    int mField_78;                               // 0x78
    int mMode;                                   // 0x7c
    SlotRec_s00e530e0 mRecords_80[8];            // 0x80
};
#define LEVELDATA_s00e530e0(game) ((cCellSerializableData_s00e530e0*)(game)->mpSerializableData)
namespace SP { void __cdecl FUN_00e82d10(uint32_t id); }                  // 0x00e82d10
int __cdecl FUN_00e84490(uint32_t id, uint32_t group);                    // 0x00e84490
void __cdecl FUN_00e848c0(uint32_t arg);                                  // 0x00e848c0

// Resets the UI timeline, sends the level-start message with empty keys, then posts 0xd082675a.
void FUN_00e3c760();                                                              // 0x00e3c760
namespace SP { void __cdecl FUN_00e82cf0(uint32_t a, uint32_t b, uint32_t c); }   // 0x00e82cf0
// @ 0x00e52c00
void FUN_00e52c00()
{
    FUN_00e3c760();
    CellMessageKey keys[3];
    FUN_00e394f0(0x3e2a3040, gspCellGame->mpSerializableData->mCreatureKey, &keys[2], &keys[1], &keys[0]);
    SP::FUN_00e82cf0(0xd082675a, 1, 1);
}

// @ 0x00e530e0
extern "C" int __cdecl FUN_00e530e0()
{
    // 16 presence bytes, declared as words: a byte array would get a /GS cookie, and retail has none
    unsigned int presentWords[4];
    unsigned char* present = (unsigned char*)presentWords;
    int n = FUN_00e4fd30((int)present);
    int count = 0;
    int i = 0;
    if (n > 0) {
        CellGame* game = gspCellGame;
        do {
            if (present[i] != 0) {
                int v = LEVELDATA_s00e530e0(game)->mCounts_34[i];
                if (v != 1 && v != 2) ++count;
            }
            ++i;
        } while (i < n);
    }
    return count;
}

// @ 0x00e53130
extern "C" void __cdecl FUN_00e53130()
{
    SP::FUN_00e82d10(0xde776d90);
    cCellSerializableData_s00e530e0* d = LEVELDATA_s00e530e0(gspCellGame);
    int r = FUN_00e84490(0xd0d8ca6, 0x5bef305);
    if (d->mTime < r) SP::FUN_00e82d10(0xd0d8ca6);
    if (LEVELDATA_s00e530e0(gspCellGame)->mCellsKilled == 0) SP::FUN_00e82d10(0x662732af);
    if (LEVELDATA_s00e530e0(gspCellGame)->mMode == 2) SP::FUN_00e82d10(0x20b852b8);
    FUN_00e848c0(LEVELDATA_s00e530e0(gspCellGame)->mField_78);
}

// The owner of the current collectable slot.
struct cSlotOwner_s00e531c0 {
    int pad[0x24];
    int mSlot;                                   // 0x90
    bool F_00e531c0();
    int F_00e53210();
};

// @ 0x00e531c0
bool cSlotOwner_s00e531c0::F_00e531c0()
{
    if (mSlot == 4 || mSlot == 5) mSlot = 0;
    int v = LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[mSlot].mType;
    if (v != 2 && v != 3) return false;
    return true;
}

// @ 0x00e53210
int cSlotOwner_s00e531c0::F_00e53210()
{
    int v = mSlot;
    if (v != 1) {
        if (v > 3) {
            _ReadWriteBarrier();
            if (v <= 5) v = 0;
        }
        return LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[v].mValue;
    }
    return 6 - FUN_00e530e0();
}

// @ 0x00e53250
static __declspec(noinline) void FUN_00e53250(int idx)
{
    SlotRec_s00e530e0& slot = LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[idx];
    slot.mType = 1;
    slot.mValue = 0;
    slot.mPad0 = 0;
    slot.mField_c = 0.0f;
}
// retail passes the index in EAX; this keeps the static function emitted
void Keep_00e53250(int idx) { FUN_00e53250(idx); }

struct CellGame_s00e53280 {
    char pad0000[0x5190];
    cCellSerializableData_s00e530e0* mpSerializableData;   // 0x5190
    char pad5194[0x51bc - 0x5194];
    float mField_51bc;
    unsigned char mField_51c0;
    char pad51c1[0x51dc - 0x51c1];
    unsigned char mField_51dc;
};
extern float g_01485378;

// @ 0x00e53280
bool FUN_00e53280()
{
    CellGame_s00e53280* game = (CellGame_s00e53280*)gspCellGame;
    int mode = game->mpSerializableData->mMode;
    if (mode == 0) return false;
    if (game->mField_51dc != 0) return false;
    int lvl = SP_sGetSourceLevel(0, game->mpSerializableData->mLevel);
    if (lvl < 3) return false;
    if (game->mField_51c0 != 0 && mode == 1) return false;
    if (game->mField_51bc > g_01485378) return false;
    return true;
}

// The two avatar-record flags this function sets.
struct AvatarRecord_s00e532e0 {
    unsigned char pad000[0x17b];
    unsigned char mMarked17b;
    unsigned char mMarked17c;
};

// @ 0x00e532e0
bool FUN_00e532e0(char* flag, float dt)
{
    AvatarRecord_s00e532e0* o;
    {
        CellGame* game = gspCellGame;
        const unsigned key = game->mAvatarCellIndex;
        CellPool* __restrict cells = &game->mCells;
        o = (AvatarRecord_s00e532e0*)cells->Get(key);
    }
    if (o) {
        o->mMarked17c = 1;
        o->mMarked17b = 1;
    }
    if (*flag == 0 && dt > 1.0f) {
        FUN_00e7ce10(0x32, 1);
        *flag = 1;
    }
    return true;
}

// 0x00e53340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e52d80/s00e52d80.cpp.
#include "SP/cObjectPool.h"
struct il2c_vc0_00e53340 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};

extern "C" unsigned char g_015a7c4c[];
extern "C" unsigned char g_015a7c50[];
extern "C" unsigned char g_015a7c54[];
extern "C" unsigned char g_015a7c58[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c0c[];
extern "C" unsigned char g_016b3c28[];
extern "C" unsigned char g_016b3c2c[];
extern "C" unsigned char g_016b3c30[];
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

// @ 0x00e53340
extern "C" void __cdecl FUN_00e53340(void)
{
    int t1000;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    float t1011;
    float t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1002 = (int)(t1000 + (int)84);
    t1003 = (int)((int)((cObjectPool*)(t1002))->Alloc());
    t1006 = (int)((int)(*(int*)g_016b3c04));
    t1007 = (int)(t1006 + (int)84);
    t1008 = (int)((int)((cObjectPool*)(t1007))->At((unsigned int)(t1003)));
    t1011 = (float)((float)(5.0f));
    *(float*)((char*)(t1008) + 28) = (float)(t1011);
    *(float*)((char*)(t1008) + 32) = (float)(t1011);
    t1012 = (float)((float)0);
    *(int*)((char*)(t1008) + 36) = (int)((int)43);
    *(float*)((char*)(t1008) + 64) = (float)(t1012);
    *(float*)((char*)(t1008) + 68) = (float)(t1012);
    t1013 = (int)((int)0);
    *(int*)((char*)(t1008) + 40) = (int)(t1013);
    *(int*)((char*)(t1008) + 44) = (int)(t1013);
    *(int*)((char*)(t1008) + 56) = (int)(t1013);
    *(int*)((char*)(t1008) + 60) = (int)(t1013);
    t1014 = (int)((int)(-1));
    *(int*)((char*)(t1008) + 48) = (int)(t1014);
    *(int*)((char*)(t1008) + 52) = (int)(t1014);
    t1015 = (int)((int)(*(int*)g_016b3c28));
    *(int*)((char*)(t1008) + 72) = (int)(t1015);
    t1016 = (int)((int)(*(int*)g_016b3c2c));
    *(int*)((char*)(t1008) + 76) = (int)(t1016);
    t1017 = (int)((int)(*(int*)g_016b3c30));
    *(int*)((char*)(t1008) + 80) = (int)(t1017);
    t1018 = (int)((int)(*(int*)g_016b3c28));
    *(int*)((char*)(t1008) + 84) = (int)(t1018);
    t1019 = (int)((int)(*(int*)g_016b3c2c));
    *(int*)((char*)(t1008) + 88) = (int)(t1019);
    t1020 = (int)((int)(*(int*)g_016b3c30));
    *(int*)((char*)(t1008) + 92) = (int)(t1020);
    t1021 = (int)((int)(*(int*)g_015a7c4c));
    *(int*)((char*)(t1008) + 96) = (int)(t1021);
    t1022 = (int)((int)(*(int*)g_015a7c50));
    *(int*)((char*)(t1008) + 100) = (int)(t1022);
    t1023 = (int)((int)(*(int*)g_015a7c54));
    *(int*)((char*)(t1008) + 104) = (int)(t1023);
    t1024 = (int)((int)(*(int*)g_015a7c58));
    *(int*)((char*)(t1008) + 108) = (int)(t1024);
    *(int*)((char*)(t1008) + 112) = (int)(t1013);
    *(unsigned char*)((char*)(t1008) + 116) = (unsigned char)((unsigned char)(t1013));
    *(int*)((char*)(t1008) + 120) = (int)(t1013);
    *(int*)((char*)(t1008) + 4) = (int)(t1013);
    *(unsigned char*)((char*)(t1008) + 8) = (unsigned char)((unsigned char)(t1013));
    t1025 = (int)((int)(*(int*)g_016b3c0c));
    t1026 = (int)(*(int*)((char*)(t1025) + 144));
    t1027 = (int)((C_008105b0*)(t1026))->FUN_008105b0((unsigned int)((int)95374051), (unsigned int)((int)1));
    if (t1027 != t1013) {
        t1031 = (int)(t1027);
        ((il2c_vc0_00e53340*)(t1031))->s31((int)((int)1), (int)((int)1));
    }
    t1036 = (int)((int)(*(int*)g_016b3c04));
    t1037 = (int)(*(int*)((char*)(t1036) + 16668));
    t1038 = (int)(t1036 + (int)28);
    int& t1038_r = t1038;
    t1039 = (int)((int)((cObjectPool*)(t1038_r))->Get((unsigned int)(t1037)));
    if (t1039 != t1013) {
        *(unsigned char*)((char*)(t1039) + 380) = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1039) + 379) = (unsigned char)((int)1);
    }
    return;
}

// Views and declarations for the mission panel / pause functions below.
#include "SP/cDirectPropertyList.h"
#include "EA/UTFWinControls/IWinButton.h"
struct cGfxObject_s00e53580 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void SetVisible(int visible);                // +0x0c
};
static __forceinline void SetWorldVisible_s00e53580(IEffectsWorld* world, int visible)
{
    ((cGfxObject_s00e53580*)world)->SetVisible(visible);
}
#define CELLUI_s00e53580 ((SP::cCellUI*)gCellUI)
static __forceinline EA::UTFWinControls::IWinButton* AsButton_s00e53580(IWindow* w)
{
    return w ? (EA::UTFWinControls::IWinButton*)w->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
}
struct AtmosphereObj_s00e2_8a00 { float GetAtmosphereDensity(); };  // 0x00e28a00
class cPanel { public: void FUN_00e19350(unsigned int key, int arg); void ShowMissionUI(void* arg); void FUN_00e19010(); };  // 0x00e190c0, 0x00e19010
struct UIWindowInterface;
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);  // 0x00806de0
void FUN_00e3c6f0(char transition, unsigned int arg);   // 0x00e3c6f0
namespace SP { struct cVec3; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
int FUN_00e82620(int name, SP::cVec3* position);        // 0x00e82620  start a sound
void FUN_00e53660(int flag, bool enable);               // 0x00e53660

// @ 0x00e53460  mission slot transition
__declspec(noinline) void FUN_00e53460(int idx)
{
    if (idx == 3) {
        float delay = FUN_00e52b70();
        gspCellGame->mEscapeDelay = delay;
    } else {
        FUN_00e82690(0xc1fa4704, 1.0f);
        FUN_00e82620((int)"ui_mission_complete", 0);
    }
    LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[idx].mType = 3;
    LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[idx].mField_c = 5.0f;
    switch (idx) {
    case 0: {
        int method;
        {
            cHandleRef globals;
            method = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&globals))->tutorialMethod;
        }
        if (method == 0) { FUN_00e53340(); return; }
        {
            cHandleRef globals;
            method = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&globals))->tutorialMethod;
        }
        if (method == 1 || FUN_00e4fca0() == 2) FUN_00e7ce10(0x32, 1);
        break;
    }
    case 3:
        gspCellGame->mPendingSlot = -1;
        gspCellGame->mPendingCell = 0;
        break;
    }
}

// @ 0x00e53580  mission panel teardown
extern "C" void __cdecl FUN_00e53580()
{
    EA::UTFWinControls::IWinButton* button = AsButton_s00e53580(CELLUI_s00e53580->mGlobalLayout->FindWindowByID(0xd305ca84, true));
    button->SetButtonStateFlag(4, false);
    SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpBackEffects, 0);
    SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpSkyEffects, 0);
    SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpMainEffects, 0);
    IMessageServer* server = (IMessageServer*)EA::Messaging::GetServer();
    if (gspCellGame->mbPaused & 2)
        server->MessageSend(0x3867294, 0, 0);
    if (gspCellGame->mbPaused & 1)
        server->MessageSend(0x546bbb8, 0, 0);
    gspCellGame->mbPaused = 0;
}

// @ 0x00e53660  SP::sSetPause: turns one of the two pause reasons (1 or 2) on or off, then brings the pause button, its
// tooltip, the three render objects and the listeners in line with the reasons that remain.
void FUN_00e53660(int flag, bool enable)
{
    int state = gspCellGame->mbPaused;
    int flags;
    if (enable)
        flags = state | flag;
    else
        flags = state & ~flag;

    SP::cString tooltip;
    if (flags & 1) {
        AsButton_s00e53580(CELLUI_s00e53580->mGlobalLayout->FindWindowByID(0xd305ca84, true))->SetButtonStateFlag(4, true);
        tooltip.Load(0xc0152a6d, 0x655200d, 0);
    } else {
        AsButton_s00e53580(CELLUI_s00e53580->mGlobalLayout->FindWindowByID(0xd305ca84, true))->SetButtonStateFlag(4, false);
        tooltip.Load(0xc0152a6d, 0xf81c278b, 0);
    }
    IWindow* tooltipWindow = CELLUI_s00e53580->mGlobalLayout->FindWindowByID(0xd305ca84, true);
    SetTooltipText((UIWindowInterface*)tooltipWindow, tooltip.c_str(), (void*)-1, 1);

    if (flags) {
        SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpBackEffects, 1);
        SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpSkyEffects, 1);
        SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpMainEffects, 1);
    } else {
        SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpBackEffects, 0);
        SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpSkyEffects, 0);
        SetWorldVisible_s00e53580(gspCellGfx_s00e5_dba0->mpMainEffects, 0);
    }
    if (flags == 1)
        SP::sAppProperties->SetBoolProperty(0x387d0a8, true);
    else
        SP::sAppProperties->SetBoolProperty(0x387d0a8, false);

    IMessageServer* server = (IMessageServer*)EA::Messaging::GetServer();
    if (flag == 2) {
        if (enable)
            server->MessageSend(0x3867294, (void*)1, 0);
        else
            server->MessageSend(0x3867294, 0, 0);
    } else if (flag == 1) {
        if (enable) {
            server->MessageSend(0x546bbb8, (void*)1, 0);
            server->MessageSend(0x3867294, (void*)1, 0);
        } else {
            server->MessageSend(0x546bbb8, 0, 0);
            server->MessageSend(0x3867294, 0, 0);
        }
    }
    gspCellGame->mbPaused = flags;
}

// @ 0x00e53860
void FUN_00e53860(bool flag)
{
    if (flag) {
        AsButton_s00e53580(CELLUI_s00e53580->mGlobalLayout->FindWindowByID(0x6244208, true))->SetButtonStateFlag(4, true);
    }
    ((cPanel*)SP::MissionUI())->ShowMissionUI(0);
}

// @ 0x00e538b0
void FUN_00e538b0(bool flag)
{
    if (flag) {
        ((IMessageServer*)SP::MessageServer())->MessageSend(0x5120264, 0, 0);
        AsButton_s00e53580(CELLUI_s00e53580->mGlobalLayout->FindWindowByID(0x447060c, true))->SetButtonStateFlag(4, true);
        FUN_00e53660(2, true);
    } else {
        ((IMessageServer*)SP::MessageServer())->MessageSend(0x574f0a6, 0, 0);
    }
}

// @ 0x00e53920
void FUN_00e53920()
{
    if (gspCellGame->mbPaused & 1) FUN_00e53660(1, false);
    else FUN_00e53660(1, true);
}

// @ 0x00e53950  show the mission-complete panel
void FUN_00e53950(bool flag)
{
    if (flag) {
        ((AtmosphereObj_s00e2_8a00*)CELLUI_s00e53580->mProgressBar.get())->GetAtmosphereDensity();
        bool isTransition = gspCellGame->mState == 5;
        FUN_00e3c6f0(isTransition, 0);
        CELLUI_s00e53580->mGlobalLayout->SetVisibility(false);
        ((cPanel*)SP::MissionUI())->FUN_00e19010();
        FUN_00e53660(2, true);
    }
}

// 0x00e55120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e54b80/s00e54b80.cpp.
#include "cSPUILayout.h"
namespace SP { class cIModelManager; }
namespace SP { SP::cIModelManager * ModelManager(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
void FUN_00e82500(bool);
namespace SP { struct cVec3; }
int FUN_00e82620(int, SP::cVec3 *);
struct il2c_vc0_00e55120 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int, int);
};
struct il2c_vc1_00e55120 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int);
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(int);
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};

extern "C" unsigned char g_01485498[];
extern "C" unsigned char g_014854a4[];
extern "C" unsigned char g_014854b8[];
extern "C" unsigned char g_015a841c[];
extern "C" unsigned char g_015a8420[];
extern "C" unsigned char g_015a8424[];
extern "C" unsigned char g_015a8428[];
extern "C" unsigned char g_016b3c08[];
extern "C" unsigned char g_016b3c0c[];
extern "C" int __cdecl Renderer_0067dd50(...);

// @ 0x00e55120
extern "C" void __cdecl FUN_00e55120(void)
{
    int t1001;
    int t1005;
    int t1010;
    int t1014;
    int t1019;
    int t1023;
    int t1028;
    int t1032;
    int t1037;
    int t1038;
    int t1044;
    int t1045;
    int t1051;
    int t1052;
    int t1058;
    int t1059;
    int t1065;
    int t1066;
    int t1072;
    int t1073;
    int t1079;
    int t1080;
    int t1086;
    int t1087;
    int t1093;
    int t1096;
    int t1097;
    int t1100;
    int t1104;
    int t1107;
    int t1108;
    int t1111;
    int t1115;
    int t1116;
    int t1125;
    int t1126;
    int t1130;
    int t1133;
    int t1134;
    int t1137;
    int t1138;
    int t1141;
    int t1142;
    t1001 = (int)Renderer_0067dd50();
    t1005 = (int)(t1001);
    ((il2c_vc0_00e55120*)(t1005))->s19((int)((int)g_015a841c), (int)((int)2), (int)((int)0));
    t1010 = (int)Renderer_0067dd50();
    t1014 = (int)(t1010);
    ((il2c_vc1_00e55120*)(t1014))->s19((int)((int)g_015a8420), (int)((int)5), (int)((int)0));
    t1019 = (int)Renderer_0067dd50();
    t1023 = (int)(t1019);
    ((il2c_vc2*)(t1023))->s19((int)((int)g_015a8424), (int)((int)13), (int)((int)0));
    t1028 = (int)Renderer_0067dd50();
    t1032 = (int)(t1028);
    ((il2c_vc3*)(t1032))->s19((int)((int)g_015a8428), (int)((int)24), (int)((int)0));
    t1037 = (int)((int)(*(int*)g_016b3c08));
    t1038 = (int)(*(int*)((char*)(t1037) + 90560));
    ((il2c_vc4*)(t1038))->s77((int)((int)1));
    t1044 = (int)((int)(*(int*)g_016b3c08));
    t1045 = (int)(*(int*)((char*)(t1044) + 90536));
    ((il2c_vc5*)(t1045))->s77((int)((int)1));
    t1051 = (int)((int)(*(int*)g_016b3c08));
    t1052 = (int)(*(int*)((char*)(t1051) + 90572));
    ((il2c_vc6*)(t1052))->s77((int)((int)1));
    t1058 = (int)((int)(*(int*)g_016b3c08));
    t1059 = (int)(*(int*)((char*)(t1058) + 90548));
    ((il2c_vc7*)(t1059))->s3((int)((int)0));
    t1065 = (int)((int)(*(int*)g_016b3c08));
    t1066 = (int)(*(int*)((char*)(t1065) + 90556));
    ((il2c_vc8*)(t1066))->s3((int)((int)0));
    t1072 = (int)((int)(*(int*)g_016b3c08));
    t1073 = (int)(*(int*)((char*)(t1072) + 90540));
    ((il2c_vc9*)(t1073))->s3((int)((int)0));
    t1079 = (int)((int)(*(int*)g_016b3c08));
    t1080 = (int)(*(int*)((char*)(t1079) + 90568));
    ((il2c_vc10*)(t1080))->s3((int)((int)0));
    t1086 = (int)((int)(*(int*)g_016b3c08));
    t1087 = (int)(*(int*)((char*)(t1086) + 90580));
    ((il2c_vc11*)(t1087))->s3((int)((int)0));
    t1093 = (int)((int)::SP::ModelManager());
    t1096 = (int)((int)(*(int*)g_016b3c08));
    t1097 = (int)(*(int*)((char*)(t1096) + 90572));
    t1100 = (int)(t1093);
    ((il2c_vc12*)(t1100))->s9((int)(t1097));
    t1104 = (int)((int)::SP::EffectsManager());
    t1107 = (int)((int)(*(int*)g_016b3c08));
    t1108 = (int)(*(int*)((char*)(t1107) + 90568));
    t1111 = (int)(t1104);
    ((il2c_vc13*)(t1111))->s22((int)(t1108));
    t1115 = (int)((int)(*(int*)g_016b3c08));
    t1116 = (int)(*(int*)((char*)(t1115) + 348));
    ((il2c_vc14*)(t1116))->s2((int)((int)1));
    ::FUN_00e82500((bool)((int)1));
    t1125 = (int)((int)(*(int*)g_016b3c0c));
    t1126 = (int)(*(int*)((char*)(t1125) + 144));
    ((cSPUILayout*)(t1126))->SetVisibility((bool)((int)1));
    t1130 = (int)::FUN_00e82620((int)((int)g_014854b8), (SP::cVec3 *)((int)0));
    t1133 = (int)((int)(*(int*)g_016b3c08));
    *(int*)((char*)(t1133) + 90632) = (int)(t1130);
    t1134 = (int)::FUN_00e82620((int)((int)g_014854a4), (SP::cVec3 *)((int)0));
    t1137 = (int)((int)(*(int*)g_016b3c08));
    *(int*)((char*)(t1137) + 90640) = (int)(t1134);
    t1138 = (int)::FUN_00e82620((int)((int)g_01485498), (SP::cVec3 *)((int)0));
    t1141 = (int)((int)(*(int*)g_016b3c08));
    *(int*)((char*)(t1141) + 90636) = (int)(t1138);
    t1142 = (int)((int)(*(int*)g_016b3c08));
    *(int*)((char*)(t1142) + 90708) = (int)((int)0);
    return;
}

// Slice s00e5a9c0 -- scale a marker's difficulty-specific spawn count by its box area.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "SP/cMarker.h"

#define kBoxScale 0.85f
#define kCountScale 2.25f

float sGetBoxSizeMultiplier2(int level, int flags);   // 0x00e51ff0, cdecl, float in st0
// Historical source name: selects a difficulty-specific count with -1 fallbacks.

// Selects a marker's spawn count for the current game mode. -1 means unspecified; all four unspecified and
// unknown modes give one. (Historical source name.)
// @ 0x00e5a910
__declspec(noinline) float HeightBlend(float count, float easy, float medium, float hard)
{
    float easyCount = easy;
    float unspecified = -1.0f;
    float hardCount = hard;
    float mediumCount = medium;
    do {
        if (easyCount == unspecified && mediumCount == unspecified && hardCount == unspecified) {
            if (count != unspecified)
                break;
            return 1.0f;
        }
        if (!(count != unspecified))
            count = 0.0f;
    } while (0);

    switch (((CellGame*)gCellGame)->mpSerializableData->mMode) {
    default:
        return 1.0f;
    case 2:
        if (hardCount != unspecified)
            return hard;
        break;
    case 1:
        if (mediumCount != unspecified)
            return medium;
        break;
    case 0:
        if (easyCount == unspecified)
            return count;
        return easy;
    }
    return count;
}

// @ 0x00e5a9c0
float FUN_00e5a9c0(SP::cMarker* marker, int level, int flags)
{
    float mul = sGetBoxSizeMultiplier2(level, flags) * kBoxScale;
    float count = HeightBlend(marker->count, marker->count_easy, marker->count_med, marker->count_hard);
    return count * (mul * mul * kCountScale);
}

// @ 0x00e5aab0
// Copies the position of the cell with this handle into `out`.
float* FUN_00e5aab0(float* out, unsigned int handle)
{
    cObjectPool* cells = (cObjectPool*)((SP::cCellGame*)gCellGame)->mCells;
    const cSPVector3& position = ((SP::cSPCell*)cells->At(handle))->mTransform.mTranslation;
    out[0] = position.x;
    out[1] = position.y;
    out[2] = position.z;
    return out;
}

// The object the scoring below works on (its offsets do not fit SP::cSPCell).
struct CellObj_s00e5ae80 {
    char     pad_000[0xfc];
    int      mReady;                   // 0x0fc
    char     pad_100[0x248 - 0x100];
    uint32_t mModelId;                 // 0x248
};
struct cAnimatedEntry_s00e5ae80;
struct cEntryPlayer_s00e5ae80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void Play(cAnimatedEntry_s00e5ae80* pEntry, int index, int count);   // +0x40
};
struct cAnimatedEntry_s00e5ae80 {
    char pad00[0x190];
    cEntryPlayer_s00e5ae80* mpPlayer;   // 0x190
};
struct cModelRecord_s00e5ae80 { char pad00[0x24]; cAnimatedEntry_s00e5ae80* mpEntry; };
struct SceneObject;
float FUN_00e5add0(SceneObject* o);     // 0x00e5add0
extern ScoredObject_s00e5ae80 g_16b39e0[];   // 0x016b39e0 best scoring objects, sorted
extern int g_16b3c18;                        // 0x016b3c18 their number

// Scores a cell object, keeps the best ones in a sorted list and starts its matching animation.
// @ 0x00e5ae80
void FUN_00e5ae80(CellObj_s00e5ae80* obj, float distance)
{
    ScoredObject_s00e5ae80 item;
    item.mScore = ((float (*)(void*, float))FUN_00e5add0)(obj, distance);
    if (item.mScore != 0.0f) {
        cHandleRef ref;
        const SP::cCellGlobals* globals = (const SP::cCellGlobals*)SP::GlobalsGet(&ref);
        item.mId = *(const int*)obj;
        FUN_00e50b80(g_16b39e0, &g_16b3c18, &item, globals->numHighLOD_FG);

        if (obj->mModelId != 0 && obj->mReady != 0) {
            cObjectPool* models = (cObjectPool*)(gspCellGfx + 0x168);
            cAnimatedEntry_s00e5ae80* entry = ((cModelRecord_s00e5ae80*)models->At(obj->mModelId))->mpEntry;
            if (entry != 0)
                entry->mpPlayer->Play(entry, 0, 1);
        }
    }
}

// @ 0x00e5af30
// Starts the second animation on every scored object that still has a model, then empties the list.
void FUN_00e5af30()
{
    for (int i = 0; i < g_16b3c18; ++i) {
        const int id = g_16b39e0[i].mId;
        cObjectPool& cells = *(cObjectPool*)((SP::cCellGame*)gCellGame)->mCells;
        CellObj_s00e5ae80* obj = (CellObj_s00e5ae80*)cells.Get(id);
        if (obj != 0 && obj->mModelId != 0 && obj->mReady != 0) {
            cObjectPool* models = (cObjectPool*)(gspCellGfx + 0x168);
            cAnimatedEntry_s00e5ae80* entry = ((cModelRecord_s00e5ae80*)models->At(obj->mModelId))->mpEntry;
            if (entry != 0)
                entry->mpPlayer->Play(entry, 2, 1);
        }
    }
    g_16b3c18 = 0;
}

// ---- turning a cell's direction in the plane
extern float kHalfPi;                        // 0x015a7c20

static __forceinline float AngleOf_s00e5b0a0(float x, float y)
{
    float angle = asinf(x);
    if (y > 0.0f)
        return angle;
    if (angle < 0.0f)
        return -gAngleUnit - angle;
    return gAngleUnit - angle;
}

static __forceinline float LengthSquared_s00e5b0a0(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// The unit vector in the plane that points at an angle, measured from the y axis.
// @ 0x00e5aff0
cSPVector3 DirectionFromAngle(float angle)
{
    cSPVector3 direction;
    direction.x = gCellWorldCenter.x;
    direction.y = gCellWorldCenter.y;
    direction.z = gCellWorldCenter.z;

    if (angle > kHalfPi) {
        double sine = sin((double)gAngleUnit - angle);
        direction.x = (float)sine;
        direction.y = (float)-sqrt(1.0 - sine * sine);
    } else {
        if (angle < -kHalfPi) {
            double sine = -sin((double)angle - gAngleUnit);
            direction.x = (float)sine;
            direction.y = (float)-sqrt(1.0 - sine * sine);
        } else {
            double sine = sin((double)angle);
            direction.x = (float)sine;
            direction.y = (float)sqrt(1.0 - sine * sine);
        }
        direction.z = 0.0f;
    }
    return direction;
}

// Turns a direction towards another by at most an amount; a large turn or a zero direction snaps to the target.
// @ 0x00e5b0a0
cSPVector3 TurnTowards(const cSPVector3& from, const cSPVector3& to, float amount)
{
    static const float kMinLengthSquared = 1.5258789e-5f;
    if (LengthSquared_s00e5b0a0(from) < kMinLengthSquared)
        return to;
    cSPVector3 delta(from.x - to.x, from.y - to.y, from.z - to.z);
    float lengthSquared = delta.y * delta.y;
    lengthSquared += delta.x * delta.x;
    lengthSquared += delta.z * delta.z;
    if (lengthSquared < kMinLengthSquared)
        return to;

    float fromAngle = AngleOf_s00e5b0a0(from.x, from.y);
    float toAngle = AngleOf_s00e5b0a0(to.x, to.y);
    float distance;
    float side = FUN_00e50cb0(fromAngle, toAngle, &distance);
    if (distance >= kQuarterPi * 1.1f)
        return to;
    float angle = FUN_00e50c50(side * amount + fromAngle);
    if (FUN_00e50cb0(angle, toAngle, &distance) != side)
        angle = toAngle;
    return DirectionFromAngle(angle);
}

// ---- cell camera / steering helpers (from slice s00e5b2e0)
#include "EA/UTFWinControls/IWinButton.h"
// The bytes disagree with SP::cCellGame / SP::cCellUI's generated offsets, so these are views.
struct Vec3_s00e5b2e0 { float x, y, z; };
struct cCellTutorial_s00e5b2e0 {
    char pad00[0x1c];
    int mLevel;                                         // +0x1c
    char pad20[0xe0 - 0x20];
    bool mbPlayerMoved;                                 // +0xe0
};
struct cCellGameView_s00e5b2e0 {
    char pad0000[0x1c];
    cCellPool mCells;                                   // +0x1c
    char pad0038[0x411c - 0x38];
    int mPlayerCellID;                                  // +0x411c
    char pad4120[0x5190 - 0x4120];
    cCellTutorial_s00e5b2e0* mpTutorial;                // +0x5190
    char pad5194[0x51b0 - 0x5194];
    int mPendingCell;                                   // +0x51b0
    int pad51b4;
    float mPendingTimer;                                // +0x51b8
};
struct cCellUIView_s00e5b2e0 {
    unsigned int mKeys[0x90 / 4];                       // one bit for each virtual key
    cSPUILayout* mpLayout;                              // +0x90
    char pad94[0xc4 - 0x94];
    int mMouseSteering;                                 // +0xc4
    bool mbKeyboardSteering;                            // +0xc8
    Vec3_s00e5b2e0 mDirection;                              // +0xcc
    bool IsKeyDown(unsigned key) const { return (mKeys[key >> 5] >> (key & 31)) & 1; }
};
struct cSteeredCell_s00e5b2e0 {
    int  mID;
    bool mbStopped;                                     // +0x04
    Vec3_s00e5b2e0 mTarget;                                 // +0x08
    char pad14[0x4c - 0x14];
    Vec3_s00e5b2e0 mPosition;                               // +0x4c
};
#define gCellUIView_s00e5b2e0 ((cCellUIView_s00e5b2e0*)gCellUI)
#define gCellGameView_s00e5b2e0 ((cCellGameView_s00e5b2e0*)gCellGame)
unsigned char FUN_00e84470();                                                // 0x00e84470 is the language French?
#define gCellCenter_s00e5b2e0 (*(const Vec3_s00e5b2e0*)&gCellWorldCenter)
#define gCellAxisX_s00e5b2e0 (*(const Vec3_s00e5b2e0*)gCellAxisX)
#define gCellAxisY_s00e5b2e0 (*(const Vec3_s00e5b2e0*)gCellAxisY)
struct cSteerVector_s00e5b2e0 : Vec3_s00e5b2e0 {
    cSteerVector_s00e5b2e0(float px, float py, float pz) { x = px; y = py; z = pz; }
    cSteerVector_s00e5b2e0(const Vec3_s00e5b2e0& v) { x = v.x; y = v.y; z = v.z; }
    cSteerVector_s00e5b2e0(const cSteerVector_s00e5b2e0& v) { x = v.x; y = v.y; z = v.z; }
    void operator+=(const Vec3_s00e5b2e0& v) { x += v.x; y += v.y; z += v.z; }
    void operator-=(const Vec3_s00e5b2e0& v) { x -= v.x; y -= v.y; z -= v.z; }
};
static __forceinline float LengthSquared_s00e5b2e0(cSteerVector_s00e5b2e0 v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline cSteerVector_s00e5b2e0 Normalized_s00e5b2e0(cSteerVector_s00e5b2e0 v)
{
    const float inverse = 1.0f / sqrtf(LengthSquared_s00e5b2e0(v) + 1e-8f);
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
    return v;
}
static __forceinline cSteerVector_s00e5b2e0 Scaled_s00e5b2e0(const Vec3_s00e5b2e0& v, float scale) { return cSteerVector_s00e5b2e0(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline cSteerVector_s00e5b2e0 Sum_s00e5b2e0(const Vec3_s00e5b2e0& a, const Vec3_s00e5b2e0& b) { return cSteerVector_s00e5b2e0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline void Assign_s00e5b2e0(Vec3_s00e5b2e0& to, const Vec3_s00e5b2e0& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline void SteerWithKeyboard_s00e5b2e0()
{
    gCellUIView_s00e5b2e0->mMouseSteering = 0;
    cCellTutorial_s00e5b2e0* tutorial = gCellGameView_s00e5b2e0->mpTutorial;
    tutorial->mbPlayerMoved = true;
}

static __forceinline Vec3_s00e5b2e0 Turned_s00e5b2e0(const Vec3_s00e5b2e0& from, const Vec3_s00e5b2e0& to, float amount) { return *(const Vec3_s00e5b2e0*)&TurnTowards((const cSPVector3&)from, (const cSPVector3&)to, amount); }
// @ 0x00e5b2e0
// Steer the avatar cell with the keyboard (WASD/ZQSD, arrows, keypad) and put its target ahead of it.
void FUN_00e5b2e0(float param)
{
    cSteeredCell_s00e5b2e0* cell = (cSteeredCell_s00e5b2e0*)gCellGameView_s00e5b2e0->mCells.GetSafe(gCellGameView_s00e5b2e0->mPlayerCellID);
    if (cell == 0)
        return;

    // WASD (ZQSD on a French keyboard), the arrow keys or the numeric keypad
    cSteerVector_s00e5b2e0 heading(gCellCenter_s00e5b2e0);
    if (gCellUIView_s00e5b2e0->IsKeyDown(FUN_00e84470() ? 'Z' : 'W') || gCellUIView_s00e5b2e0->IsKeyDown(0x26) || gCellUIView_s00e5b2e0->IsKeyDown(0x68)) {
        heading += gCellAxisY_s00e5b2e0;
        SteerWithKeyboard_s00e5b2e0();
    }
    if (gCellUIView_s00e5b2e0->IsKeyDown(FUN_00e84470() ? 'S' : 'S') || gCellUIView_s00e5b2e0->IsKeyDown(0x28) || gCellUIView_s00e5b2e0->IsKeyDown(0x62)) {
        heading -= gCellAxisY_s00e5b2e0;
        SteerWithKeyboard_s00e5b2e0();
    }
    if (gCellUIView_s00e5b2e0->IsKeyDown(FUN_00e84470() ? 'Q' : 'A') || gCellUIView_s00e5b2e0->IsKeyDown(0x25) || gCellUIView_s00e5b2e0->IsKeyDown(0x64)) {
        heading -= gCellAxisX_s00e5b2e0;
        SteerWithKeyboard_s00e5b2e0();
    }
    if (gCellUIView_s00e5b2e0->IsKeyDown(FUN_00e84470() ? 'D' : 'D') || gCellUIView_s00e5b2e0->IsKeyDown(0x27) || gCellUIView_s00e5b2e0->IsKeyDown(0x66)) {
        heading += gCellAxisX_s00e5b2e0;
        SteerWithKeyboard_s00e5b2e0();
    }

    if (LengthSquared_s00e5b2e0(heading) > 1.52587890625e-05f) {
        const cSteerVector_s00e5b2e0 wanted = Normalized_s00e5b2e0(heading);
        Vec3_s00e5b2e0& direction = gCellUIView_s00e5b2e0->mDirection;
        direction = Turned_s00e5b2e0(direction, wanted, param);
        Assign_s00e5b2e0(cell->mTarget, Sum_s00e5b2e0(cell->mPosition, Scaled_s00e5b2e0(gCellUIView_s00e5b2e0->mDirection, 20.0f)));
        cell->mbStopped = false;
        gCellUIView_s00e5b2e0->mbKeyboardSteering = true;
    } else if (gCellUIView_s00e5b2e0->mbKeyboardSteering == true) {
        gCellUIView_s00e5b2e0->mbKeyboardSteering = false;
        cell->mbStopped = true;
        gCellUIView_s00e5b2e0->mDirection = gCellCenter_s00e5b2e0;
    }
}

// @ 0x00e5b6b0
// Read the zoom buttons' pressed state and zoom by a whole number of 1/1000 steps.
void FUN_00e51060(int zoom);                                                 // 0x00e51060
namespace SP {
void sUpdateZoomButtons(float dt)
{
    float f = 0.0f;
    EA::UTFWin::IWindow* w = gCellUIView_s00e5b2e0->mpLayout->FindWindowByID(0x5cab570, 1);
    EA::UTFWinControls::IWinButton* btn = w ? (EA::UTFWinControls::IWinButton*)w->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
    char flag1 = (char)btn->GetButtonState();

    if (flag1 & 2) f = kOne;

    EA::UTFWin::IWindow* w2 = gCellUIView_s00e5b2e0->mpLayout->FindWindowByID(0x5cab571, 1);
    EA::UTFWinControls::IWinButton* btn2 = w2 ? (EA::UTFWinControls::IWinButton*)w2->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
    char flag2 = (char)btn2->GetButtonState();

    if (flag2 & 2) f = f - kOne;

    int n = SseCeilToInt((f * dt) * gK_13ec5b4);
    FUN_00e51060(n);
}
}

// @ 0x00e5ba10
void FUN_00e5ba10(float* out, float* box, float* src)
{
    float& ox = out[0];
    float& oy = out[1];
    float& oz = out[2];
    ox = src[0];
    oy = src[1];
    oz = src[2];
    float* __restrict b = box;
    if (ox < b[0]) ox = b[0];
    else if (ox > b[3]) ox = b[3];
    if (oy < b[1]) oy = b[1];
    else if (oy > b[4]) oy = b[4];
    if (oz < b[2]) oz = b[2];
    else if (oz > b[5]) oz = b[5];
}

float __cdecl FUN_00e513d0(float a, float b, float c, float d, float e);    // 0x00e513d0 (lerp)
extern float gK_1483f64;          // 0x01483f64  8.0f
extern float gD_1488874;          // 0x01488874  camera-follow distance lerp constants
extern float gD_1485544;          // 0x01485544
extern float gD_13ebc5c;          // 0x013ebc5c
extern float gD_1486110;          // 0x01486110
// The smaller of two values by reference (retail selects through a pointer).
inline const float& MinRef_s00e5be80(const float& a, const float& b) { return a < b ? a : b; }

// @ 0x00e5be80  how intense the Escape mission's chase music is (the sound setting cell_chase_loop, 0x4cd9e37f):
// the closer the cell the louder, fading out over the mission's last seconds
float FUN_00e5be80(void)
{
    char* a = gCellGameView_s00e5b2e0->mCells.GetSafe(gCellGameView_s00e5b2e0->mPendingCell);
    char* b = gCellGameView_s00e5b2e0->mCells.GetSafe(gCellGameView_s00e5b2e0->mPlayerCellID);
    if (a == 0 || b == 0) return 0.0f;

    const Vec3_s00e5b2e0& pa = ((cSteeredCell_s00e5b2e0*)a)->mPosition;
    const Vec3_s00e5b2e0& pb = ((cSteeredCell_s00e5b2e0*)b)->mPosition;
    float dx = pa.x - pb.x;
    float dy = pa.y - pb.y;
    float dz = pa.z - pb.z;
    float dist = (float)sqrt((double)(dy * dy + (dz * dz + dx * dx)));

    float r1, r2;
    if (dist > gK_1483f64) {
        r1 = FUN_00e513d0(gK_1483f64, gD_13ebc5c, dist, gD_1485544, gD_1488874);
    } else {
        r1 = FUN_00e513d0(1.0f, gK_1483f64, dist, 1.0f, gD_1485544);
    }
    // Named constant: a second literal 1.0f here makes cl hoist the load above the branch.
    static const float kFullIntensity = 1.0f;
    r2 = FUN_00e513d0(gD_1486110, 0.0f, gCellGameView_s00e5b2e0->mPendingTimer, kFullIntensity, 0.0f);
    return MinRef_s00e5be80(r1, r2);
}

extern float gK_13ec434;          // 0x013ec434  0.4f
extern float gK_13ec4b0;          // 0x013ec4b0  0.6f
extern float gK_1486374;          // 0x01486374  0.8f
extern float gLvl_1477fbc;        // 0x01477fbc  level tier thresholds
extern float gLvl_13f0e84;        // 0x013f0e84
extern float gLvl_13fdcf8;        // 0x013fdcf8
extern float gLvl_13fdcf4;        // 0x013fdcf4

// @ 0x00e5bfa0
float FUN_00e5bfa0(void)
{
    int lvl = gCellGameView_s00e5b2e0->mpTutorial->mLevel;
    float r;
    if (lvl < 200)  r = FUN_01041cd0(0.0f, gLvl_1477fbc, (float)lvl) * gK_13ec480;
    else if (lvl < 400)  r = (FUN_01041cd0(gLvl_1477fbc, gLvl_13f0e84, (float)lvl) + kOne) * gK_13ec480;
    else if (lvl < 600)  r = FUN_01041cd0(gLvl_13f0e84, gLvl_13fdcf8, (float)lvl) * gK_13ec480 + gK_13ec434;
    else if (lvl < 800)  r = FUN_01041cd0(gLvl_13fdcf8, gLvl_13fdcf4, (float)lvl) * gK_13ec480 + gK_13ec4b0;
    else if (lvl < 1000) r = FUN_01041cd0(gLvl_13fdcf4, gK_13ec5b4, (float)lvl) * gK_13ec480 + gK_1486374;
    else r = kOne;
    return r;
}

// 0x00e5c1a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5b2e0/s00e5b2e0.cpp.
namespace SP { void FUN_00e836f0(unsigned int, float *, float *); }
struct il2c_vc0_00e5c1a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_00e5c1a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_00e5c1a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct il2c_vc3_00e5c1a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};

extern "C" unsigned char g_016b3c0c[];

// @ 0x00e5c1a0
extern "C" void __cdecl FUN_00e5c1a0(void)
{
    int v_l4;
    int v_l8;
    int t1005;
    int t1009;
    int t8;
    int t28;
    int t1015;
    int t1020;
    int t1024;
    int t1028;
    int t1033;
    int t1037;
    ::SP::FUN_00e836f0((unsigned int)((int)1909164640), (float *)(((int)((int)&v_l8))), (float *)(((int)((int)&v_l4))));
    t1005 = (int)((int)(*(int*)g_016b3c0c));
    if (!(*(float*)((char*)(t1005) + 248) != (*(float*)&v_l8))) {
        t1009 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1005) + 144)))))->FUN_008105b0((unsigned int)((int)97170801), (unsigned int)((int)1));
        t8 = (int)((int)0);
        t28 = (int)(t1009);
        ((il2c_vc0_00e5c1a0*)(t28))->s31((int)((int)2), (int)(t8));
    } else {
        t1009 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1005) + 144)))))->FUN_008105b0((unsigned int)((int)97170801), (unsigned int)((int)1));
        t8 = (int)((int)1);
        t1015 = (int)(t1009);
        ((il2c_vc1_00e5c1a0*)(t1015))->s31((int)((int)2), (int)(t8));
    }
    t1020 = (int)((int)(*(int*)g_016b3c0c));
    if (!(*(float*)((char*)(t1020) + 248) != (*(float*)&v_l4))) {
        t1024 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1020) + 144)))))->FUN_008105b0((unsigned int)((int)97170800), (unsigned int)((int)1));
        t1028 = (int)(t1024);
        ((il2c_vc2_00e5c1a0*)(t1028))->s31((int)((int)2), (int)((int)0));
        return;
    }
    t1033 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1020) + 144)))))->FUN_008105b0((unsigned int)((int)97170800), (unsigned int)((int)1));
    t1037 = (int)(t1033);
    ((il2c_vc3_00e5c1a0*)(t1037))->s31((int)((int)2), (int)((int)1));
    return;
}

// @ 0x00e5c410
struct SceneObject;
int FUN_00e57340(SceneObject* object);                             // 0x00e57340 size class relative to the player
__declspec(noinline) bool FUN_00e5c410(int id, int kind) {
    if (kind == 0) return true;
    cObjectPool* cells = &gspCellGame->mCells;
    const SP::cSPCell* cell = (const SP::cSPCell*)cells->At(id);
    if (cell->mSphereTreeHandle == gspCellGame->midPlayerCell && kind == 1) return true;
    if (cell->mSphereTreeHandle == gspCellGame->mField_4100 && kind == 2) return true;
    return false;
}

// @ 0x00e5c460
__declspec(noinline) bool FUN_00e5c460(int id, int kind) {
    if (kind == 0) return true;
    cObjectPool* cells = &gspCellGame->mCells;
    SP::cSPCell* cell = (SP::cSPCell*)cells->At(id);
    if (FUN_00e57340((SceneObject*)cell) == 4 && kind == 3) return true;
    float scale = cell->mTransform.mScale;
    if (scale > SP::kFlTwo && kind == 2) return true;
    if (scale <= SP::kFlTwo && kind == 1) return true;
    return false;
}

// The object FUN_00e5c4d0 hands the player's saved data to (virtual slot +0x2c).
struct PlayerDataListener_s00e5c4d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void OnPlayerData(cCellSerializableData* data);    // +0x2c
};

// @ 0x00e5c4d0
void FUN_00e5c4d0(void* obj) {
    ((PlayerDataListener_s00e5c4d0*)obj)->OnPlayerData(gspCellGame->mpSerializableData);
}

// @ 0x00e5c520
int FUN_00e5c520() { return gspCellGame->mpSerializableData->mTime; }

float FUN_00e511e0(int a, int b);                                  // 0x00e511e0

// @ 0x00e5c530
float FUN_00e5c530() {
    const cCellSerializableData* data = gspCellGame->mpSerializableData;
    int a = data->mField28 - data->mField20;
    _ReadWriteBarrier();
    int b = data->mField24;
    _ReadWriteBarrier();
    a += data->mLevel;
    b += data->mField20;
    return FUN_00e511e0(b, a);
}

// @ 0x00e5c560
void FUN_00e5c560() {
    SP::cSPCell* cell;
    {
        CellGame* game = gspCellGame;
        const int key = game->mAvatarCellIndex;
        // Restrict only the read-only lookup; its records are separately allocated.
        cObjectPool* __restrict cells = &game->mCells;
        cell = (SP::cSPCell*)cells->Get(key);
    }
    if (cell)
        cell->mGfxID = 6;
}

// The record stream holder of the object database stream (virtual slots +0x18 and +0x20).
struct StreamRecord_s00e5c5d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetStream();                      // +0x18
};
struct DatabaseStream_s00e5c5d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual StreamRecord_s00e5c5d0* GetRecord();               // +0x20
};
static inline const int& MinCount_s00e5c5d0(const int& a, const int& b) { return a > b ? b : a; }

// @ 0x00e5c5d0  reads up to 13 ints
bool FUN_00e5c5d0(void* stream, int* out) {
    DatabaseStream_s00e5c5d0* s = (DatabaseStream_s00e5c5d0*)stream;
    EA::IO::IStream* io = s->GetRecord()->GetStream();
    int n;
    EA::IO::ReadInt32(io, &n, 1, 0);
    int count = MinCount_s00e5c5d0(n, 0xd);
    int* dst = out;
    if (count > 0) {
        do {
            EA::IO::IStream* item = s->GetRecord()->GetStream();
            int v;
            EA::IO::ReadInt32(item, &v, 1, 0);
            *dst = v;
            ++dst;
        } while (--count != 0);
    }
    return true;
}

// @ 0x00e5c6e0  reads up to 6 var-list slots
bool FUN_00e5c6e0(void* stream, int a) {
    StreamRecord_s00e5c5d0* record = ((DatabaseStream_s00e5c5d0*)stream)->GetRecord();
    EA::IO::IStream* io = record->GetStream();
    int n;
    EA::IO::ReadInt32(io, &n, 1, 0);
    int count = MinCount_s00e5c5d0(n, 6);
    char* slot = reinterpret_cast<char*>(a);
    if (count > 0) {
        do {
            SP::cVarListSerializer serializer(slot, (SP::cDataSerializerGeneric*)g_cellGame_sAttributes,
                                              SP::cVarListSerializer::kSignature);
            serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream));
            slot += 0x10;
        } while (--count != 0);
    }
    return true;
}

// @ 0x00e5c7d0
SoundElem& SoundElem::CopyFrom(const SoundElem& o) {
    f0  = o.f0;
    f4  = o.f4;
    f8  = o.f8;
    fC  = o.fC;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    f1c = o.f1c;
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
    return *this;
}

// 0x00e5c660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5c250/s00e5c250.cpp.
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_00e5c660 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1_00e5c660 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_00e5c660 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3_00e5c660 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};


// @ 0x00e5c660
extern "C" bool __cdecl FUN_00e5c660(int a4, int a8)
{
    int x4;
    int t1003;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1015;
    int t1018;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1033;
    int t1036;
    bool t1043;
    t1003 = (int)((int)(a4));
    t1007 = (int)(t1003);
    t1008 = (int)((il2c_vc0_00e5c660*)(t1007))->s8();
    t1012 = (int)(t1008);
    _ReadWriteBarrier();
    t1014 = (int)((int)13);
    il2c_vc1_00e5c660* __restrict rq1 = (il2c_vc1_00e5c660*)(t1008);
    *(int*)&(x4) = (int)(t1014);
    t1015 = (int)rq1->s6();
    t1018 = (int)((int)&x4);
    ::EA::IO::WriteUint32((EA::IO::IStream *)(t1015), (unsigned int const *)(t1018), (unsigned int)((int)1), (int)((int)0));
    t1022 = (int)((int)(a8));
    do {
        t1025 = (int)(*(int*)((char*)(t1022)));
        t1026 = (int)(t1003);
        t1027 = (int)((il2c_vc2_00e5c660*)(t1026))->s8();
        t1031 = (int)(t1027);
        il2c_vc3_00e5c660* __restrict rq2 = (il2c_vc3_00e5c660*)(t1027);
        *(int*)&(x4) = (int)(t1025);
        t1033 = (int)rq2->s6();
        t1036 = (int)((int)&x4);
        ::EA::IO::WriteUint32((EA::IO::IStream *)(t1033), (unsigned int const *)(t1036), (unsigned int)((int)1), (int)((int)0));
        t1022 = (int)(t1022 + (int)4);
        t1014 = (int)(t1014 - (int)1);
    } while (t1014 != (int)0);
    t1043 = true;
    return (bool)(t1043);
}

// A random number in [range.x, range.y] from the global generator.
static __forceinline double RandomInRange(const cSPVector2& range)
{
    const double low = range.x;
    const double high = range.y;
    const double value = SP::sMathRandom.RandomDoubleUniform() * (high - low) + low;
    return value >= high ? high : (low > value ? low : value);
}

struct cVec3_s00e5cd00 { float x, y, z; };
struct cBox_s00e5cd00 { cVec3_s00e5cd00 mMin, mMax; };
struct cCell_s00e5cd00 {                   // a cell of the cell game's object pool
    char            pad_00[0x4c];
    cVec3_s00e5cd00 mPosition;             // +0x4c
    float           mRadius;               // +0x58
    char            pad_5c[0x112 - 0x5c];
    bool            mbField_112;           // +0x112
};
float FUN_00e50060();                                               // 0x00e50060
extern const float g_13f94f4;                                       // 0x013f94f4  1.7f

static inline bool SphereTouchesBox_s00e5cd00(const cVec3_s00e5cd00& center, float radius, const cBox_s00e5cd00& box)
{
    float distance = 0.0f;
    if (center.x < box.mMin.x) { float d = center.x - box.mMin.x; distance = d * d; }
    else if (center.x > box.mMax.x) { float d = center.x - box.mMax.x; distance = d * d; }
    if (center.y < box.mMin.y) { float d = center.y - box.mMin.y; distance += d * d; }
    else if (center.y > box.mMax.y) { float d = center.y - box.mMax.y; distance += d * d; }
    if (center.z < box.mMin.z) { float d = center.z - box.mMin.z; distance += d * d; }
    else if (center.z > box.mMax.z) { float d = center.z - box.mMax.z; distance += d * d; }
    return radius * radius >= distance;
}

// @ 0x00e5cd00  is a cell outside the play area?
static __declspec(noinline) bool FUN_00e5cd00(const cCell_s00e5cd00* cell)
{
    cVec3_s00e5cd00 center = cell->mPosition;
    if (SphereTouchesBox_s00e5cd00(center, cell->mRadius * g_13f94f4 * 0.5f, *(const cBox_s00e5cd00*)&gCellGameExtents)) return false;
    return true;
}

// Same body as 0x00e53460. 0x00e5ff70 passes it the slot in EAX, a convention cl only gives an internal function.
static __declspec(noinline) void FUN_00e53460_s00e5ff70(int idx)
{
    if (idx == 3) {
        float delay = FUN_00e52b70();
        gspCellGame->mEscapeDelay = delay;
    } else {
        FUN_00e82690(0xc1fa4704, 1.0f);
        FUN_00e82620((int)"ui_mission_complete", 0);
    }
    LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[idx].mType = 3;
    LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[idx].mField_c = 5.0f;
    switch (idx) {
    case 0: {
        int method;
        {
            cHandleRef globals;
            method = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&globals))->tutorialMethod;
        }
        if (method == 0) { FUN_00e53340(); return; }
        {
            cHandleRef globals;
            method = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&globals))->tutorialMethod;
        }
        if (method == 1 || FUN_00e4fca0() == 2) FUN_00e7ce10(0x32, 1);
        break;
    }
    case 3:
        gspCellGame->mPendingSlot = -1;
        gspCellGame->mPendingCell = 0;
        break;
    }
}

static inline const float& Max_s00e5ff70(const float& a, const float& b) { return a < b ? b : a; }

// @ 0x00e5ff70  counts down the mission about a cell.  The time only runs out while that cell is outside the play area;
// the mission also ends when the cell is gone.
void FUN_00e5ff70(float dt)
{
    if (gspCellGame->mPendingSlot == -1) return;
    cCell_s00e5cd00* other;
    {
        CellGame* game = gspCellGame;
        int id = game->mPendingCell;
        cCellPool* __restrict cells = &game->mCellPool;
        other = (cCell_s00e5cd00*)cells->GetSafe(id);
    }
    cCell_s00e5cd00* avatar;
    {
        CellGame* game = gspCellGame;
        int id = game->mAvatarCellIndex;
        cCellPool* __restrict cells = &game->mCellPool;
        avatar = (cCell_s00e5cd00*)cells->GetSafe(id);
    }
    if (other && other->mbField_112 != true && avatar && SP::sGetSizeRatio(avatar, other) == 3) {
        if (FUN_00e5cd00(other)) {
            float left = gspCellGame->mPendingTimer - dt;
            gspCellGame->mPendingTimer = left;
            if (!(left <= 0.0f)) return;
            int mode = gspCellGame->mPendingSlot;
            if (mode == 3) FUN_00e53460_s00e5ff70(3);
            else LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[mode].mType = 3;
            gspCellGame->mPendingSlot = -1;
            gspCellGame->mPendingCell = 0;
        } else {
            gspCellGame->mPendingTimer = Max_s00e5ff70(gspCellGame->mPendingTimer, FUN_00e50060());
        }
    } else {
        int mode = gspCellGame->mPendingSlot;
        if (mode == 3) FUN_00e53460_s00e5ff70(3);
        else if (mode != -1) LEVELDATA_s00e530e0(gspCellGame)->mRecords_80[mode].mType = 3;
        gspCellGame->mPendingSlot = -1;
        gspCellGame->mPendingCell = 0;
    }
}

// @ 0x00e5d2b0  a random size in the cell type's size range, scaled by the level's size
extern "C" float __cdecl FUN_00e5d2b0(int handle, int level)
{
    EngineRefPtr cellRef;
    const SP::cSPCellData* cellData = (const SP::cSPCellData*)FUN_00e4cc40(handle, &cellRef);
    const float result = (float)(RandomInRange(cellData->sizeRange) * kLevelSize[level]) * 0.033333335f;
    FUN_00e82130((int*)&cellRef);
    return result;
}

// The frustum culler the cell game tests other cells' spheres with.
struct VertexCtx { int TestClip2(const float* p, float t); };      // 0x006ffbd0

// Does a sphere reach the cell world's current box?
static __forceinline bool SphereTouchesBox(const float* p, float r)
{
    float d = 0.0f;
    float v = p[0], b = gCellGameExtents.min.x;
    if (v < b || (b = gCellGameExtents.max.x, b < v)) d = (v - b) * (v - b);
    v = p[1]; b = gCellGameExtents.min.y;
    if (v < b || (b = gCellGameExtents.max.y, b < v)) d = (v - b) * (v - b) + d;
    v = p[2]; b = gCellGameExtents.min.z;
    if (v < b || (b = gCellGameExtents.max.z, b < v)) d = (v - b) * (v - b) + d;
    return r * r >= d;
}

// @ 0x00e5d410
bool FUN_00e5d410(int id, const Vector3* pos, float r)
{
    float* p = (float*)pos;
    if (id == gspCellGame->midPlayerCell)
        return SphereTouchesBox(p, r);
    unsigned char flags = ((VertexCtx*)g_16b3cb8)->TestClip2(p, r);
    return (flags & 0x40) ? false : true;
}

namespace SP { EA::ResourceMan::Manager* ResourceManager(); }      // 0x0067dcd0
extern EA::ResourceMan::Key g_15a83a4;                             // 0x015a83a4 the default key

// @ 0x00e5d500  replaces the key of a resource that cannot be loaded with the default one
void FUN_00e5d500(int* key)
{
    EA::AutoRefCount<EA::ResourceMan::Resource> resource;
    if (!SP::ResourceManager()->GetResource(*(const EA::ResourceMan::Key*)key, resource.AsPPTypeParam(), 0, 0, 0, 0))
        *(EA::ResourceMan::Key*)key = g_15a83a4;
}

// Only the field the test below reads: the first part of the cell's model key.
struct PickupCandidate_s00e5d580 {
    char pad00[0xfc];
    int mModelInstance;                                            // 0xfc
};
struct SceneObject;
int FUN_00e57340(SceneObject* object);                             // 0x00e57340 size class relative to the player
extern "C" char __cdecl FUN_00e4ff10(char* cell);                  // 0x00e4ff10

// @ 0x00e5d580  can this cell start the Escape mission?  It needs a model, size class 3 next to the player,
// and a kind that allows it.
bool FUN_00e5d580(PickupCandidate_s00e5d580* cell)
{
    if (cell->mModelInstance == 0)
        return false;
    if (FUN_00e57340((SceneObject*)cell) != 3)
        return false;
    bool allowed = FUN_00e4ff10((char*)cell) != 0;
    return allowed;
}

// @ 0x00e5da10  sends the message that goes with the current message id
extern "C" void __cdecl FUN_00e5da10(void)
{
    uint32_t message = 0;
    switch (FUN_00e5c9d0()) {
    case (int)0xa8ec6f99: message = 0x13df9c1c; break;
    case (int)0xcfb01b93: message = 0xf967827c; break;
    case 0x5ece4770: message = 0x7115ede5; break;
    }
    CellMessageKey keys[3];
    FUN_00e394f0(message, gspCellGame->mpSerializableData->mCreatureKey, &keys[2], &keys[1], &keys[0]);
}

// 0x00e5daa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5ce90/s00e5ce90.cpp.
#include "SP/cObjectPool.h"
extern "C" unsigned char g_016b3c04[];
extern "C" void __cdecl FUN_00e5da10(void);

// @ 0x00e5daa0
extern "C" void __cdecl FUN_00e5daa0(void)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    FUN_00e5da10();
    t1004 = (int)((int)(*(int*)g_016b3c04));
    t1005 = (int)(*(int*)((char*)(t1004) + 16668));
    t1006 = (int)(t1004 + (int)28);
    int& t1006_r = t1006;
    t1007 = (int)((int)((cObjectPool*)(t1006_r))->Get((unsigned int)(t1005)));
    if (t1007 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1007) + 275) == (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1007) + 274) == (unsigned char)0) {
                t1010 = (int)((int)(*(int*)g_016b3c04));
                *(int*)((char*)(t1010) + 20824) = (int)((int)5);
                FUN_00e539c0();
                return;
            }
        }
    }
    return;
}

// 0x00e645b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e63ac0/s00e63ac0.cpp.
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl RBTreeInsert_009216a0(...);
struct C_00e62a20 { void FUN_00e62a20(unsigned int); };

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_00e645b0 { il2c_R FUN_00e645b0(int a8, int a12, int a16); };
// @ 0x00e645b0
il2c_R D_00e645b0::FUN_00e645b0(int a8, int a12, int a16)
{
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1007) {
                t1009 = (int)(*(int*)((char*)((int)(a12))));
                if (t1009 >= (int)*(int*)((char*)((int)(a8)) + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)((int)operator new[]((unsigned int)((int)4772), (char const *)((int)g_013f09b4), (int)((int)0), (unsigned int)((int)0), (char const *)((int)g_013ebb38), (int)((int)209)));
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1017 = (int)(*(int*)((char*)((int)(a12))));
        t1018 = (int)((int)(a12) + (int)4);
        t1019 = (int)(t1015 + (int)4);
        *(int*)((char*)(t1015)) = (int)(t1017);
        ((C_00e62a20*)(t1019))->FUN_00e62a20((unsigned int)(t1018));
    }
    t1023 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((unsigned int)(t1014), (unsigned int)((int)(a8)), (unsigned int)(t1023), (unsigned int)(t1010));
    *(int*)((char*)(t1006) + 20) += (int)1;
    return il2c_R((t1014));
}

// 0x00e65200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00e5c820(...);
struct C_00e61000 { void FUN_00e61000(unsigned int); };
struct C_00e61750 { void FUN_00e61750(unsigned int); };
extern "C" int __cdecl FUN_00e61880(...);
extern "C" void __cdecl FUN_00e61930(...);

struct il2c_m1_00e65200 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                operator delete[]((void *)(t1064));
            }
        }
    }
};

// @ 0x00e65200
extern "C" void __fastcall FUN_00e65200(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1033;
    int t1069;
    int t1035;
    int t1070;
    int t1042;
    int t1043;
    int t1047;
    int t1052;
    int t1056;
    int t1057;
    int t1072;
    int t1071;
    int t1073;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)116);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-116));
            ((C_00e61750*)(t1004))->FUN_00e61750((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-116));
        FUN_00e61930((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_00e61000*)(t1018))->FUN_00e61000((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)116;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)116);
    if (t1033 != (int)0) {
        t1069 = (int)(t1033 + t1033);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t1035 = (int)(t1069 * (int)116);
        t1070 = (int)((int)operator new[]((unsigned int)(t1035), (char const *)((int)g_013f09b4), (int)((int)0), (unsigned int)((int)0), (char const *)((int)g_013ebb38), (int)((int)209)));
    } else {
        t1070 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)FUN_00e61880((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    t1047 = (int)(t1043);
    FUN_00e5c820((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    if (t1047 != (int)0) {
        t1052 = (int)(t1047);
        ((C_00e61750*)(t1052))->FUN_00e61750((unsigned int)((int)(a8)));
    }
    t1057 = (int)(t1047 + (int)116);
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = (int)FUN_00e61880((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    FUN_00e5c820((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    ((il2c_m1_00e65200*)(t1003))->f();
    t1071 = (int)(t1069 * (int)116);
    t1073 = (int)(t1071 + t1070);
    *(int*)((char*)(t1003)) = (int)(t1070);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    *(int*)((char*)(t1003) + 8) = (int)(t1073);
    return;
}

#include "game/types.h"

struct SubMgr_00e65410 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* Create(void* a, int b, int c); // +0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void Add(void* obj); // +0x58
};

struct ObjOwner_00e65410 {
    void* vftable;
    void Destroy(void* obj, bool flag) {
        typedef void (__thiscall *Fn)(void*, void*, bool);
        ((Fn)(*(void***)this)[0x170 / 4])(this, obj, flag);
    }
};

struct Obj_00e65410 {
    ObjOwner_00e65410* mpOwner; // +0x00
    int32_t mFlags;             // +0x04
    uint8_t pad08[0x38];
    int32_t mRefCount;          // +0x40
};

struct Mgr_00e65410 {
    uint8_t pad00[0x54];
    SubMgr_00e65410* mpSub;     // +0x54
    void Register(Obj_00e65410* obj); // 0x00e653a0
};

extern Mgr_00e65410* gMgr_016b3c08;

// @ 0x00e65410
void __cdecl CreateAndRegister_00e65410(void* arg, bool addToSub)
{
    Obj_00e65410* obj = (Obj_00e65410*)gMgr_016b3c08->mpSub->Create(arg, 0, 0);
    if (obj) {
        obj->mRefCount++;
        gMgr_016b3c08->Register(obj);
        if (addToSub) {
            gMgr_016b3c08->mpSub->Add(obj);
        }
        if (obj->mRefCount > 1) {
            obj->mRefCount--;
        } else {
            obj->mpOwner->Destroy(obj, (bool)(((uint32_t)obj->mFlags >> 31) & 1));
        }
    }
}

// 0x00e70bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e707d0/s00e707d0.cpp.
#include "SP/cObjectPool.h"
struct cCell;
float FUN_00e6d200(cCell *, int, int, int);
extern "C" unsigned char g_015a7c4c[];
extern "C" unsigned char g_015a7c50[];
extern "C" unsigned char g_015a7c54[];
extern "C" unsigned char g_015a7c58[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c28[];
extern "C" unsigned char g_016b3c2c[];
extern "C" unsigned char g_016b3c30[];

// @ 0x00e70bc0
extern "C" void __cdecl FUN_00e70bc0(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    float t7;
    float t16;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    float t1027;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1006 = (int)(t1000 + (int)28);
    t1007 = (int)((int)((cObjectPool*)(t1006))->At((unsigned int)(t1004)));
    t1011 = (int)((int)0);
    t7 = (float)::FUN_00e6d200((cCell *)(t1007), (int)(t1011), (int)((int)22), (int)(((int)(*(int*)((char*)(t1007) + 432)))));
    t16 = t7;
    t1015 = (int)((int)(*(int*)g_016b3c04));
    t1016 = (int)(*(int*)((char*)((int)(a4))));
    t1017 = (int)(t1015 + (int)84);
    t1018 = (int)((int)((cObjectPool*)(t1017))->Alloc());
    t1021 = (int)((int)(*(int*)g_016b3c04));
    t1022 = (int)(t1021 + (int)84);
    t1023 = (int)((int)((cObjectPool*)(t1022))->At((unsigned int)(t1018)));
    t1027 = (float)0;
    *(float*)((char*)(t1023) + 28) = t16;
    *(int*)((char*)(t1023) + 40) = (int)(t1016);
    *(float*)((char*)(t1023) + 32) = t16;
    *(int*)((char*)(t1023) + 36) = (int)((int)13);
    *(int*)((char*)(t1023) + 44) = (int)((int)(a8));
    *(int*)((char*)(t1023) + 56) = (int)(t1011);
    *(int*)((char*)(t1023) + 60) = (int)(t1011);
    *(float*)((char*)(t1023) + 64) = t1027;
    *(float*)((char*)(t1023) + 68) = t1027;
    t1029 = (int)((int)(-1));
    *(int*)((char*)(t1023) + 48) = (int)(t1029);
    *(int*)((char*)(t1023) + 52) = (int)(t1029);
    t1030 = (int)((int)(*(int*)g_016b3c28));
    *(int*)((char*)(t1023) + 72) = (int)(t1030);
    t1031 = (int)((int)(*(int*)g_016b3c2c));
    *(int*)((char*)(t1023) + 76) = (int)(t1031);
    t1032 = (int)((int)(*(int*)g_016b3c30));
    *(int*)((char*)(t1023) + 80) = (int)(t1032);
    t1033 = (int)((int)(*(int*)g_016b3c28));
    *(int*)((char*)(t1023) + 84) = (int)(t1033);
    t1034 = (int)((int)(*(int*)g_016b3c2c));
    *(int*)((char*)(t1023) + 88) = (int)(t1034);
    t1035 = (int)((int)(*(int*)g_016b3c30));
    *(int*)((char*)(t1023) + 92) = (int)(t1035);
    t1036 = (int)((int)(*(int*)g_015a7c4c));
    *(int*)((char*)(t1023) + 96) = (int)(t1036);
    t1037 = (int)((int)(*(int*)g_015a7c50));
    *(int*)((char*)(t1023) + 100) = (int)(t1037);
    t1038 = (int)((int)(*(int*)g_015a7c54));
    *(int*)((char*)(t1023) + 104) = (int)(t1038);
    t1039 = (int)((int)(*(int*)g_015a7c58));
    *(int*)((char*)(t1023) + 108) = (int)(t1039);
    *(int*)((char*)(t1023) + 112) = (int)(t1011);
    *(unsigned char*)((char*)(t1023) + 116) = (unsigned char)((unsigned char)(t1011));
    *(int*)((char*)(t1023) + 120) = (int)(t1011);
    *(int*)((char*)(t1023) + 4) = (int)(t1011);
    *(unsigned char*)((char*)(t1023) + 8) = (unsigned char)((unsigned char)(t1011));
    t1040 = (int)(*(int*)((char*)((int)(a4))));
    t1041 = (int)((int)(*(int*)g_016b3c04));
    t1042 = (int)(t1041 + (int)28);
    t1043 = (int)((int)((cObjectPool*)(t1042))->Get((unsigned int)(t1040)));
    if (t1043 != t1011) {
        t1046 = (int)(*(int*)((char*)(t1043) + 396));
        *(unsigned char*)((char*)(t1043) + 382) = (unsigned char)((int)1);
        *(int*)((char*)(t1043) + 368) = (int)((int)(a8));
        if (t1046 != t1011) {
            if (t1046 != (int)22) {
                return;
            }
        }
        *(int*)((char*)(t1043) + 396) = (int)((int)22);
    }
    return;
}

// What a cell is after, as the function below reads it.
struct CellGoals_00e70f20 {
    char  mPad000[0x18c];
    int   mBehavior;          // +0x18c
    char  mPad190[0x208 - 0x190];
    int   mCurrentCell;       // +0x208
    int   mFleeCell;          // +0x20c
    int   mAttackCell;        // +0x210
    int   mFollowCell;        // +0x214
    float mSearchTimer;       // +0x218
    float mFleeTimer;         // +0x21c
    char  mPad220[0x230 - 0x220];
    float mAlertTimer;        // +0x230
};
struct CellSpeeds_00e70f20 { float mUnknown, mAttack, mFollow, mFlee, mPad; };
static __forceinline double SearchDelay_00e70f20()
{
    const double fDelay = SP::sMathRandom.RandomDoubleUniform() * 0.0625;
    return fDelay >= 0.0625 ? 0.0625 : fDelay < 0.0 ? 0.0 : fDelay;
}

// Picks the cell that a cell runs from, attacks or follows, and moves it accordingly.
// @ 0x00e70f20
void FUN_00e70f20(cCell* pCell, float* pSenses, float fTurn, uint32_t nHash, int bLast, float fSeconds)
{
    CellGoals_00e70f20* const pGoals = (CellGoals_00e70f20*)pCell;
    pGoals->mSearchTimer -= fSeconds;
    if (pGoals->mSearchTimer < 0.0f) {
        FUN_00e68990(pCell, pSenses, &pGoals->mFleeCell, &pGoals->mFollowCell, 0);
        pGoals->mSearchTimer = (float)SearchDelay_00e70f20() + 0.25f;
    } else if ((pGoals->mFleeCell && !CellsPool().GetSafe(pGoals->mFleeCell)) || (pGoals->mFollowCell && !CellsPool().GetSafe(pGoals->mFollowCell))
               || (pGoals->mAttackCell && !CellsPool().GetSafe(pGoals->mAttackCell))) {
        int nFound;
        pGoals->mFleeCell = 0;
        pGoals->mFollowCell = 0;
        pGoals->mAttackCell = 0;
        FUN_00e68990(pCell, pSenses, &pGoals->mFleeCell, &nFound, 0);
        if (CellObject_00e52960* const pFound = (CellObject_00e52960*)CellsPool().GetSafe(nFound)) {
            if (WantsCellStage(pFound))
                pGoals->mAttackCell = nFound;
            else
                pGoals->mFollowCell = nFound;
        }
    }

    CellSpeeds_00e70f20 speeds;
    FUN_00e67cb0((int)pCell, &speeds.mUnknown);

    if (pGoals->mFleeCell) {
        if (pGoals->mFleeCell != pGoals->mCurrentCell) {
            pGoals->mCurrentCell = pGoals->mFleeCell;
            FUN_00e70950(pCell, pGoals->mFleeCell);
            pGoals->mAlertTimer = 5.0f;
            return;
        }
        if (pGoals->mBehavior == 0)
            pGoals->mBehavior = 0x13;
        if (CellsPool().GetSafe(pGoals->mFleeCell)) {
            FUN_00e6f940((Cell_s00e6f850*)pCell, pGoals->mFleeCell, speeds.mFlee, fTurn, nHash, bLast, fSeconds);
            pGoals->mFleeTimer -= fSeconds;
            if (pGoals->mFleeTimer < 0.0f)
                pGoals->mFleeCell = 0;
            return;
        }
        pGoals->mFleeCell = 0;
        pGoals->mFleeTimer = 0.0f;
    }

    if (pGoals->mAttackCell) {
        void* const pCurrent = gspCellGame->mCellPool.GetSafe(pGoals->mCurrentCell);
        int nMode = 0;
        if (pCurrent && FUN_00e57ce0((int)pCell, pCurrent)) {
            if (pGoals->mAttackCell != pGoals->mCurrentCell) {
                pGoals->mCurrentCell = pGoals->mAttackCell;
                FUN_00e70bc0((int)pCell, pGoals->mAttackCell);
                return;
            }
            if (pGoals->mBehavior == 0)
                pGoals->mBehavior = 0x14;
            nMode = 1;
        }
        if (gspCellGame->mCellPool.GetSafe(pGoals->mAttackCell)) {
            FUN_00e6f800((int)pCell, pGoals->mAttackCell, fSeconds, speeds.mAttack, fTurn, nHash, nMode, (unsigned char&)bLast);
            return;
        }
        pGoals->mAttackCell = 0;
    }

    if (pGoals->mFollowCell) {
        if (pGoals->mFollowCell != pGoals->mCurrentCell) {
            pGoals->mCurrentCell = pGoals->mFollowCell;
            FUN_00e6f800((int)pCell, pGoals->mFollowCell, fSeconds, speeds.mFollow, fTurn, nHash, 0, (unsigned char&)bLast);
            return;
        }
        if (CellsPool().GetSafe(pGoals->mFollowCell)) {
            FUN_00e6f800((int)pCell, pGoals->mFollowCell, fSeconds, speeds.mFollow, fTurn, nHash, 0, (unsigned char&)bLast);
            return;
        }
        pGoals->mFollowCell = 0;
    }

    FUN_00e6ff60((Cell_s00e6f850*)pCell, speeds.mFollow, fTurn, nHash, ((const unsigned char*)pSenses)[13], fSeconds);
}

// 0x00e76480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e75900/s00e75900.cpp.
#include "SP/cObjectPool.h"
int AddCellEvent(int, float, int, int, int, int, int, int, float, float, float *, float *, float *, int, unsigned char, int);
extern "C" unsigned char g_016b3c04[];
extern "C" void __cdecl FUN_00e76360(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float, unsigned int, float);

// @ 0x00e76480
extern "C" int __cdecl FUN_00e76480(int a4, int a8, int a12, int a16, int a20, int a24, float a28, float a32, float a36, float a40, int a44)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    float t1011;
    float t1012;
    int t1013;
    t1001 = (int)((int)(a8));
    t1002 = (int)((int)(a20));
    t1003 = (int)((int)(a16));
    t1005 = (int)((int)(a24));
    t1008 = (int)((int)(a44));
    t1009 = (int)((int)(a12));
    t1010 = (int)((int)(a4));
    t1011 = (float)((float)(a36));
    t1012 = (float)(t1011 + (float)(a40));
    t1013 = (int)::AddCellEvent((int)((int)3), (float)(t1012), (int)((int)0), (int)((int)0), (int)(-1), (int)(-1), (int)(t1010), (int)(t1009), (float)((float)(a28)), (float)((float)(a36)), (float *)(t1003), (float *)(t1002), (float *)(t1005), (int)(t1001), (unsigned char)((int)0), (int)(t1008));
    t1002 = (int)((int)(*(int*)g_016b3c04));
    t1003 = (int)(t1002 + (int)84);
    t1009 = (int)((int)((cObjectPool*)(t1003))->At((unsigned int)(t1013)));
    t1010 = (int)((int)(a16));
    t1013 = (int)((int)(a20));
    t1002 = (int)(t1009 + (int)40);
    t1003 = (int)((int)(a12));
    t1009 = (int)((int)(a4));
    FUN_00e76360((unsigned int)(t1002), (unsigned int)(t1009), (unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)(t1010), (unsigned int)(t1013), (unsigned int)(t1005), (float)((float)(a28)), (float)((float)0), (float)((float)(a36)), (unsigned int)(t1008), (float)((float)(a32)));
    t1001 = (int)(*(int*)((char*)(t1002)));
    return (int)(t1001);
}

// 0x00e7c3f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e7bfb0/s00e7bfb0.cpp.
namespace SP { struct cMarker; }
float FUN_00e5a9c0(SP::cMarker *, int, int);
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_00e75350(unsigned int, unsigned int, float, float, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00e75900(unsigned int, unsigned int, float, float, float, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00e78830(unsigned int, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int, unsigned int);

// @ 0x00e7c3f0
extern "C" void __cdecl FUN_00e7c3f0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1018;
    int t1026;
    int t1028;
    int t1032;
    int t1041;
    char* __restrict rp_a4 = (char*)(a4);
    if ((int)(a16) == (int)1) {
        t1003 = (int)((int)(*(int*)g_016b3c04));
        t1004 = (int)(*(int*)((char*)(t1003) + 16640));
    } else {
        t1005 = (int)((int)(*(int*)g_016b3c04));
        t1004 = (int)(*(int*)((char*)(t1005) + 16636));
    }
    t1007 = (int)(*(int*)(rp_a4 + 40));
    switch ((unsigned int)(t1007)) {
      case 2:
        t1018 = (int)(*(int*)(rp_a4 + 36));
        FUN_00e78830((unsigned int)(t1018), (unsigned int)(t1004), (unsigned int)((int)(a8)), *(float*)(rp_a4 + 12), *(float*)(rp_a4 + 16), (float)::FUN_00e5a9c0((SP::cMarker *)(a4), (int)(a20), (int)(a16)), (unsigned int)((int)(a20)), (unsigned int)((int)(a12)), (unsigned int)((int)(a24)));
        return;
      case 1:
        t1026 = (int)(*(unsigned char*)(rp_a4 + 68));
        t1028 = (int)(*(int*)(rp_a4 + 28));
        t1032 = (int)(*(int*)(rp_a4 + 64));
        FUN_00e75350((unsigned int)(t1004), (unsigned int)((int)(a8)), *(float*)(rp_a4 + 12), *(float*)(rp_a4 + 16), (unsigned int)(t1032), (float)::FUN_00e5a9c0((SP::cMarker *)(a4), (int)(a20), (int)(a16)), (unsigned int)(t1028), (unsigned int)(t1026), (unsigned int)((int)(a20)), (unsigned int)((int)(a12)), (unsigned int)((int)(a24)));
        return;
      case 0:
        t1041 = (int)(*(int*)(rp_a4 + 24));
        FUN_00e75900((unsigned int)(t1004), (unsigned int)((int)(a8)), *(float*)(rp_a4 + 12), *(float*)(rp_a4 + 16), (float)::FUN_00e5a9c0((SP::cMarker *)(a4), (int)(a20), (int)(a16)), (unsigned int)(t1041), (unsigned int)((int)(a20)), (unsigned int)((int)(a12)), (unsigned int)((int)(a24)));
    }
    return;
}

struct PlacementSource;
void __cdecl FUN_00e5aa20(unsigned int* pOut, const float* pPosition, const PlacementSource* pSource);   // 0x00e5aa20
struct MarkerList_00e7c500 {
    int                mLevel;                   // +0x00
    int                mField04;
    int                mCount;                   // +0x08
    const SP::cMarker* mpMarkers;                // +0x0c
};
struct MarkerListRef_00e7c500 : EngineRefPtr {
    __forceinline ~MarkerListRef_00e7c500() { FUN_00e82130((int*)this); }
};

// Scatters the markers of a list over a part of the level: `count` tries, the last one with the fraction left as its
// chance. An encounter places its own list, on the five levels up to this one.
// @ 0x00e7c500
void FUN_00e7c500(float count, int flags, int level, int a4, const cExtents_s00e5fb50* bounds, int key, int a7)
{
    for (float left = count; left > 0.0f; left -= 1.0f) {
        if (!(SP::sMathRandom.RandomDoubleUniform() > left)) {
            MarkerListRef_00e7c500 ref;
            const MarkerList_00e7c500* const list = (const MarkerList_00e7c500*)FUN_00e4cc40(key, &ref);
            cExtents_s00e5fb50 extents;
            FUN_00e5aa20((unsigned int*)&extents, (const float*)bounds, (const PlacementSource*)list);
            for (int i = 0; i < list->mCount; ++i) {
                const SP::cMarker* const marker = &list->mpMarkers[i];
                switch (marker->distributeType) {
                case SP::DIST_ENCOUNTER:
                    if (marker->size == level) {
                        ((void (__cdecl*)(cExtents_s00e5fb50*, const cExtents_s00e5fb50&, float))&sRandomExtents)(
                            &extents, *bounds, marker->extentsScaleFactor);
                        for (int j = -4; j <= 0; ++j) {
                            const float scale = sGetBoxSizeMultiplier2(level, flags) * 0.85f;
                            FUN_00e7c500((scale * scale * 2.25f) * HeightBlend(marker->count, marker->count_easy,
                                                                               marker->count_med, marker->count_hard),
                                         flags, level + j, a4, &extents, (int)marker->keyCellEncounter, a7);
                        }
                    }
                    break;
                case SP::DIST_DISTRIBUTE:
                case SP::DIST_CLUSTER:
                case SP::DIST_PLANT:
                    if (marker->size == level)
                        FUN_00e7c3f0((int)marker, (int)bounds, (int)&extents, flags, level, a7);
                    break;
                }
            }
        }
    }
}

// (Kept at the end of the file: placed in address order it changes the /LTCG build of 0x00e7e130.)
// Cell-mesh view of SP::cSPCell from 0x248: retail keeps the level at 0x24c, the node count at 0x250 and
// the node indices at 0x254 (cSPCell.h places the last two 4 bytes lower).
struct CellNodes_s00e5a430 {
    int mTessilation;       // 0x248
    int mLevel;             // 0x24c
    int mNumNodes;          // 0x250
    int mNodeIndex[64];     // 0x254
};
struct Vector3_s00e8_5dc0;
void ComputeShapeMatchGoals(int n, const Vector3_s00e8_5dc0* restOffsets, const float* masses, const Matrix3& Aqq,
                            const Vector3_s00e8_5dc0* positions, float scale, float beta, Vector3_s00e8_5dc0* goals,
                            Matrix3& R, Matrix3& T);                        // 0x00e85dc0
extern char g_16ad6c0[];            // 0x016ad6c0 rest pose, 0x300 bytes per level
extern char g_16ae2c0[];            // 0x016ae2c0 Aqq workspace, 0x144 bytes per level
extern "C" char g_1482c20[];        // 0x01482c20 1.0f per node

// One shape-matching step for a cell's node mesh.
// @ 0x00e5a430
void FUN_00e5a430(SP::cSPCell* cell, SP::cSPCellData* definition, float elapsed)
{
    FUN_00e5a1a0((char*)cell);

    if (definition->fixedOrientation)
        return;

    CellNodes_s00e5a430* nodes = (CellNodes_s00e5a430*)&cell->mTessilation;
    const int count = nodes->mNumNodes;
    if (count == 1) {
        memcpy(&cell->mDeformationMatrix, gCellIdentityRotation, sizeof(Matrix3));
        return;
    }
    if (nodes->mTessilation == 0)
        return;

    cSPVector3 positions[64];
    cSPVector3 goals[64];
    for (int i = 0; i < count; ++i) {
        const int node = nodes->mNodeIndex[i];
        positions[i] = *(const cSPVector3*)((char*)gspCellGame->mpFluidParticles + 4 + node * 12);
    }

    int object;     // resource reference
    ((ObjHolder*)&object)->Init();
    FUN_00e4cc40((int)definition->keyStructure, &object);

    const int level = nodes->mLevel;
    Matrix3 rotation;
    ComputeShapeMatchGoals(count, (const Vector3_s00e8_5dc0*)(g_16ad6c0 + level * 0x300), (const float*)g_1482c20,
                           *(const Matrix3*)(g_16ae2c0 + level * 0x144), (const Vector3_s00e8_5dc0*)positions,
                           cell->mTransform.mScale, 0.0f, (Vector3_s00e8_5dc0*)goals, rotation,
                           *(Matrix3*)&cell->mDeformationMatrix);

    cSPTransform* xf = &cell->mTransform;
    cell->mEvalTimer = FUN_00e5a2a0((float*)&cell->mTransform.mRotation, rotation.m, elapsed);
    xf->mFlags |= cSPTransform::kHasRotation;
    ++xf->mModificationCount;
    *(Matrix3*)&xf->mRotation = rotation;

    for (int i = 0; i < count; ++i) {
        const cSPVector3& goal = goals[i];
        const cSPVector3& from = positions[i];
        cSPVector3 delta;
        delta.x = goal.x - from.x;
        delta.y = goal.y - from.y;
        delta.z = 0.0f;
        float d2 = delta.x * delta.x;
        d2 += delta.y * delta.y;
        if (d2 < kDirectionEpsilon)
            continue;
        *(cSPVector3*)((char*)gspCellGame->mpFluidParticles + 0x11944 + nodes->mNodeIndex[i] * 12) = delta;
    }

    ((ObjHolder*)&object)->Cleanup();
}

// ---- mission window glue (from slice s00e52d80)
#include "EA/UTFWinControls/IWinButton.h"
#include "SP/GameMode.h"
struct C_007f54d0 { int Get(); };                                           // 0x007f54d0
struct cCellUIView_s00e53c20 { char pad00[0xe4]; bool mbField_e4; };
void FUN_00e3c6f0(char, unsigned int);                                      // 0x00e3c6f0
void FUN_00e53660(int flag, bool enable);                                   // 0x00e53660
bool ShowSettingsWindow(int);                                               // 0x006035d0
char FUN_00e00ac0_impl();                                                   // 0x00e00ac0

struct EffectSink_s00e53b00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void SetValue(float value, int arg);                            // +0x24
};

// @ 0x00e539c0
void FUN_00e539c0() {
    ((AtmosphereObj_s00e2_8a00*)*(void**)&((SP::cCellUI*)gCellUI)->mProgressBar)->GetAtmosphereDensity();
    bool isTransition = gspCellGame->mState == 5;
    FUN_00e3c6f0(isTransition, 0);
    ((SP::cCellUI*)gCellUI)->mGlobalLayout->SetVisibility(false);
    ((cPanel*)SP::MissionUI())->FUN_00e19010();
    FUN_00e53660(2, true);
}

// @ 0x00e53a20
void FUN_00e53a20() {
    ShowSettingsWindow(SP::GetCurrentGameMode());
    cSPUILayout* layout = (cSPUILayout*)((C_007f54d0*)((SP::cCellUI*)gCellUI)->mpOptions)->Get();
    EA::UTFWin::IWindow* window = layout->FindWindowByID(0x43b72d0, true);
    EA::UTFWinControls::IWinButton* button =
        window ? (EA::UTFWinControls::IWinButton*)window->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
    button->SetButtonStateFlag(4, true);
}

// @ 0x00e53a80
void FUN_00e53a80() {
    cSPUILayout* layout = (cSPUILayout*)((C_007f54d0*)((SP::cCellUI*)gCellUI)->mpOptions)->Get();
    EA::UTFWin::IWindow* window = layout->FindWindowByID(0x43b72d0, true);
    EA::UTFWinControls::IWinButton* button =
        window ? (EA::UTFWinControls::IWinButton*)window->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
    button->SetButtonStateFlag(4, false);
}

// @ 0x00e53ad0
void FUN_00e53ad0() {
    if (FUN_00e00ac0_impl())
        FUN_00e53660(2, true);
    else
        FUN_00e53660(2, false);
}

// @ 0x00e53b00
void FUN_00e53b00(float v) {
    (*(EffectSink_s00e53b00**)(gspCellGfx + 0x161c4))->SetValue(v, 0);
    (*(EffectSink_s00e53b00**)(gspCellGfx + 0x161d0))->SetValue(v, 0);
}

// @ 0x00e53b40
void FUN_00e53b40() {
    uint32_t handle = gspCellGame->mInteractions.Alloc();
    cCellPool* pool = &gspCellGame->mInteractions;
    SP::cCellInteraction* record = (SP::cCellInteraction*)pool->At(handle);
    record->endTimer = 0.5f;
    record->durationTotal = 0.5f;
    record->type = (SP::eInteractionType)0x30;
    record->idCell1 = 0;
    record->idCell2 = 0;
    record->cell1Part = -1;
    record->cell2Part = -1;
    record->param1 = 0;
    record->param2 = 0;
    record->fparam1 = 0.0f;
    record->fparam2 = 0.0f;
    *(Vector3*)&record->vparam1 = gCellWorldCenter;
    *(Vector3*)&record->vparam2 = gCellWorldCenter;
    *(Quat*)&record->qparam1 = kQuatIdentity;
    record->pparam1 = 0;
    record->bparam1 = false;
    record->uparam1 = 0;
    record->contact = 0;
    record->contactFired = false;
    gspCellGame->mbField_51dc = true;
    FUN_00e569b0();
}

// @ 0x00e53c20
void FUN_00e53c20() {
    ((Sim*)SP::TribeRelationshipManager())->goStop();
    ((cCellUIView_s00e53c20*)gCellUI)->mbField_e4 = false;
    gspCellGame->mbField_51dc = false;
    if ((unsigned)((ConfigMgr*)SP::ConfigManager())->Query(0x4ea96cb) > 0)
        FUN_00e53b40();
}

// ---- cell UI messages and digestion (0x00e78e70 - 0x00e79460)
// Views of the cell game, its cells and their catalog entries, as these functions read them.
struct CellModeStore_s00e79320 { char pad00[0x7c]; int mEatMode; };   // +0x7c
struct CellGame_s00e79320 {
    char pad0000[0x40fc];
    int mAvatarCell;                        // +0x40fc
    char pad4100[0x411c - 0x4100];
    int mSelectedCell;                      // +0x411c
    char pad4120[0x5190 - 0x4120];
    CellModeStore_s00e79320* mModeStore;    // +0x5190
};
struct CellView_s00e78fc0 {
    int   mId;                              // +0x000
    char  pad004[0x4c - 4];
    Vector3f mPos;                 // +0x04c
    float mScale;                           // +0x058
    char  pad05c[0x80 - 0x5c];
    float mZOffset;                         // +0x080
    char  pad084[0xfc - 0x84];
    int   mKey;                             // +0x0fc
    char  pad100[0x108 - 0x100];
    int   mCatalogId;                       // +0x108
    char  pad10c[0x1f0 - 0x10c];
    float mTimer;                           // +0x1f0
    char  pad1f4[0x240 - 0x1f4];
    int   mEatCounter;                      // +0x240
    char  pad244[0x358 - 0x244];
    int   mLevel;                           // +0x358
    int   mGroup;                           // +0x35c
};
struct EaterCandidate_s00e79320 {           // a candidate eater record at +0xe0/+0x194/+0x248
    int   mId;                              // +0x000  -1 when the record is absent
    float mRange;                           // +0x004
    char  pad008[0x60 - 8];
    int   mState60;                         // +0x060
    char  pad064[0x6c - 0x64];
    int   mCounter6c;                       // +0x06c
    int   mLimit70;                         // +0x070
    float mField74;                         // +0x074
    int   mLootId78;                        // +0x078
    char  pad07c[0x9c - 0x7c];
    int   mKey9c;                           // +0x09c
    float mTimerA0;                         // +0x0a0
    char  pad0a4[0xb4 - 0xa4];
};
struct EaterInfo_s00e79320 {
    char  pad000[0xe0];
    EaterCandidate_s00e79320 mDefault;      // +0x0e0
    EaterCandidate_s00e79320 mMid;          // +0x194  eat mode 2
    EaterCandidate_s00e79320 mAlt;          // +0x248  eat mode 0
};
struct CatalogRef_s00e78fc0 : ObjHolder { void* mpNode; };     // a catalog reference on the stack
#define gCellGameView_s00e79320 ((CellGame_s00e79320*)gCellGame)
static __forceinline EaterCandidate_s00e79320* LevelRecord_s00e78fc0(EaterInfo_s00e79320* entry)
{
    return (EaterCandidate_s00e79320*)FUN_00e52910((int)entry);
}
static __forceinline CellView_s00e78fc0* CellFromPool_s00e78fc0(int id) { return (CellView_s00e78fc0*)((cCellPool*)(gCellGame + 0x1c))->GetSafe(id); }

void __cdecl FUN_00e538b0(bool);
void __cdecl SP_sOnButtonSaveClick(void);
void __cdecl FUN_00e53ad0(void);
void __cdecl FUN_00e53920(void);
void __cdecl SP_sOnQuitDesktopButtonClick(void);
void __cdecl FUN_00e501f0(void);
void __cdecl FUN_00e53a20(void);
void FUN_00e57260(int*, int, float);
char FUN_00e00ac0_impl();                                       // 0x00e00ac0
extern "C" void ShowContextSensitiveSporeGuide() throw(...);   // 0x00e02200
void __cdecl FUN_00e78e40(void);
void __cdecl FUN_00e53860(bool);

// @ 0x00e78e70
bool __stdcall FUN_00e78e70(int unused, int* msg)
{
    if (msg[2] == (int)0x287259f6) {
        switch (msg[3]) {
        case 0x447060c: FUN_00e538b0(1); return true;
        case 0x10f366e: SP_sOnButtonSaveClick(); return true;
        case 0x595e0a8:
        case 0x10ed852: FUN_00e53ad0(); return true;
        case (int)0xd305ca84: FUN_00e53920(); return true;
        case 0x10f366d: SP_sOnQuitDesktopButtonClick(); return true;
        case 0x2268ba4: FUN_00e501f0(); return true;
        case 0x43b72d0: FUN_00e53a20(); return true;
        case 0x447060a:
            if (!FUN_00e00ac0_impl())
                FUN_00e53660(2, true);
            ShowContextSensitiveSporeGuide();
            return true;
        case 0x44827b8: FUN_00e539c0(); return true;
        case 0x44827b9: FUN_00e78e40(); return true;
        case 0x44837c0: FUN_00e760f0(); return true;
        case 0x6244208: FUN_00e53860(1); return true;
        case 0x6455c5e: FUN_00e5daa0(); return true;
        // The zoom buttons, which SP_sUpdateZoomButtons polls instead. Retail compares only with 0x5cab570; 0x5cab571,
        // the other zoom button's id, is inferred.
        case 0x5cab570:
        case 0x5cab571:
        // Retail's compare tree holds one more id below 0x10ed852 that does nothing; its value is not
        // recoverable, so 0 (no window id) stands in for it.
        case 0:
            return false;
        }
    }
    return false;
}

static inline Vector3f Difference_s00e78fc0(const Vector3f& a, const Vector3f& b)
{
    Vector3f d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}
static __forceinline float LengthSquared_s00e78fc0(const Vector3f& v)
{
    float sum = v.z * v.z;
    sum += v.x * v.x;
    sum += v.y * v.y;
    return sum;
}

// @ 0x00e78fc0
__declspec(noinline) void SP::sUpdateAICaterpillar(int cellp, float dt)
{
    CellView_s00e78fc0* cell = (CellView_s00e78fc0*)cellp;
    CatalogRef_s00e78fc0 scratch;
    scratch.Init();
    EaterInfo_s00e79320* entry = (EaterInfo_s00e79320*)FUN_00e4cc40(cell->mCatalogId, &scratch);

    if (cell->mTimer > 0.0f) {
        cell->mTimer -= dt;
        if (cell->mTimer < 0.0f) {
            if (LevelRecord_s00e78fc0(entry)->mState60 != 0) {
                const int key = ((int (*)(int, int))SP::sLevelAdd)(cell->mLevel, LevelRecord_s00e78fc0(entry)->mKey9c);
                if (FUN_00e56f20(key)) {
                    ((int (*)(int, int, float, int, int, float, float, int, int, int))CreateCell)(
                        cell->mGroup, (int)&cell->mPos, cell->mZOffset, LevelRecord_s00e78fc0(entry)->mState60, key, 1.0f, 0.0f, 0, 0, 0);
                    sPlayStateEffect((cCell*)cell, (cCell*)cell, 3);
                    FUN_00e780a0(cell->mId, 0, 0.0f, 0);
                } else {
                    cell->mTimer = LevelRecord_s00e78fc0(entry)->mTimerA0;
                }
            } else {
                FUN_00e780a0(cell->mId, 1, dt, 0);
            }
        }
        scratch.Cleanup();
        return;
    }

    const CellView_s00e78fc0* target = CellFromPool_s00e78fc0(gCellGameView_s00e79320->mSelectedCell);
    if (target != 0) {
        const Vector3f away = Difference_s00e78fc0(target->mPos, cell->mPos);
        const float reach = LevelRecord_s00e78fc0(entry)->mRange;
        if (!(LengthSquared_s00e78fc0(away) > reach * reach) || LevelRecord_s00e78fc0(entry)->mState60 == 0) {
            sPlayStateEffect((cCell*)cell, (cCell*)cell, 4);
            cell->mTimer = LevelRecord_s00e78fc0(entry)->mTimerA0;
        }
    }
    scratch.Cleanup();
}

// @ 0x00e791a0  (the cells arrive in EAX and ESI)
static __declspec(noinline) void FUN_00e791a0(cCell* target, cCell* source, float dt)
{
    if (*(int*)source == gCellGameView_s00e79320->mSelectedCell)
        FUN_00e514c0(target);
    if (*(int*)((char*)target + 0x248) != 0 && *(int*)((char*)source + 0x248) != 0)
        FUN_00e780a0(*(int*)target, 1, dt, 0);
}

struct CellVector_s00e791f0 {
    float x, y, z;
    CellVector_s00e791f0() {}
    CellVector_s00e791f0(float a, float b, float c) : x(a), y(b), z(c) {}
    CellVector_s00e791f0 operator*(float s) const { return CellVector_s00e791f0(x * s, y * s, z * s); }
    CellVector_s00e791f0 operator+(const CellVector_s00e791f0& b) const { return CellVector_s00e791f0(x + b.x, y + b.y, z + b.z); }
    CellVector_s00e791f0(const CellVector_s00e791f0& o) : x(o.x), y(o.y), z(o.z) {}
    void operator=(const CellVector_s00e791f0& o) { x = o.x; y = o.y; z = o.z; }
};

// @ 0x00e791f0
__declspec(noinline) void SP::sDigestionOutput(int cellp, int loot, float dt)
{
    if (loot == 0)
        return;

    CellView_s00e78fc0* cell = (CellView_s00e78fc0*)cellp;
    CellVector_s00e791f0 dir;
    FUN_00e5eb20_f(&dir.x, cellp);
    const float scale = cell->mScale;
    CellVector_s00e791f0 pos;
    pos = (*(CellVector_s00e791f0*)&cell->mPos) + dir * scale;
    ::sDropLoot(cell->mCatalogId, &cell->mKey, cell->mGroup, &pos.x, scale * 0.25f, cell->mLevel, loot, dt, 0, 0);
}

// The level record for the cell game's eat mode; the default record stands in for an absent one.
static __forceinline EaterCandidate_s00e79320* SelectCandidate_s00e79320(EaterInfo_s00e79320* entry, int eatMode)
{
    EaterCandidate_s00e79320* candidate;
    switch (eatMode) {
    case 0:
        candidate = &entry->mAlt;
        break;
    case 1:
        return &entry->mDefault;
    case 2:
        candidate = &entry->mMid;
        break;
    default:
        return &entry->mDefault;
    }
    if (candidate->mId == -1)
        return &entry->mDefault;
    return candidate;
}

// The parts of a catalog entry and of the tuning record that FUN_00e4f9d0 reads.
struct CatalogShape_s00e4f9d0 {
    char  pad000[0xb4];
    int   mSizeClass;                       // +0x0b4
    char  pad0b8[4];
    int   mShapeClass;                      // +0x0bc
};
struct ShapeFactors_s00e4f9d0 {
    char  pad000[0x58];
    float mFactor58, mFactor5c, mFactor60, mFactor64;
};
// A catalog reference that is released at the end of its scope.
struct CatalogScope_s00e4f9d0 : CatalogRef_s00e78fc0 {
    CatalogScope_s00e4f9d0() { Init(); }
    ~CatalogScope_s00e4f9d0() { Cleanup(); }
};

// Same-file copy of 0x00e4f9d0, static so that the result arrives in xmm0 as in retail.
// @ 0x00e4f9d0
static __declspec(noinline) float FUN_00e4f9d0(int catalogId)
{
    CatalogScope_s00e4f9d0 entryScratch;
    const CatalogShape_s00e4f9d0* entry = (const CatalogShape_s00e4f9d0*)FUN_00e4cc40(catalogId, &entryScratch);
    CatalogScope_s00e4f9d0 factorScratch;
    const ShapeFactors_s00e4f9d0* factors = (const ShapeFactors_s00e4f9d0*)SP::GlobalsGet(&factorScratch);
    switch (entry->mShapeClass) {
    case 0:
        switch (entry->mSizeClass) {
        case 1: return factors->mFactor58;
        case 2: case 6: return factors->mFactor5c;
        case 3: case 5: case 7: return factors->mFactor60;
        case 4: return factors->mFactor64;
        default: return 1.0f;
        }
    case 1: return factors->mFactor60;
    case 2: return factors->mFactor64;
    case 3: return factors->mFactor5c;
    case 4: return factors->mFactor58;
    default: return 1.0f;
    }
}

struct CellGrowth_s00e57170 {
    char pad000[0xb4];
    float mGrowth;                          // +0x0b4
    float mGrowthArea;                      // +0x0b8
    float mGrowthAreaInverse;               // +0x0bc
    char pad0c0[0x108 - 0xc0];
    int mCatalogId;                         // +0x108
};
struct CellGameSize_s00e57170 {
    char pad0000[0x514c];
    float mLevelSize;                       // +0x514c
    float mBaseSize;                        // +0x5150
};

// Same-file copy of 0x00e57170, static so that the cell id arrives in EAX as in retail.
// Starts the cell's growth to a new scale.
static __declspec(noinline) void FUN_00e57170(int cellId, float scale)
{
    CellGrowth_s00e57170* cell = (CellGrowth_s00e57170*)((cCellPool*)(gCellGame + 0x1c))->GetSafe(cellId);
    cell->mGrowth = ((float)sqrt((double)3.0f) / (((CellGameSize_s00e57170*)gCellGame)->mLevelSize / ((CellGameSize_s00e57170*)gCellGame)->mBaseSize)) * scale;
    const float factor = FUN_00e4f9d0(cell->mCatalogId);
    const float area = (cell->mGrowth * cell->mGrowth) * factor;
    cell->mGrowthArea = area;
    cell->mGrowthAreaInverse = 1.0f / area;
}

extern float g_1483c20;                     // 0x01483c20  eater scale (cube root of ten)

// @ 0x00e79320
__declspec(noinline) void SP::sOnEatEater(void* cellp, int eater, float dt)
{
    CellView_s00e78fc0* cell = (CellView_s00e78fc0*)cellp;
    CatalogRef_s00e78fc0 scratch;
    scratch.Init();
    EaterInfo_s00e79320* entry = (EaterInfo_s00e79320*)FUN_00e4cc40(cell->mCatalogId, &scratch);

    const int eaten = ++cell->mEatCounter;
    const int eatMode = gCellGameView_s00e79320->mModeStore->mEatMode;

    if (SelectCandidate_s00e79320(entry, eatMode)->mCounter6c > 0 && LevelRecord_s00e78fc0(entry)->mCounter6c == eaten) {
        FUN_00e57170(cell->mId, cell->mScale * g_1483c20);
        cell->mEatCounter = 0;
    } else if (SelectCandidate_s00e79320(entry, eatMode)->mLimit70 <= eaten) {
        if (LevelRecord_s00e78fc0(entry)->mField74 > 0.0f)
            FUN_00e57260((int*)cell, eater, LevelRecord_s00e78fc0(entry)->mField74);
        else
            SP::sDigestionOutput((int)cell, LevelRecord_s00e78fc0(entry)->mLootId78, dt);
        cell->mEatCounter = 0;
    }
    scratch.Cleanup();
}

struct CellBody_s00e79460 {                 // one cell of the cell game's pool
    int       mId;                          // +0x000
    char      pad004[0x48];
    cSPVector3 mPosition;                   // +0x04c
    float     mRadius;                      // +0x058
    char      pad05c[0x24];
    float     mDepth;                       // +0x080
    char      pad084[0x78];
    int       mActive;                      // +0x0fc
    char      pad100[0x25c];
    int       mLayer;                       // +0x35c
};
struct CellBodyGame_s00e79460 {
    char pad0000[0x40fc];
    int  mLayer;                            // +0x40fc
    char pad4100[0x411c - 0x4100];
    int  mHidden;                           // +0x411c
    char pad4120[0x51d4 - 0x4120];
    int  mPlayer;                           // +0x51d4
};
extern const float g_13f94f4;               // 1.7
extern "C" char g_16b3cb8[];
uint32_t BoxDistSq(const float* p, float radius, const float* box);   // 0x00743fb0

// @ 0x00e5ca60  is the point inside the cell game's bounds?
bool __stdcall FUN_00e5ca60(float* p)
{
    float x = p[0], y = p[1];
    return x >= gCellGameExtents.min.x && x <= gCellGameExtents.max.x &&
           y >= gCellGameExtents.min.y && y <= gCellGameExtents.max.y &&
           gCellGameExtents.min.z <= 0.0f && 0.0f <= gCellGameExtents.max.z;
}

// @ 0x00e5cac0
// 5-byte `this`-return accessor (`mov eax,ecx; ret 4`): the object arrives in ecx and one stack argument
// is popped; the two extra __fastcall parameters are ignored.
void* __fastcall FUN_00e5cac0(void* self, int, int)
{
    return self;
}

struct CellPoint_s00e5cde0 { float x, y, z; };

// @ 0x00e5cde0  is the cell on screen?
static __declspec(noinline) unsigned char FUN_00e5cde0(CellBody_s00e79460* body)
{
    if (((CellBodyGame_s00e79460*)gCellGame)->mPlayer == body->mId) return false;
    if (body->mId == ((CellBodyGame_s00e79460*)gCellGame)->mHidden) return false;
    CellPoint_s00e5cde0 center = *(const CellPoint_s00e5cde0*)&body->mPosition;   // retail copies it as three dwords
    const float radius = body->mRadius * g_13f94f4;
    if (body->mLayer == ((CellBodyGame_s00e79460*)gCellGame)->mLayer)
        return !((bool (*)(const float*, float, const void*))BoxDistSq)(&center.x, radius, &gCellGameExtents);
    center.z = body->mDepth;
    return (((unsigned char)((VertexCtx*)g_16b3cb8)->TestClip2(&center.x, radius)) & 0x40) != 0;
}

// @ 0x00e79460
static __declspec(noinline) void FUN_00e79460(int center, int pool, float radius, int exclude)
{
    int ids[512];
    const int n = ((int (*)(int, int, float, int*, int, int))&::collectSphereBFS)(pool, center, radius, ids, 0x200, 0);
    for (int i = 0; i < n; ++i) {
        CellBody_s00e79460* cell = (CellBody_s00e79460*)((cCellPool*)(gCellGame + 0x1c))->Get(ids[i]);
        if (cell->mId != exclude && cell->mActive != 0 && FUN_00e5cde0(cell))
            FUN_00e780a0(cell->mId, 0, 0.0f, 0);
    }
}

// The pooled cell has a flag byte at 0x110 that SP/cSPCell.h does not list.
struct CellFlag_s00e76660 {
    char pad00[0x110];
    bool mbFromAvatar;
};

// Spawns a new cell from `cell` at `position` and starts interaction 26 on it, lasting 3, 5 or 7 by `duration`.
// @ 0x00e76660
void FUN_00e76660(int* cellArg, int duration, void* position)
{
    SP::cSPCell* cell = (SP::cSPCell*)cellArg;
    int data = FUN_00e4cce0(3);
    int otherData = FUN_00e4cce0(4);
    int cellId = cell->id;
    CellGame* game = gspCellGame;
    _ReadWriteBarrier();
    if (cellId != game->mAvatarCellIndex) {
        _ReadWriteBarrier();
        data = otherData;
    }

    int levelValue = *LevelEntry(game->mpSerializableData->mLevel);
    int made = FUN_00e76480(data, cell->mSphereTreeHandle, levelValue, (int)position, (int)&gCellWorldCenter,
                            (int)&kQuatIdentity, 0.0f, 0.0f, 0.0f, 0.75f, -5);
    cObjectPool* cells = &gspCellGame->mCells;
    CellFlag_s00e76660* madeFlags = (CellFlag_s00e76660*)cells->At(made);
    if (cell->id == gspCellGame->mAvatarCellIndex)
        madeFlags->mbFromAvatar = true;

    float seconds = 0.0f;
    switch (duration) {
    case 1: seconds = 3.0f; break;
    case 2: seconds = 5.0f; break;
    case 3: seconds = 7.0f; break;
    }

    cObjectPool* interactions = &gspCellGame->mInteractions;
    int handle = interactions->Alloc();
    interactions = &gspCellGame->mInteractions;
    SP::cCellInteraction* interaction = (SP::cCellInteraction*)interactions->At(handle);
    interaction->endTimer = seconds;
    interaction->durationTotal = seconds;
    interaction->type = (SP::eInteractionType)26;
    interaction->idCell1 = made;
    interaction->idCell2 = 0;
    interaction->cell1Part = -1;
    interaction->cell2Part = -1;
    interaction->param1 = 0;
    interaction->param2 = 0;
    interaction->fparam1 = 0.0f;
    interaction->fparam2 = 0.0f;
    interaction->vparam1 = *(const cSPVector3*)&gCellWorldCenter;
    interaction->vparam2 = *(const cSPVector3*)&gCellWorldCenter;
    interaction->qparam1 = *(const cSPQuaternion*)&kQuatIdentity;
    interaction->pparam1 = 0;
    interaction->bparam1 = false;
    interaction->uparam1 = 0;
    interaction->contact = 0;
    interaction->contactFired = false;

    cells = &gspCellGame->mCells;
    SP::cSPCell* madeCell = (SP::cSPCell*)cells->Get(made);
    if (madeCell && madeCell->mTessilation) {
        float alpha = FUN_00e58b60(0.0f, seconds);
        madeCell->mAlpha = alpha;
        madeCell->mDesiredAlpha = alpha;
    }
}

// ---- cell helpers by handle (0x00e5ed20 - 0x00e5f590) ----
namespace SP {
struct cSPCell;
void sCellSetOrientation(cSPCell& cell, const cSPQuaternion& orient);   // 0x00e5e850
}

// Vector helpers of the two functions below. Retail loads all three components before the root: NormalizedSafe and
// Difference take a copy.
__forceinline float Length_s00e5ed50(cSPVector3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline cSPVector3 Scaled_s00e5ed50(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
__forceinline cSPVector3 Normalized_s00e5ed50(const cSPVector3& v) { return Scaled_s00e5ed50(v, 1.0f / Length_s00e5ed50(v)); }
__forceinline cSPVector3 Negated_s00e5ed50(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
__forceinline cSPVector3 Sum_s00e5ed50(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline cSPVector3 Difference_s00e5ed50(cSPVector3 a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// @ 0x00e5ed50
// Turns the cell from the direction `orient` faces toward `from`.
namespace SP {
bool sCellOrientToward(int handle, const cSPVector3& from, const cSPQuaternion& orient, float num, float den)
{
    cCell* cell = (cCell*)gspCellGame->mCellPool.GetSafe(handle);
    if (!cell)
        return false;
    cell->mFlag178 = 1;
    switch (cell->mState0) {
    case 0x28:
        if (cell->mHandle != gspCellGame->mAvatarCellIndex)
            break;
    case 0x00:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x30:
        cell->mState0 = 0x2f;
    }
    cSPVector3 direction = Negated_s00e5ed50((const cSPVector3&)mig59acb0::port59aed0::Rotate(
        (const ::cVec3&)cSPVector3(-gCellAxisY[0], -gCellAxisY[1], -gCellAxisY[2]), (const ::cQuat&)orient));
    direction = Sum_s00e5ed50(from, Scaled_s00e5ed50(Difference_s00e5ed50(direction, from), 1.0f - num / den));
    float quat[4];   // cSPQuaternion, left unconstructed: its header's default constructor is out of line
    QuaternionFromFacingAndUp_0069b600(quat, (const float*)&Negated_s00e5ed50(Normalized_s00e5ed50(direction)),
                                       gCellAxisZ);
    sCellSetOrientation(*(cSPCell*)cell, *(const cSPQuaternion*)quat);
    return true;
}
}

// @ 0x00e5ef40
namespace SP {
float sCellRayAngle(cCell* cell)
{
    float dir[3];
    FUN_00e5eb20_f(dir, (int)cell);
    ::cVec3 axis;
    axis.x = -gCellAxisY[0];
    axis.y = -gCellAxisY[1];
    axis.z = -gCellAxisY[2];
    // Retail reads the result through the returned pointer: call Rotate by its real return convention.
    typedef ::cVec3* (__cdecl *RotateFn)(::cVec3* out, const ::cVec3* v, const ::cQuat* q);
    ::cVec3 result;
    const ::cVec3* rotated = ((RotateFn)&mig59acb0::port59aed0::Rotate)(&result, &axis, (const ::cQuat*)&cell->mDesiredOrientation);
    axis.x = rotated->x;
    axis.y = rotated->y;
    axis.z = rotated->z;
    float d = AngleBetweenNormalizedVectors(*(const Vector3*)dir, *(const Vector3*)&axis, *(const Vector3*)gCellAxisZ);
    if (d >= gAngleUnit)
        d -= gCellTwoPi;
    return d;
}
}

__forceinline float Length_s00e5f010(const cSPVector3& v)
{
    float square = v.x * v.x;
    square += v.z * v.z;
    square += v.y * v.y;
    return sqrtf(square);
}
__forceinline cSPVector3 NormalizedSafe_s00e5f010(cSPVector3 v)
{
    cSPVector3 direction;
    SP::normalized_safe(&direction, &v);
    return direction;
}

// @ 0x00e5f010
// Brings a cell that is farther than `distance` from the target back to that distance, unless `keep` is set.
namespace SP {
void sCellPullToward(int handle, int target, float distance, bool keep)
{
    cCell* cell = (cCell*)gspCellGame->mCellPool.GetSafe(handle);
    cCell* center = (cCell*)gspCellGame->mCellPool.GetSafe(target);
    if (center && cell) {
        cSPVector3 step;
        step.x = 0.0f;
        step.y = 0.0f;
        step.z = 0.0f;
        cSPVector3 offset;
        const float x = center->mPosition.x;
        offset.x = cell->mPosition.x - x;
        const float y = center->mPosition.y;
        offset.y = cell->mPosition.y - y;
        const float z = center->mPosition.z;
        offset.z = cell->mPosition.z - z;
        if (!keep && Length_s00e5f010(offset) > distance) {
            {
                const cSPVector3 direction = NormalizedSafe_s00e5f010(offset);
                step.x = direction.x * distance;
                step.y = direction.y * distance;
                step.z = direction.z * distance;
            }
            step.x += x;
            step.y += y;
            step.z += z;
            sCellSetPosition(*(cSPCell*)cell, cSPVector3(step));
        }
    }
}
}

inline cSPVector3 NormalizedSafe_s00e5f160(cSPVector3 v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
inline cSPVector3 Offset_s00e5f160(const cSPVector3& from, const cSPVector3& to)
{
    return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z);
}
inline rw::math::fpu::Vector3Template<float, 0> Moved_s00e5f160(const cSPVector3& position, const cSPVector3& step)
{
    rw::math::fpu::Vector3Template<float, 0> moved;
    moved.x = position.x + step.x;
    moved.y = position.y + step.y;
    moved.z = position.z + step.z;
    return moved;
}
// The cell of a handle, or null when the handle is stale.
inline cCell* CellOf_s00e5f160(int handle) { return (cCell*)gspCellGame->mCellPool.GetSafe(handle); }

// @ 0x00e5f160
namespace SP {
bool sCellSetTargetAndCamera(int handleA, int handleB, cCellInteraction* params, float speed)
{
    cCell* a = CellOf_s00e5f160(handleA);
    if (!a) {
        if (params->endTimer > 8.0f)
            params->endTimer = 8.0f;
    }
    cCell* b = CellOf_s00e5f160(handleB);
    cCell* cam = CellOf_s00e5f160(gspCellGame->mCameraCell);
    if (cam) {
        gspCellState_s00e7_77a0->mFieldE0 = gspCellGame->mCameraCell;
        gspCellState_s00e7_77a0->mFieldF4 = 5.0f;
        gspCellState_s00e7_77a0->mField80 = 10.0f;
        if (b) {
            const cSPVector3& position = (const cSPVector3&)b->mPosition;
            cSPVector3 direction = Offset_s00e5f160((const cSPVector3&)cam->mPosition, position);
            direction = NormalizedSafe_s00e5f160(direction);
            const cSPVector3 target = Sum_s00e5ed50(position, Scaled_s00e5ed50(direction, 10.0f));
            b->mDestination.x = target.x;
            b->mDestination.y = target.y;
            b->mDestination.z = target.z;
            const cSPVector3 moved = Moved_s00e5f160(position, Scaled_s00e5ed50(Scaled_s00e5ed50(direction, 2.0f), speed));
            sCellSetPosition(*(cSPCell*)b, moved);
        }
    }
    cCell* player = CellOf_s00e5f160(gspCellGame->mAvatarCellIndex);
    if (player) {
        player->mEatenCell = handleA;
        player->mFlag178 = 1;
        player->mFlag17c = 1;
        player->mFlag17b = 1;
        player->mFlag16c = 1;
        player->mFlag4 = 1;
    }
    return true;
}
}

void SP_LoadAdvectMap(void* key, void* out);                // 0x00e4cc50
namespace SP { void PreloadAdvectMap(int key); }            // 0x00e4ced0
// Drops the held map and hands out the slot for the loader to fill (AutoRefCount::AsPPTypeParam).
static inline SP::cCellBinary** ReleaseForLoad_s00e5f360(SP::cCellBinary*& map)
{
    if (map) {
        SP::cCellBinary* const temp = map;
        map = 0;
        temp->Release();
    }
    return &map;
}

// @ 0x00e5f360
namespace SP {
void sRecalcAdvectMap()
{
    int level;
    float strength, variance, period;
    const int want = FUN_00e58ef0(&level, &strength, &variance, &period);
    const int cur = FUN_00e58e30();
    if (want) {
        ((cCellGame*)gCellGame)->advectMapTilingFactor = kLevelSize[level] / gspCellGame->mCellSize;
        ((cCellGame*)gCellGame)->advectMapStrengthBase = strength * 2.0f;
        ((cCellGame*)gCellGame)->advectMapStrengthVariance = variance * 2.0f;
        ((cCellGame*)gCellGame)->advectMapStrengthPeriod = period;
        ((cCellGame*)gCellGame)->advectMapStrengthOscilationTimer = 0.0f;
        cCellBinary* map = ((cCellGame*)gCellGame)->advectMap.mpObject;
        if (map == 0 || map->mKey.mInstance != (unsigned)want)
            SP_LoadAdvectMap((void*)want, ReleaseForLoad_s00e5f360(((cCellGame*)gCellGame)->advectMap.mpObject));
    }
    if (want != cur)
        PreloadAdvectMap(cur);
}
}

// @ 0x00e5f590
namespace SP {
bool sCellIsBehind(cCell* cell, const float* point)
{
    float dir[3];
    FUN_00e5eb20_f(dir, (int)cell);
    float d[3];
    d[0] = point[0] - cell->mPosition.x;
    d[1] = point[1] - cell->mPosition.y;
    d[2] = point[2] - cell->mPosition.z;
    float dot = dir[0] * d[0];
    dot += dir[1] * d[1];
    dot += dir[2] * d[2];
    if (0.0f > dot)
        return true;
    return false;
}
}

#include "SP/cIConfigManager.h"
// The tutorial-hint fields of the cell game, which SP::cCellGame does not declare where retail reads them.
struct cHintLevel_s00e52cd0 {
    char pad00[0x1c];
    int  mnLevel;                        // +0x1c: level the hint sequence has grown to
    char pad20[0x30 - 0x20];
    int  mnLevelEnd;                     // +0x30
    char pad34[0x69 - 0x34];
    bool mbActive;                       // +0x69
};
struct cCellGameHints_s00e52cd0 {
    char pad0000[0x5190];
    cHintLevel_s00e52cd0* mpHints;       // +0x5190
    char pad5194[0x51cc - 0x5194];
    float mfHintElapsed;                 // +0x51cc: time since the last hint
    float mfHintDelay;                   // +0x51d0
    int   mnHintId;                      // +0x51d4: pool handle of the pending hint
};
bool FUN_00e52c70();                     // 0x00e52c70: has the level-grown hint sequence run out?
extern const float g_1485378;            // 0x01485378: seconds a hint may stay pending

// @ 0x00e52cd0
bool IsTutorialHintDue()
{
    cCellGameHints_s00e52cd0* const game = (cCellGameHints_s00e52cd0*)gCellGame;
    if (!(game->mpHints->mnLevel == 1000 ||
        SP::ConfigManager()->GetOption(0x04ea96cb) <= 0 ||
        ((cCellGameHints_s00e52cd0*)gCellGame)->mfHintElapsed > g_1485378 ||
        !((cCellGameHints_s00e52cd0*)gCellGame)->mpHints->mbActive ||
        FUN_00e51430(((cCellGameHints_s00e52cd0*)gCellGame)->mpHints->mnLevel) - ((cCellGameHints_s00e52cd0*)gCellGame)->mpHints->mnLevelEnd < 15 ||
        FUN_00e52c70() ||
        ((SP::cCellUI*)gCellUI)->mbRetail938)) {
        cObjectPool& cells = *(cObjectPool*)((SP::cCellGame*)gCellGame)->mCells;
        if (cells.Get(((cCellGameHints_s00e52cd0*)gCellGame)->mnHintId) == 0)
            return true;
    }
    return false;
}

// ---- cell missions: completing one, and setting up the collectable items for the new state ----
extern char g_15a8434[];                                      // 0x015a8434
void FUN_00e50450(int* key, void* value);                     // 0x00e50450
namespace SP {
    unsigned __int64 MakeItemId(unsigned int group, unsigned int instance);   // 0x00593980
    class COps { public: void AddStaticItemInfo(int, int, int, int, int, int, int, int, int); };   // 0x00598db0
    class cSpaceInventory { public: bool FUN_00599440(int a, int b, int c); };                     // 0x00599440
    void* MissionUI();                                        // 0x00b3d3f0
    struct cEditorWorld;
    void FUN_00e83430(cEditorWorld* world);                   // 0x00e83430
    void FUN_00e82d10(uint32_t achievementId);                // 0x00e82d10
}

// @ 0x00e4fac0  (self arrives in edi)
static void FUN_00e4fac0(char* self, int* table)
{
    SP::cCollectableItems* items = (SP::cCollectableItems*)self;
    ((SP::cCollectableItems_s00d0_e170*)items)->FUN_00597a20();
    ((SP::cSpaceInventory*)items)->FUN_00599440(0, 0, (int)gVerbBaseA);
    self[0xc] = 0;
    int* p = (int*)&g_1483e9c;
    do {
        int kind = p[-1];
        typedef void (SP::COps::*AddInfo)(int, int, int, int, int, int, int, float, int);
        (((SP::COps*)items)->*reinterpret_cast<AddInfo>(&SP::COps::AddStaticItemInfo))(p[0], 0, 0, 0, 0, 0, 0, 0.0f, 0);
        int v = table[kind];
        if (v == 1) items->UnlockItem(SP::MakeItemId((unsigned int)gVerbBaseA, p[0]), 0);
        else if (v == 0) items->ResetItem(SP::MakeItemId((unsigned int)gVerbBaseA, p[0]));
        p += 2;
    } while ((int)p < (int)&g_1483efc);
    items->ClearNewFlags();
    p = (int*)&g_1483e9c;
    do {
        if (table[p[-1]] == 2) items->UnlockItem(SP::MakeItemId((unsigned int)gVerbBaseA, p[0]), 0);
        p += 2;
    } while ((int)p < (int)&g_1483efc);
}

static inline const int& Smaller_s00e5d7b0(const int& a, const int& b) { return b < a ? b : a; }

static inline int MissionKeyOfSlot(int slot)
{
    for (int i = 0; i < 12; ++i)
        if (g_1483e98[i].mId == slot) return g_1483e98[i].mInstance;
    return 0;
}

// A mission is complete: advance the level's progress, mark the slot and refresh the cards.
// @ 0x00e5d7b0
void FUN_00e5d7b0(int slot)
{
    if (!gspCellGame->mpSerializableData->mField69) {
        gspCellGame->mMissionTimer51d0 = 16.0f;
        gspCellGame->mMissionTimer51cc = 8.0f;
        int tutorialMethod;
        {
            cHandleRef g;
            tutorialMethod = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&g))->tutorialMethod;
        }
        if (tutorialMethod == 1) {
            FUN_00e53660(2, true);
            gCellUI[0x938] = 1;
            FUN_00e50450((int*)EA::Hash::FNV1_String8("Callout_CLG_Mate", 0x811c9dc5, 1), g_15a8434);
        }
    }

    if (gspCellGame->mpSerializableData->mProgress.state != 1) {
        cCellSerializableData* data = gspCellGame->mpSerializableData;
        data->mProgress.state = 1;
        data->mProgress.count = 0;
        data->mProgress.field98 = 0;
        data->mProgress.timer = 0.0f;
    }

    if (gspCellGame->mpSerializableData->mProgress.state == 1) {
        int& count = gspCellGame->mpSerializableData->mProgress.count;
        const int last = 6;
        if (count != 6) {
            ++count;
            count = Smaller_s00e5d7b0(count, last);
            if (count == 6) {
                FUN_00e82690(0xc1fa4704, 1.0f);
                FUN_00e82620((int)"ui_mission_complete", 0);
                gspCellGame->mpSerializableData->mProgress.state = 3;
                gspCellGame->mpSerializableData->mProgress.timer = 5.0f;
            }
        }
    }

    gspCellGame->mpSerializableData->mField69 = true;
    gspCellGame->mpSerializableData->mField68 = true;
    gspCellGame->mpSerializableData->mSlotStates[slot] = 2;

    int key = MissionKeyOfSlot(slot);
    SP::FUN_00e83430((SP::cEditorWorld*)key);
    PanelAreaKey area = { key, 0x00b1b104, (uint32_t)gVerbBaseA };
    ((SP::cUIMissionCardPanel*)SP::Timeline())->SetPanelArea(area);
    FUN_00e51580(slot);
    if (FUN_00e530e0() <= 0)
        SP::FUN_00e82d10(0x83932384);

    FUN_00e4fac0(gspCellGame->mpCollectibles, gspCellGame->mpSerializableData->mSlotStates);
    ((cPanel*)SP::MissionUI())->FUN_00e19350(-0xf, key);

    if (SP::Timeline())
        ((cUIMissionCardPanel_s00e1_7c10*)SP::Timeline())->Refresh();
}

// Sets the collectable items up again from the saved slot states and returns them.
// @ 0x00e5c4f0
int __stdcall FUN_00e5c4f0()
{
    FUN_00e4fac0(gspCellGame->mpCollectibles, gspCellGame->mpSerializableData->mSlotStates);
    return (int)gspCellGame->mpCollectibles;
}

static inline void sAccumulateNode(rw::math::fpu::Vector3Template<float, 0>& sum, const rw::math::fpu::Vector3Template<float, 0>& v)
{
    float x = sum.x + v.x, y = sum.y + v.y, z = sum.z + v.z;
    sum.x = x;
    sum.y = y;
    sum.z = z;
}

// The average position and velocity of a soft cell's fluid particles ("nodes").
// @ 0x00e553a0
static __declspec(noinline) void sAverageNodes(Vector3& position, Vector3& velocity, int numNodes, const SP::FluidIndex* nodes)
{
    position = gCellWorldCenter;
    velocity = gCellWorldCenter;
    for (int i = 0; i < numNodes; ++i) {
        const SP::FluidIndex node = nodes[i];
        sAccumulateNode(position, ((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles)->position[node]);
        sAccumulateNode(velocity, ((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles)->velocity[node]);
    }
    const float scale = 1.0f / (float)numNodes;
    position.x *= scale; position.y *= scale; position.z *= scale;
    velocity.x *= scale; velocity.y *= scale; velocity.z *= scale;
}

static __forceinline int sNumNodes(const cCell* c) { return c->mAnimCount; }

void treeRemove(EffTree* tree, struct EffRec* rec, const float* center, float radius);   // 0x00e87040

// Moves a cell by one frame: a soft cell follows its fluid particles, a rigid one relaxes towards the water's velocity.
// @ 0x00e7c080
void SP_sUpdateCellPosition(cCell* p, SP::cSPCellData* def, float dt)
{
    struct CellPlacement {
        short mFlags;
        short mModCount;
        Vector3f mOffset;
        void SetOffset(const Vector3f& v) { mOffset = v; mFlags |= 4; mModCount++; }
    };
    p->mPrevPosition = p->mPosition;
    Vector3f position(p->mPrevPosition.x, p->mPrevPosition.y, p->mPrevPosition.z);

    if (p->mPoolHandle != 0 && p->mAnimCount > 1) {
        p->mGoalVelocity.z = 0.0f;
        const Vector3f push = p->mGoalVelocity * dt;
        for (int i = 0; i < p->mAnimCount; i++) {
            Vector3& node = ((SP::cSPFluidParticles*)gspCellGame->mpFluidParticles)->velocity[p->mNodes[i]];
            node.x += push.x; node.y += push.y; node.z += push.z;
        }
        Vector3f center;
        struct NodeArgs { const SP::FluidIndex* mpNodes; const cCell* mpCell; Vector3* mpVelocity; int mCount; };
        NodeArgs args;
        args.mpCell = (const cCell*)gspCellGame->mCellPool.Get(p->mHandle);
        args.mpVelocity = (Vector3*)&p->mVelocity;
        args.mpNodes = p->mNodes;
        if (def) {
            args.mCount = args.mpCell->mAnimCount;
            sAverageNodes((Vector3&)center, *args.mpVelocity, args.mCount, args.mpNodes);
        } else
            sAverageNodes((Vector3&)center, *args.mpVelocity, args.mpCell->mAnimCount, args.mpNodes);
        p->mVelocity.z = 0.0f;
        center.z = 0.0f;
        ((CellPlacement*)&p->mFlags)->SetOffset(center);
    } else if (def->cellType != 0) {
        position.z = 0.0f;
        p->mVelocity.z = 0.0f;
        p->mGoalVelocity.z = 0.0f;
        if (p->mPoolHandle != 0) {
            Vector3f flow;
            SP_FluidParticlesSampleVelocity(&flow.x, gspCellGame->mpFluidParticles, &p->mPosition.x);
            int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0;
            const float blend = 1.0f - (float)exp(-(double)dt);
            flow.z = 0.0f;
            const Vector3f velocity = (const Vector3f&)p->mVelocity + (flow - (const Vector3f&)p->mVelocity) * blend;
            p->mVelocity.x = velocity.x;
            p->mVelocity.y = velocity.y;
            p->mVelocity.z = velocity.z;
        }
        cSPVector3 push(p->mGoalVelocity.x * dt, p->mGoalVelocity.y * dt, p->mGoalVelocity.z * dt);
        Vector3& sum = (Vector3&)p->mVelocity;
        const float sumX = sum.x + push.x;
        sum.y = sum.y + push.y;
        sum.z = sum.z + push.z;
        _ReadWriteBarrier();
        sum.x = sumX;
        cSPVector3 step(p->mVelocity.x * dt, p->mVelocity.y * dt, p->mVelocity.z * dt);
        sAccumulateNode((Vector3&)position, step);
        ((CellPlacement*)&p->mFlags)->SetOffset(position);
    }

    Vector3f center;
    float radius;
    FUN_00e6d790(p, &center, &radius);
    treeRemove((EffTree*)p->mEffectGroup, (EffRec*)p->mEffect, &center.x, radius);
    if (SP::sCellIsOutOfRange(p) && p->mbAlwaysKeep == 0 && p->mHandle != gspCellGame->mPendingCell)
        FUN_00e780a0(p->mHandle, 0, dt, 0);
}
