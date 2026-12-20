// src/game/SPGonzago/SPSpaceGameBehaviorAbducted.cpp -- migrated from slice(s) s010327b0, s01030b10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceGameBehaviorAbducted.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"
#include <intrin.h>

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
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPSimulatorSpaceGame.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Any;
struct V3;
struct V3_;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    float FUN_00c709d0();  // 0x00c709d0
    float FUN_00c70a20();  // 0x00c70a20
};
struct cCreaturePart_s00c4_1d60 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetStimulusTarget(V3_ const&);  // 0x00c41d60
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct cInteraction_s00ab_f0b0 {  // defined in SPGonzago/Interaction.cpp
    void* GetFirstAgent();  // 0x00abf0b0
};
struct V3Map {  // defined in SPGonzago/SPCommunityEditor.cpp
    V3* FindOrAdd(Any* const const&);  // 0x00d0fee0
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
struct cSPPlayerInventory;
void operator delete[](void*);  // 0x00f47380
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    bool IsSoothingSongActive();  // 0x00c75650
};
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260

// ---- items of slice s01030b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned char uchar;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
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
Planet* GetActivePlanet();                                   // 0x01021260
struct PlanetRecord { char pad[0x2c]; uint mFlags; };        // +0x2c: bit 0x800
PlanetRecord* GetActivePlanetRecord();                       // 0x010212a0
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
    virtual uint GetModelKey();                              // 0x2c
virtual void v12();
virtual void v13();
    virtual void GetPosition(Vec3* out);                     // 0x38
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
PlanetModelT* PlanetModel();                                 // 0x00b3d350
struct SlowDeath { void SetDeathType(int t); };              // 0x01034260 ret 4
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
    Species*   GetSpecies();                                 // 0x00c0bc00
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
    bool    IsFlagged();                                     // 0x00c0b780
};
void FUN_00c0d3a0(Creature* c);                              // cdecl
struct Trigger { };                            // id 0x4f176642: 0x00c232c0
struct Sense   { void* GetObject(Vec3* out); };              // id 0xaeb336b4: 0x00c3e1e0 ret 4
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
Mgr60* FUN_00b3d240();
struct Mgr2 { void Done(Creature* c); };                     // 0x00aca360 ret 4
Mgr2*  FUN_00b3d480();
struct EventLogT { void PostFeedbackEvent(uint id, uint a, int b, int c, int d, int e); };  // ret 0x18
EventLogT* EventLog();                                       // 0x00b3d3e0
struct Inventory;
struct Sim { };             // 0x00a1ad60
Sim*   GetUFOSimulator();                                    // 0x00ffbe50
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
    void  AdjustRelationship();                              // 0x01030ef0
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
struct TerrainSphere {
};
struct GameNounManager {
    NounVector* GetGameDataVector(NounFilter f1, NounFilter f2, NounFilter f3,
                                  NounFilter f4, unsigned id);     // 0x00b21340
    TerrainSphere* GetCurrentTerrainSphere();               // 0x00f67d90
};
namespace Simulator {
struct IRefCounted {
    virtual void AddRef();                                  // +0x00
};
}
namespace Simulator {
class cBeamLocomotionBase {
public:
    virtual void b00();
    int mField04;                                           // +0x04
};
}
namespace Simulator {
class cContentValidationSummarizer {
public:
    cContentValidationSummarizer() : mField4(0) {}
    virtual void c00();
    int mField4;                                            // +0x0c
};
}
namespace Simulator {
class cAbductionBeamLocomotion : public cBeamLocomotionBase,
                                 public cContentValidationSummarizer {
public:
    cAbductionBeamLocomotion(IRefCounted* target, bool flag);    // 0x01030e80
    IRefCounted* mpTarget;                                  // +0x10
    float mScale;                                           // +0x14
    bool  mFlag;                                            // +0x18
    float mRate;                                            // +0x1c
    bool  mEnabled;                                         // +0x20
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
struct RelationshipMgr {
    float RecordEvent(unsigned empire, unsigned eventID, float amount);   // 0x00d06240
};
RelationshipMgr* __stdcall RelationshipManager(unsigned empire);          // 0x00b3d2c0
extern "C" void SP_DoCommunityReaction(City* city, float amount, const Vec3* center) throw(...);   // 0x00ff5270
// ---- items of slice s01030b10 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern uint DAT_016df328;

// ---- items of slice s010327b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_016ded38 = 0.0f;              // 0x016ded38  default event origin, x
float g_016ded3c = 0.0f;              // 0x016ded3c  default event origin, y
float g_016ded40 = 0.0f;              // 0x016ded40  default event origin, z
extern const float g_01470f1c = 2.0f;        // 0x01470f1c  2.0f
extern const float g_013ec4b4 = 0.9f;        // 0x013ec4b4  0.9f
static const float g_01485720 = 1.0f;        // 0x01485720  1.0f
extern const float g_014996fc;        // 0x014996fc  FLT_MAX
extern const float g_013eb1bc;        // 0x013eb1bc  -1.0f
typedef void* Vp;
struct cBehaviorHost {
};
struct cPlanetModel {
    Vector3* DirectionToSurfacePosition(Vector3* out, void* value);   // 0x00b815a0
    Vector3* F81630(Vector3* out, void* value);                       // 0x00b81630
    float  F7E430(void* value, char flag);                        // 0x00b7e430
};
struct cAgentTargetA {
    unsigned char mPad00[0x34];               // +0x00
    cBehaviorHost mHost;                      // +0x34
    unsigned char mHostTail1[0x224 - 0x35];   // +0x35
    int  mField224;                           // +0x224  raycast result code
    unsigned char mHostTail2[0x528 - 0x228];  // +0x228
    unsigned char mbField528;                 // +0x528  cleared when the pass completes
    unsigned char mHostTail3[0x5e8 - 0x529];  // +0x529
    unsigned char mField5E8;                  // +0x5e8  attention sub-object
};
struct cAgentTargetB {
    unsigned char mPad00[0x34];               // +0x00
    cBehaviorHost mHost;                      // +0x34
    unsigned char mHostTail1[0x224 - 0x35];   // +0x35
    int  mField224;                           // +0x224  raycast result code
    unsigned char mHostTail2[0x5d0 - 0x228];  // +0x228
    unsigned char mField5D0;                  // +0x5d0  attention sub-object
};
struct cAgentExtra {
    unsigned char mPad00[0x660];              // +0x00
    float mf660;                              // +0x660
};
struct cAgentEvent {
    void* mpObject;              // +0x00  released through the array-delete path
    void* mpField04;             // +0x04  cleared
    void* mpField08;             // +0x08  cleared
    void* mpField0C;             // +0x0c
    void* mpField10;             // +0x10
    Vector3 mOrigin;               // +0x14
    float mf20;                  // +0x20
    void* mpField24;             // +0x24  cleared
    unsigned mField28;           // +0x28
    unsigned mField2C;           // +0x2c
    unsigned mField30;           // +0x30
    unsigned mField34;           // +0x34
    unsigned mField38;           // +0x38
    unsigned mField3C;           // +0x3c
    unsigned mField40;           // +0x40
    unsigned mField44;           // +0x44
    unsigned mField48;           // +0x48
    unsigned char mb4C;          // +0x4c  cleared
    unsigned char mb4D;          // +0x4d
    unsigned char mb4E;          // +0x4e
    unsigned char mb4F;          // +0x4f
    float mf50;                  // +0x50  cleared
    float mf54;                  // +0x54  cleared
    float mf58;                  // +0x58  cleared
    void* mpField5C;             // +0x5c  cleared
    float mf60;                  // +0x60
    float mf64;                  // +0x64
    float mf68;                  // +0x68
    float mf6C;                  // +0x6c  cleared
    void* mpField70;             // +0x70  cleared
};
struct cInteractionOwner {
};
struct cAgentFilterRange {
    void* mpNoun;            // +0x00  noun owning the bit-pool agent table
    unsigned mId;            // +0x04  agent id: block = id >> 7, entry = id & 0x7f
    unsigned mField08;       // +0x08  forwarded unchanged
    unsigned mField0C;       // +0x0c  forwarded unchanged
    unsigned mField10;       // +0x10  forwarded unchanged
    unsigned mField14;       // +0x14  forwarded unchanged
};
struct cInteraction {
    unsigned char mPad00[0x80];              // +0x00
    cInteractionOwner mOwner;                // +0x80

    void RemoveAgent(cAgentFilterRange range);     // 0x00abedb0
    void TeardownAgent(cAgentFilterRange range);
};
static inline Vp VC0(void* p, int offset)
{
    return ((Vp(__thiscall*)(void*))(*(Vp**)p)[offset / 4])(p);
}
static inline Vp VC1P(void* p, int offset, void* arg)
{
    return ((Vp(__thiscall*)(void*, void*))(*(Vp**)p)[offset / 4])(p, arg);
}
static inline Vp VC1U(void* p, int offset, unsigned arg)
{
    return ((Vp(__thiscall*)(void*, unsigned))(*(Vp**)p)[offset / 4])(p, arg);
}
static inline void InitAgentEvent(cAgentEvent& ev)
{
    ev.mOrigin.x = g_016ded38;
    ev.mOrigin.y = g_016ded3c;
    ev.mOrigin.z = g_016ded40;
    ev.mf20 = g_01485720;
    ev.mf60 = g_01470f1c;
    ev.mf64 = g_013ec4b4;
    ev.mf68 = g_014996fc;
    ev.mpObject = 0;
    ev.mpField04 = 0;
    ev.mpField08 = 0;
    ev.mpField24 = 0;
    ev.mb4C = 0;
    ev.mf50 = 0.0f;
    ev.mf54 = 0.0f;
    ev.mf58 = 0.0f;
    ev.mpField5C = 0;
    ev.mf6C = 0.0f;
    ev.mpField70 = 0;
}
static inline void ReleaseAgentEvent(cAgentEvent& ev)
{
    void* p = ev.mpObject;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
}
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
    mScale = _HK_REAL_NEG_ONE;
    mRate = _HK_REAL_ONE;
    mFlag = flag;
    mEnabled = true;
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
    if (((cPlayer*)((GameNounManager*)SP::NounManager())->GetCurrentTerrainSphere())->IsSoothingSongActive())
        return;
    City* city = ((City*)((SP::cSPCreatureCitizen*)citizen)->GetCity());
    if (!city)
        return;
    if (city->GetEmpireID() == SP::GetPlayerEmpireID())
        return;
    float amount = RelationshipManager(city->GetEmpireID())->RecordEvent(
        SP::GetPlayerEmpireID(), 0x526e5d4, 1.0f);
    SP_DoCommunityReaction(city, amount, city->mCenter.GetCenter());
    EventLog()->PostFeedbackEvent(0x9ad9306e, 0x131a9f54, 0, 0, 1, 0);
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
    Sense*      sense    = (Sense*)agent->GetInterface(0xaeb336b4);
    if (!sense && !creature) return true;

    Planet*  planet  = GetActivePlanet();
    Terrain* terrain = ((Terrain*)((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem());
    if (ctl) ctl->Refresh();

    Vec3 pos;
    PlanetModel()->GetPos(&pos, body->GetModelKey());
    body->GetPosition(&pos);

    int  score = ((TerraMgr*)SP::TerraformingManager())->GetScore(0);
    bool noScore = (score == 0);
    bool out13 = noScore;
    bool scored = !noScore;

    float height = PlanetModel()->GetHeight(&pos, 1);
    bool lava;
    if (height > 0.0f && ((::VPlanet*)planet)->FUN_00c70a20() > GetTerraformTuning()->GetLavaThreshold())
        lava = true;
    else
        lava = false;
    bool ice;
    if (height > 0.0f && ((::VPlanet*)planet)->FUN_00c70a20() < GetTerraformTuning()->GetIceThreshold())
        ice = true;
    else
        ice = false;
    bool hasHeight = (height != 0.0f);

    bool near;
    Hit* hit = PlanetModel()->FindHit(&pos);
    if (hit) {
        const Vec3* c = hit->mCenter.GetCenter();
        Vec3 d;
        d.x = pos.x - c->x;
        d.y = pos.y - c->y;
        d.z = pos.z - c->z;
        near = hit->GetStats()->mRadius > sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    } else {
        near = false;
    }

    bool hitTarget;
    if (!noScore) {
        if (ctl) {
            Species* sp = ctl->GetSpecies();
            Profile* prof = ((Profile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)(sp))));
            if (prof) {
                if (hasHeight && ((TerraMgr*)SP::TerraformingManager())->CheckA(sp, prof->mB > 0, prof->mA > 0, 0, &out13))
                    scored = true;
                else
                    scored = false;
            }
        } else if (sense) {
            Vec3 tmp;
            Spec* sp = ((Spec*)((S*)SP::PlantSpeciesManager())->FUN_00b90410(sense->GetObject(&tmp)));
            scored = ((TerraMgr*)SP::TerraformingManager())->CheckB(sp->GetKey(), ((void*)((::S*)sp)->FUN_00b8f860()), 0, &out13);
        }
    }
    hitTarget = false;
    if (ctl && terrain->IsInside(ctl->GetSpecies(), &pos)) {
        hitTarget = true;
    } else if (sense) {
        Vec3 tmp;
        if (terrain->IsNear(sense->GetObject(&tmp), pos))
            hitTarget = true;
    }

    if (ctl && ((FlagBlock*)((COps_s00c0_4590*)ctl)->FUN_00c04590()))
        ((FlagBlock*)((COps_s00c0_4590*)ctl)->FUN_00c04590())->mFlag = !scored;

    if (!hitTarget && !noScore && scored && !lava && hasHeight) {
        if (!flag) return true;
        if (!creature) return true;
    }

    uint evA = 0, evB = 0;
    if (lava) {
        if (creature) evB = 0x6addd9bc;
        else if (!sense) return hitTarget;
        else { evA = 0xe4141994; evB = 0xf8b7cb07; }
    } else if (!hasHeight && !ice) {
        if (creature) evB = 0xd4495c37;
        else if (!sense) return hitTarget;
        else { evA = 0x534a52c0; evB = 0x6843ead6; }
    } else if (flag && creature) {
        evB = 0xf804e08c;
    } else if (scored) {
        if (hitTarget) evB = 0x27d13994;
    } else {
        if (sense) {
            evA = 0x33ce359;
            if (noScore) {
                float da = (float)fabs(((::VPlanet*)planet)->FUN_00c70a20() - 0.5f);
                float db = (float)fabs(((::VPlanet*)planet)->FUN_00c709d0() - 0.5f);
                if (da >= db)
                    evA = (0.5f > ((::VPlanet*)planet)->FUN_00c70a20()) ? 0x4fd21bbc : 0xd3520187;
                else
                    evA = (0.5f > ((::VPlanet*)planet)->FUN_00c709d0()) ? 0xf7129557 : 0xed8c1210;
            }
        }
        if (!trigger) {
            if (!out13) {
                if (creature) {
                    if (GetActivePlanetRecord()->mFlags & 0x800)
                        evB = 0xcd46959;
                    else
                        evB = (creature->IsFlagged() ? 0x9d6d92a3 : 0) + 0xca1ad72a;
                } else if (sense) {
                    evB = 0x7e1fde15;
                }
            } else {
                evB = ((uint)(score >= 3) - 1 & 0x45acd817) + 0x99f93d3d;
            }
        }
    }

    if (evA) {
        Mgr60* mgr = FUN_00b3d240();
        float len2 = pos.x * pos.x + pos.z * pos.z + pos.y * pos.y;
        float inv = (float)(1.0 / sqrt(len2 + 1e-8f));
        Vec3 dir;
        dir.x = inv * pos.x;
        dir.y = pos.y * inv;
        dir.z = pos.z * inv;
        mgr->Fire(evA, &pos, &dir);
    }
    if (evB) {
        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            void* inv = this->mInventory;
            if (inv == ((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory())
                EventLog()->PostFeedbackEvent(evB, 0x131a9f54, 0, 0, 1, 0);
        }
    }

    if (!creature) return hitTarget;
    creature->Stop(0);
    if (trigger) {
        if (((Citizen_s00c2_32c0*)trigger)->IsValidTarget_c232c0()) {
            FUN_00c0d3a0(creature);
            if (creature->mBlob) creature->mBlob->Flush();
        }
        if (hasHeight && near && !flag) return true;
    }

    int code = 0;
    if (lava) {
        code = 8;
    } else if (!hasHeight && !ice) {
        code = 7;
    } else if (flag) {
        code = 1;
    } else if (noScore) {
        float da = (float)fabs(((::VPlanet*)planet)->FUN_00c70a20() - 0.5f);
        float db = (float)fabs(((::VPlanet*)planet)->FUN_00c709d0() - 0.5f);
        if (da >= db)
            code = (0.5f > ((::VPlanet*)planet)->FUN_00c70a20()) ? 2 : 3;
        else
            code = (0.5f > ((::VPlanet*)planet)->FUN_00c709d0()) ? 4 : 5;
    } else if ((!trigger && !scored) || out13) {
        code = 6;
    }

    if (hasHeight && near && !flag) {
        ((CreatureBase_s00c1_4350*)creature)->UpdateLocomotion(1);
        body->GetPosition(&pos);
        FUN_00b3d240()->Fire(0x2818ee0, &pos, DAT_016ded38);
        FUN_00b3d480()->Done(creature);
        return true;
    }
    if (code) {
        SubObj* sub = &creature->mSub;
        sub->Notify(DAT_016df328, 0, 0);
        Slow* h = sub->GetHandler();
        if (h) {
            SlowDeath* sd = h->Find(0x3cdbbe9);
            if (sd) sd->SetDeathType(code);
        }
        return false;
    }
    if (trigger) return true;
    return hitTarget;
}

// @ 0x010327b0
void cInteraction::TeardownAgent(cAgentFilterRange range)
{
    // The noun owns a table of bit-pool blocks; block[id >> 7] holds 0x80 eight-byte agent
    // entries and the handle lives in the second dword of entry[id & 0x7f].
    void** pools = *(void***)range.mpNoun;
    void** block = (void**)pools[range.mId >> 7];
    void* agent = block[(range.mId & 0x7f) * 2 + 1];

    RemoveAgent(range);

    if (agent == 0)
        return;

    Vector3 surfaceDir;

    // ---- first hash: 0xce9f6639 -------------------------------------------------------------
    Vp obj1 = VC1U(agent, 0x08, 0xce9f6639u);
    if (obj1 != 0) {
        VC0(obj1, 0x00);            // AddRef
        VC1U(obj1, 0x9c, 0);        // clear one flag
        VC0(obj1, 0x54);            // refresh
    }

    // ---- second hash: 0xaeb336b4 ------------------------------------------------------------
    Vp obj2 = VC1U(agent, 0x08, 0xaeb336b4u);
    if (obj2 != 0) {
        cAgentTargetA* target = (cAgentTargetA*)obj2;

        VC0(obj2, 0x00);            // AddRef

        Vp mgr = SP::BehaviorManager();    // BehaviorManager
        VC1P(mgr, 0x3c, &target->mField5E8);

        ((LocoPart_s00c4_21b0*)&target->mHost)->SetLocomotion(0);

        Vp value = VC0(&target->mHost, 0x2c);
        cPlanetModel* planet = (cPlanetModel*)SP::PlanetModel();
        Vector3* dir = planet->DirectionToSurfacePosition(&surfaceDir, value);
        VC1P(&target->mHost, 0x38, dir);

        target->mField224 = 0;

        cAgentEvent event;
        InitAgentEvent(event);
        VC1P(&target->mHost, 0xdc, &event);
        ReleaseAgentEvent(event);

        ((::cCreaturePart_s00c4_1d60*)&target->mHost)->SetStimulusTarget((*(V3_ const*)(&g_016ded38)));

        Vp source = VC0(&target->mHost, 0x2c);
        Vector3* slot = ((Vector3*)((::V3Map*)&mOwner)->FindOrAdd((*(Any* const const*)(&obj2))));
        *slot = *(const Vector3*)source;

        target->mbField528 = 0;
    }

    // ---- third hash: 0x283d961 --------------------------------------------------------------
    Vp obj3 = VC1U(agent, 0x08, 0x283d961u);
    if (obj3 != 0) {
        cAgentTargetB* target = (cAgentTargetB*)obj3;

        VC0(obj3, 0x00);            // AddRef

        Vp mgr = SP::BehaviorManager();    // BehaviorManager
        VC1P(mgr, 0x3c, &target->mField5D0);

        ((LocoPart_s00c4_21b0*)&target->mHost)->SetLocomotion(0);

        Vp value = VC0(&target->mHost, 0x2c);
        cPlanetModel* planet = (cPlanetModel*)SP::PlanetModel();
        Vector3* dir = planet->F81630(&surfaceDir, value);
        VC1P(&target->mHost, 0x38, dir);

        Vp probe = VC0(&target->mHost, 0x2c);
        float distance = ((cPlanetModel*)SP::PlanetModel())->F7E430(probe, 1);
        target->mField224 = (distance > 0.0f) ? 6 : 0;

        cAgentEvent event;
        InitAgentEvent(event);
        VC1P(&target->mHost, 0xdc, &event);
        ReleaseAgentEvent(event);

        ((::cCreaturePart_s00c4_1d60*)&target->mHost)->SetStimulusTarget((*(V3_ const*)(&g_016ded38)));

        Vp extra = VC1U(obj3, 0x0c, 0x2dd8c33u);
        if (extra != 0)
            ((cAgentExtra*)extra)->mf660 = g_013eb1bc;

        VC0(obj3, 0x04);            // Release
    }

    if (obj2 != 0)
        VC0(obj2, 0x04);            // Release
    if (obj1 != 0)
        VC0(obj1, 0x04);            // Release
}

// globals this file uses, with the values the game starts with
char DAT_016ded38[1472];  // 0x016ded38
uint DAT_016df328 = 0;  // 0x016df328

// ---- items of slice s010317d0 begin (types kept at their retail offsets) ----
typedef void* P;  // slice-local pointer alias

// Stand-in for the cInteraction base (vptr only, ctor at 0x00abf320). A dedicated name
// avoids redefining SP::cInteraction from SP/cInteraction.h.
struct cInteraction_s010326d0 {
    cInteraction_s010326d0();                     // 0x00abf320
    virtual void AddRef();
    virtual void Release();
    virtual ~cInteraction_s010326d0();            // 0x00abf190
    bool AttachTarget(void* target);              // 0x00abf640
};

// EA allocator header (word before a block) and release path.
struct AllocBlockHeader_s010317d0 { uint32_t mRefCount; };
void FreeAllocBlock_s010317d0(void* block);       // 0x00f47380

struct AllocRef_s010317d0 {
    void* mpObject;
    ~AllocRef_s010317d0()
    {
        void* p = mpObject;
        if (p != 0 && ((AllocBlockHeader_s010317d0*)p)[-1].mRefCount != 0)
            FreeAllocBlock_s010317d0(p);
    }
};

// eastl::rbtree anchor at +0x80 of the behaviour.
struct RBNodeBase_s010317d0 {
    RBNodeBase_s010317d0* mpNodeRight;   // +0x00
    RBNodeBase_s010317d0* mpNodeLeft;    // +0x04
    RBNodeBase_s010317d0* mpNodeParent;  // +0x08
    union {
        uint32_t mColorWord;             // +0x0c
        struct {
            uint8_t mColor;
            uint8_t mPad[3];
        };
    };
};

struct AgentMap_s010317d0 {
    uint32_t mField80;                    // +0x00
    RBNodeBase_s010317d0 mAnchor;         // +0x04
    uint32_t mnSize;                      // +0x14
    uint32_t mField98;                    // +0x18

    void Init();
    void DoNukeSubtree(RBNodeBase_s010317d0* node);  // 0x009a9600
    ~AgentMap_s010317d0() { DoNukeSubtree(mAnchor.mpNodeParent); }
};

// Paged entity table: EntityBlock[id >> 7][id & 0x7f].
struct EntitySlot_s010317d0 {
    uint32_t mFlags;                      // +0x00
    void* mpObject;                       // +0x04
};

struct IEntity_s010317d0 {
    virtual void v00();
    virtual void* GetInterface(uint id);  // slot 1 (+0x04)
};

struct BeamOwner_s010317d0 {
    char pad[0x114];
    P mpRef;                              // +0x114
};

struct Beam_s010317d0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsFinished();            // slot 0x2c/4
    char pad[0x134 - 4];
    BeamOwner_s010317d0* mpOwner;         // +0x134
    void GetEndPoints(Vec3* a, Vec3* b);   // 0x00cb8ba0
};

struct SpatialObj_s010317d0 {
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
    void SetLocomotion(P loco);           // 0x00c421b0
    Vec3* GetVelocity();                  // 0x00d20610
};

struct AgentRef_s010317d0 {
    SpatialObj_s010317d0* mpObject;
    ~AgentRef_s010317d0()
    {
        if (mpObject != 0)
            mpObject->Release();
    }
};

void AgentMap_s010317d0::Init()
{
    RBNodeBase_s010317d0* a = &mAnchor;
    a->mpNodeLeft = 0;
    a->mpNodeParent = 0;
    a->mColorWord = 0;
    mAnchor.mpNodeLeft = a;
    a->mpNodeRight = a;
    a->mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
}

extern void* g_vtbl4_cSPSpaceGameBehaviorAbducted;  // 0x01499724 (second interface vftable)

struct cSPSpaceGameBehaviorAbducted : cInteraction_s010326d0 {
    void* mpVtbl4;                        // +0x04
    uint32_t mField08;                    // +0x08
    EntitySlot_s010317d0** mpEntityBlocks;  // +0x0c
    uint32_t mPad10[5];                   // +0x10
    uint32_t mEntityId;                   // +0x24 (0x3fffffff = none)
    uint32_t mPad28[(0x74 - 0x28) / 4];   // +0x28
    uint8_t mState;                       // +0x74
    uint8_t mPad75[3];
    uint32_t mField78;                    // +0x78
    uint32_t mField7c;                    // +0x7c
    AgentMap_s010317d0 mMap;              // +0x80
    AgentRef_s010317d0 mAgent;            // +0x9c

    cSPSpaceGameBehaviorAbducted();       // 0x010326d0
    virtual ~cSPSpaceGameBehaviorAbducted();  // 0x01032730 (scalar deleting dtor)

    void RefreshAgent();                  // 0x01032330
    bool AddAgent(void* agent);           // 0x010323d0
};

static const uint32_t kInvalidEntity_s010317d0 = 0x3fffffff;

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
    if (mEntityId == kInvalidEntity_s010317d0)
        return;
    _ReadWriteBarrier();

    EntitySlot_s010317d0* slot = &mpEntityBlocks[mEntityId >> 7][mEntityId & 0x7f];
    IEntity_s010317d0* entity = (IEntity_s010317d0*)slot->mpObject;
    if (entity == 0)
        return;

    Beam_s010317d0* beam = (Beam_s010317d0*)entity->GetInterface(0x24630ce);
    if (beam == 0 || beam->mpOwner == 0)
        return;

    SpatialObj_s010317d0* agent;
    void* ownerRef = beam->mpOwner->mpRef;
    if (ownerRef != 0)
        agent = (SpatialObj_s010317d0*)((SpatialObj_s010317d0*)ownerRef)->QueryInterface(0xb033b403);
    else
        agent = 0;

    SpatialObj_s010317d0* old = mAgent.mpObject;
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
struct Vec3_s010317d0 { float x, y, z; };
struct Matrix3_s010317d0 { float m[9]; };
struct Quat4_s010317d0 { float q[4]; };

struct PlantIface_s010317d0 {
    char pad[0x660];
    float mScale;                                       // +0x660
    P GetSpeciesKey();                                  // 0x00c3e290 (ecx+0x650)
};
struct Species_s010317d0 {
    P GetScaleKey();                                    // 0x00b8f860
};
struct PlantSpeciesMgr_s010317d0 {
    Species_s010317d0* GetSpeciesFromID(P id);          // 0x00b90410
};
PlantSpeciesMgr_s010317d0* PlantSpeciesManager_s010317d0();  // 0x00b3d420

struct PlanetModelT_s010317d0 {
    float GetRadiusAt(const Vec3* pos);                 // 0x00b7ef70
    void  Func_b81630(Vec3* out, const Vec3* in);       // 0x00b81630
    Vec3* Func_b82110(Vec3* out, const Vec3* from, const Vec3* dir);  // 0x00b82110
    float GetWaterHeight();                             // 0x00b7e390
    P     BuildSurfaceOrientation2(Matrix3_s010317d0* out, const Vec3* pos,
                                   const Vec3* up);      // 0x00b7f250
};
PlanetModelT_s010317d0* PlanetModel_s010317d0();        // 0x00b3d350

struct cLocomotionRequest_s010317d0 {
    AllocRef_s010317d0 mRef;                            // +0x00
    uint32_t mField04, mField08, mField0c, mField10;
    Vec3_s010317d0 mOffset;                             // +0x14
    float mField20;                                     // +0x20
    uint32_t mField24;
    uint8_t mPad28[0x24];
    uint8_t mField4c;
    uint8_t mPad4d[3];
    float mField50, mField54, mField58;
    uint32_t mField5c;
    float mField60, mField64, mField68, mField6c;
    uint32_t mField70;
    cLocomotionRequest_s010317d0();                     // 0x00ac9850
};

struct LocoCtx_s010317d0 {
    Vec3_s010317d0 vel;
    float f0c;
    float dt;                                           // +0x10
    SpatialObj_s010317d0* obj;                          // +0x14
};

void normalized_safe_s010317d0(Vec3_s010317d0* out, const Vec3_s010317d0* v);  // 0x00449c20
void FUN_00afa0c0_s010317d0(Matrix3_s010317d0* out, const Vec3_s010317d0* a,
                            const Vec3_s010317d0* b, const Vec3_s010317d0* c);
P FUN_0046d660_s010317d0(const Vec3_s010317d0* a, const Matrix3_s010317d0* m);
P FUN_00c64ad0_s010317d0(Quat4_s010317d0* out, P in);
P FUN_01030e20_s010317d0(SpatialObj_s010317d0* o);
void FUN_00c41d60_s010317d0(SpatialObj_s010317d0* obj, Vec3_s010317d0* v);  // 0x00c41d60

extern Vec3_s010317d0 g_016ded38_s010317d0;             // 0x016ded38 (event origin)
extern float g_kEpsilon_s010317d0;                      // 0x013ec4b8 (1e-8f)
extern float g_kStepScale_s010317d0;                    // 0x013eecd8 (20.0f)
extern float g_kScaleUnset_s010317d0;                   // 0x013eb1bc (-1.0f)
extern float g_kWaterScale_s010317d0;                   // 0x01485548 (1.5f)
extern float g_2_0f_s010317d0;                          // 0x01470f1c (2.0f)
extern float g_kGrowRate_s010317d0;                     // 0x01470f1c
extern float g_kAnimRate_s010317d0;                     // 0x013ec4b4
extern float g_kRequestRate_s010317d0;                  // 0x014996fc

struct cDropToGroundLocomotion_s010317d0 {
    void Execute(LocoCtx_s010317d0* ctx);               // ret 4
};

// @ 0x01031ef0
void cDropToGroundLocomotion_s010317d0::Execute(LocoCtx_s010317d0* ctx)
{
    SpatialObj_s010317d0* obj = ctx->obj;
    Vec3* pos = obj->GetPosition();
    Vec3* vel = obj->GetVelocity();

    float inv = 1.0f / sqrtf(((pos->z * pos->z + pos->y * pos->y) + pos->x * pos->x)
                             + g_kEpsilon_s010317d0);
    float step = ctx->dt * g_kStepScale_s010317d0;
    ctx->vel.x = vel->x - pos->x * inv * step;
    ctx->vel.y = vel->y - pos->y * inv * step;
    ctx->vel.z = vel->z - pos->z * inv * step;

    PlanetModelT_s010317d0* pm = PlanetModel_s010317d0();
    if (pm != 0) {
        Matrix3_s010317d0 orient;
        Vec3 up;
        obj->SetOrientation(pm->BuildSurfaceOrientation2(&orient, pos, obj->GetUp(&up)));
    }

    PlantIface_s010317d0* plant = 0;
    bool scaled = false;
    if (obj != 0) {
        plant = (PlantIface_s010317d0*)obj->QueryInterface(0x2dd8c33);
        if (plant != 0) {
            float s = plant->mScale;
            if (s <= 0.0f || 1.0f <= s) {
                plant->mScale = g_kScaleUnset_s010317d0;
            } else {
                float grown = ctx->dt + s;
                plant->mScale = (grown > 1.0f) ? 1.0f : grown;
            }
            scaled = true;
        }
    }

    if (!scaled && obj != 0) {
        PlantIface_s010317d0* other = (PlantIface_s010317d0*)obj->QueryInterface(0xaeb336b4);
        if (other != 0) {
            Species_s010317d0* species = PlantSpeciesManager_s010317d0()->GetSpeciesFromID(other->GetSpeciesKey());
            float target = 1.0f;
            P scaleKey = species->GetScaleKey();
            if (scaleKey == (P)0x29c388a)
                target = g_kWaterScale_s010317d0;
            else if (scaleKey == (P)0x3a8be428)
                target = g_2_0f_s010317d0;

            float current = obj->GetScale();
            if (current != target) {
                float grown = ctx->dt * target + current;
                obj->SetScale((grown > target) ? target : grown);
            }
        }
    }

    float water = PlanetModel_s010317d0()->GetWaterHeight();
    Vec3* cur = obj->GetPosition();
    float radius = PlanetModel_s010317d0()->GetRadiusAt(cur);
    float dist = sqrtf((cur->x * cur->x + cur->y * cur->y) + cur->z * cur->z);

    if (radius > dist) {
        obj->f1f0 = 0;
    } else if (water > dist) {
        obj->f1f0 = 6;
    } else {
        return;
    }

    obj->SetLocomotion(0);
    {
        Vec3 snapped;
        Vec3* here = obj->GetPosition();
        PlanetModel_s010317d0()->Func_b81630(&snapped, here);
        obj->SetPosition(&snapped);
    }
    {
        cLocomotionRequest_s010317d0 request;
        request.mOffset = g_016ded38_s010317d0;
        request.mField20 = 1.0f;
        request.mField60 = g_kGrowRate_s010317d0;
        request.mField64 = g_kAnimRate_s010317d0;
        request.mField68 = g_kRequestRate_s010317d0;
        obj->ApplyLocomotion(&request);
    }
    FUN_00c41d60_s010317d0(obj, &g_016ded38_s010317d0);

    if (plant != 0)
        plant->mScale = g_kScaleUnset_s010317d0;
}

// ---- end more slice s010317d0 declarations ----

// ---- slice s010317d0: AddAgent support types ----
void* operator_new_s010317d0(uint size, const char* name, int a, int b, int c, int d);  // 0x00f473a0

struct LocomotionHolder_s010317d0 {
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
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d();
    virtual void ApplyRequest(cLocomotionRequest_s010317d0* request);  // slot 0xdc
    void SetLocomotion(void* loco);                     // 0x00c421b0
    void FUN_00c44040();                                // 0x00c44040
};

struct cAbductionBeamLocomotion_s010323d0 {
    cAbductionBeamLocomotion_s010323d0(Beam_s010317d0* beam, bool tractor);  // 0x01030e80
    void* operator new(uint size, const char* name)
    {
        return operator_new_s010317d0(size, name, 0, 0, 0, 0);
    }
};

struct cSPCreatureBase_s010323d0 {
    uint8_t mPad04[0xbc];                               // +0x04
    LocomotionHolder_s010317d0 mLoco;                   // +0xc0
    void InterruptAnimation(uint anim, int a, int b);   // 0x00c12310
    void PlayAnimation(uint anim, int a, int b);        // 0x00c12190
    void Detach(int mode);                              // slot 0x9c
};

struct cSPPlantAgent_s010323d0 {
    uint8_t mPad04[0x30];                               // +0x04
    LocomotionHolder_s010317d0 mLoco;                   // +0x34
    uint8_t mPad38[0x528 - 0x38];                       // +0x38
    uint8_t mbAbducted;                                 // +0x528
};

struct IAudioSystem_s010323d0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void* GetEffectHandle();                    // slot 0x20
};
IAudioSystem_s010323d0* GetSystemAT_s010323d0();       // 0x00a206f0
void KillSetiEffects_s010323d0(uint id, void* handle);  // 0x00435ed0

// @ 0x010323d0
bool cSPSpaceGameBehaviorAbducted::AddAgent(void* agent)
{
    bool result = AttachTarget(agent);
    if (mEntityId == kInvalidEntity_s010317d0)
        return result;

    EntitySlot_s010317d0* slot = &mpEntityBlocks[mEntityId >> 7][mEntityId & 0x7f];
    IEntity_s010317d0* entity = (IEntity_s010317d0*)slot->mpObject;
    if (entity == 0)
        return result;

    Beam_s010317d0* beam = (Beam_s010317d0*)entity->GetInterface(0x24630ce);
    if (beam == 0)
        return result;

    bool fadeIn = (mField7c != 1);
    bool applyRequest = false;

    if (agent != 0) {
        cSPCreatureBase_s010323d0* creature =
            (cSPCreatureBase_s010323d0*)((IEntity_s010317d0*)agent)->GetInterface(0xce9f6639);
        if (creature != 0) {
            creature->InterruptAnimation(0x3cc7eab, -1, 0);
            creature->PlayAnimation(0x3cc7eb4, 1, -1);
            creature->mLoco.FUN_00c44040();
            creature->mLoco.SetLocomotion(new ("Simulator/cAbductionBeamLocomotion")
                cAbductionBeamLocomotion_s010323d0(beam, fadeIn));

            cLocomotionRequest_s010317d0 request;
            request.mOffset = g_016ded38_s010317d0;
            request.mField20 = 1.0f;
            request.mField60 = g_kGrowRate_s010317d0;
            request.mField64 = g_kAnimRate_s010317d0;
            request.mField68 = g_kRequestRate_s010317d0;
            creature->mLoco.ApplyRequest(&request);

            creature->Detach(1);
            return result;
        }

        cSPPlantAgent_s010323d0* plant =
            (cSPPlantAgent_s010323d0*)((IEntity_s010317d0*)agent)->GetInterface(0xaeb336b4);
        if (plant == 0) {
            plant = (cSPPlantAgent_s010323d0*)((IEntity_s010317d0*)agent)->GetInterface(0x283d961);
            if (plant != 0) {
                plant->mLoco.SetLocomotion(new ("Simulator/cAbductionBeamLocomotion")
                    cAbductionBeamLocomotion_s010323d0(beam, fadeIn));
                applyRequest = true;
            }
        } else {
            plant->mbAbducted = 1;
            plant->mLoco.FUN_00c44040();
            plant->mLoco.SetLocomotion(new ("Simulator/cAbductionBeamLocomotion")
                cAbductionBeamLocomotion_s010323d0(beam, fadeIn));
            applyRequest = true;
        }

        if (applyRequest) {
            cLocomotionRequest_s010317d0 request;
            plant->mLoco.ApplyRequest(&request);
        }
    }

    if (!fadeIn)
        return result;

    IAudioSystem_s010323d0* audio = GetSystemAT_s010323d0();
    if (audio != 0)
        KillSetiEffects_s010323d0(0x66f9a5ae, audio->GetEffectHandle());
    else
        KillSetiEffects_s010323d0(0x66f9a5ae, 0);
    return result;
}

// ---- slice s01032bc0: Action support types ----
struct Range_s01032bc0 { P* blocks; uint idx; int c; int d; int e; int f; };  // 6-dword iterator

struct Tc_s01032bc0 {
    void __thiscall m_00abf010(P agentList, P filter);                        // 0x00abf010
    void __thiscall m_00abeb20();                                             // 0x00abeb20
    P    __thiscall m_008414c0();                                             // 0x008414c0
    void __thiscall m_00b81630(Vec3* out, const Vec3* pos);                   // 0x00b81630
    void __thiscall m_00cb8ba0(Vec3* a, Vec3* b);                             // 0x00cb8ba0
    P    __thiscall m_00a1ad60();                                             // 0x00a1ad60
    void __thiscall m_00b225d0(P noun);                                       // 0x00b225d0
    int  __thiscall m_00885c90();                                             // 0x00885c90
    void __thiscall m_00dd8640(uint a, uint b, int c, int d, int e, int f);   // 0x00dd8640
    P    __thiscall m_00c0bc00();                                             // 0x00c0bc00
    P    __thiscall m_00c463d0();                                             // 0x00c463d0
    P    __thiscall m_00ac0cb0(P a, P b, int c, int d);                       // 0x00ac0cb0
    bool __thiscall m_00c73ea0(P species);                                    // 0x00c73ea0
    void __thiscall m_00c74690(P a, int b, int c);                            // 0x00c74690
    P    __thiscall m_00c3e1e0(P out);                                        // 0x00c3e1e0
    P    __thiscall m_00b90410(P species);                                    // 0x00b90410
    void __thiscall m_01016540(P a, int b);                                   // 0x01016540
    void __thiscall m_00c12310(uint id, int a, int b);                        // 0x00c12310
    void __thiscall m_00c421b0(P locomotion);                                 // 0x00c421b0
    void __thiscall m_00c14750(int a);                                        // 0x00c14750
    void __thiscall m_00aca360(P arg);                                        // 0x00aca360
    void __thiscall m_00b2d910(P arg);                                        // 0x00b2d910
    void __thiscall m_00c82400(P a, P pos, int flag);                         // 0x00c82400
    void __thiscall m_00c81ab0(P a, P pos, int flag);                         // 0x00c81ab0
    P    __thiscall m_00ce6950();                                             // 0x00ce6950
    P    __thiscall m_00f67d90();                                             // 0x00f67d90
    char __thiscall m_00c830b0(P arg);                                        // 0x00c830b0
    void __thiscall m_00c830d0(P arg, int v);                                 // 0x00c830d0
    P    __thiscall m_00bfc5f0();                                             // 0x00bfc5f0
    void __thiscall m_00fe5430(int a, int b);                                 // 0x00fe5430
    P    __thiscall m_00ad2620(P out);                                        // 0x00ad2620
    P    __thiscall m_00b8dad0();                                             // 0x00b8dad0
    P    __thiscall m_00ace2c0();                                             // 0x00ace2c0
    P    __thiscall m_00bd81f0();                                             // 0x00bd81f0
    void __thiscall m_00ff0350(float f);                                      // 0x00ff0350
    P    __thiscall m_00c31a00(int a);                                        // 0x00c31a00
    void __thiscall m_00fffdd0(int a, uint b);                                // 0x00fffdd0
    void __thiscall m_0103fe90(int a, P b);                                   // 0x0103fe90
    bool __thiscall m_00c74ca0();                                             // 0x00c74ca0
    int  __thiscall m_0103ac40(P a);                                          // 0x0103ac40
    void __thiscall m_00c389c0(int a, int b);                                 // 0x00c389c0
    bool __thiscall m_0104e340(P a, P b);                                     // 0x0104e340
    P    __thiscall m_01005180(int a);                                        // 0x01005180
    void __thiscall m_007eb820(int a);                                        // 0x007eb820
    void __thiscall m_00421c80(int a);                                        // 0x00421c80
    void __thiscall m_00421cf0();                                             // 0x00421cf0
};
#define A_FUN_00abf010(r,a,b)          (((Tc_s01032bc0*)(r))->m_00abf010(a,b))
#define A_FUN_00abeb20(r)              (((Tc_s01032bc0*)(r))->m_00abeb20())
#define A_FUN_008414c0(r)              (((Tc_s01032bc0*)(r))->m_008414c0())
#define A_FUN_00b81630(r,a,b)          (((Tc_s01032bc0*)(r))->m_00b81630(a,b))
#define A_GetEndPoints(r,a,b)          (((Tc_s01032bc0*)(r))->m_00cb8ba0(a,b))
#define A_GetPlayerInventory(r)        (((Tc_s01032bc0*)(r))->m_00a1ad60())
#define A_RemoveNoun(r,a)              (((Tc_s01032bc0*)(r))->m_00b225d0(a))
#define A_FUN_00885c90(r)              (((Tc_s01032bc0*)(r))->m_00885c90())
#define A_PostFeedbackEvent(r,a,b,c,d,e,f) (((Tc_s01032bc0*)(r))->m_00dd8640(a,b,c,d,e,f))
#define A_FUN_00c0bc00(r)              (((Tc_s01032bc0*)(r))->m_00c0bc00())
#define A_FUN_00c463d0(r)              (((Tc_s01032bc0*)(r))->m_00c463d0())
#define A_MakeInventoryItemFromSpecies(r,a,b,c,d) (((Tc_s01032bc0*)(r))->m_00ac0cb0(a,b,c,d))
#define A_SetSpeciesAsScanned(r,a)     (((Tc_s01032bc0*)(r))->m_00c73ea0(a))
#define A_FUN_00c74690(r,a,b,c)        (((Tc_s01032bc0*)(r))->m_00c74690(a,b,c))
#define A_FUN_00c3e1e0(r,a)            (((Tc_s01032bc0*)(r))->m_00c3e1e0(a))
#define A_GetSpeciesFromID(r,a)        (((Tc_s01032bc0*)(r))->m_00b90410(a))
#define A_RemoveHighLODPlant(r,a,b)    (((Tc_s01032bc0*)(r))->m_01016540(a,b))
#define A_InterruptAnimation(r,a,b,c)  (((Tc_s01032bc0*)(r))->m_00c12310(a,b,c))
#define A_FUN_00c421b0(r,a)            (((Tc_s01032bc0*)(r))->m_00c421b0(a))
#define A_FUN_00c14750(r,a)            (((Tc_s01032bc0*)(r))->m_00c14750(a))
#define A_FUN_00aca360(r,a)            (((Tc_s01032bc0*)(r))->m_00aca360(a))
#define A_FUN_00b2d910(r,a)            (((Tc_s01032bc0*)(r))->m_00b2d910(a))
#define A_SetSimAnimalAt(r,a,b,c)      (((Tc_s01032bc0*)(r))->m_00c82400(a,b,c))
#define A_SetSimPlantAt(r,a,b,c)       (((Tc_s01032bc0*)(r))->m_00c81ab0(a,b,c))
#define A_FUN_00ce6950(r)              (((Tc_s01032bc0*)(r))->m_00ce6950())
#define A_GetCurrentTerrainSphere(r)   (((Tc_s01032bc0*)(r))->m_00f67d90())
#define A_FUN_00c830b0(r,a)            (((Tc_s01032bc0*)(r))->m_00c830b0(a))
#define A_FUN_00c830d0(r,a,b)          (((Tc_s01032bc0*)(r))->m_00c830d0(a,b))
#define A_FUN_00bfc5f0(r)              (((Tc_s01032bc0*)(r))->m_00bfc5f0())
#define A_FUN_00fe5430(r,a,b)          (((Tc_s01032bc0*)(r))->m_00fe5430(a,b))
#define A_FUN_00ad2620(r,a)            (((Tc_s01032bc0*)(r))->m_00ad2620(a))
#define A_FUN_00b8dad0(r)              (((Tc_s01032bc0*)(r))->m_00b8dad0())
#define A_FUN_00ace2c0(r)              (((Tc_s01032bc0*)(r))->m_00ace2c0())
#define A_FUN_00bd81f0(r)              (((Tc_s01032bc0*)(r))->m_00bd81f0())
#define A_FUN_00ff0350(r,a)            (((Tc_s01032bc0*)(r))->m_00ff0350(a))
#define A_FUN_00c31a00(r,a)            (((Tc_s01032bc0*)(r))->m_00c31a00(a))
#define A_FUN_00fffdd0(r,a,b)          (((Tc_s01032bc0*)(r))->m_00fffdd0(a,b))
#define A_CollectSpicePile(r,a,b)      (((Tc_s01032bc0*)(r))->m_0103fe90(a,b))
#define A_IsRare(r)                    (((Tc_s01032bc0*)(r))->m_00c74ca0())
#define A_FUN_0103ac40(r,a)            (((Tc_s01032bc0*)(r))->m_0103ac40(a))
#define A_FUN_00c389c0(r,a,b)          (((Tc_s01032bc0*)(r))->m_00c389c0(a,b))
#define A_CreateToolFromToolID(r,a,b)  (((Tc_s01032bc0*)(r))->m_0104e340(a,b))
#define A_FUN_01005180(r,a)            (((Tc_s01032bc0*)(r))->m_01005180(a))
#define A_FUN_007eb820(r,a)            (((Tc_s01032bc0*)(r))->m_007eb820(a))
#define A_MsgConstruct(r,a)            (((Tc_s01032bc0*)(r))->m_00421c80(a))
#define A_MsgDestruct(r)               (((Tc_s01032bc0*)(r))->m_00421cf0())

// cdecl callees
P GetActivePlanet_s01032bc0();        // 0x01021260
P PlanetModel_s01032bc0();            // 0x00b3d350
P GetUFOSimulator_s01032bc0();        // 0x00ffbe50
P SpaceGameGet_s01032bc0();           // 0x01002bd0
P GetRecorderState_s01032bc0();       // 0x00435e90
void KillSetiEffects_s01032bc0(uint id, P rec);  // 0x00435ed0
P EA_Messaging_GetServer_s01032bc0(); // 0x00883860
P MessageServer_s01032bc0();          // 0x0067dcc0
P NounManager_s01032bc0();            // 0x00b3d300
P StarManager_s01032bc0();            // 0x00b3d2a0
P EventLog_s01032bc0();               // 0x00b3d3e0
P FUN_00b3d450_s01032bc0();           // 0x00b3d450
P FUN_00b3d420_s01032bc0();           // 0x00b3d420
P FUN_01015df0_s01032bc0();           // 0x01015df0
void FUN_01058660_s01032bc0(P creature, int flag);  // 0x01058660
void FUN_010527f0_s01032bc0(P a, uint b, int c);   // 0x010527f0
P FUN_00b3d240_s01032bc0();           // 0x00b3d240
P FUN_00b3d480_s01032bc0();           // 0x00b3d480
P FUN_00b3d3b0_s01032bc0();           // 0x00b3d3b0
void SetZooMarker_s01032bc0(P low, P a, P pos, P noun);  // 0x01043fd0
bool FUN_004eb930_s01032bc0(P a, P b); // 0x004eb930
P FUN_00ac9dd0_s01032bc0(P a, P b);   // 0x00ac9dd0
P GetPlayerEmpire_s01032bc0();        // 0x01021300
P FUN_00b3d3d0_s01032bc0();           // 0x00b3d3d0
bool FUN_005f78f0_s01032bc0(P a, P b); // 0x005f78f0
P FUN_00b3d390_s01032bc0();           // 0x00b3d390
void FUN_00c878d0_s01032bc0(Vec3 key, P out);  // 0x00c878d0
void RemoveArtifact_s01032bc0(P low, P a, uint count);  // 0x00c71160
P InterfaceCastArtifact_s01032bc0(P noun);     // 0x01030e40
extern uint g_Msg_vtbl_s01032bc0;
extern P g_spaceTokenTranslator_s01032bc0;     // 0x016e0d08
extern char DAT_016ded44[];                    // 0x016ded44
void* operator_new_s01032bc0(uint size, const char* name, int a, int b, int c, int d);  // 0x00f473a0

struct Msg_s01032bc0 {
    P vtbl; int rc; P data0; int pad0; uint data1; uint pad[8]; int tail0; int pad1; int tail1;
};
struct Buf16_s01032bc0 { int a, b, c, d; };

struct IMover_s01032bc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual Vec3* GetPosition();       // +0x2c
    virtual void v12(); virtual void v13();
    virtual void GetFacing(Vec3* out); // +0x38
};
struct IFlag_s01032bc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int GetId();               // +0x4c
};
struct ICreature_s01032bc0 { char pad[0x5dc]; int damageState; };  // +0x5dc
struct IObject_s01032bc0 {
    virtual void v0(); virtual void Release0();
    virtual void Release();            // +0x8
};
struct IItem_s01032bc0 {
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

struct Abducted_s01032bc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool IsAgentDone(P agent);      // +0x3c
    virtual void v16();
    virtual void RemoveAgent(Range_s01032bc0 r);  // +0x44 (iterator by value)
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

    bool Action();
    void AdjustRelationship();
    bool OnAgentHitsGround(P agent, bool beam, bool flag);
};

static inline P EntryAt_s01032bc0(P* blocksPtr, uint idx)
{
    P* blocks = *(P**)blocksPtr;
    return *(P*)((char*)blocks[idx >> 7] + 4 + (idx & 0x7f) * 8);
}

// @ 0x01032bc0
bool Abducted_s01032bc0::Action()
{
    if (agentFree == 0x3fffffff) return false;

    Abducted_s01032bc0* self = this;
    struct AgentFilter { Abducted_s01032bc0* owner; int flag; };
    AgentFilter filter;
    filter.owner = self;
    filter.flag = 0;
    Range_s01032bc0 it;
    A_FUN_00abf010(&it, (P)agentList, (P)&filter);
    if ((uint)it.c + it.d == (uint)it.idx + (uint)it.blocks) return true;

    // beam projectile of the first target
    P beam = 0;
    bool beamOk = false;
    if (targetFree != 0x3fffffff) {
        P* t = (P*)((char*)targetBlocks[targetFree >> 7] + 4 + (targetFree & 0x7f) * 8);
        P obj = *t;
        if (obj) {
            beam = ((P(__thiscall*)(P, uint))(*(P**)obj)[1])(obj, 0x24630ce);
            if (beam && ((char(__thiscall*)(P))(*(P**)beam)[0x2c / 4])(beam) == 0)
                beamOk = true;
        }
    }
    if (!beamOk) nextState = 2;
    bool changed2 = false;
    if (state != nextState) {
        if (nextState == 2) changed2 = true;
        state = nextState;
    }

    P planet = GetActivePlanet_s01032bc0();
    if (!planet) return false;
    P low = *(P*)((char*)planet + 0x13c);
    P cube = A_FUN_008414c0(planet);
    P model = PlanetModel_s01032bc0();

    while ((uint)it.c + it.d != (uint)it.idx + (uint)it.blocks) {
        P entry = EntryAt_s01032bc0((P*)it.blocks, it.idx);
        bool remove = (entry == 0);
        if (!remove) {
            typedef P (__thiscall *QI)(P, uint);
            QI qi = (QI)(*(P**)entry)[2];
            P flagO   = qi(entry, 0x4f176642);
            P creature = qi(entry, 0xce9f6639);
            P plant   = qi(entry, 0xaeb336b4);
            P artifact = qi(entry, 0x283d961);
            IMover_s01032bc0* mover = (IMover_s01032bc0*)qi(entry, 0x116dd1b);
            IFlag_s01032bc0* flag = (IFlag_s01032bc0*)flagO;

            if ((!creature && !plant && !artifact) || !mover) {
                remove = true;
            } else {
                if (changed2) {
                    P* loco = (P*)operator_new_s01032bc0(0x14, "Simulator/cDropToGroundLocomotion", 0, 0, 0, 0);
                    if (loco) {
                        loco[2] = (P)0x013ec458;
                        loco[3] = 0;
                        loco[0] = (P)0x01499590;
                        loco[2] = (P)0x01499580;
                        loco[4] = 0;
                    }
                    A_FUN_00c421b0((P)mover, (P)loco);
                    if (creature) {
                        A_InterruptAnimation(creature, 0x3cc7ebb, -1, 0);
                        ((void(__thiscall*)(P, int))(*(P**)creature)[0x9c / 4])(creature, 0);
                    }
                }

                switch (state) {
                case 0: {
                    if (!beam) break;
                    Vec3 endA, endB;
                    A_GetEndPoints(beam, &endA, &endB);
                    Vec3* pos = mover->GetPosition();
                    float dx = pos->x - endA.x, dz = pos->z - endA.z, dy = pos->y - endA.y;
                    if (!(dx * dx + dz * dz + dy * dy < 6.0f)) break;

                    P item = 0;
                    P ufo = GetUFOSimulator_s01032bc0();
                    if (ufo) {
                        P inv = A_GetPlayerInventory(GetUFOSimulator_s01032bc0());
                        P invp = inv ? (P)((char*)inv + 0x34) : 0;
                        P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                        if (owner == invp) {
                            P sg = SpaceGameGet_s01032bc0();
                            P playerInv = 0;
                            if (sg && (playerInv = A_GetPlayerInventory(sg)) != 0) {
                                KillSetiEffects_s01032bc0(0x9fbe154b, GetRecorderState_s01032bc0());
                                if (creature) {
                                    Msg_s01032bc0 m; A_MsgConstruct(&m.rc, 0); m.data0 = entry;
                                    ((void(__thiscall*)(P, uint, P, int))(*(P**)EA_Messaging_GetServer_s01032bc0())[0x14 / 4])
                                        (EA_Messaging_GetServer_s01032bc0(), 0x3029f11, &m.rc, 0);
                                    bool big = ((ICreature_s01032bc0*)creature)->damageState != 2;
                                    bool done = false;
                                    if (flag) {
                                        int id = A_FUN_00885c90(StarManager_s01032bc0());
                                        if (flag->GetId() == id) {
                                            A_PostFeedbackEvent(EventLog_s01032bc0(), 0x49256302, 0x131a9f54, 0, 0, 1, 0);
                                            A_MsgDestruct(&m);
                                            done = true;
                                        }
                                    }
                                    if (!done) {
                                        if (big) {
                                            P tool = 0;
                                            P slot = A_FUN_00c463d0(&tool);
                                            item = A_MakeInventoryItemFromSpecies(FUN_00b3d450_s01032bc0(), slot,
                                                                                 A_FUN_00c0bc00(creature), 1, flag != 0);
                                            if (item) {
                                                if (flag) {
                                                    *(int*)((char*)item + 0x20) = flag->GetId();
                                                    A_MsgDestruct(&m);
                                                    done = true;
                                                } else {
                                                    P kind = ((IItem_s01032bc0*)item)->GetKind(0, 0);
                                                    if (!A_SetSpeciesAsScanned(planet, kind)) {
                                                        FUN_01058660_s01032bc0(creature, 1);
                                                        P k2 = ((IItem_s01032bc0*)item)->GetKind(1, 1);
                                                        A_FUN_00c74690(planet, k2, 1, 0);
                                                    }
                                                }
                                            }
                                        }
                                        if (!done) A_MsgDestruct(&m);
                                    }
                                } else if (plant) {
                                    P noun = plant;
                                    Buf16_s01032bc0 tmp;
                                    P species = A_GetSpeciesFromID(FUN_00b3d420_s01032bc0(), A_FUN_00c3e1e0(noun, (P)&tmp));
                                    if (species) {
                                        P slot = A_FUN_00c463d0(&item);
                                        ((void(__thiscall*)(P, P))(*(P**)species)[0x24 / 4])(species, slot);
                                        A_RemoveHighLODPlant(FUN_01015df0_s01032bc0(), noun, 0);
                                        P k = ((IItem_s01032bc0*)item)->GetKind(1, 1);
                                        A_FUN_00c74690(planet, k, 1, 1);
                                    }
                                }
                            }
                            if (item) {
                                if (!((IItem_s01032bc0*)playerInv)->PutBack(item, 0, 1))
                                    FUN_010527f0_s01032bc0(*(P*)((char*)beam + 0x134), 0xb24b77da, 1);
                            }
                            if (item) ((IObject_s01032bc0*)item)->Release();
                            self->AdjustRelationship();
                            item = 0;
                        }
                    }
                    self->RemoveAgent(it);
                    if (creature) ((void(__thiscall*)(P, int))(*(P**)creature)[0xc8 / 4])(creature, 0);
                    if (plant) {
                        Msg_s01032bc0 m; A_MsgConstruct(&m.rc, 0); m.data0 = entry;
                        ((void(__thiscall*)(P, uint, P, int))(*(P**)EA_Messaging_GetServer_s01032bc0())[0x14 / 4])
                            (EA_Messaging_GetServer_s01032bc0(), 0x3029f11, &m.rc, 0);
                        A_FUN_00b2d910(FUN_00b3d3b0_s01032bc0(), plant);
                        A_MsgDestruct(&m);
                    }
                    if (artifact) {
                        P art = InterfaceCastArtifact_s01032bc0(artifact);
                        if (art) {
                            switch (*(int*)((char*)art + 0x658)) {
                            case 7:
                                A_FUN_00c31a00(GetPlayerEmpire_s01032bc0(), *(uint*)((char*)art + 0x638));
                                A_FUN_00fffdd0(GetUFOSimulator_s01032bc0(), 0, *(uint*)((char*)art + 0x638));
                                break;
                            case 2:
                                if (GetUFOSimulator_s01032bc0()) {
                                    P inv = A_GetPlayerInventory(GetUFOSimulator_s01032bc0());
                                    P invp = inv ? (P)((char*)inv + 0x34) : 0;
                                    P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                                    if (owner == invp) {
                                        Buf16_s01032bc0 tmp;
                                        if (FUN_005f78f0_s01032bc0(A_FUN_00ad2620(art, &tmp), DAT_016ded44) &&
                                            *(uint*)((char*)art + 0x638) != 0) {
                                            P tool = 0;
                                            P toolSlot = A_FUN_00c463d0(&tool);
                                            if (A_CreateToolFromToolID(FUN_00b3d390_s01032bc0(), toolSlot, A_FUN_00ad2620(art, &tmp))) {
                                                A_FUN_00c389c0(A_GetPlayerInventory(GetUFOSimulator_s01032bc0()), 5, 1);
                                                *(int*)((char*)tool + 0x7c) = *(int*)((char*)art + 0x638);
                                                IItem_s01032bc0* pi = (IItem_s01032bc0*)A_GetPlayerInventory(SpaceGameGet_s01032bc0());
                                                pi->PutBack(tool, 0, 1);
                                                P ui = A_FUN_01005180(SpaceGameGet_s01032bc0(), 0xf);
                                                A_FUN_007eb820(ui, 9);
                                                P* kind = (P*)((P(__thiscall*)(P))(*(P**)tool)[0x18 / 4])(tool);
                                                *(P*)(*(char**)((char*)ui + 0xc) + 0x1c) = *kind;
                                                *(int*)(*(char**)((char*)ui + 0xc) + 0x20) = 3;
                                                *(P*)((char*)g_spaceTokenTranslator_s01032bc0 + 0x14) = tool;
                                                A_PostFeedbackEvent(EventLog_s01032bc0(), 0x15e1a624, 0x131a9f54, 0, 0, 1, 0);
                                            }
                                            if (tool) ((IObject_s01032bc0*)tool)->Release();
                                        }
                                    }
                                }
                                break;
                            case 5:
                                if (GetUFOSimulator_s01032bc0()) {
                                    P inv = A_GetPlayerInventory(GetUFOSimulator_s01032bc0());
                                    P invp = inv ? (P)((char*)inv + 0x34) : 0;
                                    P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                                    if (owner == invp) {
                                        Buf16_s01032bc0 tmp;
                                        P tool = 0;
                                        Vec3 key = *(Vec3*)A_FUN_00ad2620(art, &tmp);
                                        FUN_00c878d0_s01032bc0(key, A_FUN_00c463d0(&tool));
                                        if (tool) {
                                            IItem_s01032bc0* pi = (IItem_s01032bc0*)A_GetPlayerInventory(SpaceGameGet_s01032bc0());
                                            pi->PutBack(tool, 0, 1);
                                            if (tool) ((IObject_s01032bc0*)tool)->Release();
                                        }
                                    }
                                }
                                break;
                            case 4:
                                if (GetUFOSimulator_s01032bc0()) {
                                    P inv = A_GetPlayerInventory(GetUFOSimulator_s01032bc0());
                                    P invp = inv ? (P)((char*)inv + 0x34) : 0;
                                    P owner = *(P*)((char*)*(P*)((char*)beam + 0x134) + 0x114);
                                    if (owner == invp) {
                                        A_CollectSpicePile(FUN_00b3d3d0_s01032bc0(), 1, art);
                                        if (A_IsRare(art)) {
                                            Buf16_s01032bc0 tmp;
                                            if (A_FUN_0103ac40(FUN_00b3d3d0_s01032bc0(), A_FUN_00ad2620(art, &tmp)) != 1)
                                                A_FUN_00c389c0(A_GetPlayerInventory(GetUFOSimulator_s01032bc0()), 7, 1);
                                        }
                                    }
                                }
                                break;
                            }
                            Msg_s01032bc0 m; A_MsgConstruct(&m.rc, 0); m.data0 = entry;
                            ((void(__thiscall*)(P, uint, P, int))(*(P**)EA_Messaging_GetServer_s01032bc0())[0x14 / 4])
                                (EA_Messaging_GetServer_s01032bc0(), 0x3029f11, &m.rc, 0);
                            Buf16_s01032bc0 tmp;
                            RemoveArtifact_s01032bc0(low, A_FUN_00ad2620(art, &tmp), *(uint*)((char*)art + 0x638));
                            A_MsgDestruct(&m);
                        }
                        A_RemoveNoun(NounManager_s01032bc0(), artifact);
                    }
                    break;
                }
                case 1: {
                    Vec3* pos = mover->GetPosition();
                    Vec3 up;
                    A_FUN_00b81630(model, &up, pos);
                    float dx = pos->x - up.x, dy = pos->y - up.y, dz = pos->z - up.z;
                    if (!(dx * dx + dz * dz + dy * dy < 1.0f) &&
                        !(pos->y * pos->y + pos->z * pos->z + pos->x * pos->x <=
                          up.y * up.y + up.z * up.z + up.x * up.x))
                        break;
                    bool hit = true;
                    if (creature) {
                        if (!flag) {
                            hit = self->OnAgentHitsGround(entry, isAbducting, false);
                            if (hit) {
                                A_FUN_00c14750(creature, 1);
                                int before = (int)(((int*)low)[0xd4 / 4] - ((int*)low)[0xd0 / 4]) / 12;
                                Vec3 v; mover->GetFacing(&v);
                                ((void(__thiscall*)(P, uint, P, P))(*(P**)FUN_00b3d240_s01032bc0())[0x60 / 4])
                                    (FUN_00b3d240_s01032bc0(), 0x2818ee0, &v, DAT_016ded38);
                                if (*(uint*)((char*)low + 0x2c) & 0x800)
                                    SetZooMarker_s01032bc0(low, A_FUN_00c0bc00(creature), pos, creature);
                                A_FUN_00aca360(FUN_00b3d480_s01032bc0(), creature);
                                A_SetSimAnimalAt(cube, A_FUN_00c0bc00(creature), pos, 1);
                                if (!A_SetSpeciesAsScanned(planet, A_FUN_00c0bc00(creature)))
                                    FUN_01058660_s01032bc0(creature, 0);
                                A_FUN_00c74690(planet, A_FUN_00c0bc00(creature), 1, 0);
                                if (!(*(uint*)((char*)low + 0x2c) & 0x800)) {
                                    int after = (int)(((int*)low)[0xd4 / 4] - ((int*)low)[0xd0 / 4]) / 12;
                                    if (before != after) {
                                        char cnt = (char)(after / 3);
                                        P key = A_FUN_00ce6950(low);
                                        P sphere = A_GetCurrentTerrainSphere(NounManager_s01032bc0());
                                        if (A_FUN_00c830b0(sphere, key) < cnt) {
                                            A_FUN_00c830d0(A_GetCurrentTerrainSphere(NounManager_s01032bc0()), key, cnt);
                                            P owner = A_FUN_00bfc5f0(SpaceGameGet_s01032bc0());
                                            if (owner) A_FUN_00fe5430(owner, 10, 1);
                                            ((void(__thiscall*)(P, uint, int, int))(*(P**)MessageServer_s01032bc0())[0x14 / 4])
                                                (MessageServer_s01032bc0(), 0xf46092d5, 0, 0);
                                        }
                                    }
                                }
                            }
                        } else {
                            hit = self->OnAgentHitsGround(entry, isAbducting, false);
                            if (hit) {
                                A_FUN_00c14750(creature, 1);
                                Vec3 v; mover->GetFacing(&v);
                                ((void(__thiscall*)(P, uint, P, P))(*(P**)FUN_00b3d240_s01032bc0())[0x60 / 4])
                                    (FUN_00b3d240_s01032bc0(), 0x2818ee0, &v, DAT_016ded38);
                                A_FUN_00aca360(FUN_00b3d480_s01032bc0(), creature);
                            }
                        }
                    }
                    if (plant) {
                        Buf16_s01032bc0 tmp;
                        P species = A_GetSpeciesFromID(FUN_00b3d420_s01032bc0(), A_FUN_00c3e1e0(plant, (P)&tmp));
                        Vec3 sp = *(Vec3*)((P(__thiscall*)(P))(*(P**)species)[0x18 / 4])(species);
                        hit = self->OnAgentHitsGround(entry, isAbducting, false);
                        if (!hit) {
                            A_RemoveNoun(NounManager_s01032bc0(), plant);
                        } else {
                            Vec3 v; mover->GetFacing(&v);
                            ((void(__thiscall*)(P, uint, P, P))(*(P**)FUN_00b3d240_s01032bc0())[0x60 / 4])
                                (FUN_00b3d240_s01032bc0(), 0x2818ee0, &v, DAT_016ded38);
                            A_SetSimPlantAt(cube, &sp, pos, 1);
                            A_FUN_00c74690(planet, &sp, 1, 0);
                        }
                    }
                    if (artifact) {
                        Vec3 v; mover->GetFacing(&v);
                        ((void(__thiscall*)(P, uint, P, P))(*(P**)FUN_00b3d240_s01032bc0())[0x60 / 4])
                            (FUN_00b3d240_s01032bc0(), 0x2818ee0, &v, DAT_016ded38);
                        P art = InterfaceCastArtifact_s01032bc0(artifact);
                        if (art && *(int*)((char*)art + 0x658) == 4) {
                            Buf16_s01032bc0 tmp;
                            if (FUN_004eb930_s01032bc0(A_FUN_00b8dad0(low), A_FUN_00ad2620(art, (P)&tmp))) {
                                P mgr = ((P(__thiscall*)(P))(*(P**)*(P*)((char*)art + 0x34))[0x2c / 4])((char*)art + 0x34);
                                P x = FUN_00ac9dd0_s01032bc0(A_FUN_00ace2c0(NounManager_s01032bc0()), mgr);
                                if (x) {
                                    uint cnt = *(uint*)((char*)art + 0x638);
                                    A_FUN_00ff0350(A_FUN_00bd81f0(x), (float)cnt);
                                }
                            }
                        }
                        if (!(art && *(int*)((char*)art + 0x658) == 4))
                            A_RemoveNoun(NounManager_s01032bc0(), artifact);
                    }
                    if (self->IsAgentDone(entry)) self->RemoveAgent(it);
                    Msg_s01032bc0 m; m.rc = 0; m.vtbl = (P)0x013eb844; m.data0 = entry; m.data1 = hit;
                    ((void(__thiscall*)(P, uint, P, int))(*(P**)EA_Messaging_GetServer_s01032bc0())[0x14 / 4])
                        (EA_Messaging_GetServer_s01032bc0(), 0x3029f12, &m.rc, 0);
                    A_MsgDestruct(&m);
                    break;
                }
                case 2: {
                    Vec3* pos = mover->GetPosition();
                    Vec3 up;
                    A_FUN_00b81630(model, &up, pos);
                    float dx = pos->x - up.x, dy = pos->y - up.y, dz = pos->z - up.z;
                    if (!(dx * dx + dz * dz + dy * dy < 1.0f) &&
                        !(pos->y * pos->y + pos->z * pos->z + pos->x * pos->x <=
                          up.y * up.y + up.z * up.z + up.x * up.x))
                        break;
                    self->AdjustRelationship();
                    Vec3 v; mover->GetFacing(&v);
                    if (creature) self->OnAgentHitsGround(entry, isAbducting, true);
                    if (plant) {
                        if (!self->OnAgentHitsGround(entry, isAbducting, true)) {
                            A_RemoveNoun(NounManager_s01032bc0(), plant);
                        } else {
                            mover->GetFacing(&v);
                            ((void(__thiscall*)(P, uint, P, P))(*(P**)FUN_00b3d240_s01032bc0())[0x60 / 4])
                                (FUN_00b3d240_s01032bc0(), 0x2818ee0, &v, DAT_016ded38);
                            if (!isAbducting) {
                                Buf16_s01032bc0 tmp;
                                P sp0 = A_GetSpeciesFromID(FUN_00b3d420_s01032bc0(), A_FUN_00c3e1e0(plant, (P)&tmp));
                                Vec3 sp = *(Vec3*)((P(__thiscall*)(P))(*(P**)sp0)[0x18 / 4])(sp0);
                                A_SetSimPlantAt(cube, &sp, pos, 1);
                                A_FUN_00c74690(planet, &sp, 1, 0);
                            }
                        }
                    }
                    if (artifact) {
                        mover->GetFacing(&v);
                        P art = InterfaceCastArtifact_s01032bc0(artifact);
                        if (art && *(int*)((char*)art + 0x658) == 4) {
                            Buf16_s01032bc0 tmp;
                            if (FUN_004eb930_s01032bc0(A_FUN_00b8dad0(low), A_FUN_00ad2620(art, (P)&tmp))) {
                                P mgr = ((P(__thiscall*)(P))(*(P**)*(P*)((char*)art + 0x34))[0x2c / 4])((char*)art + 0x34);
                                P x = FUN_00ac9dd0_s01032bc0(A_FUN_00ace2c0(NounManager_s01032bc0()), mgr);
                                if (x) {
                                    uint cnt = *(uint*)((char*)art + 0x638);
                                    A_FUN_00ff0350(A_FUN_00bd81f0(x), (float)cnt);
                                }
                            }
                        }
                    }
                    if (self->IsAgentDone(entry)) self->RemoveAgent(it);
                    break;
                }
                }
            }
        }
        if (remove) self->RemoveAgent(it);
        A_FUN_00abeb20(&it);
    }
    return true;
}

