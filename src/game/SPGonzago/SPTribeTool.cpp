// src/game/SPGonzago/SPTribeTool.cpp -- migrated from slice(s) s00c9de50, s00c9c1b0, s00c9d230, s004e12c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeTool.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1466c14[];
extern "C" char g_1474698[];
extern "C" char g_14746c0[];
extern "C" char g_1474728[];
extern "C" char g_1474744[];
extern "C" char g_1474758[];
extern "C" char g_14747c0[];

#include <float.h>
#include <string.h>
#include "nSPBehaviorTree/Stimuli.h"
#include "game/types.h"
#include "SP/Accessor.h"
#include "SP/cTribeTool.h"
#include "SP/cITerrainSphere.h"
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cInteractionTarget.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCommunity.h"
#include "SP/cGameNounManager.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cTribeHut.h"
#include <math.h>
#include "sse_helpers.h"
#include "SP/cAttachment.h"
#include "SP/cCivilization.h"
#include "SP/cConfigManager.h"
#include "SP/cCreatureAbility.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cString.h"
#include "SP/cVehicle.h"
#include "SP/GameMode.h"
#define STANDIN_TRANSFORM_00409930
#include "SPGonzago/StandInCallees.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
struct BasicString8;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
void operator delete[](void*);  // 0x00f47380
// cGameData's two virtual bases
struct cGameDataVirtual0_s00c9d230 { virtual void Slot00(); };
struct cGameDataVirtual1_s00c9d230 { virtual void Slot00(); };
struct IStreamB;
namespace SP {
struct cGameData_s00b1_81d0 : cGameDataVirtual0_s00c9d230, cGameDataVirtual1_s00c9d230 {  // defined in SPGonzago/SPGameData.cpp
    char mData[0x2c];
    void DtorBody();  // 0x00b184c0
    bool Write(IStreamB* s);  // 0x00b18590
    cGameData_s00b1_81d0();  // 0x00b18660
}; }
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
};
struct SpatialObjS_s00b308f0 {  // defined in SPGonzago/SPSpatialObject.cpp
    virtual void Slot00();
    char mData[0xd0];
    SpatialObjS_s00b308f0();  // 0x00c89630
    void SetLocalExtents(float*, float);  // 0x00c89160
};
struct Spatial;
extern "C" void __fastcall FUN_00c8a420(Spatial* s) throw(...);  // 0x00c8a420
void* __fastcall VariantTypeTraits_Key_GetTPTR(EA::Variant* v);  // 0x00454b10
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int type) const; };  // 0x00c884f0
struct cGameDataX_s00bfd0d0 { void IsDestroyed(bool bSuppress); };  // 0x00bfd0d0
struct cCreatureAbility_s004d_92b0;
struct PropertyList_s004d_92b0;
namespace Simulator {
struct cSpatialObject {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void sub_b2e0();  // 0x00c8b2e0
}; }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream*, const uint32_t*, unsigned int, int); } }  // 0x0093aa70

// ---- items of slice s004e12c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyHolder {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual bool GetProperty(int key, void* out); // +0x24
};
void* __fastcall ResolveIntValue(int v);    // 0x004e41c0
// ---- items of slice s004e12c0 end

// ---- items of slice s00c9d230 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct DefObj {                        // object stored at combatant +0xa4 / +0xd8
    virtual void vf0();                // +0x00 (AddRef)
    virtual void Release();            // +0x04
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18)
    virtual void* vf4c();              // +0x4c  (no-argument form, used by Init)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    virtual void* vf90();              // +0x90
    void FUN_00c987b0(uint32_t v);     // 0x00c987b0
};
struct BehaviorTreeStimuli {           // the start of a creature's behavior tree data
    uint8_t  pad[8];
    Stimuli  mStimuli;                 // +0x08
};
struct Vector3Ops;
class CreatureBase { public: bool IsWithinSight(const Vector3Ops& position, float distance, float scale); };   // 0x00c11480
struct TribeMember {                   // the parts of a tribe member (cSPCreatureCitizen) that TakeHit reads
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
    PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
    virtual bool CanSeeCreature(const SP::cSPCreatureBase* other, float scale, float extra) const;    // +0xc0
    uint8_t  pad004[0xc0 - 0x4];
    void*    mSpatial;                 // +0x0c0 (cSpatialObject)
    uint8_t  pad0c4[0xb4c - 0xc4];
    BehaviorTreeStimuli* mpBehaviorTreeData;   // +0xb4c
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
    SP::cSPCreatureCitizen* AsCitizen() { return (SP::cSPCreatureCitizen*)this; }
};
struct TribeMemberList { TribeMember** mpBegin; TribeMember** mpEnd; };
struct HitGrid {                       // cHierGrid
    unsigned NewEntry(uint32_t key, const cSPVector3* position, float radius, float weight, SP::cGameData* attacker,
                      struct cTribeTool* target);                      // 0x00bc8400
};
HitGrid* GetHitGrid();                                                 // 0x00bc8000
namespace SP { cRelationshipManager* RelationshipManager(); }              // 0x00b3d2c0
void __stdcall FUN_00c8e720(int politicalId);                          // 0x00c8e720
StimulusTarget* StimulusFromCombatant(SP::cCombatant* combatant);      // 0x00c22e10  asks it for interface 0xee3f516e
extern "C" void* FUN_00c032a0(SP::cCombatant* combatant) throw(...);   // 0x00c032a0  SP::GetCreatureFromStimulus
struct SubStream {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
    virtual EA::IO::IStream* vf18();   // +0x18
};
struct Stream {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    virtual SubStream* vf20();                          // +0x20
    PV(9)
    virtual bool vf28(uint32_t hash, void* p, int n);   // +0x28
    virtual bool vf2c(void* p);                         // +0x2c
    __forceinline SP::cIObjectDatabaseOStream& Out() { return *(SP::cIObjectDatabaseOStream*)this; }
    __forceinline SP::cIObjectDatabaseIStream& In() { return *(SP::cIObjectDatabaseIStream*)this; }
};
struct Worm {                                      // object at cPlanetModel +0x24
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
    virtual void* vf54(void* a, void* b);          // +0x54
    virtual void  vf58(void* a, int b);            // +0x58
};
struct cPlanetModel {
    uint8_t pad04[0x24];                           // +0x00 .. +0x23
    Worm*   mp24;                                  // +0x24
    Worm*   GetWorm() const { return mp24; }
    void* BuildSurfaceOrientation2(void* a, void* b);   // 0x00b7f250
};
struct PmBuf {                                     // the 16-byte scratch handed to PlanetModel
    cPlanetModel* Init(void* v);                   // 0x00b3d350
};
struct LocExt {                                    // box returned by the spatial +0xac slot
    uint8_t pad00[0x90];
    void*   mp90;                                  // +0x90
};
struct cSPTimer {                                  // 8 bytes (lives at spatial +0xcc / abs 0x100)
    uint8_t pad[8];
    void Restart();                                // 0x00bc3130
};
struct cGonzagoTimer {                             // 0x20 bytes
    uint8_t pad[0x20];
    __forceinline void Ctor() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }    // 0x00b63890
    __forceinline void Dtor() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }   // 0x00b638b0
};
struct cGameData {
    char*    vft0;                                 // +0x00
    char*    vft1;                                 // +0x04
    uint8_t  pad08[0x24];
    void*    mp2c;                                 // +0x2c
    uint8_t  pad30[0x04];
    bool Write(Stream* s);                         // 0x00b18590
    bool Read(Stream* s);                          // 0x00b18600
};
struct cSpatialObject {
    char*    vft;                                  // +0x00
    uint8_t  pad04[0x8c];
    int      m90;                                  // +0x90 (abs 0xc4)
    int      m94;                                  // +0x94 (abs 0xc8)
    int      m98;                                  // +0x98 (abs 0xcc)
    uint8_t  pad9c[0x08];
    uint32_t m0a4;                                 // +0xa4 (abs 0xd8)
    uint32_t m0a8;                                 // +0xa8 (abs 0xdc)
    uint8_t  pad0ac[0x20];
    cSPTimer timer;                                // +0xcc (abs 0x100)
    bool Read(Stream* s);                          // 0x00c88b00
};
struct cSpatialObjectV {                           // no-argument +0x2c form
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual void* vf2c();                          // +0x2c
    virtual void* vf30();                          // +0x30
    PV(13) PV(14)
    virtual void  vf3c(void* v);                   // +0x3c
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
    virtual LocExt* vfac();                        // +0xac
};
struct cSpatialObjectV2 {                          // one-argument +0x2c / +0x3c form
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual void* vf2c(void* p);                   // +0x2c
    PV(12) PV(13) PV(14)
    virtual void  vf3c(void* v);                   // +0x3c
};
struct cInteractionTarget {
    char*    vft;                                  // +0x00
    uint8_t  pad04[0x14];
    void FUN_00ac0450();                           // 0x00ac0450
    void FUN_00ac0520();                           // 0x00ac0520
};
struct cCombatant {                                // defined in SPGonzago/SPCombatant.cpp
    virtual void Slot00();
    char mData[0xc4];
    cCombatant();                                  // 0x00bfd4e0
    ~cCombatant();                                 // 0x00bfcd00
    void TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                 SP::cCombatant* attacker);        // 0x00bfcdd0
};
struct CombatantPart {                             // the tool's combatant sub-object
    char*    vft;                                  // +0x000
    uint8_t  pad04[0x34];
    float    m38;                                  // +0x038
    uint8_t  pad3c[0x68];
    DefObj*  mDefObj;                              // +0x0a4 (abs 0x1c4)
    uint32_t mDefID;                               // +0x0a8 (abs 0x1c8)
    uint8_t  padac[0x14];
    char*    vftC0;                                // +0x0c0 (abs 0x1e0)
    uint8_t  padc4[0x04];
    char*    vftC8;                                // +0x0c8 (abs 0x1e8)
    float    mCc;                                  // +0x0cc (abs 0x1ec)
    uint32_t mD0;                                  // +0x0d0 (abs 0x1f0)
    uint32_t mD4;                                  // +0x0d4 (abs 0x1f4)
    DefObj*  mpOwner;                              // +0x0d8 (abs 0x1f8)
    uint32_t mDc;                                  // +0x0dc (abs 0x1fc)
    cGonzagoTimer timer1;                          // +0x0e0 (abs 0x200)
    cGonzagoTimer timer2;                          // +0x100 (abs 0x220)
    uint32_t m120;                                 // +0x120 (abs 0x240)
    uint32_t m124;                                 // +0x124 (abs 0x244)
    uint32_t m128;                                 // +0x128 (abs 0x248)
    __forceinline cCombatant* Base() { return (cCombatant*)this; }
    struct cTribeTool* Tool() { return (struct cTribeTool*)((char*)this - 0x120); }

    // The tool's override of cCombatant::TakeHit; it is entered through the combatant.
    void TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                 SP::cCombatant* attacker);        // 0x00c9d670
};
struct cTribeToolV {                               // the tool's own virtual slots
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual void* vf2c();                          // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    virtual void  vf48(void* a);                   // +0x48
    PV(19) PV(20) PV(21) PV(22)
    virtual void* vf5c(void* a);                   // +0x5c
};
struct Found {                                     // object returned by FUN_00b3d240
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23)
    virtual void* vf60(uint32_t a, void* b, void* c);   // +0x60
};
struct cTribeTool {
    cGameData          gameData;                   // +0x000
    cSpatialObject     spatial;                    // +0x034
    cInteractionTarget interact;                   // +0x108
    CombatantPart      combatant;                  // +0x120

    cTribeTool();                                  // 0x00c9d230, written below as cTribeToolObject_s00c9d230
    ~cTribeTool();

    void Init(DefObj* p);
    void FUN_00c9d4d0();
    void SetLocalExtents(uint32_t a, float b);
    void FUN_00c9d5b0(bool p);
    bool GetIsPlayerOwned();
    void GetCastID(int p);
    bool Write(Stream* s);
    bool Read(Stream* s);
    void FUN_00c9dd50();

};
struct GameNounManager { };   // 0x00bfc5f0
// ---- items of slice s00c9d230 end

// ---- items of slice s00c9c1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_13f9428 = 0.001f;                              // 0.001
float g_01581354 = 0.0f;                             // read by SpawnToolIcon (0x00c9cfd0)
extern const float kTimeSinceCreationUnset = FLT_MAX;   // FLT_MAX, returned while the timer is stopped
extern void** g_13f94d4;                             // cCombatant interface id (address)
struct IRefCounted {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
};
struct cSPTimer_s00c9_c1b0 {
    uint8_t pad00[0x10];
};
struct cTribeToolData {
    uint8_t  pad00[0x10];
    int      mField10;                               // +0x10
    int      mField14;                               // +0x14
    uint8_t  pad18[0x38 - 0x18];
    int      mField38;                               // +0x38
    bool IsNotType10();                              // 00c9cf70
};
extern cTribeToolData* gTribeTools[12];              // 01699a14
float   FUN_00bfc490(void* p);                      // 00bfc490
void* FUN_00b18460(void* p);                         // 00b18460
uint32_t FUN_011e0810(float f);                      // 011e0810
class Node {
public:
    // --- vtable (this+0x00)
    virtual void     v00(); // +0x00
virtual void     v01();
virtual void     v02();
virtual void     v03();
virtual void     v04();
virtual void     v05();
virtual void     v06();
virtual void     v07();
virtual void     v08();
virtual void     v09();
virtual void     v0a();
virtual void     v0b();
    virtual uint32_t GetPositionKey();               // +0x30
virtual void     v0d();
virtual void     v0e();
virtual void     v0f();
virtual void     v10();
virtual void     v11();
    virtual void     SetOwnerKey(uint32_t key);      // +0x48
    virtual uint32_t GetOwnerKey();                  // +0x4c
virtual void     v14();
virtual void     v15();
    virtual uint32_t GetToolType();                  // +0x58 0x00c9d080
    virtual const void* GetModelKey();               // +0x5c
virtual void     v18();
virtual void     v19();

    // --- data
    uint8_t  pad04[0x2c - 0x04];
    IRefCounted* mpOwner2C;                          // +0x2c
    uint8_t  pad30[0x34 - 0x30];
    uint8_t  mSpatial[0x108 - 0x34];                 // +0x34 spatial object
    uint8_t  pad108[0x120 - 0x108];
    uint8_t  mCombatant[0x1e8 - 0x120];              // +0x120 combatant sub-object
    union {
        struct {
            int      mDamageHi;                      // +0x1e8
            int      mDamageHiP1;                    // +0x1ec
            int      mDamageHiP2;                    // +0x1f0
            int      mDamageMd;                      // +0x1f4
            int      mDamageMdP1;                    // +0x1f8
            int      mDamageMdP2;                    // +0x1fc
            int      mDamageLo;                      // +0x200
            int      mDamageLoP1;                    // +0x204
            int      mDamageLoP2;                    // +0x208
            int      mDamageHiQ1;                    // +0x20c
            int      mDamageHiQ2;                    // +0x210
            int      mDamageHiQ3;                    // +0x214
            uint8_t  pad218[0x220 - 0x218];
        };
        struct {
            uint8_t  pad1e8[0x200 - 0x1e8];
            cSPTimer_s00c9_c1b0 mTimer200;                      // +0x200  (creation timer)
            uint8_t  pad210[0x220 - 0x210];
        };
    };
    cSPTimer_s00c9_c1b0 mTimer220;                              // +0x220  (last-use timer)
    void*    mpNoun;                                 // +0x230
    void*    mpOwner234;                             // +0x234
    uint8_t  pad238[0x240 - 0x238];
    int      mStrikeCount240;                        // +0x240
    int      mStrikeCount244;                        // +0x244
    void*    mpField248;                             // +0x248

    // --- methods
    void  RemoveOwner();                             // 00c9c1b0 0x00c9c1b0
    void  SetOwnerIface(void* p);                    // 00c9c250 0x00c9c250
    bool  Serialize_Write(void* pStream);            // 00c9c310 0x00c9c310
    bool  Serialize_Read(void* pStream);             // 00c9c3c0 0x00c9c3c0
    void  SetupTribeHut(int arg);                    // 00c9c500 0x00c9c500
    uint32_t GetToolPosition(void* pOut);            // 00c9c5e0 0x00c9c5e0
    bool  HasToolNoun();                             // 00c9c2e0 0x00c9c2e0
    void  RefreshModelProps();                       // 00c9c680 0x00c9c680
    void* AsInterface(void* pIID);                   // 00c9cee0 0x00c9cee0
    void  AddStrikePoint(bool b);                    // 00c9cf90
    uint32_t SpawnToolIcon();                        // 00c9cfd0
    void  ReleaseToolIcon();                         // 00c9d030
    const char* GetToolTypeAsCharStar();             // 00c9d090 0x00c9d090
    uint32_t GetToolIconKey();                       // 00c9d110
    float GetTimeSinceCreation();                    // 00c9d160 0x00c9d160
    float GetTimeSinceLastUse();                     // 00c9d1c0
};
// ---- items of slice s00c9c1b0 end

// ---- items of slice s00c9de50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const int      kDefaultInt32Value;   // 015d1160 0x015d1160
extern const uint32_t kDefaultUInt32Value;  // 015d1164
bool gTribeToolsLoaded = false;              // 01699a44
static uint32_t kPropTypeIndex = 0x04294750;       // 0157c578
static uint32_t kPropSubIndex = 0x04294751;        // 0157c57c
static uint32_t kPropKey = 0x04294752;             // 0157c580
static uint32_t kPropField20 = 0x04294753;         // 0157c584
static uint32_t kPropM28 = 0x04294754;             // 0157c588
static uint32_t kPropM2c = 0x04294755;             // 0157c58c
static uint32_t kPropM38 = 0x02166464;             // 0157c590
static uint32_t kPropKey1 = 0x492d3895;            // 0157c594
static uint32_t kPropKey2 = 0x492d3896;            // 0157c598
static uint32_t kPropKey3 = 0x492d3897;            // 0157c59c
static uint32_t kPropFloat40 = 0x03a26420;         // 0157c5a0
static uint32_t kPropText = 0x8f6fc401;            // 0157c5a4
static uint32_t kPropAbilityList = 0x051cddbc;     // 0157c5a8
static uint32_t kPropM30 = 0x05f09049;             // 0157c5ac
static uint32_t kPropM34 = 0x062ecade;             // 0157c5b0
static uint32_t kPropM3c = 0x062686b2;             // 0157c5b4
static const char kNameFormat[] = "%s";            // 0x013f5b98
struct ResourceKey {
    uint32_t instance, type, group;
    ResourceKey() {}
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instance(i), type(t), group(g) {}
};
struct Property {
    void*    mpData;       // +0x00 (external data, or the inline value itself)
    uint32_t pad04[3];
    uint16_t mnFlags;      // +0x10 (0x30 = external data)
    uint16_t mnType;       // +0x12

    void* GetValuePtr()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
    const int* GetValueInt32()
    {
        if (mnType == 9 || mnType == 0x10)
            return (const int*)GetValuePtr();
        return &kDefaultInt32Value;
    }
    const uint32_t* GetValueUInt32()
    {
        if (mnType == 10 || mnType == 0x10)
            return (const uint32_t*)GetValuePtr();
        return &kDefaultUInt32Value;
    }
    const ResourceKey* GetValueKey();               // inline body below
    __forceinline const ResourceKey* GetKeyTPTR()   // 00454b10 VariantTypeTraits<Key>::GetTPTR
    {
        return (const ResourceKey*)VariantTypeTraits_Key_GetTPTR((EA::Variant*)this);
    }
};
extern "C" const ResourceKey* DefaultKey() throw(...);            // 006bb640
inline const ResourceKey* Property::GetValueKey()
{
    if (mnType == 0x20 || mnType == 0x10)
        return (const ResourceKey*)GetValuePtr();
    return DefaultKey();
}
struct PropertyList {
    virtual int AddRef();                           // +0x00
    virtual int Release();                          // +0x04
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool HasProperty(uint32_t id);          // +0x1c
virtual void v8();
virtual void v9();
    virtual Property* GetProperty(uint32_t id);     // +0x28
    int         mRefCount;                          // +0x04 (shared with the vptr slot view)
    ResourceKey mKey;                               // +0x08
};
struct PropertyListPtr {
    PropertyList* mpObject;
    PropertyListPtr() { mpObject = 0; }
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    PropertyList** AsParam()
    {
        if (mpObject) {
            PropertyList* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct UIntVector;
struct IPropManager {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** ppOut);  // +0x2c
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual bool GetPropertyListIDs(uint32_t groupID, UIntVector& result);                      // +0x48
};
struct UIntVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator;
    UIntVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~UIntVector()
    {
        uint32_t* p = mpBegin;
        if (p) {
            if (((uint32_t*)p)[-1]) { void* q = p; operator delete[](q); }
        }
    }
};
struct DefaultRefCounted;
struct RefCountedView { virtual void Destroy(int); int mnRefCount; };
struct DefaultRefCountedPtr {                        // eastl::intrusive_ptr<DefaultRefCounted>
    DefaultRefCounted* mpObject;
    DefaultRefCountedPtr() : mpObject(0) {}
    // 0x004e4350, a visible body: LoadTribeToolData needs cl to see that it does not keep the reference.
    __declspec(noinline) DefaultRefCountedPtr& operator=(const DefaultRefCountedPtr& o)
    {
        RefCountedView* const p = (RefCountedView*)o.mpObject;
        if (p != (RefCountedView*)mpObject) {
            RefCountedView* const old = (RefCountedView*)mpObject;
            if (p) p->mnRefCount++;
            mpObject = (DefaultRefCounted*)p;
            if (old && --old->mnRefCount == 0) { old->mnRefCount = 1; old->Destroy(1); }
        }
        return *this;
    }
};
struct cCreatureAbility_s00c9_de50 {
    virtual ~cCreatureAbility_s00c9_de50();
    int mnRefCount;                                  // +0x04
    uint32_t pad08[(0x13c - 0x08) / 4];
    cCreatureAbility_s00c9_de50();                              // 004d3760
};
struct AbilityRef {
    cCreatureAbility_s00c9_de50* mpObject;
    AbilityRef(cCreatureAbility_s00c9_de50* p) { mpObject = p; if (mpObject) mpObject->mnRefCount++; }
    ~AbilityRef()
    {
        if (mpObject) {
            int n = mpObject->mnRefCount - 1;
            mpObject->mnRefCount = mpObject->mnRefCount - 1;
            if (n == 0) {
                mpObject->mnRefCount = 1;
                delete mpObject;
            }
        }
    }
};
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);      // 00f473a0
struct cTribeToolData_s00c9_de50 {
    ResourceKey mListKey;       // +0x00 key of the property list
    uint32_t mTypeIndex;        // +0x0c
    uint32_t mSubIndex;         // +0x10
    ResourceKey mKey;           // +0x14
    uint32_t m20;               // +0x20
    DefaultRefCountedPtr mAbility;   // +0x24
    uint32_t m28, m2c;          // +0x28
    uint32_t m30, m34;          // +0x30
    int      m38, m3c;          // +0x38
    float    mFloat40;          // +0x40
    ResourceKey mKey1, mKey2, mKey3;   // +0x44
    SP::cString  mText;             // +0x68

    cTribeToolData_s00c9_de50(const ResourceKey& key, const SP::cString& s);
};
__forceinline cTribeToolData_s00c9_de50::cTribeToolData_s00c9_de50(const ResourceKey& key, const SP::cString& s)
    : mListKey(0, 0, 0), mTypeIndex(0), mSubIndex(0), mKey(key), m20(0), mAbility(), m28(0x2481de5), m2c(0x2481de5),
      m30(0), m34(0), m38(0), m3c(2), mKey1(0, 0, 0), mKey2(0, 0, 0), mKey3(0, 0, 0), mText(s)
{
}
// SP::PropertyManager() (0x0067de30) is declared in "SP/Accessor.h" and returns
// SP::cIPropertyManager*.  This slice reaches the same object through IPropManager,
// whose virtual slots match retail's vtable offsets, so view the pointer as that type.
union cPropertyManagerView {
    SP::cIPropertyManager* mpReal;
    IPropManager* mpSlice;
};
static inline IPropManager* AsSliceManager(SP::cIPropertyManager* p)
{
    cPropertyManagerView view;
    view.mpReal = p;
    return view.mpSlice;
}
namespace SP {
extern "C" bool GetPropertyAsText(PropertyList* p, uint32_t id, SP::cString* pOut) throw(...);           // 006a1360
}
namespace SP {
bool ReadAbilityData(cCreatureAbility_s004d_92b0* pAbility, PropertyList_s004d_92b0* pList);   // 004d92b0
}
extern "C" uint32_t FUN_00ac8fa0(PropertyList* p, uint32_t id, int zero) throw(...);        // 00ac8fa0
static __forceinline cTribeToolData_s00c9_de50*& ToolData(unsigned i)   // gTribeTools (01699a14)
{
    return ((cTribeToolData_s00c9_de50**)gTribeTools)[i];
}
namespace SP {
class cTribeTool_s00c9_de50 { public:
    static bool LoadTribeToolData();  // 0x00c9de50 (SP::cTribeTool::LoadTribeToolData)
};
}
struct Vt05 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
};
struct Vt10 {
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
};
struct Vt21 {
virtual void x00();
virtual void x04();
virtual void x08();
virtual void x0c();
virtual void x10();
virtual void x14();
virtual void x18();
virtual void x1c();
virtual void x20();
virtual void x24();
virtual void x28();
virtual void x2c();
virtual void x30();
virtual void x34();
virtual void x38();
virtual void x3c();
virtual void x40();
virtual void x44();
virtual void x48();
virtual void x4c();
    virtual void x50();
};
struct cVehicle_s00c9_de50;
struct cLoco : Vt10 {
    virtual void  v28();
    virtual int   Slot2c();                 // +0x2c
    virtual void  v30();
    virtual float Slot34();                 // +0x34
virtual void  v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void  v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual bool  Slot58();                 // +0x58

    void* Find(uint32_t id);                // 0x00c41d00
    bool  Write(void* ar);                  // 0x00c448a0
    void  SetValue(float v, int n);         // 0x00c9ece0
    void  SetProperty(float v, int n);      // 0x00c41d20
    void  FormatName(SP::cString* out);         // 0x00c9e5a0
    bool  IsLocalPlayer();                  // 0x00c9e690
};
struct cChild5d0 { uint32_t mWord; void* Find(uint32_t id); };   // 0x00abf740
struct cChild638 { uint32_t mWord; void* Find(uint32_t id); };   // 0x00ac0320
struct cChild650 { uint32_t mWord; void* Find(uint32_t id); };   // 0x00c7d050
struct cAttachmentChild {
    uint32_t pad00[(0x5f4) / 4];            // +0x000
    uint32_t mFlags;                        // +0x5f4 (attachment + 0x5fc)
    void Func(int a, int b, float c, int d);    // 0x00bc97f0
};
struct cAttachmentFlags {
    uint32_t pad00[(0x5fc - 0x08) / 4];     // +0x008
    uint32_t mFlags;                        // +0x5fc
};
struct cAttachment_s00c9_de50 {
    uint32_t pad00[2];                      // +0x00
    union {
        cAttachmentChild mChild;            // +0x08
        cAttachmentFlags mFlagsView;        // +0x08
    };
};
struct cGameDataInner {
    uint32_t pad00[(0x1c8) / 4];            // +0x000
    uint32_t mBits;                         // +0x1c8
};
struct cArchiveStream : Vt05 {
    virtual void z14();
    virtual uint32_t GetHandle();           // +0x18
};
struct cArchive : Vt05 {
virtual void y14();
virtual void y18();
virtual void y1c();
    virtual cArchiveStream* Slot20();       // +0x20
};
struct cVehicle_s00c9_de50 : Vt05 {
    virtual void* Slot14();                 // +0x14
virtual void  v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void  v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void  v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual void  v48();
    virtual int   Slot4c();                 // +0x4c
virtual void  v50();
virtual void v54();
virtual void v58();
    virtual const char* Slot5c();           // +0x5c

    uint32_t pad04[(0x34 - 0x04) / 4];      // +0x004
    cLoco    mLoco;                         // +0x034 (only the vptr is modelled)
    uint32_t pad38[(0xc4 - 0x38) / 4];      // +0x038
    uint32_t mPairIdA;                      // +0x0c4
    uint32_t mPairIdB;                      // +0x0c8
    uint32_t padCC[(0x508 - 0xcc) / 4];     // +0x0cc
    SP::cCombatant mCombatant;              // +0x508
    cChild5d0 mChild5d0;                    // +0x5d0
    uint32_t pad5d4[(0x5e8 - 0x5d4) / 4];   // +0x5d4
    cGameDataInner* mpField5e8;             // +0x5e8
    uint32_t pad5ec[(0x638 - 0x5ec) / 4];   // +0x5ec
    cChild638 mChild638;                    // +0x638
    uint32_t pad63c[(0x650 - 0x63c) / 4];   // +0x63c
    cChild650 mChild650;                    // +0x650
    uint32_t pad654[(0x774 - 0x654) / 4];   // +0x654
    uint32_t mField774;                     // +0x774
    uint32_t mField778;                     // +0x778
    uint32_t mField77c;                     // +0x77c
    uint32_t pad780[(0xaf0 - 0x780) / 4];   // +0x780
    cAttachment_s00c9_de50* mpFieldAF0;                // +0xaf0
    uint32_t mFieldAF4;                     // +0xaf4
    uint32_t mFieldAF8;                     // +0xaf8
    uint32_t padAfc[(0xb1c - 0xafc) / 4];   // +0xafc
    int      mFieldB1c;                     // +0xb1c
    uint32_t mFieldB20;                     // +0xb20
    uint32_t padB24[(0xb90 - 0xb24) / 4];   // +0xb24
    int      mFieldB90;                     // +0xb90
    uint8_t  padB94[0xbce - 0xb94];         // +0xb94
    uint8_t  mFieldBCE;                     // +0xbce
    uint8_t  padBcf[0xc3c - 0xbcf];         // +0xbcf
    Vector3   mVecC3c;                       // +0xc3c
    float    mFieldC48;                     // +0xc48
    float    mFieldC4C;                     // +0xc4c
    uint32_t padC50[(0xd04 - 0xc50) / 4];   // +0xc50
    int      mFieldD04;                     // +0xd04
    uint32_t padD08[(0xd24 - 0xd08) / 4];   // +0xd08
    uint32_t mFieldD24;                     // +0xd24
    uint32_t mFieldD28;                     // +0xd28

    void*  BaseFind(uint32_t id);           // 0x00b18460
    bool   BaseWriteAsText(void* ar);       // 0x00bfc860
    char   BaseRemoveOwner();               // 0x00bfc3a0
    bool   BaseWrite(void* ar);             // 0x00b18590

    cVehicle_s00c9_de50* Find(uint32_t id);            // 0x00c9e610
    void UpdateDamageState();               // 0x00c9e700
    void WriteAsText(void* ar);             // 0x00c9e760
    bool RemoveOwner(int owner);            // 0x00c9e790
    float GetHealthFraction();              // 0x00c9e7c0
    void GetC3C(Vector3* out, float* a, float* b);   // 0x00c9e8a0
    float GetFraction();                    // 0x00c9ec00
    bool CanOccupyTerrain(int data);        // 0x00c9e960
    bool Write(cArchive* ar);               // 0x00c9e9e0
    int  GetMode();                         // 0x00c9eaf0
    float GetModeRadius();                  // 0x00c9eb80
    float GetArea();                        // 0x00c9ec50
    void SetDrone(bool on);                 // 0x00c9ec80
    void SetJustEyeCandy(bool on);          // 0x00c9ecb0
    void SetTimer(int v);                   // 0x00c9ee30
    void ConsumeTimer();                    // 0x00c9ee50
    void PlaySomething();                   // 0x00c9eea0
    bool HasBit2000();                      // 0x00c9eed0
    bool IsFlying();                        // 0x00c9eef0
};
BasicString8 *StrSprintf(BasicString8 *out, char const *fmt, ...);                  // 0x00472fe0
struct DefaultRefCounted {
    virtual ~DefaultRefCounted();           // +0x00 (scalar deleting destructor)
    int mnRefCount;                         // +0x04
};
// ---- items of slice s00c9de50 end

// @ 0x004e19a0
#include <new>
struct Triple_004e19a0 { int a, b, c; };
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& v); };  // 0x004e3e10
struct TripleVector_004e19a0 {
    char pad0[4];
    Triple_004e19a0* mpEnd;
    Triple_004e19a0* mpCapacity;
    void push_back(const Triple_004e19a0& v);
};
void TripleVector_004e19a0::push_back(const Triple_004e19a0& v)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) Triple_004e19a0(v);
    else
        ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mpEnd, *(const EA::ResourceMan::Key*)&v);
}

// @ 0x004e1c30
extern "C" int GetTutorialToolPrice(PropertyHolder* pHolder, int key, int defaultValue) throw(...)
{
    int value;
    int dummy;
    if (pHolder != 0 && pHolder->GetProperty(key, &value))
        return *(int*)ResolveIntValue(value);
    return defaultValue;
}

// @ 0x00c9cee0
void* Node::AsInterface(void* pIID)
{
    switch ((int)pIID) {
    case 0x13f94d4:
        return this ? (void*)(mCombatant + (0x120 - 0x120)) : 0;
    case (int)0xe89adf71:
        return this ? (void*)(mCombatant + (0x1e8 - 0x120)) : 0;
    case 0x0116d858:
        return this;
    case 0x102a041a:
        return this ? (void*)(mSpatial + (0x108 - 0x34)) : 0;
    }
    void* p = ((::cGameData_s00b1_8460*)this)->AsInterface((unsigned int)(pIID));
    if (p != 0)
        return p;
    return ((cSpatialObject_s00c8_84f0*)((uint8_t*)this + 0x34))->Cast_00c884f0((unsigned int)pIID);
}

// @ 0x00c9cf70
bool cTribeToolData::IsNotType10()
{
    bool found = mField14 != 10;
    return found;
}

// @ 0x00c9cf90
void Node::AddStrikePoint(bool b)
{
    if (b) {
        mStrikeCount240++;
        mStrikeCount244++;
    } else {
        mStrikeCount240--;
        mStrikeCount244--;
    }
}

// @ 0x00c9cfd0
uint32_t Node::SpawnToolIcon()
{
    int type = mDamageMdP2;                          // +0x1fc (tool type)
    cTribeToolData* data;
    if ((unsigned)(type - 1) <= 0xa)
        data = gTribeTools[type];
    else
        data = gTribeTools[0];
    float t = 1.0f - ((SP::cCombatant*)mCombatant)->GetHealthPointPercent();
    float v = t * data->mField38;
    return (int)(v * g_01581354);
}

// @ 0x00c9d030
void Node::ReleaseToolIcon()
{
    Worm* p = SP::PlanetModel() ? ((cPlanetModel*)SP::PlanetModel())->GetWorm() : 0;
    if (p && mpField248) {
        p->vf58(mpField248, 1);
        mpField248 = 0;
    }
}

// @ 0x00c9d090
const char* Node::GetToolTypeAsCharStar()
{
    switch (mDamageMdP2) {                           // +0x1fc (tool type)
    case 1:  return "Torch Tool";
    case 2:  return "Axe Tool";
    case 3:  return "Spear Tool";
    case 4:  return "Recruiting Horn";
    case 5:  return "Recruiting Shakable Percussion Instrument";
    case 6:  return "Recruiting Didgeridoo";
    case 9:  return "Heal Tool";
    case 7:  return "Gather Tool";
    case 10: return "Firepit - Throw Party $5";
    case 8:  return "Fish Tool";
    default: return "";
    }
}

// @ 0x00c9d110
uint32_t Node::GetToolIconKey()
{
    uint32_t type = GetToolType();
    cTribeToolData* data;
    if ((unsigned)(type - 1) <= 0xa)
        data = gTribeTools[type];
    else
        data = gTribeTools[0];
    return (uint32_t)data->mField10;
}

// @ 0x00c9d160
float Node::GetTimeSinceCreation()
{
    if (((SP::cSPTimer*)&mTimer200)->IsRunning()) {
        unsigned long long t = ((SP::cSPTimer*)&mTimer200)->GetElapsedTime();
        float f = (float)t;
        return f * g_13f9428;
    }
    return kTimeSinceCreationUnset;
}

// @ 0x00c9d1c0
float Node::GetTimeSinceLastUse()
{
    if (((SP::cSPTimer*)&mTimer220)->IsRunning()) {
        unsigned long long t = ((SP::cSPTimer*)&mTimer220)->GetElapsedTime();
        float f = (float)t;
        return f * g_13f9428;
    }
    return 0.0f;
}

// The tool over its real bases, as its constructor builds it (SP::cTribeTool's header layout is shorter).
struct cOwnerRef_s00c9d230 {
    DefObj* mpObject;
    cOwnerRef_s00c9d230() : mpObject(0) {}
};
// the planner-placeable base is only a vtable pointer here (the header declares an out-of-line constructor)
struct cPlaceableVtable_s00c9d230 { virtual void Slot00(); };
struct cTribeToolObject_s00c9d230 : SP::cGameData_s00b1_81d0, SpatialObjS_s00b308f0, SP::cInteractionTarget,
                                    cCombatant, cPlaceableVtable_s00c9d230 {
    float mCc;                                         // +0x1ec
    unsigned int mD0, mD4;                             // +0x1f0
    cOwnerRef_s00c9d230 mpOwner;                       // +0x1f8
    unsigned int mDc;                                  // +0x1fc
    SP::cGonzagoTimer timer1, timer2;                  // +0x200, +0x220
    unsigned int m120, m124, m128;                     // +0x240
    cTribeToolObject_s00c9d230();
    virtual ~cTribeToolObject_s00c9d230();             // 0x00c9d3b0, matched as cTribeTool::~cTribeTool below
    virtual void Shutdown();                           // the tool's own override
    virtual void Slot00();
};

// @ 0x00c9d230
cTribeToolObject_s00c9d230::cTribeToolObject_s00c9d230() : mCc(0.0f), mD0(0), mD4(0), mDc(0), m120(0), m124(0), m128(0) {}

// @ 0x00c9d3b0
cTribeTool::~cTribeTool()
{
    gameData.vft0   = g_1474758;
    gameData.vft1   = g_1474744;
    spatial.vft     = g_14747c0;
    interact.vft    = g_1474728;
    combatant.vft   = g_14746c0;
    combatant.vftC8 = g_1474698;

    combatant.timer2.Dtor();
    combatant.timer1.Dtor();

    if (combatant.mpOwner)
        combatant.mpOwner->Release();

    combatant.vftC8 = g_1466c14;
    combatant.Base()->~cCombatant();
    interact.FUN_00ac0520();
    FUN_00c8a420((Spatial*)&spatial);
    ((SP::cGameData_s00b1_81d0*)&gameData)->DtorBody();
}

// @ 0x00c9d440
void cTribeTool::Init(DefObj* p)
{
    struct SpatialVt {
        void* pad00[11];
        void* (__thiscall* f2c)(void* self, void* p);   // +0x2c
        void* pad30[3];
        void (__thiscall* f3c)(void* self, void* v);    // +0x3c
    };
    struct ToolVt {
        void* pad00[18];
        void (__thiscall* f48)(void* self, void* a);    // +0x48
    };

    extern uint8_t g_01699a84[12];                      // 0x01699a84 (Vector3)

    DefObj* old = combatant.mpOwner;
    if (p != old) {
        if (p)
            p->vf0();
        combatant.mpOwner = p;
        if (old)
            old->Release();
    }

    struct { uint32_t pad; uint8_t buf[12]; } frame;   // retail's out buffer sits 4 bytes above the frame bottom
    SpatialVt*   svt = *(SpatialVt**)&spatial;
    void*        v  = svt->f2c(&spatial, (void*)g_01699a84);
    void*        r  = ((cPlanetModel*)SP::PlanetModel())->BuildSurfaceOrientation2((void*)frame.buf, v);
    svt->f3c(&spatial, r);

    if (combatant.mpOwner) {
        ToolVt* tvt = *(ToolVt**)this;
        void* x = combatant.mpOwner->vf4c();
        tvt->f48(this, x);
    }
}

// @ 0x00c9d4d0
void cTribeTool::FUN_00c9d4d0()
{
    if (combatant.mpOwner) {
        DefObj* t = combatant.mpOwner;
        combatant.mpOwner = 0;
        t->Release();
    }

    if (combatant.m128) {
        Worm* w = SP::PlanetModel() ? ((cPlanetModel*)SP::PlanetModel())->GetWorm() : 0;
        if (w && combatant.m128) {
            w->vf58((void*)combatant.m128, 1);
            combatant.m128 = 0;
        }
    }

    ((SP::cCombatant*)&combatant)->ReleaseSlots();
    interact.FUN_00ac0450();

    if (gameData.mp2c) {
        void* t = gameData.mp2c;
        gameData.mp2c = 0;
        ((DefObj*)t)->Release();
    }

    ((Simulator::cSpatialObject*)&spatial)->sub_b2e0();
}

// @ 0x00c9d570
void cTribeTool::SetLocalExtents(uint32_t a, float b)
{
    ((SpatialObjS_s00b308f0*)this)->SetLocalExtents((float*)a, b);
    if (combatant.mDefObj)
        combatant.mDefObj->FUN_00c987b0(combatant.mDefID);
}

// @ 0x00c9d5b0
void cTribeTool::FUN_00c9d5b0(bool p)
{
    ((cGameDataX_s00bfd0d0*)&gameData)->IsDestroyed(p);
    ((SP::cSPTimer*)&combatant.mCc)->Stop();

    int st = (int)combatant.mDefID;
    uint32_t tag;
    if (st >= 4 && (st <= 6 || st == 9))
        tag = 0x498ef2b;
    else
        tag = 0x498ef2a;

    uint8_t here[12];
    Found*  ebx = (Found*)SP::GameViewManager();
    void*   r   = ((cTribeToolV*)this)->vf5c(here);
    void*   pos = ((cTribeToolV*)this)->vf2c();
    ebx->vf60(tag, pos, r);
}

// @ 0x00c9d670
// A hit on a tribe's tool: the tribe remembers who did it, and members that notice the attacker react.
void CombatantPart::TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                            SP::cCombatant* attacker)
{
    if (mDc == 0xa)
        return;

    const bool wasStanding = m38 > 1.5258789e-05f;
    Base()->TakeHit(damage, attackerId, type, direction, attacker);

    if (SP::GetCurrentGameMode() != SP::kTribeMode)
        return;
    DefObj* const tribe = mpOwner;
    if (!tribe)
        return;

    if (m38 > 0.0f) {
        if (attackerId != -1) {
            FUN_00c8e720(attackerId);
            SP::RelationshipManager()->RecordEvent((unsigned int)mpOwner->vf4c(), attackerId, (SP::eRelationshipEvents)0x530cf04, 1.0f);
        }
        if (attacker) {
            SP::cSpatialObject* const attackerBody = attacker->AsSpatialObject();
            SP::cSpatialObject* const spatial = (SP::cSpatialObject*)&Tool()->spatial;
            GetHitGrid()->NewEntry(0xb9d14c31, &spatial->GetPosition(), attackerBody->SpatialSlot29() + spatial->SpatialSlot29(), 5.0f,
                                   attacker->AsGameData(), Tool());

            const TribeMemberList& members = *(const TribeMemberList*)mpOwner->vf90();
            StimulusTarget* const stimulus = StimulusFromCombatant(attacker);
            const SP::cSPCreatureBase* const creature = (const SP::cSPCreatureBase*)FUN_00c032a0(attacker);
            SP::cSpatialObject* const source = attacker->AsSpatialObject();
            for (TribeMember** it = members.mpBegin, **end = members.mpEnd; it != end; ++it) {
                TribeMember* const member = *it;
                SP::cSpatialObject* const body = member->AsSpatial();
                bool notices = !body->GetIsPlayerOwned();
                if (!notices) {
                    if (creature) {
                        notices = member->CanSeeCreature(creature, 1.0f, 0.0f) || member->AsCitizen()->CanHear(creature, 1.0f, 0.0f);
                    } else {
                        const cSPVector3& from = source->GetPosition();
                        const cSPVector3& to = body->GetPosition();
                        const float dx = to.x - from.x;
                        const float dy = to.y - from.y;
                        const float dz = to.z - from.z;
                        float distance = sqrtf(dx * dx + dy * dy + dz * dz);
                        distance -= body->SpatialSlot29();
                        distance += source->SpatialSlot29();
                        distance = SseMaxZero(distance);
                        notices = ((CreatureBase*)member)->IsWithinSight((const Vector3Ops&)source->GetPosition(), distance, 1.0f);
                    }
                }
                if (notices)
                    member->mpBehaviorTreeData->mStimuli.Add(0, 0x20000, 5.0f, stimulus);
            }
        }
    } else if (wasStanding) {
        if (attackerId != -1)
            SP::RelationshipManager()->RecordEvent((unsigned int)tribe->vf4c(), attackerId, (SP::eRelationshipEvents)0x530cf05, 1.0f);
        ((SP::cSPTimer*)&timer2)->Restart();

        const TribeMemberList& members = *(const TribeMemberList*)mpOwner->vf90();
        for (TribeMember** it = members.mpBegin, **end = members.mpEnd; it != end; ++it) {
            TribeMember* const member = *it;
            if (member->AsCitizen()->GetSpecializedTool() == mDc)
                member->mpBehaviorTreeData->mStimuli.Add(0, 0x800000, FLT_MAX, 0);
        }
    }
}

// @ 0x00c9d9c0
bool cTribeTool::GetIsPlayerOwned()
{
    uint32_t owner = (uint32_t)combatant.mDefObj;
    return ((uint32_t)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe()) == owner;
}

// @ 0x00c9d9f0
void cTribeTool::GetCastID(int p)
{
    ((VecThing*)this)->Set3((float*)p);
    if (combatant.mDefObj)
        combatant.mDefObj->FUN_00c987b0(combatant.mDefID);
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace SP { rw::math::fpu::Matrix33Template<float, 0> * Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0> *, rw::math::fpu::QuaternionTemplate<float, 0> const &); }

extern "C" char g_tribeToolVars_157c5d0[];   // 0x0157c5d0 cTribeTool variable table

extern "C" void __cdecl FUN_0116d858(...);
struct il2c_vc0_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int);
};
struct il2c_vc3_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc5_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc8_s00c9da20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_0157c5d0[];
// @ 0x00c9da20
bool cTribeTool::Write(Stream* s)
{
    int t1009, t1013;
    int v_l2584;
    int t1015;
    int t1034;
    unsigned char t1041;
    int t1045;
    int t1050;
    int t1052;
    int t1062;
    int t1067;
    int t1069;
    int t1079;
    int t1084;
    int t1086;
    int v_l2580[645];
    t1009 = (int)((il2c_vc0_s00c9da20*)s)->s8();
    t1013 = t1009;
    il2c_vc1_s00c9da20* __restrict rq1 = (il2c_vc1_s00c9da20*)t1009;
    v_l2584 = (int)((int)&FUN_0116d858);
    t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    do {
        if ((unsigned char)((int)((SP::cGameData_s00b1_81d0*)(int)this)->Write((IStreamB*)s)) != (unsigned char)0) {
            if ((unsigned char)((int)((SP::cSpatialObject*)((int)this + 52))->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
                if ((unsigned char)((int)((SP::cCombatant*)((int)this + 288))->SP::cCombatant::Write(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
                    t1034 = *(int*)((char*)this + 504);
                    if ((unsigned char)((int)((il2c_vc2_s00c9da20*)(int)s)->s11(t1034)) != (unsigned char)0) {
                        t1041 = 1;
                        break;
                    }
                }
            }
        }
        t1041 = 0;
    } while (0);
    t1045 = (int)((il2c_vc3_s00c9da20*)s)->s8();
    il2c_vc4_s00c9da20* __restrict rq2 = (il2c_vc4_s00c9da20*)t1045;
    v_l2584 = *(int*)((char*)this + 204);
    t1050 = t1045;
    t1052 = (int)rq2->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1052, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    t1062 = (int)((il2c_vc5_s00c9da20*)s)->s8();
    il2c_vc6_s00c9da20* __restrict rq3 = (il2c_vc6_s00c9da20*)t1062;
    v_l2584 = *(int*)((char*)this + 196);
    t1067 = t1062;
    t1069 = (int)rq3->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1069, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    t1079 = (int)((il2c_vc7_s00c9da20*)s)->s8();
    il2c_vc8_s00c9da20* __restrict rq4 = (il2c_vc8_s00c9da20*)t1079;
    v_l2584 = *(int*)((char*)this + 200);
    t1084 = t1079;
    t1086 = (int)rq4->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1086, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)this, (SP::cDataSerializerGeneric *)g_0157c5d0, 27790630);
    if (t1041 != 0) {
        if ((unsigned char)((int)((SP::cVarListSerializer*)((int)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)s)) != (unsigned char)0) {
            return true;
        }
    }
    return false;
}

// @ 0x00c9db70
// drops the owner reference, then reads it back from the stream
static inline bool ReadOwnerRef(DefObj** owner, Stream* s)
{
    if (*owner) {
        DefObj* t = *owner;
        *owner = 0;
        t->Release();
    }
    return s->vf28(0x4f396a66, owner, 0) != 0;
}

bool cTribeTool::Read(Stream* s)
{
    int tmp;
    EA::IO::IStream* io = s->vf20()->vf18();
    EA::IO::ReadInt32(io, &tmp, 1, 0);

    bool ok = gameData.Read(s) && spatial.Read(s) && ((SP::cCombatant*)&combatant)->Read(s->In()) && ReadOwnerRef(&combatant.mpOwner, s);

    io = s->vf20()->vf18();
    EA::IO::ReadInt32(io, &spatial.m98, 1, 0);
    io = s->vf20()->vf18();
    EA::IO::ReadInt32(io, &spatial.m90, 1, 0);
    io = s->vf20()->vf18();
    EA::IO::ReadInt32(io, &spatial.m94, 1, 0);

    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)g_tribeToolVars_157c5d0, 0x1a80d26);
    if (ok) {
        if (ser.Serialize(s->In()))
            return true;
    }
    return false;
}

struct il2c_S3_s00c9dd50 { int m[3]; };
struct il2c_vc0_s00c9dd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc1_s00c9dd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc2_s00c9dd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s00c9dd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc4_s00c9dd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc5_s00c9dd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual int s21(int, int);
};
extern "C" int __cdecl FUN_00b3d350(...);
// @ 0x00c9dd50
void cTribeTool::FUN_00c9dd50()
{
    int t1062, t1063;
    int t1007 = *(int*)((char*)FUN_00b3d350() + 36);
    if (t1007 != 0) {
        if (*(int*)((char*)this + 584) == 0) {
            int t1010 = (int)this + 52;
            if (((int)((il2c_vc0_s00c9dd50*)t1010)->s43()) != 0) {
                int t1021 = ((int)((il2c_vc1_s00c9dd50*)t1010)->s43()) + 144;
                if (*(int*)t1021 != 0) {
                    {
                        int v_l92[23];
                        ((Transform*)&v_l92[9])->Transform::Transform();
                        *(il2c_S3_s00c9dd50*)((int*)&v_l92[9] + 1) = *(il2c_S3_s00c9dd50*)((int)((il2c_vc2_s00c9dd50*)t1010)->s11());
                        *(unsigned short*)&v_l92[9] = (unsigned short)((unsigned short)((v_l92[9])) | 4);
                        *(unsigned short*)((char*)&v_l92[9] + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l92[9] + 2)) + 1);
                        il2c_vc3_s00c9dd50* __restrict rq1 = (il2c_vc3_s00c9dd50*)t1010;
                        int t1039 = t1010;
                        int t1048 = (int)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0> *)(((int)((int)&v_l92))), *(rw::math::fpu::QuaternionTemplate<float, 0> const*)((int)rq1->s12()));
                        memcpy((void*)((int)&v_l92[14]), (const void*)(t1048), 36);
                        *(unsigned short*)&v_l92[9] = (unsigned short)((unsigned short)((v_l92[9])) | 2);
                        *(unsigned short*)((char*)&v_l92[9] + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l92[9] + 2)) + 1);
                        int t1061 = ((int)((il2c_vc4_s00c9dd50*)t1010)->s43()) + 144;
                        t1062 = *(int*)t1061;
                        t1063 = (int)&v_l92[9];
                    }
                    *(int*)((char*)this + 584) = ((int)((il2c_vc5_s00c9dd50*)t1007)->s21(t1063, t1062));
                }
            }
        }
    }
}

// @ 0x00c9de50
namespace SP {
bool cTribeTool_s00c9_de50::LoadTribeToolData()
{
    if (!gTribeToolsLoaded) {
        IPropManager* pPropManager = AsSliceManager(PropertyManager());
        for (unsigned i = 0; i < 12; ++i)
            ToolData(i) = new("Simulator/cTribeToolData", 0, 0, 0, 0) cTribeToolData_s00c9_de50(ResourceKey(0, 0, 0), SP::cString());
        PropertyListPtr pList;
        {
            UIntVector ids;
            AsSliceManager(PropertyManager())->GetPropertyListIDs(0x04292f52, ids);
            uint32_t* it = ids.mpBegin;
            uint32_t* end = ids.mpEnd;
            if (it == end)
                return false;
            for (; it != end; ++it) {
                uint32_t id = *it;
                if (!pPropManager->GetPropertyList(id, 0x04292f52, pList.AsParam()))
                    return false;
                if (!pList.mpObject->HasProperty(kPropTypeIndex) || !pList.mpObject->HasProperty(kPropSubIndex))
                    continue;
                uint32_t typeIndex = *pList.mpObject->GetProperty(kPropTypeIndex)->GetValueUInt32();
                uint32_t subIndex = *pList.mpObject->GetProperty(kPropSubIndex)->GetValueUInt32();
                if (typeIndex - 1 <= 10) {
                    cTribeToolData_s00c9_de50* t = ToolData(typeIndex);
                    t->mListKey = pList.mpObject->mKey;
                    t->mTypeIndex = typeIndex;
                    t->mSubIndex = subIndex;
                    if (pList.mpObject->HasProperty(kPropKey))
                        t->mKey = *pList.mpObject->GetProperty(kPropKey)->GetKeyTPTR();
                    t->mKey.type = 0xb1b104;
                    t->mKey1 = t->mKey2 = t->mKey3 = t->mKey;
                    if (pList.mpObject->HasProperty(kPropKey1))
                        t->mKey1 = *pList.mpObject->GetProperty(kPropKey1)->GetKeyTPTR();
                    t->mKey1.type = 0xb1b104;
                    if (pList.mpObject->HasProperty(kPropKey2))
                        t->mKey2 = *pList.mpObject->GetProperty(kPropKey2)->GetKeyTPTR();
                    t->mKey2.type = 0xb1b104;
                    if (pList.mpObject->HasProperty(kPropKey3))
                        t->mKey3 = *pList.mpObject->GetProperty(kPropKey3)->GetKeyTPTR();
                    t->mKey3.type = 0xb1b104;
                    if (pList.mpObject->HasProperty(kPropFloat40))
                        t->mFloat40 = *((EA::Variant*)pList.mpObject->GetProperty(kPropFloat40))->GetFloat();
                    t->m20 = FUN_00ac8fa0(pList.mpObject, kPropField20, 0);
                    t->m28 = *pList.mpObject->GetProperty(kPropM28)->GetValueUInt32();
                    t->m2c = *pList.mpObject->GetProperty(kPropM2c)->GetValueUInt32();
                    t->m30 = *pList.mpObject->GetProperty(kPropM30)->GetValueUInt32();
                    t->m34 = *pList.mpObject->GetProperty(kPropM34)->GetValueUInt32();
                    t->m38 = *pList.mpObject->GetProperty(kPropM38)->GetValueInt32();
                    t->m3c = *pList.mpObject->GetProperty(kPropM3c)->GetValueInt32();
                    GetPropertyAsText(pList.mpObject, kPropText, &t->mText);
                    ResourceKey abilityKey = *pList.mpObject->GetProperty(kPropAbilityList)->GetValueKey();
                    PropertyListPtr pAbilityList;
                    if (pPropManager->GetPropertyList(abilityKey.instance, abilityKey.group, &pAbilityList.mpObject)) {
                        AbilityRef ability(new("Simulator/cCreatureAbility", 0, 0, 0, 0) cCreatureAbility_s00c9_de50());
                        ReadAbilityData((cCreatureAbility_s004d_92b0*)ability.mpObject, (PropertyList_s004d_92b0*)pAbilityList.mpObject);
                        t->mAbility = *(DefaultRefCountedPtr*)&ability;
                    }
                }
            }
        }
    }
    gTribeToolsLoaded = true;
    return true;
}
}  // namespace SP

// @ 0x00c9e530
void DestroyTribeToolData()
{
    if (!gTribeToolsLoaded)
        return;
    for (unsigned i = 0; i < 12; ++i) {
        cTribeToolData_s00c9_de50* pTool = ToolData(i);
        if (pTool) {
            pTool->mText.~cString();
            DefaultRefCounted* pAbility = pTool->mAbility.mpObject;
            if (pAbility) {
                int refs = pAbility->mnRefCount - 1;
                pAbility->mnRefCount = pAbility->mnRefCount - 1;
                if (refs == 0) {
                    pAbility->mnRefCount = 1;
                    delete pAbility;
                }
            }
            operator delete[](pTool);
        }
        ToolData(i) = 0;
    }
    gTribeToolsLoaded = false;
}

// @ 0x00c9e5a0
void cLoco::FormatName(SP::cString* out)
{
    // mLoco sits at +0x34 of the complete vehicle object.
    cVehicle_s00c9_de50* pOwner = (cVehicle_s00c9_de50*)((char*)this - 0x34);
    StrSprintf((BasicString8 *)out, kNameFormat, pOwner->Slot5c());
}

// globals this file uses, with the values the game starts with
cTribeToolData* gTribeTools[12];  // 0x01699a14
uint8_t g_01699a84[12];  // 0x01699a84
