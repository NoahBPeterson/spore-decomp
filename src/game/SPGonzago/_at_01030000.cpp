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
extern const float _HK_REAL_ZERO;                           // 0x01485378 (0.0f)
#include <math.h>
#include "SP/cSPCreatureBase.h"
#include "SP/cViewer.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include "EA/Variant.h"
#include "SP/cSolarSystem.h"
#include "SP/cCivData.h"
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
Sim*   GetUFOSimulator();                                    // 0x00ffbe50
extern const float _HK_REAL_ZERO;                           // 0x01485378 (0.0f)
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
void* FUN_01021260();                                                        // 0x01021260
void* GetUniverseContext();                                                  // 0x01021080
float FUN_01043150(void* ptr, float value);                                  // 0x01043150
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
    Iface*   mIface94;                          // +0x94
    Iface*   mIface98;                          // +0x98
    uint8_t  mPad9C[0x110 - 0x9c];
    Vector3     mVec110;                           // +0x110
};
struct Gfx94 {                                  // object stored at behaviour+0x94
    PV(0) PV(1) PV(2)
    virtual void pv3(int value);                // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    virtual void pv15(float radius, float height, void* out);    // +0x3c
};
struct cSolarSystem {                           // SP::cSolarSystem (partial view)
    uint8_t mPad00[0x10];
    void**  mPlanetsBegin;                      // +0x10
    void**  mPlanetsEnd;                        // +0x14

    void FUN_c86390(float value);               // 0x00c86390
};
struct Obj48 {                                  // defined in SPGonzago/SPStar.cpp
    bool CanHavePlanets() const;                // 0x00c8b800
};
#define G_PARTICLE_RADIUS ((*(float*)0x015b7730))
#define G_PARTICLE_COUNT  ((*(int32_t*)0x015b7734))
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

    int  FUN_01033f50();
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
void* cSPLivingUniverse_GetActivePlanet();                      // 0x01021260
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
    int count = 0;
    float* values = 0;
    float factor = 0.0f;
    SP::GetPropertyAsFloatArray(mProperties.mpObject, 0x5e90ecf, &count, &values);
    if (count > 0) {
        int index = f0102f820(amount);
        int last = count - 1;
        factor = values[(index < last) ? index : last];
    }
    Inventory* inventory = ((Inventory*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory());
    amount = inventory->mField540;
    amount = inventory->mSub.GetValue() - amount;
    GameNounManager* manager = (GameNounManager*)SP::NounManager();
    NounVector* nouns = manager->GetGameDataVector(
        (NounFilter)&CreateGameDataVector, Fn_00d3d420, (bool (__cdecl*)(PropertyObject*))&FUN_00ad48b0, FUN_00b1e500, 0x18ebadc);
    for (SpaceObject** object = nouns->mpBegin; object != nouns->mpEnd; ++object) {
        SpaceObject* noun = *object;
        if (noun->mType714 == 3) {
            float value = noun->mField540;
            amount = (noun->mSub.GetValue() - value) + amount;
        }
    }
    int result = RoundUp(amount * factor);
    if (factor > _HK_REAL_ZERO) {
        int empire = ((cEmpire_s00c3_0cb0*)SP::GetPlayerEmpire())->FUN_00c30cb0();
        float limit = (float)((empire < result) ? empire : result) / factor;
        amount = (amount > limit) ? limit : amount;
        result = RoundUp(amount * factor);
    }
    if (out)
        *out = amount;
    return result;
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
        return FUN_01043150(gSlotEvaluators + index * 0x14, value);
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

// @ 0x010347a0
void* BigThing::FUN_010347a0(uint8_t del)
{
    ((SP::cViewer*)&mSub2EC)->~cViewer();
    ((SP::cViewer*)&mSub178)->~cViewer();
    ((SP::cViewer*)&mSub004)->~cViewer();
    mVt = G_VT_ITRACERBASE;
    if ((del & 1) != 0) {
        operator delete[](this);
    }
    return this;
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

// @ 0x01034840
void Behavior::FUN_01034840()
{
    if (mIface90 != 0) {
        mIface90->pv3(1);
        if (mIface90 != 0) {
            Iface* old = mIface90;
            mIface90 = 0;
            old->pv1();
        }
    }
}

// @ 0x01034880
void TObj::F_01034880()
{
    if (FUN_01021260() == 0) {
        return;
    }
    if (GetUniverseContext() != 0) {
        return;
    }
    if (SP::GetTerraformPlanetType(((::VPlanet*)FUN_01021260())->FUN_00c70a20()) == 4) {
        mIface60->pv3(1);
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            if (mIface68->pv4()) {
                return;
            }
            mIface68->pv2(0);
            return;
        }
        if (mIface64->pv4()) {
            return;
        }
        mIface64->pv2(0);
        return;
    }
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        mIface68->pv3(1);
    } else {
        mIface64->pv3(1);
    }
    if (mIface60->pv4()) {
        return;
    }
    mIface60->pv2(0);
}

// @ 0x01034b90
void Behavior::FUN_01034b90(void* star)
{
    IfaceBank* self = (IfaceBank*)this;
    cSolarSystem* sys = ((cSolarSystem*)((::S_00c8b770*)star)->Get());
    if (sys == 0) {
        return;
    }
    if (sys->mPlanetsBegin != sys->mPlanetsEnd) {
        // partial: planet-list present path (see note above).
        return;
    }
    if (((Obj48*)star)->CanHavePlanets()) {
        return;
    }
    ((cSolarSystem_s00c8_6aa0*)sys)->ActivateGraphics(1);
    Vector3 buf;
    for (int i = 0; i < G_PARTICLE_COUNT; i++) {
        ((Gfx94*)self->mIface94)->pv15(G_PARTICLE_RADIUS, G_PARTICLE_RADIUS, &buf);
    }
    ((Gfx94*)self->mIface94)->pv3(0);
}

// @ 0x01035000
void cSpaceRenderLayer_s01035000::DrawLayer(int flags, int layerIndex, cViewer_s01035000** viewers, RenderStatistics_s01035000* stats)
{
    IPlanet_s01035000* planet = (IPlanet_s01035000*)cSPLivingUniverse_GetActivePlanet();
    int context = (int)GetUniverseContext();

    if (context == 0)
    {
        if (layerIndex == 5)
        {
            cViewer_s01035000* viewer = viewers[0];
            Transform_s01035000 xf(0);
            viewer->GetViewTransform(&xf);

            Vector3 p;
            p.x = xf.mOffset.x * 0.01f;
            p.y = xf.mOffset.y * 0.01f;
            p.z = xf.mOffset.z * 0.01f;
            Vector3 rotated;
            const Vector3* r = RotateByQuaternion(&rotated, &p, planet->GetOrientation());
            const Vector3* pos = planet->GetPosition();
            p.x = pos->x + r->x;
            p.y = pos->y + r->y;
            p.z = pos->z + r->z;

            Matrix3_s01035000 mbuf;
            const Matrix3_s01035000* m = Matrix3FromQuaternion(&mbuf, planet->GetOrientation());
            const float* a = xf.mRotation.m;
            const float* b = m->m;
            Matrix3_s01035000 rot;
            rot.m[0] = (a[0] * b[0] + a[1] * b[3]) + a[2] * b[6];
            rot.m[1] = (a[0] * b[1] + a[1] * b[4]) + a[2] * b[7];
            rot.m[2] = (a[0] * b[2] + a[1] * b[5]) + a[2] * b[8];
            rot.m[3] = (a[3] * b[0] + a[4] * b[3]) + a[5] * b[6];
            rot.m[4] = (a[3] * b[1] + a[4] * b[4]) + a[5] * b[7];
            rot.m[5] = (a[3] * b[2] + a[4] * b[5]) + a[5] * b[8];
            rot.m[6] = (a[6] * b[0] + a[7] * b[3]) + a[8] * b[6];
            rot.m[7] = (a[6] * b[1] + a[7] * b[4]) + a[8] * b[7];
            rot.m[8] = (a[6] * b[2] + a[7] * b[5]) + a[8] * b[8];

            Transform_s01035000 xf2(0);
            xf2.SetRotation(rot);
            xf2.SetOffset(p);

            mViewer0.Copy(viewer, 0, 0);
            mViewer0.SetFarPlane(kCameraFarPlane_s01035000);
            mViewer0.SetCameraTransform(&xf2);

            cViewer_s01035000* out[4];
            out[0] = &mViewer0;
            out[1] = viewers[1];
            out[2] = viewers[2];
            out[3] = viewers[3];

            IModelWorld_s01035000* world = GetWorldManager()->GetModelWorld();
            if (world && world->GetActive())
                world->AsLayer()->DrawLayer(flags, 5, out, stats);
            GetLayerTable()->mpLayer0->GetLayer()->DrawLayer(flags, 0x12, out, stats);
            viewer->SetRenderMode(6);
            return;
        }
        if (layerIndex == 0xd)
        {
            GonzagoModelWorld()->AsLayer()->DrawLayer(flags, 0xd, viewers, stats);
            return;
        }
    }
    else if (context == 1 && layerIndex == 0xd)
    {
        IModelWorld_s01035000* world = GetWorldManager()->GetModelWorld();
        if (world && world->GetActive() && gDebugDrawModelWorld)
        {
            Bits64_s01035000 groupsA, groupsB;
            world->GetRenderGroups(&groupsA, &groupsB, 6);
            world->SetRenderGroups(&groupsA, &groupsB, 6);
            world->AsLayer()->DrawLayer(flags | 6, 0xd, viewers, stats);
            world->SetRenderGroups(&groupsA, &groupsB, 6);
        }
        if (gDebugDrawGonzago)
            GonzagoModelWorld()->AsLayer()->DrawLayer(flags, 0xd, viewers, stats);
        if (gDebugDrawLayer12)
            GetLayerTable()->mpLayer0->GetLayer()->DrawLayer(flags, 0x12, viewers, stats);
        if (world && world->GetActive() && gDebugDrawPlanetWorld)
        {
            IModelWorld_s01035000* world2 = GetWorldManager()->GetModelWorld();
            Bits64_s01035000 groupsA, groupsB;
            world2->GetRenderGroups(&groupsA, &groupsB, 6);
            world2->SetRenderGroups(&groupsA, &groupsB, 6);
            world2->AsLayer()->DrawLayer(flags | 6, 0xd, viewers, stats);
            world2->SetRenderGroups(&groupsA, &groupsB, 6);
        }
        return;
    }

    if (layerIndex == 4)
    {
        if (flags & 0x1000000)
            return;
        cViewer_s01035000* viewer = viewers[0];
        viewer->GetFarPlane();
        viewer->GetNearPlane();
        Transform_s01035000 xf;
        xf.Reset();
        viewer->GetViewTransform(&xf);
        float fade = (2190.0f - (sqrtf(xf.mOffset.x * xf.mOffset.x + xf.mOffset.y * xf.mOffset.y
                                       + xf.mOffset.z * xf.mOffset.z) - 10.0f)) * 0.000456621f;
        fade = SseClamp(fade, 0.0f, 1.0f);
        float angle = mViewAngle;
        mViewer1.Copy(viewer, 0, 0);
        mViewer1.SetNearPlane(mNearPlane);
        mViewer1.SetFarPlane(mFarPlane);
        mViewer1.SetCameraTransform(&xf);
        mViewer1.SetViewAngle(angle);

        cViewer_s01035000* out[4];
        out[0] = &mViewer1;
        out[1] = viewers[1];
        out[2] = viewers[2];
        out[3] = viewers[3];
        GetLayerTable()->mpLayer1->GetLayer()->DrawLayer(flags, 0x12, out, stats);
        return;
    }

    if (layerIndex == 0xd)
    {
        GonzagoModelWorld()->AsLayer()->DrawLayer(flags, 0xd, viewers, stats);
        return;
    }
    if (layerIndex != 6)
        return;
    if (context != 0)
        return;

    mViewer2.Copy(viewers[0], 0, 0);
    cViewer_s01035000* out[4];
    out[0] = &mViewer2;
    out[1] = viewers[1];
    out[2] = viewers[2];
    out[3] = viewers[3];
    GetLayerTable()->mpLayer2->GetLayer()->DrawLayer(flags, 0x12, out, stats);
}

// @ 0x01037a20
void SP_CaptureImposterModel(void* pPlanet)
{
    if (pPlanet == 0)
        pPlanet = cSPLivingUniverse_GetActivePlanet();
    cTerrainSphere* pSphere = ((cTerrainSphere*)((SP::cTerrainEditor*)SP::TerrainEditor())->GetCurrentTerrainSphere());
    if (pPlanet != 0 && pSphere != 0) {
        ((void (__thiscall*)(cTerrainSphere*))((void**)pSphere->mpVtable)[0x0c / 4])(pSphere);
        pSphere->GenerateImpostor(0x29ffa8d);
    }
}

// @ 0x0103a0a0
bool __cdecl FUN_0103a0a0(void* arg, EntryVec_s0103a0a0* vec)
{
    Entry_s0103a0a0** end = vec->mpEnd;
    for (Entry_s0103a0a0** it = vec->mpBegin; it != end; ++it)
    {
        if (*it)
            (*it)->mSub.Notify(arg);
    }
    return true;
}
