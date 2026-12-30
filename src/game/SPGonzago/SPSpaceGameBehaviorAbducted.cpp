// real functions defined elsewhere in src/game
int GetRecorderState();
void RecordEvent2(unsigned int, unsigned int);
namespace SP { class cPlanetModel; struct tPhysicsData; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }
namespace SP { void* PlantSpeciesManager(); }
namespace SP { void* GetActivePlanet(); }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
int FUN_010527f0_s010527f0(int, int, int);
// src/game/SPGonzago/SPSpaceGameBehaviorAbducted.cpp -- migrated from slice(s) s010327b0, s01030b10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceGameBehaviorAbducted.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cCombatant.h"
#include <intrin.h>
#include <new>

// unnamed retail callees and globals (address in the comment)
extern char DAT_016ded38[];
static const float _HK_REAL_ONE = 1.0f;                            // 0x01485720 (1.0f)
static const float _HK_REAL_ONE_HALF = 1.5f;                       // 0x01485548 (1.5f)
static const float _HK_REAL_TWO = 2.0f;                            // 0x01470f1c (2.0f)
static const float _HK_REAL_NEG_ONE = -1.0f;                        // 0x013eb1bc (-1.0f)
#include <math.h>
#include "SP/cInteraction.h"
#include "SP/cPlanetModel.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cTerrainEditor.h"
#include "SP/cRelationshipManager.h"
#include "SP/GonzagoAccessor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cGameNounManager.h"
#include "SP/SlotMessage.h"
#include "SP/cTelemetryItem.h"
#include "SP/Accessor.h"
#include "SP/MathHelpers.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
#include "cSPQuaternion.h"
#include "sse_helpers.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
void ScanBuildingSpecies(void *, int);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Any;
struct V3;
struct V3_;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct cPlanet_s00c8_30f0 {  // defined in SPGonzago/SPPlanet.cpp
    float GetAtmosphereScore();  // 0x00c709d0
    float GetTemperatureScore();  // 0x00c70a20
};
struct cCreaturePart {  // defined in SPGonzago/SmallFunctions.cpp
    void SetStimulusTarget(V3_ const&);  // 0x00c41d60
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct V3Map {  // defined in SPGonzago/SPCommunityEditor.cpp
    rw::math::fpu::Vector3Template<float, 0>* FindOrAdd(Any* const const&);  // 0x00d0fee0
};
struct RefObj3;
namespace SP { class cSPPaletteItem; }
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct Citizen_s00c2_32c0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsValidTarget_c232c0();  // 0x00c232c0
};
struct LocoPart_s00c4_21b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLocomotion(RefObj3*);  // 0x00c421b0
};
struct S {  // defined in SPGonzago/_at_00b90000.cpp
    void* FUN_00b90410(void*);  // 0x00b90410
    int FUN_00b8f860();  // 0x00b8f860
};
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
void operator delete[](void*);  // 0x00f47380
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    bool IsSoothingSongActive();  // 0x00c75650
};
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260

struct Key;
struct Key_s0107_1a00 { int x, y, z; };
class cSPSpaceToolData_s0104_e060;
struct cSPToolManager {  // defined in SPGonzago/SPToolManager.cpp
    bool CreateToolFromToolID(const Key*, cSPSpaceToolData_s0104_e060**);  // 0x0104e340
};
struct cArtifact_s00ad_2620 {  // defined in SPGonzago/SmallFunctions.cpp
    Key_s0107_1a00 FUN_00ad2620();  // 0x00ad2620
};
struct Sense_s00c3_e1e0 {  // defined in SPGonzago/SmallFunctions.cpp
    Key_s0107_1a00 GetObject();  // 0x00c3e1e0
};
struct Obj_s0088_5c90 { int m_885c90(); };  // 0x00885c90
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };  // 0x00ce6950
struct Any_s00bd_81f0 { struct Any* Bd81f0(); };  // 0x00bd81f0
struct Loco_s00d2_0610 { int* GetVelocity(); };  // 0x00d20610
struct cPlanetaryArtifact { bool FUN_00c74ca0(); };  // 0x00c74ca0
struct cSPSimulatorWalkAround { void RemoveHighLODPlant(void*, char); };  // 0x01016540
namespace SP {
class cSPBadgeManager { public: void FUN_00fe5430(unsigned int, int); };  // 0x00fe5430
class cCityData_s00fe_ff80 { public: void AddValue(float); };  // 0x00ff0350
}
struct CB;
extern "C" bool __fastcall FUN_00c0b780(CB*) throw(...);  // 0x00c0b780
extern "C" char* __fastcall FUN_00c0bc00(CB*) throw(...);  // 0x00c0bc00
void** __fastcall ReleaseRefMember(void**);  // 0x00c463d0
extern "C" void* FUN_00ac9dd0(void*, const void*) throw(...);  // 0x00ac9dd0
struct VObj;
extern "C" void* FUN_01030e40(VObj*) throw(...);  // 0x01030e40
extern "C" bool FUN_004eb930(const void*, const void*) throw(...);  // 0x004eb930
extern "C" void* GetHud();  // 0x01015df0
extern "C" void* GetSystemAT();  // 0x00a206f0
namespace EA { namespace ResourceMan { bool operator!=(const Key&, const Key&); } }  // 0x005f78f0
struct TokenTranslator;
class cZooMarkerMgr;
class cSpaceNoun;
struct ResourceKey;
namespace rw { namespace math { namespace fpu { template <class T, int N> class Vector3Template; } } }
namespace SP { void SetZooMarker(cZooMarkerMgr*, const ResourceKey*, const rw::math::fpu::Vector3Template<float, 0>*, cSpaceNoun*); }  // 0x01043fd0
extern TokenTranslator* g_pTokenTranslator;  // 0x016e0d08

struct cInteractionAgent_s00ab_f0b0;
struct cInteraction_s00ab_f0b0 {  // defined in SPGonzago/Interaction.cpp
    cInteraction_s00ab_f0b0();                    // 0x00abf320
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    virtual ~cInteraction_s00ab_f0b0();           // 0x00abf190
    void* GetFirstAgent();                        // 0x00abf0b0
    bool AddAgent(cInteractionAgent_s00ab_f0b0*);  // 0x00abf640
};

// ---- items of slice s01030b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned char uchar;
struct Vec3 : public rw::math::fpu::Vector3Template<float, 0> {
    Vec3() {}
    Vec3(const rw::math::fpu::Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; }
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Species;                                              // opaque species handle
struct Tuning {
    float GetLavaThreshold();                                // 0x01049bf0 (x87 return)
    float GetIceThreshold();                                 // 0x01049c40
};
extern "C" Tuning* GetTerraformTuning() throw(...);                                         // 0x01049a10
struct Terrain {
    bool IsInside(Species* s, const Vec3* pos);              // 0x00c7f430 ret 8
    bool IsNear(void* a, Vec3 pos);                          // 0x00c7f300 ret 0x10
};
struct Planet {
};

struct PlanetRecord { char pad[0x2c]; uint mFlags; };        // +0x2c: bit 0x800

struct Body {                                                // id 0x116dd1b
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
    virtual const Vec3* GetPosition();                       // 0x2c
virtual void v12();
virtual void v13();
    virtual void SetPosition(const Vec3* pos);               // 0x38
};
struct Centered {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
virtual void c7();
virtual void c8();
virtual void c9();
    virtual void c10();
    virtual const Vec3* GetCenter();                         // 0x2c
};
struct HitStats { char pad[0x25c]; float mRadius; };
struct Hit {
virtual void h0();
virtual void h1();
virtual void h2();
virtual void h3();
virtual void h4();
virtual void h5();
virtual void h6();
virtual void h7();
virtual void h8();
virtual void h9();
virtual void h10();
virtual void h11();
virtual void h12();
virtual void h13();
virtual void h14();
virtual void h15();
virtual void h16();
virtual void h17();
virtual void h18();
virtual void h19();
virtual void h20();
virtual void h21();
virtual void h22();
virtual void h23();
virtual void h24();
virtual void h25();
virtual void h26();
    virtual HitStats* GetStats();                            // 0x6c
    char     pad[0x120 - 4];
    Centered mCenter;                                        // +0x120
};
struct PlanetModelT {
    void  GetPos(Vec3* out, uint key);                       // 0x00b81630 ret 8
    float GetHeight(Vec3* pos, int mode);                    // 0x00b7e430 ret 8 (x87 return)
    Hit*  FindHit(Vec3* pos);                                // 0x00b894a0 ret 4
};
struct Behavior { void SetDeathType(int t); };               // 0x01034260 ret 4
struct SlowDeath : Behavior {};
struct Slow {
virtual void a0();
virtual void a1();
virtual void a2();
    virtual SlowDeath* Find(uint id);                        // 0x0c
};
struct SubObj {
virtual void s0();
virtual void s1();
virtual void s2();
    virtual void Notify(uint a, int b, int c);               // 0x0c
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual Slow* GetHandler();                              // 0x20
};
struct Blob { void Flush(); };                               // 0x00bcb3d0
struct FlagBlock { char pad[0x192]; uchar mFlag; };
struct Controller {                                          // id 0xd0036e08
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
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
    virtual void v20();
    virtual void Refresh();                                  // 0x54
};
struct Creature {                                            // id 0xce9f6639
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
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
    virtual void Stop(int a);                                // 0x9c
    char    pad0[0x58 - 4];
    SubObj  mSub;                                            // +0x58
    char    pad1[0xb4c - 0x58 - 4];
    Blob*   mBlob;                                           // +0xb4c
};
void FUN_00c0d3a0(int);                                      // 0x00c0d3a0
struct Trigger { };                            // id 0x4f176642: 0x00c232c0
struct Agent {
virtual void a0();
virtual void a1();
    virtual void* GetInterface(uint id);                     // 0x08
};
struct Profile { char pad[0x608]; uint mA; uint mB; };       // +0x608 / +0x60c
struct SettingsMgr { };     // 0x004df550 ret 4
struct TerraMgr {
    int  GetScore(int planet);                               // 0x00bbc670 ret 4
    bool CheckA(Species* s, bool a, bool b, int c, bool* out);   // 0x00bbee30 ret 0x14
    bool CheckB(void* a, void* b, int c, bool* out);             // 0x00bbecc0 ret 0x10
};
struct Spec {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual void s5();
    virtual void* GetKey();                                  // 0x18
};
struct SpeciesMgr { };     // 0x00b90410 ret 4
struct Mgr60 {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
virtual void m14();
virtual void m15();
virtual void m16();
virtual void m17();
virtual void m18();
virtual void m19();
virtual void m20();
virtual void m21();
virtual void m22();
virtual void m23();
    virtual void Fire(uint id, Vec3* pos, void* extra);      // 0x60
};
static inline Mgr60* GameViewMgr() { return (Mgr60*)SP::GameViewManager(); }  // 0x00b3d240
struct Mgr2 { void Done(Creature* c); };                     // 0x00aca360 ret 4
static inline Mgr2* CastMgr() { return (Mgr2*)SP::CastingManager(); }        // 0x00b3d480
static inline SP::cSPUIEventLog* EventLog() { return (SP::cSPUIEventLog*)SP::EventLog(); }  // 0x00b3d3e0
struct Inventory;
struct Sim { };             // 0x00a1ad60
extern uint DAT_016df328;
extern char DAT_016ded38[];
struct Abducted {
    char  pad0[0x74];
    bool  mField74;                                          // +0x74
    char  pad75[3];
    int   mField78;                                          // +0x78
    int   mField7c;                                          // +0x7c
    char  pad80[0x1c];
    void* mInventory;                                        // +0x9c
    bool  OnAgentHitsGround(Agent* agent, bool beam, bool flag);
    void  SetState(int state);                               // 0x01030dd0
    int   CanJoin(int a, int b);                             // 0x01030df0
    __declspec(noinline) void AdjustRelationship();          // 0x01030ef0
};
namespace __equiv_ann1 {
struct Blob {
    void Flush();   // 0x00c0b780 (equiv t3)
};
}
namespace __equiv_ann1 {
struct Mgr2 {
    void Done();   // 0x00aca360 (equiv t3)
};
}
namespace __equiv_ann1 {
struct SlowDeath {
    void SetDeathType();   // 0x01034260 (equiv t2)
};
}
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
typedef bool (*NounFilter)(PropertyObject*);
namespace Simulator {
struct IRefCounted {
    virtual void AddRef();                                  // +0x00
};
}
namespace Simulator {
class cBeamLocomotionBase {
public:
    virtual void b00() = 0;
    int mField04;                                           // +0x04
};
}
namespace Simulator {
class cContentValidationSummarizer {
public:
    cContentValidationSummarizer() : mField4(0) {}
    virtual void c00() = 0;
    int mField4;                                            // +0x0c
};
}
namespace Simulator {
class cAbductionBeamLocomotion : public cBeamLocomotionBase,
                                 public cContentValidationSummarizer {
public:
    cAbductionBeamLocomotion(IRefCounted* target, bool flag);    // 0x01030e80
    IRefCounted* mpTarget;                                  // +0x10
    void Update(SP::tPhysicsData& data);                    // 0x010317d0
    float mDistance;                                        // +0x14 along the beam, negative until the first update
    bool  mbTractor;                                        // +0x18 pulled up rather than let down
    float mOriginalScale;                                   // +0x1c
    bool  mbFirstUpdate;                                    // +0x20
};
}
struct City {
virtual void c00();
virtual void c01();
virtual void c02();
virtual void c03();
virtual void c04();
virtual void c05();
virtual void c06();
virtual void c07();
virtual void c08();
virtual void c09();
virtual void c10();
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
virtual void c18();
    virtual unsigned GetEmpireID();                         // +0x4c
    char pad04[0x120 - 0x04];
    Centered mCenter;                                       // +0x120
};
struct Citizen {
};

extern "C" void SP_DoCommunityReaction(City* city, float amount, const Vec3* center) throw(...);   // 0x00ff5270
// ---- items of slice s01030b10 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern uint DAT_016df328;

// ---- items of slice s010327b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_016ded38 = 0.0f;              // 0x016ded38  default event origin, x
float g_016ded3c = 0.0f;              // 0x016ded3c  default event origin, y
float g_016ded40 = 0.0f;              // 0x016ded40  default event origin, z
static const float g_01470f1c = 2.0f;        // 0x01470f1c  2.0f
extern const float g_013ec4b4 = 0.9f;        // 0x013ec4b4  0.9f
static const float g_01485720 = 1.0f;        // 0x01485720  1.0f
extern const float g_014996fc;        // 0x014996fc  FLT_MAX
extern const float g_013eb1bc;        // 0x013eb1bc  -1.0f
// The parts of the abducted agents that TeardownAgent uses; slot comments are vtable offsets.
struct LocomotivePart {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0c(); virtual void slot10(); virtual void slot14();
    virtual void slot18(); virtual void slot1c(); virtual void slot20(); virtual void slot24(); virtual void slot28();
    virtual const Vector3* GetPosition();                    // 0x2c
    virtual void slot30(); virtual void slot34();
    virtual void SetPosition(const Vector3* pos);            // 0x38
    virtual void slot3c(); virtual void slot40(); virtual void slot44(); virtual void slot48(); virtual void slot4c(); virtual void slot50();
    virtual void slot54(); virtual void slot58(); virtual void slot5c(); virtual void slot60(); virtual void slot64(); virtual void slot68();
    virtual void slot6c(); virtual void slot70(); virtual void slot74(); virtual void slot78(); virtual void slot7c(); virtual void slot80();
    virtual void slot84(); virtual void slot88(); virtual void slot8c(); virtual void slot90(); virtual void slot94(); virtual void slot98();
    virtual void slot9c(); virtual void slota0(); virtual void slota4(); virtual void slota8(); virtual void slotac(); virtual void slotb0();
    virtual void slotb4(); virtual void slotb8(); virtual void slotbc(); virtual void slotc0(); virtual void slotc4(); virtual void slotc8();
    virtual void slotcc(); virtual void slotd0(); virtual void slotd4(); virtual void slotd8();
    virtual void Request(const struct AgentLocomotionRequest& request);   // 0xdc
    unsigned char mPad04[0x77 - 4];           // +0x04
    bool mb77;                                // +0x77
    unsigned char mPad78[0x1f0 - 0x78];       // +0x78
    int  mSurfaceCode;                        // +0x1f0  6 above ground, else 0

    void ClearLocomotion() { ((LocoPart_s00c4_21b0*)this)->SetLocomotion(0); }
    void ClearStimulusTarget() { ((::cCreaturePart*)this)->SetStimulusTarget(*(V3_ const*)&g_016ded38); }
};
struct AgentPart {
    virtual void AddRef();                                   // 0x00
    virtual void Release();                                  // 0x04
    virtual void* Cast(unsigned id);                         // 0x08
    virtual void* AsInterface(unsigned id);                  // 0x0c
    virtual void slot10(); virtual void slot14(); virtual void slot18(); virtual void slot1c(); virtual void slot20(); virtual void slot24();
    virtual void slot28(); virtual void slot2c(); virtual void slot30(); virtual void slot34(); virtual void slot38(); virtual void slot3c();
    virtual void slot40(); virtual void slot44(); virtual void slot48(); virtual void slot4c(); virtual void slot50();
    virtual void Refresh();                                  // 0x54
    virtual void slot58(); virtual void slot5c(); virtual void slot60(); virtual void slot64(); virtual void slot68(); virtual void slot6c();
    virtual void slot70(); virtual void slot74(); virtual void slot78(); virtual void slot7c(); virtual void slot80(); virtual void slot84();
    virtual void slot88(); virtual void slot8c(); virtual void slot90(); virtual void slot94(); virtual void slot98();
    virtual void Stop(int flag);                             // 0x9c
    unsigned char mPad04[0x34 - 4];           // +0x04
};
struct BehaviorPart { virtual void slot00(); };
struct PlantLocomotivePart : LocomotivePart {
    unsigned char mPad228[0x528 - 0x228];     // +0x228 of the plant
    bool mbAbducted;                          // +0x528
    unsigned char mPad529[0x5e8 - 0x529];     // +0x529
};
struct ArtifactLocomotivePart : LocomotivePart {
    unsigned char mPad228[0x5d0 - 0x228];     // +0x228 of the artifact
};
struct AbductedPlant : AgentPart, PlantLocomotivePart, BehaviorPart { };         // id 0xaeb336b4: +0x00, +0x34, +0x5e8
struct AbductedArtifact : AgentPart, ArtifactLocomotivePart, BehaviorPart { };   // id 0x283d961: +0x00, +0x34, +0x5d0
struct BehaviorManagerPart {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0c(); virtual void slot10(); virtual void slot14();
    virtual void slot18(); virtual void slot1c(); virtual void slot20(); virtual void slot24(); virtual void slot28(); virtual void slot2c();
    virtual void slot30(); virtual void slot34(); virtual void slot38();
    virtual void Remove(BehaviorPart* agent);                // 0x3c
};
struct cAgentExtra {
    unsigned char mPad00[0x660];              // +0x00
    float mf660;                              // +0x660
};
struct AgentLocomotionRequest {
    void* mpBegin;               // +0x00  array the request owns
    void* mpEnd;                 // +0x04
    void* mpCapacity;            // +0x08
    int   mAllocator[2];         // +0x0c
    float mTargetX;              // +0x14
    float mTargetY;              // +0x18
    float mTargetZ;              // +0x1c
    float mf20;                  // +0x20
    int   mField24;              // +0x24
    int   mPad28[9];             // +0x28
    bool  mb4C;                  // +0x4c
    float mf50;                  // +0x50
    float mf54;                  // +0x54
    float mf58;                  // +0x58
    int   mField5C;              // +0x5c
    float mf60;                  // +0x60
    float mf64;                  // +0x64
    float mf68;                  // +0x68
    float mf6C;                  // +0x6c
    int   mField70;              // +0x70

    AgentLocomotionRequest()
        : mpBegin(0), mpEnd(0), mpCapacity(0),
          mTargetX(g_016ded38), mTargetY(g_016ded3c), mTargetZ(g_016ded40),
          mf20(g_01485720), mField24(0), mb4C(false), mf50(0.0f), mf54(0.0f), mf58(0.0f), mField5C(0),
          mf60(g_01470f1c), mf64(g_013ec4b4), mf68(g_014996fc), mf6C(0.0f), mField70(0) {}
    ~AgentLocomotionRequest()
    {
        void* array = mpBegin;
        if (array != 0 && ((int*)array)[-1] != 0)
            operator delete[](array);
    }
};
struct cInteractionOwner {
};
struct AgentFilterRange {
    void* mpNoun;            // +0x00  noun owning the bit-pool agent table
    unsigned mId;            // +0x04  agent id: block = id >> 7, entry = id & 0x7f
    unsigned mField08;       // +0x08  forwarded unchanged
    unsigned mField0C;       // +0x0c  forwarded unchanged
    unsigned mField10;       // +0x10  forwarded unchanged
    unsigned mField14;       // +0x14  forwarded unchanged
    AgentFilterRange& advance();   // 0x00abeb20
};
struct cInteraction {
    unsigned char mPad00[0x80];              // +0x00
    cInteractionOwner mOwner;                // +0x80

    void RemoveAgent(AgentFilterRange range);     // 0x00abedb0
    void TeardownAgent(AgentFilterRange range);
};
// ---- items of slice s010327b0 end

// @ 0x01030d50
float GetAbductionScale(unsigned id)
{
    float scale = _HK_REAL_ONE;
    if (id != 0x29c388a) {
        if (id == 0x3a8be428)
            scale = _HK_REAL_TWO;
    } else {
        scale = _HK_REAL_ONE_HALF;
    }
    return scale;
}

// @ 0x01030dd0
void Abducted::SetState(int state)
{
    mField7c = state;
    switch (state) {
    case 0:
        mField74 = true;
        break;
    case 1:
        mField74 = false;
        break;
    }
}

// @ 0x01030df0
int Abducted::CanJoin(int, int)
{
    return mField78 != 2 && mField7c != 2;
}

// @ 0x01030e80
namespace Simulator {
cAbductionBeamLocomotion::cAbductionBeamLocomotion(IRefCounted* target, bool flag)
{
    mpTarget = target;
    if (target)
        target->AddRef();
    mDistance = _HK_REAL_NEG_ONE;
    mOriginalScale = _HK_REAL_ONE;
    mbTractor = flag;
    mbFirstUpdate = true;
}
}  // namespace Simulator

// @ 0x01030ef0
void Abducted::AdjustRelationship()
{
    Agent* agent = ((Agent*)((::cInteraction_s00ab_f0b0*)this)->GetFirstAgent());
    if (!agent)
        return;
    Citizen* citizen = (Citizen*)agent->GetInterface(0x4f176642);
    if (!citizen)
        return;
    if (((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSoothingSongActive())
        return;
    City* city = ((City*)((SP::cSPCreatureCitizen*)citizen)->GetCity());
    if (!city)
        return;
    if (city->GetEmpireID() == SP::GetPlayerEmpireID())
        return;
    float amount = SP::RelationshipManager()->RecordEvent(
        city->GetEmpireID(), SP::GetPlayerEmpireID(), SP::kRESpaceAbductCitizen, 1.0f);
    SP_DoCommunityReaction(city, amount, city->mCenter.GetCenter());
    EventLog()->PostFeedbackEvent(0x9ad9306e, 0x131a9f54, 0, 0, 1, 0);
}
namespace SP { void* GetUFOSimulator(); }

// The vector operations OnAgentHitsGround inlines.
static inline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline float Length(const Vec3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
// SP::normalized_safe (0x00449c20), inlined here: safe for a zero vector.
static inline Vec3 NormalizedSafe(const Vec3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    rw::math::fpu::Vector3Template<float, 0> r;
    r.x = v.x * inv;
    r.y = v.y * inv;
    r.z = v.z * inv;
    return r;
}

// @ 0x01030fd0
bool Abducted::OnAgentHitsGround(Agent* agent, bool beam, bool flag)
{
    (void)beam;
    if (!agent) return true;
    Body* body = (Body*)agent->GetInterface(0x116dd1b);
    if (!body) return true;
    Creature*   creature = (Creature*)agent->GetInterface(0xce9f6639);
    Controller* ctl      = (Controller*)agent->GetInterface(0xd0036e08);
    Trigger*    trigger  = (Trigger*)agent->GetInterface(0x4f176642);
    Sense_s00c3_e1e0* plant = (Sense_s00c3_e1e0*)agent->GetInterface(0xaeb336b4);
    if (!plant && !creature) return true;

    Planet*  planet  = ((Planet*)SP::GetActivePlanet());
    Terrain* terrain = ((Terrain*)((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem());
    if (ctl) ctl->Refresh();

    // put the agent on the surface
    Vec3 pos;
    ((PlanetModelT*)SP::PlanetModel())->GetPos(&pos, (uint)body->GetPosition());
    body->SetPosition(&pos);

    int  score = ((TerraMgr*)SP::TerraformingManager())->GetScore(0);
    bool noScore = (score == 0);
    bool scoreTooLow = noScore;
    bool scored = !noScore;

    // the liquid it fell into, if any: lava on a hot planet, ice on a cold one
    float depth = ((PlanetModelT*)SP::PlanetModel())->GetHeight(&pos, 1);
    bool lava = depth > 0.0f && ((::cPlanet_s00c8_30f0*)planet)->GetTemperatureScore() > GetTerraformTuning()->GetLavaThreshold();
    bool ice = depth > 0.0f && ((::cPlanet_s00c8_30f0*)planet)->GetTemperatureScore() < GetTerraformTuning()->GetIceThreshold();
    bool onLand = (depth == 0.0f);

    Hit* hit = ((PlanetModelT*)SP::PlanetModel())->FindHit(&pos);
    bool near = hit && hit->GetStats()->mRadius > Length(pos - *hit->mCenter.GetCenter());

    if (!noScore) {
        if (ctl) {
            Species* species = (Species*)FUN_00c0bc00((CB*)ctl);
            Profile* profile = ((Profile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)(species))));
            if (profile) {
                if (onLand && ((TerraMgr*)SP::TerraformingManager())->CheckA(species, profile->mB > 0, profile->mA > 0, 0, &scoreTooLow))
                    scored = true;
                else
                    scored = false;
            }
        } else if (plant) {
            Spec* species = ((Spec*)((S*)SP::PlantSpeciesManager())->FUN_00b90410(&plant->GetObject()));
            scored = ((TerraMgr*)SP::TerraformingManager())->CheckB(species->GetKey(), ((void*)((::S*)species)->FUN_00b8f860()), 0, &scoreTooLow);
        }
    }
    uchar hitTarget = (ctl && terrain->IsInside((Species*)FUN_00c0bc00((CB*)ctl), &pos)) ||
                      (plant && terrain->IsNear(&plant->GetObject(), pos));

    if (ctl && ((FlagBlock*)((COps_s00c0_4590*)ctl)->FUN_00c04590()))
        ((FlagBlock*)((COps_s00c0_4590*)ctl)->FUN_00c04590())->mFlag = !scored;

    if (!hitTarget && !noScore && scored && !lava && onLand) {
        if (!flag) return true;
        if (!creature) return true;
    }

    // what the player sees and hears about it
    uint effectID = 0, eventID = 0;
    if (lava) {
        if (creature) {
            eventID = 0x6addd9bc;
        } else if (plant) {
            effectID = 0xe4141994;
            eventID = 0xf8b7cb07;
        }
    } else if (!onLand && !ice) {
        if (creature) {
            eventID = 0xd4495c37;
        } else if (plant) {
            effectID = 0x534a52c0;
            eventID = 0x6843ead6;
        }
    } else if (flag && creature) {
        eventID = 0xf804e08c;
    } else if (!scored) {
        if (plant) {
            effectID = 0x33ce359;
            if (noScore) {
                float temperatureOff = (float)fabs(((::cPlanet_s00c8_30f0*)planet)->GetTemperatureScore() - 0.5f);
                float atmosphereOff = (float)fabs(((::cPlanet_s00c8_30f0*)planet)->GetAtmosphereScore() - 0.5f);
                if (temperatureOff >= atmosphereOff)
                    effectID = (0.5f > ((::cPlanet_s00c8_30f0*)planet)->GetTemperatureScore()) ? 0x4fd21bbc : 0xd3520187;
                else
                    effectID = (0.5f > ((::cPlanet_s00c8_30f0*)planet)->GetAtmosphereScore()) ? 0xf7129557 : 0xed8c1210;
            }
        }
        if (!trigger) {
            if (scoreTooLow) {
                eventID = score < 3 ? 0xdfa61554 : 0x99f93d3d;
            } else if (creature) {
                if (((PlanetRecord*)SP::GetActivePlanetRecord())->mFlags & 0x800)
                    eventID = 0xcd46959;
                else
                    eventID = FUN_00c0b780((CB*)creature) ? 0x678869cd : 0xca1ad72a;
            } else if (plant) {
                eventID = 0x7e1fde15;
            }
        }
    } else if (hitTarget) {
        eventID = 0x27d13994;
    }

    if (effectID) {
        Mgr60* gameView = GameViewMgr();
        Vec3 up = NormalizedSafe(pos);
        gameView->Fire(effectID, &pos, &up);
    }
    if (eventID) {
        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            void* inventory = this->mInventory;
            if (inventory == ((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory())
                EventLog()->PostFeedbackEvent(eventID, 0x131a9f54, 0, 0, 1, 0);
        }
    }

    if (creature) {
        creature->Stop(0);
        if (trigger) {
            if (((Citizen_s00c2_32c0*)trigger)->IsValidTarget_c232c0()) {
                FUN_00c0d3a0((int)creature);
                if (creature->mBlob) creature->mBlob->Flush();
            }
            if (onLand && near && !flag) return true;
        }

        int deathType = 0;
        if (lava) {
            deathType = 8;
        } else if (!onLand && !ice) {
            deathType = 7;
        } else if (flag) {
            deathType = 1;
        } else if (noScore) {
            float temperatureOff = (float)fabs(((::cPlanet_s00c8_30f0*)planet)->GetTemperatureScore() - 0.5f);
            float atmosphereOff = (float)fabs(((::cPlanet_s00c8_30f0*)planet)->GetAtmosphereScore() - 0.5f);
            if (temperatureOff >= atmosphereOff)
                deathType = (0.5f > ((::cPlanet_s00c8_30f0*)planet)->GetTemperatureScore()) ? 2 : 3;
            else
                deathType = (0.5f > ((::cPlanet_s00c8_30f0*)planet)->GetAtmosphereScore()) ? 4 : 5;
        } else if ((!trigger && !scored) || scoreTooLow) {
            deathType = 6;
        }

        if (onLand && near && !flag) {
            ((CreatureBase_s00c1_4350*)creature)->UpdateLocomotion(1);
            body->SetPosition(&pos);
            GameViewMgr()->Fire(0x2818ee0, &pos, DAT_016ded38);
            CastMgr()->Done(creature);
            return true;
        }
        if (deathType) {
            SubObj* sub = &creature->mSub;
            sub->Notify(DAT_016df328, 0, 0);
            Slow* h = sub->GetHandler();
            if (h) {
                SlowDeath* slowDeath = h->Find(0x3cdbbe9);
                if (slowDeath) slowDeath->SetDeathType(deathType);
            }
            return false;
        }
        if (trigger) return true;
    }
    return hitTarget;
}

// @ 0x010327b0
void cInteraction::TeardownAgent(AgentFilterRange range)
{
    // The noun owns a table of bit-pool blocks; block[id >> 7] holds 0x80 eight-byte agent
    // entries and the handle lives in the second dword of entry[id & 0x7f].
    void** pools = *(void***)range.mpNoun;
    void** block = (void**)pools[range.mId >> 7];
    AgentPart* agent = (AgentPart*)block[(range.mId & 0x7f) * 2 + 1];

    RemoveAgent(range);

    if (!agent)
        return;

    AgentPart* creature = (AgentPart*)agent->Cast(0xce9f6639);
    if (creature) {
        creature->AddRef();
        creature->Stop(0);
        creature->Refresh();
    }

    AbductedPlant* plant = (AbductedPlant*)agent->Cast(0xaeb336b4);
    if (plant) {
        plant->AddRef();
        ((BehaviorManagerPart*)SP::BehaviorManager())->Remove(plant);
        ((LocomotivePart*)plant)->ClearLocomotion();

        // put it down on the ground below it
        LocomotivePart* __restrict loco = plant;     // compiler hint: retail keeps the vtable across the two calls
        loco->SetPosition((const Vector3*)&SP::PlanetModel()->DirectionToSurfacePosition(
            *(const cSPVector3*)((LocomotivePart*)plant)->GetPosition()));
        plant->mSurfaceCode = 0;
        {
            AgentLocomotionRequest request;
            ((LocomotivePart*)plant)->Request(request);
        }
        ((LocomotivePart*)plant)->ClearStimulusTarget();

        // remember where the plant was put
        Any* key = (Any*)plant;
        const Vector3* position = ((LocomotivePart*)plant)->GetPosition();
        Vector3* saved = (Vector3*)((::V3Map*)&mOwner)->FindOrAdd(key);
        *saved = *position;
        plant->mbAbducted = false;
    }

    AbductedArtifact* artifact = (AbductedArtifact*)agent->Cast(0x283d961);
    if (artifact) {
        artifact->AddRef();
        ((BehaviorManagerPart*)SP::BehaviorManager())->Remove(artifact);
        ((LocomotivePart*)artifact)->ClearLocomotion();

        LocomotivePart* __restrict loco = artifact;
        loco->SetPosition((const Vector3*)&SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(
            *(const cSPVector3*)((LocomotivePart*)artifact)->GetPosition()));
        if (SP::PlanetModel()->GetWaterDepth(*(const cSPVector3*)((LocomotivePart*)artifact)->GetPosition(), true) > 0.0f)
            artifact->mSurfaceCode = 6;
        else
            artifact->mSurfaceCode = 0;
        {
            AgentLocomotionRequest request;
            ((LocomotivePart*)artifact)->Request(request);
        }
        ((LocomotivePart*)artifact)->ClearStimulusTarget();

        cAgentExtra* extra = (cAgentExtra*)artifact->AsInterface(0x2dd8c33);
        if (extra)
            extra->mf660 = g_013eb1bc;
        artifact->Release();
    }

    if (plant)
        plant->Release();
    if (creature)
        creature->Release();
}

// globals this file uses, with the values the game starts with
char DAT_016ded38[1472];  // 0x016ded38
uint DAT_016df328 = 0;  // 0x016df328

// ---- items of slice s010317d0 begin (types kept at their retail offsets) ----
typedef void* P;  // slice-local pointer alias

// Stand-in for the cInteraction base (vptr only, ctor at 0x00abf320). A dedicated name
// avoids redefining SP::cInteraction from SP/cInteraction.h.

// EA allocator header (word before a block) and release path.
struct AllocBlockHeader { uint32_t mRefCount; };

struct AllocRef {
    void* mpObject;
    __forceinline ~AllocRef()
    {
        void* p = mpObject;
        if (p != 0 && ((AllocBlockHeader*)p)[-1].mRefCount != 0)
            operator delete[](p);
    }
};

// eastl::rbtree anchor at +0x80 of the behaviour.
struct RBNodeBase {
    RBNodeBase* mpNodeRight;   // +0x00
    RBNodeBase* mpNodeLeft;    // +0x04
    RBNodeBase* mpNodeParent;  // +0x08
    union {
        uint32_t mColorWord;             // +0x0c
        struct {
            uint8_t mColor;
            uint8_t mPad[3];
        };
    };
};

struct AgentMap {
    uint32_t mField80;                    // +0x00
    RBNodeBase mAnchor;         // +0x04
    uint32_t mnSize;                      // +0x14
    uint32_t mField98;                    // +0x18

    void Init();
    void DoNukeSubtree(RBNodeBase* node);  // 0x009a9600
    ~AgentMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
};

// Paged entity table: EntityBlock[id >> 7][id & 0x7f].
struct EntitySlot {
    uint32_t mFlags;                      // +0x00
    void* mpObject;                       // +0x04
};

struct IEntity {
    virtual void v00();
    virtual void* GetInterface(uint id);  // slot 1 (+0x04)
};

struct BeamOwner {
    char pad[0x114];
    P mpRef;                              // +0x114
};

struct Beam {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsFinished();            // slot 0x2c/4
    char pad[0x134 - 4];
    BeamOwner* mpOwner;         // +0x134
    void GetEndPoints(Vec3* a, Vec3* b);   // 0x00cb8ba0
};

struct SpatialObj {
    char pad04[0x77 - 4];
    uint8_t b77;
    char pad78[0x1f0 - 0x78];
    uint32_t f1f0;
    virtual void AddRef();                // slot 0x00
    virtual void Release();               // slot 0x04
    virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual Vec3* GetPosition();          // slot 0x2c
    virtual void v0c();
    virtual float GetScale();             // slot 0x34
    virtual void SetPosition(Vec3* pos);  // slot 0x38
    virtual void SetOrientation(P q);     // slot 0x3c
    virtual void SetScale(float s);       // slot 0x40
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16();
    virtual Vec3* GetUp(Vec3* out);       // slot 0x5c
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d();
    virtual P QueryInterface(uint id);    // slot 0xb8
    virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void ApplyLocomotion(void* request);  // slot 0xdc
};

struct AgentRef {
    SpatialObj* mpObject;
    ~AgentRef()
    {
        if (mpObject != 0)
            mpObject->Release();
    }
};

void AgentMap::Init()
{
    RBNodeBase* a = &mAnchor;
    a->mpNodeLeft = 0;
    a->mpNodeParent = 0;
    a->mColorWord = 0;
    mAnchor.mpNodeLeft = a;
    a->mpNodeRight = a;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
}

extern void* g_vtbl4_cSPSpaceGameBehaviorAbducted;  // 0x01499724 (second interface vftable)

struct cSPSpaceGameBehaviorAbducted : cInteraction_s00ab_f0b0 {
    void* mpVtbl4;                        // +0x04
    uint32_t mField08;                    // +0x08
    EntitySlot** mpEntityBlocks;  // +0x0c
    uint32_t mPad10[5];                   // +0x10
    uint32_t mEntityId;                   // +0x24 (0x3fffffff = none)
    uint32_t mPad28[(0x74 - 0x28) / 4];   // +0x28
    uint8_t mState;                       // +0x74
    uint8_t mPad75[3];
    uint32_t mField78;                    // +0x78
    uint32_t mField7c;                    // +0x7c
    AgentMap mMap;              // +0x80
    AgentRef mAgent;            // +0x9c

    cSPSpaceGameBehaviorAbducted();       // 0x010326d0
    virtual ~cSPSpaceGameBehaviorAbducted();  // 0x01032730 (scalar deleting dtor)

    void RefreshAgent();                  // 0x01032330
    bool AddAgent(void* agent);           // 0x010323d0
};

static const uint32_t kInvalidEntity = 0x3fffffff;

// @ 0x010326d0
cSPSpaceGameBehaviorAbducted::cSPSpaceGameBehaviorAbducted()
    : mpVtbl4(&g_vtbl4_cSPSpaceGameBehaviorAbducted),
      mState(1),
      mField78(0),
      mField7c(0)
{
    mMap.Init();
    mAgent.mpObject = 0;
}

// @ 0x01032730
cSPSpaceGameBehaviorAbducted::~cSPSpaceGameBehaviorAbducted()
{
    mpVtbl4 = &g_vtbl4_cSPSpaceGameBehaviorAbducted;
}

// @ 0x01032330
void cSPSpaceGameBehaviorAbducted::RefreshAgent()
{
    if (mEntityId == kInvalidEntity)
        return;
    _ReadWriteBarrier();

    EntitySlot* slot = &mpEntityBlocks[mEntityId >> 7][mEntityId & 0x7f];
    IEntity* entity = (IEntity*)slot->mpObject;
    if (entity == 0)
        return;

    Beam* beam = (Beam*)entity->GetInterface(0x24630ce);
    if (beam == 0 || beam->mpOwner == 0)
        return;

    SpatialObj* agent;
    void* ownerRef = beam->mpOwner->mpRef;
    if (ownerRef != 0)
        agent = (SpatialObj*)((SpatialObj*)ownerRef)->QueryInterface(0xb033b403);
    else
        agent = 0;

    SpatialObj* old = mAgent.mpObject;
    if (agent == old)
        return;
    if (agent != 0)
        agent->AddRef();
    mAgent.mpObject = agent;
    if (old != 0)
        old->Release();
}
// ---- items of slice s010317d0 end

// ---- more slice s010317d0 declarations (used by the non-byte-exact moves) ----
struct PodVec3 { float x, y, z; };
struct Quat4 { float q[4]; };

struct PlantIface {
    char pad[0x660];
    float mScale;                                       // +0x660
    P GetSpeciesKey();                                  // 0x00c3e290 (ecx+0x650)
};
struct cLocomotionRequest {
    AllocRef mRef;                            // +0x00
    uint32_t mField04, mField08, mField0c, mField10;
    PodVec3 mOffset;                             // +0x14
    float mField20;                                     // +0x20
    uint32_t mField24;
    uint8_t mPad28[0x24];
    uint8_t mField4c;
    uint8_t mPad4d[3];
    float mField50, mField54, mField58;
    uint32_t mField5c;
    float mField60, mField64, mField68, mField6c;
    uint32_t mField70;
    cLocomotionRequest();                     // 0x00ac9850
    __forceinline cLocomotionRequest(const PodVec3& offset);
    __forceinline ~cLocomotionRequest() {}
};

extern float g_kRequestRate;                  // 0x014996fc

__forceinline cLocomotionRequest::cLocomotionRequest(const PodVec3& offset)
{
    mRef.mpObject = 0;
    mField04 = 0;
    mField08 = 0;
    mOffset.x = offset.x;
    mOffset.y = offset.y;
    mOffset.z = offset.z;
    mField20 = 1.0f;
    mField24 = 0;
    mField4c = 0;
    mField50 = 0.0f;
    mField54 = 0.0f;
    mField58 = 0.0f;
    mField5c = 0;
    mField60 = 2.0f;
    mField64 = 0.9f;
    mField68 = g_kRequestRate;
    mField6c = 0.0f;
    mField70 = 0;
}

namespace SP {
// What a locomotion reads and changes in one step.
struct tPhysicsData {
    cSPVector3 mVelocity;                               // +0x00
    float mField0c;
    float mDeltaTime;                                   // +0x10
    cSpatialObject* mpObject;                           // +0x14
};
}
struct cDropToGroundLocomotion : Simulator::cBeamLocomotionBase, Simulator::cContentValidationSummarizer {
    cDropToGroundLocomotion() : mField10(0) {}
    static __forceinline void* operator new(uint size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    virtual void b00();
    virtual void c00();
    void Execute(SP::tPhysicsData& data);
    int mField10;                                       // +0x10
};
extern const float g_13ec4b8;                           // 0x013ec4b8  1e-8f

namespace {
inline ::cSPVector3 Down(const ::cSPVector3& v)
{
    float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + g_13ec4b8);
    ::cSPVector3 up(v.x * inverse, v.y * inverse, v.z * inverse);
    return ::cSPVector3(-up.x, -up.y, -up.z);
}
inline ::cSPVector3 Scaled(const ::cSPVector3& v, float s) { return ::cSPVector3(v.x * s, v.y * s, v.z * s); }
inline ::cSPVector3 Sum(const ::cSPVector3& a, const ::cSPVector3& b) { return ::cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline float Length(const ::cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline void Assign(::cSPVector3& to, const ::cSPVector3& v) { to.x = v.x; to.y = v.y; to.z = v.z; }
template <class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
template <class T> inline T* InterfaceOf(SP::cSpatialObject* object, unsigned int id)
{
    return object ? (T*)object->AsInterface((EA::COM::InterfaceId)id) : 0;
}
}

// What a locomotion in the abduction beam asks of the beam and of the UFO behind it.
struct BeamTuning {
    char  mPad000[0x198];
    float mTractorSpeedLow, mTractorSpeedHigh;          // +0x198
    float mDropSpeedLow, mDropSpeedHigh;                // +0x1a0
};
extern "C" BeamTuning* GetUFOKinestheticsTuning() throw(...);                                // 0x00c37360
struct BeamUFO {
    char mPad000[0x714];
    int  mUFOType;                                      // +0x714
};
extern "C" BeamUFO* FUN_00c9f040(P const& owner) throw(...);                                 // 0x00c9f040
struct BeamMatrix {
    ::cSPVector3 mRight, mFacing, mUp;
    BeamMatrix() {}
};
extern "C" void FUN_00afa0c0(BeamMatrix* out, const ::cSPVector3& facing, const ::cSPVector3& up, const ::cSPVector3& right) throw(...);   // 0x00afa0c0
float* __cdecl FUN_00c64ad0(float* out, float* in);     // 0x00c64ad0  normalized
extern "C" PlantIface* FUN_01030e20(SP::cSpatialObject* object) throw(...);                  // 0x01030e20
extern float g_015b7668;                                // 0x015b7668
extern const ::cSPVector3 g_16ded38;                    // 0x016ded38

namespace {
inline ::cSPVector3 operator-(const Vector3& v) { return ::cSPVector3(-v.x, -v.y, -v.z); }
inline ::cSPVector3 operator-(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline void operator+=(Vector3& a, const Vector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
inline ::cSPVector3 operator*(float s, ::cSPVector3 v) { v.x *= s; v.y *= s; v.z *= s; return v; }
inline ::cSPVector3 CrossProduct(const Vector3& a, const Vector3& b)
{
    return ::cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline ::cSPVector3 Minus(const Vector3& a, const Vector3& b) { ::cSPVector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline ::cSPVector3 operator/(const Vector3& v, float s) { float k = 1.0f / s; Vector3 r; r.x = v.x * k; r.y = v.y * k; r.z = v.z * k; return r; }
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Magnitude(const Vector3& v) { return sqrtf(Dot(v, v)); }
inline bool operator==(const Vector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
inline bool operator!=(const Vector3& a, const Vector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
// The length of v, summed in the order the original adds the squares.
inline float Height(const Vector3& v)
{
    float square = v.y * v.y;
    square += v.z * v.z;
    square += v.x * v.x;
    return sqrtf(square);
}
inline float SmoothStep(float t) { return (3.0f - t * 2.0f) * t * t; }
// How far apart a and b are.
inline float BeamDistance(const Vector3& a, const Vector3& b)
{
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    float square = dx * dx;
    square += dz * dz;
    square += dy * dy;
    return sqrtf(square);
}
template <class T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }

// Turns the object upright: up against the beam's direction, facing as it does now.  False when the beam has no
// direction, and orient is not written.
__forceinline bool Upright(BeamMatrix* orient, SP::tPhysicsData& data, const ::cSPVector3& direction)
{
    ::cSPVector3 look = -direction;
    ::cSPVector3 up = look;
    if (up == g_16ded38)
        return false;
    ::cSPVector3 oldFacing = data.mpObject->GetFacing();
    ::cSPVector3 right = CrossProduct(oldFacing, look);
    FUN_00afa0c0(orient, CrossProduct(look, right), up, right);
    return true;
}
}

// @ 0x010317d0
void Simulator::cAbductionBeamLocomotion::Update(SP::tPhysicsData& data)
{
    if (mbFirstUpdate) {
        mOriginalScale = data.mpObject->GetScale();
        if (!mbTractor) {
            PlantIface* plant = InterfaceOf<PlantIface>(data.mpObject, 0xaeb336b4);
            if (plant)
                mOriginalScale = GetAbductionScale(((S*)((S*)SP::PlantSpeciesManager())->FUN_00b90410(plant->GetSpeciesKey()))->FUN_00b8f860());
        }
        mbFirstUpdate = false;
    }

    Beam* beam = (Beam*)mpTarget;
    if (beam == 0 || beam->IsFinished()) {
        ((LocoPart_s00c4_21b0*)data.mpObject)->SetLocomotion((RefObj3*)new ("Simulator/cDropToGroundLocomotion") cDropToGroundLocomotion);
        return;
    }

    ((LocomotivePart*)data.mpObject)->mSurfaceCode = 4;
    ((LocomotivePart*)data.mpObject)->mb77 = false;
    ::cSPVector3 start, end;
    ((Beam*)mpTarget)->GetEndPoints((Vec3*)&start, (Vec3*)&end);
    const ::cSPVector3& position = data.mpObject->GetPosition();

    if (mDistance < 0.0f) {
        if (mbTractor) {
            mDistance = BeamDistance(start, position);
        } else {
            mDistance = 0.0f;
        }
    }

    const Vector3& down = position;
    float radius = sqrtf(Dot(position, down));
    float lower = 0.0f, upper = 500.0f;
    float t = SseClamp(radius - SP::PlanetModel()->GetRadiusAt(position), lower, upper) * 0.002f;
    float smooth = SmoothStep(t);

    BeamTuning* tuning = GetUFOKinestheticsTuning();
    if (mbTractor) {
        float speed = (tuning->mTractorSpeedHigh - tuning->mTractorSpeedLow) * smooth + tuning->mTractorSpeedLow;
        if (SP::GetCurrentGameMode() != 0x1654c05)
            speed *= 0.5f;
        BeamOwner* owner = ((Beam*)mpTarget)->mpOwner;
        if (owner && owner->mpRef) {
            BeamOwner* tool = ((Beam*)mpTarget)->mpOwner;
            BeamUFO* ufo = FUN_00c9f040(tool->mpRef);
            if (ufo && ufo->mUFOType == 5)
                speed *= g_015b7668;
        }
        mDistance -= speed * data.mDeltaTime;
        if (mDistance < 0.0f)
            mDistance = 0.0f;
    } else {
        mDistance = ((tuning->mDropSpeedHigh - tuning->mDropSpeedLow) * smooth + tuning->mDropSpeedLow) * data.mDeltaTime + mDistance;
    }

    if (mDistance < 1.5258789e-05f)
        return;

    ::cSPVector3 direction;
    SP::normalized_safe(&direction, &(end - start));
    ::cSPVector3 target = mDistance * direction;
    target += start;
    SP::cPlanetModel* planet = SP::PlanetModel();
    if (planet) {
        ::cSPVector3 surface = planet->DirectionToSurfaceOrWaterPosition(target);
        if (Height(surface) > Magnitude(target)) {
            target = planet->WorldRayToSurfaceOrWaterPosition(start, direction);
            float dx = start.x - target.x, dy = start.y - target.y, dz = start.z - target.z;
            mDistance = sqrtf(dz * dz + dy * dy + dx * dx);
        }
    }

    Assign(data.mVelocity, Minus(target, position) / data.mDeltaTime);

    rw::math::fpu::QuaternionTemplate<float, 0> unit;
    BeamMatrix orient;
    if (Upright(&orient, data, direction)) {
        SP::cSpatialObject* object = data.mpObject;
        rw::math::fpu::QuaternionTemplate<float, 0> rotation;
        object->SetOrientation((const cSPQuaternion&)*FUN_00c64ad0(&unit.x, Matrix33ToQuaternion(&rotation.x, &orient.mRight.x)));
    }

    float ratio = 0.0f;
    {
        float dx = start.x - end.x, dy = start.y - end.y, dz = start.z - end.z;
        float length = sqrtf(dz * dz + dy * dy + dx * dx);
        if (length > 1.5258789e-05f)
            ratio = mDistance / length;
    }

    if (InterfaceOf<PlantIface>(data.mpObject, 0xaeb336b4)) {
        data.mpObject->SetScale(Max(0.2f, mOriginalScale * ratio));
        return;
    }
    PlantIface* artifact = FUN_01030e20(data.mpObject);
    if (artifact)
        artifact->mScale = ratio;
}

// @ 0x01031ef0
void cDropToGroundLocomotion::Execute(SP::tPhysicsData& data)
{
    const ::cSPVector3& position = data.mpObject->GetPosition();
    const ::cSPVector3& velocity = *(const ::cSPVector3*)((Loco_s00d2_0610*)data.mpObject)->GetVelocity();
    Assign(data.mVelocity, Sum(velocity, Scaled(Down(position), data.mDeltaTime * 20.0f)));

    SP::cPlanetModel* planet = SP::PlanetModel();
    if (planet) {
        SP::cPlanetModel& model = *planet;
        data.mpObject->SetOrientation(model.BuildSurfaceOrientation(position, data.mpObject->GetFacing()));
    }

    PlantIface* artifact = InterfaceOf<PlantIface>(data.mpObject, 0x2dd8c33);
    if (artifact) {
        float scale = artifact->mScale;
        if (scale > -1.0f && scale < 1.0f)
            artifact->mScale = Min(data.mDeltaTime + scale, 1.0f);
        else
            artifact->mScale = -1.0f;
    } else {
        PlantIface* plant = InterfaceOf<PlantIface>(data.mpObject, 0xaeb336b4);
        if (plant) {
            S* species = (S*)((S*)SP::PlantSpeciesManager())->FUN_00b90410(plant->GetSpeciesKey());
            float fullScale = 1.0f;
            switch (species->FUN_00b8f860()) {
            case 0x29c388a: fullScale = 1.5f; break;
            case 0x3a8be428: fullScale = 2.0f; break;
            }
            float target = fullScale;
            float scale = data.mpObject->GetScale();
            if (scale != fullScale)
                data.mpObject->SetScale(Min(data.mDeltaTime * fullScale + scale, target));
        }
    }

    float waterHeight = SP::PlanetModel()->GetWaterHeight();
    float groundHeight = SP::PlanetModel()->GetRadiusAt(data.mpObject->GetPosition());
    float height = Length(data.mpObject->GetPosition());
    if (groundHeight > height)
        ((LocomotivePart*)data.mpObject)->mSurfaceCode = 0;
    else if (waterHeight > height)
        ((LocomotivePart*)data.mpObject)->mSurfaceCode = 6;
    else
        return;

    // it has landed: stop it there
    ((LocomotivePart*)data.mpObject)->ClearLocomotion();
    {
        SP::cSpatialObject* object = data.mpObject;
        object->SetPosition(SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(data.mpObject->GetPosition()));
    }
    {
        AgentLocomotionRequest request;
        ((LocomotivePart*)data.mpObject)->Request(request);
    }
    ((LocomotivePart*)data.mpObject)->ClearStimulusTarget();
    if (artifact)
        artifact->mScale = -1.0f;
}

// ---- end more slice s010317d0 declarations ----

// ---- slice s010317d0: AddAgent support types ----

struct Vec {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36();
    virtual void ApplyRequest(cLocomotionRequest* request);  // slot 0xdc
    void FUN_00c44040();                                // 0x00c44040
};
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);

struct AbductionBeam {
    char mData[0x24];
    AbductionBeam(Beam* beam, bool tractor);  // 0x01030e80
    static __forceinline void* operator new(uint size, const char* name)
    {
        return operator new[](size, name, 0, 0, 0, 0);
    }
};

struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(uint, bool, int);                 // 0x00c12190
};

struct cSPCreatureBase_s00c1_2310 {
    uint8_t mPad00[0xc0];                               // +0x00
    Vec mLoco;                   // +0xc0
    unsigned int InterruptAnimation(unsigned int anim, int a, char b);   // 0x00c12310
};

struct cSPPlantAgent {
    uint8_t mPad00[0x34];                               // +0x00
    Vec mLoco;                   // +0x34
    uint8_t mPad38[0x528 - 0x38];                       // +0x38
    uint8_t mbAbducted;                                 // +0x528
};

struct IAudioSystem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void* GetEffectHandle();                    // slot 0x20
};

// Another interface of the agent, asked for by id.
struct IAgentCast {
    virtual void v00(); virtual void v01();
    virtual void* AsInterface(uint id);                 // slot 0x08
};
struct AbductedCreature : cSPCreatureBase_s00c1_2310 {
    __forceinline void Stop(int reason) { ((StopView*)this)->Stop(reason); }
    struct StopView {
        virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
        virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
        virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
        virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
        virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
        virtual void Stop(int reason);                  // slot 0x9c
    };
};

// @ 0x010323d0
// Takes up a creature or a plant in the abduction beam: it leaves its own movement for the beam's.
bool cSPSpaceGameBehaviorAbducted::AddAgent(void* agent)
{
    const bool result = cInteraction_s00ab_f0b0::AddAgent((cInteractionAgent_s00ab_f0b0*)agent);
    if (mEntityId != kInvalidEntity) {
    IEntity* const entity = (IEntity*)mpEntityBlocks[mEntityId >> 7][mEntityId & 0x7f].mpObject;
    if (entity) {
    Beam* const beam = (Beam*)entity->GetInterface(0x24630ce);
    if (beam) {

    const bool pullUp = mField7c != 1;
    if (agent) {
        AbductedCreature* const creature = (AbductedCreature*)((IAgentCast*)agent)->AsInterface(0xce9f6639);
        if (creature) {
            creature->InterruptAnimation(0x3cc7eab, -1, 0);
            ((CreatureBase*)creature)->PlayAnimation(0x3cc7eb4, true, -1);
            creature->mLoco.FUN_00c44040();
            ((LocoPart_s00c4_21b0*)&creature->mLoco)->SetLocomotion((RefObj3*)new ("Simulator/cAbductionBeamLocomotion") AbductionBeam(beam, pullUp));
            {
                creature->mLoco.ApplyRequest(&cLocomotionRequest(*(const PodVec3*)&g_016ded38));
            }
            creature->Stop(1);
            return result;
        }
        cSPPlantAgent* const plant = (cSPPlantAgent*)((IAgentCast*)agent)->AsInterface(0xaeb336b4);
        if (plant) {
            plant->mbAbducted = 1;
            plant->mLoco.FUN_00c44040();
            ((LocoPart_s00c4_21b0*)&plant->mLoco)->SetLocomotion((RefObj3*)new ("Simulator/cAbductionBeamLocomotion") AbductionBeam(beam, pullUp));
            plant->mLoco.ApplyRequest(&cLocomotionRequest());
        } else {
            cSPPlantAgent* const thing = (cSPPlantAgent*)((IAgentCast*)agent)->AsInterface(0x283d961);
            if (thing) {
                ((LocoPart_s00c4_21b0*)&thing->mLoco)->SetLocomotion((RefObj3*)new ("Simulator/cAbductionBeamLocomotion") AbductionBeam(beam, pullUp));
                thing->mLoco.ApplyRequest(&cLocomotionRequest());
            }
        }
    }
    if (pullUp) {
        IAudioSystem* const audio = (IAudioSystem*)GetSystemAT();
        ::RecordEvent2(0x66f9a5ae, audio ? (unsigned int)audio->GetEffectHandle() : 0);
    }
    return result;
    }
    return result;
    }
    return result;
    }
    return result;
}

// ---- slice s01032bc0: Action support types ----
struct AgentRange { P* blocks; uint idx; int c; int d; int e; int f; };  // 6-dword iterator

namespace s00b2c980 { struct SpaceTool { void FUN_00b2d910(void* arg); }; }
class CToolManager {  // defined in SPGonzago/SPSpaceTrading.cpp
public:
    void CollectSpicePile(void* pile, CToolManager* self);  // 0x0103fe90
};
struct PlanetCls {
    void __thiscall m_00b81630(Vec3* out, const Vec3* pos);                   // 0x00b81630
    void* find(int* key);                                                     // 0x0103ac40
    void FUN_00c74690(void* key, char b2, char b3);                           // 0x00c74690
    void __thiscall m_00abf010(P agentList, P filter);                        // 0x00abf010
    P    __thiscall m_008414c0();                                             // 0x008414c0
    void __thiscall m_00cb8ba0(Vec3* a, Vec3* b);                             // 0x00cb8ba0
    P    __thiscall m_00ac0cb0(P a, P b, int c, bool d);                      // 0x00ac0cb0
    char __thiscall SetSpeciesAsScanned(void *species);                                    // 0x00c73ea0
    void __thiscall m_00aca360(P arg);                                        // 0x00aca360
    void __thiscall m_00c82400(P a, P pos, int flag);                         // 0x00c82400
    void __thiscall m_00c81ab0(P a, P pos, int flag);                         // 0x00c81ab0
    char __thiscall m_00c830b0(P arg);                                        // 0x00c830b0
    void __thiscall m_00c830d0(P arg, int v);                                 // 0x00c830d0
    P    __thiscall m_00b8dad0();                                             // 0x00b8dad0
    P    __thiscall m_00ace2c0();                                             // 0x00ace2c0
    P    __thiscall m_00c31a00(int a);                                        // 0x00c31a00
    void __thiscall m_00fffdd0(int a, uint b);                                // 0x00fffdd0
    void __thiscall m_00c389c0(int a, int b);                                 // 0x00c389c0
    P    __thiscall m_01005180(int a);                                        // 0x01005180
};
#define A_FUN_00abf010(r,a,b)          (((PlanetCls*)(r))->m_00abf010(a,b))
#define A_FUN_00abeb20(r)              (((AgentFilterRange*)(r))->advance())
#define A_FUN_008414c0(r)              (((PlanetCls*)(r))->m_008414c0())
#define A_FUN_00b81630(r,a,b)          (((PlanetCls*)(r))->m_00b81630(a,b))
#define A_GetEndPoints(r,a,b)          (((PlanetCls*)(r))->m_00cb8ba0(a,b))
#define A_GetPlayerInventory(r)        ((P)((SP::cSPSimulatorSpaceGame*)(r))->GetPlayerInventory())
#define A_RemoveNoun(r,a)              (((SP::cGameNounManager*)(r))->RemoveNoun((SP::cGameData*)(a)))
#define A_FUN_00885c90(r)              (((Obj_s0088_5c90*)(r))->m_885c90())
#define A_PostFeedbackEvent(r,a,b,c,d,e,f) (((SP::cSPUIEventLog*)(r))->PostFeedbackEvent(a,b,(const float*)(c),(d) != 0,e,(void*)(f)))
#define A_FUN_00c0bc00(r)              ((P)FUN_00c0bc00((CB*)(r)))
#define A_FUN_00c463d0(r)              ((P)ReleaseRefMember((void**)(r)))
#define A_MakeInventoryItemFromSpecies(r,a,b,c,d) (((PlanetCls*)(r))->m_00ac0cb0(a,b,c,d))
#define A_SetSpeciesAsScanned(r,a)     (((PlanetCls*)(r))->SetSpeciesAsScanned(a))
#define A_FUN_00c74690(r,a,b,c)        (((PlanetCls*)(r))->FUN_00c74690(a,b,c))
#define A_FUN_00c3e1e0(r,a)            ((P)&((Sense_s00c3_e1e0*)(r))->GetObject())
#define A_GetSpeciesFromID(r,a)        (((S*)(r))->FUN_00b90410(a))
#define A_RemoveHighLODPlant(r,a,b)    (((cSPSimulatorWalkAround*)(r))->RemoveHighLODPlant(a,b))
#define A_InterruptAnimation(r,a,b,c)  (((cSPCreatureBase_s00c1_2310*)(r))->InterruptAnimation(a,b,c))
#define A_FUN_00c421b0(r,a)            (((LocoPart_s00c4_21b0*)(r))->SetLocomotion((RefObj3*)(a)))
#define A_FUN_00c14750(r,a)            (((CreatureBase_s00c1_4350*)(r))->UpdateLocomotion(a))
#define A_FUN_00aca360(r,a)            (((PlanetCls*)(r))->m_00aca360(a))
#define A_FUN_00b2d910(r,a)            (((s00b2c980::SpaceTool*)(r))->FUN_00b2d910(a))
#define A_SetSimAnimalAt(r,a,b,c)      (((PlanetCls*)(r))->m_00c82400(a,b,c))
#define A_SetSimPlantAt(r,a,b,c)       (((PlanetCls*)(r))->m_00c81ab0(a,b,c))
#define A_FUN_00ce6950(r)              (((cStarRecordRef_s00ce_6950*)(r))->GetCommContext())
#define A_GetCurrentTerrainSphere(r)   ((P)((SP::cTerrainEditor*)(r))->GetCurrentTerrainSphere())
#define A_FUN_00c830b0(r,a)            (((PlanetCls*)(r))->m_00c830b0(a))
#define A_FUN_00c830d0(r,a,b)          (((PlanetCls*)(r))->m_00c830d0(a,b))
#define A_FUN_00bfc5f0(r)              ((P)((SP::cGameNounManager*)(r))->GetPlayerTribe())
#define A_FUN_00fe5430(r,a,b)          (((SP::cSPBadgeManager*)(r))->FUN_00fe5430(a,b))
#define A_FUN_00ad2620(r,a)            ((P)&((cArtifact_s00ad_2620*)(r))->FUN_00ad2620())
#define A_FUN_00b8dad0(r)              (((PlanetCls*)(r))->m_00b8dad0())
#define A_FUN_00ace2c0(r)              (((PlanetCls*)(r))->m_00ace2c0())
#define A_FUN_00bd81f0(r)              ((P)((Any_s00bd_81f0*)(r))->Bd81f0())
#define A_FUN_00ff0350(r,a)            (((SP::cCityData_s00fe_ff80*)(r))->AddValue(a))
#define A_FUN_00c31a00(r,a)            (((PlanetCls*)(r))->m_00c31a00(a))
#define A_FUN_00fffdd0(r,a,b)          (((PlanetCls*)(r))->m_00fffdd0(a,b))
#define A_CollectSpicePile(r,a,b)      (((CToolManager*)(r))->CollectSpicePile((void*)(a), (CToolManager*)(b)))
#define A_IsRare(r)                    (((cPlanetaryArtifact*)(r))->FUN_00c74ca0())
#define A_FUN_0103ac40(r,a)            (((PlanetCls*)(r))->find((int*)(a)))
#define A_FUN_00c389c0(r,a,b)          (((PlanetCls*)(r))->m_00c389c0(a,b))
#define A_CreateToolFromToolID(r,a,b)  (((cSPToolManager*)(r))->CreateToolFromToolID((const Key*)(b), (cSPSpaceToolData_s0104_e060**)(a)))
#define A_FUN_01005180(r,a)            (((PlanetCls*)(r))->m_01005180(a))
#define A_FUN_007eb820(r,a)            (((SP::cTelemetryItem*)(r))->SetDataSize(a))
#define A_MsgConstruct(r,a)            (((SlotMessage*)(r))->Construct(a))
#define A_MsgDestruct(r)               (((SlotMessage*)(r))->Destruct())

// cdecl callees



static __forceinline void SpawnAbductionEffect(P a, uint b, int c) { ::FUN_010527f0_s010527f0((int)a, (int)b, c); }
void FUN_00c878d0_s01032bc0(Vec3 key, P out);  // 0x00c878d0
void RemoveArtifact_s01032bc0(P low, P a, uint count);  // 0x00c71160
extern char DAT_016ded44[];                    // 0x016ded44

struct Msg {                       // the 0x40-byte message SlotMessage::Construct (0x00421c80) fills
    P vtbl; int rc; P data0; int pad0; uint data1; uint pad[7];
    int tail0;                         // +0x30
    int pad1;
    int tail1;                         // +0x38, the mask of owned slots
    int pad2;
};
struct Buf16 { int a, b, c, d; };

struct IMover {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual Vec3* GetPosition();       // +0x2c
    virtual void v12(); virtual void v13();
    virtual void GetFacing(Vec3* out); // +0x38
};
struct IFlag {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int GetId();               // +0x4c
};
struct ICreature { char pad[0x5dc]; int damageState; };  // +0x5dc
struct IObject {
    virtual void v0(); virtual void Release0();
    virtual void Release();            // +0x8
};
struct IItem {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual P GetKind(int a, int b);   // +0x18
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual bool PutBack(P item, int a, int b);  // +0x80
};

struct AbductionAction {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool IsAgentDone(P agent);      // +0x3c
    virtual void v16();
    virtual void RemoveAgent(AgentRange r);  // +0x44 (iterator by value)
    uint pad0[2];                           // +0x04
    P** targetBlocks;                       // +0x0c
    uint pad1[5];                           // +0x10
    uint targetFree;                        // +0x24
    uint pad2;                              // +0x28
    uint agentList[6];                      // +0x2c
    uint agentFree;                         // +0x44
    uint pad3[11];                          // +0x48
    bool isAbducting;                       // +0x74
    char pad4[3];
    int state;                              // +0x78
    int nextState;                          // +0x7c

    int Action();
};

static inline P EntryAt(P* blocksPtr, uint idx)
{
    P* blocks = *(P**)blocksPtr;
    return *(P*)((char*)blocks[idx >> 7] + 4 + (idx & 0x7f) * 8);
}
extern "C" void* SpaceGameGet();
extern "C" char vtbl_UI_BehaviorMessage[];                // 0x013eb90c
extern "C" char vtbl_SlotMessage[];                       // 0x013eb844
extern "C" char g_13ec458[];                              // 0x013ec458  vtable of EA::RefCountVTemplate<int>
extern "C" char vtbl_cDropToGroundLocomotion[];           // 0x01499590
extern "C" char vtbl_cDropToGroundLocomotion_RefCount[];  // 0x01499580  its reference count base, at +0x08

// @ 0x01032bc0
int AbductionAction::Action()
{
    struct SlotEntry { uint flags; P object; };
    struct SlotDeque {
        SlotEntry** blocks; uint pad[5]; uint first;
        bool empty() const { return first == 0x3fffffff; }
        P front() const { return blocks[first >> 7][first & 0x7f].object; }
    };
    struct AgentFilter {
        AbductionAction* owner; bool flag;
        AgentFilter(AbductionAction* pOwner, bool bFlag) : owner(pOwner), flag(bFlag) {}
    };
    struct AgentIterator : AgentRange {
        AgentIterator(SlotDeque* agents, const AgentFilter& filter) { ((PlanetCls*)this)->m_00abf010((P)agents, (P)&filter); }
        bool IsDone() const { return (uint)blocks + idx == (uint)c + d; }
        P Get() const { return ((SlotDeque*)blocks)->blocks[idx >> 7][idx & 0x7f].object; }
    };
    SlotDeque* agents = (SlotDeque*)agentList;
    if (agents->empty()) return 0;
    AgentIterator it(agents, AgentFilter(this, false));
    if (it.IsDone()) return 1;

    // beam projectile of the first target
    SlotDeque* targets = (SlotDeque*)&targetBlocks;
    P beam;
    P target;
    if (!targets->empty() && (target = targets->front()) != 0)
        beam = ((IEntity*)target)->GetInterface(0x24630ce);
    else
        beam = 0;
    if (!beam || ((Beam*)beam)->IsFinished())
        nextState = 2;
    bool changed2 = false;
    if (state != nextState) {
        if (nextState == 2) changed2 = true;
        state = nextState;
    }

    P planet = SP::GetActivePlanet();
    if (!planet) return 0;
    P low = *(P*)((char*)planet + 0x13c);
    P cube = A_FUN_008414c0(planet);
    P model = SP::PlanetModel();

    for (; !it.IsDone(); A_FUN_00abeb20(&it)) {
        P entry = it.Get();
        IFlag* flag;
        IFlag** out = &flag;
        *out = entry ? (IFlag*)((IAgentCast*)entry)->AsInterface(0x4f176642) : 0;
        P creature = 0;
        P plant = 0;
        P artifact = 0;
        IMover* mover = 0;
        if (entry) {
            creature = ((IAgentCast*)entry)->AsInterface(0xce9f6639);
            plant = ((IAgentCast*)entry)->AsInterface(0xaeb336b4);
            artifact = ((IAgentCast*)entry)->AsInterface(0x283d961);
            mover = (IMover*)((IAgentCast*)entry)->AsInterface(0x116dd1b);
        }
        if ((!creature && !plant && !artifact) || !mover) {
            this->RemoveAgent(it);
        } else {
            if (changed2) {
                struct RefCounted {
                    P vtbl; int refCount;
                    RefCounted() : vtbl((P)g_13ec458), refCount(0) { _ReadWriteBarrier(); }
                };
                struct DropToGround {
                    P vtbl; int pad; RefCounted ref; int field10;
                    DropToGround() { vtbl = (P)vtbl_cDropToGroundLocomotion; ref.vtbl = (P)vtbl_cDropToGroundLocomotion_RefCount; field10 = 0; }
                };
                A_FUN_00c421b0((P)mover, (P)new (operator new[](0x14, "Simulator/cDropToGroundLocomotion", 0, 0, 0, 0)) DropToGround);
                if (creature) {
                    A_InterruptAnimation(creature, 0x3cc7ebb, -1, 0);
                    ((void(__thiscall*)(P, int))(*(P**)creature)[0x9c / 4])(creature, 0);
                }
            }

            struct Key12 { int a, b, c; };
            struct IItemFix {
                virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
                virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0;
                virtual P GetKind() = 0;
                virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
                virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0;
                virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0;
                virtual void v22() = 0; virtual void v23() = 0; virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0;
                virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
                virtual bool PutBack(P item, int a, int b) = 0;
            };
            struct SpeciesItem {
                char pad[0x20]; int empireID;
            };
            struct ISpecies {
                virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
                virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0;
                virtual Key12* GetKey() = 0;
                virtual void v7() = 0; virtual void v8() = 0;
                virtual void CreateItem(P slot) = 0;
            };
            switch (state) {
            case 0: {
                if (!beam) break;
                Vec3 up;
                Vec3 endB;
                ((Beam*)beam)->GetEndPoints(&up, &endB);
                Vec3* pos = mover->GetPosition();
                struct Sq { static __forceinline float Of(float x, float y, float z) { return (x * x + z * z) + y * y; } };
                if (!(Sq::Of(pos->x - up.x, pos->y - up.y, pos->z - up.z) < 6.0f)) break;

                {
                    P item = 0;
                    P ufo = SP::GetUFOSimulator();
                    if (ufo) {
                        P inv = A_GetPlayerInventory(SP::GetUFOSimulator());
                        P invp = inv ? (P)((char*)inv + 0x34) : 0;
                        P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                        if (owner == invp) {
                            P sg = SpaceGameGet();
                            P playerInv = sg ? A_GetPlayerInventory(sg) : 0;
                            if (playerInv) {
                                ::RecordEvent2(0x9fbe154b, (unsigned int)::GetRecorderState());
                                if (creature) {
                                    struct Owner { static __forceinline bool Is(IFlag* owned, int id) { return owned->GetId() == id; } };
                                    Msg m; A_MsgConstruct(&m, 0); m.data0 = entry;
                                    P srv = EA::Messaging::GetServer();
                                    ((void(__thiscall*)(P, uint, P, int))(*(P**)srv)[0x14 / 4])
                                        (srv, 0x3029f11, &m, 0);
                                    bool big = ((SP::cCombatant*)((char*)creature + 0x5a8))->GetDamageState() != 2;
                                    if (flag && Owner::Is(flag, A_FUN_00885c90(SP::StarManager()))) {
                                        A_PostFeedbackEvent(SP::EventLog(), 0x49256302, 0x131a9f54, 0, 0, 1, 0);
                                    } else if (big) {
                                        A_MakeInventoryItemFromSpecies(SP::AnimalSpeciesManager(), A_FUN_00c463d0(&item),
                                                                       A_FUN_00c0bc00(creature), 1, flag != 0);
                                        if (item) {
                                            if (flag) {
                                                SpeciesItem* const species = (SpeciesItem*)item;
                                                species->empireID = flag->GetId();
                                            } else {
                                                P kind = ((IItemFix*)item)->GetKind();
                                                if (!A_SetSpeciesAsScanned(planet, kind)) {
                                                    ScanBuildingSpecies(creature, 1);
                                                    A_FUN_00c74690(planet, ((IItemFix*)item)->GetKind(), 1, 1);
                                                }
                                            }
                                        }
                                    }
                                    A_MsgDestruct(&m);
                                } else if (plant) {
                                    P noun = plant;
                                    P species = A_GetSpeciesFromID(SP::PlantSpeciesManager(), A_FUN_00c3e1e0(noun, 0));
                                    if (species) {
                                        ((ISpecies*)species)->CreateItem(A_FUN_00c463d0(&item));
                                        A_RemoveHighLODPlant(GetHud(), noun, 0);
                                        A_FUN_00c74690(planet, ((IItemFix*)item)->GetKind(), 1, 1);
                                    }
                                }
                                if (item) {
                                    if (!((IItemFix*)playerInv)->PutBack(item, 0, 1))
                                        SpawnAbductionEffect(*(P*)((char*)beam + 0x134), 0xb24b77da, 1);
                                }
                            }
                            ((Abducted*)this)->AdjustRelationship();
                        }
                    }
                    this->RemoveAgent(it);
                    if (creature) ((void(__thiscall*)(P, int))(*(P**)creature)[0xc8 / 4])(creature, 0);
                    if (plant) {
                        Msg m; A_MsgConstruct(&m, 0); m.data0 = entry;
                        P srv = EA::Messaging::GetServer();
                        ((void(__thiscall*)(P, uint, P, int))(*(P**)srv)[0x14 / 4])
                            (srv, 0x3029f11, &m, 0);
                        A_FUN_00b2d910(SP::GamePlantManager(), plant);
                        A_MsgDestruct(&m);
                    }
                    if (artifact) {
                        P art = FUN_01030e40((VObj*)artifact);
                        if (art) {
                            switch (*(int*)((char*)art + 0x658)) {
                            case 7:
                                A_FUN_00c31a00(SP::GetPlayerEmpire(), *(uint*)((char*)art + 0x638));
                                A_FUN_00fffdd0(SP::GetUFOSimulator(), 0, *(uint*)((char*)art + 0x638));
                                break;
                            case 4:
                                if (SP::GetUFOSimulator()) {
                                    P inv = A_GetPlayerInventory(SP::GetUFOSimulator());
                                    P invp = inv ? (P)((char*)inv + 0x34) : 0;
                                    P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                                    if (owner == invp) {
                                        A_CollectSpicePile(SP::SpaceTrading(), 1, art);
                                        if (A_IsRare(art)) {
                                            if (A_FUN_0103ac40(SP::SpaceTrading(), A_FUN_00ad2620(art, 0)) != (P)1)
                                                A_FUN_00c389c0(A_GetPlayerInventory(SP::GetUFOSimulator()), 7, 1);
                                        }
                                    }
                                }
                                break;
                            case 2:
                                if (SP::GetUFOSimulator()) {
                                    P inv = A_GetPlayerInventory(SP::GetUFOSimulator());
                                    P invp = inv ? (P)((char*)inv + 0x34) : 0;
                                    P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                                    if (owner == invp) {
                                        if (EA::ResourceMan::operator!=(*(const EA::ResourceMan::Key*)A_FUN_00ad2620(art, 0), *(const EA::ResourceMan::Key*)DAT_016ded44) &&
                                            *(uint*)((char*)art + 0x638) > 0) {
                                            P tool = 0;
                                            P toolSlot = A_FUN_00c463d0(&tool);
                                            if (A_CreateToolFromToolID(SP::ToolManager(), toolSlot, A_FUN_00ad2620(art, 0))) {
                                                A_FUN_00c389c0(A_GetPlayerInventory(SP::GetUFOSimulator()), 5, 1);
                                                *(int*)((char*)tool + 0x7c) = *(int*)((char*)art + 0x638);
                                                P pi = A_GetPlayerInventory(SpaceGameGet());
                                                ((IItemFix*)pi)->PutBack(tool, 0, 1);
                                                P ui = A_FUN_01005180(SpaceGameGet(), 0xf);
                                                A_FUN_007eb820(ui, 9);
                                                P kind = *(P*)((IItemFix*)tool)->GetKind();
                                                *(P*)(*(char**)((char*)ui + 0xc) + 0x1c) = kind;
                                                *(int*)(*(char**)((char*)ui + 0xc) + 0x20) = 3;
                                                *(P*)((char*)g_pTokenTranslator + 0x14) = tool;
                                                A_PostFeedbackEvent(SP::EventLog(), 0x15e1a624, 0x131a9f54, 0, 0, 1, 0);
                                            }
                                            if (tool) { ((IObject*)tool)->Release(); _ReadWriteBarrier(); }
                                        }
                                    }
                                }
                                break;
                            case 5:
                                if (SP::GetUFOSimulator()) {
                                    P inv = A_GetPlayerInventory(SP::GetUFOSimulator());
                                    P invp = inv ? (P)((char*)inv + 0x34) : 0;
                                    P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                                    if (owner == invp) {
                                        P tool = 0;
                                        ((void(__cdecl*)(P, Key12))&FUN_00c878d0_s01032bc0)(A_FUN_00c463d0(&tool), *(Key12*)A_FUN_00ad2620(art, 0));
                                        if (tool) {
                                            P pi = A_GetPlayerInventory(SpaceGameGet());
                                            ((IItemFix*)pi)->PutBack(tool, 0, 1);
                                        }
                                        if (tool) ((IObject*)tool)->Release();
                                    }
                                }
                                break;
                            }
                            Msg m; A_MsgConstruct(&m, 0); m.data0 = entry;
                            P srv = EA::Messaging::GetServer();
                            ((void(__thiscall*)(P, uint, P, int))(*(P**)srv)[0x14 / 4])
                                (srv, 0x3029f11, &m, 0);
                            RemoveArtifact_s01032bc0(low, A_FUN_00ad2620(art, 0), *(uint*)((char*)art + 0x638));
                            A_MsgDestruct(&m);
                        }
                        A_RemoveNoun(SP::NounManager(), artifact);
                    }
                    if (item) ((IObject*)item)->Release();
                }
                break;
            }
            case 1: {
                Vec3 up;
                Vec3* pos = mover->GetPosition();
                A_FUN_00b81630(model, &up, pos);
                float dx = pos->x - up.x, dy = pos->y - up.y, dz = pos->z - up.z;
                if (!(dx * dx + dy * dy + dz * dz < 1.0f) &&
                    !(pos->y * pos->y + pos->z * pos->z + pos->x * pos->x <=
                      up.y * up.y + up.z * up.z + up.x * up.x))
                    break;
                bool hit = true;
                if (creature) {
                    if (flag) {
                        hit = ((Abducted*)this)->OnAgentHitsGround((Agent*)entry, isAbducting, false);
                        if (hit) {
                            A_FUN_00c14750(creature, 1);
                            mover->GetFacing(&up);
                            P gvm = SP::GameViewManager();
                            ((void(__thiscall*)(P, uint, P, P))(*(P**)gvm)[0x60 / 4])
                                (gvm, 0x2818ee0, &up, DAT_016ded38);
                            A_FUN_00aca360(SP::CastingManager(), creature);
                        }
                    } else {
                        hit = ((Abducted*)this)->OnAgentHitsGround((Agent*)entry, isAbducting, false);
                        if (hit) {
                            A_FUN_00c14750(creature, 1);
                            int before = (int)(((int*)low)[0xd4 / 4] - ((int*)low)[0xd0 / 4]) / 12;
                            mover->GetFacing(&up);
                            P gvm = SP::GameViewManager();
                            ((void(__thiscall*)(P, uint, P, P))(*(P**)gvm)[0x60 / 4])
                                (gvm, 0x2818ee0, &up, DAT_016ded38);
                            if (*(uint*)((char*)low + 0x2c) & 0x800)
                                SP::SetZooMarker((cZooMarkerMgr*)low, (const ResourceKey*)A_FUN_00c0bc00(creature), (const rw::math::fpu::Vector3Template<float, 0>*)pos, (cSpaceNoun*)creature);
                            A_FUN_00aca360(SP::CastingManager(), creature);
                            A_SetSimAnimalAt(cube, A_FUN_00c0bc00(creature), pos, 1);
                            if (!A_SetSpeciesAsScanned(planet, A_FUN_00c0bc00(creature)))
                                ScanBuildingSpecies(creature, 0);
                            A_FUN_00c74690(planet, A_FUN_00c0bc00(creature), 1, 0);
                            if (!(*(uint*)((char*)low + 0x2c) & 0x800)) {
                                int after = (int)(((int*)low)[0xd4 / 4] - ((int*)low)[0xd0 / 4]) / 12;
                                if (before != after) {
                                    char cnt = (char)(after / 3);
                                    if (cnt > A_FUN_00c830b0(A_GetCurrentTerrainSphere(SP::NounManager()), A_FUN_00ce6950(low))) {
                                        typedef void (PlanetCls::*M00c830d0Fn)(P, char); (((PlanetCls*)A_GetCurrentTerrainSphere(SP::NounManager()))->*(M00c830d0Fn)&PlanetCls::m_00c830d0)(A_FUN_00ce6950(low), cnt);
                                        P owner = A_FUN_00bfc5f0(SpaceGameGet());
                                        if (owner) A_FUN_00fe5430(owner, 10, 1);
                                        P msrv = SP::MessageServer();
                                        ((void(__thiscall*)(P, uint, int, int))(*(P**)msrv)[0x14 / 4])
                                            (msrv, 0xf46092d5, 0, 0);
                                    }
                                }
                            }
                        }
                    }
                }
                if (plant) {
                    P species = A_GetSpeciesFromID(SP::PlantSpeciesManager(), A_FUN_00c3e1e0(plant, 0));
                    Key12 sp = *(Key12*)((P(__thiscall*)(P))(*(P**)species)[0x18 / 4])(species);
                    hit = ((Abducted*)this)->OnAgentHitsGround((Agent*)entry, isAbducting, false);
                    if (hit) {
                        mover->GetFacing(&up);
                        P gvm = SP::GameViewManager();
                        ((void(__thiscall*)(P, uint, P, P))(*(P**)gvm)[0x60 / 4])
                            (gvm, 0x2818ee0, &up, DAT_016ded38);
                        A_SetSimPlantAt(cube, &sp, pos, 1);
                        A_FUN_00c74690(planet, &sp, 1, 0);
                    } else {
                        A_RemoveNoun(SP::NounManager(), plant);
                    }
                }
                if (artifact) {
                    mover->GetFacing(&up);
                    P gvm = SP::GameViewManager();
                    ((void(__thiscall*)(P, uint, P, P))(*(P**)gvm)[0x60 / 4])
                        (gvm, 0x2818ee0, &up, DAT_016ded38);
                    P art = FUN_01030e40((VObj*)artifact);
                    if (art && *(int*)((char*)art + 0x658) == 4) {
                        P terrain = *(P*)((char*)planet + 0x13c);
                        if (FUN_004eb930(A_FUN_00b8dad0(terrain), A_FUN_00ad2620(art, 0))) {
                            P mgr = ((P(__thiscall*)(P))(*(P**)((char*)art + 0x34))[0x2c / 4])((char*)art + 0x34);
                            P x = FUN_00ac9dd0(A_FUN_00ace2c0(SP::NounManager()), mgr);
                            if (x) {
                                uint cnt = *(uint*)((char*)art + 0x638);
                                A_FUN_00ff0350(A_FUN_00bd81f0(x), (float)cnt);
                            }
                        }
                    }
                    if (!(art && *(int*)((char*)art + 0x658) == 4))
                        A_RemoveNoun(SP::NounManager(), artifact);
                }
                if (this->IsAgentDone(entry)) this->RemoveAgent(it);
                Msg m;
                m.tail0 = 0;
                m.vtbl = (P)vtbl_UI_BehaviorMessage;
                volatile long* pRc = (volatile long*)&m.rc;
                _InterlockedExchange(pRc, 0);
                m.vtbl = (P)vtbl_SlotMessage;
                m.tail1 = 0;
                m.data0 = entry;
                m.data1 = hit;
                P srv = EA::Messaging::GetServer();
                ((void(__thiscall*)(P, uint, P, int))(*(P**)srv)[0x14 / 4])
                    (srv, 0x3029f12, &m, 0);
                A_MsgDestruct(&m);
                break;
            }
            case 2: {
                Vec3 up;
                Vec3* pos = mover->GetPosition();
                A_FUN_00b81630(model, &up, pos);
                float dx = pos->x - up.x, dy = pos->y - up.y, dz = pos->z - up.z;
                if (!(dx * dx + dy * dy + dz * dz < 1.0f) &&
                    !(pos->y * pos->y + pos->z * pos->z + pos->x * pos->x <=
                      up.y * up.y + up.z * up.z + up.x * up.x))
                    break;
                ((Abducted*)this)->AdjustRelationship();
                mover->GetFacing(&up);
                if (creature) ((Abducted*)this)->OnAgentHitsGround((Agent*)entry, isAbducting, true);
                if (plant) {
                    if (((Abducted*)this)->OnAgentHitsGround((Agent*)entry, isAbducting, true)) {
                        mover->GetFacing(&up);
                        P gvm = SP::GameViewManager();
                        ((void(__thiscall*)(P, uint, P, P))(*(P**)gvm)[0x60 / 4])
                            (gvm, 0x2818ee0, &up, DAT_016ded38);
                        if (!isAbducting) {
                            P sp0 = A_GetSpeciesFromID(SP::PlantSpeciesManager(), A_FUN_00c3e1e0(plant, 0));
                            Key12 sp = *(Key12*)((P(__thiscall*)(P))(*(P**)sp0)[0x18 / 4])(sp0);
                            A_SetSimPlantAt(cube, &sp, pos, 1);
                            A_FUN_00c74690(planet, &sp, 1, 0);
                        }
                    } else {
                        A_RemoveNoun(SP::NounManager(), plant);
                    }
                }
                if (artifact) {
                    mover->GetFacing(&up);
                    P art = FUN_01030e40((VObj*)artifact);
                    if (art && *(int*)((char*)art + 0x658) == 4) {
                        P terrain = *(P*)((char*)planet + 0x13c);
                        if (FUN_004eb930(A_FUN_00b8dad0(terrain), A_FUN_00ad2620(art, 0))) {
                            P mgr = ((P(__thiscall*)(P))(*(P**)((char*)art + 0x34))[0x2c / 4])((char*)art + 0x34);
                            P x = FUN_00ac9dd0(A_FUN_00ace2c0(SP::NounManager()), mgr);
                            if (x) {
                                uint cnt = *(uint*)((char*)art + 0x638);
                                A_FUN_00ff0350(A_FUN_00bd81f0(x), (float)cnt);
                            }
                        }
                    }
                }
                if (this->IsAgentDone(entry)) this->RemoveAgent(it);
                break;
            }
            }
        }
    }
    return 1;
}

// Globals this file owns
float g_kRequestRate = 3.402823466e+38f;   // 0x014996fc
char DAT_016ded44[12];   // 0x016ded44
