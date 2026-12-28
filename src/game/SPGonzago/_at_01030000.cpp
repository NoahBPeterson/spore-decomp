// src/game/SPGonzago/_at_01030000.cpp -- migrated from slice(s) s010377f0, s01033de0, s01030b10 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01030000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_15b7844[];
extern "C" char g_15b79b8[];
float gLastAnimationPosition[3] = {0.0f, 0.0f, 0.0f};

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"

// unnamed retail callees and globals (address in the comment)
#include <math.h>
#include "SP/cSPCreatureBase.h"
#include "SP/cViewer.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include "EA/Variant.h"
#include "SP/cSolarSystem.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTradeRouteData.h"
#include "SP/cVarListSerializer.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/PropertyHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPSimulatorSpaceGame.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    float FUN_00c70a20();  // 0x00c70a20
};
struct S_00c8b770 {  // defined in SPGonzago/SmallFunctions.cpp
    int Get();  // 0x00c8b770
};
struct Owner;
struct Src;
void FUN_00ad48b0(Owner*, Src*);  // 0x00ad48b0
struct cSPPlayerInventory;
namespace SP { class cTerrainSphere; }
struct cEmpire_s00c3_0cb0 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00c30cb0();  // 0x00c30cb0
};
namespace SP { void* TerrainEditor(); }  // 0x00f48a70
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
struct cSolarSystem_s00c8_6aa0 {  // defined in SPGonzago/SPSolarSystem.cpp
    void ActivateGraphics(bool);  // 0x00c86c70
};
void operator delete[](void*);  // 0x00f47380
struct SimPlanet {  // defined in SPGonzago/SPPlanet.cpp
    int GetPlanetType() const;  // 0x00c70880
};
namespace SP { unsigned int GetTerraformPlanetType(float); }  // 0x00fc1fd0

// ---- items of slice s01030b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Inventory;
struct Sim { };             // 0x00a1ad60
template <class T> struct AutoRefCount {
    T* mpObject;                                            // +0x00
    T** AsPropertyParam()
    {
        T* p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
template <class T> struct SPVector {
    T* mpBegin;                                             // +0x00
    T* mpEnd;                                               // +0x04
    T* mpCapacity;                                          // +0x08
    void reserve(unsigned n);                               // 0x004e0880
};
struct EconomyTuning {
    char pad00[8];                                          // +0x00
    AutoRefCount<SP::cPropertyList> mProperties;            // +0x08
    SPVector<unsigned> mValues;                             // +0x0c
    void Init();                                            // 0x01030b10
    int  ComputeAmount(float amount, float* out);           // 0x01030b70
};
struct PropertyObject;
struct InvSub {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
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
    virtual float GetValue();                              // +0x58
};
struct Inventory {
    char pad00[0x508];
    InvSub mSub;                                            // +0x508
    char pad50c[0x540 - 0x50c];
    float mField540;                                        // +0x540
};
struct SpaceObject {
    char pad00[0x508];
    InvSub mSub;                                            // +0x508
    char pad50c[0x540 - 0x50c];
    float mField540;                                        // +0x540
    char pad544[0x714 - 0x544];
    int mType714;                                           // +0x714
};
struct NounVector {
    void* mpUnused;                                         // +0x00
    SpaceObject** mpBegin;                                  // +0x04
    SpaceObject** mpEnd;                                    // +0x08
};
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector(void);
extern "C" bool Fn_00d3d420(PropertyObject* object) throw(...);
extern "C" bool FUN_00b1e500(PropertyObject* object) throw(...);
typedef bool (*NounFilter)(PropertyObject*);
struct TerrainSphere {
    bool Check();                                           // 0x00c75650
};
struct GameNounManager {
    NounVector* GetGameDataVector(NounFilter f1, NounFilter f2, NounFilter f3,
                                  NounFilter f4, unsigned id);     // 0x00b21340
    TerrainSphere* GetCurrentTerrainSphere();               // 0x00f67d90
};
extern "C" int   f0102f820(float value) throw(...);                             // 0x0102f820
struct cEmpireS {
};
inline int RoundUp(float value)
{
    int truncated = (int)value;
    return ((float)truncated < value) ? truncated + 1 : truncated;
}
// ---- items of slice s01030b10 end

// ---- items of slice s01033de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
#define G_STR_15B79B8    ((void*)g_15b79b8)
#define G_STR_15B7844    ((void*)g_15b7844)
#define G_VT_ITRACERBASE ((uint32_t)g_13eb938)
namespace SP { void* GetActivePlanet(); }                                                        // 0x01021260
void* GetUniverseContext();                                                  // 0x01021080
struct Curve_s01042450;
float FUN_01043150(const Curve_s01042450* curve, float value);                                  // 0x01043150
struct Iface {                                  // reference-counted interface (+0x00 vtable)
    PV(0)
    virtual void pv1();                         // +0x04  Release
    virtual void pv2(int value);                // +0x08
    virtual void pv3(int value);                // +0x0c
    virtual bool pv4();                         // +0x10
};
struct AppView {                                // SP::App()
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual uint32_t pv20();                    // +0x50
};
struct ObjA0 {                                  // object looked up at +0xa0
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32)
    virtual void pv33(void* name, uint32_t value);   // +0x84
};
struct TuningSource {                           // object pointed at by +0x13c
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool pv9(uint32_t key, void** out); // +0x24
    virtual uint32_t pv10(uint32_t value);      // +0x28
};
struct Loco {                                   // locomotion sub-object
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual Vector3* pv11();                       // +0x2c  GetPosition
    PV(12) PV(13)
    virtual void pv14(const Vector3* pos);         // +0x38
    void FUN_c41d60(void* str);                 // 0x00c41d60
    void FUN_c41d90(void* str);                 // 0x00c41d90
};
struct Queryable {                              // object returned by the behaviour's vt+0x58 slot
    PV(0) PV(1)
    virtual Queryable* pv2(uint32_t tag);       // +0x08
    PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20)
    virtual void pv21();                        // +0x54
    PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
    PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
    virtual void pv50(int value);               // +0xc8
    uint8_t mPad04_to_c0[0xc0 - 0x04];
    Loco    mLoco;                              // +0xc0 (embedded sub-object)
    uint8_t mPadC4[0x130 - 0xc4];
    uint8_t mFlag130;                           // +0x130
};
struct Viewer {                                 // cViewer helper sub-object (0x007c4000)
    uint32_t mVt;
};
struct BigThing {                               // object removed by FUN_010347a0 (vtbl 0x013eb938)
    uint32_t mVt;                               // +0x000
    Viewer   mSub004;                           // +0x004
    uint8_t  mPad08[0x178 - 0x08];
    Viewer   mSub178;                           // +0x178
    uint8_t  mPad17C[0x2ec - 0x17c];
    Viewer   mSub2EC;                           // +0x2ec

    void* FUN_010347a0(uint8_t del);
};
struct AgentRefChunk;                           // blocks of the agent reference table
struct AgentRefEntry {                          // 8-byte entry inside a block
    void*    mAgent;                            // +0x00
    uint32_t mType;                             // +0x04
};
struct AgentRefChunk {
    uint32_t      mCount;                       // +0x00
    AgentRefEntry mEntries[1];                  // +0x04
};
struct AgentRef {                               // argument of RemoveAgent
    AgentRefChunk** mChunks;                    // +0x00
};
struct RemoveArgs {                             // 0x18-byte argument block of cInteraction::RemoveAgent
    void*    mRef;                              // +0x00
    uint32_t mIndex;                            // +0x04
    int32_t  mA;                                // +0x08
    int32_t  mB;                                // +0x0c
    int32_t  mC;                                // +0x10
    int32_t  mD;                                // +0x14
};
struct View {                                   // helper subject of FUN_01034680
    bool FUN_c71540();                          // 0x00c71540
};
struct TerraformSource {                        // object returned by FUN_01021260()
};
struct IfaceBank {                              // interface bank used by FUN_01034950's subject
    uint8_t  mPad00[0x60];
    Iface*   mIface60;                          // +0x60
    Iface*   mIface64;                          // +0x64
    Iface*   mIface68;                          // +0x68
    Iface*   mIface6C;                          // +0x6c
    Iface*   mIface70;                          // +0x70
    Iface*   mIface74;                          // +0x74
    Iface*   mIface78;                          // +0x78
    Iface*   mIface7C;                          // +0x7c
    Iface*   mIface80;                          // +0x80
    Iface*   mIface84;                          // +0x84
    Iface*   mIface88;                          // +0x88
    Iface*   mIface8C;                          // +0x8c
    Iface*   mIface90;                          // +0x90
    struct EffectsWorld* mTrailEffectsWorld;    // +0x94
    struct EffectsWorld* mPtolemaicEffectsWorld; // +0x98
    uint8_t  mPad9C[0x110 - 0x9c];
    Vector3     mVec110;                           // +0x110
};
struct EffectsUpdateView {                      // view argument of the effects worlds' slot 0x3c; retail leaves it unset
    float m[19];                                // 0x4c bytes
};
struct EffectsWorld {                           // cSPSpaceGfx +0x94 (trail) and +0x98 (ptolemaic) effects worlds
    PV(0) PV(1) PV(2)
    virtual void SetState(int state);           // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    virtual void Update(float dt, float realDt, EffectsUpdateView* view);    // +0x3c
};
struct PlanetEffect {                           // element of the planet's vector at +0x170
    PV(0) PV(1)
    virtual void Start(int transition);         // +0x08
    PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
    virtual void SetParam(int param, int value, int count);    // +0x44
    PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
    virtual uint64_t GetEffectId();             // +0x60
};
struct EffectPlanet {                           // SP::cPlanet (partial view)
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual int pv11();                         // +0x2c
    uint8_t mPad04[0x170 - 0x04];
    PlanetEffect** mEffectsBegin;               // +0x170
    PlanetEffect** mEffectsEnd;                 // +0x174
};
struct cSolarSystem {                           // SP::cSolarSystem (partial view)
    uint8_t mPad00[0x10];
    EffectPlanet** mPlanetsBegin;               // +0x10
    EffectPlanet** mPlanetsEnd;                 // +0x14
};
struct cSolarSystem_s00c8_5a30 {                // defined in SPGonzago/SPSolarSystem.cpp
    void UpdateBodies(float value);             // 0x00c86390
};
namespace SP { cGameNounManager* NounManager(); }                        // 0x00b3d300
bool IsIdInRange(uint64_t v);                                            // 0x00e972b0
extern float   g_15b7730;                       // 0x015b7730  preroll time step
extern int32_t g_15b7734;                       // 0x015b7734  preroll step count
struct Obj48 {                                  // defined in SPGonzago/SPStar.cpp
    bool CanHavePlanets() const;                // 0x00c8b800
};
struct Behavior {                               // large behaviour/editor subject
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21)
    virtual Queryable* pv22();                  // +0x58

    uint32_t mVt4;                              // +0x04
    uint8_t  mPad08[0x60 - 0x08];
    Iface*   mIface60;                          // +0x60
    Iface*   mIface64;                          // +0x64
    Iface*   mIface68;                          // +0x68
    uint8_t  mPad6C[0x74 - 0x6c];
    int32_t  m74;                               // +0x74
    uint8_t  mPad78[0x90 - 0x78];
    Iface*   mIface90;                          // +0x90
    uint8_t  mPad94[0x98 - 0x94];
    int32_t  m98;                               // +0x98
    uint8_t  mPad9C[0xa0 - 0x9c];
    ObjA0*   mObjA0;                            // +0xa0
    uint8_t  mPadA4[0x130 - 0xa4];
    uint8_t  m130;                              // +0x130
    uint8_t  mPad131[0x13c - 0x131];
    TuningSource* mTuning13C;                   // +0x13c

    bool FUN_00abf640(int value);               // 0x00abf640
    void baseRemoveAgent(RemoveArgs args);      // 0x00abedb0

    int  Action();
    void FUN_01034260(int deathType);
    void FUN_01034950(int mode, int unused);
    void FUN_01034b90(void* star);

    bool   FUN_01033ea0(int value);
    void   RemoveAgent(AgentRef* ref, uint32_t index, int a2, int a3, int a4, int a5);
    void   FUN_010346e0();
    void   FUN_010347e0();
    void   FUN_01034810();
    void   FUN_01034840();
};
struct TObj : Behavior {                        // caller spelling in SPGonzago/SPUISpace.cpp
    void   F_01034880();                        // 0x01034880
};
// ---- items of slice s01033de0 end

// ---- items of slice s010377f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cTerrainSphere {
public:
    void* mpVtable;                                             // 0x00
    void Reset();                                               // slot 0x0c
    void GenerateImpostor(uint32_t nModelId);                   // 0x00fa1650
};
class cTerrainEditor {
public:
};
// ---- items of slice s010377f0 end

// ---- items of slice s0103a0a0 begin
struct Sub_s0103a0a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Notify(void* arg);   // vtable +0x1c
};
struct Entry_s0103a0a0 {
    char pad[8];
    Sub_s0103a0a0 mSub;    // +8
};
struct EntryVec_s0103a0a0 {
    Entry_s0103a0a0** mpBegin;
    Entry_s0103a0a0** mpEnd;
};
// ---- items of slice s0103a0a0 end

// ---- items of slice s01034d40 begin (the render layer drawn at 0x01035000)
// The approved SSE clamp (max(x,lo) then min(..,hi)) is the one the retail layer inlines.
#include "sse_helpers.h"
namespace SP { void* GetActivePlanet(); }
namespace SP { void* GetUFOSimulator(); }
extern const float g_zero;

#define S01035000_VP1(n) virtual void n();
#define S01035000_VP4(n) S01035000_VP1(n##a) S01035000_VP1(n##b) S01035000_VP1(n##c) S01035000_VP1(n##d)
#define S01035000_VP16(n) S01035000_VP4(n##a) S01035000_VP4(n##b) S01035000_VP4(n##c) S01035000_VP4(n##d)

struct Quaternion_s01035000 { float x, y, z, w; };
struct Matrix3_s01035000
{
    float m[9];
    Matrix3_s01035000(const Matrix3_s01035000& other);            // 0x0041cb40 (out of line copy)
    Matrix3_s01035000() {}
    Matrix3_s01035000& operator=(const Matrix3_s01035000& o) { for (int i = 0; i < 9; i++) m[i] = o.m[i]; return *this; }
};

extern Vector3 gZeroVector_s01035000;                             // 0x016df344
extern Matrix3_s01035000 gIdentityMatrix_s01035000;               // 0x016df3b4
extern const float kCameraFarPlane_s01035000;                     // 0x0146299c (200000.0f)

struct Transform_s01035000
{
    uint16_t mnFlags;
    int16_t  mnCount;
    Vector3  mOffset;
    float    mfScale;
    Matrix3_s01035000 mRotation;
    Transform_s01035000();                                        // 0x00409930 (out of line)
    void Reset();                                                 // 0x005aa530
    explicit Transform_s01035000(int)
        : mnFlags(0), mnCount(0), mfScale(1.0f), mRotation(gIdentityMatrix_s01035000)
    {
        mOffset.x = gZeroVector_s01035000.x;
        mOffset.y = gZeroVector_s01035000.y;
        mOffset.z = gZeroVector_s01035000.z;
    }
    void SetRotation(const Matrix3_s01035000& r) { mRotation = r; mnFlags |= 2; mnCount++; }
    void SetOffset(const Vector3& v) { mOffset = v; mnFlags |= 4; mnCount++; }
};

struct cViewer_s01035000
{
    char pad[0x174];
    void Copy(const cViewer_s01035000* src, int a, int b);         // 0x007c50b0
    void GetViewTransform(Transform_s01035000* out);               // 0x007c40f0
    void SetNearPlane(float n);                                    // 0x007c4ba0
    void SetFarPlane(float f);                                     // 0x007c4bc0
    void SetCameraTransform(const Transform_s01035000* t);         // 0x007c4d00
    void SetViewAngle(float a);                                    // 0x007c5350
    void SetRenderMode(int mode);                                  // 0x007c3c50
    float GetNearPlane();                                          // 0x007c3c90
    float GetFarPlane();                                           // 0x007c3ca0
};

struct RenderStatistics_s01035000;
struct ILayer_s01035000
{
    virtual int AddRef();
    virtual int Release();
    virtual ~ILayer_s01035000();
    virtual void DrawLayer(int flags, int layerIndex, cViewer_s01035000** viewers, RenderStatistics_s01035000* stats); // +0x0c
};

struct Bits64_s01035000 { uint32_t w[2]; Bits64_s01035000() { w[0] = 0; w[1] = 0; } };

struct IModelWorld_s01035000
{
    S01035000_VP16(p0) S01035000_VP16(p1) S01035000_VP16(p2) S01035000_VP16(p3)
    S01035000_VP4(q0) S01035000_VP1(r0) S01035000_VP1(r1) S01035000_VP1(r2)       // slots 0..70
    virtual void SetRenderGroups(Bits64_s01035000* a, Bits64_s01035000* b, int drawSet); // +0x11c
    virtual void GetRenderGroups(Bits64_s01035000* a, Bits64_s01035000* b, int drawSet); // +0x120
    S01035000_VP4(s0) S01035000_VP1(t0)                                          // slots 73..77
    virtual bool GetActive();                                                   // +0x138
    virtual ILayer_s01035000* AsLayer();                                        // +0x13c
};
struct IWorldManager_s01035000
{
    S01035000_VP16(a0) S01035000_VP4(b0) S01035000_VP4(b1) S01035000_VP4(b2)     // slots 0..27
    virtual IModelWorld_s01035000* GetModelWorld();                              // +0x70
};
struct ILayerProvider_s01035000
{
    S01035000_VP16(a0) S01035000_VP16(a1) S01035000_VP4(a2) S01035000_VP4(a3)    // slots 0..39
    virtual ILayer_s01035000* GetLayer();                                        // +0xa0
};
struct LayerTable_s01035000
{
    char pad[0xa0];
    ILayerProvider_s01035000* mpLayer0;                                          // +0xa0
    char pad2[4];
    ILayerProvider_s01035000* mpLayer1;                                          // +0xa8
    char pad3[8];
    ILayerProvider_s01035000* mpLayer2;                                          // +0xb4
};
struct IPlanet_s01035000
{
    S01035000_VP4(a0) S01035000_VP4(a1) S01035000_VP1(a2) S01035000_VP1(a3) S01035000_VP1(a4) // slots 0..10
    virtual Vector3* GetPosition();                                              // +0x2c
    virtual Quaternion_s01035000* GetOrientation();                              // +0x30
};

IWorldManager_s01035000* GetWorldManager();                                     // 0x00b3d240
LayerTable_s01035000* GetLayerTable();                                          // 0x00b3d470
IModelWorld_s01035000* GonzagoModelWorld();                                     // 0x00b3d520
Vector3* RotateByQuaternion(Vector3* out, const Vector3* v, const Quaternion_s01035000* q);  // 0x0059aed0
Matrix3_s01035000* Matrix3FromQuaternion(Matrix3_s01035000* out, const Quaternion_s01035000* q);  // 0x0059c190

extern bool gDebugDrawGonzago;                                                   // 0x015b773a
extern bool gDebugDrawModelWorld;                                                // 0x015b773b
extern bool gDebugDrawLayer12;                                                   // 0x015b7739
extern bool gDebugDrawPlanetWorld;                                               // 0x015b7738

struct cSpaceRenderLayer_s01035000 : ILayer_s01035000
{
    cViewer_s01035000 mViewer0;                                                  // +0x004
    cViewer_s01035000 mViewer1;                                                  // +0x178
    cViewer_s01035000 mViewer2;                                                  // +0x2ec
    float mNearPlane;                                                            // +0x460
    float mFarPlane;                                                             // +0x464
    float mViewAngle;                                                            // +0x468
    void DrawLayer(int flags, int layerIndex, cViewer_s01035000** viewers, RenderStatistics_s01035000* stats);  // 0x01035000
};
// ---- items of slice s01034d40 end

// @ 0x01030b70
int EconomyTuning::ComputeAmount(float amount, float* out)
{
    struct Local {
        // min that picks one of two references, as EASTL's does
        static __forceinline const int& Min(const int& a, const int& b) { return b < a ? b : a; }
        static __forceinline const float& Min(const float& a, const float& b) { return b < a ? b : a; }
        // the space left: the sub-object's value (its vtable slot 0x58) less the amount already used
        static __forceinline float SpaceLeft(InvSub& sub, float used)
        {
            return ((float (__thiscall*)(InvSub*))(*(void***)&sub)[0x58 / 4])(&sub) - used;
        }
    };
    // The first argument is really an empire: the callers pass one, and 0x0102f820 takes one.
    SP::cEmpire* empire = *(SP::cEmpire**)&amount;
    float price = 0.0f;
    float* values = 0;
    int count = 0;
    SP::GetPropertyAsFloatArray(mProperties.mpObject, 0x5e90ecf, &count, &values);
    if (count > 0)
        price = values[Local::Min(count - 1, ((int (__cdecl*)(SP::cEmpire*))f0102f820)(empire))];
    Inventory* inventory = (Inventory*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory();
    float room = Local::SpaceLeft(inventory->mSub, inventory->mField540);
    GameNounManager* manager = (GameNounManager*)SP::NounManager();
    SPVector<SpaceObject*>& ships = *(SPVector<SpaceObject*>*)&manager->GetGameDataVector(
        (NounFilter)&CreateGameDataVector, Fn_00d3d420, (bool (__cdecl*)(PropertyObject*))&FUN_00ad48b0, FUN_00b1e500, 0x18ebadc)->mpBegin;
    for (SpaceObject** it = ships.mpBegin; it != ships.mpEnd; ++it) {
        SpaceObject* ship = *it;
        if (ship->mType714 == 3)
            room += Local::SpaceLeft(ship->mSub, ship->mField540);
    }
    int cost = SseCeilToInt(room * price);
    if (price > g_zero) {
        room = Local::Min(room, (float)Local::Min(cost, ((cEmpire_s00c3_0cb0*)SP::GetPlayerEmpire())->FUN_00c30cb0()) / price);
        cost = SseCeilToInt(room * price);
    }
    if (out)
        *out = room;
    return cost;
}

float gCachedSlotValues[42];
char gSlotEvaluators[0x14c];

// @ 0x01034630
float FUN_01034630(int index, float value, char reuse)
{
    extern float g_1485378;
    float cached = 0;
    bool recompute = true;
    if (reuse != 0) {
        cached = gCachedSlotValues[index];
        recompute = (cached == g_1485378);
    }
    if (recompute)
        return FUN_01043150((const Curve_s01042450*)(gSlotEvaluators + index * 0x14), value);
    return cached;
}

// @ 0x01034680
extern "C" int FUN_01034680(View* view) throw(...)
{
    if (view->FUN_c71540()) {
        return 1;
    }
    int stage = ((SimPlanet*)view)->GetPlanetType();
    return (stage == 1) ? 2 : 0;
}

// @ 0x010346b0
void __stdcall FUN_010346b0(float x, float y, float z)
{
    gLastAnimationPosition[0] = x;
    gLastAnimationPosition[1] = y;
    gLastAnimationPosition[2] = z;
}

// @ 0x010347e0
void Behavior::FUN_010347e0()
{
    AppView* app = (AppView*)SP::App();
    ObjA0* obj = mObjA0;
    char* slot = *(char**)obj;
    slot += 0x84;
    uint32_t value = app->pv20();
    ((void (__thiscall*)(ObjA0*, void*, uint32_t))*(void**)slot)(obj, G_STR_15B79B8, value);
}

// @ 0x01034810
void Behavior::FUN_01034810()
{
    AppView* app = (AppView*)SP::App();
    ObjA0* obj = mObjA0;
    char* slot = *(char**)obj;
    slot += 0x84;
    uint32_t value = app->pv20();
    ((void (__thiscall*)(ObjA0*, void*, uint32_t))*(void**)slot)(obj, G_STR_15B7844, value);
}

// @ 0x01034b90
void Behavior::FUN_01034b90(void* star)
{
    cSolarSystem* sys = (cSolarSystem*)((::S_00c8b770*)star)->Get();
    if (sys == 0) {
        return;
    }
    IfaceBank* self = (IfaceBank*)this;
    EffectsUpdateView view;
    if (sys->mPlanetsBegin == sys->mPlanetsEnd) {
        if (!((Obj48*)star)->CanHavePlanets()) {
            ((cSolarSystem_s00c8_6aa0*)sys)->ActivateGraphics(1);
            for (int i = 0; i < g_15b7734; i++) {
                float dt = g_15b7730;
                self->mTrailEffectsWorld->Update(dt, dt, &view);
            }
            self->mTrailEffectsWorld->SetState(0);
        }
        return;
    }
    int planetCount = sys->mPlanetsEnd - sys->mPlanetsBegin;
    SP::NounManager()->OnIdle();
    for (int i = 0; i < 90; i++) {
        ((cSolarSystem_s00c8_5a30*)sys)->UpdateBodies(-1.0f);
    }
    for (int i = 0; i < planetCount; i++) {
        EffectPlanet* planet = sys->mPlanetsBegin[i];
        for (PlanetEffect** it = planet->mEffectsBegin; it != planet->mEffectsEnd; ++it) {
            PlanetEffect* effect = *it;
            effect->Start(0);
            if (IsIdInRange(effect->GetEffectId())) {
                int value = planet->pv11();
                effect->SetParam(0xd, value, 3);
            }
        }
    }
    self->mPtolemaicEffectsWorld->SetState(4);
    for (int i = 0; i < 90; i++) {
        ((cSolarSystem_s00c8_5a30*)sys)->UpdateBodies(1.0f);
        self->mPtolemaicEffectsWorld->Update(1.0f, 1.0f, &view);
    }
    self->mPtolemaicEffectsWorld->SetState(0);
    self->mTrailEffectsWorld->SetState(0);
}

// @ 0x01037a20
void SP_CaptureImposterModel(void* pPlanet)
{
    if (pPlanet == 0)
        pPlanet = SP::GetActivePlanet();
    cTerrainSphere* pSphere = ((cTerrainSphere*)((SP::cTerrainEditor*)SP::TerrainEditor())->GetCurrentTerrainSphere());
    if (pPlanet != 0 && pSphere != 0) {
        ((void (__thiscall*)(cTerrainSphere*))((void**)pSphere->mpVtable)[0x0c / 4])(pSphere);
        pSphere->GenerateImpostor(0x29ffa8d);
    }
}

// Globals this file owns
float g_15b7730 = 0.4f;   // 0x015b7730
int32_t g_15b7734 = 25;   // 0x015b7734
