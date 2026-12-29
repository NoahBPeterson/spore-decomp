// src/game/SPGonzago/SPSpaceGfx.cpp -- migrated from slice(s) s01035900, s01033de0, s010377f0, s01036830 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceGfx.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "SP/cMWModel.h"
#include "SP/cViewer.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWPickInfo.h"
#include "SP/cPlanet.h"
#include "EA/COM/IUnknown32.h"
#include "SP/cCivData.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include <intrin.h>
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTradeRouteData.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include "EA/Variant.h"
#include "SP/cSolarSystem.h"
#include <math.h>
#include "SP/cSPEditorPhysicsWorld.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/cGonzagoTimer.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "SP/cIPropertyManager.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/GameNounManagerHelpers.h"
int GetUniverseContext();                           // 0x01021080
namespace SP { class cIRenderer; cIRenderer* Renderer(); }
namespace SP { void* GetActivePlanet(); }
extern "C" char vtbl_cEditorResource[];
extern float const kOne;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cGonzagoTimer;
namespace SP { class cSPPaletteItem; }
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
void operator delete[](void*);  // 0x00f47380
namespace SP { unsigned int GetActiveStarID(); }  // 0x01021230
struct TimerOwner {  // defined in SPGonzago/_at_00af0000.cpp
    void Dtor();  // 0x00af1430
    TimerOwner* Ctor();  // 0x00af14b0
};
void NoOp();  // 0x00c2e4e0
namespace SP { class cSPSpaceGfx; }
namespace SP { ::SP::cSPSpaceGfx* SpaceGfx(); }  // 0x00b3d470
namespace SP { class cGameViewManager; }
namespace SP { ::SP::cGameViewManager* GameViewManager(); }  // 0x00b3d240
namespace SP { class cIModelManager; }
namespace SP { ::SP::cIModelManager* ModelManager(); }  // 0x0067dd80
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void FUN_01036af0();  // 0x01036af0
struct RBNode;
using SP::cMWModel;

// unnamed retail callees and globals (address in the comment)
extern const float kGalaxyOffsetA; // 0x016df3a8
extern const float kGalaxyOffsetB; // 0x016df3ac
extern const float kGalaxyOffsetC; // 0x016df3b0
static const float kThresh144 = 144.0f;     // 0x014998fc  144.0f
static const float kThresh500 = 500.0f;     // 0x01465544  500.0f
extern const cSPVector3 kZeroVector;  // 0x016df344
static const float kViewAngle = 50.0f;                         // 0x014998d4

// ---- items of slice s01036830 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3;
struct Transform {
    uint16_t mFlags;                          // +0x00
    uint16_t mnChangeCount;                   // +0x02
    Vector3     mPosition;                       // +0x04
    float    mfScale;                         // +0x10
    Matrix3  mOrientation;                    // +0x14
};
namespace EA {
namespace Swarm {
class cIVisualEffect_s0103_6830 {
public:
    virtual int  AddRef();                             // +0x00
    virtual int  Release();                            // +0x04
    virtual bool Start(int flags);                     // +0x08
    virtual bool Stop(int flags);                      // +0x0c
    virtual void _v10();                               // +0x10
    virtual void SetTransform(const ::Transform& xform); // +0x14
};
}
}
class cIVisualEffectBig {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
    virtual bool _v10b();                              // +0x10
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30(int flags);
virtual void _v34();
virtual void _v38();
virtual void _v3c();
    virtual void _v40();
    virtual void Apply(int a, void* p, int b);         // +0x44
};
struct PositionOwner_s0103_6830 { Vector3* __thiscall FUN_00c8b360(); };
struct RBNode;
struct ColonyMap {
    uint32_t mu00;       // +0x00
    void*    mpHead;     // +0x04
    void*    mpBegin;    // +0x08
    void*    mpRoot;     // +0x0c
    uint8_t  mb10;       // +0x10
    uint8_t  pad11[3];
    void*    mp14;       // +0x14
    void DoNukeSubtree(RBNode* pNode);   // 0x01036fc0
};
// IUnknown32 is the first base (its vptr sits at +0x00) and cIGonzagoSubsystem the
// second (its vptr at +0x04, 0x14 bytes of base state from +0x08), as the retail
// destructor shows: it restores a vtable at both slots before releasing the fields.
class IUnknown32 {
public:
    virtual int  AddRef();
    virtual int  Release();
    virtual int  QueryInterface() = 0;
};
class cIGonzagoSubsystem {
public:
    virtual void _v00() = 0;
    virtual void _v04() = 0;
    virtual void _v08() = 0;
    uint8_t mBaseState[0x14];                          // +0x08
};
class cGonzagoSubsystem {  // the defined one, for its constructor and destructor
public:
    cGonzagoSubsystem();                               // 0x00b5b960
    ~cGonzagoSubsystem();                              // 0x00b5b9a0
};
class cSPSpaceGfxBase : public IUnknown32, public cIGonzagoSubsystem {
};
class cSPSpaceGfx : public cSPSpaceGfxBase {
public:
    virtual int  AddRef() = 0;                             // +0x00 (slot 1)
    virtual int  Release() = 0;                            // +0x04 (slot 2)
    virtual ~cSPSpaceGfx();                            // 0x01037030

    void SetEffectEnabled(char enable);                // 0x01036830
    void UpdateSpaceColor(cSPVector3 position);        // 0x01036940
    void SetEffectTransform(const Vector3& position);           // 0x01036d30
    void ShutdownForGame();                            // 0x010372b0
    void AllianceGraphCreate();                        // 0x01037700
    void FUN_010367e0(char);            // 0x010367e0
    void FUN_010363a0();                // 0x010363a0
    void FUN_010364b0();                // 0x010364b0
    void FUN_01036590(void* arg);       // 0x01036590

    // AutoRefCount<EA::Swarm::cIVisualEffect> galaxy effects
    void* mpGalaxyCrossfadeEffect;                     // +0x1c
    void* mpGalaxyEffect;                              // +0x20
    void* mpGalaxyScreenEffect;                        // +0x24
    void* mpGalaxyAmbienceEffect;                      // +0x28
    void* mpGalaxyBackgroundGalaxies;                  // +0x2c
    void* mpTravelLineEffect;                          // +0x30
    void* mpSporepediaPlotPathEffect;                  // +0x34
    void* mpTravelLineStar;                            // +0x38
    ColonyMap mColonyModelMap;                         // +0x3c
    uint8_t pad54[4];                                  // +0x54
    bool  mbAllianceMapVisible;                        // +0x58
    bool  mbColonyMapIsDirty;                          // +0x59
    uint8_t pad5a[2];                                  // +0x5a
    void* mn5c;                                        // +0x5c
    void* mpPlanetScreenEffect;                        // +0x60
    void* mpLavaPlanetScreenEffect;                    // +0x64
    void* mpEP1LavaPlanetScreenEffect;                 // +0x68
    void* mpSkyboxEffect;                              // +0x6c
    void* mpSolarScreenEffect;                         // +0x70
    void* mpSolarClouds;                               // +0x74
    void* mpSolarLoopbox;                              // +0x78
    void* mpSolarBackgroundEffect;                     // +0x7c
    void* mpSolarBackgroundDustEffect;                 // +0x80
    void* mpPlanetBackgroundEffect;                    // +0x84
    void* mpPlanetBackgroundDustEffect;                // +0x88
    void* mpWormholeEffect;                            // +0x8c
    void* mpRingEffect;                                // +0x90
    void* mpSolarEffectsWorld;                         // +0x94
    void* mpTrailEffectsWorld;                         // +0x98
    void* mpPtolemaicEffectsWorld;                     // +0x9c
    void* mpPtolemaicEffectsRenderer;                  // +0xa0
    void* mpSolarBackgroundEffectsWorld;               // +0xa4
    void* mpSolarBackgroundRenderer;                   // +0xa8
    void* mpGalaxyEffectsWorld;                        // +0xac
    void* mpRingEffectsWorld;                          // +0xb0
    void* mpRingEffectsRenderer;                       // +0xb4
    void* mpMoneyEffect;                               // +0xb8
    void* mpMoneySource;                               // +0xbc
    void* mpMoneyTarget;                               // +0xc0
    void* mpEffectC4;                                  // +0xc4
    uint8_t mTimerC8[0x38];                            // +0xc8  SP::cGonzagoTimer
    bool  mb100;                                       // +0x100
    uint8_t pad101[0x0f];                              // +0x101
    Vector3  mSpaceColor;                                 // +0x110
    Vector3  mPrevColor;                                  // +0x11c
    int   mn128;                                       // +0x128
    uint8_t pad12c[0x10];                              // +0x12c
    void* mp13c;                                       // +0x13c
};
extern "C" Vector3* FUN_00c8b360(void* p);                 // 0x00c8b360  return &p->mPosition
namespace SP { float sCalcTiltAlpha(); }                                  // 0x01036610  SP::sCalcTiltAlpha
void  FUN_010367e0(void* p, int flag);                 // 0x010367e0
void  SetViewAngle(float angle);                       // 0x007c5350  cViewer::SetViewAngle
struct IBodyComponent_s00c6_ff90 { int GetState(); };   // 0x00c6ff90  SP::cPlanet::GetPlanetVisibility
extern "C" const Matrix3 kIdentityMatrix_16df384;  // 0x016df384
extern const float kGalaxyOffsetA; // 0x016df3a8
extern const float kGalaxyOffsetB; // 0x016df3ac
extern const float kGalaxyOffsetC; // 0x016df3b0
// 0x014998fc  144.0f
// 0x01465544  500.0f
struct ResourceManager {
virtual void _v00();
virtual void _v04();
virtual void _v08();
    virtual bool Find(EA::ResourceMan::Key* pKey, void** ppOut,
                      uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // +0x0c
};
struct cSpaceColorMap {  // raster resource
    struct Pixel { uint8_t mBlue, mGreen, mRed, mAlpha; };

    virtual int AddRef();
    virtual int Release();
    uint8_t pad04[0x1c - 4];
    int   mWidth;        // +0x1c
    int   mHeight;       // +0x20
    int   mFormat;       // +0x24
    const Pixel* mpPixels;  // +0x28
};
struct cEffectByName {                                  // slots 0x10 / 0x18 / 0x40
    virtual void _v00();
    virtual int  _v04release();                        // +0x04
    virtual void _v08start(int flags);                 // +0x08
    virtual void _v0c();
    virtual bool _v10b();                              // +0x10
    virtual void _v14SetTransform(void* xform);        // +0x14
    virtual void ApplyByName(void* name);              // +0x18
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
    virtual void _v3c();
    virtual void SetEffectIndexed(int a, void* b);     // +0x40
};
struct cEffectByKey {                                  // slot 0x2c -> returns a Vector3
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    virtual Vector3* GetPosition();                       // +0x2c
};
struct cEffect34 {                                     // slot 0x2c -> Vector3
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    virtual Vector3* GetPosition(int index);              // +0x2c
};
struct cEffectC0 {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
    virtual void _v30();
    void* mp34;                                        // +0x34
};
class cSPSimulatorSpaceGame {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
virtual void _v58();
    uint8_t pad04[0x58];
    void SolarContextFinishActivate(float value, char active);  // 0x01036c20
    int   mpSelectedBuilding;                          // +0x5c
    uint8_t pad60[0x1c];                               // +0x60
    void* mpHighLODPlanetSim;                          // +0x7c
    uint8_t pad80[0x24];                               // +0x80
    void* mpCivTransitionMiniGame;                     // +0xa4
};
struct cIVisualEffectHost {
    virtual void _v00();
    virtual int  _v04release();                        // +0x04
    virtual void _v08();
    virtual int  _v0cstop(int arg);                    // +0x0c
};
struct cEffectSlot_01036c20 {
    cIVisualEffectHost* mpObject;
    cIVisualEffectHost* operator->() const { return mpObject; }
    operator cIVisualEffectHost*() const { return mpObject; }
    void SetIdentity() { if (mpObject) { cIVisualEffectHost* const p = mpObject; mpObject = 0; p->_v04release(); } }
    void** AsPPTypeParam() { SetIdentity(); return (void**)&mpObject; }
};
struct cMiniGame {                                     // slot 0x08 takes (int,int,void**)
virtual void _v00();
virtual void _v04();
    virtual void Switch(int a, int b, void** ppOut);    // +0x08
};
struct cGameView {                                     // SP::cGameViewManager
    PV8 PV4 PV2                                        // +0x00 .. +0x34
    virtual cSPVector3 GetCursorHitPosition(int flags, cSPVector3 defaultPosition);   // +0x38
    PV8 PV4 PV                                         // +0x3c .. +0x6c
    virtual SP::cIModelWorld* GetModelWorld();         // +0x70
};
struct RBNode {
    RBNode*  mpLeft;      // +0x00
    RBNode*  mpRight;     // +0x04
    RBNode*  mpParent;    // +0x08
    uint8_t  mbColor;     // +0x0c
    uint8_t  pad0d[3];    // +0x0d
    uint32_t mu10;        // +0x10
    cMWModel* mpValue;    // +0x14  AutoRefCount<SP::cMWModel>
};
struct cEffectFull {
virtual void _v00();
virtual void _v04();
virtual void _v08();
    virtual void _v0cStop(int arg);                    // +0x0c
    PV16 PV8 PV2 PV                                     // slots 4..30
    virtual void _v7c();                               // +0x7c
    PV16 PV16 PV16 PV8 PV2 PV                           // slots 32..90
    virtual void _v16c(int arg);                       // +0x16c
};
struct cApp {
    PV16 PV4
    virtual void* GetSubSystem();                      // +0x50
};
struct cViewer {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
    virtual void SetViewAngle(float angle);            // (method, 0x007c5350)
};
struct cModelNodeValue {
    uint8_t pad00[0x58];
    float   mf58;                                      // +0x58
};
// 0x014998d4
struct cSubSys {
    PV4 PV2
    virtual void* GetViewer();                         // +0x1c
};
// ---- items of slice s01036830 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" Vector3* FUN_00c8b360(void* p);                 // 0x00c8b360  return &p->mPosition
extern "C" const Matrix3 kIdentityMatrix_16df384;  // 0x016df384

// ---- items of slice s010377f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gSpaceFadeDelay = 525.0f;           // 0x0149996c
extern const void* gImpostorTimer = 0;      // 0x015b77b4
extern const void* gSpaceGfxTimerId = 0;    // 0x016df344
class cSpaceTimerOwner {
public:
    void AddTimer(const void* pTimerId, const void* pEventId,
                  float fDelay, int nFlags);                    // 0x00a6c9f0
};
class cPlanetSubsystem {
public:
};
class cTimerOwner {
public:
    uint8_t mData[0x38];                                        // 0x00
};
typedef void (__cdecl* SpaceAudioFn)(int nMode, uint32_t nA, uint32_t nB);  // 0x00c2e4e0 is NoOp
void SpaceGfx_UpdateGroup3(void* pThis, int nArg);              // 0x01034d40
uint8_t gSpaceAudioEnabled0 = 0;     // 0x016e06de
uint8_t gSpaceAudioEnabled1 = 0;     // 0x016e06e1
uint8_t gSpaceAudioEnabled2 = 0;     // 0x016e06e2
uint8_t gSpaceAudioEnabled3 = 0;     // 0x016e06e3
uint32_t gSpaceAudioParam0 = 0;      // 0x016e06e4
uint32_t gSpaceAudioParam1 = 0;      // 0x016e06e8
struct cIntrusiveLink {
    void* mp0;                          // 0x00
    void* mp4;                          // 0x04
    void* mp8;                          // 0x08
    uint8_t mpc;                        // 0x0c
    uint8_t mpcPad[3];                  // 0x0d
};
class cSPSpaceGfx_s0103_77f0 {  // retail derives from cGonzagoSubsystem; spelled flat so cl adds no vtable stores
public:
    cSPSpaceGfx_s0103_77f0();
    void UpdateForSpaceGame(int nArg);                          // 0x010377f0

    void* mpVtable;                     // 0x000
    void* mpVtable2;                    // 0x004
    uint8_t mPad008[0x14];              // 0x008
    uint32_t mUnk1c;                    // 0x01c
    uint32_t mUnk20;                    // 0x020
    uint32_t mUnk24;                    // 0x024
    uint32_t mUnk28;                    // 0x028
    uint32_t mUnk2c;                    // 0x02c
    uint32_t mUnk30;                    // 0x030
    uint32_t mUnk34;                    // 0x034
    uint32_t mUnk38;                    // 0x038
    uint8_t mPad03c[0x04];              // 0x03c
    cIntrusiveLink mUnk40;              // 0x040
    uint32_t mUnk50;                    // 0x050
    uint8_t mPad054[0x04];              // 0x054
    uint8_t mUnk58;                     // 0x058
    uint8_t mUnk59;                     // 0x059
    uint8_t mPad05a[0x02];              // 0x05a
    uint32_t mUnk5c;                    // 0x05c
    uint32_t mUnk60;                    // 0x060
    uint32_t mUnk64;                    // 0x064
    uint32_t mUnk68;                    // 0x068
    uint32_t mUnk6c;                    // 0x06c
    uint32_t mUnk70;                    // 0x070
    uint32_t mUnk74;                    // 0x074
    uint32_t mUnk78;                    // 0x078
    uint32_t mUnk7c;                    // 0x07c
    uint32_t mUnk80;                    // 0x080
    uint32_t mUnk84;                    // 0x084
    uint32_t mUnk88;                    // 0x088
    uint32_t mUnk8c;                    // 0x08c
    uint32_t mUnk90;                    // 0x090
    uint32_t mUnk94;                    // 0x094
    uint32_t mUnk98;                    // 0x098
    uint32_t mUnk9c;                    // 0x09c
    uint32_t mUnkA0;                    // 0x0a0
    uint32_t mUnkA4;                    // 0x0a4
    uint32_t mUnkA8;                    // 0x0a8
    uint32_t mUnkAc;                    // 0x0ac
    uint32_t mUnkB0;                    // 0x0b0
    uint32_t mUnkB4;                    // 0x0b4
    uint32_t mUnkB8;                    // 0x0b8
    uint32_t mUnkBC;                    // 0x0bc
    uint32_t mUnkC0;                    // 0x0c0
    uint32_t mUnkC4;                    // 0x0c4
    cTimerOwner mTimer;                 // 0x0c8
    uint8_t mUnk100;                    // 0x100
    uint8_t mPad101[0x3b];              // 0x101
    uint32_t mUnk13c;                   // 0x13c
};
// ---- items of slice s010377f0 end

// ---- items of slice s01033de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV_s0103_3de0(n) virtual void pv##n();
#define G_FACTOR_TABLE   ((float*)0x016df330)      // +0x000 4 per-behaviour float factors
#define G_TUNE_VARIANTS  ((TuningVariant*)0x016df3d8)  // +0x000 4 tuning variants, 0x14 bytes each
struct Iface {                                  // reference-counted interface (+0x00 vtable)
    PV_s0103_3de0(0)
    virtual void pv1();                         // +0x04  Release
    virtual void pv2(int value);                // +0x08
    virtual void pv3(int value);                // +0x0c
    virtual bool pv4();                         // +0x10
};
struct ObjA0 {                                  // object looked up at +0xa0
    PV_s0103_3de0(0) PV_s0103_3de0(1) PV_s0103_3de0(2) PV_s0103_3de0(3) PV_s0103_3de0(4) PV_s0103_3de0(5) PV_s0103_3de0(6) PV_s0103_3de0(7) PV_s0103_3de0(8) PV_s0103_3de0(9)
    PV_s0103_3de0(10) PV_s0103_3de0(11) PV_s0103_3de0(12) PV_s0103_3de0(13) PV_s0103_3de0(14) PV_s0103_3de0(15) PV_s0103_3de0(16) PV_s0103_3de0(17) PV_s0103_3de0(18) PV_s0103_3de0(19)
    PV_s0103_3de0(20) PV_s0103_3de0(21) PV_s0103_3de0(22) PV_s0103_3de0(23) PV_s0103_3de0(24) PV_s0103_3de0(25) PV_s0103_3de0(26) PV_s0103_3de0(27) PV_s0103_3de0(28) PV_s0103_3de0(29)
    PV_s0103_3de0(30) PV_s0103_3de0(31) PV_s0103_3de0(32)
    virtual void pv33(void* name, uint32_t value);   // +0x84
};
typedef EA::Variant TuningVariant;              // 0x14 bytes
struct TuningSource {                           // object pointed at by +0x13c
    PV_s0103_3de0(0) PV_s0103_3de0(1) PV_s0103_3de0(2) PV_s0103_3de0(3) PV_s0103_3de0(4) PV_s0103_3de0(5) PV_s0103_3de0(6) PV_s0103_3de0(7) PV_s0103_3de0(8)
    virtual bool pv9(uint32_t key, void** out); // +0x24
    virtual const EA::Variant& pv10(uint32_t value); // +0x28
};
struct Entry {                                  // record returned through TuningSource::pv9
    union { void* mPtr; float mFloat; };        // +0x00
    uint8_t  mPad04[0x10 - 4];
    uint8_t  mFlags;                            // +0x10
    uint8_t  mPad11;
    uint16_t mType;                             // +0x12
};
struct Loco {                                   // locomotion sub-object
    PV_s0103_3de0(0) PV_s0103_3de0(1) PV_s0103_3de0(2) PV_s0103_3de0(3) PV_s0103_3de0(4) PV_s0103_3de0(5) PV_s0103_3de0(6) PV_s0103_3de0(7) PV_s0103_3de0(8) PV_s0103_3de0(9) PV_s0103_3de0(10)
    virtual Vector3* pv11();                       // +0x2c  GetPosition
    PV_s0103_3de0(12) PV_s0103_3de0(13)
    virtual void pv14(const Vector3* pos);         // +0x38
    void FUN_c41d60(void* str);                 // 0x00c41d60
    void FUN_c41d90(void* str);                 // 0x00c41d90
};
struct Queryable {                              // object returned by the behaviour's vt+0x58 slot
    PV_s0103_3de0(0) PV_s0103_3de0(1)
    virtual Queryable* pv2(uint32_t tag);       // +0x08
    PV_s0103_3de0(3) PV_s0103_3de0(4) PV_s0103_3de0(5) PV_s0103_3de0(6) PV_s0103_3de0(7) PV_s0103_3de0(8) PV_s0103_3de0(9) PV_s0103_3de0(10) PV_s0103_3de0(11) PV_s0103_3de0(12) PV_s0103_3de0(13) PV_s0103_3de0(14) PV_s0103_3de0(15)
    PV_s0103_3de0(16) PV_s0103_3de0(17) PV_s0103_3de0(18) PV_s0103_3de0(19) PV_s0103_3de0(20)
    virtual void pv21();                        // +0x54
    PV_s0103_3de0(22) PV_s0103_3de0(23) PV_s0103_3de0(24) PV_s0103_3de0(25) PV_s0103_3de0(26) PV_s0103_3de0(27) PV_s0103_3de0(28) PV_s0103_3de0(29) PV_s0103_3de0(30) PV_s0103_3de0(31)
    PV_s0103_3de0(32) PV_s0103_3de0(33) PV_s0103_3de0(34) PV_s0103_3de0(35) PV_s0103_3de0(36) PV_s0103_3de0(37) PV_s0103_3de0(38) PV_s0103_3de0(39) PV_s0103_3de0(40) PV_s0103_3de0(41)
    PV_s0103_3de0(42) PV_s0103_3de0(43) PV_s0103_3de0(44) PV_s0103_3de0(45) PV_s0103_3de0(46) PV_s0103_3de0(47) PV_s0103_3de0(48) PV_s0103_3de0(49)
    virtual void pv50(int value);               // +0xc8
    uint8_t mPad04_to_c0[0xc0 - 0x04];
    Loco    mLoco;                              // +0xc0 (embedded sub-object)
    uint8_t mPadC4[0x130 - 0xc4];
    uint8_t mFlag130;                           // +0x130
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
struct IfaceBank {                              // interface bank used by FUN_01034950's subject
    uint8_t  mPad00[0x60];
    Iface*   mpPlanetScreenEffect;              // +0x60
    Iface*   mpLavaPlanetScreenEffect;          // +0x64
    Iface*   mpEP1LavaPlanetScreenEffect;       // +0x68
    Iface*   mpSkyboxEffect;                    // +0x6c
    Iface*   mpSolarScreenEffect;               // +0x70
    Iface*   mpSolarClouds;                     // +0x74
    Iface*   mpSolarLoopbox;                    // +0x78
    Iface*   mpSolarBackgroundEffect;           // +0x7c
    Iface*   mpSolarBackgroundDustEffect;       // +0x80
    Iface*   mpPlanetBackgroundEffect;          // +0x84
    Iface*   mpPlanetBackgroundDustEffect;      // +0x88
    Iface*   mpWormholeEffect;                  // +0x8c
    Iface*   mpRingEffect;                      // +0x90
    Iface*   mpSolarEffectsWorld;               // +0x94
    Iface*   mpTrailEffectsWorld;               // +0x98
    uint8_t  mPad9C[0x110 - 0x9c];
    Vector3     mVec110;                           // +0x110
};
struct Iface44 {                                // +0x80 sub-object, slot 0x44 method
    PV_s0103_3de0(0) PV_s0103_3de0(1) PV_s0103_3de0(2) PV_s0103_3de0(3) PV_s0103_3de0(4) PV_s0103_3de0(5) PV_s0103_3de0(6) PV_s0103_3de0(7) PV_s0103_3de0(8) PV_s0103_3de0(9) PV_s0103_3de0(10) PV_s0103_3de0(11)
    PV_s0103_3de0(12) PV_s0103_3de0(13) PV_s0103_3de0(14) PV_s0103_3de0(15) PV_s0103_3de0(16)
    virtual void pv17(int mode, const Vector3* value, int count);   // +0x44
};
struct Behavior {                               // large behaviour/editor subject
    PV_s0103_3de0(0) PV_s0103_3de0(1) PV_s0103_3de0(2) PV_s0103_3de0(3) PV_s0103_3de0(4) PV_s0103_3de0(5) PV_s0103_3de0(6) PV_s0103_3de0(7) PV_s0103_3de0(8) PV_s0103_3de0(9)
    PV_s0103_3de0(10) PV_s0103_3de0(11) PV_s0103_3de0(12) PV_s0103_3de0(13) PV_s0103_3de0(14) PV_s0103_3de0(15) PV_s0103_3de0(16) PV_s0103_3de0(17) PV_s0103_3de0(18) PV_s0103_3de0(19)
    PV_s0103_3de0(20) PV_s0103_3de0(21)
    virtual Queryable* pv22();                  // +0x58

    uint32_t mVt4;                              // +0x04
    uint8_t  mPad08[0x60 - 0x08];
    Iface*   mpPlanetScreenEffect;              // +0x60
    Iface*   mpLavaPlanetScreenEffect;          // +0x64
    Iface*   mpEP1LavaPlanetScreenEffect;       // +0x68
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

// ---- items of slice s01035900 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_SpaceCullNear = 0.0f;             // 0x015b7ca0
float g_SpaceCullFar = 0.0f;              // 0x015b7ca4
float g_SpaceFov = 0.0f;                  // 0x015b7ca8
#define PV_s0103_5900(n) virtual void _v##n();
struct Eff {                              // visual effect handle
  virtual int AddRef();                   // 0x00
  virtual int Release();                  // 0x04
  virtual bool Play(int n);               // 0x08
};
struct World {                            // effects world / renderer / planet-like owners
  virtual int AddRef();                   // 0x00
  virtual int Release();                  // 0x04
  virtual bool Create(uint32_t id, int flags, Eff** out);   // 0x08: spawn effect `id` into *out
  virtual void SetState(int n);           // 0x0c
  PV_s0103_5900(4) PV_s0103_5900(5) PV_s0103_5900(6)
  virtual void Attach(World* other);      // 0x1c
  PV_s0103_5900(8) PV_s0103_5900(9) PV_s0103_5900(10) PV_s0103_5900(11) PV_s0103_5900(12) PV_s0103_5900(13) PV_s0103_5900(14) PV_s0103_5900(15) PV_s0103_5900(16) PV_s0103_5900(17) PV_s0103_5900(18) PV_s0103_5900(19) PV_s0103_5900(20) PV_s0103_5900(21)
  PV_s0103_5900(22) PV_s0103_5900(23) PV_s0103_5900(24) PV_s0103_5900(25) PV_s0103_5900(26) PV_s0103_5900(27) PV_s0103_5900(28) PV_s0103_5900(29)
  virtual void SetMode(int n);            // 0x78
  PV_s0103_5900(31) PV_s0103_5900(32)
  virtual void SetView(int a, int b);     // 0x84
};
namespace EA {
template <class T> class AutoRefCount_s0103_5900 {
public:
  T* mpObject;
  AutoRefCount_s0103_5900() : mpObject(0) {}
  ~AutoRefCount_s0103_5900() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s0103_5900& operator=(T* p)
  {
    if (p != mpObject) {
      T* const pTemp = mpObject;
      if (p)
        p->AddRef();
      mpObject = p;
      if (pTemp)
        pTemp->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
  T** AsPPTypeParam()
  {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return &mpObject;
  }
};  // namespace EA
}
using EA::AutoRefCount_s0103_5900;
struct Property {
  char pad[0x12];
  int16_t type;                           // +0x12
};
struct PropertyList {
  virtual int AddRef();
  virtual int Release();
  PV_s0103_5900(2) PV_s0103_5900(3) PV_s0103_5900(4) PV_s0103_5900(5) PV_s0103_5900(6) PV_s0103_5900(7) PV_s0103_5900(8)
  virtual bool GetProperty(uint32_t id, Property** out);   // 0x24
};
struct EffectsManagerT {
  PV_s0103_5900(0) PV_s0103_5900(1) PV_s0103_5900(2) PV_s0103_5900(3) PV_s0103_5900(4) PV_s0103_5900(5) PV_s0103_5900(6) PV_s0103_5900(7) PV_s0103_5900(8) PV_s0103_5900(9) PV_s0103_5900(10) PV_s0103_5900(11) PV_s0103_5900(12) PV_s0103_5900(13) PV_s0103_5900(14) PV_s0103_5900(15) PV_s0103_5900(16) PV_s0103_5900(17) PV_s0103_5900(18)
  virtual World* Create(uint32_t id, int flags);           // 0x4c
};
struct AppT {
  PV_s0103_5900(0) PV_s0103_5900(1) PV_s0103_5900(2) PV_s0103_5900(3) PV_s0103_5900(4) PV_s0103_5900(5) PV_s0103_5900(6) PV_s0103_5900(7) PV_s0103_5900(8) PV_s0103_5900(9) PV_s0103_5900(10) PV_s0103_5900(11) PV_s0103_5900(12) PV_s0103_5900(13) PV_s0103_5900(14) PV_s0103_5900(15) PV_s0103_5900(16) PV_s0103_5900(17) PV_s0103_5900(18) PV_s0103_5900(19)
  virtual void* GetViewA();               // 0x50
  PV_s0103_5900(21)
  virtual void* GetViewB();               // 0x58
};
struct PhysWorld {
};
namespace SP { World* CreateEffectsRenderer() throw(...); }                        // 0x006eea10
extern "C" void GetPropertyAsVector3(PropertyList* props, uint32_t id, cSPVector3* out) throw(...);   // 0x006a1110
extern "C" { PhysWorld g_15b7844; }            // 0x015b7844
extern "C" { PhysWorld g_15b79b8; }            // 0x015b79b8
extern "C" { PhysWorld g_15b7b2c; }            // 0x015b7b2c
// what the money effect flies to: a noun with a place in the world
class MoneyTarget : public SP::cGameData, public SP::cSpatialObject {
public:
  using SP::cGameData::AddRef;
  using SP::cGameData::Release;
};
class cSPSpaceGfx_s0103_5900 {
public:
  void InitForGame();                     // 0x01035900

  char pad0[0x1c];
  AutoRefCount_s0103_5900<Eff> mGalaxyCrossfadeEffect;              // +0x1c
  AutoRefCount_s0103_5900<Eff> mGalaxyEffect;                       // +0x20
  AutoRefCount_s0103_5900<Eff> mGalaxyScreenEffect;                 // +0x24
  AutoRefCount_s0103_5900<Eff> mGalaxyAmbienceEffect;               // +0x28
  AutoRefCount_s0103_5900<Eff> mGalaxyBackgroundGalaxies;  // +0x2c
  AutoRefCount_s0103_5900<Eff> mTraveLineEffect;                    // +0x30
  AutoRefCount_s0103_5900<Eff> mSporepediaPlotPathEffect;           // +0x34
  void* mTravelLineStar;                        // +0x38
  char pad3c[0x5c - 0x3c];
  int mn5c;                                                         // +0x5c
  AutoRefCount_s0103_5900<Eff> mPlanetScreenEffect;                 // +0x60
  AutoRefCount_s0103_5900<Eff> mLavaPlanetScreenEffect;             // +0x64
  AutoRefCount_s0103_5900<Eff> mEP1LavaPlanetScreenEffect;          // +0x68
  AutoRefCount_s0103_5900<Eff> mSkyboxEffect;                       // +0x6c
  AutoRefCount_s0103_5900<Eff> mSolarScreenEffect;                  // +0x70
  AutoRefCount_s0103_5900<Eff> mSolarClouds;                        // +0x74
  AutoRefCount_s0103_5900<Eff> mSolarLoopbox;                       // +0x78
  AutoRefCount_s0103_5900<Eff> mSolarBackgroundEffect;              // +0x7c
  AutoRefCount_s0103_5900<Eff> mSolarBackgroundDustEffect;          // +0x80
  AutoRefCount_s0103_5900<Eff> mPlanetBackgroundEffect;             // +0x84
  AutoRefCount_s0103_5900<Eff> mPlanetBackgroundDustEffect;         // +0x88
  char pad8c[0x94 - 0x8c];
  AutoRefCount_s0103_5900<World> mSolarEffectsWorld;                // +0x94
  AutoRefCount_s0103_5900<World> mTrailEffectsWorld;                // +0x98
  AutoRefCount_s0103_5900<World> mPtolemaicEffectsWorld;            // +0x9c
  AutoRefCount_s0103_5900<World> mPtolemaicEffectsRenderer;         // +0xa0
  AutoRefCount_s0103_5900<World> mSolarBackgroundEffectsWorld;      // +0xa4
  AutoRefCount_s0103_5900<World> mSolarBackgroundRenderer;          // +0xa8
  AutoRefCount_s0103_5900<World> mGalaxyEffectsWorld;               // +0xac
  AutoRefCount_s0103_5900<World> mRingEffectsWorld;                 // +0xb0
  AutoRefCount_s0103_5900<World> mRingEffectsRenderer;              // +0xb4
  AutoRefCount_s0103_5900<EA::Swarm::cIVisualEffect> mpMoneyEffect; // +0xb8
  SP::cSpatialObject* mpMoneySource;                                // +0xbc
  AutoRefCount_s0103_5900<MoneyTarget> mpMoneyTarget;               // +0xc0
  char padc4[0x100 - 0xc4];
  bool mInitedForGame;                          // +0x100
  char pad101[3];
  cSPVector3 mVecA;                                   // +0x104
  cSPVector3 mVecB;                                   // +0x110
  cSPVector3 mVecC;                                   // +0x11c
  char pad128[4];
  uint32_t mTravelLineValue;                    // +0x12c
  cSPVector3 mTravelLineVec;                          // +0x130
  AutoRefCount_s0103_5900<PropertyList> mProps;            // +0x13c (placed below)
};
// ---- items of slice s01035900 end

// 0x010346e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s010346e0/s010346e0.cpp
void Behavior::FUN_010346e0()
{
    for (int i = 0; i < 4; i++) {
        uint32_t key = 0;
        uint32_t value = 0;
        switch (i) {
        case 0: key = 0x195f002; value = key - 1; break;
        case 1: key = 0x195f004; value = key - 1; break;
        case 2: key = 0x195f008; value = key - 1; break;
        case 3: key = 0x195f006; value = key - 1; break;
        }
        if (mTuning13C != 0) {
            Entry* entry;
            if (mTuning13C->pv9(key, (void**)&entry)) {
                if (entry->mType == 0xd) {
                    const void* src = ((entry->mFlags & 0x30) != 0) ? entry->mPtr : (const void*)entry;
                    G_FACTOR_TABLE[i] = *(const float*)src;
                }
            }
            G_TUNE_VARIANTS[i] = mTuning13C->pv10(value);
        }
    }
}

// lifted helpers for 0x010346e0 (the byte-exact form of Behavior::FUN_010346e0 above)
struct il2c_vc0_s010346e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int  s9(int, int);
};
struct il2c_vc1_s010346e0 {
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
    virtual int  s10(int);
};
extern "C" unsigned char g_016df330[];                         // 0x016df330
extern "C" unsigned char g_016df3d8[];                         // 0x016df3d8

// @ 0x010346e0  (lifted from retail by vs2005-cpp lift2il; byte-exact)
extern "C" void __fastcall FUN_010346e0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int v_l4;
    int t1013;
    int t1016;
    unsigned char t7;
    int t1017;
    int t1020;
    int t11;
    int t1023;
    int t12;
    int t1024;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)0);
    do {
        t1007 = (int)((int)0);
        t1008 = (int)((int)0);
        switch ((unsigned int)(t1006)) {
          case 0:
            t1007 = (int)((int)26603522);
            t1008 = (int)(t1007 + (int)(-1));
            break;
          case 1:
            t1007 = (int)((int)26603524);
            t1008 = (int)(t1007 + (int)(-1));
            break;
          case 2:
            t1007 = (int)((int)26603528);
            t1008 = (int)(t1007 + (int)(-1));
            break;
          case 3:
            t1007 = (int)((int)26603526);
            t1008 = (int)(t1007 + (int)(-1));
        }
        t1009 = (int)(*(int*)((char*)(t1005) + 316));
        if (t1009 != (int)0) {
            t1011 = (int)((int)&v_l4);
            t1013 = (int)((il2c_vc0_s010346e0*)(t1009))->s9((int)(t1007), (int)(t1011));
            if ((unsigned char)(t1013) != (unsigned char)0) {
                t1016 = (int)(v_l4);
                if ((unsigned short)*(unsigned short*)((char*)(t1016) + 18) == (unsigned short)13) {
                    t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1016) + 16) & (unsigned char)48);
                    if (t7 != (unsigned char)0) {
                        t1016 = (int)(*(int*)((char*)(t1016)));
                    }
                    *(float*)((char*)((t1006)*4) + (int)g_016df330) = (float)(*(float*)((char*)(t1016)));
                }
            }
        }
        t1017 = (int)(*(int*)((char*)(t1005) + 316));
        t1020 = (int)((il2c_vc1_s010346e0*)(t1017))->s10((int)(t1008));
        t11 = (int)(t1006 << (int)2);
        t1023 = (int)(t1006 + t11);
        t12 = (int)(t1023 << (int)2);
        t1024 = (int)(t12 + (int)g_016df3d8);
        ((EA::Variant*)(t1024))->operator=(*(const EA::Variant*)(t1020));
        t1006 = (int)(t1006 + (int)1);
    } while (t1006 < (int)4);
    return;
}

// Declarations the functions below use (from _at_01030000.cpp).
// Object file: SPGonzago/_at_01030000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#define G_VT_ITRACERBASE ((uint32_t)vtbl_cEditorResource)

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

// @ 0x01034950
void Behavior::FUN_01034950(int mode, int unused)
{
    IfaceBank* self = (IfaceBank*)this;
    Iface* skybox = self->mpSkyboxEffect;
    if (skybox == 0) {
        return;
    }
    if (mode == 1) {
        skybox->pv2(0);
        self->mpPlanetBackgroundEffect->pv2(0);
        self->mpPlanetBackgroundDustEffect->pv2(0);
        self->mpPlanetScreenEffect->pv2(0);
        self->mpSolarScreenEffect->pv3(1);
        ((TObj*)this)->F_01034880();
        self->mpSolarClouds->pv3(1);
        self->mpSolarLoopbox->pv3(1);
        self->mpSolarBackgroundEffect->pv3(1);
        self->mpSolarBackgroundDustEffect->pv3(1);
        self->mpTrailEffectsWorld->pv3(2);
        return;
    }
    if (mode == 2) {
        skybox->pv2(0);
        self->mpPlanetScreenEffect->pv3(1);
        self->mpLavaPlanetScreenEffect->pv3(1);
        Iface* ep1Lava = self->mpEP1LavaPlanetScreenEffect;
        if (ep1Lava != 0) {
            ep1Lava->pv3(1);
        }
        self->mpSolarScreenEffect->pv2(0);
        self->mpSolarClouds->pv2(0);
        self->mpSolarLoopbox->pv2(0);
        self->mpSolarBackgroundEffect->pv2(0);
        self->mpSolarBackgroundDustEffect->pv2(0);
        self->mpPlanetBackgroundEffect->pv3(1);
        self->mpPlanetBackgroundDustEffect->pv3(1);
        self->mpTrailEffectsWorld->pv3(0);
        Vector3 surface;
        surface.x = self->mVec110.x;
        surface.y = self->mVec110.y;
        surface.z = self->mVec110.z;
        ((Iface44*)self->mpSolarBackgroundDustEffect)->pv17(5, &surface, 3);
        return;
    }
    if (mode == 3 || mode == 0) {
        self->mpPlanetScreenEffect->pv3(1);
        self->mpLavaPlanetScreenEffect->pv3(1);
        Iface* ep1Lava = self->mpEP1LavaPlanetScreenEffect;
        if (ep1Lava != 0) {
            ep1Lava->pv3(1);
        }
        self->mpSolarScreenEffect->pv3(1);
        self->mpSolarLoopbox->pv3(1);
        self->mpSolarBackgroundEffect->pv3(1);
        self->mpSolarBackgroundDustEffect->pv2(0);
        self->mpPlanetBackgroundEffect->pv3(1);
        self->mpPlanetBackgroundDustEffect->pv3(1);
        self->mpTrailEffectsWorld->pv3(2);
    }
}

// @ 0x01035900
void cSPSpaceGfx_s0103_5900::InitForGame()
{
  if (mInitedForGame)
    return;
  mInitedForGame = true;

  SP::PropertyManager()->GetPropertyList(0xa0cb680a, 0x2ae0c7e, (SP::cPropertyList **)mProps.AsPPTypeParam());
  ((void (__fastcall*)(void*))&FUN_010346e0)(this);
  ((SP::cViewer*)&g_15b7844)->Init(false);
  ((SP::cViewer*)&g_15b79b8)->Init(false);
  ((SP::cViewer*)&g_15b7b2c)->Init(false);
  g_SpaceCullNear = 50000.0f;
  g_SpaceCullFar = 200000.0f;
  g_SpaceFov = 90.0f;

  mSolarEffectsWorld = ((EffectsManagerT*)SP::EffectsManager())->Create(0x17f40c7, 0);
  mSolarEffectsWorld->SetState(2);
  mGalaxyEffectsWorld = ((EffectsManagerT*)SP::EffectsManager())->Create(0x17f40c9, 0);
  mGalaxyEffectsWorld->SetState(2);
  mTrailEffectsWorld = ((EffectsManagerT*)SP::EffectsManager())->Create(0x17f40c8, 0);
  mTrailEffectsWorld->SetState(2);
  mPtolemaicEffectsWorld = ((EffectsManagerT*)SP::EffectsManager())->Create(0x26f8fcb, 0);

  mPtolemaicEffectsRenderer = SP::CreateEffectsRenderer();
  mPtolemaicEffectsRenderer->SetMode(7);
  mPtolemaicEffectsRenderer->SetView((int)((AppT*)SP::App())->GetViewB(), (int)((AppT*)SP::App())->GetViewA());
  mPtolemaicEffectsWorld->Attach(mPtolemaicEffectsRenderer);
  {
    World* r = mPtolemaicEffectsWorld;
    r->Create(0x3ebf4ae, 0, mPlanetBackgroundEffect.AsPPTypeParam());
  }
  {
    World* r = mPtolemaicEffectsWorld;
    r->Create(0x3ebf4b5, 0, mPlanetBackgroundDustEffect.AsPPTypeParam());
  }

  mRingEffectsWorld = ((EffectsManagerT*)SP::EffectsManager())->Create(0x67247e6, 0);
  mRingEffectsWorld->SetState(2);
  mRingEffectsRenderer = SP::CreateEffectsRenderer();
  mRingEffectsRenderer->SetMode(0);
  mRingEffectsRenderer->SetView((int)((AppT*)SP::App())->GetViewB(), (int)((AppT*)SP::App())->GetViewA());
  mRingEffectsWorld->Attach(mRingEffectsRenderer);

  mSolarBackgroundEffectsWorld = ((EffectsManagerT*)SP::EffectsManager())->Create(0x284e479, 0);
  mSolarBackgroundRenderer = SP::CreateEffectsRenderer();
  mSolarBackgroundRenderer->SetMode(4);
  mSolarBackgroundRenderer->SetView((int)((AppT*)SP::App())->GetViewB(), (int)((AppT*)SP::App())->GetViewA());
  mSolarBackgroundEffectsWorld->Attach(mSolarBackgroundRenderer);
  {
    World* r = mSolarBackgroundEffectsWorld;
    r->Create(0x3eac08a, 0, mSolarBackgroundEffect.AsPPTypeParam());
  }
  {
    World* r = mSolarBackgroundEffectsWorld;
    r->Create(0x3eaf98c, 0, mSolarBackgroundDustEffect.AsPPTypeParam());
  }

  {
    World* w = mSolarEffectsWorld;
    mn5c = 1;
    w->Create(0x275fdf3d, 0, mSkyboxEffect.AsPPTypeParam());
  }
  { World* w = mSolarEffectsWorld; w->Create(0x4cab5702, 0, mPlanetScreenEffect.AsPPTypeParam()); }  // sg_screen_effect
  { World* w = mSolarEffectsWorld; w->Create(0x4e7a261f, 0, mLavaPlanetScreenEffect.AsPPTypeParam()); }  // sg_screen_effect_lava
  { World* w = mSolarEffectsWorld; w->Create(0xc150010a, 0, mEP1LavaPlanetScreenEffect.AsPPTypeParam()); }  // sg_screen_effect_lava_ep1
  { World* w = mSolarEffectsWorld; w->Create(0xf1f7d4dc, 0, mSolarScreenEffect.AsPPTypeParam()); }  // sg_screen_effect_solar
  { World* w = mSolarEffectsWorld; w->Create(0xbf4763d8, 0, mSolarClouds.AsPPTypeParam()); }  // sg_solar_system_clouds
  { World* w = mSolarEffectsWorld; w->Create(0xa0c77d6f, 0, mSolarLoopbox.AsPPTypeParam()); }  // sg_solar_system_loopbox

  {
    World* w = mGalaxyEffectsWorld;
    if (w->Create(0x803132fa, 0, mGalaxyCrossfadeEffect.AsPPTypeParam()))  // sg_galaxy
      mGalaxyCrossfadeEffect->Play(1);
  }
  {
    World* w = mGalaxyEffectsWorld;
    if (w->Create(0x5c830352, 0, mGalaxyEffect.AsPPTypeParam()))
      mGalaxyEffect->Play(1);
  }
  {
    World* w = mGalaxyEffectsWorld;
    if (w->Create(0x61609a45, 0, mGalaxyAmbienceEffect.AsPPTypeParam()))  // sg_galaxy_ambience
      mGalaxyAmbienceEffect->Play(1);
  }
  { World* w = mGalaxyEffectsWorld; w->Create(0xc467b744, 0, mGalaxyBackgroundGalaxies.AsPPTypeParam()); }  // sg_galaxy_background_galaxies
  { World* w = mGalaxyEffectsWorld; w->Create(0xbbc2a565, 0, mGalaxyScreenEffect.AsPPTypeParam()); }  // sg_galaxy_screen
  { World* w = mSolarEffectsWorld; w->Create(0x840cea6, 0, mTraveLineEffect.AsPPTypeParam()); }  // sg_galaxy_travel_line
  {
    World* w = mSolarEffectsWorld;
    mTravelLineStar = 0;
    w->Create(0x45846142, 0, mSporepediaPlotPathEffect.AsPPTypeParam());  // sg_sporepedia_plot_path
  }

  mGalaxyEffectsWorld->SetState(2);
  mSolarEffectsWorld->SetState(0);
  mTrailEffectsWorld->SetState(0);
  mPtolemaicEffectsWorld->SetState(0);
  mSolarBackgroundEffectsWorld->SetState(0);
  mRingEffectsWorld->SetState(0);

  cSPVector3 zero(0.0f, 0.0f, 0.0f);
  mVecB = zero;
  mVecA = zero;
  mVecC = zero;

  {
    Property* prop;
    if (mProps && mProps->GetProperty(0x68c45d1, &prop) && prop->type == 10)
      mTravelLineValue = *((EA::Variant*)prop)->GetUint32();
  }
  GetPropertyAsVector3(mProps, 0x68c4614, &mTravelLineVec);
  SP::ModelManager();
}

// ---- helpers migrated from slice s01035900/spacegfx.cpp (renamed by address) ----
// objects created by the effects manager (AddRef +4, Release +8, act +0xc)
struct GfxObj_s01035900 { virtual void v00(); virtual void AddRef(); virtual void Release();
                          virtual void Act(int state); };
// the "second" object family used by App()->[0x50](): Release +4, act +0xc
struct GfxObj2_s01035900 { virtual void v00(); virtual void AddRef(); virtual void Release();
                           virtual void Act(int state); virtual void v10(); virtual void v14();
                           virtual void v18(); virtual void v1c(); virtual void v20();
                           virtual void Act9(int state);                          // +0x24
                           virtual void v28(); virtual void Get(int id, void* out);
                           virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
                           virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
                           virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
                           virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
                           virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
                           virtual void v80();
                           virtual void SetPair(void* a, void* b);                // +0x84
                           virtual void SetActive(int v); };                      // +0x88
// object whose slot-2 method takes an int (the +0x80 slot in the render manager)
struct GfxObjB_s01035900 { virtual void b00(); virtual void b04(); virtual void Do(int v); };
// object stored in the +0x90 slot and the +0xb0 lookup object
struct SlotObj_s01035900  { virtual void s00(); virtual void Release(); };          // slot 1 = Release
struct LookupObj_s01035900{ virtual void l00(); virtual void l04();
                            virtual bool Lookup(void* name, int b, void** out); };  // slot 2
struct ActiveObj_s01035900{ virtual void a00(); virtual void a04();
                            virtual void SetActive(int v); };                       // slot 2
// the render-window manager returned by FUN_0067dd50()
struct WinMgr_s01035900 {
    virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c();
    virtual void w10(); virtual void w14(); virtual void w18(); virtual void w1c();
    virtual void w20(); virtual void w24(); virtual void w28(); virtual void w2c();
    virtual void w30(); virtual void w34(); virtual void w38(); virtual void w3c();
    virtual void w40(); virtual void w44(); virtual void w48();
    virtual void Set(void* a, int b, int c);                     // +0x4c
    virtual void Do(int v);                                      // +0x50
};
struct S_00c8b770 { int Get(); };                      // the star's solar system
struct cSolarSystem_s00c8_6aa0 { void ActivateGraphics(bool on); };
// the property object returned by PropertyManager
struct Prop_s01035900 { virtual void p00(); virtual void Release(); virtual void p08(); virtual void p0c();
                        virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
                        virtual void p20();
                        virtual bool GetProp(int id, void* out);                // +0x24
};
struct AppRoot_s01035900 { virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
                           virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
                           virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c();
                           virtual void a30(); virtual void a34(); virtual void a38(); virtual void a3c();
                           virtual void a40(); virtual void a44(); virtual void a48(); virtual void a4c();
                           virtual void* GetWorld();                                   // +0x50
                           virtual uint32_t GetModeId(); };                            // +0x54  (unused)
struct WorldObj_s01035900 { virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c();
                            virtual void w10(); virtual void w14(); virtual void w18(); virtual void w1c();
                            virtual void w20(); virtual void w24(); virtual void w28(); virtual void w2c();
                            virtual void* GetSub(); virtual void w34();                // +0x30
                            virtual void* GetSubObject(); };                           // +0x38
template <class T>
struct AutoRefCount_s01035900 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
// the "render manager" returned by SP::SpaceGfx()
struct RenderMgr_s01035900 {
    uint8_t  pad00[0x60];
    GfxObj_s01035900*  mpA60;                                              // +0x60
    GfxObj_s01035900*  mpA64;                                              // +0x64
    GfxObj_s01035900*  mpA68;                                              // +0x68
    uint32_t m6c;                                                // +0x6c  (loaded flag)
    GfxObj_s01035900*  mpA70;                                              // +0x70
    uint32_t m74;                                                // +0x74 (not touched)
    GfxObj_s01035900*  mpA78;                                              // +0x78
    GfxObj_s01035900*  mpA7c;                                              // +0x7c
    GfxObj_s01035900*  mpA80;                                              // +0x80
    GfxObj_s01035900*  mpA84;                                              // +0x84
    GfxObj_s01035900*  mpA88;                                              // +0x88
    uint8_t  pad8c[0x94 - 0x8c];
    GfxObj2_s01035900* mpA94;                                              // +0x94
    GfxObj_s01035900*  mpA98;                                              // +0x98
    AutoRefCount_s01035900<GfxObj2_s01035900> mpPtolemaicEffectsWorld;                        // +0x9c
    AutoRefCount_s01035900<GfxObj2_s01035900> mpPtolemaicEffectsRenderer;                        // +0xa0
    GfxObj_s01035900*  mpAa4;                                              // +0xa4
    uint8_t  pada8[0xac - 0xa8];
    GfxObj_s01035900*  mpAac;                                              // +0xac
    GfxObj_s01035900*  mpRingEffectsWorld;                                              // +0xb0
};
extern int   cStar_GetSolarSystem(int star);                                // 0x00c8b770
extern void  cSolarSystem_ActivateGraphics(int ss, int on);                 // 0x00c86c70
namespace SP { void* GetActivePlanet() throw(); }                                    // 0x01021260

// Declarations the functions below use (from _at_01030000.cpp).
struct cPlanet_s00c8_30f0 {  // defined in SPGonzago/_at_00c709d0_b.cpp
    float GetTemperatureScore();  // 0x00c70a20
};

namespace SP {
unsigned int GetTerraformPlanetType(float);
}


// Declarations the functions below use (from _at_01030000.cpp).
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

extern Vector3 gZeroVector_s01035000;

extern Matrix3_s01035000 gIdentityMatrix_s01035000;

extern const float kCameraFarPlane_s01035000;

namespace mig5a9d40 { struct cXform { void Init(); }; }
struct Transform_s01035000
{
    uint16_t mnFlags;
    int16_t  mnCount;
    Vector3  mOffset;
    float    mfScale;
    Matrix3_s01035000 mRotation;
    Transform_s01035000();                                        // 0x00409930 (out of line)
    void SetIdentity() { ((mig5a9d40::cXform*)this)->Init(); }          // 0x005aa530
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
    void GetViewTransform(Transform_s01035000* out) { ((SP::cViewer*)this)->GetTransform((cSPTransform*)out); }
    void SetNearPlane(float n) { ((SP::cViewer*)this)->SetNearClip(n); }
    void SetFarPlane(float f) { ((SP::cViewer*)this)->SetFarClip(f); }
    void SetCameraTransform(const Transform_s01035000* t) { ((SP::cViewer*)this)->SetBasisPtr((void*)t); }
    void SetViewAngle(float a) { ((SP::cViewer*)this)->SetViewAngle(a); }
    void SetRenderMode(int mode) { ((SP::cViewer*)this)->Clear(mode); }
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

IWorldManager_s01035000* GetWorldManager();

LayerTable_s01035000* GetLayerTable();

IModelWorld_s01035000* GonzagoModelWorld();

Vector3* RotateByQuaternion(Vector3* out, const Vector3* v, const Quaternion_s01035000* q);

Matrix3_s01035000* Matrix3FromQuaternion(Matrix3_s01035000* out, const Quaternion_s01035000* q);

extern bool gDebugDrawGonzago;

extern bool gDebugDrawModelWorld;

extern bool gDebugDrawLayer12;

extern bool gDebugDrawPlanetWorld;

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

// @ 0x01035000
void cSpaceRenderLayer_s01035000::DrawLayer(int flags, int layerIndex, cViewer_s01035000** viewers, RenderStatistics_s01035000* stats)
{
    IPlanet_s01035000* planet = (IPlanet_s01035000*)SP::GetActivePlanet();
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
        xf.SetIdentity();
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


// @ 0x01034880
void TObj::F_01034880()
{
    if (SP::GetActivePlanet() == 0) {
        return;
    }
    if (GetUniverseContext() != 0) {
        return;
    }
    if (SP::GetTerraformPlanetType(((::cPlanet_s00c8_30f0*)SP::GetActivePlanet())->GetTemperatureScore()) == 4) {
        mpPlanetScreenEffect->pv3(1);
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            if (mpEP1LavaPlanetScreenEffect->pv4()) {
                return;
            }
            mpEP1LavaPlanetScreenEffect->pv2(0);
            return;
        }
        if (mpLavaPlanetScreenEffect->pv4()) {
            return;
        }
        mpLavaPlanetScreenEffect->pv2(0);
        return;
    }
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        mpEP1LavaPlanetScreenEffect->pv3(1);
    } else {
        mpLavaPlanetScreenEffect->pv3(1);
    }
    if (mpPlanetScreenEffect->pv4()) {
        return;
    }
    mpPlanetScreenEffect->pv2(0);
}

struct SimPlanet {
    void* GetNameRow(bool a) const;                              // 0x00c707f0 (ret 4)
    int GetPlanetType() const;                                   // 0x00c70880
};
extern float  gHeight;                                                      // 0x13ec4d8  90.0f
extern float  s_fDegToRad;                                                  // 0x14998dc
extern void*  s_pTreeRoot;                                                  // 0x15b7840
extern void*  s_pTreeRoot2;                                                 // 0x15b7844
#define GAME_MODE_TAG 0x1654c05
void FUN_010362e0();                                             // fwd (0x010362e0)
void FUN_010361c0();                                             // fwd (0x010361c0)

// @ 0x010361c0
void FUN_010361c0()
{
    switch (GetUniverseContext()) {
    case 0:
        ((Behavior*)SP::SpaceGfx())->FUN_01034950(1, ((SimPlanet*)SP::GetActivePlanet())->GetPlanetType());
        break;
    case 1:
        ((Behavior*)SP::SpaceGfx())->FUN_01034950(2, -1);
        break;
    case 2: {
        RenderMgr_s01035900* r = ((RenderMgr_s01035900*)SP::SpaceGfx());
        if (r->m6c != 0) {
            r->mpA60->Act(1);
            r->mpA64->Act(1);
            GfxObj_s01035900* p68 = r->mpA68;
            if (p68 != 0)
                p68->Act(1);
            r->mpA70->Act(1);
            r->mpA78->Act(1);
            r->mpA7c->Act(1);
            ((GfxObjB_s01035900*)r->mpA80)->Do(0);
            r->mpA84->Act(1);
            r->mpA88->Act(1);
            r->mpA98->Act(2);
        }
        GfxObj_s01035900*& target = ((RenderMgr_s01035900*)SP::SpaceGfx())->mpAac;
        target->Act(0);
        return;
    }
    default:
        return;
    }

    int star = SP::GetActiveStarID();
    if (star != 0) {
        int ss = ((S_00c8b770*)star)->Get();
        if (ss != 0)
            ((cSolarSystem_s00c8_6aa0*)ss)->ActivateGraphics(true);
    }
}

// @ 0x010362e0
void FUN_010362e0()
{
    RenderMgr_s01035900* r = ((RenderMgr_s01035900*)SP::SpaceGfx());
    if (r->m6c != 0) {
        r->mpA60->Act(1);
        r->mpA64->Act(1);
        GfxObj_s01035900* p68 = r->mpA68;
        if (p68 != 0)
            p68->Act(1);
        r->mpA70->Act(1);
        r->mpA78->Act(1);
        r->mpA7c->Act(1);
        ((GfxObjB_s01035900*)r->mpA80)->Do(0);
        r->mpA84->Act(1);
        r->mpA88->Act(1);
        r->mpA98->Act(2);
    }
    int star = SP::GetActiveStarID();
    if (star != 0) {
        int ss = ((S_00c8b770*)star)->Get();
        if (ss != 0)
            ((cSolarSystem_s00c8_6aa0*)ss)->ActivateGraphics(false);
    }
}

// @ 0x010363a0
void cSPSpaceGfx::FUN_010363a0()
{
    ((WinMgr_s01035900*)SP::Renderer())->Set(&s_pTreeRoot, 5, 0);
    ((WinMgr_s01035900*)SP::Renderer())->Set(&s_pTreeRoot, 0xd, 0);
    ((WinMgr_s01035900*)SP::Renderer())->Set(&s_pTreeRoot, 4, 0);
    ((WinMgr_s01035900*)SP::Renderer())->Set(&s_pTreeRoot, 6, 0);

    ((GfxObj_s01035900*)mpSolarEffectsWorld)->Act(0);
    ((GfxObj_s01035900*)mpTrailEffectsWorld)->Act(0);
    ((GfxObj2_s01035900*)mpPtolemaicEffectsWorld)->Act(0);
    ((GfxObj_s01035900*)mpSolarBackgroundEffectsWorld)->Act(0);
    ((GfxObj_s01035900*)mpRingEffectsWorld)->Act(0);

    ((RenderMgr_s01035900*)SP::SpaceGfx())->mpPtolemaicEffectsRenderer->SetPair(&s_pTreeRoot2, ((AppRoot_s01035900 *)SP::App())->GetWorld());

    ((RenderMgr_s01035900*)SP::SpaceGfx())->mpPtolemaicEffectsWorld->Act9(2);

    if (SP::GetCurrentGameMode() == GAME_MODE_TAG)
        return;
    FUN_010361c0();
}

// @ 0x010364b0
void cSPSpaceGfx::FUN_010364b0()
{
    if (SP::GetCurrentGameMode() != GAME_MODE_TAG)
        FUN_010362e0();

    ((WinMgr_s01035900*)SP::Renderer())->Do(5);
    ((WinMgr_s01035900*)SP::Renderer())->Do(0xd);
    ((WinMgr_s01035900*)SP::Renderer())->Do(4);
    ((WinMgr_s01035900*)SP::Renderer())->Do(6);

    ((GfxObj_s01035900*)mpSolarEffectsWorld)->Act(2);
    ((GfxObj_s01035900*)mpTrailEffectsWorld)->Act(2);
    ((GfxObj2_s01035900*)mpPtolemaicEffectsWorld)->Act(2);
    ((GfxObj_s01035900*)mpSolarBackgroundEffectsWorld)->Act(2);
    ((GfxObj_s01035900*)mpGalaxyEffectsWorld)->Act(2);
    ((GfxObj_s01035900*)mpRingEffectsWorld)->Act(2);

    if (mpRingEffect != 0) {
        ((GfxObj_s01035900*)mpRingEffect)->Act(1);
        SlotObj_s01035900* p = (SlotObj_s01035900*)mpRingEffect;
        if (p != 0) {
            mpRingEffect = 0;
            p->Release();
            return;
        }
    }
}

// @ 0x01036590
void cSPSpaceGfx::FUN_01036590(void* arg)
{
    if (arg == 0)
        return;
    void* name = ((SimPlanet*)arg)->GetNameRow(true);
    if (name == 0)
        return;

    RenderMgr_s01035900* r = ((RenderMgr_s01035900*)SP::SpaceGfx());
    GfxObj_s01035900*& target = r->mpRingEffectsWorld;
    LookupObj_s01035900* obj = (LookupObj_s01035900*)target;
    SlotObj_s01035900* old = (SlotObj_s01035900*)mpRingEffect;
    if (old != 0) {
        mpRingEffect = 0;
        old->Release();
    }
    if (!obj->Lookup(name, 0, &mpRingEffect))
        return;
    ((ActiveObj_s01035900*)mpRingEffect)->SetActive(0);
}

// Reads the float property id into value.  False (value untouched) when it is missing or not a float.
__forceinline bool ReadTiltFloat(Prop_s01035900* properties, uint32_t id, float& value)
{
    EA::Variant* property;
    if (properties && properties->GetProp(id, &property) && property->mTypeId == 0xd) {
        value = *property->GetFloat();
        return true;
    }
    return false;
}
// @ 0x01036610
__declspec(noinline) float SP::sCalcTiltAlpha()
{
    void* const world = ((AppRoot_s01035900*)SP::App())->GetWorld();
    void* const sub = ((WorldObj_s01035900*)world)->GetSubObject();
    int const camera = sub ? ((int(__thiscall*)(void*, int))((void**)*(void**)sub)[0xc / 4])(sub, 0x303154cc) : 0;
    if (camera == 0) return 1.0f;

    EA::AutoRefCount<Prop_s01035900> properties;
    SP::cIPropertyManager* const manager = SP::PropertyManager();
    manager->GetPropertyList(0x521d0174, 0x2ae0c7e, (SP::cPropertyList**)properties.AsPPTypeParam());
    if (properties != 0) {
        // Retail leaves these unset when a property is missing: it reads their stack slots all the same.
        float minTilt;
        float maxTilt;
        float maxAlpha;
        ReadTiltFloat(properties, 0x195a040, minTilt);
        ReadTiltFloat(properties, 0x195a041, maxTilt);
        minTilt = (gHeight - minTilt) * s_fDegToRad;
        maxTilt = (gHeight - maxTilt) * s_fDegToRad;
        ReadTiltFloat(properties, 0x195a042, maxAlpha);
        const float alpha = (*(float*)(camera + 0x70) - minTilt) * maxAlpha / (maxTilt - minTilt);
        return SseClamp(alpha, 0.0f, maxAlpha);
    }
    return 1.0f;
}

// @ 0x01036830
void cSPSpaceGfx::SetEffectEnabled(char enable)
{
    if (enable != 0) {
        ((EA::Swarm::cIVisualEffect_s0103_6830*)mpGalaxyEffectsWorld)->Stop(0);
        ((EA::Swarm::cIVisualEffect_s0103_6830*)mpGalaxyScreenEffect)->Start(1);
        ((EA::Swarm::cIVisualEffect_s0103_6830*)mpGalaxyBackgroundGalaxies)->Start(0);
        cIVisualEffectBig* pCrossfade = (cIVisualEffectBig*)mpGalaxyCrossfadeEffect;
        if (pCrossfade != 0)
            pCrossfade->_v30(0);

        Transform xform;
        xform.mFlags = 0;
        xform.mnChangeCount = 0;
        xform.mPosition.x = kGalaxyOffsetA;
        xform.mPosition.y = kGalaxyOffsetB;
        xform.mPosition.z = kGalaxyOffsetC;
        xform.mfScale = kOne;
        xform.mOrientation.Assign(kIdentityMatrix_16df384);

        Vector3* pPos = ((PositionOwner_s0103_6830*)SP::GetActiveStarID())->FUN_00c8b360();
        xform.mPosition = *pPos;
        xform.mFlags |= 4;
        xform.mnChangeCount++;
        ((EA::Swarm::cIVisualEffect_s0103_6830*)mpSolarBackgroundDustEffect)->SetTransform(xform);
    } else {
        ((EA::Swarm::cIVisualEffect_s0103_6830*)mpGalaxyEffectsWorld)->Stop(2);
        cIVisualEffectBig* pCrossfade = (cIVisualEffectBig*)mpGalaxyCrossfadeEffect;
        if (pCrossfade != 0)
            return pCrossfade->_v30(1);
    }
}

// @ 0x01036940
// Takes the background tint for a position in the galaxy from the space color map (a 2000 by 2000 unit square around the
// origin) and hands it to the running planet effect.
void cSPSpaceGfx::UpdateSpaceColor(cSPVector3 position)
{
    if (mpSolarBackgroundDustEffect != 0 || mpPlanetBackgroundDustEffect != 0) {
        EA::ResourceMan::Key key(0xafa8deb9, 0x3e421ed, 0);
        EA::AutoRefCount<cSpaceColorMap> map;
        if (((ResourceManager*)SP::ResourceManager())->Find(&key, (void**)map.AsPPTypeParam(), 0, 0, 0, 0)) {
            mPrevColor = mSpaceColor;

            int width = map->mWidth;
            int height = map->mHeight;
            const cSpaceColorMap::Pixel* pixels = map->mpPixels;
            int column = SseRoundToInt((position.x + 1000.0f) * width / 2000.0f);
            int row = SseRoundToInt((position.y + 1000.0f) * height / 2000.0f);
            const cSpaceColorMap::Pixel* line = pixels + row * width;
            Vector3 tint;
            tint.x = line[column].mRed / 255.0f;
            tint.y = line[column].mGreen / 255.0f;
            tint.z = line[column].mBlue / 255.0f;
            mSpaceColor = tint;
            Vector3& color = mSpaceColor;
            mn128 = 0;

            if (mpPlanetBackgroundDustEffect != 0 && ((cIVisualEffectBig*)mpPlanetBackgroundDustEffect)->_v10b())
                ((cIVisualEffectBig*)mpPlanetBackgroundDustEffect)->Apply(5, &color, 3);
        }
    }
}

inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = kGalaxyOffsetA;
    mTranslation.y = kGalaxyOffsetB;
    mTranslation.z = kGalaxyOffsetC;
    mScale = 1.0f;
    mRotation.Assign(reinterpret_cast<const rw::math::fpu::Matrix33Template<float, 0>&>(kIdentityMatrix_16df384));
}

inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}

// @ 0x01036af0
void FUN_01036af0()
{
    cSPSpaceGfx_s0103_5900* const gfx = reinterpret_cast<cSPSpaceGfx_s0103_5900*>(SP::SpaceGfx());
    if (gfx->mpMoneyEffect == 0)
        return;
    if (!gfx->mpMoneyEffect->IsRunning()) {
        gfx->mpMoneyEffect = 0;
        gfx->mpMoneySource = 0;
        gfx->mpMoneyTarget = 0;
        return;
    }
    EA::Swarm::cTransform transform;
    transform.SetTranslation(gfx->mpMoneySource->GetPosition());
    gfx->mpMoneyEffect->SetSourceTransform(transform);
    gfx->mpMoneyEffect->SetVectorParams(EA::Swarm::cIVisualEffect::kParamAttractorLocation, &gfx->mpMoneyTarget->GetPosition(), 1);
}

// @ 0x01036c20
void cSPSimulatorSpaceGame::SolarContextFinishActivate(float value, char active)
{
    int context;
    if (value < kThresh144)
        context = 0;
    else if (value < kThresh500)
        context = 1;
    else
        context = 2;

    if (mpSelectedBuilding == context)
        return;

    if (active) {
        cEffectSlot_01036c20& high = *(cEffectSlot_01036c20*)&mpHighLODPlanetSim;
        if (high) {
            high->_v0cstop(0);
            high.SetIdentity();
        }
        
        if (context == 0)
            { cMiniGame* pMini = (cMiniGame*)mpCivTransitionMiniGame; cEffectSlot_01036c20& effect = *(cEffectSlot_01036c20*)&((cSPSpaceGfx*)SP::SpaceGfx())->mpSolarBackgroundEffect; pMini->Switch(0x3eac08d, 0, effect.AsPPTypeParam()); }
        else if (context == 1)
            { cMiniGame* pMini = (cMiniGame*)mpCivTransitionMiniGame; cEffectSlot_01036c20& effect = *(cEffectSlot_01036c20*)&((cSPSpaceGfx*)SP::SpaceGfx())->mpSolarBackgroundEffect; pMini->Switch(0x3eac08a, 0, effect.AsPPTypeParam()); }
        else
            { cMiniGame* pMini = (cMiniGame*)mpCivTransitionMiniGame; cEffectSlot_01036c20& effect = *(cEffectSlot_01036c20*)&((cSPSpaceGfx*)SP::SpaceGfx())->mpSolarBackgroundEffect; pMini->Switch(0x3eac086, 0, effect.AsPPTypeParam()); }
    }
    mpSelectedBuilding = context;
}

// @ 0x01036d30
void cSPSpaceGfx::SetEffectTransform(const Vector3& position)
{
    cEffectByName* pEffect = (cEffectByName*)mpSolarBackgroundDustEffect;
    if (pEffect == 0)
        return;

    if (!pEffect->_v10b()) {
        ((cEffectByName*)mpSolarBackgroundDustEffect)->_v08start(0);
        UpdateSpaceColor(position);
    }

    Transform xform;
    xform.mFlags = 0;
    xform.mnChangeCount = 0;
    xform.mPosition.x = kGalaxyOffsetA;
    xform.mPosition.y = kGalaxyOffsetB;
    xform.mPosition.z = kGalaxyOffsetC;
    xform.mfScale = kOne;
    xform.mOrientation.Assign(kIdentityMatrix_16df384);

    xform.mPosition = position;
    xform.mFlags |= 4;
    xform.mnChangeCount++;
    ((cEffectByName*)mpSolarBackgroundDustEffect)->_v14SetTransform(&xform);
}

// the models a line crosses: eastl::fixed_vector<SP::cMWModel*, 16>
struct ModelsOnLine : public eastl::fixed_vector<SP::cMWModel*, 16, true> {
    ModelsOnLine() { mpBegin = mpEnd = (SP::cMWModel**)(mpPoolBegin = mBuffer); mpCapacity = mBuffer + 16; }
    ~ModelsOnLine() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
};
static inline SP::cPlanet* GetModelPlanet(SP::cMWModel* pModel)
{
    EA::COM::IUnknown32*& attachment = (EA::COM::IUnknown32*&)pModel->mAttachment;
    return attachment ? (SP::cPlanet*)attachment->AsInterface((EA::COM::InterfaceId)0x3275872) : 0;
}

// The planet model under the cursor in the Ptolemaic (solar system) view.
// @ 0x01036e20
extern "C" int FUN_01036e20() throw(...)
{
    cSPVector3 hit = ((cGameView*)SP::GameViewManager())->GetCursorHitPosition(0, kZeroVector);
    if (hit.x == kZeroVector.x && hit.y == kZeroVector.y && hit.z == kZeroVector.z) {
        cSPVector3 nearPoint, farPoint;
        ((SP::cViewer*)&g_15b7844)->GetWorldLineFromCursor(&nearPoint, &farPoint);

        SP::cIModelWorld* pWorld = ((cGameView*)SP::GameViewManager())->GetModelWorld();
        ModelsOnLine models;
        pWorld->FindModelsAlongLine(nearPoint, farPoint, &models,
            SP::cMWPickInfo(SP::cMWPickInfo::kLevelBoundingSphere, SP::cMWPickInfo::kFlagModelDependent), 0.0f);
        for (SP::cMWModel** it = models.mpBegin; it != models.mpEnd; ++it) {
            SP::cPlanet* pPlanet = GetModelPlanet(*it);
            if (pPlanet && ((IBodyComponent_s00c6_ff90*)pPlanet)->GetState() == 2)
                return (int)pPlanet;
        }
    }
    return 0;
}

// @ 0x01036fc0
void ColonyMap::DoNukeSubtree(RBNode* pNode)
{    struct LocalWorld {
        virtual void v00() {} virtual void v01() {} virtual void v02() {} virtual void v03() {}
        virtual void v04() {} virtual void v05() {} virtual void v06() {} virtual void v07() {}
        virtual void v08() {} virtual void v09() {} virtual void v10() {} virtual void v11() {}
        virtual void v12() {} virtual void v13() {} virtual void v14() {} virtual void v15() {}
        virtual void v16() {} virtual void v17() {} virtual void v18() {} virtual void v19() {}
        virtual void v20() {} virtual void v21() {} virtual void v22() {} virtual void v23() {}
        virtual void v24() {} virtual void v25() {} virtual void v26() {} virtual void v27() {}
        virtual void v28() {} virtual void v29() {} virtual void v30() {} virtual void v31() {}
        virtual void v32() {} virtual void v33() {} virtual void v34() {} virtual void v35() {}
        virtual void v36() {} virtual void v37() {} virtual void v38() {} virtual void v39() {}
        virtual void v40() {} virtual void v41() {} virtual void v42() {} virtual void v43() {}
        virtual void v44() {} virtual void v45() {} virtual void v46() {} virtual void v47() {}
        virtual void v48() {} virtual void v49() {} virtual void v50() {} virtual void v51() {}
        virtual void v52() {} virtual void v53() {} virtual void v54() {} virtual void v55() {}
        virtual void v56() {} virtual void v57() {} virtual void v58() {} virtual void v59() {}
        virtual void v60() {} virtual void v61() {} virtual void v62() {} virtual void v63() {}
        virtual void v64() {} virtual void v65() {} virtual void v66() {} virtual void v67() {}
        virtual void v68() {} virtual void v69() {} virtual void v70() {} virtual void v71() {}
        virtual void v72() {} virtual void v73() {} virtual void v74() {} virtual void v75() {}
        virtual void v76() {} virtual void v77() {} virtual void v78() {} virtual void v79() {}
        virtual void v80() {} virtual void v81() {} virtual void v82() {} virtual void v83() {}
        virtual void v84() {} virtual void v85() {} virtual void v86() {} virtual void v87() {}
        virtual void v88() {} virtual void v89() {} virtual void v90() {} virtual void v91() {}
        virtual void DestroyModel(cMWModel* pModel, bool flag) {}
    };
    struct LocalModel {
        LocalWorld* mWorld;
        uint32_t mFlags;
        uint8_t pad[0x38];
        int mRefCount;
    };
    while (pNode != 0) {
        DoNukeSubtree(pNode->mpLeft);
        LocalModel* pValue = (LocalModel*)pNode->mpValue;
        RBNode* pRight = pNode->mpRight;
        if (pValue != 0) {
            if (pValue->mRefCount > 1) {
                pValue->mRefCount--;
            } else {
                pValue->mWorld->DestroyModel((cMWModel*)pValue, ((pValue->mFlags >> 31) & 1) != 0);
            }
        }
        operator delete[](pNode);
        pNode = pRight;
    }
}

// @ 0x01037030
cSPSpaceGfx::~cSPSpaceGfx()
{
    _ReadWriteBarrier();
    if (mp13c != 0)
        ((cEffectByName*)mp13c)->_v04release();
    ((TimerOwner*)mTimerC8)->Dtor();
    if (mpEffectC4 != 0) ((cEffectByName*)mpEffectC4)->_v04release();
    if (mpMoneyTarget != 0) ((cEffectByName*)mpMoneyTarget)->_v04release();
    if (mpMoneyEffect != 0) ((cEffectByName*)mpMoneyEffect)->_v04release();
    if (mpRingEffectsRenderer != 0) ((cEffectByName*)mpRingEffectsRenderer)->_v04release();
    if (mpRingEffectsWorld != 0) ((cEffectByName*)mpRingEffectsWorld)->_v04release();
    if (mpGalaxyEffectsWorld != 0) ((cEffectByName*)mpGalaxyEffectsWorld)->_v04release();
    if (mpSolarBackgroundRenderer != 0) ((cEffectByName*)mpSolarBackgroundRenderer)->_v04release();
    if (mpSolarBackgroundEffectsWorld != 0) ((cEffectByName*)mpSolarBackgroundEffectsWorld)->_v04release();
    if (mpPtolemaicEffectsRenderer != 0) ((cEffectByName*)mpPtolemaicEffectsRenderer)->_v04release();
    if (mpPtolemaicEffectsWorld != 0) ((cEffectByName*)mpPtolemaicEffectsWorld)->_v04release();
    if (mpTrailEffectsWorld != 0) ((cEffectByName*)mpTrailEffectsWorld)->_v04release();
    if (mpSolarEffectsWorld != 0) ((cEffectByName*)mpSolarEffectsWorld)->_v04release();
    if (mpRingEffect != 0) ((cEffectByName*)mpRingEffect)->_v04release();
    if (mpWormholeEffect != 0) ((cEffectByName*)mpWormholeEffect)->_v04release();
    if (mpPlanetBackgroundDustEffect != 0) ((cEffectByName*)mpPlanetBackgroundDustEffect)->_v04release();
    if (mpPlanetBackgroundEffect != 0) ((cEffectByName*)mpPlanetBackgroundEffect)->_v04release();
    if (mpSolarBackgroundDustEffect != 0) ((cEffectByName*)mpSolarBackgroundDustEffect)->_v04release();
    if (mpSolarBackgroundEffect != 0) ((cEffectByName*)mpSolarBackgroundEffect)->_v04release();
    if (mpSolarLoopbox != 0) ((cEffectByName*)mpSolarLoopbox)->_v04release();
    if (mpSolarClouds != 0) ((cEffectByName*)mpSolarClouds)->_v04release();
    if (mpSolarScreenEffect != 0) ((cEffectByName*)mpSolarScreenEffect)->_v04release();
    if (mpSkyboxEffect != 0) ((cEffectByName*)mpSkyboxEffect)->_v04release();
    if (mpEP1LavaPlanetScreenEffect != 0) ((cEffectByName*)mpEP1LavaPlanetScreenEffect)->_v04release();
    if (mpLavaPlanetScreenEffect != 0) ((cEffectByName*)mpLavaPlanetScreenEffect)->_v04release();
    if (mpPlanetScreenEffect != 0) ((cEffectByName*)mpPlanetScreenEffect)->_v04release();
    ColonyMap* pMap = &mColonyModelMap;
    pMap->DoNukeSubtree((RBNode*)pMap->mpRoot);
    if (mpSporepediaPlotPathEffect != 0) ((cEffectByName*)mpSporepediaPlotPathEffect)->_v04release();
    if (mpTravelLineEffect != 0) ((cEffectByName*)mpTravelLineEffect)->_v04release();
    if (mpGalaxyBackgroundGalaxies != 0) ((cEffectByName*)mpGalaxyBackgroundGalaxies)->_v04release();
    if (mpGalaxyAmbienceEffect != 0) ((cEffectByName*)mpGalaxyAmbienceEffect)->_v04release();
    if (mpGalaxyScreenEffect != 0) ((cEffectByName*)mpGalaxyScreenEffect)->_v04release();
    if (mpGalaxyEffect != 0) ((cEffectByName*)mpGalaxyEffect)->_v04release();
    if (mpGalaxyCrossfadeEffect != 0) ((cEffectByName*)mpGalaxyCrossfadeEffect)->_v04release();
    ((cGonzagoSubsystem*)this)->~cGonzagoSubsystem();
}
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace SP { class cSPSpaceGfx; }
namespace SP { SP::cSPSpaceGfx * SpaceGfx(); }

struct il2c_vc0_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc4_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc6_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc8_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc10_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc12_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc14_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc15_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc16_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc17_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc18_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc19_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc20_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc21_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc22_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc23_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc24_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc25_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc26_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc27_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc28_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc29_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc30_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc31_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc32_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc33_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc34_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc35_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc36_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc37_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc38_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc39_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc40_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc41_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
};
struct il2c_vc42_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc43_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
};
struct il2c_vc44_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc45_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
};
struct il2c_vc46_s010372b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc47_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc48_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc49_s010372b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
extern "C" unsigned char g_015b7844[];
extern "C" unsigned char g_015b79b8[];
extern "C" unsigned char g_015b7b2c[];
extern "C" unsigned char g_017f40c7[];
extern "C" unsigned char g_017f40c8[];
extern "C" unsigned char g_017f40c9[];
// @ 0x010372b0
void cSPSpaceGfx::ShutdownForGame()
{
    int t1004, t1005, t1011, t1017, t1023, t1029, t1035, t1041, t1047, t1053, t1059, t1065, t1071, t1077, t1083, t1089, t1095, t1101, t1107, t1113, t1119, t1125, t1131, t1137, t1188, t1203, t1218, t1233, t1248, t1263, t1269, t1275, t1281, t1287, t1293, t1299, t1310, t1309, t1315, t1330, t1335, t1350;
    t1004 = 0;
    if ((unsigned char)mb100 != (unsigned char)t1004) {
        mb100 = (unsigned char)((unsigned char)t1004);
        int* lq1 = (int*)((char*)this + 316);
        t1005 = *lq1;
        if (t1005 != t1004) {
            *(int*)&mp13c = t1004;
            ((il2c_vc0_s010372b0*)t1005)->s1();
        }
        t1011 = *(int*)&mpSkyboxEffect;
        if (t1011 != t1004) {
            ((il2c_vc1_s010372b0*)t1011)->s3(1);
        }
        t1017 = *(int*)&mpSkyboxEffect;
        if (t1017 != t1004) {
            *(int*)&mpSkyboxEffect = t1004;
            ((il2c_vc2_s010372b0*)t1017)->s1();
        }
        t1023 = *(int*)&mpGalaxyCrossfadeEffect;
        if (t1023 != t1004) {
            ((il2c_vc3_s010372b0*)t1023)->s3(1);
        }
        t1029 = *(int*)&mpGalaxyCrossfadeEffect;
        if (t1029 != t1004) {
            *(int*)&mpGalaxyCrossfadeEffect = t1004;
            ((il2c_vc4_s010372b0*)t1029)->s1();
        }
        t1035 = *(int*)&mpGalaxyEffect;
        if (t1035 != t1004) {
            ((il2c_vc5_s010372b0*)t1035)->s3(1);
        }
        t1041 = *(int*)&mpGalaxyEffect;
        if (t1041 != t1004) {
            *(int*)&mpGalaxyEffect = t1004;
            ((il2c_vc6_s010372b0*)t1041)->s1();
        }
        t1047 = *(int*)&mpGalaxyAmbienceEffect;
        if (t1047 != t1004) {
            ((il2c_vc7_s010372b0*)t1047)->s3(1);
        }
        t1053 = *(int*)&mpGalaxyAmbienceEffect;
        if (t1053 != t1004) {
            *(int*)&mpGalaxyAmbienceEffect = t1004;
            ((il2c_vc8_s010372b0*)t1053)->s1();
        }
        t1059 = *(int*)&mpSolarBackgroundEffect;
        if (t1059 != t1004) {
            ((il2c_vc9_s010372b0*)t1059)->s3(1);
        }
        t1065 = *(int*)&mpSolarBackgroundEffect;
        if (t1065 != t1004) {
            *(int*)&mpSolarBackgroundEffect = t1004;
            ((il2c_vc10_s010372b0*)t1065)->s1();
        }
        t1071 = *(int*)&mpSolarBackgroundDustEffect;
        if (t1071 != t1004) {
            ((il2c_vc11_s010372b0*)t1071)->s3(1);
        }
        t1077 = *(int*)&mpSolarBackgroundDustEffect;
        if (t1077 != t1004) {
            *(int*)&mpSolarBackgroundDustEffect = t1004;
            ((il2c_vc12_s010372b0*)t1077)->s1();
        }
        t1083 = *(int*)&mpWormholeEffect;
        if (t1083 != t1004) {
            ((il2c_vc13_s010372b0*)t1083)->s3(1);
        }
        t1089 = *(int*)&mpWormholeEffect;
        if (t1089 != t1004) {
            *(int*)&mpWormholeEffect = t1004;
            ((il2c_vc14_s010372b0*)t1089)->s1();
        }
        t1095 = *(int*)&mpPlanetBackgroundEffect;
        if (t1095 != t1004) {
            ((il2c_vc15_s010372b0*)t1095)->s3(1);
        }
        t1101 = *(int*)&mpPlanetBackgroundEffect;
        if (t1101 != t1004) {
            *(int*)&mpPlanetBackgroundEffect = t1004;
            ((il2c_vc16_s010372b0*)t1101)->s1();
        }
        t1107 = *(int*)&mpPlanetBackgroundDustEffect;
        if (t1107 != t1004) {
            ((il2c_vc17_s010372b0*)t1107)->s3(1);
        }
        t1113 = *(int*)&mpPlanetBackgroundDustEffect;
        if (t1113 != t1004) {
            *(int*)&mpPlanetBackgroundDustEffect = t1004;
            ((il2c_vc18_s010372b0*)t1113)->s1();
        }
        t1119 = *(int*)&mpTravelLineEffect;
        if (t1119 != t1004) {
            ((il2c_vc19_s010372b0*)t1119)->s3(1);
        }
        t1125 = *(int*)&mpTravelLineEffect;
        if (t1125 != t1004) {
            *(int*)&mpTravelLineEffect = t1004;
            ((il2c_vc20_s010372b0*)t1125)->s1();
        }
        t1131 = *(int*)&mpSporepediaPlotPathEffect;
        *(int*)&mpTravelLineStar = t1004;
        if (t1131 != t1004) {
            ((il2c_vc21_s010372b0*)t1131)->s3(1);
        }
        t1137 = *(int*)&mpSporepediaPlotPathEffect;
        if (t1137 != t1004) {
            *(int*)&mpSporepediaPlotPathEffect = t1004;
            ((il2c_vc22_s010372b0*)t1137)->s1();
        }
        ((il2c_vc23_s010372b0*)(*(int*)&mpGalaxyEffectsWorld))->s3(2);
        ((il2c_vc24_s010372b0*)(*(int*)&mpTrailEffectsWorld))->s3(2);
        ((il2c_vc25_s010372b0*)(*(int*)&mpSolarEffectsWorld))->s3(2);
        ((il2c_vc26_s010372b0*)(*(int*)&mpPtolemaicEffectsWorld))->s3(2);
        ((il2c_vc27_s010372b0*)(*(int*)&mpSolarBackgroundEffectsWorld))->s3(2);
        ((il2c_vc28_s010372b0*)(*(int*)&mpRingEffectsWorld))->s3(2);
        ((il2c_vc29_s010372b0*)(int)SP::EffectsManager())->s20((int)g_017f40c9);
        t1188 = *(int*)&mpGalaxyEffectsWorld;
        if (t1188 != t1004) {
            *(int*)&mpGalaxyEffectsWorld = t1004;
            ((il2c_vc30_s010372b0*)t1188)->s1();
        }
        ((il2c_vc31_s010372b0*)(int)SP::EffectsManager())->s20((int)g_017f40c7);
        t1203 = *(int*)&mpSolarEffectsWorld;
        if (t1203 != t1004) {
            *(int*)&mpSolarEffectsWorld = t1004;
            ((il2c_vc32_s010372b0*)t1203)->s1();
        }
        ((il2c_vc33_s010372b0*)(int)SP::EffectsManager())->s20((int)g_017f40c8);
        t1218 = *(int*)&mpTrailEffectsWorld;
        if (t1218 != t1004) {
            *(int*)&mpTrailEffectsWorld = t1004;
            ((il2c_vc34_s010372b0*)t1218)->s1();
        }
        ((il2c_vc35_s010372b0*)(int)SP::EffectsManager())->s20(40865739);
        t1233 = *(int*)&mpPtolemaicEffectsWorld;
        if (t1233 != t1004) {
            *(int*)&mpPtolemaicEffectsWorld = t1004;
            ((il2c_vc36_s010372b0*)t1233)->s1();
        }
        ((il2c_vc37_s010372b0*)(int)SP::EffectsManager())->s20(42263673);
        t1248 = *(int*)&mpSolarBackgroundEffectsWorld;
        if (t1248 != t1004) {
            *(int*)&mpSolarBackgroundEffectsWorld = t1004;
            ((il2c_vc38_s010372b0*)t1248)->s1();
        }
        ((il2c_vc39_s010372b0*)(int)SP::EffectsManager())->s20(108152806);
        t1263 = *(int*)&mpRingEffectsWorld;
        if (t1263 != t1004) {
            *(int*)&mpRingEffectsWorld = t1004;
            ((il2c_vc40_s010372b0*)t1263)->s1();
        }
        t1269 = *(int*)&mpPtolemaicEffectsRenderer;
        if (t1269 != t1004) {
            ((il2c_vc41_s010372b0*)t1269)->s31();
            t1275 = *(int*)&mpPtolemaicEffectsRenderer;
            if (t1275 != t1004) {
                *(int*)&mpPtolemaicEffectsRenderer = t1004;
                ((il2c_vc42_s010372b0*)t1275)->s1();
            }
        }
        t1281 = *(int*)&mpSolarBackgroundRenderer;
        if (t1281 != t1004) {
            ((il2c_vc43_s010372b0*)t1281)->s31();
            t1287 = *(int*)&mpSolarBackgroundRenderer;
            if (t1287 != t1004) {
                *(int*)&mpSolarBackgroundRenderer = t1004;
                ((il2c_vc44_s010372b0*)t1287)->s1();
            }
        }
        t1293 = *(int*)&mpRingEffectsRenderer;
        if (t1293 != t1004) {
            ((il2c_vc45_s010372b0*)t1293)->s31();
            t1299 = *(int*)&mpRingEffectsRenderer;
            if (t1299 != t1004) {
                *(int*)&mpRingEffectsRenderer = t1004;
                ((il2c_vc46_s010372b0*)t1299)->s1();
            }
        }
        t1310 = (int)SP::SpaceGfx() + 60;
        t1309 = *(int*)((char*)t1310 + 8);
        if (t1309 != ((int)SP::SpaceGfx() + 64)) {
            do {
                t1315 = *(int*)((char*)t1309 + 20);
                ((il2c_vc47_s010372b0*)*(int*)t1315)->s91(t1315, t1004);
                t1309 = (int)RBTreeIncrement((RBNode *)t1309);
            } while (t1309 != ((int)SP::SpaceGfx() + 64));
        }
        t1330 = (int)this + 60;
        ((ColonyMap*)t1330)->DoNukeSubtree((RBNode *)((unsigned int)*(int*)((char*)t1330 + 12)));
        t1335 = t1330 + 4;
        *(int*)t1335 = t1335;
        *(int*)((char*)t1330 + 8) = t1335;
        *(int*)((char*)t1330 + 12) = t1004;
        *(unsigned char*)((char*)t1330 + 16) = (unsigned char)((unsigned char)t1004);
        *(int*)((char*)t1330 + 20) = t1004;
        if ((int)SP::App() != 0) {
            t1350 = ((int)((il2c_vc48_s010372b0*)(int)SP::App())->s20());
            ((SP::cViewer*)((int)((il2c_vc49_s010372b0*)t1350)->s7()))->SetViewAngle((float)((float)(50.0f)));
        }
        ((SP::cViewer*)(int)g_015b7844)->Shutdown();
        ((SP::cViewer*)(int)g_015b79b8)->Shutdown();
        ((SP::cViewer*)(int)g_015b7b2c)->Shutdown();
        return;
    }
    return;
}

struct ColonyModelRef;
struct ColonyModelWorld {
    PV16 PV16 PV16 PV16 PV16 PV8 PV2 PV                 // slots 0..90
    virtual void RemoveModel(ColonyModelRef* model, int flags);   // +0x16c
};
struct ColonyModelRef {
    ColonyModelWorld* mpWorld;                          // +0x00
};

// @ 0x01037700
void cSPSpaceGfx::AllianceGraphCreate()
{
    RBNode* pHead = (RBNode*)&mColonyModelMap.mpHead;
    for (RBNode* pNode = (RBNode*)mColonyModelMap.mpBegin; pNode != pHead; pNode = (RBNode*)RBTreeIncrement(pNode)) {
        ColonyModelRef* pModel = (ColonyModelRef*)pNode->mpValue;
        pModel->mpWorld->RemoveModel(pModel, 0);
    }

    ColonyMap& map = mColonyModelMap;
    map.DoNukeSubtree((RBNode*)map.mpRoot);
    map.mpRoot = 0;
    map.mb10 = 0;
    map.mp14 = 0;
    map.mpBegin = &map.mpHead;
    map.mpHead = &map.mpHead;
    mbColonyMapIsDirty = false;
}

// @ 0x01037760
extern "C" void AllianceGraphUpdate(uint32_t param) throw(...)
{
    float t = SP::sCalcTiltAlpha();
    if (t <= 0.0f) {
        ((cSPSpaceGfx*)SP::SpaceGfx())->FUN_010367e0(0);
        return;
    }
    ((cSPSpaceGfx*)SP::SpaceGfx())->FUN_010367e0(1);
    if (((cSPSpaceGfx*)SP::SpaceGfx())->mbColonyMapIsDirty)
        ((cSPSpaceGfx*)SP::SpaceGfx())->AllianceGraphCreate();

    ColonyMap* pMap = &((cSPSpaceGfx*)SP::SpaceGfx())->mColonyModelMap;
    RBNode* pNode = (RBNode*)pMap->mpBegin;
    if (pNode == (RBNode*)&((cSPSpaceGfx*)SP::SpaceGfx())->mColonyModelMap.mpHead)
        return;
    do {
        ((cModelNodeValue*)pNode->mpValue)->mf58 = t;
        pNode = (RBNode*)RBTreeIncrement(pNode);
    } while (pNode != (RBNode*)&((cSPSpaceGfx*)SP::SpaceGfx())->mColonyModelMap.mpHead);
}

// 0x010377f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s010377f0/s010377f0_lifted.cpp
void cSPSpaceGfx_s0103_77f0::UpdateForSpaceGame(int nArg)
{
    int nContext = GetUniverseContext();
    if (nContext == 1)
        FUN_01036af0();
    else if (nContext == 2) {
        ((void (__cdecl*)())&AllianceGraphUpdate)();
        SpaceGfx_UpdateGroup3(this, nArg);
    }

    if (gSpaceAudioEnabled0 != 0) {
        if (GetUniverseContext() == 0) {
            cPlanetSubsystem* pPlanet = (cPlanetSubsystem*)SP::GetActivePlanet();
            if (pPlanet == 0)
                return;
            cSpaceTimerOwner* pTimerOwner = ((cSpaceTimerOwner*)((SP::cSPOLDPaletteItemUIDragAndBuy*)pPlanet)->GetPaletteItem());
            if (pTimerOwner == 0)
                return;
            pTimerOwner->AddTimer(gSpaceGfxTimerId, &gImpostorTimer, gSpaceFadeDelay, 0);
        }
    }

    if (gSpaceAudioEnabled1 != 0) {
        if (GetUniverseContext() == 0)
            NoOp();
    }
    if (gSpaceAudioEnabled2 != 0) {
        if (GetUniverseContext() == 0)
            ((SpaceAudioFn)&NoOp)(1, gSpaceAudioParam0, gSpaceAudioParam1);
    }
    if (gSpaceAudioEnabled3 != 0) {
        if (GetUniverseContext() == 0)
            ((SpaceAudioFn)&NoOp)(0, gSpaceAudioParam0, gSpaceAudioParam1);
    }

    ((void (__thiscall*)(void*, int))((void**)*(void**)((char*)&mTimer))[0x04 / 4])(&mTimer, 0);
}

extern "C" char g_1499908[];   // 0x01499908
extern "C" char g_1499900[];   // 0x01499900

// lifted helpers for 0x010377f0 (byte-exact form of UpdateForSpaceGame above)
struct il2c_vc0_s010377f0 { virtual void s0(); virtual void s1(int); };
extern "C" unsigned char g_016df344[];                         // 0x016df344
struct C_008414c0_s010377f0 { int FUN_008414c0(); };            // 0x008414c0
struct C_00a6c9f0_s010377f0 { void FUN_00a6c9f0(unsigned int, unsigned int, float, unsigned int); };  // 0x00a6c9f0
// FUN_01021080 and FUN_01021260 are already declared above (slice s01035900).
struct C_01034d40_s010377f0 { void FUN_01034d40(unsigned int); };  // 0x01034d40

// @ 0x010377f0  (lifted from retail by vs2005-cpp lift2il; byte-exact)
extern "C" void __fastcall FUN_010377f0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1011;
    int t1012;
    int t1019;
    int t1022;
    int t1025;
    int t1028;
    int t1032;
    int t1038;
    int t1041;
    int t1042;
    int t1046;
    int t1049;
    int t1050;
    t1002 = (int)((int)(self));
    t1003 = (int)GetUniverseContext();
    switch ((unsigned int)(t1003)) {
      case 2:
        ((void (__cdecl*)())&AllianceGraphUpdate)();
        t1011 = (int)((int)(a4));
        t1012 = (int)(t1002);
        ((C_01034d40_s010377f0*)(t1012))->FUN_01034d40((unsigned int)(t1011));
        break;
      case 1:
        FUN_01036af0();
    }
    if (gSpaceAudioEnabled0 != 0) {
        t1019 = (int)GetUniverseContext();
        if (t1019 == (int)0) {
            t1022 = (int)SP::GetActivePlanet();
            if (t1022 == (int)0) {
                return;
            }
            t1025 = (int)(t1022);
            t1022 = (int)((C_008414c0_s010377f0*)(t1025))->FUN_008414c0();
            if (t1022 == (int)0) {
                return;
            }
            t1028 = (int)(t1022);
            ((C_00a6c9f0_s010377f0*)(t1028))->FUN_00a6c9f0((unsigned int)((int)g_016df344), (unsigned int)(&gImpostorTimer), gSpaceFadeDelay, (unsigned int)((int)0));
        }
    }
    if (gSpaceAudioEnabled1 != 0) {
        t1032 = (int)GetUniverseContext();
        if (t1032 == (int)0) {
            NoOp();
        }
    }
    if (gSpaceAudioEnabled2 != 0) {
        t1038 = (int)GetUniverseContext();
        if (t1038 == (int)0) {
            t1041 = (int)gSpaceAudioParam1;
            t1042 = (int)gSpaceAudioParam0;
            ((SpaceAudioFn)&NoOp)(1, (unsigned int)(t1042), (unsigned int)(t1041));
        }
    }
    if (gSpaceAudioEnabled3 != 0) {
        t1046 = (int)GetUniverseContext();
        if (t1046 == (int)0) {
            t1049 = (int)gSpaceAudioParam1;
            t1050 = (int)gSpaceAudioParam0;
            ((SpaceAudioFn)&NoOp)(0, (unsigned int)(t1050), (unsigned int)(t1049));
        }
    }
    *(int*)&(a4) = (int)((int)0);
    ((il2c_vc0_s010377f0*)((t1002 + (int)(200))))->s1((int)((int)(a4)));
    return;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01499900[];
extern "C" unsigned char g_01499908[];
// @ 0x010378f0
cSPSpaceGfx_s0103_77f0::cSPSpaceGfx_s0103_77f0()
{
    int t1003 = (int)this;
    ((::cGonzagoSubsystem*)this)->::cGonzagoSubsystem::cGonzagoSubsystem();
    *(int*)t1003 = (int)g_01499908;
    *(int*)((char*)t1003 + 4) = (int)g_01499900;
    _ReadWriteBarrier();
    int t1007 = 0;
    *(int*)((char*)t1003 + 28) = t1007;
    *(int*)((char*)t1003 + 32) = t1007;
    *(int*)((char*)t1003 + 36) = t1007;
    *(int*)((char*)t1003 + 40) = t1007;
    *(int*)((char*)t1003 + 44) = t1007;
    *(int*)((char*)t1003 + 48) = t1007;
    *(int*)((char*)t1003 + 52) = t1007;
    *(int*)((char*)t1003 + 56) = t1007;
    _ReadWriteBarrier();
    int t1008 = t1003 + 64;
    memset((void*)t1008, 0, 16);
    *(int*)t1008 = t1008;
    *(int*)((char*)t1003 + 68) = t1008;
    *(int*)((char*)t1003 + 72) = t1007;
    *(unsigned char*)((char*)t1003 + 76) = (unsigned char)((unsigned char)t1007);
    *(int*)((char*)t1003 + 80) = t1007;
    *(unsigned char*)((char*)t1003 + 88) = (unsigned char)((unsigned char)t1007);
    *(unsigned char*)((char*)t1003 + 89) = (unsigned char)((unsigned char)t1007);
    *(int*)((char*)t1003 + 92) = 1;
    *(int*)((char*)t1003 + 96) = t1007;
    *(int*)((char*)t1003 + 100) = t1007;
    *(int*)((char*)t1003 + 104) = t1007;
    *(int*)((char*)t1003 + 108) = t1007;
    *(int*)((char*)t1003 + 112) = t1007;
    *(int*)((char*)t1003 + 116) = t1007;
    *(int*)((char*)t1003 + 120) = t1007;
    *(int*)((char*)t1003 + 124) = t1007;
    *(int*)((char*)t1003 + 128) = t1007;
    *(int*)((char*)t1003 + 132) = t1007;
    *(int*)((char*)t1003 + 136) = t1007;
    *(int*)((char*)t1003 + 140) = t1007;
    *(int*)((char*)t1003 + 144) = t1007;
    *(int*)((char*)t1003 + 148) = t1007;
    *(int*)((char*)t1003 + 152) = t1007;
    *(int*)((char*)t1003 + 156) = t1007;
    *(int*)((char*)t1003 + 160) = t1007;
    *(int*)((char*)t1003 + 164) = t1007;
    *(int*)((char*)t1003 + 168) = t1007;
    *(int*)((char*)t1003 + 172) = t1007;
    *(int*)((char*)t1003 + 176) = t1007;
    *(int*)((char*)t1003 + 180) = t1007;
    *(int*)((char*)t1003 + 184) = t1007;
    *(int*)((char*)t1003 + 188) = t1007;
    *(int*)((char*)t1003 + 192) = t1007;
    _ReadWriteBarrier();
    *(int*)((char*)t1003 + 196) = t1007;
    ((TimerOwner*)(t1003 + 200))->Ctor();
    *(unsigned char*)((char*)t1003 + 256) = (unsigned char)((unsigned char)t1007);
    *(int*)((char*)t1003 + 316) = t1007;
    int t1014 = t1003;
}

// Globals this file owns
float s_fDegToRad = 0.017453292f;   // 0x014998dc
void* s_pTreeRoot2;   // 0x015b7844
extern "C" unsigned char g_016df330[20] = {0};   // 0x016df330
extern "C" unsigned char g_016df344[4] = {0};   // 0x016df344
extern "C" unsigned char g_016df3d8[16] = {0};   // 0x016df3d8
