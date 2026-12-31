// real functions defined elsewhere in src/game
double RandomRange(float);
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager* EffectsManager(); }
namespace SP { class cGameViewManager; }
namespace SP { ::SP::cGameViewManager* GameViewManager(); }
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }
namespace SP { class cGonzagoPhysics; }
namespace SP { ::SP::cGonzagoPhysics* GonzagoPhysics(); }
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }
namespace SP { void* CastingManager(); }
namespace SP { enum eGameMode; }
namespace SP { ::SP::eGameMode GetCurrentGameMode(); }
namespace ba5650 { void FUN_00ba5df0(int*, int*); }
float FUN_00bcea30(unsigned int, unsigned int, unsigned int, float);
namespace SP { unsigned int GetActiveStarID(); }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
// src/game/SPGonzago/SPBuildings.cpp -- migrated from slice(s) s00bce740, s00bd5ea0, s00bd2840, s00bd1820, s00bcf6f0, s00bcd2a0, s0132abc0, s00bce1e0, s00bcc010 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBuildings.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1485544[];
char gVehicleVarDescs[0x348];
char gVehicleVarDescsV1[0xb4];
extern "C" char g_156db6c[];
extern "C" char g_156dba8[];
extern "C" char g_156dbe4[];
extern "C" char gInteractableSpatialSerializerList[];  // 0x0157a1f8

#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "write_container.h"
#include "game/types.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cCity.h"
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cSPTimer.h"
#include "SP/cSpatialObject.h"
#include "SP/cTribeTool.h"
#include "SP/cVarListSerializer.h"
#include "SP/cVehicle.h"
#include "SP/cBuilding.h"
#include "SP/cCommunity.h"
#include <math.h>
#include "SP/cBuildingCityHall.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPCreatureCitizen.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "SP/cPlanetModel.h"
#include "cSPTransform.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cCelestialBody.h"
#include "SP/cEllipticalOrbit.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cInteractionTarget.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cTurret.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
#include "nSPSkinner/cPaintVarEvalList.h"
typedef nSPSkinner::cPaintVarEvalList::Modifier Modifier;
#include "eastl/deque.h"
using eastl::DequeBase;
#include "SP/EditorBaseHelpers.h"
#include "EA/Variant.h"
#include "SP/Accessor.h"
#include "SP/MathHelpers.h"
#include "SP/MathUtilities.h"
#include "SP/cInteractionAgent.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/cRelationshipManager.h"
#include "SP/GameMode.h"
#include "SP/GameNounManagerHelpers.h"
#include "Simulator/Serialization.h"
#include "SP/GonzagoSystems.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cMWModel.h"
#include "SP/cPropertyList.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "EA/ResourceMan/Manager.h"
#include <new>
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct BasicString;
namespace rw { namespace math { namespace fpu { template <typename T, int N> class Vector3Template; template <typename T, int N> class Matrix33Template; } } }
typedef rw::math::fpu::Vector3Template<float, 0> Vec3_t;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33_t;
namespace SP {
class cGameViewManager;
cGameViewManager* GameViewManager();
unsigned int GetPlayerEmpireID();
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct FieldVec;
struct Any;
struct IRef;
struct IStreamB;
struct RefObj3;
struct Strm;
struct cSPPlayerInventory;
namespace SP { class cIObjectDatabaseIStream; }
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
    void Set4(float*);  // 0x00c886d0
};
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPClassGetters.cpp
    cSPPlayerInventory* GetPlayerInventory();  // 0x00a1ad60
}; }
struct C_00ac0320 {  // defined in SPGonzago/_at_00ac0000.cpp
    void* F(unsigned int);  // 0x00ac0320
};
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cGameData_s00b1_8600 {  // defined in SPGonzago/SmallFunctions.cpp
    void Read(Strm*);  // 0x00b18600
};
struct cCity;
void __fastcall FUN_00bd8300(cCity*, void*, int);  // 0x00bd8300
extern "C" bool __fastcall FUN_00bd9d20(void*, void*);  // 0x00bd9d20
extern "C" void FUN_00be9b20(void*, void*, void*, int, float, int, int) throw(...);  // 0x00be9b20
struct S_00bd7f20 {  // defined in SPGonzago/SmallFunctions.cpp
    void m(int);  // 0x00bd7f20
};
struct Any_s00bd_81f0 {  // defined in SPGonzago/SmallFunctions.cpp
    Any* Bd81f0();  // 0x00bd81f0
};
struct C_00bfc380 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void* F(unsigned int);  // 0x00bfc380
};
struct PropHost_s00c4_1d00 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Get34b(unsigned int) const;  // 0x00c41d00
};
struct LocoPart_s00c4_21b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLocomotion(RefObj3*);  // 0x00c421b0
};
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    int FUN_00c70e00();  // 0x00c70e00
};
struct cSpatialObject_s00c8_84f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Cast_00c884f0(unsigned int) const;  // 0x00c884f0
};
struct CCivStrat_s00cf_7480 {  // defined in SPGonzago/SmallFunctions.cpp
    bool M7480();  // 0x00cf7480
};
struct cInteractionTarget {  // defined in SPGonzago/InteractionTarget.cpp
    void FUN_00ac0450();  // 0x00ac0450
    void FUN_00ac0520();  // 0x00ac0520
};
namespace SP {
struct cGameDataSerializable { virtual void v0() = 0; };
struct cGameDataRefCount { virtual void v1() = 0; };
struct cGameData_s00b1_81d0 : public cGameDataSerializable, public cGameDataRefCount {  // defined in SPGonzago/SPGameData.cpp
    unsigned char mPad[0x34 - 8];
    void SetOwner(IRef*);  // 0x00b18550
    bool Write(IStreamB*);  // 0x00b18590
    cGameData_s00b1_81d0();  // 0x00b18660
    void DtorBody();  // 0x00b184c0
}; }
namespace SP { class cCommunity_s00c0_0b00 { public: enum eAttackTrackingType { kAttackTracking0 }; void NotifyAttack(eAttackTrackingType, unsigned int); }; }  // SPCommunity.cpp
struct cPlanet_s00c8_30f0 { int GetTechLevel(); int FUN_00c70e00() { return GetTechLevel(); } };  // SPPlanet.cpp
struct cCity_s00bd_81d0 { int GetVehicleSpecialty(); };  // SmallFunctions.cpp
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    int CountEmptyBuildings();  // 0x00bd9bb0
    void NotifySectionObject();  // 0x00bd9e50
    void* GetCivilizationData();  // 0x00bd99e0
};
struct CStub {  // defined in SPGonzago/SPCity.cpp
    void FUN_00bdbf10();  // 0x00bdbf10
    void* GetChaseTarget();  // 0x00c9fee0
};
struct C_0104be20 { float Get(); };  // 0x0104be20
struct cCombatLinks {  // defined in SPGonzago/SPCity.cpp
    void BuildLinks();  // 0x00be0020
};
namespace SP {
struct cLocomotiveObject_s00c4_32e0 {  // defined in SPGonzago/SPLocomotiveObject.cpp
    void Shutdown();  // 0x00c43f90
}; }
struct SpatialObjS_s00b308f0 {  // defined in SPGonzago/SPSpatialObject.cpp
    virtual void vs() = 0;
    unsigned char mPad04[0x54 - 4];
    unsigned int m54;                     // +0x54
    unsigned char mPad58[0x70 - 0x58];
    bool b70, b71;                        // +0x70, +0x71
    unsigned char mPad72[0xd4 - 0x72];
    SpatialObjS_s00b308f0();  // 0x00c89630
    void SetLocalExtents(float*, float);  // 0x00c89160
    void ScaleToFit(float*, float*);  // 0x00c893f0
};
struct EditorObject {  // defined in SPBake/SPEditorBaker.cpp
    int GetField78();  // 0x00414e10
};
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12* first, T12* last);  // 0x0050f740
};
struct V_00473810 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00473810(unsigned n);  // 0x00473810
};
struct Record56Vector {  // defined in SPGonzago/SPSolarSystem.cpp
    void DoInsertValue(cSPTransform* position, const cSPTransform& value);  // 0x00423960
};
namespace SP {
struct TransformVec {  // defined in SPEditors/SPSwatchStrategies.cpp
    void ShrinkTransformVector();  // 0x005f5930
}; }
struct GameData_s00bf_cc80 {  // defined in SPGonzago/_at_00bf0000.cpp
    void Cleanup();  // 0x00bfd610
};
namespace Simulator {
struct cSpatialObject {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void sub_b2e0();  // 0x00c8b2e0
}; }
struct cSPSimulatorPlayerUFO_s00ff_d220 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void FUN_00ffd830(void*);  // 0x00ffd830
};
namespace SP {
struct cLocomotiveObject_s00c4_3c10 {  // defined in SPGonzago/SPLocomotiveObject.cpp
    bool Read(SP::cIObjectDatabaseIStream&);  // 0x00c43c10
}; }
void operator delete[](void*);  // 0x00f47380
struct Vector3;
Vector3* FUN_00bcebc0();  // 0x00bcebc0
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cSPTimer;
using SP::cGonzagoTimer;

// Retail stream interfaces used by the building serializers.
struct BuildingArchiveStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual EA::IO::IStream* GetStream(); // +0x18
};
struct BuildingArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual BuildingArchiveStreamHolder* GetStreamHolder(); // +0x20
};
extern "C" SP::cDataSerializerGeneric gBuildingCityHallSerializerList[]; // 0x0156dab8

extern SP::cDataSerializerGeneric gBuildingWrite2SerializerList[]; // 0x156db6c

extern SP::cDataSerializerGeneric gBuildingWrite3SerializerList[]; // 0x156dba8

extern SP::cDataSerializerGeneric gBuildingWrite4SerializerList[]; // 0x156dbe4

extern SP::cDataSerializerGeneric gSerializableNounSerializerList[]; // 0x156d770

extern SP::cDataSerializerGeneric gBuildingWrite5SerializerList[]; // 0x156dc20

extern SP::cDataSerializerGeneric gBuildingGatedSerializerList[]; // 0x0156deb4

// ---- items of slice s00bcc010 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VF(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
void  __cdecl FUN_00be2440(void* a, int b, int c);             // 0x00be2440
static __forceinline void* __cdecl GameViewManager() { return (void*)::SP::GameViewManager(); }
extern "C" void* __cdecl CivModeStrategy();                                  // 0x00cf74c0 SP::cCivModeStrategy::Get
struct CCivStrat { void M7480() { ((CCivStrat_s00cf_7480*)this)->M7480(); } };                 // 0x00cf7480
struct cVarListSerializer {
    uint32_t mData[0xa14 / 4];
    __forceinline void Construct(void* obj, int idA, int idB) { ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(obj, (SP::cDataSerializerGeneric*)idA, idB); }    // 0x00692f90 ret 0xc
    char __thiscall Serialize(void* s);                        // 0x00692900 ret 4
    __forceinline char Deserialize(void* s) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseIStream*)s); }   // 0x00693e10 ret 4
    int  __thiscall GetFields(void* s);                        // 0x00695960 ret 4
};
class cGameDataX_s00bfd0d0 { public: void IsDestroyed(bool); };  // SPGonzago/SPCombatant.cpp
class cGameData {
 public:
    void __thiscall Write(void* s);                            // 0x00b18590 ret 4
    void __thiscall Read(void* s);                             // 0x00b18600 ret 4
    void __thiscall WriteAsText(void* s);                      // 0x00b18420 ret 4
    void IsDestroyed(int a) { ((cGameDataX_s00bfd0d0*)this)->IsDestroyed((bool&)a); }  // 0x00bfd0d0
    void* __thiscall GetProperty(int iid);                     // 0x00b18460 ret 4
};
class cSpatialObject {
 public:
    char Write(void* s) { return ((SP::cSpatialObject*)this)->SP::cSpatialObject::Write(*(SP::cIObjectDatabaseOStream*)s); }  // 0x00c88a90
    char __thiscall Read(void* s);                             // 0x00c88b00 ret 4
    void SetLocalExtents(int a, float f) { ((SpatialObjS_s00b308f0*)this)->SetLocalExtents((float*)a, f); }   // 0x00c89160 ret 8
    char __thiscall bcc570();                                  // 0x00bcc570
    void __thiscall bcc5e0(int a, float f);                    // 0x00bcc5e0
    char __thiscall bccdc0();                                  // 0x00bccdc0
    void __thiscall bcc6e0(char v);                            // 0x00bcc6e0
    float __thiscall bcc640();                                 // 0x00bcc640
};
class cLocomotiveObject {
 public:
    char __thiscall Write(void* s);                            // 0x00c448a0 ret 4
};
class cCombatant {
 public:
    virtual void vc() = 0;
    unsigned char mPad04[0x2c - 4];
    float mField2c;                                            // +0x2c
    unsigned char mPad30[0x38 - 0x30];
    float mHealth38;                                           // +0x38
    unsigned char mPad3c[0xc8 - 0x3c];
    cCombatant();                                              // 0x00bfd4e0
    ~cCombatant();                                             // 0x00bfcd00
    char Write(void* s) { return ((SP::cCombatant*)this)->SP::cCombatant::Write(*(SP::cIObjectDatabaseOStream*)s); }  // 0x00bfc4a0
    char Read(void* s) { return ((SP::cCombatant*)this)->Read(*(SP::cIObjectDatabaseIStream*)s); }  // 0x00bfc540
    char IsSomething() { return (char)((SP::cCombatant*)this)->IsStunned(); }  // 0x00bfc600
    void __thiscall Do(void* p);                               // 0x00bd7f20 ret 4
};
class cCity_s00bc_c010 {
 public:
    void* __thiscall GetCivilization();                        // 0x00bd9bf0 ret
};
class cGameNounManager_s00bc_c010 {
 public:
    int*  __thiscall GetGameDataVector(void* a, void* b, void* c, void* d, int e); // 0x00b21340 ret 0x14
    void  __thiscall RemoveNoun(void* noun);                   // 0x00b225d0 ret 4
    void* __thiscall GetPlayerCivilization();                  // 0x00b25fb0 ret
    void* __thiscall Unk25f40(void* p);                        // 0x00b25f40 ret 4
};
class PropHost {
 public:
    void* __thiscall Get108(int iid);                          // 0x00ac0320 ret 4
    void* __thiscall Get51C(int iid);                          // 0x00abf740 ret 4
    void* __thiscall GetBase(int iid);                         // 0x00b18460 ret 4
    void* __thiscall Get120(int iid);                          // 0x00bfc380 ret 4
    void* __thiscall Get34a(int iid);                          // 0x00c884f0 ret 4
    void* __thiscall Get1E8(int iid);                          // 0x00c751c0 ret 4
    void* __thiscall Get34b(int iid);                          // 0x00c41d00 ret 4
};
class cSerializableNoun {
 public:
    char __thiscall WriteBase(void* s);                        // 0x00bcc350
    char __thiscall ReadBase(void* s);                         // 0x00bcc400
    void __thiscall WriteAsText(void* s);                      // 0x00bcd030
};
class cTribeTool : public cSerializableNoun {
 public:
    void __thiscall bcc010();
    void __thiscall bcc230(int elapsed);
    void __thiscall bcc760(int v);
    void __thiscall bcc7e0(int delta);
    int  __thiscall bcc800();
    int  __thiscall bcc820();
    void __thiscall bcc860(int unused);
    void* __thiscall bcc500(int iid);
    void __thiscall ResetTool();                               // 0x00bcbc80 ret
};
class cVehicle : public cSerializableNoun {
 public:
    void __thiscall Read1(void* s);                            // 0x00bcc920
    void __thiscall Write2(void* s);                           // 0x00bcc9f0
    void __thiscall Read2(void* s);                            // 0x00bcca60
    void __thiscall Write3(void* s);                           // 0x00bccb30
    void __thiscall Read3(void* s);                            // 0x00bccba0
    bool __thiscall Write4(void* s);                           // 0x00bccc70
    bool __thiscall Read4(void* s);                            // 0x00bccd10
    void* __thiscall GetProp(int iid);                         // 0x00bcce20
    void* __thiscall bccf20();
    bool __thiscall Write5(void* s);                           // 0x00bccf80
    void __thiscall bcd130(int delta);                         // 0x00bcd130
    int  __thiscall bcd250();
};
class cToolExtra {
 public:
    uint8_t pad00[0x104];
    float   mPlacement[3];                                      // +0x104, handed to slot 0x94 of the object this part belongs to
    void bcc650(int param);
    struct cSpatial_s00bcece0* GetSpatial() { return (cSpatial_s00bcece0*)((char*)this - 0xec); }
};
// ---- items of slice s00bcc010 end

// ---- items of slice s00bce1e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_f169c1b0 = 0.0f;   // 0x0169c1b0
float g_f169c1b4 = 0.0f;   // 0x0169c1b4
float gDefaultFloatValue;   // 0x015d9c6c
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int   u32;
#define VS(o, off)   (*(void**)(*(char**)(o) + (off)))
#define VC0(R, o, off)  ((R (__thiscall*)(void*))VS(o, off))((void*)(o))
#define VC1(R, o, off, T1, a1) \
    ((R (__thiscall*)(void*, T1))VS(o, off))((void*)(o), (a1))
#define VC2(R, o, off, T1, a1, T2, a2) \
    ((R (__thiscall*)(void*, T1, T2))VS(o, off))((void*)(o), (a1), (a2))
#define VC3(R, o, off, T1, a1, T2, a2, T3, a3) \
    ((R (__thiscall*)(void*, T1, T2, T3))VS(o, off))((void*)(o), (a1), (a2), (a3))
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Vec3u   { u32 x, y, z; };
struct cGameNounManager {
    void* mVtbl;                  // +0
    void RemoveNoun(void* noun);  // 0x00b225d0
    void* CreateNoun(u32 id) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)id); }  // 0x00b20c60
};
extern "C" bool GetPropertyAsVector3(void* list, u32 id, void* out);  // 0x006a1110
struct Sub34 {                       // +0x34
    void* mVtbl;                     // +0x00
    u8    d[0x64];
    void FUN_00c8b2e0() { ((Simulator::cSpatialObject*)this)->sub_b2e0(); }  // 0x00c8b2e0
    bool Read(void* stream);         // 0x00c88b00
    bool ReadBig(void* stream);      // 0x00c43c10
    void FUN_00c43f90(void);         // 0x00c43f90  (Shutdown)
    void FUN_00c421b0(void* p);      // 0x00c421b0
};
struct SubC4  { u8 d[0x3c]; };                              // +0xc4
struct Sub108 { u8 d[0x18]; void FUN_00ac0450() { ((cInteractionTarget*)this)->FUN_00ac0450(); } };  // +0x108
class CSlot38_s00bf_c470 { public: void DoC470(bool); };  // SPGonzago/SmallFunctions.cpp
struct Sub120 {                                             // +0x120
    u8 d[0xcc];
    void FUN_00bfc720() { ((SP::cCombatant*)this)->ReleaseSlots(); }  // 0x00bfc720
    void DoC470(u8 b) { ((CSlot38_s00bf_c470*)this)->DoC470((bool&)b); }  // 0x00bfc470
};
struct Sub504 { u8 d[0x18]; void FUN_00ac0450() { ((cInteractionTarget*)this)->FUN_00ac0450(); } };  // +0x504
struct Sub51C { u8 d[0x6c]; void FUN_00abf710() { ((SP::cInteractionAgent*)this)->SP::cInteractionAgent::Shutdown(); } };  // +0x51c
struct Sub588 {                                             // +0x588
    u8   d[0xf8];
    void FUN_00bfc720() { ((SP::cCombatant*)this)->ReleaseSlots(); }  // 0x00bfc720
};
namespace SP { class cSPToolManager; cSPToolManager* ToolManager(); void* GetActivePlanet(); }
struct cSPToolManager_s0105_0070 { bool UseToolStop(cSPToolManager_s0105_0070*); };  // 0x0104fa90
struct BasicString { BasicString* assign(char const*, char const*); };  // 0x00454cb0
extern "C" void* FUN_00ae3370(void*);  // 0x00ae3370
struct cToolData {
    bool IsInUse();         // 0x0104bd50
};
struct cToolManager_s00bc_e1e0 {
    void UseToolStop(cToolData* pTool) { ((cSPToolManager_s0105_0070*)this)->UseToolStop((cSPToolManager_s0105_0070*)pTool); }   // 0x0104fa90 (thiscall, ret 4)
};
static __forceinline cToolManager_s00bc_e1e0* FUN_00b3d390() { return (cToolManager_s00bc_e1e0*)SP::ToolManager(); }  // 0x00b3d390
float __cdecl FUN_00bcd480_(int empireID, float fallback, float value); // 0x00bcd480
struct cCity;
struct Sub508 {
    void* mVtbl;          // +0x000
    u8    d[0x614];       // +0x004 .. +0x618
    int   FUN_00vt10();   // vtable slot 0x10
};
struct RType660 {
    void*  mVtbl;         // +0x000
    u8     m04[0x504];    // +0x004 .. +0x508
    Sub508 m508;          // +0x508 .. +0xb20
    u32    mB20;          // +0xb20
};
struct cVt8Obj {
    void*    mVtbl;       // +0
    Vector3* FUN_00vt2c();    // vtable slot 0x2c
};
struct cCiv {
    void* mVtbl;
    void FUN_00bf02b0();      // 0x00bf02b0 (pops the 16 bytes pushed for GetCivilization)
};
struct cCity {
    void* mVtbl;
    cCiv* GetCivilization(int uVar5, Vector3 v);   // 0x00bd9bf0 (args are popped by FUN_00bf02b0, ret 0x10)
    void  FUN_00c00b00(int a, int b) { ((SP::cCommunity_s00c0_0b00*)this)->NotifyAttack((SP::cCommunity_s00c0_0b00::eAttackTrackingType)a, b); }  // 0x00c00b00
};
struct cBuilding {
    u8             m00[0x2c];
    void*          mpRef2c;      // +0x2c
    u8             m30[0x04];
    Sub34          m34;          // +0x34 .. +0x9c
    u8             m9c[0x28];    // +0x9c .. +0xc4
    SubC4          mC4;          // +0xc4 .. +0x100
    cCity*         mp100;        // +0x100  (cCity)
    u8             m104[0x04];
    Sub108         m108;         // +0x108 .. +0x120
    Sub120         m120;         // +0x120 .. +0x1ec
    void*          mp1ec;        // +0x1ec  (space inventory)
    void*          mp1f0;        // +0x1f0  (owner city)
    u8             m1f4[0x30];   // +0x1f4 .. +0x224
    u32            m224;         // +0x224
    u8             m228[0xe4];   // +0x228 .. +0x30c
    u8             m30c;         // +0x30c
    u8             m30d[0x1f7];  // +0x30d .. +0x504
    Sub504         m504;         // +0x504 .. +0x51c
    Sub51C         m51C;         // +0x51c .. +0x588
    Sub588         m588;         // +0x588 .. +0x680
    void*          mp680;        // +0x680
    u8             m684[0x04];
    void*          mp688;        // +0x688
    void*          mp68c;        // +0x68c
    cToolData*     mp690;        // +0x690
    cToolData*     mp694;        // +0x694
    cToolData*     mp698;        // +0x698
    cToolData*     mp69c;        // +0x69c
    void*          mp6a0;        // +0x6a0
    void*          mp6a4;        // +0x6a4

    float GetCost();                       // 0x00bce9a0
    int   FUN_00bce5d0();                  // 0x00bce5d0
    void  FUN_00bce970();                  // 0x00bce970
    void  FUN_00bce9b0();                  // 0x00bce9b0
    void  SetOwnerCity1(void* param_2);    // 0x00bce8e0
    void  FUN_00bcea10(u32 param_2);       // 0x00bcea10
    void  FUN_00bce660(void* param_2);     // 0x00bce660
    void  FUN_00bce1e0();                  // 0x00bce1e0
    void  SetGameDataOwner2(void* p) { ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)p); }      // 0x00b18550
    __forceinline void  FUN_00bcd4e0(u32 param_2);       // 0x00bcd4e0
};
struct cSpatialObject_s00bc_e1e0 {
    void* mVtbl;        // +0x00
    u8    m04[0x98];    // +0x04 .. +0x9c
    void* mp9c;         // +0x9c
    u8    mA0[0x580];   // +0xa0 .. +0x620
    Vec3u m620;         // +0x620
    bool LoadModel(u32 id);        // 0x00c8a550
    bool FUN_00bce5f0(u32 param_2);  // 0x00bce5f0 (cSpatialObject::FUN_00bce5f0)
};
struct RType { u8 m00; u8 m01; };
struct F3F950Target {
    RType* FUN_00f3f950(void* arg);   // 0x00f3f950
};
struct GlobalsTable {
    u8              m00[0x74];
    F3F950Target*   mp74;             // +0x74
    void*           mp78;             // +0x78
};
extern "C" GlobalsTable* gpGlobalUI;   // 0x016c7aa4
struct cCommunity {
    u8    m00[0x66c];
    void* mp66c;                     // +0x66c
    void  func54h(void* param_2) { ((VecThing*)this)->Set3((float*)param_2); }  // 0x00c88670
    void  FUN_00bce8b0(u32 param_2);
    void func5Ch(float);  // 0x00c884a0
};
struct cVariant {
    void* mPtr;         // +0x000
    u8    m04[0x0c];    // +0x004 .. +0x010
    u8    mFlags;       // +0x010
    u8    m11;          // +0x011
    u16   mType;        // +0x012
};
extern "C" Vector3 g_v756d754;   // 0x0156d754
extern "C" Vector3 g_v756d760;   // 0x0156d760
// ---- items of slice s00bce1e0 end

// ---- items of slice s0132abc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0132_abc0; 
}
namespace eastl { class allocator; template <typename T, typename Allocator> class basic_string; }
typedef eastl::string8_s0132_abc0 string8_s0132_abc0;
typedef bool (*ReadFunction_t)(void*, void*);
typedef bool (*WriteFunction_t)(void*, void*);
typedef void (*ReadTextFunction_t)(const string8_s0132_abc0&, void*);
typedef void (*WriteTextFunction_t)(char*, void*);
typedef bool (*ValidateFunction_t)();
typedef bool (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(void*);
typedef void (*SetDefaultFunction_t)(void*);
struct Attribute
{
    // Offset is written last, after every callback slot -- matches the binary.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized by the constructor
    /* 10h */ int field_10;   // not initialized by the constructor
    /* 14h */ int field_14;   // not initialized by the constructor
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
void NoOp(void);
// the serializer callbacks of the two attribute tables below
typedef eastl::basic_string<char, eastl::allocator> AttrText_t;
void ParseLong(AttrText_t&, void*);
void ParseULong(AttrText_t&, void*);
void ParseColorRGB(AttrText_t&, void*);
void FormatUInt32(AttrText_t&, void*);
void FormatBool8(AttrText_t&, void*);
void FormatColorRGB(AttrText_t&, void*);
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
bool ReadInt32(ISerializerReadStream*, void*);
bool ReadTimer(ISerializerReadStream*, void*);
bool Read_00ae9e00_s01357f40(ISerializerReadStream*, void*);
bool Read_00bceb00_s01357f40(ISerializerReadStream*, void*);
bool ReadObjectPtr_02e71a5a(ISerializerReadStream*, void*);
bool ReadObjectPtr_013f94d4(ISerializerReadStream*, void*);
bool WriteKey(ISerializerWriteStream*, void*);
bool WriteTimer(ISerializerWriteStream*, void*);
bool WriteObjectId_direct(ISerializerWriteStream*, void*);
bool WriteObjectId_lookup(ISerializerWriteStream*, void*);
bool ToXmlBool(void*, const char*, int);
bool ToXmlInt32(void*, const char*, int);
bool ToXmlObjectPtr(void*, const char*, int);
bool ToXmlResourceKey(void*, const char*, int);
bool Valid_00b6f550(unsigned int, struct IRefLite**);
}
bool WriteUint32Value(struct ISerializer*, const unsigned int*);
void ReadStarRecordDeque(struct SaveReaderView_s00bd16d0*, struct StarDeque&);
extern "C" bool FUN_00ac8750(void*, void*);
extern "C" bool FUN_00ac8780(void*, void*);
extern "C" bool FUN_00bca960(void*, void*);
extern "C" bool ReadKey_00ae3430(void*, void*);
extern "C" bool FUN_00ae3310_00ae3310(void*, void*);
extern "C" bool WriteSingleItem(void*, void*);
template<typename T> bool Valid();                                   // 0x00b1fbf0
struct TBld0{}; struct TBld5{}; struct TBld11{}; struct TBld12{};
struct AttrSlot { uint32_t d[15]; };
#define ADD_ATTR(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&TABLE[IDX] = a; }
extern AttrSlot sBuildingsAttributes[13];
struct TW0{}; struct TW1{}; struct TW2{}; struct TW3{}; struct TW4{};
struct TW5{}; struct TW6{}; struct TW7{}; struct TW8{}; struct TW9{};
extern AttrSlot sBuildingWeaponsAttributes[10];
// ---- items of slice s0132abc0 end

// ---- items of slice s00bcd2a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*  gCombatantSerializerList;                // 0x1570858  set-class payload
struct LocoOffset { float x, y, z; };
LocoOffset gDefaultOffset;  // 0x0168b66c default offset triplet
extern float  DAT_0169c0fc, DAT_0169c100;  // wrapper constants (a)
extern float  DAT_0169c07c, DAT_0169c080;  // wrapper constants (b)
extern float  DAT_0169c0a8, DAT_0169c0ac;  // wrapper constants (c)
float gModelDirectionScale = 8.0f;   // 0x0156def0 model direction scale
extern void*  PTR_FUN_01466c14;
extern void*  vtbl_Simulator_cTurret;      // 0x1466e90
extern void*  PTR_FUN_01466e7c;            // 0x1466e7c
extern void*  PTR_FUN_01466d80;            // 0x1466d80
extern void*  PTR_FUN_01466d74;            // 0x1466d74
extern void*  PTR_FUN_01466d58;            // 0x1466d58
extern void*  PTR_FUN_01466cf0;            // 0x1466cf0
extern void*  PTR_FUN_01466c88;            // 0x1466c88
extern void*  PTR_FUN_01466c60;            // 0x1466c60
struct Vec3 { float x, y, z, w; };
struct Vec3f { float x, y, z; };                 // 12-byte position/offset vector
struct WaterBody {                               // 0x14-stride element of the water-body list
    u32   mField_00;
    u32   mField_04;
    u32   mField_08;
    float mRadius_0c;
    u32   mField_10;
};
static void* vc(void* obj, int off) { return ((void**)*(void**)obj)[off / 4]; }
struct cCommunityBase { void func5Ch(float v); };
void*  __cdecl FUN_00695b40(void* a, void* b, void* c);          // 0x695b40 set-class helper
static __forceinline void* FUN_01021260() { return SP::GetActivePlanet(); }  // 0x01021260
void*  __cdecl FUN_01021370();                                   // 0x1021370 cSPLivingUniverse::GetPlayerHomePlanet
extern "C" SP::cSPSpaceEconomyTuning* __cdecl GetSpaceEconomyTuning();                                   // 0x102f810 economy tuning singleton
struct SpatialModel { void SetModelKey3(unsigned int*); };         // 0xc88810 Simulator::cSpatialObject::SetModelKey
void*  __cdecl FUN_00bfc720(void* a);                            // 0xbfc720
void*  __cdecl FUN_00c8b2e0(void* a);                            // 0xc8b2e0 Simulator::cSpatialObject
void*  __cdecl FUN_00bd9bf0(void* a);                            // 0xbd9bf0 SP::cCity::GetCivilization

static __forceinline void* FUN_00b3d350(void* a) { return ((void* (__cdecl*)(void*))::SP::PlanetModel)(a); }  // 0xb3d350 SP::PlanetModel
struct SVector3;
struct cPlanetModel_s00b8_bb70 { bool FindClosestWater(SVector3 const*, float, SVector3*); };  // 0x00b8bb70
void*  __fastcall FUN_0108db30(void* self, int);                 // 0x108db30 water-body list
void*  __cdecl FUN_00c00b00(void* a, void* b, void* c);          // 0xc00b00
void*  __cdecl FUN_00bf02b0(void* a, void* b);                   // 0xbf02b0 city_flags_update
void*  __fastcall FUN_00c6f660(void* self, void*);                 // 0xc6f660
struct BigObj { BigObj* ctor(); };                                 // 0xc43860
struct VarListSerializer { u8 mData_000[0xa14]; int GetFields(FieldVec&); };
struct cGameData_s00bc_d2a0 {
    u8   pad_000[0x34];
    u8   pad_034[0xd4];        // 0x34..0x108  embedded cSpatialObject
    void* mpVftbl_108;         // 0x108
    u8   pad_10c[0x14];        // 0x10c..0x120
    void* mpField_120;         // 0x120
    u8   pad_124[0xc8];        // 0x124..0x1ec
    void* mpField_1ec;         // 0x1ec  sub-container
    void* mpOwner_1f0;         // 0x1f0  owned object (city)
    u8   pad_1f4[0x8];         // 0x1f4..0x1fc
    u8   mbField_1fc;          // 0x1fc

    bool Write(void* pArchive);            // 0x00bcd2a0
    bool Read(void* pArchive);             // 0x00bcd340
};
struct cCommunityT {
    u8    pad_000[0x64];
    float mField_64;           // 0x64  compared against the incoming float
    u8    pad_068[0x2a4];      // 0x68..0x30c
    u8    mbField_30c;         // 0x30c  set to 1 after func5Ch

    void SetFloat(float v);    // 0x00bcd3f0
};
struct cOwnerT {
    u8    pad_000[0x34];       // 0x00..0x34 cGameData
    u8    pad_034[0x9c];       // 0x34..0xd0
    void* mpCity_0d0;          // 0xd0
    u8    pad_0d4[0x34];       // 0xd4..0x108
    void* mpVftbl_108;         // 0x108
    u8    pad_10c[0x14];       // 0x10c..0x120
    void* mpField_120;         // 0x120
    u8    pad_124[0xc8];       // 0x124..0x1ec
    void* mpField_1ec;         // 0x1ec
    void* mpOwner_1f0;         // 0x1f0  owned object (city)
    u8    pad_1f4[0x8];        // 0x1f4..0x1fc
    u8    mbField_1fc;         // 0x1fc
    u8    pad_1fd[0x27];       // 0x1fd..0x224
    u8    mModelKey_224[0xc];  // 0x224..0x230 model key (12 bytes)
    u8    mbFlag_230;          // 0x230

    void  SetOwnerCity2(void* pCity);    // 0x00bcd5b0
    void  RemoveOwner();                 // 0x00bcd5f0
    __declspec(noinline) void  RemoveOwnerFull();             // 0x00bcddc0
    __declspec(noinline) void  SetFlag(char on);              // 0x00bcd550
    __declspec(noinline) void  SetModelKey2(void* pKey);      // 0x00bcd4e0
    void* GetOwnerCivilization();        // 0x00bcd630
    void  UpdateCityFlags(void* pObj);   // 0x00bcd890
    bool  func7Ch(void* pPlanet);                                // 0x00bcda00
    __declspec(noinline) void  RefreshModelKeys();            // 0x00bcda90
    __declspec(noinline) void  PossiblyEjectCitizensFromBuilding(bool killed, int damageType); // 0x00bcd690
};
__forceinline void cBuilding::FUN_00bcd4e0(u32 param_2) { ((cOwnerT*)this)->SetModelKey2((void*)param_2); }

struct cTurret {
    u8 mBase_000[0x7a0];
    cTurret();                 // 0x00bcded0
    ~cTurret();                // 0x00bce0a0
};
// ---- items of slice s00bcd2a0 end

// ---- items of slice s00bcf6f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned long long uint64;
struct Matrix3 { float m[9]; };
struct BBox { RwVector3 lo, hi; };
struct XformMsg {                        // 0x38 bytes; ctor 0x00434040
    uint16_t flags;                      // |4 position, |2 matrix
    int16_t count;
    RwVector3 pos;
    float scale;
    Matrix3 rot;
    XformMsg();
    void SetPos(const RwVector3& v) { pos = v; flags |= 4; ++count; }
    void SetRot(const Matrix3& m) { rot = m; flags |= 2; ++count; }
    void SetScale(float s)        { scale = s; ++count; }
};
struct IEffect {                         // EA::Swarm::cIVisualEffect (slots used here)
    virtual void v00();
    virtual void Release();              // 0x04
    virtual void Start(int flag);        // 0x08
    virtual void Stop(int flag);         // 0x0c
    virtual bool IsPlaying();            // 0x10
    virtual void v14();
    virtual void SetTransform(XformMsg* xf);   // 0x18
};
struct EffectRef {                       // EA::AutoRefCount<cIVisualEffect>
    IEffect* p;
    IEffect** AsPPTypeParam();   // 0x00a16f40
    ~EffectRef() { if (p) p->Release(); }
};
struct EffectsMgr {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
    virtual bool CreateEffect(uint id, int unused, IEffect** out);   // 0x2c
};

struct Timer {                           // SP::cSPTimer
    char d[0x20];
    void Restart() { ((SP::cSPTimer*)this)->Restart(); }  // 0x00bc3130
    bool IsRunning() { return ((SP::cSPTimer*)this)->IsRunning(); }  // 0x00feba90
    uint64 GetElapsedTime() { return ((SP::cSPTimer*)this)->GetElapsedTime(); }  // 0x00bc3190
};
struct Civ { char pad[0x4b8]; int mCounter; };
struct City {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
    virtual unsigned GetPoliticalID();   // 0x4c
    char pad[0x230 - 4];
    Timer mTimer230;                     // +0x230
    char pad2[0x748 - 0x250];
    float mField748;
    int   mField74c;
    Civ* GetCivilization() { return (Civ*)((SP::cCity*)this)->GetCivilization(); }  // 0x00bd9bf0
    void F00bd8300(int amount) { ((void (__thiscall*)(void*, int))::FUN_00bd8300)(this, amount); }          // 0x00bd8300 (ret 4)
    void F00bdbf10() { ((CStub*)this)->FUN_00bdbf10(); }   // 0x00bdbf10
    bool F00bd9d20() { return ((bool (__thiscall*)(void*))FUN_00bd9d20)(this); }   // 0x00bd9d20
    int  F00bd81f0() { return (int)((Any_s00bd_81f0*)this)->Bd81f0(); }   // 0x00bd81f0
    int  F00bd9bb0() { return ((cCity_s00bd_91e0*)this)->CountEmptyBuildings(); }   // 0x00bd9bb0
    void F00c00b00(int a, int b) { ((SP::cCommunity_s00c0_0b00*)this)->NotifyAttack((SP::cCommunity_s00c0_0b00::eAttackTrackingType)a, b); }  // 0x00c00b00
    void F00be2bb0(float damage, int empire);   // 0x00be2bb0 (ret 8)
};
struct Planet { int F00c70e00() { return ((::cPlanet_s00c8_30f0*)this)->GetTechLevel(); } };   // 0x00c70e00
struct PlanetRec;
struct ShipInfo { char pad[0x714]; int mKind; };
struct Combatant {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
virtual void s58();
    virtual void* Cast(uint typeId);     // 0x5c
};
struct Inventory { char pad[0x508]; };
struct UFOSim {
    Inventory* GetPlayerInventory() { return (Inventory*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }     // 0x00a1ad60
    void F00ffd830(City* city) { ((::cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffd830(city); }          // 0x00ffd830 (ret 4)
};
struct Tuning {
    float F0102a4f0();   // 0x0102a4f0
    float F0102a540();   // 0x0102a540
    float GetCityCaptureFactor();        // 0x01029be0
};
struct RelMgr { float RecordFoughtEnemyEvent(uint pid, uint att, uint ev, float w) { return ((SP::cRelationshipManager*)this)->RecordFoughtEnemyEvent(pid, att, (SP::eRelationshipEvents)ev, w); } };   // 0x00d06270, ret 0x10
namespace SP {
}
extern "C" void* GetSpaceCombatTuning() throw(...);
namespace SP {
__forceinline Tuning* GetSpaceCombatTuning() { return (Tuning*)::GetSpaceCombatTuning(); }                        // 0x01029940
}
namespace SP {
UFOSim* __cdecl GetUFOSimulator();                             // 0x00ffbe50
}
namespace SP {
SP::cGameNounManager* __cdecl NounManager();                                // 0x00b3d300
}
namespace SP {
RwVector3 __cdecl normalized_safe(const RwVector3& v);             // 0x00449c20
}
namespace SP {
const Matrix3* __cdecl Matrix3FromFacingAndUp(Matrix3* out, const RwVector3* facing, const RwVector3* up);   // 0x0069b440
}
static __forceinline ShipInfo* F00ae3370(Combatant* c) { return (ShipInfo*)FUN_00ae3370(c); }   // 0x00ae3370
extern "C" bool __cdecl FUN_01029a10(int empire, PlanetRec* rec);            // 0x01029a10
struct Flag44 { char pad[0x44]; bool mFlag; };

static __forceinline void F00be9b20(PlanetRec* rec, City* city, int a, uint ownerID, float damage, int attacker, bool b) { ((void (__cdecl*)(PlanetRec*, City*, int, uint, float, int, bool))FUN_00be9b20)(rec, city, a, ownerID, damage, attacker, b); }   // 0x00be9b20
struct Building {
    void PossiblyEjectCitizensFromBuilding(bool killed, int type) { ((cOwnerT*)this)->PossiblyEjectCitizensFromBuilding(killed, type); }   // 0x00bcd690 (ret 8)
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual bool IsDestroyed();                 // 0x2c
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual unsigned GetPoliticalID();            // 0x4c
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual City* GetOwnerCity();                  // 0x84
};
struct Spatial {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual const RwVector3& GetPosition();         // 0x2c
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual bool IsOnView();                       // 0x48
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual RwVector3 GetDirection();               // 0x5c
    virtual void s60();
    virtual void s64();
    virtual const BBox& GetLocalExtents();        // 0x68
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void SetModelKey(const void* key);     // 0x94
};
struct BldCombatant {
    // BldCombatant is a Combatant subobject (vptr at +0); only the offsets the function needs are modelled.
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
    virtual void TakeDamage(float damage, uint attackerID, int damageType, const RwVector3& pos, Combatant* src);   // 0x18
    char pad[0x238 - 8];
    SP::cSPTimer mAttackTimer;                  // +0x238
    __forceinline void TakeDamageBase(float damage, uint attackerID, int damageType, const RwVector3& pos, Combatant* src);   // 0x00bcece0 (ret 0x14)
    Building* GetBuilding() { return (Building*)((char*)this - 0x120); }
    Spatial* GetSpatial() { return (Spatial*)((char*)this - 0xec); }
    void SpawnTurretHitEffect();
};
// ---- items of slice s00bcf6f0 end

// ---- items of slice s00bd1820 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gPropDefault = 1000.0f;         // 0x013ec5b4 (used by other files)
extern wchar_t gEmptyString16[];   // 0x01667bac (static empty eastl wide string)
extern const wchar_t gBuildingName[] = L"UNINITIALIZED BUILDING NAME"; // 0x01467a64 L"UNINITIALIZED BUILDING NAME"
extern char cBuildingScenario_vtable0[];         // 0x01467c30
extern char cBuildingScenario_vtable1[];         // 0x01467c1c
extern char cBuildingScenario_vtable2[];         // 0x01467b58
extern char cBuildingScenario_vtable3[];         // 0x01467b38
extern char cBuildingScenario_vtable4[];         // 0x01467ad0
extern char cBuildingScenario_vtable5[];         // 0x01467aac
extern "C" void __fastcall dtor_cBuilding(void* p);          // 0x00bd0dd0
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct AABB { float minx, miny, minz, maxx, maxy, maxz; };
void  DestroyRange(void* pFirst, void* pLast);               // 0x00bd17e0

struct cSPMatrix3_s00bd_1820 {
    float m[9];
    void Assign(const float* pSrc);     // 0x0041cb40
};
struct cCoordArray {
    u32  mInline[6];     // +0x00 .. +0x17
    u32* mpCurrent;      // +0x18
    u32* mpUnused1c;     // +0x1c
    u32* mpCapacity;     // +0x20
    u32* mpUnused24;     // +0x24
    u32* mpUnused28;     // +0x28
    void DequeAlloc(u32 nCapacity);   // 0x004ab350
    void Grow(u32* pValue);     // 0x00502dd0
};
struct cCoordVec {
    u32* mpBegin;        // +0x00
    u32* mpEnd;          // +0x04
    u32* mpCap;          // +0x08
    void DestroyRange(u32* pFirst, u32* pLast);   // 0x00bd17e0 (thiscall)
};
// POD timer storage: the slice's cGonzagoTimer is a plain 0x20-byte object with no
// constructor, so the cBuilding constructor builds each timer by an explicit call.
// Using the header's class (which has a default ctor) would construct all four timers,
// including mTimerHit, which retail never touches here.
struct Timer_s00bd_1820 { u32 mData[8]; };
struct cSpatialObjectABI {
    void* mpVtbl;                                             // +0x00
    void SetLocalExtents(const AABB& bounds, float fScale) { ((SpatialObjS_s00b308f0*)this)->SetLocalExtents((float*)&bounds, fScale); }   // 0x00c89160
};
struct cInteractionABI { void* mpVtbl; };
struct cCombatABI      { void* mpVtbl; };
struct cPlaceABI       { void* mpVtbl; };
struct cBuilding_s00bd_1820 {
    void* mpVtbl0;           // +0x000  cBuilding vtable
    void* mpVtbl1;           // +0x004  cBuilding vtable (DefaultRefCounted half)
    char  mData08[0x34 - 0x08];      // +0x008 .. +0x033 (cGameData tail)
    union { void* mpVtblSpatial; cSpatialObjectABI mSpatial; };  // +0x034
    char  mData38[0x88 - 0x38];      // +0x038 .. +0x087
    u32   mField88;          // +0x088
    char  mData8c[0xa4 - 0x8c];      // +0x08c .. +0x0a3
    u8    mbFlagA4;          // +0x0a4
    u8    mbFlagA5;          // +0x0a5
    char  mDataA6[0xda - 0xa6];      // +0x0a6 .. +0x0d9
    u8    mbFlagDa;          // +0x0da
    char  mDataDb[0x108 - 0xdb];     // +0x0db .. +0x107
    union { void* mpVtblInteraction; cInteractionABI mInteraction; };  // +0x108
    char  mData10c[0x120 - 0x10c];   // +0x10c .. +0x11f
    union { void* mpVtblCombatant; cCombatABI mCombatant; };       // +0x120
    char  mData124[0x14c - 0x124];   // +0x124 .. +0x14b
    float mField14c;         // +0x14c
    char  mData150[0x158 - 0x150];   // +0x150 .. +0x157
    float mField158;         // +0x158
    char  mData15c[0x1e8 - 0x15c];   // +0x15c .. +0x1e7
    union { void* mpVtblPlaceable; cPlaceABI mPlace; };             // +0x1e8
    u32   mF1ec;             // +0x1ec
    u32   mF1f0;             // +0x1f0
    u8    mF1f4;             // +0x1f4
    char  mF1f5[3];          // +0x1f5 .. +0x1f7
    cCoordArray mCoords;     // +0x1f8
    u32   mF224;             // +0x224
    u32   mF228;             // +0x228
    u32   mF22c;             // +0x22c
    u8    mF230;             // +0x230
    char  mF231[0x238 - 0x231];      // +0x231 .. +0x237
    Timer_s00bd_1820 mTimer1;   // +0x238
    Timer_s00bd_1820 mTimer2;   // +0x258
    cWString mName;          // +0x278
    u8    mF288;             // +0x288
    u8    mF289;             // +0x289
    char  mF28a[2];          // +0x28a .. +0x28b
    u32   mF28c;             // +0x28c
    u32   mF290;             // +0x290
    u32   mF294;             // +0x294
    u32   mF298;             // +0x298
    u32   mF29c;             // +0x29c
    u32   mF2a0;             // +0x2a0
    u32   mF2a4;             // +0x2a4
    u32   mF2a8;             // +0x2a8
    char  mF2ac[8];          // +0x2ac .. +0x2b3 (untouched subobject)
    u32   mF2b4;             // +0x2b4
    u32   mF2b8;             // +0x2b8
    u32   mF2bc;             // +0x2bc
    char  mF2c0[8];          // +0x2c0 .. +0x2c7 (untouched subobject)
    u32   mF2c8;             // +0x2c8
    u32   mF2cc;             // +0x2cc
    u32   mF2d0;             // +0x2d0
    char  mF2d4[8];          // +0x2d4 .. +0x2db (untouched subobject)
    u32   mF2dc;             // +0x2dc
    u32   mF2e0;             // +0x2e0
    u32   mF2e4;             // +0x2e4
    char  mF2e8[8];          // +0x2e8 .. +0x2ef (untouched subobject)
    u8    mF2f0;             // +0x2f0
    char  mF2f1[3];          // +0x2f1 .. +0x2f3
    u32   mF2f4;             // +0x2f4
    u32   mF2f8;             // +0x2f8
    u32   mF2fc;             // +0x2fc
    char  mF300[8];          // +0x300 .. +0x307 (untouched subobject)
    u32   mF308;             // +0x308
    u32   mF30c;             // +0x30c
    u32   mF310;             // +0x310
    char  mF314[0x320 - 0x314];      // +0x314 .. +0x31f
    Timer_s00bd_1820 mTimer3;   // +0x320
    u8    mF340;             // +0x340 (CityHall: mbMoneyAddedThisTick)
    u8    mF341;             // +0x341 (CityHall: field_341)
    char  mF342[2];          // +0x342 .. +0x343
    cCoordVec mTailVec;      // +0x344 (Scenario coord vector / CityHall hit-sphere ptr)
    char  mF350[0x358 - 0x350];      // +0x350 .. +0x357
    Timer_s00bd_1820 mTimerHit; // +0x358 (CityHall)
    char  mF378[0x388 - 0x378];      // +0x378 .. +0x387
    u16   mF388;             // +0x388 (Scenario: mnFlags)
    u16   mF38a;             // +0x38a (Scenario: mnTransformCount)
    float mF38c;             // +0x38c (Scenario: mOffset.x)
    float mF390;             // +0x390 (Scenario: mOffset.y)
    float mF394;             // +0x394 (Scenario: mOffset.z)
    float mF398;             // +0x398 (Scenario: mfScale)
    cSPMatrix3_s00bd_1820 mMatrix;      // +0x39c (Scenario: mRotation)

    void PushCoord(u32 value);          // 0x00bd1ab0
};
// ---- items of slice s00bd1820 end

// ---- items of slice s00bd2840 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float g_f1486110;  // 0x01486110  5.0f
extern const float g_f13ec4b8;  // 0x013ec4b8  +1e-08f
extern const wchar_t kWUint32[] = L"uint32_t";    // 0x01401158  L"uint32_t"
struct C_00bebe40 { float Get(); };                                  // 0x00bebe40
extern "C" void* __cdecl Fn_00d3d420();                           // 0x00d3d420
extern "C" void* __cdecl FUN_00ae72d0();                           // 0x00ae72d0
extern "C" void* __cdecl FUN_00b1e500();                           // 0x00b1e500
                       // plain copies go through integer registers
struct PickSrc {
    uint16_t mFlags;
    uint16_t mModificationCount;
    RwVector3 mOffset;
    float mScale;
    Matrix3 mRotation;

    PickSrc() : mFlags(0), mModificationCount(0) {}
    PickSrc& operator=(const PickSrc& o);      // 0x00537dc0
    void Accumulate(PickSrc const &other);          // 0x0040ccb0
    void SetOffset(const RwVector3& v) { mOffset = v; mFlags |= 4; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void SetRotation(const Matrix3& r) { mRotation = r; mFlags |= 2; mModificationCount++; }
};
namespace SP {
 rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&);   // 0x0059c190 (cdecl)
}
template <class T> struct SpVector {                     // eastl::vector with sp_vector_allocator (0x14 bytes)
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void resize(int n);
};
template <> void SpVector<RwVector3>::resize(int n);       // 0x00473810
template <> void SpVector<PickSrc>::resize(int n);  // 0x0041e3b0
class cLocomotiveObject_s00bd_2840 {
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
    /* 2ch */ virtual const RwVector3& GetPosition();
    /* 30h */ virtual const Quaternion& GetOrientation();
    /* 34h */ virtual float GetScale();
};
struct cPlanetModel_s00bd_2840 {
    RwVector3* DirectionToSurfacePosition(RwVector3* out, RwVector3* dir);   // 0x00b815a0
};
struct cHelperObject { void Update() { ((cCombatLinks*)this)->BuildLinks(); } };  // 0x00be0020
class cPlacedModelBase {
public:
virtual void b00();
virtual void b04();
virtual void b08();
virtual void b0c();
virtual void b10();
virtual void b14();
virtual void b18();
virtual void b1c();
virtual void b20();
virtual void b24();
virtual void b28();
virtual void b2c();
    virtual void* GetWorld();                       // +0x30
virtual void b34();
virtual void b38();
virtual void b3c();
virtual void b40();
virtual void b44();
virtual void b48();
virtual void b4c();
virtual void b50();
virtual void b54();
virtual void b58();
virtual void b5c();
virtual void b60();
virtual void b64();
virtual void b68();
virtual void b6c();
virtual void b70();
virtual void b74();
virtual void b78();
virtual void b7c();
virtual void b80();
    virtual void* Slot84();                         // +0x84
};
class cPlacedModel : public cPlacedModelBase {
public:
    char _pad00[0x30];
    cLocomotiveObject_s00bd_2840 mLocomotive;           // +0x34
    char _pad38[0x1f0 - 0x38];
    cHelperObject* mpHelper;                 // +0x1f0
    char _pad1f4[0x2a0 - 0x1f4];
    SpVector<RwVector3> mLocalPoints;          // +0x2a0
    SpVector<RwVector3> mLocalNormals;         // +0x2b4
    SpVector<RwVector3> mWorldPoints;          // +0x2c8
    SpVector<RwVector3> mWorldNormals;         // +0x2dc
    uint8_t mWorldDirty;                     // +0x2f0
    char _pad2f1[3];
    SpVector<PickSrc> mLocalTransforms; // +0x2f4
    SpVector<PickSrc> mWorldTransforms; // +0x308

    void UpdateWorldGeometry();
};
static __forceinline RwVector3 Rotate(const Quaternion& q, const RwVector3& v)
{
    float yy = q.y * q.y;
    float xy = q.y * q.x;
    float zz = q.z * q.z;
    float zx = q.z * q.x;
    float zy = q.z * q.y;
    float zw = q.z * q.w;
    float xx = q.x * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    RwVector3 r;
    r.x = ((xy - zw) * v.y + (wy + zx) * v.z) * 2.0f + (1.0f - (zz + yy) * 2.0f) * v.x;
    r.y = ((zw + xy) * v.x + (zy - wx) * v.z) * 2.0f + (1.0f - (zz + xx) * 2.0f) * v.y;
    r.z = ((zx - wy) * v.x + (wx + zy) * v.y) * 2.0f + (1.0f - (yy + xx) * 2.0f) * v.z;
    return r;
}
struct Vec20B {
    uint8_t mData[0x20];
    Vec20B& operator=(const Vec20B& o);           // 0x00473500
};
struct Record {                                   // 0x0c64 bytes
    PickSrc mTransform;                      // +0x00
    float        mField38;                        // +0x38
    float        mField3c;                        // +0x3c
    uint32_t     mField40;                        // +0x40
    uint32_t     mField44;                        // +0x44
    uint32_t     mField48;                        // +0x48
    Vec20B       mVec4c;                          // +0x4c
    uint8_t      mRest[0x0c64 - 0x6c];
};
struct cSPTransformOps {
    void* mRaw;
    cSPTransformOps* Assign(const void* src);     // 0x00537dc0
};
class cCommunity_s00bd_2840 {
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
    virtual void* GetWorld();                     // +0x30  (owner world / geometry object)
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
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
    virtual void* Slot84();                       // +0x84

    RwVector3    mPosition;                         // +0x04
    Quaternion mOrientation;                      // +0x10
    char       _pad20[0x30c - 0x20];
    uint8_t    mDirty30c;                         // +0x30c
    char       _pad30d[3];
    void*      mpChild310;                        // +0x310
    RwVector3    mDir314;                           // +0x314
    char       _pad320[4];
    void*      mpField324;                        // +0x324

    void func54h(float* dir) { ((VecThing*)this)->Set3(dir); }  // 0x00c88670
    void func58h(void* arg) { ((VecThing*)this)->Set4((float*)arg); }  // 0x00c886d0

    void    CallFunc58(void* arg);                // 0x00bd3230
    void    CallFunc54(float* dir);               // 0x00bd3500
    uint8_t FindPeerA(cCommunity_s00bd_2840* other);         // 0x00bd3280
    uint8_t FindPeerB(cCommunity_s00bd_2840* other);         // 0x00bd3550
    void    SetDirection(float* dir);             // 0x00bd3380
    void    SetPosition(float* v);                // 0x00bd3640
    void    SetOrientation(float* v);             // 0x00bd36c0

    cPlacedModel* Owner() { return (cPlacedModel*)((char*)this - 0x34); }
};
class cObject {
public:
virtual void o00();
virtual void o04();
virtual void o08();
virtual void o0c();
virtual void o10();
virtual void o14();
virtual void o18();
virtual void o1c();
    virtual void* TypeId();                       // +0x20
virtual void o24();
virtual void o28();
virtual void o2c();
virtual void o30();
virtual void o34();
virtual void o38();
virtual void o3c();
virtual void o40();
virtual void o44();
virtual void o48();
    virtual int  Slot4c();                        // +0x4c
    virtual void o50();
    virtual void* Slot54();                       // +0x54

};
class cObjectHeader {
public:
virtual void h00();
virtual void h04();
virtual void h08();
virtual void h0c();
virtual void h10();
virtual void h14();
virtual void h18();
virtual void h1c();
virtual void h20();
virtual void h24();
virtual void h28();
virtual void h2c();
virtual void h30();
virtual void h34();
virtual void h38();
virtual void h3c();
virtual void h40();
virtual void h44();
virtual void h48();
virtual void h4c();
    virtual void h50();
    virtual void* Slot54();                       // +0x54
};
class cGameNounManager_s00bd_2840 {
public:
    void* GetGameDataVector(void* f0, void* f1, void* f2, void* f3, void* type);  // 0x00b21340 (ret 0x14)
};
struct PropBlock {
    int* mpFirst;               // +0x00
    int* mpLast;                // +0x04
    int* mpCur;                 // +0x08
    int* mpNextArray;           // +0x0c
    int* mpIter;                // +0x10
    int* mpChunkBase;           // +0x14
    int* mpEnd;                 // +0x18
};
class PropVisitor {
public:
    virtual void SetName(const wchar_t* name);   // +0x00
    virtual void SetValue(const wchar_t* name);  // +0x04
};
static __forceinline void RefreshTail(cCommunity_s00bd_2840* self)
{
    cPlacedModel* owner = (cPlacedModel*)((char*)self - 0x34);
    owner->UpdateWorldGeometry();
    cObject* obj = (cObject*)owner->GetWorld();
    if (obj != 0 && obj->TypeId() == (void*)0x018c43e8)
        ((::S_00bd7f20*)obj)->m((int)(owner));
}
// ---- items of slice s00bd2840 end

// ---- items of slice s00bd5ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char gTemplateSlotTable[];   // 0x0168caf0, stride 0x1c up to 0x0168cb44
extern char gTemplateSlotEnd[];     // 0x0168cb44
#pragma warning(disable: 4100)
typedef void* (__thiscall* Fn_p_v)(void*);
struct IV {  // pure vtable stub (48 slots covers every call site here)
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
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
};
#define VT(p, off)     (*(void**)((char*)(*(void**)(p)) + (off)))
extern "C" void* __cdecl ObjectTemplateDB_0067cb40();                         // 0x0067cb40
void* __cdecl SP_NounManager(int id);                        // 0x00b3d300
static __forceinline void* FUN_00b25f40(void* mgr, uint id) { return ((SP::cGameNounManager*)mgr)->GetCivilizationById(id); }  // 0x00b25f40
static __forceinline void __cdecl FUN_00ba5df0(void* a, void* b) { ::ba5650::FUN_00ba5df0((int*)a, (int*)b); }
bool  __cdecl FUN_00bf2c80(void* a, void* b);                // 0x00bf2c80
void* __cdecl FUN_00bf9700(void* a, void* b);                // 0x00bf9700
void  __cdecl FUN_00bf4a60(void* a, void* b, void* c);       // 0x00bf4a60
void* __cdecl FUN_00bf9770(void* a, void* b);                // 0x00bf9770
void  __cdecl FUN_00bf4b10(void* a, void* b, void* c);       // 0x00bf4b10
struct IRef {
  virtual int AddRef();
  virtual int Release();
};
struct GameDataVec { void* mpBegin; void* mpEnd; void* mpCapacity; };
struct cGameNounManager_s00bd_5ea0 {
  void RemoveNoun(void* noun);                               // 0x00b225d0
  void RemoveNounsOfType(int type);                          // 0x00b22650
  GameDataVec* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, uint tag);  // 0x00b21340
};

namespace SP {
namespace FunctionalMatch {
}} namespace mig_s004e12c0 { namespace fm_4e18e0 { struct Constraint2; }} namespace SP { namespace FunctionalMatch { using ::mig_s004e12c0::fm_4e18e0::Constraint2; 
}
}
struct ConstraintVec {
  SP::FunctionalMatch::Constraint2* mpBegin;   // +0x00
  SP::FunctionalMatch::Constraint2* mpEnd;     // +0x04
  SP::FunctionalMatch::Constraint2* mpCapacity;// +0x08
  uint mAllocator;                            // +0x0c
  ConstraintVec() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(0) {}
  void push_back(const SP::FunctionalMatch::Constraint2& v);   // 0x004e18e0
};
namespace SP {
class cGameData_s00bd_5ea0 : public IRef {
 public:
  char  pad04[8];
  void* mpNext;                  // +0x0c
  void* mpPrev;                  // +0x10
  bool  mIsDestroyed;            // +0x14
  char  pad15[3];
  uint  mID;                     // +0x18
  uint  mDefinitionID;           // +0x1c
  bool  mb20;                    // +0x20
  bool  mb21;                    // +0x21
  char  pad22[2];
  uint  m24;                     // +0x24
  void* mView;                   // +0x28
  IRef* mpGameDataOwner;         // +0x2c
  uint  mPoliticalID;            // +0x30

  cGameData_s00bd_5ea0();                                            // 0x00b18660
  int GetFieldValues(void* vec);                         // 0x00b18420
  uint GetPoliticalID() const;                            // 0x00804830
  uint GetNounID() const;                                 // vtable slot 0x20
  uint GetNounKey() const;                                // vtable slot 0x4c
  void WriteData(void* s) const;                          // 0x00b18590
  void ReadData(void* s);                                 // 0x00b18600
  void WriteTagged(void* s);                              // 0x00bd6230
  void DtorBody();                                        // 0x00b184c0
  void* AsInterfaceQuery(uint id);                        // 0x00b18460
};
}
namespace SP {
namespace FunctionalMatch {
}} namespace mig_s004e12c0 { namespace fm_4e18e0 { struct Constraint2 {   // 0x24 bytes
  Constraint2(uint property, uint op, uint value);   // 0x00558960
  uint mData[4];
  uint mSub[4];
  uint mFlags;
}; }} namespace SP { namespace FunctionalMatch { 
}
}
namespace SP {
class cSpatialObject_s00bd_5ea0 {
 public:
  virtual ~cSpatialObject_s00bd_5ea0();
  bool WriteSpatial(void* s) const;                 // 0x00c88a90
  bool ReadSpatial(void* s);                        // 0x00c88b00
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

  cSpatialObject_s00bd_5ea0();                                 // 0x00c89630
  void DtorBody();                                  // 0x00c8a420
  void* AsInterfaceQuery(uint id);                  // 0x00c884f0
  char pad80[0x6c];
  bool mbSpatialFlag;                               // +0x70 (retail)
  char pad71[0x63];                                 // -> retail size 0xd4
};
}
namespace SP {
class cInteractionTarget_s00bd_5ea0 {
 public:
  virtual ~cInteractionTarget_s00bd_5ea0();
  virtual void* AsInterface(uint id);
  virtual void RemoveInteraction(void* i);
  virtual void AddInteraction(void* i);
  virtual void Shutdown();
  virtual int Release();
  cInteractionTarget_s00bd_5ea0();                             // 0x00ac03d0
  void DtorBody();                                  // 0x00ac0520
  void* QueryInterfaceHere(uint id);                // 0x00ac0320
  char pad04[0x14];                                 // -> retail size 0x18
};
}
namespace SP {
class cCheatObject : public cGameData_s00bd_5ea0, public cSpatialObject_s00bd_5ea0, public cInteractionTarget_s00bd_5ea0 {
 public:
  cCheatObject();                                   // 0x00bd6a80
  ~cCheatObject();                                  // 0x00bd6c10
  void BindCheatHandlers();                         // 0x00bd6c60
  void DtorBases();                                 // 0x00bd6750
  void* QueryInterface(uint id);                    // 0x00bd6770
  void WriteBody(void* s) const;                    // 0x00bd67c0
  void ReadBody(void* s);                           // 0x00bd6810
  int GetFieldValuesAll(void* vec);                 // 0x00bd6b10
  IRef* mpDataObject;                               // +0x120
  bool  mFlag124;                                   // +0x124
  char  pad125[3];
};
}
using SP::cGameData_s00bd_5ea0;
using SP::cCheatObject;
using SP::FunctionalMatch::Constraint2;
// ---- items of slice s00bd5ea0 end

// ---- items of slice s00bce740 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef signed int     i32;
typedef float          f32;
extern "C" u8  g_1466ee4;    // 0x01466ee4  allocation tag
u8  gTurretVarDescs[0x2d0];   // 0x0156dc20  serializer descriptor
extern "C" u8  g_13ec458;    // 0x013ec458  base vtable stored by the ctor
extern "C" u8  g_1466c50;    // 0x01466c50  primary vtable of the new object
extern "C" u8  g_1475114;    // 0x01475114  second vtable of the new object
struct GameDataPart {
    void Read(void* stream);                                   // 0x00b18600
};
struct StreamSub {
    void* GetIO()
    {
        return (**(void* (__thiscall**)(void*))(*(void***)this + 6))(this);
    }
};
struct StreamObj {
    StreamSub* GetSub()
    {
        return (**(StreamSub* (__thiscall**)(void*))(*(void***)this + 8))(this);
    }
    u32 GetVersion()
    {
        return (**(u32 (__thiscall**)(void*))(*(void***)this + 15))(this);
    }
};
struct cVarListSerializer_s00bc_e740 {
    u32 mData[0xa14 / 4];
    __forceinline void Ctor(void* owner, void* desc, u32 tag) { ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(owner, (SP::cDataSerializerGeneric*)desc, tag); }   // 0x00692f90
    __forceinline bool Read(void* stream) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseIStream*)stream); }   // 0x00693e10
};
struct LocoPart {
    void* mVtbl;              // +0x00
    u8    pad[0x60];
    bool Read(void* stream);  // 0x00c43c10 (cLocomotiveObject::Read)
    void Slot94(void* p);     // vtable +0x94
    void SetLocomotion(void* loco); // 0x00c421b0
};
struct OldSpatialPart {
    void* mVtbl;
    u8    pad[0x60];
    bool Read(void* stream);  // 0x00c88b00 (cSpatialObject::Read)
};
struct CombatantPart {
    u8   pad[0x18];
    bool Read(void* stream);  // 0x00bfc540 (cCombatant::Read)
};
struct cTurret_s00bc_e740 {
    u8             m00[0x34];
    LocoPart       mLoco;                 // +0x34
    u8             pad98[0xc4 - 0x98];
    u8             mC4[0x224 - 0xc4];     // +0xc4 .. +0x223
    u32            m224;                  // +0x224
    u8             pad228[0x588 - 0x228];
    CombatantPart  mCombat;               // +0x588

    bool Read(void* stream);  // 0x00bce740 (cTurret::Read)
};
struct NewLoco {
    void* mVtbl;   // +0x00
    void* m04;     // +0x04
    void* m08;     // +0x08
    u32   m0c;     // +0x0c
    u32   m10;     // +0x10
    u32   m14;     // +0x14
    f32   x;       // +0x18
    f32   y;       // +0x1c
    f32   z;       // +0x20
};
// ---- items of slice s00bce740 end

// @ 0x00bcc350
char __thiscall cSerializableNoun::WriteBase(void* s)
{
    BuildingArchiveStreamHolder* __restrict holder = static_cast<BuildingArchive*>(s)->GetStreamHolder();
    uint32_t ver = 0xe9cb8ba;
    EA::IO::IStream* w = holder->GetStream();
    EA::IO::WriteUint32(w, &ver, 1, 0);
    ((SP::cGameData_s00b1_81d0*)this)->Write((IStreamB*)s);
    bool ok = ((cSpatialObject*)((char*)this + 0x34))->Write(s) != 0 &&
              ((cCombatant*)((char*)this + 0x120))->Write(s) != 0;
    SP::cVarListSerializer vl(this, gSerializableNounSerializerList, SP::cVarListSerializer::kSignature);
    if (ok && vl.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(s)) != 0)
        return 1;
    return 0;
}

struct SpatialSetter_bcc400 {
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void SetValue(void* v);                                  // +0x94
};

// @ 0x00bcc400
char __thiscall cSerializableNoun::ReadBase(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    EA::IO::IStream* w = ((EA::IO::IStream*(__thiscall*)(void*))VF(x, 6))(x);
    int   ver;
    EA::IO::ReadInt32(w, &ver, 1, 0);
    ((::cGameData_s00b1_8600*)this)->Read((Strm*)s);
    bool ok = ((cSpatialObject*)((char*)this + 0x34))->Read(s) != 0 &&
              ((cCombatant*)((char*)this + 0x120))->Read(s) != 0;
    cVarListSerializer vl;
    vl.Construct(this, (int)gVehicleVarDescs, 0x1a80d26);
    ok = ok && vl.Deserialize(s) != 0;
    if (ok) {
        SpatialSetter_bcc400* sub = (SpatialSetter_bcc400*)((char*)this + 0x34);
        if (*(char*)((char*)this + 0x230) != 0) {
            int vv[3];
            vv[0] = 0xd1bf030c;
            vv[1] = 0;
            vv[2] = 0;
            sub->SetValue(vv);
        } else {
            sub->SetValue((char*)this + 0xc4);
        }
    }
    return ok;
}

// @ 0x00bcc500
void* __thiscall cTribeTool::bcc500(int iid)
{
    if (iid == 0xe9cb8ba) return this;
    void* r = ((::C_00ac0320*)((char*)this + 0x108))->F(iid);
    if (r == 0) r = ((::cGameData_s00b1_8460*)this)->AsInterface(iid);
    if (r == 0) r = ((::C_00bfc380*)((char*)this + 0x120))->F(iid);
    if (r == 0) r = ((::cSpatialObject_s00c8_84f0*)((char*)this + 0x34))->Cast_00c884f0(iid);
    if (r == 0) r = ((PropHost*)((char*)this + 0x1e8))->Get1E8(iid);
    return r;
}

// @ 0x00bcc570
char __thiscall cSpatialObject::bcc570()
{
    if (SP::GetCurrentGameMode() == 0x1654c10) return 1;
    char* obj = (char*)this - 0x34;
    void* a = ((void*(__thiscall*)(void*))VF(obj, 12))(obj);
    if (a != 0) {
        void* b = ((void*(__thiscall*)(void*))VF(obj, 12))(obj);
        if (b != 0) {
            if (((int(__thiscall*)(void*))VF(b, 8))(b) == 0x18c43e8)
                if (!((char(__thiscall*)(void*))VF(b, 11))(b))
                    return ((char(__thiscall*)(void*))VF((char*)b + 0x120, 0x16))((char*)b + 0x120);
        }
    }
    return 0;
}

// @ 0x00bcc5e0
void __thiscall cSpatialObject::bcc5e0(int a, float f)
{
    ((::SpatialObjS_s00b308f0*)this)->SetLocalExtents((float*)a, f);
    char* obj = (char*)this - 0x34;
    void* x = ((void*(__thiscall*)(void*))VF(obj, 12))(obj);
    if (x != 0) {
        void* y = ((void*(__thiscall*)(void*))VF(obj, 12))(obj);
        if (y != 0 && ((int(__thiscall*)(void*))VF(y, 8))(y) == 0x18c43e8)
            ((::S_00bd7f20*)y)->m((int)(obj));
    }
}

// @ 0x00bcc640
float __thiscall cSpatialObject::bcc640()
{
    float c = ((float(__thiscall*)(void*))VF(this, 0x5c / 4))(this);
    return c * *(float*)g_1485544;
}

// @ 0x00bcc6e0
void __thiscall cSpatialObject::bcc6e0(char v)
{
    if (*(char*)((char*)this + 0x289) == v) return;
    char* o = (char*)this + 0x34;
    *(char*)((char*)this + 0x289) = v;
    void* tgt = ((void*(__thiscall*)(void*))VF(o, 0xb0 / 4))(o);
    if (tgt == 0) return;
    if (*(char*)((char*)this + 0x289) != 0)
        ((void(__thiscall*)(void*, void*))VF(tgt, 0xc4 / 4))(tgt,
            ((void*(__thiscall*)(void*, int, int, int))VF(o, 0xac / 4))(o, 1, 1, 0));
    else
        ((void(__thiscall*)(void*, void*))VF(tgt, 0xc4 / 4))(tgt,
            ((void*(__thiscall*)(void*, int, int, int))VF(o, 0xac / 4))(o, 0, 1, 0));
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }

struct il2c_vc0_s00bcc760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
// @ 0x00bcc760
void __thiscall cTribeTool::bcc760(int v)
{
    unsigned char t1011;
    int t1016;
    int t1003 = *(int*)((char*)this + 656);
    if (t1003 != (int)v) {
        do {
            if (t1003 <= 0) {
                if ((unsigned char)((int)((SP::cCombatant*)((int)this + 288))->IsStunned()) == (unsigned char)0) {
                    t1011 = 0;
                    break;
                }
            }
            t1011 = 1;
        } while (0);
        *(int*)((char*)this + 656) = (int)v;
        do {
            if ((int)v <= 0) {
                if ((unsigned char)((int)((SP::cCombatant*)((int)this + 288))->IsStunned()) == (unsigned char)0) {
                    t1016 = 0;
                    break;
                }
            }
            t1016 = 1;
        } while (0);
        if (t1011 != (unsigned char)t1016) {
            ((void(__cdecl*)(...))&FUN_00be2440)((unsigned int)((int)((il2c_vc0_s00bcc760*)(int)this)->s33()), 0, 0);
        }
    }
}

// @ 0x00bcc7e0
void __thiscall cTribeTool::bcc7e0(int delta)
{
    bcc760(*(int*)((char*)this + 0x290) + delta);
}

// @ 0x00bcc800
int __thiscall cTribeTool::bcc800()
{
    cSPTimer* t = (cSPTimer*)((char*)this + 0x258);
    if (t->IsRunning())
        return t->GetElapsedTime();
    return 0;
}

// @ 0x00bcc820
int __thiscall cTribeTool::bcc820()
{
    return *(char*)((char*)this + 0x48) == 0;
}

// @ 0x00bcc860
void __thiscall cTribeTool::bcc860(int unused)
{
    (void)unused;
    cGameNounManager_s00bc_c010* nm = (cGameNounManager_s00bc_c010*)SP::NounManager();
    ((SP::cGameNounManager*)nm)->GetPlayerCivilization();
    char* obj = (char*)this - 0x34;
    void* c = ((void*(__thiscall*)(void*))VF(obj, 12))(obj);
    if (c != 0)
        ((void(__thiscall*)(void*))VF(c, 8))(c);
    ((CCivStrat*)CivModeStrategy())->M7480();
}

// @ 0x00bcc8b0
bool SP::cBuildingCityHall::Write(SP::cIObjectDatabaseOStream& stream) const
{
    BuildingArchiveStreamHolder* __restrict holder = reinterpret_cast<BuildingArchive*>(&stream)->GetStreamHolder();
    uint32_t version = 0x1007ae63;
    EA::IO::IStream* output = holder->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    ((cSerializableNoun*)this)->WriteBase(&stream);
    SP::cVarListSerializer serializer(this, gBuildingCityHallSerializerList,
                                     SP::cVarListSerializer::kSignature);
    return serializer.Serialize(stream);
}

// @ 0x00bcc920
void __thiscall cVehicle::Read1(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    EA::IO::IStream* w = ((EA::IO::IStream*(__thiscall*)(void*))VF(x, 6))(x);
    int   ver;
    EA::IO::ReadInt32(w, &ver, 1, 0);
    ((cSerializableNoun*)this)->ReadBase(s);
    cVarListSerializer vl;
    vl.Construct(this, (int)gVehicleVarDescsV1, 0x1a80d26);
    vl.Deserialize(s);
}

// @ 0x00bcc9f0
void __thiscall cVehicle::Write2(void* s)
{
    BuildingArchiveStreamHolder* __restrict holder = static_cast<BuildingArchive*>(s)->GetStreamHolder();
    uint32_t version = 0xecade42;
    EA::IO::IStream* output = holder->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    ((cSerializableNoun*)this)->WriteBase(s);
    SP::cVarListSerializer serializer(this, gBuildingWrite2SerializerList,
                                     SP::cVarListSerializer::kSignature);
    serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(s));
}

// @ 0x00bcca60
void __thiscall cVehicle::Read2(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    EA::IO::IStream* w = ((EA::IO::IStream*(__thiscall*)(void*))VF(x, 6))(x);
    int   ver;
    EA::IO::ReadInt32(w, &ver, 1, 0);
    ((cSerializableNoun*)this)->ReadBase(s);
    cVarListSerializer vl;
    vl.Construct(this, (int)g_156db6c, 0x1a80d26);
    vl.Deserialize(s);
}

// @ 0x00bccb30
void __thiscall cVehicle::Write3(void* s)
{
    BuildingArchiveStreamHolder* __restrict holder = static_cast<BuildingArchive*>(s)->GetStreamHolder();
    uint32_t version = 0xff10521;
    EA::IO::IStream* output = holder->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    ((cSerializableNoun*)this)->WriteBase(s);
    SP::cVarListSerializer serializer(this, gBuildingWrite3SerializerList,
                                     SP::cVarListSerializer::kSignature);
    serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(s));
}

// @ 0x00bccba0
void __thiscall cVehicle::Read3(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    EA::IO::IStream* w = ((EA::IO::IStream*(__thiscall*)(void*))VF(x, 6))(x);
    int   ver;
    EA::IO::ReadInt32(w, &ver, 1, 0);
    ((cSerializableNoun*)this)->ReadBase(s);
    cVarListSerializer vl;
    vl.Construct(this, (int)g_156dba8, 0x1a80d26);
    vl.Deserialize(s);
}

// @ 0x00bccc70
bool __thiscall cVehicle::Write4(void* s)
{
    BuildingArchiveStreamHolder* __restrict holder = static_cast<BuildingArchive*>(s)->GetStreamHolder();
    uint32_t ver = 0x1a55e4d;
    EA::IO::IStream* w = holder->GetStream();
    EA::IO::WriteUint32(w, &ver, 1, 0);
    bool ok = ((cSerializableNoun*)this)->WriteBase(s) != 0 &&
              ((cSerializableNoun*)this)->WriteBase(s) != 0;
    SP::cVarListSerializer vl(this, gBuildingWrite4SerializerList, SP::cVarListSerializer::kSignature);
    if (ok && vl.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(s)) != 0)
        return true;
    return false;
}

// @ 0x00bccd10
bool __thiscall cVehicle::Read4(void* s)
{
    void* x = ((void*(__thiscall*)(void*))VF(s, 8))(s);
    EA::IO::IStream* w = ((EA::IO::IStream*(__thiscall*)(void*))VF(x, 6))(x);
    int   ver;
    EA::IO::ReadInt32(w, &ver, 1, 0);
    bool ok = ((cSerializableNoun*)this)->ReadBase(s) != 0 &&
              ((cSerializableNoun*)this)->ReadBase(s) != 0;
    cVarListSerializer vl;
    vl.Construct(this, (int)g_156dbe4, 0x1a80d26);
    if (ok && vl.Deserialize(s) != 0)
        return true;
    return false;
}

// @ 0x00bccdc0
char __thiscall cSpatialObject::bccdc0()
{
    char* obj = (char*)this - 0x34;
    void* a = ((void*(__thiscall*)(void*))VF(obj, 12))(obj);
    if (a != 0) {
        void* b = ((void*(__thiscall*)(void*))VF(obj, 12))(obj);
        if (b != 0) {
            if (((int(__thiscall*)(void*))VF(b, 8))(b) == 0x18c43e8)
                if (!((char(__thiscall*)(void*))VF(b, 11))(b))
                    return ((char(__thiscall*)(void*))VF((char*)b + 0x120, 0x16))((char*)b + 0x120);
        }
    }
    return 0;
}

// @ 0x00bcce20
void* __thiscall cVehicle::GetProp(int iid)
{
    if (iid == 0x436f315) return this;
    void* r = ((::C_00ac0320*)((char*)this + 0x504))->F(iid);
    if (r == 0) r = ((PropHost*)((char*)this + 0x51c))->Get51C(iid);
    if (r == 0) r = ((::cGameData_s00b1_8460*)this)->AsInterface(iid);
    if (r == 0) r = ((::C_00bfc380*)((char*)this + 0x588))->F(iid);
    if (r == 0) r = ((::PropHost_s00c4_1d00*)((char*)this + 0x34))->Get34b(iid);
    if (r == 0) r = ((PropHost*)((char*)this + 0x650))->Get1E8(iid);
    return r;
}

// @ 0x00bccf20
void* __thiscall cVehicle::bccf20()
{
    void* c = ((void*(__thiscall*)(void*))VF(this, 12))(this);
    void* city = c;
    if (c == 0 || ((int(__thiscall*)(void*))VF(c, 8))(c) != 0x18c43e8)
        city = 0;
    if (((int(__thiscall*)(void*))VF(this, 0x4c / 4))(this) == -1)
        return ((SP::cCity*)city)->GetCivilization();
    else
        return ((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(
            (unsigned int)((void*)((int(__thiscall*)(void*))VF(this, 0x4c / 4))(this)));
}

// @ 0x00bccf80
bool __thiscall cVehicle::Write5(void* s)
{
    BuildingArchiveStreamHolder* __restrict holder = static_cast<BuildingArchive*>(s)->GetStreamHolder();
    uint32_t ver = 0x436f315;
    EA::IO::IStream* w = holder->GetStream();
    EA::IO::WriteUint32(w, &ver, 1, 0);
    ((SP::cGameData_s00b1_81d0*)this)->Write((IStreamB*)s);
    bool ok = ((cLocomotiveObject*)((char*)this + 0x34))->Write(s) != 0 &&
              ((cCombatant*)((char*)this + 0x588))->Write(s) != 0;
    SP::cVarListSerializer vl(this, gBuildingWrite5SerializerList, SP::cVarListSerializer::kSignature);
    if (ok && vl.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(s)) != 0)
        return true;
    return false;
}

// @ 0x00bcd030
void __thiscall cSerializableNoun::WriteAsText(void* s)
{
    ((cGameData*)this)->WriteAsText(s);
    cVarListSerializer v1;
    cVarListSerializer v2;
    v1.Construct((char*)this + 0x34, (int)gInteractableSpatialSerializerList, 0x1a80d26);
    ((::VarListSerializer*)&v1)->GetFields((*(FieldVec*)(s)));
    v1.Construct((char*)this + 0x120, (int)&gCombatantSerializerList, 0x1a80d26);
    ((::VarListSerializer*)&v1)->GetFields((*(FieldVec*)(s)));
    v2.Construct(this, (int)gVehicleVarDescs, 0x1a80d26);
    ((::VarListSerializer*)&v2)->GetFields((*(FieldVec*)(s)));
}

// @ 0x00bcd130
struct Target_s00bcd130 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
    virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6c();
    virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7c();
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8c();
    virtual void f90(); virtual void f94(); virtual void f98(); virtual void f9c();
    virtual void fa0(); virtual void fa4(); virtual void fa8(); virtual void fac();
    virtual void fb0(); virtual void fb4(); virtual void fb8(); virtual void fbc();
    virtual void fc0();
    virtual void SetSource(void* src);                       // +0xc4
};
struct Owner_s00bcd130 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
    virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6c();
    virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7c();
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8c();
    virtual void f90(); virtual void f94(); virtual void f98(); virtual void f9c();
    virtual void fa0(); virtual void fa4(); virtual void fa8();
    virtual void* GetSource(int a, int b, int c);           // +0xac
    virtual Target_s00bcd130* GetTarget();                   // +0xb0
};
struct Timed_s00bcd130 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void Reset(int v);                               // +0x50
};
static inline bool IsBusy_s00bcd130(char* self)
{
    return *(int*)(self + 0x684) > 0 || ((cCombatant*)(self + 0x588))->IsSomething();
}
void __thiscall cVehicle::bcd130(int delta)
{
    bool before = IsBusy_s00bcd130((char*)this);
    *(int*)((char*)this + 0x684) += delta;
    if (before != IsBusy_s00bcd130((char*)this)) {
        if (IsBusy_s00bcd130((char*)this)) {
            ((Timed_s00bcd130*)((char*)this + 0x588))->Reset(0);
            Owner_s00bcd130* o = (Owner_s00bcd130*)((char*)this + 0x34);
            if (o->GetTarget() != 0)
                o->GetTarget()->SetSource(o->GetSource(0, 1, 0));
        } else {
            Owner_s00bcd130* o = (Owner_s00bcd130*)((char*)this + 0x34);
            if (o->GetTarget() != 0)
                o->GetTarget()->SetSource(o->GetSource(1, 1, 0));
        }
    }
}

// @ 0x00bcd250
int __thiscall cVehicle::bcd250()
{
    cSPTimer* t = (cSPTimer*)((char*)this + 0x660);
    if (t->IsRunning())
        return t->GetElapsedTime();
    return 0;
}

// @ 0x00bcd2a0
bool cGameData_s00bc_d2a0::Write(void* pArchive)
{
    BuildingArchiveStreamHolder* __restrict holder = static_cast<BuildingArchive*>(pArchive)->GetStreamHolder();
    uint32_t version = 0x070704db;
    EA::IO::IStream* stream = holder->GetStream();
    EA::IO::WriteUint32(stream, &version, 1, 0);
    bool ok = ((cSerializableNoun*)this)->WriteBase(pArchive) != 0 &&
              ((cSerializableNoun*)this)->WriteBase(pArchive) != 0;
    SP::cVarListSerializer serializer(this, gBuildingGatedSerializerList, SP::cVarListSerializer::kSignature);
    if (ok && serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(pArchive)))
        return true;
    return false;
}

// @ 0x00bcd340
bool cGameData_s00bc_d2a0::Read(void* pArchive)
{
    BuildingArchiveStreamHolder* __restrict holder = static_cast<BuildingArchive*>(pArchive)->GetStreamHolder();
    int32_t version;
    EA::IO::IStream* stream = holder->GetStream();
    EA::IO::ReadInt32(stream, &version, 1, 0);
    bool ok = ((cSerializableNoun*)this)->ReadBase(pArchive) != 0 &&
              ((cSerializableNoun*)this)->ReadBase(pArchive) != 0;
    SP::cVarListSerializer serializer(this, gBuildingGatedSerializerList, SP::cVarListSerializer::kSignature);
    if (ok && serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(pArchive)))
        return true;
    return false;
}

// @ 0x00bcd3f0
void cCommunityT::SetFloat(float v)
{
    if (v != mField_64) {
        ((::cCommunity*)this)->func5Ch(v);
        mbField_30c = 1;
    }
}

// @ 0x00bcd450
bool __cdecl FUN_00bcd450(u32 param_1, u32* param_2)
{
    if (*param_2 != 0) {
        ((void (__thiscall*)(void*, void*, void*, void*))FUN_00695b40)(
            (void*)param_1, (void*)*param_2, &gCombatantSerializerList, (void*)L"cCombatant");
    }
    return true;
}

// @ 0x00bcd480
float __cdecl FUN_00bcd480_(int empireID, float fallback, float value)
{
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        if (empireID == (int)SP::GetPlayerEmpireID()) {
            int divisor = 1;
            int activePlanet = *(int*)((u8*)FUN_01021260() + 0x13c);
            if ((int)FUN_01021370() == activePlanet) {
                divisor = GetSpaceEconomyTuning()->GetHomeWorldBuildingMultiplier();
            }
            return value / (float)divisor;
        }
    }
    return fallback;
}

// @ 0x00bcd4e0
void cOwnerT::SetModelKey2(void* pKey)
{
    void*& pKeyRef = pKey;
    u32* k = (u32*)pKeyRef;
    (void)k;
    if (((u32*)pKeyRef)[0] != *(u32*)((u8*)this + 0x90) ||
        ((u32*)pKeyRef)[1] != *(u32*)((u8*)this + 0x94) ||
        ((u32*)pKeyRef)[2] != *(u32*)((u8*)this + 0x98)) {
        if ((((u32*)pKeyRef)[2] & 0xff00) != 0x7e00) {
            *(u32*)((u8*)this + 0x1f0) = ((u32*)pKeyRef)[0];
            *(u32*)((u8*)this + 0x1f4) = ((u32*)pKeyRef)[1];
            *(u32*)((u8*)this + 0x1f8) = ((u32*)pKeyRef)[2];
        }
        if (*(u8*)((u8*)this + 0x1fc) == 0) {
            return ((SpatialModel*)this)->SetModelKey3((unsigned int*)pKeyRef);
        }
    }
}

// @ 0x00bcd550
void cOwnerT::SetFlag(char on)
{
    int t3;
    unsigned char t1001 = (unsigned char)((unsigned char)on);
    if (t1001 != (unsigned char)mbFlag_230) {
        if (t1001 != 0) {
            int v_l12[3];
            (v_l12[1]) = 0;
            (v_l12[2]) = 0;
            (v_l12[0]) = (int)((-776010996));
            t3 = ((int)((int)&v_l12));
            ((SpatialModel*)((int)this + 52))->SetModelKey3((unsigned int *)t3);
        } else {
            t3 = ((int)((int)this + 548));
            ((SpatialModel*)((int)this + 52))->SetModelKey3((unsigned int *)t3);
        }
        int t1012 = *(int*)&mpOwner_1f0;
        mbFlag_230 = (unsigned char)t1001;
        if (t1012 != 0) {
            ((cCity_s00bd_91e0*)t1012)->NotifySectionObject();
        }
    }
}

// @ 0x00bcd5b0
void cOwnerT::SetOwnerCity2(void* pCity)
{
    ((SP::cGameData_s00b1_81d0*)(this))->SetOwner((IRef*)(pCity));
    void* prev = mpOwner_1f0;
    if (pCity != prev) {
        if (pCity != 0) {
            ((void (__thiscall*)(void*))vc(pCity, 0))(pCity);   // AddRef
        }
        mpOwner_1f0 = pCity;
        if (prev != 0) {
            ((void (__thiscall*)(void*))vc(prev, 4))(prev);     // Release
        }
    }
}

// @ 0x00bcd5f0
void cOwnerT::RemoveOwner()
{
    ((SP::cCombatant*)((u8*)this + 0x120))->ReleaseSlots();
    ((::cInteractionTarget*)((u8*)this + 0x108))->FUN_00ac0450();
    ((Simulator::cSpatialObject*)((u8*)this + 0x34))->sub_b2e0();
    void* p = mpOwner_1f0;
    if (p != 0) {
        mpOwner_1f0 = 0;
        ((void (__thiscall*)(void*))vc(p, 4))(p);
    }
}

extern char g_018c43e8[];   // 0x018c43e8 city type id object

// @ 0x00bcd630
void* cOwnerT::GetOwnerCivilization()
{
    if (mpOwner_1f0 == 0) return 0;
    void* pCity = ((void* (__thiscall*)(void*))((void**)*(void**)this)[0x30 / 4])(this);
    if (pCity != 0) {
        void* type = ((void* (__thiscall*)(void*))((void**)*(void**)pCity)[0x20 / 4])(pCity);
        if (type != (void*)g_018c43e8) pCity = 0;
    } else {
        pCity = 0;
    }
    int id = ((int (__thiscall*)(void*))((void**)*(void**)this)[0x4c / 4])(this);
    if (id == -1) {
        return ((SP::cCity*)(pCity))->GetCivilization();
    }
    int id2 = ((int (__thiscall*)(void*))((void**)*(void**)this)[0x4c / 4])(this);
    return SP::NounManager()->GetCivilizationById(id2);
}

// The parts of SP::cBuilding that PossiblyEjectCitizensFromBuilding reads, at their retail offsets.
struct Combatant_s00bcd690 {                                       // SP::cCombatant
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual cSPVector3 GetTargetOffset();                          // +0x20 (name inferred)
};
struct CitizenVisualizer_s00bcd690 {                               // SP::cAbandonedCitizenVisualizer
    void EjectCitizens(int minCount, int maxCount, int empireID, cSPVector3 position, cSPVector3 velocity);   // 0x00d5cfd0
};
struct CastingManager_s00bcd690 {
    unsigned char pad_000[0xbc];
    CitizenVisualizer_s00bcd690* mpCitizenVisualizer;              // +0xbc
    CitizenVisualizer_s00bcd690* GetCitizenVisualizer() { return mpCitizenVisualizer; }
};
static __forceinline int Distance_s00bcd690(const cSPTransform* first, const cSPTransform* last) { return last - first; }
struct TransformVector_s00bcd690 {                                 // eastl::vector<cSPTransform>
    cSPTransform* mpBegin;
    cSPTransform* mpEnd;
    const cSPTransform& operator[](int i) const { return mpBegin[i]; }
};
struct Building_s00bcd690 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48();
    virtual int GetOwnerEmpire();                                  // +0x4c
    unsigned char pad_004[0x34 - 0x4];
    Spatial mSpatial;                                              // +0x34
    unsigned char pad_038[0x120 - 0x34 - sizeof(Spatial)];
    Combatant_s00bcd690 mCombatant;                                // +0x120
    unsigned char pad_124[0x308 - 0x124];
    TransformVector_s00bcd690 mDamageTransformsWorld;              // +0x308
};
typedef rw::math::fpu::Vector3Template<float, 0> RwVec3_s00bcd690;
static __forceinline RwVec3_s00bcd690 Sum_s00bcd690(const RwVec3_s00bcd690& a, const RwVec3_s00bcd690& b)
{
    RwVec3_s00bcd690 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline RwVec3_s00bcd690 Scaled_s00bcd690(const RwVec3_s00bcd690& v, float s)
{
    RwVec3_s00bcd690 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

// SP::cBuilding::PossiblyEjectCitizensFromBuilding(bool, SP::cCombatant::eDamageType): a hit throws citizens out of
// the building, from a random damage spot, or from the middle when the building dies or has no damage spots.
// @ 0x00bcd690
void cOwnerT::PossiblyEjectCitizensFromBuilding(bool killed, int damageType)
{
    Building_s00bcd690* const self = (Building_s00bcd690*)this;
    if (!self->mSpatial.IsOnView()) return;

    int minCount, maxCount;
    if (killed) {
        minCount = 2;
        maxCount = 5;
    } else {
        if (damageType != 0) return;
        if (!((float)::RandomRange(1.0f) < 0.33f)) return;
        minCount = 1;
        maxCount = 2;
    }

    RwVec3_s00bcd690 position;
    RwVec3_s00bcd690 velocity;
    velocity.x = gDefaultOffset.x;
    velocity.y = gDefaultOffset.y;
    velocity.z = gDefaultOffset.z;
    if (killed != true && self->mDamageTransformsWorld.mpBegin != self->mDamageTransformsWorld.mpEnd) {
        const cSPTransform& spot = self->mDamageTransformsWorld[SP::sMathRandom.RandomUint32Uniform(
            Distance_s00bcd690(self->mDamageTransformsWorld.mpBegin, self->mDamageTransformsWorld.mpEnd))];
        position = spot.mTranslation;
        const float speed = (float)::RandomRange(5.0f) + 4.0f;
        const cSPVector3 v = Scaled_s00bcd690(spot.mRotation.yAxis, speed);
        velocity.x = v.x;
        velocity.y = v.y;
        velocity.z = v.z;
    } else {
        const cSPVector3 p(Sum_s00bcd690((const RwVec3_s00bcd690&)self->mSpatial.GetPosition(), self->mCombatant.GetTargetOffset()));
        position.x = p.x;
        position.y = p.y;
        position.z = p.z;
    }

    ((CastingManager_s00bcd690*)::SP::CastingManager())->GetCitizenVisualizer()->EjectCitizens(
        minCount, maxCount, self->GetOwnerEmpire(), position, velocity);
}

// @ 0x00bcd890
void cOwnerT::UpdateCityFlags(void* pObj)
{
    u8 found = 0;
    void* value = (void*)0xffffffff;
    if (pObj == 0) return;

    RType660* a = VC1(RType660*, pObj, 0x5c, u32, 0x137e8e0u);
    if (a != 0 && a->mB20 == 0) {
        found = 1;
        value = VC0(void*, &a->m508, 0x10);
    }
    void* b = VC1(void*, pObj, 0x5c, u32, 0xb033b403u);
    if (b != 0) {
        found = 1;
        value = VC0(void*, b, 0x4c);
    }
    void* c = VC1(void*, pObj, 0x5c, u32, 0xd0036e08u);
    if (c != 0) {
        value = VC0(void*, c, 0x4c);
    } else if (!found) {
        return;
    }
    if (mpCity_0d0 == 0) return;

    void* s = VC0(void*, pObj, 8);
    float* pos = (float*)VC0(void*, s, 0x2c);
    ((void (__thiscall*)(void*, void*, Vector3))FUN_00bf02b0)(((SP::cCity*)(mpCity_0d0))->GetCivilization(), value, *(Vector3*)pos);
    ((SP::cCommunity_s00c0_0b00*)(mpCity_0d0))->NotifyAttack((SP::cCommunity_s00c0_0b00::eAttackTrackingType)(int)(0), (unsigned int)(value));
}

struct C_0108db30_s00bcd970 { int FUN_0108db30(); };
// @ 0x00bcd970
bool __cdecl FUN_00bcd970(void* pPlanet, float dist, void* pPoint)
{
    int v_l12[3];
    if ((int)pPoint != 0) {
        float t1003 = (float)dist + (float)(2.0f);
        int t1006 = (int)&v_l12;
        int t1012 = (int)((cPlanetModel_s00b8_bb70*)((int)((int(__cdecl*)(...))&FUN_00b3d350)()))->FindClosestWater((SVector3 const *)pPlanet, (float)t1003, (SVector3 *)t1006);
        if ((unsigned char)t1012 != (unsigned char)0) {
            return false;
        }
        int t1020 = (int)((C_0108db30_s00bcd970*)pPoint)->FUN_0108db30();
        int t1024 = *(int*)t1020;
        if (t1024 != *(int*)((char*)t1020 + 4)) {
            do {
                float t12 = (float)((SP::cPlanetModel*)((int)((int(__cdecl*)(...))&FUN_00b3d350)()))->DistanceBetweenPoints(*(cSPVector3 const*)pPlanet, *(cSPVector3 const*)t1024);
                if (*(float*)((char*)t1024 + 12) > t12) {
                    return false;
                }
                t1024 = t1024 + 20;
            } while (t1024 != *(int*)((char*)t1020 + 4));
        }
        return true;
    }
    return false;
}

struct il2c_vc0_s00bcda00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc1_s00bcda00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual float s24();
};
struct il2c_vc2_s00bcda00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual float s28();
};
struct C_00b81470_s00bcda00 { float FUN_00b81470(unsigned int, unsigned int); };
// @ 0x00bcda00
bool cOwnerT::func7Ch(void* pPlanet)
{
    int v_l12[3];
    if ((int)mpOwner_1f0 != 0) {
        int t1005 = *(volatile int*)&mpOwner_1f0;
        int t1010 = (int)((il2c_vc0_s00bcda00*)t1005)->s23(((int)&v_l12));
        float t16 = ((float)((SP::cPlanetModel*)((C_00b81470_s00bcda00*)((int)((int(__cdecl*)(...))&FUN_00b3d350)())))->DistanceBetweenPoints(*(cSPVector3 const*)pPlanet, *(cSPVector3 const*)t1010));
        if ((float)((il2c_vc1_s00bcda00*)t1005)->s24() > t16) {
            int t1028 = *(int*)&mpOwner_1f0;
            int t1029 = (int)this + 52;
            bool t1035 = (bool)((bool(__cdecl*)(unsigned int, float, unsigned int))&FUN_00bcd970)((unsigned int)pPlanet, (float)((il2c_vc2_s00bcda00*)t1029)->s28(), (unsigned int)t1028);
            return (bool)((unsigned char)t1035);
        }
    }
    return false;
}

static __forceinline void* GonzagoPhysicsView() { return (void*)::SP::GonzagoPhysics(); }
// The owner's model set (+0x1ec): it hands out the entries whose models are still waiting for a position.
struct cModelRef_bcda90 {
    virtual void Slot00();
    virtual void AddRef();                                                // +0x04
    virtual void Release();                                               // +0x08
};
struct cKeyedModel_bcda90 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual cModelRef_bcda90* AsInterface(u32 id);                        // +0x0c
};
struct cModelOwner_bcda90 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual SP::cSpatialObject* AsInterface(u32 id);                      // +0x0c
};
struct cModelEntry_bcda90 {
    u8 pad_00[0xc];
    cKeyedModel_bcda90 mKeyed;                                            // +0x0c
};
struct cModelSet_bcda90 {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04(); virtual void S05();
    virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11();
    virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17();
    virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
    virtual cModelEntry_bcda90* GetEntry(int index);                      // +0x60
    virtual void S25(); virtual void S26();
    virtual int FindEntry(int kind, int start);                           // +0x6c
    virtual void S28(); virtual void S29();
    virtual void Remove(cModelRef_bcda90* pModel);                        // +0x78
};
static __forceinline cSPVector3 Scaled_bcda90(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline cSPVector3 Sum_bcda90(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline float Length_bcda90(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f); }
static __forceinline cSPVector3 Normalized_bcda90(const cSPVector3& v) { return Scaled_bcda90(v, 1.0f / Length_bcda90(v)); }

// @ 0x00bcda90
void cOwnerT::RefreshModelKeys()
{
    if (!mpField_1ec)
        return;
    int index;
    do {
        index = ((cModelSet_bcda90*)mpField_1ec)->FindEntry(8, 0);
        if (index != -1) {
            cModelEntry_bcda90* const entry = ((cModelSet_bcda90*)mpField_1ec)->GetEntry(index);
            if (!entry)
                continue;
            cModelRef_bcda90* const model = entry->mKeyed.AsInterface(0x73905ae);
            if (!model)
                continue;
            model->AddRef();
            ((cModelSet_bcda90*)mpField_1ec)->Remove(model);
            cModelOwner_bcda90* const owner = ((cModelOwner_bcda90* (__thiscall*)(void*))FUN_00c6f660)(model);
            if (owner) {
                SP::cSpatialObject* const object = owner->AsInterface(0x01186577);
                if (object) {
                    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)pad_034;
                    object->SetPosition(spatial->GetPosition());
                    object->SetOrientation(spatial->GetOrientation());
                    ((u8*)object)[0x71] = 0;

                    // Throw it forwards and up, away from the planet's centre.
                    const cSPVector3 up = Normalized_bcda90(spatial->GetPosition());
                    spatial->GetFacing();
                    const cSPVector3 direction = Sum_bcda90(spatial->GetFacing(), Scaled_bcda90(up, 0.5f));
                    const cSPVector3 heading(direction);
                    const cSPVector3 impulse = Scaled_bcda90(Normalized_bcda90(heading), gModelDirectionScale);
                    SP::GonzagoPhysics()->ApplyImpulse(object, impulse, false);
                    SP::GonzagoPhysics()->IgnoreCollisions(spatial, object, 2.0f);
                }
            }
            model->Release();
        }
    } while (index != -1);
}

// ---- items of slice s00bcd2a0 (GetLookTarget) begin
namespace port_00bcdd00 {
struct Vec3_s00bcdd00 {
    float x, y, z;
    Vec3_s00bcdd00() {}
    Vec3_s00bcdd00(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vec3_s00bcdd00(const Vec3_s00bcdd00& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_s00bcdd00 operator+(const Vec3_s00bcdd00& v) const { return Vec3_s00bcdd00(x + v.x, y + v.y, z + v.z); }
    Vec3_s00bcdd00& operator=(const Vec3_s00bcdd00& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3_s00bcdd00 operator*(float f) const { return Vec3_s00bcdd00(x * f, y * f, z * f); }
};
struct SpatialObject_s00bcdd00 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual const Vec3_s00bcdd00& GetPosition() = 0;                       // +0x2c
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual Vec3_s00bcdd00 GetDirection() = 0;                             // +0x5c
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual float GetRadius() = 0;                                          // +0x70
};
static const float kLookDistance = 10.0f;
struct Creature_s00bcdd00 {
    char mPad00[0x34];
    char mObject[4];                    // +0x34
    SpatialObject_s00bcdd00& Object() { return *(SpatialObject_s00bcdd00*)mObject; }
    void GetLookTarget(Vec3_s00bcdd00* pTarget, float* pfRadius);
};

// @ 0x00bcdd00
void Creature_s00bcdd00::GetLookTarget(Vec3_s00bcdd00* pTarget, float* pfRadius)
{
    SpatialObject_s00bcdd00& object = Object();
    const Vec3_s00bcdd00 vDirection = object.GetDirection();
    const Vec3_s00bcdd00 vPosition = object.GetPosition();
    const float fDistance = object.GetRadius() + kLookDistance;
    *pTarget = vPosition + vDirection * fDistance;
    *pfRadius = kLookDistance;
}
}  // namespace port_00bcdd00
// ---- items of slice s00bcd2a0 (GetLookTarget) end

// @ 0x00bcddc0
void cOwnerT::RemoveOwnerFull()
{
    if (*(void**)((u8*)this + 0x344) != 0) {
        SP::NounManager()->RemoveNoun(*(SP::cGameData**)((u8*)this + 0x344));
        void* n2 = *(void**)((u8*)this + 0x344);
        *(void**)((u8*)this + 0x344) = 0;
        if (n2 != 0) {
            ((void (__thiscall*)(void*))vc(n2, 4))(n2);
        }
    }
    ((SP::cCombatant*)((u8*)this + 0x120))->ReleaseSlots();
    ((::cInteractionTarget*)((u8*)this + 0x108))->FUN_00ac0450();
    ((Simulator::cSpatialObject*)((u8*)this + 0x34))->sub_b2e0();
    void* p = *(void**)((u8*)this + 0x1f0);
    if (p != 0) {
        *(void**)((u8*)this + 0x1f0) = 0;
        return ((void (__thiscall*)(void*))vc(p, 4))(p);
    }
}

// @ 0x00bcde40
float __cdecl FUN_00bcde40(u32 param_1)
{
    return FUN_00bcd480_(param_1, DAT_0169c0fc, DAT_0169c100);
}

// @ 0x00bcde70
float __cdecl FUN_00bcde70(u32 param_1)
{
    return FUN_00bcd480_(param_1, DAT_0169c07c, DAT_0169c080);
}

// @ 0x00bcdea0
float __cdecl FUN_00bcdea0(u32 param_1)
{
    return FUN_00bcd480_(param_1, DAT_0169c0a8, DAT_0169c0ac);
}


// @ 0x00bcded0
cTurret::cTurret()
{
    u8* self = (u8*)this;
    ((SP::cGameData_s00b1_81d0*)(self))->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    ((BigObj*)(self + 0x34))->ctor();
    ((SP::cInteractionTarget*)(self + 0x504))->SP::cInteractionTarget::cInteractionTarget();
    ((SP::cInteractionAgent*)(self + 0x51c))->SP::cInteractionAgent::cInteractionAgent();
    ((cCombatant*)(self + 0x588))->cCombatant::cCombatant();
    *(void* volatile*)(self + 0x650) = &PTR_FUN_01466c14;
    *(void**)(self)         = &vtbl_Simulator_cTurret;
    *(void**)(self + 4)     = &PTR_FUN_01466e7c;
    *(void**)(self + 0x34)  = &PTR_FUN_01466d80;
    *(void**)(self + 0x108) = &PTR_FUN_01466d74;
    *(void**)(self + 0x504) = &PTR_FUN_01466d58;
    *(void**)(self + 0x51c) = &PTR_FUN_01466cf0;
    *(void**)(self + 0x588) = &PTR_FUN_01466c88;
    *(void**)(self + 0x650) = &PTR_FUN_01466c60;
    ((SP::cGonzagoTimer*)(self + 0x660))->SP::cGonzagoTimer::cGonzagoTimer();
    *(u32*)(self + 0x680) = 0;
    *(u32*)(self + 0x684) = 0;
    *(u32*)(self + 0x688) = 0;
    *(u32*)(self + 0x68c) = 0;
    *(u32*)(self + 0x690) = 0;
    *(u32*)(self + 0x694) = 0;
    *(u32*)(self + 0x698) = 0;
    *(u32*)(self + 0x69c) = 0;
    *(u32*)(self + 0x6a0) = 0;
    *(u32*)(self + 0x6a4) = 0;
    _ReadWriteBarrier();
    *(u32*)(self + 0x6a8) = 0xffffffff;
    ((SP::cGonzagoTimer*)(self + 0x6b0))->SP::cGonzagoTimer::cGonzagoTimer();
}

// @ 0x00bce0a0
cTurret::~cTurret()
{
    u8* self = (u8*)this;
    *(void**)(self)         = &vtbl_Simulator_cTurret;
    *(void**)(self + 4)     = &PTR_FUN_01466e7c;
    *(void**)(self + 0x34)  = &PTR_FUN_01466d80;
    *(void**)(self + 0x108) = &PTR_FUN_01466d74;
    *(void**)(self + 0x504) = &PTR_FUN_01466d58;
    *(void**)(self + 0x51c) = &PTR_FUN_01466cf0;
    *(void**)(self + 0x588) = &PTR_FUN_01466c88;
    *(void**)(self + 0x650) = &PTR_FUN_01466c60;
    ((SP::cGonzagoTimer*)(self + 0x6b0))->SP::cGonzagoTimer::~cGonzagoTimer();
    void* p1 = *(void**)(self + 0x6a4);
    if (p1 != 0) ((void (__thiscall*)(void*))vc(p1, 0x64))(p1);
    void* p2 = *(void**)(self + 0x6a0);
    if (p2 != 0) ((void (__thiscall*)(void*))vc(p2, 4))(p2);
    void* p3 = *(void**)(self + 0x69c);
    if (p3 != 0) ((void (__thiscall*)(void*))vc(p3, 8))(p3);
    void* p4 = *(void**)(self + 0x698);
    if (p4 != 0) ((void (__thiscall*)(void*))vc(p4, 8))(p4);
    void* p5 = *(void**)(self + 0x694);
    if (p5 != 0) ((void (__thiscall*)(void*))vc(p5, 8))(p5);
    void* p6 = *(void**)(self + 0x690);
    if (p6 != 0) ((void (__thiscall*)(void*))vc(p6, 8))(p6);
    void* p7 = *(void**)(self + 0x68c);
    if (p7 != 0) ((void (__thiscall*)(void*))vc(p7, 8))(p7);
    void* p8 = *(void**)(self + 0x688);
    if (p8 != 0) ((void (__thiscall*)(void*))vc(p8, 4))(p8);
    void* p9 = *(void**)(self + 0x680);
    if (p9 != 0) ((void (__thiscall*)(void*))vc(p9, 4))(p9);
    ((SP::cGonzagoTimer*)(self + 0x660))->SP::cGonzagoTimer::~cGonzagoTimer();
    *(void**)(self + 0x650) = &PTR_FUN_01466c14;
    ((cCombatant*)(self + 0x588))->cCombatant::~cCombatant();
    ((SP::cInteractionAgent*)(self + 0x51c))->SP::cInteractionAgent::~cInteractionAgent();
    ((cInteractionTarget*)(self + 0x504))->FUN_00ac0520();
    ((SP::cLocomotiveObject*)(self + 0x34))->SP::cLocomotiveObject::~cLocomotiveObject();
    ((SP::cGameData_s00b1_81d0*)(self))->DtorBody();
}

struct il2c_vc0_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc6_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc7_s00bce1e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc8_s00bce1e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00bce1e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00bce1e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00bce1e0 {
    virtual void s0(); virtual void s1();
};
struct C_0104bd50_s00bce1e0 { int FUN_0104bd50(); };
// @ 0x00bce1e0
void cBuilding::FUN_00bce1e0()
{
    int t1003, t1005, t1009, t1013, t1017, t1021, t1025, t1029, t1033, t1037, t1041, t1045, t1049, t1053, t1059, t1065, t1071, t1077, t1083, t1089, t1101, t1107, t1111, t1115, t1121, t1139;
    t1003 = *(int*)&mp690;
    t1005 = 0;
    if (t1003 != t1005) {
        if ((unsigned char)((int)((C_0104bd50_s00bce1e0*)t1003)->FUN_0104bd50()) != (unsigned char)0) {
            t1009 = *(int*)&mp690;
            ((cSPToolManager_s0105_0070*)(((int)((int(__cdecl*)(...))&FUN_00b3d390)())))->UseToolStop((cSPToolManager_s0105_0070 *)t1009);
        }
    }
    t1017 = *(int*)&mp694;
    if (t1017 != t1005) {
        if ((unsigned char)((int)((C_0104bd50_s00bce1e0*)t1017)->FUN_0104bd50()) != (unsigned char)0) {
            t1021 = *(int*)&mp694;
            ((cSPToolManager_s0105_0070*)(((int)((int(__cdecl*)(...))&FUN_00b3d390)())))->UseToolStop((cSPToolManager_s0105_0070 *)t1021);
        }
    }
    t1029 = *(int*)&mp698;
    if (t1029 != t1005) {
        if ((unsigned char)((int)((C_0104bd50_s00bce1e0*)t1029)->FUN_0104bd50()) != (unsigned char)0) {
            t1033 = *(int*)&mp698;
            ((cSPToolManager_s0105_0070*)(((int)((int(__cdecl*)(...))&FUN_00b3d390)())))->UseToolStop((cSPToolManager_s0105_0070 *)t1033);
        }
    }
    t1041 = *(int*)&mp69c;
    if (t1041 != t1005) {
        if ((unsigned char)((int)((C_0104bd50_s00bce1e0*)t1041)->FUN_0104bd50()) != (unsigned char)0) {
            t1045 = *(int*)&mp69c;
            ((cSPToolManager_s0105_0070*)(((int)((int(__cdecl*)(...))&FUN_00b3d390)())))->UseToolStop((cSPToolManager_s0105_0070 *)t1045);
        }
    }
    t1053 = *(int*)&mp68c;
    if (t1053 != t1005) {
        *(int*)&mp68c = t1005;
        ((il2c_vc0_s00bce1e0*)t1053)->s2();
    }
    t1059 = *(int*)&mp690;
    if (t1059 != t1005) {
        *(int*)&mp690 = t1005;
        ((il2c_vc1_s00bce1e0*)t1059)->s2();
    }
    t1065 = *(int*)&mp694;
    if (t1065 != t1005) {
        *(int*)&mp694 = t1005;
        ((il2c_vc2_s00bce1e0*)t1065)->s2();
    }
    t1071 = *(int*)&mp698;
    if (t1071 != t1005) {
        *(int*)&mp698 = t1005;
        ((il2c_vc3_s00bce1e0*)t1071)->s2();
    }
    t1077 = *(int*)&mp69c;
    if (t1077 != t1005) {
        *(int*)&mp69c = t1005;
        ((il2c_vc4_s00bce1e0*)t1077)->s2();
    }
    t1083 = *(int*)&mp6a4;
    if (t1083 != t1005) {
        *(int*)&mp6a4 = t1005;
        ((il2c_vc5_s00bce1e0*)t1083)->s25();
    }
    t1089 = *(int*)&mp680;
    if (t1089 != t1005) {
        if ((unsigned char)((int)((il2c_vc6_s00bce1e0*)t1089)->s4()) != (unsigned char)0) {
            ((il2c_vc7_s00bce1e0*)(*(int*)&mp680))->s3(t1005);
        }
    }
    t1101 = *(int*)&mp680;
    if (t1101 != t1005) {
        *(int*)&mp680 = t1005;
        ((il2c_vc8_s00bce1e0*)t1101)->s1();
    }
    t1107 = *(int*)&mp6a0;
    if (t1107 != t1005) {
        ((SP::cGameNounManager*)(((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)t1107);
        t1115 = *(int*)&mp6a0;
        *(int*)&mp6a0 = t1005;
        if (t1115 != t1005) {
            ((il2c_vc9_s00bce1e0*)t1115)->s1();
        }
    }
    t1121 = *(int*)&mp688;
    *(int*)&mp688 = t1005;
    if (t1121 != t1005) {
        ((il2c_vc10_s00bce1e0*)t1121)->s1();
    }
    ((SP::cCombatant*)((int)this + 1416))->ReleaseSlots();
    ((cInteractionTarget*)((int)this + 1284))->FUN_00ac0450();
    ((SP::cInteractionAgent*)((int)this + 1308))->SP::cInteractionAgent::Shutdown();
    t1139 = *(int*)&mpRef2c;
    if (t1139 != t1005) {
        *(int*)&mpRef2c = t1005;
        ((il2c_vc11_s00bce1e0*)t1139)->s1();
    }
    ((SP::cLocomotiveObject_s00c4_32e0*)((int)this + 52))->Shutdown();
    return;
}

// @ 0x00bce400
void GetHomeTerrainScore(void* param_1)
{
    ((void (__cdecl*)(void*, float, float))FUN_00bcd480_)(param_1, g_f169c1b0, g_f169c1b4);
}

// ---- items of slice s00bce4d0 (IsFacing) begin
namespace port_00bce4d0 {
extern "C" double __cdecl sqrt(double);
struct Vec3_s00bce4d0 {
    float x, y, z;
    Vec3_s00bce4d0() {}
    Vec3_s00bce4d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vec3_s00bce4d0 operator-(const Vec3_s00bce4d0& v) const { return Vec3_s00bce4d0(x - v.x, y - v.y, z - v.z); }
    Vec3_s00bce4d0 operator*(float f) const { return Vec3_s00bce4d0(x * f, y * f, z * f); }
};
static inline float Dot(const Vec3_s00bce4d0& a, const Vec3_s00bce4d0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline Vec3_s00bce4d0 Normalize(const Vec3_s00bce4d0& v)
{
    const float f = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return Vec3_s00bce4d0(v.x * f, v.y * f, v.z * f);
}
struct SpatialObject_s00bce4d0 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual const Vec3_s00bce4d0& GetPosition() = 0;                       // +0x2c
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual Vec3_s00bce4d0 GetDirection() = 0;                             // +0x5c
    char mPad004[0x550];
};
struct Target_s00bce4d0 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual SpatialObject_s00bce4d0* GetModel() = 0;                     // +0x08
};
struct Behavior_s00bce4d0 {
    int IsFacing(Target_s00bce4d0* pTarget);
};
struct Creature_s00bce4d0 : SpatialObject_s00bce4d0, Behavior_s00bce4d0 {
};

// @ 0x00bce4d0
int Behavior_s00bce4d0::IsFacing(Target_s00bce4d0* pTarget)
{
    SpatialObject_s00bce4d0* const pThis = (SpatialObject_s00bce4d0*)((char*)this - 0x554);
    const Vec3_s00bce4d0 vDirection = pThis->GetDirection();
    SpatialObject_s00bce4d0* const pModel = pTarget->GetModel();
    const Vec3_s00bce4d0 v = pModel->GetPosition() - pThis->GetPosition();
    const Vec3_s00bce4d0 vDelta(v.x, v.y, v.z);
    return Dot(vDirection, Normalize(vDelta)) > 0.9f;
}
}  // namespace port_00bce4d0
// ---- items of slice s00bce4d0 (IsFacing) end

// @ 0x00bce5d0
int cBuilding::FUN_00bce5d0()
{
    void* p = mp100;
    if (p == 0)
        return -1;
    return VC0(int, p, 0x4c);
}

// @ 0x00bce5f0
bool cSpatialObject_s00bc_e1e0::FUN_00bce5f0(u32 param_2)
{
    if (LoadModel(param_2)) {
        void* p = mp9c;
        void* q = *(void**)((char*)p + 0x90);
        if (q != 0) {
            Vec3u v;
            if (GetPropertyAsVector3(q, 0x475062du, &v))
                m620 = v;
        }
        return true;
    }
    return false;
}

// @ 0x00bce660
void cBuilding::FUN_00bce660(void* param_2)
{
    bool bVar1 = false;
    int uVar5 = -1;

    if (param_2 == 0)
        return;

    RType660* r = VC1(RType660*, param_2, 0x5c, u32, 0x137e8e0u);
    if (r != 0 && r->mB20 == 0) {
        bVar1 = true;
        uVar5 = VC0(int, &r->m508, 0x10);
    }

    void* p = VC1(void*, param_2, 0x5c, u32, 0xb033b403u);
    if (p != 0) {
        bVar1 = true;
        uVar5 = VC0(int, p, 0x4c);
    }

    void* q = VC1(void*, param_2, 0x5c, u32, 0xd0036e08u);
    if (q != 0) {
        uVar5 = VC0(int, q, 0x4c);
    } else if (!bVar1) {
        return;
    }

    cVt8Obj* r2 = VC0(cVt8Obj*, param_2, 8);
    Vector3* pv = VC0(Vector3*, r2, 0x2c);

    cCiv* civ = mp100->GetCivilization(uVar5, *pv);
    civ->FUN_00bf02b0();
    mp100->FUN_00c00b00(0, uVar5);
}

// @ 0x00bce740
bool cTurret_s00bc_e740::Read(void* stream)
{
    StreamSub* sub = ((StreamObj*)stream)->GetSub();
    u32 tag;
    void* io = sub->GetIO();
    EA::IO::ReadInt32((EA::IO::IStream *)io, (int32_t *)&tag, 1, 0);

    ((::cGameData_s00b1_8600*)this)->Read((Strm*)stream);

    bool ok = ((((StreamObj*)stream)->GetVersion() < 0x1c0008)
                   ? ((OldSpatialPart*)&mLoco)->Read(stream)
                   : ((SP::cLocomotiveObject_s00c4_3c10*)&mLoco)->Read((*(SP::cIObjectDatabaseIStream*)(stream))))
              && ((SP::cCombatant*)&mCombat)->Read((*(SP::cIObjectDatabaseIStream*)(stream)));

    cVarListSerializer_s00bc_e740 ser;
    ser.Ctor(this, gTurretVarDescs, 0x1a80d26);

    ok = ok && ser.Read(stream);
    if (ok)
        ((void (__thiscall*)(LocoPart*, void*))\
            (*(void***)&mLoco)[0x94 / 4])(&mLoco, mC4);

    m224 = 5;
    NewLoco* loco = (NewLoco*)operator new[](0x24, (const char*)&g_1466ee4,
                                         0, 0, 0, 0);
    if (loco) {
        *(void* volatile*)&loco->m08 = &g_13ec458;
        loco->m0c = 0;
        loco->mVtbl = &g_1466c50;
        loco->m08 = &g_1475114;
        loco->m10 = 1;
        loco->m14 = 0;
        loco->x = gDefaultOffset.x;
        loco->y = gDefaultOffset.y;
        loco->z = gDefaultOffset.z;
    } else {
        loco = 0;
    }
    ((::LocoPart_s00c4_21b0*)&mLoco)->SetLocomotion((RefObj3*)loco);

    return ok;
}

// @ 0x00bce8b0
void cCommunity::FUN_00bce8b0(u32 param_2)
{
    ((::VecThing*)this)->Set3((float*)param_2);
    void* p = mp66c;
    if (p != 0)
        VC1(void, (char*)p + 0x70, 0x38, u32, param_2);
}

// @ 0x00bce8e0
void cBuilding::SetOwnerCity1(void* param_2)
{
    ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)param_2);

    void* oldCity = mp1f0;
    if (param_2 != oldCity) {
        if (param_2 != 0)
            VC0(void, param_2, 0);
        mp1f0 = param_2;
        if (oldCity != 0)
            VC0(void, oldCity, 4);
    }

    void* noun = ((SP::cGameNounManager*)SP::NounManager())->CreateNoun((EA::COM::ClassId)0x21ffa3fu);

    void* inv;
    if (noun != 0)
        inv = VC1(void*, noun, 0xc, u32, 0xb075dec5u);
    else
        inv = 0;

    void* oldInv = mp1ec;
    if (inv != oldInv) {
        if (inv != 0)
            VC0(void, inv, 0);
        mp1ec = inv;
        if (oldInv != 0)
            VC0(void, oldInv, 4);
    }
}

// @ 0x00bce970
void cBuilding::FUN_00bce970()
{
    RType* r = gpGlobalUI->mp74->FUN_00f3f950(this);
    if (r != 0)
        m120.DoC470(r->m01);
}

// @ 0x00bce9a0
float cBuilding::GetCost()
{
    VC0(void, this, 0x4c);
    return 0.0f;
}

// @ 0x00bce9b0
void cBuilding::FUN_00bce9b0()
{
    ((SP::cCombatant*)&m120)->ReleaseSlots();
    ((::cInteractionTarget*)&m108)->FUN_00ac0450();
    ((Simulator::cSpatialObject*)&m34)->sub_b2e0();

    void* p = mp1f0;
    if (p != 0) {
        mp1f0 = 0;
        VC0(void, p, 4);
    }
    if (mp1ec != 0)
        ((SP::cGameNounManager*)((cGameNounManager*)SP::NounManager()))->RemoveNoun((SP::cGameData*)mp1ec);
}

// @ 0x00bcea10
void cBuilding::FUN_00bcea10(u32 param_2)
{
    FUN_00bcd4e0(param_2);
    m30c = 1;
}

// @ 0x00bcea30
float FUN_00bcea30(u32 a, u32 b, u32 c, float def)
{
    void* local = 0;
    void* pm = SP::PropertyManager();
    if (local != 0) {
        void* old = local;
        local = 0;
        VC0(void, old, 4);
    }
    if (VC3(bool, pm, 0x2c, u32, a, u32, b, void**, &local)) {
        cVariant* out;
        if (VC2(bool, local, 0x24, u32, c, cVariant**, &out)) {
            u16 t = out->mType;
            float* pf;
            if (t == 0xd || t == 0x10) {
                if ((out->mFlags & 0x30) != 0)
                    pf = (float*)out->mPtr;
                else
                    pf = (t != 0) ? (float*)out : 0;
            } else {
                pf = &gDefaultFloatValue;
            }
            float f = *pf;
            if (local != 0)
                VC0(void, local, 4);
            return f;
        }
    }
    if (local != 0)
        VC0(void, local, 4);
    return def;
}

// @ 0x00bcebc0
Vector3* FUN_00bcebc0()
{
    if (g_v756d754.x == -1.0f) {
        void* local = 0;
        void* pm = SP::PropertyManager();
        if (local != 0) {
            void* old = local;
            local = 0;
            VC0(void, old, 4);
        }
        if (VC3(bool, pm, 0x2c, u32, 0x4529f96fu, u32, 0x40636200u,
                void**, &local))
            GetPropertyAsVector3(local, 0x48f5b53u, &g_v756d754);
        if (local != 0)
            VC0(void, local, 4);
    }
    return &g_v756d754;
}

// @ 0x00bcec50
Vector3* FUN_00bcec50()
{
    if (g_v756d760.x == -1.0f) {
        void* local = 0;
        void* pm = SP::PropertyManager();
        if (local != 0) {
            void* old = local;
            local = 0;
            VC0(void, old, 4);
        }
        if (VC3(bool, pm, 0x2c, u32, 0x4529f96fu, u32, 0x40636200u,
                void**, &local))
            GetPropertyAsVector3(local, 0x48f5b54u, &g_v756d760);
        if (local != 0)
            VC0(void, local, 4);
    }
    return &g_v756d760;
}

// ---- items of slice s00bcece0/s00bcece0.cpp begin (vehicle-like TakeHit wrapper)
#define VPAD_BCECE0(n) virtual void vpad##n()
struct Vec3_s00bcece0 {
    float x, y, z;
    Vec3_s00bcece0() {}
    Vec3_s00bcece0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_s00bcece0(const Vec3_s00bcece0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct RawVec3_s00bcece0 { float x, y, z; };
struct Mat3_s00bcece0 { float m[9]; };
struct BBox_s00bcece0 { float minx, miny, minz, maxx, maxy, maxz; };
struct XformMsg_s00bcece0 {
    uint16_t flags;
    uint16_t count;
    RawVec3_s00bcece0 pos;
    float scale;                 // +0x10
    uint32_t pad14[3];
    Mat3_s00bcece0 rot;          // +0x20
    XformMsg_s00bcece0();        // 00434040
};
struct cIVisualEffect_s00bcece0 {
    VPAD_BCECE0(0);
    virtual void Release();                                      // +0x04
    virtual void Func8(int a);                                   // +0x08
    VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    virtual void Apply(XformMsg_s00bcece0* m);                   // +0x18
};
template <class T> struct AutoRefCount_s00bcece0 {
    T* mp;
    AutoRefCount_s00bcece0() : mp(0) {}
    ~AutoRefCount_s00bcece0() { if (mp) mp->Release(); }
    T** AsPPTypeParam();   // 00a16f40
};
struct EffectsMgr_s00bcece0 {
    VPAD_BCECE0(0); VPAD_BCECE0(1); VPAD_BCECE0(2); VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    VPAD_BCECE0(6); VPAD_BCECE0(7); VPAD_BCECE0(8); VPAD_BCECE0(9); VPAD_BCECE0(10);
    virtual bool CreateEffect(uint32_t id, int a, cIVisualEffect_s00bcece0** out);   // +0x2c
};
struct SoundMgr_s00bcece0 {
    VPAD_BCECE0(0); VPAD_BCECE0(1); VPAD_BCECE0(2); VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    VPAD_BCECE0(6); VPAD_BCECE0(7); VPAD_BCECE0(8); VPAD_BCECE0(9); VPAD_BCECE0(10);
    VPAD_BCECE0(11); VPAD_BCECE0(12); VPAD_BCECE0(13); VPAD_BCECE0(14); VPAD_BCECE0(15);
    VPAD_BCECE0(16); VPAD_BCECE0(17); VPAD_BCECE0(18); VPAD_BCECE0(19); VPAD_BCECE0(20);
    VPAD_BCECE0(21); VPAD_BCECE0(22); VPAD_BCECE0(23);
    virtual void Play(uint32_t id, const Vec3_s00bcece0* pos, const Vec3_s00bcece0* dir);   // +0x60
};
struct cSpatial_s00bcece0 {
    VPAD_BCECE0(0); VPAD_BCECE0(1); VPAD_BCECE0(2); VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    VPAD_BCECE0(6); VPAD_BCECE0(7); VPAD_BCECE0(8); VPAD_BCECE0(9); VPAD_BCECE0(10);
    virtual Vec3_s00bcece0* GetPosition();                         // +0x2c
    VPAD_BCECE0(12); VPAD_BCECE0(13); VPAD_BCECE0(14); VPAD_BCECE0(15); VPAD_BCECE0(16); VPAD_BCECE0(17);
    virtual bool IsVisible();                                      // +0x48
    VPAD_BCECE0(19); VPAD_BCECE0(20); VPAD_BCECE0(21); VPAD_BCECE0(22);
    virtual Vec3_s00bcece0* GetFacing(Vec3_s00bcece0* out);        // +0x5c
    VPAD_BCECE0(24); VPAD_BCECE0(25);
    virtual BBox_s00bcece0* GetBounds();                           // +0x68
    virtual BBox_s00bcece0* GetBoundsCopy(BBox_s00bcece0* out);    // +0x6c
    virtual float GetRadius();                                     // +0x70
    VPAD_BCECE0(29); VPAD_BCECE0(30); VPAD_BCECE0(31); VPAD_BCECE0(32); VPAD_BCECE0(33); VPAD_BCECE0(34);
    VPAD_BCECE0(35); VPAD_BCECE0(36);
    virtual void SetPlacement(const float* placement);             // +0x94
};
struct FlagTarget_s00bcece0 { uint8_t pad[0x8e]; uint8_t mFlag8e; void SetFlag8e(); };   // 00bef880
struct Parent_s00bcece0 {
    VPAD_BCECE0(0); VPAD_BCECE0(1); VPAD_BCECE0(2); VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    VPAD_BCECE0(6); VPAD_BCECE0(7); VPAD_BCECE0(8); VPAD_BCECE0(9); VPAD_BCECE0(10);
    VPAD_BCECE0(11); VPAD_BCECE0(12); VPAD_BCECE0(13); VPAD_BCECE0(14); VPAD_BCECE0(15);
    VPAD_BCECE0(16); VPAD_BCECE0(17); VPAD_BCECE0(18);
    virtual int GetOwnerEmpire();                                  // +0x4c
    uint8_t pad[0x2f0 - 0x50];
    int mField2f0;
    void Func_bdbf10() { ((CStub*)this)->FUN_00bdbf10(); }        // 00bdbf10
    int Func_bd81f0();                                             // 00bd81f0
};
struct HitSource_s00bcece0 {
    VPAD_BCECE0(0); VPAD_BCECE0(1); VPAD_BCECE0(2); VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    VPAD_BCECE0(6); VPAD_BCECE0(7); VPAD_BCECE0(8); VPAD_BCECE0(9); VPAD_BCECE0(10);
    VPAD_BCECE0(11); VPAD_BCECE0(12); VPAD_BCECE0(13); VPAD_BCECE0(14); VPAD_BCECE0(15);
    VPAD_BCECE0(16); VPAD_BCECE0(17); VPAD_BCECE0(18); VPAD_BCECE0(19); VPAD_BCECE0(20);
    VPAD_BCECE0(21); VPAD_BCECE0(22);
    virtual void* Cast(uint32_t id);                               // +0x5c
};
struct Inventory_s00bcece0 { uint32_t pad[0x508 / 4]; };
struct cSPTimer_s00bcece0 {
    bool IsRunning() { return ((SP::cSPTimer*)this)->IsRunning(); }                             // 00feba90
    unsigned long long GetElapsedTime() { return ((SP::cSPTimer*)this)->GetElapsedTime(); }     // 00bc3190
    void Restart() { ((SP::cSPTimer*)this)->Restart(); }                                        // 00bc3130
};
struct GameSim_s00bcece0 { void* GetPlayerInventory() { return ((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); } void Func_ffd830(void* owner) { ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffd830(owner); } }; // 00a1ad60 / 00ffd830
struct RelMgr_s00bcece0 { float RecordFoughtEnemyEvent(int a, int b, unsigned int c, float d) { return ((SP::cRelationshipManager*)this)->RecordFoughtEnemyEvent(a, b, (SP::eRelationshipEvents)c, d); } };  // 00d06270
struct Tuning_s00bcece0 { float Func_102a4a0(); };                  // 0102a4a0
struct Aggro_s00bcece0 {
    VPAD_BCECE0(0); VPAD_BCECE0(1); VPAD_BCECE0(2); VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    VPAD_BCECE0(6); VPAD_BCECE0(7); VPAD_BCECE0(8); VPAD_BCECE0(9); VPAD_BCECE0(10);
    virtual bool IsDone();                                         // +0x2c
    void Func_bdff50(const Vec3_s00bcece0* pos, float r, int who); // 00bdff50
    void Func_bd9e50();                                            // 00bd9e50
};
static __forceinline int GetCurrentGameMode_s00bcece0() { return SP::GetCurrentGameMode(); }  // 00b5b800
static __forceinline int GetPlayerEmpireID_s00bcece0() { return SP::GetPlayerEmpireID(); }  // 01021090
GameSim_s00bcece0* GetUFOSimulator_s00bcece0();                     // 00ffbe50
static __forceinline EffectsMgr_s00bcece0* GetEffectsManager_s00bcece0() { return (EffectsMgr_s00bcece0*)SP::EffectsManager(); }  // 0067ddd0
static __forceinline SoundMgr_s00bcece0* GetSoundMgr_s00bcece0() { return (SoundMgr_s00bcece0*)SP::GameViewManager(); }  // 00b3d240
static __forceinline RelMgr_s00bcece0* GetRelationshipManager_s00bcece0() { return (RelMgr_s00bcece0*)SP::RelationshipManager(); }  // 00b3d2c0
static __forceinline SP::cGameNounManager* GetNounManager_s00bcece0() { return SP::NounManager(); }  // 00b3d300
static __forceinline Vec3_s00bcece0* normalized_safe_s00bcece0(Vec3_s00bcece0* out, const Vec3_s00bcece0* v) { return (Vec3_s00bcece0*)SP::normalized_safe((Vec3_t*)out, (const Vec3_t*)v); }  // 00449c20
static __forceinline Mat3_s00bcece0* Matrix3FromFacingAndUp_s00bcece0(Mat3_s00bcece0* out, const Vec3_s00bcece0* facing, const Vec3_s00bcece0* up) { return (Mat3_s00bcece0*)SP::Matrix3FromFacingAndUp((Mat33_t*)out, *(const Vec3_t*)facing, *(const Vec3_t*)up); }  // 0069b440
Tuning_s00bcece0* GetSpaceCombatTuning_s00bcece0();                 // 01029940
struct Planet_s00bcece0 { int Func_c70e00() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); } };  // 00c70e00
static __forceinline Planet_s00bcece0* GetActivePlanet_s00bcece0() { return (Planet_s00bcece0*)SP::GetActivePlanet(); }  // 01021260
static __forceinline void* GetActivePlanetRecord_s00bcece0() { return SP::GetActivePlanetRecord(); }  // 010212a0
struct Empire_s00bcece0 { uint8_t pad[0x44]; uint8_t mFlag44; };
Empire_s00bcece0* Func_1021230_s00bcece0();                         // 01021230
bool Func_1029a10_s00bcece0(int empire, void* planetRecord);        // 01029a10
float Func_bd7fb0_s00bcece0();                                      // 00bd7fb0
void Func_be9b20_s00bcece0(void* planetRecord, Parent_s00bcece0* p, int a, int b, float f, int attacker, int zero);   // 00be9b20
void Func_be2440_s00bcece0(Parent_s00bcece0* p, int a, int b);      // 00be2440
struct Owner_s00bcece0 {
    VPAD_BCECE0(0); VPAD_BCECE0(1); VPAD_BCECE0(2); VPAD_BCECE0(3); VPAD_BCECE0(4); VPAD_BCECE0(5);
    VPAD_BCECE0(6); VPAD_BCECE0(7);
    virtual int GetClassID();                                      // +0x20
    VPAD_BCECE0(9); VPAD_BCECE0(10);
    virtual bool IsDead();                                         // +0x2c
    VPAD_BCECE0(12); VPAD_BCECE0(13); VPAD_BCECE0(14); VPAD_BCECE0(15); VPAD_BCECE0(16); VPAD_BCECE0(17); VPAD_BCECE0(18);
    virtual int GetOwnerEmpire();                                  // +0x4c
    VPAD_BCECE0(20); VPAD_BCECE0(21); VPAD_BCECE0(22); VPAD_BCECE0(23); VPAD_BCECE0(24); VPAD_BCECE0(25);
    VPAD_BCECE0(26); VPAD_BCECE0(27); VPAD_BCECE0(28); VPAD_BCECE0(29);
    VPAD_BCECE0(30); VPAD_BCECE0(31); VPAD_BCECE0(32);
    virtual Parent_s00bcece0* GetParent();                         // +0x84
    FlagTarget_s00bcece0* GetFlagTarget();                         // 00bcd630
    void PossiblyEjectCitizensFromBuilding(bool killed, int type) { ((cOwnerT*)this)->PossiblyEjectCitizensFromBuilding(killed, type); }   // 0x00bcd690
    void Func_bcd550(int a) { ((cOwnerT*)this)->SetFlag(a); }                                       // 00bcd550
    void Func_bcda90() { ((cOwnerT*)this)->RefreshModelKeys(); }                                            // 00bcda90
};
struct Combatant_s00bcece0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void OnHitSource(HitSource_s00bcece0* s);              // +0x1c
    uint8_t pad04[0x2c - 4];
    float mF2c;                                                    // +0x2c
    uint8_t pad30[0x38 - 0x30];
    float mF38;                                                    // +0x38
    uint8_t pad3c[0xd0 - 0x3c];
    Aggro_s00bcece0* mpAggro;                                      // +0xd0
    uint8_t padd4[0x118 - 0xd4];
    cSPTimer_s00bcece0 mTimer118;                                  // +0x118
    uint8_t pad119[0x138 - 0x119];
    cSPTimer_s00bcece0 mTimer138;                                  // +0x138
    uint8_t pad139[0x200 - 0x139];
    cSPTimer_s00bcece0 mStunTimer;                                 // +0x200
    Owner_s00bcece0* GetOwner() { return (Owner_s00bcece0*)((char*)this - 0x120); }
    cSpatial_s00bcece0* GetSpatial() { return (cSpatial_s00bcece0*)((char*)this - 0xec); }
    int GetDamageState() { return ((SP::cCombatant*)this)->GetDamageState(); }  // 008e7f80
    void TakeHit(float dmg, int attacker, int type, uint32_t extra, HitSource_s00bcece0* src);   // 00bfcdd0
    void AddStun(int ms) { ((SP::cCombatant*)this)->AddStunTime(ms); }  // 00bfc640
    __declspec(noinline) void Hit(float dmg, int attacker, int type, uint32_t extra, HitSource_s00bcece0* src);       // 00bcece0
};
__forceinline void BldCombatant::TakeDamageBase(float damage, uint attackerID, int damageType, const RwVector3& pos, Combatant* src) { ((Combatant_s00bcece0*)this)->Hit(damage, attackerID, damageType, (uint32_t)&pos, (HitSource_s00bcece0*)src); }
// ---- items of slice s00bcece0/s00bcece0.cpp end

// Here and not in address order: it needs the sound manager and spatial object above.
// @ 0x00bcc650
void cToolExtra::bcc650(int param)
{
    ((cGameData*)this)->IsDestroyed(param);
    GetSpatial()->SetPlacement(mPlacement);
    Vec3_s00bcece0 facing;
    ((SoundMgr_s00bcece0*)GameViewManager())->Play(0x3704925, GetSpatial()->GetPosition(), GetSpatial()->GetFacing(&facing));
}

// @ 0x00bcece0
void Combatant_s00bcece0::Hit(float dmg, int attacker, int type, uint32_t extra, HitSource_s00bcece0* src)
{
    if (GetOwner()->IsDead())
        return;
    if (type == 0xb) {
        if (GetOwner()->GetClassID() != 0x1a56aba)
            return;
        AddStun(SseRoundToInt(dmg * 1000.0f));
        Func_be2440_s00bcece0(GetOwner()->GetParent(), 0, 0);
        return;
    }
    if (src && src->Cast(0x436f315))
        return;
    if (GetCurrentGameMode_s00bcece0() == 0x1654c05 && src) {
        void* u = src->Cast(0xb033b403);
        if (u && *(int*)((char*)u + 0x714) == 3)
            attacker = GetPlayerEmpireID_s00bcece0();
    }
    bool countable;
    if (type == 10) {
        if (attacker != GetOwner()->GetOwnerEmpire())
            return;
        if (dmg > 0.0f && mF2c > mF38) {
            SoundMgr_s00bcece0* sm = GetSoundMgr_s00bcece0();
            BBox_s00bcece0 tmp;
            BBox_s00bcece0* b = GetSpatial()->GetBoundsCopy(&tmp);
            Vec3_s00bcece0 pos((b->minx + b->maxx) * 0.5f, (b->miny + b->maxy) * 0.5f, (b->minz + b->maxz) * 0.5f);
            Vec3_s00bcece0 fwd;
            sm->Play(0x3704925, &pos, GetSpatial()->GetFacing(&fwd));
        }
        countable = false;
    } else if (type == 0xc || type == 0x10 || type == 4 || type == 0xf) {
        countable = false;
    } else {
        countable = true;
        if (attacker == GetPlayerEmpireID_s00bcece0() && GetCurrentGameMode_s00bcece0() != 0x1654c10)
            GetOwner()->GetParent()->Func_bdbf10();
        OnHitSource(src);
        if (GetCurrentGameMode_s00bcece0() == 0x1654c05) {
            void* inv = GetUFOSimulator_s00bcece0()->GetPlayerInventory();
            Inventory_s00bcece0* pi = inv ? (Inventory_s00bcece0*)((char*)inv + 0x508) : 0;
            if ((void*)src == (void*)pi) {
                int o = GetOwner()->GetOwnerEmpire();
                if (o != GetPlayerEmpireID_s00bcece0())
                    GetUFOSimulator_s00bcece0()->Func_ffd830(GetOwner()->GetParent());
            }
        }
        if (attacker != -1 && GetCurrentGameMode_s00bcece0() == 0x1654c04 && dmg > 0.0f &&
            GetOwner()->GetOwnerEmpire() != attacker) {
            GetRelationshipManager_s00bcece0()->RecordFoughtEnemyEvent(GetOwner()->GetOwnerEmpire(), attacker, 0x526e501, 1.0f);
            if (attacker == GetNounManager_s00bcece0()->GetPlayerPoliticalID()) {
                bool skip = false;
                if (mStunTimer.IsRunning() && mStunTimer.GetElapsedTime() <= 5000)
                    skip = true;
                if (!skip) {
                    if (GetSpatial()->IsVisible()) {
                        AutoRefCount_s00bcece0<cIVisualEffect_s00bcece0> fx;
                        if (GetEffectsManager_s00bcece0()->CreateEffect(0x69a49c25, 0, fx.AsPPTypeParam())) {
                            XformMsg_s00bcece0 msg;
                            float h = GetSpatial()->GetBounds()->maxz + 2.0f;
                            Vec3_s00bcece0 tmp;
                            Vec3_s00bcece0* n = normalized_safe_s00bcece0(&tmp, GetSpatial()->GetPosition());
                            float ox = n->x * h, oy = n->y * h, oz = n->z * h;
                            Vec3_s00bcece0* p = GetSpatial()->GetPosition();
                            Vec3_s00bcece0 np(p->x + ox, p->y + oy, p->z + oz);
                            msg.flags |= 4;
                            msg.count += 1;
                            msg.pos = *(RawVec3_s00bcece0*)&np;
                            Vec3_s00bcece0 fwd;
                            Mat3_s00bcece0 mt;
                            msg.rot = *Matrix3FromFacingAndUp_s00bcece0(&mt, GetSpatial()->GetFacing(&fwd), GetSpatial()->GetPosition());
                            msg.flags |= 2;
                            msg.count += 2;
                            msg.scale = 4.0f;
                            fx.mp->Apply(&msg);
                            fx.mp->Func8(0);
                        }
                        mStunTimer.Restart();
                    }
                }
            }
        }
    }

    int before = GetDamageState();
    TakeHit(dmg, attacker, type, extra, src);
    if (countable) {
        FlagTarget_s00bcece0* ft = GetOwner()->GetFlagTarget();
        if (ft)
            ft->SetFlag8e();
        mTimer118.Restart();
    }
    bool killed = false;
    if (GetDamageState() == 2 && before != 2) {
        if (before == 0) {
            if (type == 0 || type == 2) {
                SoundMgr_s00bcece0* sm = GetSoundMgr_s00bcece0();
                Vec3_s00bcece0 fwd;
                sm->Play(0x1b559d7, GetSpatial()->GetPosition(), GetSpatial()->GetFacing(&fwd));
            }
            killed = true;
        }
        if (mpAggro) {
            bool doIt = true;
            if (GetCurrentGameMode_s00bcece0() == 0x1654c05) {
                if (GetActivePlanet_s00bcece0()->Func_c70e00() == 4 && attacker == GetPlayerEmpireID_s00bcece0())
                    doIt = false;
            }
            if (doIt && (attacker != GetPlayerEmpireID_s00bcece0() || Func_1021230_s00bcece0()->mFlag44)) {
                float mult = 1.0f;
                if (GetCurrentGameMode_s00bcece0() == 0x1654c05)
                    mult = GetSpaceCombatTuning_s00bcece0()->Func_102a4a0();
                if (Func_1029a10_s00bcece0(attacker, GetActivePlanetRecord_s00bcece0())) {
                    Parent_s00bcece0* o = GetOwner()->GetParent();
                    Func_be9b20_s00bcece0(GetActivePlanetRecord_s00bcece0(), GetOwner()->GetParent(), GetOwner()->GetParent()->Func_bd81f0(),
                                 o->GetOwnerEmpire(), Func_bd7fb0_s00bcece0() * mult, attacker, 0);
                }
            }
        }
        mTimer138.Restart();
        GetOwner()->Func_bcda90();
    }

    if (mpAggro && !mpAggro->IsDone()) {
        GetOwner()->PossiblyEjectCitizensFromBuilding(killed, type);
        if (type == 0) {
            Vec3_s00bcece0* p = GetSpatial()->GetPosition();
            Vec3_s00bcece0 pos = *p;
            Aggro_s00bcece0* a = mpAggro;
            mpAggro->Func_bdff50(&pos, GetSpatial()->GetRadius() * 2.0f, attacker);
        }
        if (mF38 < 1.5258789e-05f) {
            if (type == 0xd && (float)SP::sMathRandom.RandomDoubleUniform() < 0.5f)
                GetOwner()->Func_bcd550(1);
            Func_be2440_s00bcece0(GetOwner()->GetParent(), 0, 0);
        }
        mpAggro->Func_bd9e50();
    }
}

// ---- items of slice s00bcece0 (building owner/inventory setup) begin
namespace port_00bcf490 {
struct cItem_s00bcf490 {
    virtual void v00();                              // +0x00
    virtual void AddRef();                           // +0x04
    virtual void Func8();                            // +0x08
    cItem_s00bcf490* Construct();                    // 0x00c6f3d0
    void SetOwner(void* owner);                      // 0x00c6f5e0
};
struct cInventory_s00bcf490 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void AddItem(cItem_s00bcf490* item, int a, int b);   // +0x80
};
struct GameGlobalAt78_s00bcf490 { void Func(void* owner, void* param); };   // 0x00f1aff0
static __forceinline void* FUN_00f473a0(unsigned int size, const char* name, int a, int b, int c, int d) { return ::operator new[](size, name, a, (unsigned)b, (const char*)c, d); }  // 0x00f473a0

struct Obj1 {
    char mPad[0x1ec];                               // +0x000 .. +0x1eb
    cInventory_s00bcf490* m_inventory1ec;           // +0x1ec
    void Func_bcda90() { ((::cOwnerT*)this)->RefreshModelKeys(); }                             // 0x00bcda90
    bool FUN_00bcf490(void* param);
};

// @ 0x00bcf490
bool Obj1::FUN_00bcf490(void* param)
{
    if (m_inventory1ec != 0) {
        Func_bcda90();
        cItem_s00bcf490* item = (cItem_s00bcf490*)
            FUN_00f473a0(0x80, "Simulator/cObjectInstanceInventoryItem", 0, 0, 0, 0);
        if (item != 0) {
            item = item->Construct();
            if (item != 0) {
                item->AddRef();
                item->SetOwner(param);
                m_inventory1ec->AddItem(item, 0, 1);
                if (SP::GetCurrentGameMode() == 0x1654c10)
                    ((GameGlobalAt78_s00bcf490*)gpGlobalUI->mp78)->Func(this, param);
                item->Func8();
                return true;
            }
        }
    }
    return false;
}
}  // namespace port_00bcf490
// ---- items of slice s00bcece0 (building owner/inventory setup) end

// ---- items of slice s00bcece0 (SetOwnerCity1) begin
namespace port_00bcf530 {
struct RefObject_s00bcf530 {
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
};
struct CitySub_s00bcf530 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void* GetA();                           // +0x2c
    virtual void* GetB();                           // +0x30
};
struct OwnerCity_s00bcf530 : RefObject_s00bcf530 {
    unsigned char mPad[0x120 - 4];                  // +0x004
    CitySub_s00bcf530 mSub120;                      // +0x120
};
struct Spatial_s00bcf530 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual int GetEffectId();                      // +0x2c
    virtual void v0d(); virtual void v0e();
    virtual void SetA(void* value);                 // +0x38
    virtual void SetB(void* value);                 // +0x3c
};
} using namespace ::port_00bcf530; struct HitSphere_s00ca6630 : RefObject_s00bcf530 {
    void SetEffectId(int id, float scale);          // 0x00c3f160
    void SetRange(float a, float b);            // 0x00c3f1b0
    void SetOwner(void* owner);                     // 0x00c3f2d0
}; namespace port_00bcf530 { using ::HitSphere_s00ca6630;
struct GameNoun_s00bcf530 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* CreateChild(unsigned int id);     // +0x0c
};
struct NounMgr_s00bcf530 { GameNoun_s00bcf530* CreateNoun(unsigned int id) { return (GameNoun_s00bcf530*)((::SP::cGameNounManager*)this)->CreateNoun((::EA::COM::ClassId)id); } }; // 0x00b20c60
struct Property_s00bcf530 {
    virtual void AddRef();                          // +0x00
    virtual void Release();                         // +0x04
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual bool GetValue(unsigned int id, EA::Variant** out);   // +0x24
};
struct PropertyManager_s00bcf530 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool GetProperty(unsigned int id, int flags, Property_s00bcf530** out); // +0x2c
};

struct cBuilding_s00bcf530 {
    unsigned char mPad0[0x34];                      // +0x000
    Spatial_s00bcf530 mSpatial34;                   // +0x034
    unsigned char mPad38[0x114];                    // +0x038 .. +0x14b
    float mField14c;                                // +0x14c
    unsigned char mPad150[8];                       // +0x150
    float mField158;                                // +0x158
    unsigned char mPad15c[0x90];                    // +0x15c .. +0x1eb
    void* mInventory1ec;                            // +0x1ec
    EA::AutoRefCount<OwnerCity_s00bcf530> mOwner1f0; // +0x1f0
    unsigned char mPad1f4[0x150];                   // +0x1f4 .. +0x343
    EA::AutoRefCount<HitSphere_s00ca6630> mObject344; // +0x344
    void SetGameDataOwner2(void* owner) { ((::SP::cGameData_s00b1_81d0*)this)->SetOwner((::IRef*)owner); }   // 0x00b18550
    void FUN_00bcf530(void* owner);
};

// @ 0x00bcf530
void cBuilding_s00bcf530::FUN_00bcf530(void* owner)
{
    OwnerCity_s00bcf530* city = (OwnerCity_s00bcf530*)owner;
    SetGameDataOwner2(city);
    mOwner1f0 = city;
    mSpatial34.SetA(city->mSub120.GetA());
    mSpatial34.SetB(city->mSub120.GetB());

    GameNoun_s00bcf530* noun = ((NounMgr_s00bcf530*)SP::NounManager())->CreateNoun(0x2e72cae);
    mObject344 = noun ? (HitSphere_s00ca6630*)noun->CreateChild(0x2e71a5a) : 0;

    mObject344->SetEffectId(mSpatial34.GetEffectId(), 100.0f);
    mObject344->SetRange(0.0f, 3.402823466e38f);
    mObject344->SetOwner(this);

    EA::AutoRefCount<Property_s00bcf530> property;
    float value = mField158;
    if (((PropertyManager_s00bcf530*)SP::PropertyManager())->GetProperty(0xa4c2f6bd, 0, property.AsPPTypeParam())) {
        EA::Variant* subProperty;
        if (property && property->GetValue(0x7d566743, &subProperty) && subProperty->mTypeId == 0xd)
            value = *subProperty->GetFloat();
        mField14c = value;
        mField158 = value;
    }
}
}  // namespace port_00bcf530
// ---- items of slice s00bcece0 (SetOwnerCity1) end

static __forceinline EffectsMgr* EffectsManagerView() { return (EffectsMgr*)::SP::EffectsManager(); }
static __forceinline RelMgr* RelationshipManagerView() { return (RelMgr*)::SP::RelationshipManager(); }
namespace port_00bd0510 {
static inline cSPVector3 Scaled(const RwVector3& v, const float& s);
static inline cSPVector3 Sum(const RwVector3& a, const RwVector3& b);
}
typedef void (__cdecl *ApplyCityDamage)(PlanetRec*, City*, int, uint, float, int, bool);
typedef void (__thiscall *ExtendCityTimer)(void*, int);

// @ 0x00bcf6f0
void BldCombatant::TakeDamage(float damage, uint attackerID, int type, const RwVector3& v, Combatant* src)
{
    const uint spaceMode = 0x1654c05;
    const uint civMode = 0x1654c04;
    const uint ignoredSource = 0x436f315;
    const uint attackEvent = 0x526e501;
    const uint attackEffect = 0x69a49c25;
    const uint timerEffect = 0xa14e0379;
    const uint cooldownMs = 5000;
    Building* building = GetBuilding();
    if (building->IsDestroyed())
        return;

    bool countable = type != 0xc && type != 0xa && type != 0x10 && type != 4 && type != 0xf;
    if (type == 0xb) {
        ((SP::cSPTimer*)&building->GetOwnerCity()->mTimer230)->Restart();
        return;
    }
    if (type == 0xc) {
        if ((int)attackerID != (int)building->GetPoliticalID()) {
            building->GetOwnerCity()->F00be2bb0(damage, attackerID);
            return;
        }
    } else if (type == 0x10) {
        IEffect* eff = 0;
        EffectsMgr* mgr = EffectsManagerView();
        if (eff) {
            IEffect* o = eff;
            eff = 0;
            o->Release();
        }
        if (mgr->CreateEffect(timerEffect, 0, &eff)) {
            XformMsg msg;
            const RwVector3& extentsMax = GetSpatial()->GetLocalExtents().hi;
            float height = extentsMax.z + 0.2f;
            cSPVector3 pos;
            {
                cSPVector3 tmp;
                const RwVector3& normal = *::SP::normalized_safe(&tmp, &GetSpatial()->GetPosition());
                cSPVector3 offset = port_00bd0510::Scaled(normal, height);
                const RwVector3& p = GetSpatial()->GetPosition();
                pos.x = p.x + offset.x;
                pos.y = p.y + offset.y;
                pos.z = p.z + offset.z;
            }
            msg.SetPos(pos);
            Mat33_t rot;
            msg.SetRot(*(const Matrix3*)::SP::Matrix3FromFacingAndUp(
                &rot, GetSpatial()->GetDirection(), GetSpatial()->GetPosition()));
            msg.SetScale(4.0f);
            eff->SetTransform(&msg);
            eff->Start(0);
        }
        int duration = (int)damage;
        ((ExtendCityTimer)::FUN_00bd8300)(building->GetOwnerCity(), duration);
        Civ* civ = building->GetOwnerCity()->GetCivilization();
        civ->mCounter += duration;
        if (eff)
            eff->Release();
        return;
    }

    if (src && src->Cast(ignoredSource))
        return;
    if (SP::GetCurrentGameMode() == spaceMode) {
        ShipInfo* si = F00ae3370(src);
        if (si && si->mKind == 3)
            attackerID = SP::GetPlayerEmpireID();
    }
    if (countable) {
        if (attackerID == (uint)SP::GetPlayerEmpireID())
            building->GetOwnerCity()->F00bdbf10();

        if (SP::GetCurrentGameMode() == spaceMode) {
            Inventory* inv = SP::GetUFOSimulator()->GetPlayerInventory();
            Combatant* pc = inv ? (Combatant*)((char*)inv + 0x508) : 0;
            if (src == pc) {
                if ((int)building->GetPoliticalID() != SP::GetPlayerEmpireID())
                    ((::cSPSimulatorPlayerUFO_s00ff_d220*)SP::GetUFOSimulator())->FUN_00ffd830(building->GetOwnerCity());
            }
        }

        bool captureMode = false;
        if (SP::GetCurrentGameMode() == spaceMode) {
            if (((Planet*)SP::GetActivePlanet())->F00c70e00() != 4 || (int)attackerID == SP::GetPlayerEmpireID())
                captureMode = true;
        }
        if (!captureMode) {
            if ((int)attackerID != -1 && SP::GetCurrentGameMode() == civMode && 0.0f < damage
                && (int)building->GetPoliticalID() != (int)attackerID) {
                ((::SP::cRelationshipManager*)::SP::RelationshipManager())->RecordFoughtEnemyEvent(
                    building->GetPoliticalID(), attackerID, (::SP::eRelationshipEvents)attackEvent, 1.0f);
                if ((int)attackerID == SP::NounManager()->GetPlayerPoliticalID()) {
                    bool skip = false;
                    if (mAttackTimer.IsRunning()) {
                        uint64 el = mAttackTimer.GetElapsedTime();
                        if (el <= cooldownMs)
                            skip = true;
                    }
                    if (!skip && GetSpatial()->IsOnView()) {
                        EffectRef ref;
                        ref.p = 0;
                        if (EffectsManagerView()->CreateEffect(attackEffect, 0, ref.AsPPTypeParam())) {
                            XformMsg msg;
                            const RwVector3& extentsMax = GetSpatial()->GetLocalExtents().hi;
                            float height = extentsMax.z + 2.0f;
                            cSPVector3 pos;
                            {
                                cSPVector3 tmp;
                                const RwVector3& normal = *::SP::normalized_safe(&tmp, &GetSpatial()->GetPosition());
                                cSPVector3 offset(normal.x * height, normal.y * height, normal.z * height);
                                pos = port_00bd0510::Sum(GetSpatial()->GetPosition(), offset);
                            }
                            msg.SetPos(pos);
                            Mat33_t rot;
                            msg.SetRot(*(const Matrix3*)::SP::Matrix3FromFacingAndUp(
                                &rot, GetSpatial()->GetDirection(), GetSpatial()->GetPosition()));
                            msg.SetScale(4.0f);
                            ref.p->SetTransform(&msg);
                            ref.p->Start(0);
                        }
                        mAttackTimer.Restart();
                    }
                }
            }

            if (!building->GetOwnerCity()->F00bd9d20() && type != 0xd)
                return;
            building->PossiblyEjectCitizensFromBuilding(false, type);
            ((ApplyCityDamage)FUN_00be9b20)((PlanetRec*)SP::GetActivePlanetRecord(),
                building->GetOwnerCity(), (int)((Any_s00bd_81f0*)building->GetOwnerCity())->Bd81f0(),
                building->GetOwnerCity()->GetPoliticalID(), damage, attackerID, type == 0xd);
            return;
        } else {
            City* city = building->GetOwnerCity();
            int player = SP::GetPlayerEmpireID();
            bool ordinaryDamage = false;
            if (SP::GetCurrentGameMode() == spaceMode &&
                ((Planet*)SP::GetActivePlanet())->F00c70e00() == 4 && (int)attackerID == player) {
                TakeDamageBase(damage, attackerID, type, v, src);
                return;
            }
            if ((city->mField74c == (int)attackerID && !(city->mField748 < 100.0f)) ||
                !FUN_01029a10(attackerID, (PlanetRec*)SP::GetActivePlanetRecord())) {
                ordinaryDamage = true;
            } else if ((int)building->GetPoliticalID() == player) {
                if ((int)attackerID == player)
                    ordinaryDamage = true;
            } else if ((int)attackerID == player && !((Flag44*)::SP::GetActiveStarID())->mFlag) {
                ordinaryDamage = true;
            }
            if (ordinaryDamage) {
                TakeDamageBase(damage, attackerID, type, v, src);
                return;
            }
            float n = (float)city->F00bd9bb0() * 0.083333336f;
            float lo = ((Tuning*)::GetSpaceCombatTuning())->F0102a4f0();
            float hi = ((Tuning*)::GetSpaceCombatTuning())->F0102a540();
            float t = (hi - lo) * n + lo;
            city->F00c00b00(0, attackerID);
            ((ApplyCityDamage)FUN_00be9b20)((PlanetRec*)SP::GetActivePlanetRecord(),
                city, (int)((Any_s00bd_81f0*)city)->Bd81f0(), city->GetPoliticalID(),
                ((Tuning*)::GetSpaceCombatTuning())->GetCityCaptureFactor() * t * damage, attackerID, false);
            return;
        }
    } else {
        TakeDamageBase(damage, attackerID, type, v, src);
    }
}

// ---- items of slice s00bcf6f0/ufoinit.cpp begin
struct ToolObj_s00bd0000 {
    virtual void v00();
    virtual void AddRef();       // 0x04
    virtual void Release();      // 0x08
    float F0104be30();           // 0x0104be30
};
struct ToolMgr_s00bd0000 {
    bool CreateToolFromToolID(unsigned int toolID, ToolObj_s00bd0000** slot);   // 0x0104e340
};
static __forceinline ToolMgr_s00bd0000* GetToolMgr_s00bd0000() { return (ToolMgr_s00bd0000*)::SP::ToolManager(); }  // 0x00b3d390
struct City_s00bd0000 { int GetVehicleSpecialty() { return ((cCity_s00bd_81d0*)this)->GetVehicleSpecialty(); } };  // 0x00bd81d0
struct SpecialtyRow_s00bd0000 {
    unsigned int m_value, m_pad04, m_pad08;
};
extern SpecialtyRow_s00bd0000 g_specialtyB;    // 0x0168b630
extern SpecialtyRow_s00bd0000 g_specialtyC;    // 0x0168b63c
extern SpecialtyRow_s00bd0000 g_specialtyA;    // 0x0168b624
extern unsigned int g_specialtyInit;           // 0x0168b648
struct Ctx {
    char     m_pad000[0x2a0];            // 0x000
    float    m_flightTime;               // +0x2a0
    char     m_pad2a4[0x688 - 0x2a4];    // 0x2a4 .. 0x687
    City_s00bd0000*    m_ownerCity;      // +0x688
    ToolObj_s00bd0000* m_tool68c;        // +0x68c
    ToolObj_s00bd0000* m_tool690;        // +0x690
    void RefreshTools();                 // 0x00bd0000
};
// ---- items of slice s00bcf6f0/ufoinit.cpp end

// ---- items of slice s00bcf6f0/fire.cpp begin
namespace port_00bd0140 {
} namespace SP { struct cSPSpaceToolData_s0104_bcc0 {
    virtual void v00();
    virtual void AddRef();                       // +0x04
    virtual void Release();                      // +0x08
    bool  IsInUse();                        // 0x0104bd50
    float FUN_0104be20() { return ((C_0104be20*)this)->Get(); }   // 0x0104be20
}; } namespace port_00bd0140 { using ::SP::cSPSpaceToolData_s0104_bcc0;
struct ModelObj_s00bd0140 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();      // +0x2c
};
struct IGameDataView_s00bd0140 {
    virtual void v00(); virtual void v04();
    virtual ModelObj_s00bd0140* GetModel();       // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void* Cast(unsigned int typeId);      // +0x5c
};
struct UFOBase_s00bd0140 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();      // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual float GetScale();                     // +0x70
};
} namespace port_00bd0140 { using ::cPlanet_s00c8_30f0;  // 0x00c70e00

// The game's vector operators: each returns a new vector by value.
static inline cSPVector3 Scaled(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline cSPVector3 Normalized(const cSPVector3& v) { return Scaled(v, 1.0f / Length(v)); }

struct cGameData_s00bd0140 {
    char mPad000[0x48];                           // 0x000
    void* mView48;                                // +0x48
    char mPad04c[0x104 - 0x4c];
    EA::AutoRefCount<cSPSpaceToolData_s0104_bcc0> mTool104;  // +0x104
    EA::AutoRefCount<cSPSpaceToolData_s0104_bcc0> mTool108;  // +0x108
    EA::AutoRefCount<cSPSpaceToolData_s0104_bcc0> mTool10c;  // +0x10c
    EA::AutoRefCount<cSPSpaceToolData_s0104_bcc0> mTool110;  // +0x110
    void FireAtTarget(IGameDataView_s00bd0140* view); // 0x00bd0140
    void WriteAsText(IGameDataView_s00bd0140* view);  // 0x00bfc860
};

// @ 0x00bd0140
void cGameData_s00bd0140::FireAtTarget(IGameDataView_s00bd0140* view)
{
    if (view != mView48 && mTool104 != 0 && mTool104->IsInUse())
        ((cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070*)mTool104.get());

    if (SP::GetCurrentGameMode() == 0x1654c05 && ((cPlanet_s00c8_30f0*)::SP::GetActivePlanet())->FUN_00c70e00() == 5) {
        cSPSpaceToolData_s0104_bcc0* tool;
        if (view != 0 && view->Cast(0xb033b403) != 0) {
            // Pick the tool by the target's distance from a point ahead of this vehicle, 0.9 of its scale further out.
            UFOBase_s00bd0140* base = (UFOBase_s00bd0140*)((char*)this - 0x554);
            float offset = base->GetScale();
            offset *= 0.9f;
            cSPVector3 origin = Sum(base->GetPosition(), Scaled(Normalized(base->GetPosition()), offset));
            float distance = Length(Difference(view->GetModel()->GetPosition(), origin));
            tool = (distance > mTool110->FUN_0104be20()) ? mTool110.get() : mTool10c.get();
            if (mTool104 != 0 && mTool104->IsInUse() && mTool104 != tool)
                ((cSPToolManager_s0105_0070*)::SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070*)mTool104.get());
        } else {
            tool = mTool10c;
        }
        mTool104 = tool;
    } else if (view != 0) {
        mTool104 = mTool108;
    }
    WriteAsText(view);
}
}  // namespace port_00bd0140
// ---- items of slice s00bcf6f0/fire.cpp end

// ---- items of slice s00bcf6f0/xform.cpp begin
namespace port_00bd0390 {
struct Vec3_s00bd0390 {
    float x, y, z;
    Vec3_s00bd0390() {}
    Vec3_s00bd0390(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_s00bd0390& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00bd0390& operator+=(const Vec3_s00bd0390& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct Quaternion_s00bd0390 { float x, y, z, w; };
struct Matrix3_s00bd0390 {
    float m[9];
    __declspec(noalias) void Assign(const Matrix3_s00bd0390& src);    // 0x0041cb40
    };
} namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&); }  // 0x0059c190
namespace port_00bd0390 {
extern const Matrix3_s00bd0390 g_identityMatrix_s00bd0390;  // 0x0168bc38
struct Xform_s00bd0390 {
    unsigned short flags;                        // +0x00
    short count;                                 // +0x02
    Vec3_s00bd0390 pos;                          // +0x04
    float scale;                                 // +0x10
    Matrix3_s00bd0390 rot;                       // +0x14
    void SetRot(const Matrix3_s00bd0390& m) { rot = m; flags |= 2; }
    void SetPos(const Vec3_s00bd0390& p) { pos = p; flags |= 4; }
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
inline void Mul(Vec3_s00bd0390& d, const Vec3_s00bd0390& v, const Matrix3_s00bd0390& r)
{
    float x = v.x * r.m[0] + v.y * r.m[3] + v.z * r.m[6];
    float y = v.x * r.m[1] + v.y * r.m[4] + v.z * r.m[7];
    float z = v.x * r.m[2] + v.y * r.m[5] + v.z * r.m[8];
    _ReadWriteBarrier(); d.x = x; d.y = y; d.z = z;
}
struct UFOBase_s00bd0390 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3_s00bd0390& GetPosition(); // +0x2c
    virtual const Quaternion_s00bd0390& GetRotation(); // +0x30
};
struct UFOSlice_s00bd0390 {
    char mPad[0xcc];                             // 0x000 .. 0x0cb
    Vec3_s00bd0390 m_localPos;                   // +0x0cc
    Vec3_s00bd0390* GetTransformedPosition(Vec3_s00bd0390* out); // 0x00bd0390
};

// @ 0x00bd0390
Vec3_s00bd0390* UFOSlice_s00bd0390::GetTransformedPosition(Vec3_s00bd0390* out)
{
    out->x = m_localPos.x;
    out->y = m_localPos.y;
    out->z = m_localPos.z;

    Xform_s00bd0390 xf;
    xf.flags = 0;
    xf.scale = 1.0f;
    xf.rot.Assign(g_identityMatrix_s00bd0390);

    UFOBase_s00bd0390* base = (UFOBase_s00bd0390*)((char*)this - 0x554);

    Matrix3_s00bd0390 tmp;
    xf.SetRot(*(Matrix3_s00bd0390*)::SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&tmp, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&base->GetRotation()));
    xf.SetPos(base->GetPosition());

    if (xf.flags & 2)
        Mul(*out, *out, xf.rot);
    *out *= xf.scale;
    *out += xf.pos;
    return out;
}
}  // namespace port_00bd0390
// ---- items of slice s00bcf6f0/xform.cpp end

// @ 0x00bd0000
void Ctx::RefreshTools()
{
    if ((g_specialtyInit & 1) == 0) {
        g_specialtyInit |= 1;
        g_specialtyA.m_value  = 0x4394a35e;
        g_specialtyA.m_pad04  = 0;
        g_specialtyA.m_pad08  = 0;
        g_specialtyB.m_value  = 0x6779050d;
        g_specialtyB.m_pad04  = 0;
        g_specialtyB.m_pad08  = 0;
        g_specialtyC.m_value  = 0x39a81b42;
        g_specialtyC.m_pad04  = 0;
        g_specialtyC.m_pad08  = 0;
    }

    if (m_ownerCity != 0) {
        switch (m_ownerCity->GetVehicleSpecialty()) {
        case 1:
            if (m_tool690 != 0) {
                ToolObj_s00bd0000* t = m_tool690;
                m_tool690 = 0;
                t->Release();
            }
            GetToolMgr_s00bd0000()->CreateToolFromToolID((unsigned int)&g_specialtyB, &m_tool690);
            break;
        case 2:
            if (m_tool690 != 0) {
                ToolObj_s00bd0000* t = m_tool690;
                m_tool690 = 0;
                t->Release();
            }
            GetToolMgr_s00bd0000()->CreateToolFromToolID((unsigned int)&g_specialtyC, &m_tool690);
            break;
        default:
            if (m_tool690 != 0) {
                ToolObj_s00bd0000* t = m_tool690;
                m_tool690 = 0;
                t->Release();
            }
            GetToolMgr_s00bd0000()->CreateToolFromToolID((unsigned int)&g_specialtyA, &m_tool690);
            break;
        }
    }

    ToolObj_s00bd0000* nw = m_tool690;
    ToolObj_s00bd0000* old = m_tool68c;
    if (nw != old) {
        if (nw != 0)
            nw->AddRef();
        m_tool68c = nw;
        if (old != 0)
            old->Release();
    }
    m_flightTime = m_tool68c->F0104be30();
}

// ---- items of slice s00bcf6f0/cost.cpp begin
struct cBuildingScore {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48();
    virtual unsigned int GetPoliticalID();            // 0x4c
    float GetCost_A();                                // 0x00bcff00
    float GetCost_B();                                // 0x00bcff40
    float GetCost_C();                                // 0x00bcff80
    float Score();                                // 0x00bd0110
};
// ---- items of slice s00bcf6f0/cost.cpp end

// @ 0x00bcff00
float cBuildingScore::GetCost_A()
{
    unsigned int id = GetPoliticalID();
    float b = DAT_0169c100;   // 0x0169c100
    return FUN_00bcd480_((int)id, DAT_0169c0fc, b);   // 0x00bcd480
}

// @ 0x00bcff40
float cBuildingScore::GetCost_B()
{
    unsigned int id = GetPoliticalID();
    float b = DAT_0169c080;   // 0x0169c080
    return FUN_00bcd480_((int)id, DAT_0169c07c, b);   // 0x00bcd480
}

// @ 0x00bcff80
float cBuildingScore::GetCost_C()
{
    unsigned int id = GetPoliticalID();
    float b = DAT_0169c0ac;   // 0x0169c0ac
    return FUN_00bcd480_((int)id, DAT_0169c0a8, b);   // 0x00bcd480
}

// @ 0x00bd0110
float cBuildingScore::Score()
{
    unsigned int id = GetPoliticalID();
    float b = g_f169c1b4;   // 0x0169c1b4
    return FUN_00bcd480_((int)id, g_f169c1b0, b);   // 0x00bcd480
}

// ---- items of slice s00bd0510/s00bd0510.cpp begin (star-record deque helpers)
typedef unsigned int cStarRecordPtr;
struct Deque64 {
    void Clear();                                   // 0x00996460
    void PushBack(cStarRecordPtr* value);           // 0x00502dd0
    cStarRecordPtr** mpMap;                         // +0x00
    unsigned int     mnMapSize;                     // +0x04
    cStarRecordPtr*  mBeginCurrent;                 // +0x08
    cStarRecordPtr*  mBeginFirst;                   // +0x0c
    cStarRecordPtr*  mBeginNodeEnd;                 // +0x10
    cStarRecordPtr** mBeginNode;                    // +0x14
    cStarRecordPtr*  mEndCurrent;                   // +0x18
    cStarRecordPtr*  mEndFirst;                     // +0x1c
    cStarRecordPtr*  mEndNodeEnd;                   // +0x20
    cStarRecordPtr** mEndNode;                      // +0x24
};
namespace Simulator_bd0bb0 {
struct IRecord {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual EA::IO::IStream* GetStream();           // +0x18
};
struct ISerializerWriteStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();                           // +0x1c
    virtual IRecord* GetRecord();                   // +0x20
};
struct DequeIterU32 {
    unsigned int*  mpCurrent;
    unsigned int*  mpBegin;
    unsigned int*  mpEnd;
    unsigned int** mpCurrentArrayPtr;
    void SetSubarray(cStarRecordPtr** ppArray)
    {
        mpCurrentArrayPtr = ppArray;
        mpBegin = *ppArray;
        mpEnd = mpBegin + 64;
    }
    DequeIterU32(const DequeIterU32& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd),
          mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    unsigned int& operator*() const { return *mpCurrent; }
    DequeIterU32& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 0x40;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIterU32& x) const { return mpCurrent != x.mpCurrent; }
};
struct DequeU32 {
    unsigned int pad0[2];
    DequeIterU32 mItBegin;    // +8
    DequeIterU32 mItEnd;      // +0x18
    bool empty() const { return mItBegin.mpCurrent == mItEnd.mpCurrent; }
    cStarRecordPtr& front() { return *mItBegin.mpCurrent; }
    void DoFreeSubarray(cStarRecordPtr* p) { if (p) delete[] p; }
    void pop_front()
    {
        if (mItBegin.mpCurrent + 1 != mItBegin.mpEnd) {
            ++mItBegin.mpCurrent;
        } else {
            DoFreeSubarray(mItBegin.mpBegin);
            mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr + 1);
            mItBegin.mpCurrent = mItBegin.mpBegin;
        }
    }
};
static inline bool WriteValue(EA::IO::IStream* stream, unsigned int value)
{
    return EA::IO::WriteUint32(stream, &value, 1, 0);
}

// @ 0x00bd0bb0
bool WriteStarRecordDeque(ISerializerWriteStream* pStream, void* pData)
{
    DequeU32* d = (DequeU32*)pData;
    unsigned int n = (unsigned int)((d->mItEnd.mpCurrent - d->mItEnd.mpBegin)
               + (((d->mItEnd.mpCurrentArrayPtr - d->mItBegin.mpCurrentArrayPtr) - 1) << 6)
               + (d->mItBegin.mpEnd - d->mItBegin.mpCurrent));
    WriteValue(pStream->GetRecord()->GetStream(), n);

    DequeIterU32 it = d->mItBegin;
    DequeIterU32 itEnd = d->mItEnd;
    for (; it != itEnd; ++it)
    {
        WriteValue(pStream->GetRecord()->GetStream(), *it);
    }
    return pStream->Close();
}
}  // namespace Simulator_bd0bb0

// @ 0x00bd0c80
bool __cdecl IsStarRecordDequeEmpty(void*, Deque64* pDeque)
{
    cStarRecordPtr* pCur = pDeque->mBeginCurrent;
    cStarRecordPtr* pNodeEnd = pDeque->mBeginNodeEnd;
    cStarRecordPtr** pNode = pDeque->mBeginNode;
    cStarRecordPtr* pEnd = pDeque->mEndCurrent;
    while (pCur != pEnd) {
        if (++pCur == pNodeEnd) {
            cStarRecordPtr** pNewNode = pNode + 1;
            pNode = pNewNode;
            pCur = *pNewNode;
            pNodeEnd = pCur + 64;
        }
    }
    return true;
}

struct StarRecordDequeOwner_s00bd1080 {
    char mData00[0x1f8];
    Simulator_bd0bb0::DequeU32 mRecords;  // iterators at +0x200 and +0x210
};

// @ 0x00bd1080
cStarRecordPtr __fastcall PopStarRecord(StarRecordDequeOwner_s00bd1080* self)
{
    if (self->mRecords.empty())
        return 0;
    const cStarRecordPtr record = self->mRecords.front();
    self->mRecords.pop_front();
    return record;
}
// ---- items of slice s00bd0510/s00bd0510.cpp end

// ---- items of slice s00bd0510 (Combatant::Hit) begin
namespace port_00bd0510 {
#define VPAD0510(n) virtual void vpad##n()
struct Effect_s00bd0510 {
    virtual void v00();
    virtual void Release();                              // +0x04
    virtual void Start(int flag);                        // +0x08
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void SetTransform(XformMsg* m);              // +0x18
};
struct AutoRef_s00bd0510 {
    Effect_s00bd0510* mp;
    AutoRef_s00bd0510() : mp(0) {}
    ~AutoRef_s00bd0510() { if (mp) mp->Release(); }
    Effect_s00bd0510** AsPPTypeParam();   // 0x00a16f40
};
struct EffectMgr_s00bd0510 {
    VPAD0510(0); VPAD0510(1); VPAD0510(2); VPAD0510(3); VPAD0510(4); VPAD0510(5);
    VPAD0510(6); VPAD0510(7); VPAD0510(8); VPAD0510(9); VPAD0510(10);
    virtual bool CreateEffect(unsigned int id, int a, Effect_s00bd0510** out);   // +0x2c
};
struct SoundMgr_s00bd0510 {
    VPAD0510(0); VPAD0510(1); VPAD0510(2); VPAD0510(3); VPAD0510(4); VPAD0510(5);
    VPAD0510(6); VPAD0510(7); VPAD0510(8); VPAD0510(9); VPAD0510(10); VPAD0510(11);
    VPAD0510(12); VPAD0510(13); VPAD0510(14); VPAD0510(15); VPAD0510(16); VPAD0510(17);
    VPAD0510(18); VPAD0510(19); VPAD0510(20); VPAD0510(21); VPAD0510(22); VPAD0510(23);
    virtual void Play(unsigned int id, const RwVector3& pos, const RwVector3& dir); // +0x60
};
struct FlagTarget_s00bd0510 { unsigned char pad[0x8e], mFlag8e; void SetFlag8e(); }; // 0x00bef880
struct Creature_s00bd0510 {
    VPAD0510(0); VPAD0510(1); VPAD0510(2); VPAD0510(3); VPAD0510(4); VPAD0510(5);
    VPAD0510(6); VPAD0510(7); VPAD0510(8); VPAD0510(9); VPAD0510(10);
    virtual bool IsDead();                               // +0x2c
    VPAD0510(12); VPAD0510(13); VPAD0510(14); VPAD0510(15); VPAD0510(16); VPAD0510(17);
    VPAD0510(18);
    virtual int GetOwnerEmpire();                        // +0x4c
    FlagTarget_s00bd0510* GetFlagTarget() { return (FlagTarget_s00bd0510*)((::cVehicle*)this)->bccf20(); }                // 0x00bccf20
};
struct HitSource_s00bd0510 {
    VPAD0510(0); VPAD0510(1); VPAD0510(2); VPAD0510(3); VPAD0510(4); VPAD0510(5);
    VPAD0510(6); VPAD0510(7); VPAD0510(8); VPAD0510(9); VPAD0510(10); VPAD0510(11);
    VPAD0510(12); VPAD0510(13); VPAD0510(14); VPAD0510(15); VPAD0510(16); VPAD0510(17);
    VPAD0510(18); VPAD0510(19); VPAD0510(20); VPAD0510(21); VPAD0510(22);
    virtual void* Cast(unsigned int id);                 // +0x5c
};
} class tU32Tree; struct tStarManager_s00ba_6430 { tU32Tree* GetBadgeTree(); };  // 0x00ba6430 (the linker merged every "return &member at +0x150")
namespace ns00be2070 { using namespace ::port_00bd0510; struct BoolArgX { uint8_t b; }; struct C2X {
    VPAD0510(0); VPAD0510(1); VPAD0510(2); VPAD0510(3); VPAD0510(4); VPAD0510(5);
    VPAD0510(6); VPAD0510(7); VPAD0510(8); VPAD0510(9); VPAD0510(10); VPAD0510(11);
    VPAD0510(12); VPAD0510(13); VPAD0510(14); VPAD0510(15); VPAD0510(16); VPAD0510(17);
    VPAD0510(18); VPAD0510(19); VPAD0510(20); VPAD0510(21); VPAD0510(22); VPAD0510(23);
    VPAD0510(24); VPAD0510(25); VPAD0510(26);
    virtual ::tStarManager_s00ba_6430* GetModelSource();  // +0x6c
    unsigned char pad[0x6e8 - 8];
    SP::cSPTimer mTimer6e8;
    void ClearAggro() { ((::cCity_s00bd_91e0*)this)->NotifySectionObject(); }  // 0x00bd9e50
    void Func_bdbf10() { ((::CStub*)this)->FUN_00bdbf10(); }      // 0x00bdbf10
    void FUN_00be2070(void* obj, BoolArgX unused);       // 0x00be2070 (ret 8)
    void RemoveAgent(void* agent) { (this->*(void (C2X::*)(void*, int))&C2X::FUN_00be2070)(agent, 0); }
}; } namespace port_00bd0510 { using ::ns00be2070::C2X;
struct Spawner_s00bd0510 { void Spawn(int a, int b, int owner, cSPVector3 pos, cSPVector3 dir); }; // 0x00d5cfd0
struct SpawnMgr_s00bd0510 { unsigned char pad[0xbc]; Spawner_s00bd0510* mpSpawner; Spawner_s00bd0510* GetSpawner() { return mpSpawner; } };

static inline void* CastSource(HitSource_s00bd0510* src, unsigned int id) { return src ? src->Cast(id) : 0; }
static inline cSPVector3 Scaled(const RwVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Sum(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Product(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x * b.x, a.y * b.y, a.z * b.z); }
static inline const RwVector3& Normalize(cSPVector3& storage, const cSPVector3& v)
{
    const RwVector3* normal = ::SP::normalized_safe(&storage, &v);
    return *normal;
}
static inline cSPVector3 OffsetAlongNormal(cSPVector3 origin, const cSPVector3& offset)
{
    cSPVector3 tmp;
    cSPVector3 result = Sum(origin, Product(Normalize(tmp, origin), offset));
    return result;
}

struct Combatant_s00bd0510 {
    unsigned char pad00[0xd8 - 8];
    SP::cSPTimer mTimerD8;                              // +0xd8
    unsigned char padd8[0x100 - 0xd8 - 0x20];
    EA::AutoRefCount<C2X> mpParent;                            // +0x100
    unsigned char pad104[0x128 - 0x104];
    SP::cSPTimer mStunTimer;                            // +0x128
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void OnHitSource(HitSource_s00bd0510* s);       // +0x1c
    Creature_s00bd0510* GetVehicle() { return (Creature_s00bd0510*)((char*)this - 0x588); }
    Spatial* GetSpatial() { return (Spatial*)((char*)this - 0x554); }
    int GetDamageState() { return ((SP::cCombatant*)this)->GetDamageState(); }  // 008e7f80
    void TakeHit(float damage, int empireID, int type, unsigned int extra, HitSource_s00bd0510* src); // 0x00bfcdd0
    void AddStun(int ms) { ((SP::cCombatant*)this)->AddStunTime(ms); }  // 00bfc640
    void Hit(float damage, int empireID, int type, unsigned int extra, HitSource_s00bd0510* src); // 0x00bd0510
};

// @ 0x00bd0510
void Combatant_s00bd0510::Hit(float damage, int empireID, int type, unsigned int extra, HitSource_s00bd0510* src)
{
    if (GetVehicle()->IsDead())
        return;
    if (type == 0xb || type == 0xe) {
        AddStun(SseRoundToInt(damage * 1000.0f));
        return;
    }
    if (CastSource(src, 0x436f315))
        return;

    bool countable = !(type == 0xc || type == 0xa || type == 0x10 || type == 4 || type == 0xf);
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        ShipInfo* ship = (ShipInfo*)::FUN_00ae3370(src);
        if (ship && ship->mKind == 3)
            empireID = SP::GetPlayerEmpireID();
        if (countable) {
            char* inventory = (char*)((::SP::cSPSimulatorSpaceGame*)::SP::GetUFOSimulator())->GetPlayerInventory();
            if ((void*)src == (inventory ? inventory + 0x508 : 0)) {
                if (GetVehicle()->GetOwnerEmpire() != SP::GetPlayerEmpireID())
                    ((::cSPSimulatorPlayerUFO_s00ff_d220*)::SP::GetUFOSimulator())->FUN_00ffd830(mpParent);
            }
        }
    }
    if (countable) {
        if (empireID == SP::GetPlayerEmpireID())
            mpParent->Func_bdbf10();
        OnHitSource(src);
        FlagTarget_s00bd0510* flagTarget = GetVehicle()->GetFlagTarget();
        if (flagTarget)
            flagTarget->SetFlag8e();
        if (empireID != -1 && SP::GetCurrentGameMode() == 0x1654c04 && damage > 0.0f &&
            GetVehicle()->GetOwnerEmpire() != empireID) {
            ((::SP::cRelationshipManager*)::SP::RelationshipManager())->RecordFoughtEnemyEvent(GetVehicle()->GetOwnerEmpire(), empireID, (::SP::eRelationshipEvents)0x526e501, 1.0f);
            if (empireID == ::SP::NounManager()->GetPlayerPoliticalID()) {
                bool skip = false;
                if (mStunTimer.IsRunning() && mStunTimer.GetElapsedTime() <= 5000)
                    skip = true;
                if (!skip) {
                    if (GetSpatial()->IsOnView()) {
                        AutoRef_s00bd0510 fx;
                        if (((EffectMgr_s00bd0510*)::SP::EffectsManager())->CreateEffect(0x69a49c25, 0, fx.AsPPTypeParam())) {
                            XformMsg msg;
                            const RwVector3& extentsMax = GetSpatial()->GetLocalExtents().hi;
                            float height = extentsMax.z + 2.0f;
                            cSPVector3 pos;
                            {
                                cSPVector3 tmp;
                                pos = Sum(GetSpatial()->GetPosition(), Scaled(*::SP::normalized_safe(&tmp, &GetSpatial()->GetPosition()), height));
                            }
                            msg.SetPos(pos);
                            Mat33_t rot;
                            msg.SetRot(*(const Matrix3*)::SP::Matrix3FromFacingAndUp(&rot, GetSpatial()->GetDirection(), GetSpatial()->GetPosition()));
                            msg.SetScale(4.0f);
                            fx.mp->SetTransform(&msg);
                            fx.mp->Start(0);
                        }
                        mStunTimer.Restart();
                    }
                }
            }
        }
    }

    int before = GetDamageState();
    TakeHit(damage, empireID, type, extra, src);
    bool killed = false;
    if (GetDamageState() == 2 && before != 2) {
        killed = true;
        ((SoundMgr_s00bd0510*)::SP::GameViewManager())->Play(0x4c9bc66, ((Spatial*)((char*)this - 0x554))->GetPosition(), ((Spatial*)((char*)this - 0x554))->GetDirection());
        mpParent->mTimer6e8.Restart();
        mpParent->ClearAggro();
        if (SP::GetCurrentGameMode() == 0x1654c04) {
            mTimerD8.Restart();
            ((Spatial*)((char*)this - 0x554))->SetModelKey(mpParent->GetModelSource()->GetBadgeTree());
        } else {
            mpParent->RemoveAgent(GetVehicle());
        }
    }

    if (!GetSpatial()->IsOnView())
        return;
    int minCount, maxCount;
    if (killed) {
        minCount = 2; maxCount = 5;
    } else {
        if (type != 0) return;
        if (!((float)::RandomRange(1.0f) < 0.33f)) return;
        minCount = 1; maxCount = 2;
    }
    const BBox& ext = GetSpatial()->GetLocalExtents();
    float sizeX = ext.hi.x - ext.lo.x;
    float sizeY = ext.hi.y - ext.lo.y;
    float sizeZ = ext.hi.z - ext.lo.z;
    cSPVector3 offset;
    const BBox& extX = GetSpatial()->GetLocalExtents();
    offset.x = (float)::RandomRange(1.0f) * sizeX + extX.lo.x;
    const BBox& extY = GetSpatial()->GetLocalExtents();
    offset.y = (float)::RandomRange(1.0f) * sizeY + extY.lo.y;
    offset.z = (float)::RandomRange(1.0f) * sizeZ;
    cSPVector3 pos = OffsetAlongNormal(GetSpatial()->GetPosition(), offset);
    ((SpawnMgr_s00bd0510*)::SP::CastingManager())->GetSpawner()->Spawn(minCount, maxCount, GetVehicle()->GetOwnerEmpire(), pos, (const cSPVector3&)gDefaultOffset);
}
}  // namespace port_00bd0510
// ---- items of slice s00bd0510 (Combatant::Hit) end

// ---- items of slice s00bd0510 (PropertyInfoF / building name / city hall dtor) begin
namespace port_00bd0ce0 {
struct PropertyList_s00bd0ce0;
struct PropMgr_s00bd0ce0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool GetPropertyList(void* pOwner, int b, PropertyList_s00bd0ce0** pOut); // +0x2c
};
struct RefObj_s00bd0ce0 {
    virtual void AddRef();
    virtual void Release();                             // +0x04
};
struct PropertyInfoF_s00bd0ce0 {
    float mValue;                                       // +0x00
    void* mpObject;                                     // +0x04
    unsigned int mPropertyID;                           // +0x08
    unsigned int mModCount;                             // +0x0c
    PropertyInfoF_s00bd0ce0* Ctor(void* pOwner, unsigned int id, float value); // 0x00bd0ce0
    void Set(PropertyList_s00bd0ce0* pList);            // 0x0075e6d0
};

// @ 0x00bd0ce0
PropertyInfoF_s00bd0ce0* PropertyInfoF_s00bd0ce0::Ctor(void* pOwner, unsigned int id, float value)
{
    mValue = value;
    void** pp = &mpObject;
    *pp = 0;
    mPropertyID = id;
    mModCount = 0;

    PropMgr_s00bd0ce0* mgr = (PropMgr_s00bd0ce0*)SP::PropertyManager();
    if (mpObject != 0) {
        RefObj_s00bd0ce0* p = (RefObj_s00bd0ce0*)mpObject;
        mpObject = 0;
        p->Release();
    }
    if (mgr->GetPropertyList(pOwner, 0, (PropertyList_s00bd0ce0**)&mpObject))
        Set(*(PropertyList_s00bd0ce0**)&mpObject);
    return this;
}
}  // namespace port_00bd0ce0

namespace port_00bd1060 {
struct Str8_s00bd1060 {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    void* mpPool;       // +0x0c
    BasicString *assign(char const *pFirst, char const *pLast) { return ((::BasicString*)this)->assign(pFirst, pLast); } // 0x00454cb0
};
extern const char gBuildingNameStr_s00bd1060[];         // 0x0146715c
extern const char gBuildingNameStrEnd_s00bd1060[];      // 0x01467164

// @ 0x00bd1060
void __stdcall SetBuildingName_s00bd1060(Str8_s00bd1060* pStr)
{
    pStr->assign(gBuildingNameStr_s00bd1060, gBuildingNameStrEnd_s00bd1060);
}
}  // namespace port_00bd1060

namespace port_00bd1100 {
extern char cBuilding_vtable0[];              // 0x014670b8
extern char cBuilding_vtable1[];              // 0x014670a4
extern char cBuilding_vtable2[];              // 0x01466fe0
extern char cBuilding_vtable3[];              // 0x01466fc0
extern char cBuilding_vtable4[];              // 0x01466f58
extern char cBuilding_vtable5[];              // 0x01466f30
extern char cBuildingCityHall_vtable0[];      // 0x014672f0
extern char cBuildingCityHall_vtable1[];      // 0x014672dc
extern char cBuildingCityHall_vtable2[];      // 0x01467218
extern char cBuildingCityHall_vtable3[];      // 0x014671f8
extern char cBuildingCityHall_vtable4[];      // 0x01467190
extern char cBuildingCityHall_vtable5[];      // 0x01467168
void operator_delete_1100(void* p);                     // 0x00f47380

struct Timer_1100 { unsigned int mData[8]; };
struct WString16_1100 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mpPool; };
struct CoordArray_1100 {
    unsigned int mInline[6];
    unsigned int* mpCurrent; unsigned int* mpUnused1c; unsigned int* mpCapacity;
    unsigned int* mpUnused24; unsigned int* mpUnused28;
};
struct Matrix3f_1100 { float m[9]; };
struct cBuilding_1100 {
    void* mpVtbl0;           // +0x000
    void* mpVtbl1;           // +0x004
    char  mData08[0x34 - 0x08];
    void* mpVtblSpatial;     // +0x034
    char  mData38[0x108 - 0x38];
    void* mpVtblInteraction; // +0x108
    char  mData10c[0x120 - 0x10c];
    void* mpVtblCombatant;   // +0x120
    char  mData124[0x1e8 - 0x124];
    void* mpVtblPlaceable;   // +0x1e8
    unsigned int mF1ec;      // +0x1ec
    unsigned int mF1f0;      // +0x1f0
    unsigned char mF1f4;
    char  mF1f5[3];
    CoordArray_1100 mCoords;
    unsigned int mF224, mF228, mF22c;
    unsigned char mF230;
    char  mF231[0x238 - 0x231];
    Timer_1100 mTimer1;
    Timer_1100 mTimer2;
    WString16_1100 mName;
    unsigned char mF288, mF289;
    char  mF28a[2];
    unsigned int mF28c, mF290, mF294, mF298, mF29c;
    unsigned int mF2a0, mF2a4, mF2a8;
    char  mF2ac[8];
    unsigned int mF2b4, mF2b8, mF2bc;
    char  mF2c0[8];
    unsigned int mF2c8, mF2cc, mF2d0;
    char  mF2d4[8];
    unsigned int mF2dc, mF2e0, mF2e4;
    char  mF2e8[8];
    unsigned char mF2f0;
    char  mF2f1[3];
    unsigned int mF2f4, mF2f8, mF2fc;
    char  mF300[8];
    unsigned int mF308, mF30c, mF310;
    char  mF314[0x320 - 0x314];
    Timer_1100 mTimer3;
    unsigned char mF340;
    char  mF341[0x344 - 0x341];
    void* mTail344;
    char  mF348[0x358 - 0x348];
    Timer_1100 mTimerHit;
    char  mF378[0x388 - 0x378];
    unsigned short mF388, mF38a;
    float mF38c, mF390, mF394, mF398;
    Matrix3f_1100 mMatrix;
    char  mF3c0[0x3d8 - 0x3c0];
    unsigned int mF3d8;
};
struct cBuildingCityHall_1100 : cBuilding_1100 {
    void Dtor();                                        // 0x00bd1100
};
static void FreeArray_1100(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        operator_delete_1100(p);
}

// @ 0x00bd1100
void cBuildingCityHall_1100::Dtor()
{
    cBuildingCityHall_1100* self = this;
    self->mpVtbl0 = (void*)&cBuildingCityHall_vtable0;
    self->mpVtbl1 = (void*)&cBuildingCityHall_vtable1;
    self->mpVtblSpatial = (void*)&cBuildingCityHall_vtable2;
    self->mpVtblInteraction = (void*)&cBuildingCityHall_vtable3;
    self->mpVtblCombatant = (void*)&cBuildingCityHall_vtable4;
    self->mpVtblPlaceable = (void*)&cBuildingCityHall_vtable5;

    ((::cOwnerT*)self)->RemoveOwnerFull();
    ((::SP::cGonzagoTimer*)&self->mTimerHit)->::SP::cGonzagoTimer::~cGonzagoTimer();

    if (self->mTail344 != 0) {
        void* p = self->mTail344;
        ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
    }

    cBuilding_1100* self2 = this;
    dtor_cBuilding(self2);
}
}  // namespace port_00bd1100
// ---- items of slice s00bd0510 (PropertyInfoF / building name / city hall dtor) end

// SP::cPlannerPlaceableObject as an interface: retail inlines its empty constructor, which only sets the vtable.
struct PlaceableInterface {
    PlaceableInterface() {}
    virtual ~PlaceableInterface() = 0;
    virtual unsigned int GetPlaceConfirmedIconEffect() const = 0;
    virtual unsigned int GetDeletedIconEffect() const = 0;
    virtual void* AsInterface(EA::COM::InterfaceId) = 0;
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};

// The event queue, an eastl::deque<unsigned int> with its constructor.
struct BuildingEventIterator {
    u32*  mpCurrent;
    u32*  mpBegin;
    u32*  mpEnd;
    u32** mpCurrentArrayPtr;
    BuildingEventIterator() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
struct BuildingEventQueue {
    u32** mpPtrArray;
    u32   mnPtrArraySize;
    BuildingEventIterator mItBegin;
    BuildingEventIterator mItEnd;
    eastl::allocator mAllocator;
    BuildingEventQueue() : mpPtrArray(0), mnPtrArraySize(0) { ((cCoordArray*)this)->DequeAlloc(0); }
};
struct BuildingName : public eastl::string16 {
    BuildingName() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    BuildingName& operator=(const wchar_t* p)
    {
        const wchar_t* pEnd = p;
        while (*pEnd)
            ++pEnd;
        assign(p, p + (pEnd - p));
        return *this;
    }
};
template <typename T>
struct BuildingVector : public eastl::vector<T, eastl::sp_vector_allocator> {
    BuildingVector() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
};

// SP::cBuilding with its retail layout, up to the last member the constructor sets. SP/cBuilding.h cannot stand in
// yet: its bases are smaller than retail's, so its members sit at lower offsets.
class cBuildingBase : public SP::cGameData_s00b1_81d0, public SpatialObjS_s00b308f0, public SP::cInteractionTarget,
                      public cCombatant, public PlaceableInterface {
public:
    EA::AutoRefCount<SP::cGameData> mpInventory;               // +0x1ec (name inferred)
    EA::AutoRefCount<SP::cGameData> mpOwnerCity;               // +0x1f0
    bool mIsOn;                                                // +0x1f4
    BuildingEventQueue mEvents;                                // +0x1f8
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffects224;   // +0x224 (type inferred)
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffects228;   // +0x228 (type inferred)
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffects22c;   // +0x22c (type inferred)
    bool m230;                                                 // +0x230
    SP::cGonzagoTimer mAttackTimer;                            // +0x238
    SP::cGonzagoTimer mDestroyTimer;                           // +0x258
    BuildingName mName;                                        // +0x278
    bool mIsMoved;                                             // +0x288
    bool mConnected;                                           // +0x289
    int mEffectiveness;                                        // +0x28c
    int mFreezeCount;                                          // +0x290
    int mMoneyCount;                                           // +0x294
    int mHappyCount;                                           // +0x298
    int mUnhappyCount;                                         // +0x29c
    BuildingVector<cSPVector3> mDoorOffsets;                   // +0x2a0
    BuildingVector<cSPVector3> mDoorLocalFacings;              // +0x2b4
    BuildingVector<cSPVector3> mDoorPositions;                 // +0x2c8
    BuildingVector<cSPVector3> mDoorFacings;                   // +0x2dc
    bool mDamageTransformsChanged;                             // +0x2f0
    BuildingVector<cSPTransform> mDamageTransformsLocal;       // +0x2f4
    BuildingVector<cSPTransform> mDamageTransformsWorld;       // +0x308
    SP::cGonzagoTimer mTimer320;                               // +0x320

    cBuildingBase();                                           // 0x00bd1820
    // SP::cBuilding overrides these functions of its bases; pure here, because only the constructor is written so far.
    virtual ~cBuildingBase() = 0;
    virtual void* AsInterface(EA::COM::InterfaceId) = 0;
    virtual void Shutdown() = 0;
};

// @ 0x00bd1820
cBuildingBase::cBuildingBase()
    : mIsOn(true), m230(false), mIsMoved(true), mConnected(true),
      mEffectiveness(0), mFreezeCount(0), mMoneyCount(0), mHappyCount(0), mUnhappyCount(0),
      mDamageTransformsChanged(false)
{
    m54 = 7;
    b71 = true;

    AABB bounds;
    bounds.minx = -8.0f;
    bounds.miny = -8.0f;
    bounds.minz = -8.0f;
    bounds.maxx = 8.0f;
    bounds.maxy = 8.0f;
    bounds.maxz = 8.0f;
    SetLocalExtents(&bounds.minx, 1.0f);

    b70 = false;
    float health = ::FUN_00bcea30(0xa4c2f6bd, 0, 0x17efa840, 1000.0f);
    mField2c = health;
    mHealth38 = health;

    mName = gBuildingName;
    FUN_00bcebc0();
}

// Declarations the functions below use (from _at_00bd0000.cpp).
struct PairVec;

struct CityFlatten {  // defined in SPGonzago/SPCity.cpp
    void Flatten5a4(PairVec*);  // 0x00bdf750
};

struct cStr8 {
    char* mpBegin;       // +0x00
    char* mpEnd;         // +0x04
    char* mpCapacity;    // +0x08
    void* mpPool;        // +0x0c
    cStr8* append_sprintf(const char* pFmt, ...);   // 0x005f9450
    };

struct cPair { int x, y; };

struct cPairVec {
    cPair* mpBegin;    // +0x00
    cPair* mpEnd;      // +0x04
    cPair* mpCap;      // +0x08
};

struct PairOwnerView {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual CityFlatten* GetFlatten();
};

// @ 0x00bd2560
void __fastcall Fn_00bd2560(void* pInner, void* pEdx, cStr8* pStr)
{
    struct PairStorage {
        cPairVec vec;
        unsigned allocator[2];
        unsigned heapBacked;
        cPair buffer[64];
    } storage;
    cPairVec& vec = storage.vec;
    cPair* buffer = storage.buffer;
    vec.mpBegin = buffer;
    vec.mpEnd = buffer;
    vec.mpCap = buffer + 64;
    storage.heapBacked = 0;

    PairOwnerView* outer = (PairOwnerView*)((char*)pInner - 0x34);
    outer->GetFlatten()->Flatten5a4((PairVec*)&vec);

    int nCount = (int)(vec.mpEnd - vec.mpBegin);
    for (int i = 0; i < nCount; ++i)
        pStr->append_sprintf("\n%d: %d", vec.mpBegin[i].x, vec.mpBegin[i].y);

    cPair* pBegin = vec.mpBegin;
    if (pBegin != 0 && ((int*)pBegin)[-1] != 0)
        operator delete[](pBegin);
}

// @ 0x00bd27d0
void __fastcall Fn_00bd27d0(cBuilding_s00bd_1820* pThis)
{
    cCoordVec* pVec = &pThis->mTailVec;
    pThis->mpVtbl0 = (void*)&cBuildingScenario_vtable0;
    pThis->mpVtbl1 = (void*)&cBuildingScenario_vtable1;
    pThis->mpVtblSpatial = (void*)&cBuildingScenario_vtable2;
    pThis->mpVtblInteraction = (void*)&cBuildingScenario_vtable3;
    pThis->mpVtblCombatant = (void*)&cBuildingScenario_vtable4;
    pThis->mpVtblPlaceable = (void*)&cBuildingScenario_vtable5;

    pVec->DestroyRange(pVec->mpBegin, pVec->mpEnd);
    u32* pBegin = pVec->mpBegin;
    if (pBegin != 0 && pBegin[-1] != 0)
        operator delete[](pBegin);
    dtor_cBuilding(pThis);
}

// @ 0x00bd2840 ??$WriteContents@U?$List@U?$TypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$Deque@I@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Deque@I@0@@Z
namespace ContainerWriter {
template bool WriteContents<List<TypedValue<Uint32Type> >, Deque<List<TypedValue<Uint32Type> >::Element> >(Writer*, const char*, const Deque<List<TypedValue<Uint32Type> >::Element>*);
}  // namespace ContainerWriter

// @ 0x00bd2a10
__declspec(noinline) Record* FUN_00bd2a10(Record* begin, Record* end, Record* dst)
{
    if (begin != end) {
        do {
            ((cSPTransformOps*)dst)->Assign(begin);
            dst->mField38 = begin->mField38;
            dst->mField3c = begin->mField3c;
            dst->mField40 = begin->mField40;
            dst->mField44 = begin->mField44;
            dst->mField48 = begin->mField48;
            dst->mVec4c = begin->mVec4c;
            begin = (Record*)((char*)begin + 0x0c64);
            dst   = (Record*)((char*)dst   + 0x0c64);
        } while (begin != end);
    }
    return dst;
}

// @ 0x00bd2a80
__declspec(noinline) Record* FUN_00bd2a80(Record* begin, Record* end, Record* dst)
{
    if (end != begin) {
        do {
            end = (Record*)((char*)end - 0x0c64);
            dst = (Record*)((char*)dst - 0x0c64);
            ((cSPTransformOps*)dst)->Assign(end);
            dst->mField38 = end->mField38;
            dst->mField3c = end->mField3c;
            dst->mField40 = end->mField40;
            dst->mField44 = end->mField44;
            dst->mField48 = end->mField48;
            dst->mVec4c = end->mVec4c;
        } while (end != begin);
    }
    return dst;
}

// @ 0x00bd2af0
void cPlacedModel::UpdateWorldGeometry()
{
    int count = mLocalPoints.size();
    mWorldPoints.resize(count);
    mWorldNormals.resize(count);

    float scale = mLocomotive.GetScale();
    Quaternion q = mLocomotive.GetOrientation();
    const RwVector3* pPosition = &mLocomotive.GetPosition();

    if (count > 0) {
        float yy = q.y * q.y;
        float xy = q.y * q.x;
        float zz = q.z * q.z;
        float zx = q.z * q.x;
        float zy = q.z * q.y;
        float zw = q.z * q.w;
        float xx = q.x * q.x;
        float wx = q.w * q.x;
        float wy = q.w * q.y;
        float a01 = xy - zw;
        float a02 = wy + zx;
        float m00 = 1.0f - (zz + yy) * 2.0f;
        float a12 = zy - wx;
        float a10 = zw + xy;
        float m11 = 1.0f - (zz + xx) * 2.0f;
        float a21 = wx + zy;
        float a20 = zx - wy;
        float m22 = 1.0f - (yy + xx) * 2.0f;

        for (int i = 0; i < count; ++i) {
            RwVector3 p = mLocalPoints[i];
            RwVector3 v;
            v.x = p.x * scale;
            v.y = p.y * scale;
            v.z = p.z * scale;
            RwVector3 r = Rotate(q, v);
            RwVector3 dir;
            dir.x = pPosition->x + r.x;
            dir.y = pPosition->y + r.y;
            dir.z = pPosition->z + r.z;
            RwVector3 tmp;
            dir = *((cPlanetModel_s00bd_2840*)::SP::PlanetModel())->DirectionToSurfacePosition(&tmp, &dir);
            mWorldPoints[i] = dir;

            float nx = mLocalNormals[i].x;
            float ny = mLocalNormals[i].y;
            float nz = mLocalNormals[i].z;
            RwVector3& out = mWorldNormals[i];
            out.x = (a02 * nz + a01 * ny) * 2.0f + m00 * nx;
            out.y = (a10 * nx + a12 * nz) * 2.0f + m11 * ny;
            out.z = (a20 * nx + a21 * ny) * 2.0f + m22 * nz;
        }
    }

    mWorldDirty = 1;

    Matrix3 rotation;
    PickSrc xf;
    xf.SetOffset(*pPosition);
    xf.SetRotation(*(Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, q));

    int numParts = mLocalTransforms.size();
    mWorldTransforms.resize(numParts);
    for (int i = 0; i < numParts; ++i) {
        PickSrc t;
        t.SetOffset(xf.mOffset);
        t.SetScale(scale);
        t.SetRotation(xf.mRotation);
        t.Accumulate(*(const PickSrc*)&mLocalTransforms[i]);
        mWorldTransforms[i] = t;
    }

    if (mpHelper)
        mpHelper->Update();
}

// @ 0x00bd3230
void cCommunity_s00bd_2840::CallFunc58(void* arg)
{
    cCommunity_s00bd_2840* self = this;
    self->func58h(arg);
    RefreshTail(self);
}

struct CommunityLead_bd3280 { char mLead[0x34]; };
struct CommunitySub_bd3280 { int mFirst; };
struct CommunityShape_bd3280 : CommunityLead_bd3280, CommunitySub_bd3280 {};
struct CommunityState_bd3280 { char mLead[0xb20]; int mState; };
struct NounVector_bd3280 {
    cObject** mpBegin;
    cObject** mpEnd;
    cObject** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    cObject*& operator[](int i) const { return mpBegin[i]; }
};
struct NounData_bd3280 {
    int mType;
    NounVector_bd3280 mNouns;
};
__forceinline void* CommunityOwner_bd3280(cCommunity_s00bd_2840* p)
{
    return static_cast<CommunitySub_bd3280*>((CommunityShape_bd3280*)p);
}
__forceinline int& CommunityStateOf_bd3280(void* p) { return ((CommunityState_bd3280*)p)->mState; }
inline NounVector_bd3280& GetNouns_bd3280(cGameNounManager_s00bd_2840* m)
{
    return ((NounData_bd3280*)m->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ae72d0, (void*)FUN_00b1e500,
        (void*)0x018c6de8))->mNouns;
}
struct CommunityLead2_bd3280 { char mLead[0x120]; };
struct CommunityShape120_bd3280 : CommunityLead2_bd3280, CommunitySub_bd3280 {};
struct CommunityShape2_bd3280 { char mLead[0x508]; int mFirst; };
__forceinline void* CommunityPeer_bd3280(cCommunity_s00bd_2840* p)
{
    return static_cast<CommunitySub_bd3280*>((CommunityShape120_bd3280*)p);
}
// @ 0x00bd3280
uint8_t cCommunity_s00bd_2840::FindPeerA(cCommunity_s00bd_2840* other)
{
    if (CommunityStateOf_bd3280(other) == 1 && ((CStub*)other)->GetChaseTarget() == CommunityOwner_bd3280(this))
        return 0;
    NounVector_bd3280& nouns = GetNouns_bd3280((cGameNounManager_s00bd_2840*)SP::NounManager());
    int count = nouns.size();
    for (int i = 0; i < count; ++i) {
        cObject* n = nouns[i];
        if (n != (cObject*)other && n->Slot4c() == ((cObject*)other)->Slot4c()
            && CommunityStateOf_bd3280(n) == 1 && ((cObjectHeader*)&((CommunityShape2_bd3280*)n)->mFirst)->Slot54() == CommunityPeer_bd3280(this))
            return 1;
    }
    return 0;
}

// @ 0x00bd3380
void cCommunity_s00bd_2840::SetDirection(float* dir)
{
    cCommunity_s00bd_2840* self = this;
    cPlacedModel* owner = (cPlacedModel*)((char*)self - 0x34);
    float offset = g_f1486110;
    if (((void*)::SP::GetCurrentGameMode()) == (void*)0x01654c10)
        offset = 0.0f;

    if (owner->Slot84() != 0) {
        void* s2 = owner->Slot84();
        if (*(void**)((char*)s2 + 0x324) != 0) {
            void* s3 = owner->Slot84();
            offset = ((C_00bebe40*)*(void**)((char*)s3 + 0x324))->Get();
        }
    }

    self->mDir314 = *(RwVector3*)dir;

    RwVector3 d = *(RwVector3*)dir;
    float inv = 1.0f / sqrtf((d.x * d.x + d.y * d.y) + d.z * d.z + g_f13ec4b8);
    float t[3];
    t[0] = d.x + (d.x * inv) * offset;
    t[1] = d.y + (d.y * inv) * offset;
    t[2] = d.z + (d.z * inv) * offset;

    self->func54h(t);
    RefreshTail(self);

    void* child = self->mpChild310;
    if (child != 0) {
        void* slot = *(void**)((char*)child + 0x70);
        void (*fn)(void*, float*) = *(void (**)(void*, float*))((char*)slot + 0x38);
        fn((char*)child + 0x70, t);
    }
}

// @ 0x00bd3500
void cCommunity_s00bd_2840::CallFunc54(float* dir)
{
    cCommunity_s00bd_2840* self = this;
    self->func54h(dir);
    RefreshTail(self);
}

struct CommunityLead_bd3550 { char mLead[0x34]; };
struct CommunitySub_bd3550 { int mFirst; };
struct CommunityShape_bd3550 : CommunityLead_bd3550, CommunitySub_bd3550 {};
struct CommunityState_bd3550 { char mLead[0xb20]; int mState; };
struct NounVector_bd3550 {
    cObject** mpBegin;
    cObject** mpEnd;
    cObject** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    cObject*& operator[](int i) const { return mpBegin[i]; }
};
struct NounData_bd3550 {
    int mType;
    NounVector_bd3550 mNouns;
};
__forceinline void* CommunityOwner_bd3550(cCommunity_s00bd_2840* p)
{
    return static_cast<CommunitySub_bd3550*>((CommunityShape_bd3550*)p);
}
__forceinline int& CommunityStateOf_bd3550(void* p) { return ((CommunityState_bd3550*)p)->mState; }
inline NounVector_bd3550& GetNouns_bd3550(cGameNounManager_s00bd_2840* m)
{
    return ((NounData_bd3550*)m->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ae72d0, (void*)FUN_00b1e500,
        (void*)0x018c6de8))->mNouns;
}
// @ 0x00bd3550
uint8_t cCommunity_s00bd_2840::FindPeerB(cCommunity_s00bd_2840* other)
{
    if (CommunityStateOf_bd3550(other) == 1 && ((CStub*)other)->GetChaseTarget() == CommunityOwner_bd3550(this))
        return 0;
    NounVector_bd3550& nouns = GetNouns_bd3550((cGameNounManager_s00bd_2840*)SP::NounManager());
    int count = nouns.size();
    for (int i = 0; i < count; ++i) {
        cObject* n = nouns[i];
        if (n != (cObject*)other && n->Slot4c() == ((cObject*)other)->Slot4c()
            && CommunityStateOf_bd3550(n) == 1 && ((CStub*)n)->GetChaseTarget() == CommunityOwner_bd3550(this))
            return 1;
    }
    return 0;
}

// @ 0x00bd3640
void cCommunity_s00bd_2840::SetPosition(float* v)
{
    cCommunity_s00bd_2840* self = this;
    if (v[0] != self->mPosition.x || v[1] != self->mPosition.y || v[2] != self->mPosition.z) {
        self->func54h(v);
        RefreshTail(self);
        self->mDirty30c = 1;
    }
}

// @ 0x00bd36c0
void cCommunity_s00bd_2840::SetOrientation(float* v)
{
    cCommunity_s00bd_2840* self = this;
    if (v[0] != self->mOrientation.x || v[1] != self->mOrientation.y ||
        v[2] != self->mOrientation.z || v[3] != self->mOrientation.w) {
        self->func58h(v);
        RefreshTail(self);
        self->mDirty30c = 1;
    }
}

// ---- SP::cBuilding::LoadModel (0x00bd3750) begin
extern "C" bool FUN_006a0c30(const SP::cPropertyList* list, u32 id, int* count, cSPTransform** transforms) throw(...);  // 0x006a0c30
extern "C" bool GetPropertyAsString16(const SP::cPropertyList* list, u32 id, eastl::string16* text) throw(...);  // 0x006a1400
bool SetPropertyAsBoolArray(const SP::cPropertyList* list, u32 id, int count, const bool* values);  // 0x006a0ca0
extern const RwVector3 gModelColorWhite;   // 0x0156d6fc (1, 1, 1)
extern const RwVector3 gDefaultDoorFacing; // 0x0168bc2c

typedef SP::Pollen::PollinatorAssetMetadata BuildingAsset;
// 0x00b5f950, out of line in retail. The caller sees its body: it reads the pointer again after the null test.
template <>
__declspec(noinline) EA::AutoRefCount<BuildingAsset>& EA::AutoRefCount<BuildingAsset>::operator=(BuildingAsset* pObject)
{
    if (pObject != mpObject) {
        BuildingAsset* const pOld = mpObject;
        if (pObject)
            pObject->AddRef();
        mpObject = pObject;
        if (pOld)
            pOld->Release();
    }
    return *this;
}

struct BuildingPointVector : public BuildingVector<cSPVector3> {
    void resize(unsigned int n) { ((V_00473810*)this)->FUN_00473810(n); }
    void Clear() { ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd); }
};
struct BuildingTransformVector : public BuildingVector<cSPTransform> {
    void Clear() { ((SP::TransformVec*)this)->ShrinkTransformVector(); }
    void push_back(const cSPTransform& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cSPTransform(value);
        else
            ((Record56Vector*)this)->DoInsertValue(mpEnd, value);
    }
};

static __forceinline void RotateDirection(const cSPTransform& transform, cSPVector3& v)
{
    if (transform.mFlags & cSPTransform::kHasRotation) {
        const cSPMatrix3& r = transform.mRotation;
        cSPVector3 t;
        t.x = v.x * r.xAxis.x + v.y * r.yAxis.x + v.z * r.zAxis.x;
        t.y = v.x * r.xAxis.y + v.y * r.yAxis.y + v.z * r.zAxis.y;
        t.z = v.x * r.xAxis.z + v.y * r.yAxis.z + v.z * r.zAxis.z;
        v.x = t.x;
        v.y = t.y;
        v.z = t.z;
    }
}

// The spatial part of SP::cBuilding (+0x34 in the building); LoadModel is an override of cSpatialObject's slot 40.
class cBuildingSpatial : public SP::cSpatialObject {
public:
    uint8_t mPad84[0x9c - 0x84];
    EA::AutoRefCount<SP::cMWModel> mpLoadedModel;         // +0x9c
    uint8_t mPada0[0xec - 0xa0];
    GameData_s00bf_cc80 mCombatant;                       // +0xec
    uint8_t mPaded[0x1fc - 0xed];
    bool m1fc;                                            // +0x1fc (building +0x230)
    uint8_t mPad1fd[0x244 - 0x1fd];
    eastl::string16 mName;                                // +0x244
    uint8_t mPad254[0x26c - 0x254];
    BuildingPointVector mDoorOffsets;                     // +0x26c
    BuildingPointVector mDoorLocalFacings;                // +0x280
    uint8_t mPad294[0x2c0 - 0x294];
    BuildingTransformVector mDamageTransformsLocal;       // +0x2c0

    cPlacedModel* Building() { return (cPlacedModel*)((char*)this - 0x34); }
    static u32& ModelFlags(SP::cMWModel* model) { return *(u32*)model->mFlags; }
    virtual bool LoadModel(SP::cIModelWorld* world);
};

// @ 0x00bd3750
bool cBuildingSpatial::LoadModel(SP::cIModelWorld* world)
{
    bool loaded = SP::cSpatialObject::LoadModel(world);
    if (loaded) {
        if (SP::GetCurrentGameMode() != 0x1654c10) {
            const cSPVector3 maxSize(*(const cSPVector3*)FUN_00bcebc0());
            const cSPVector3 minSize(*(const cSPVector3*)FUN_00bcec50());
            ((SpatialObjS_s00b308f0*)this)->ScaleToFit((float*)&minSize, (float*)&maxSize);
        }
        if (mpLoadedModel->mPropertyList && !m1fc) {
            if (SP::cMWModel* const model = GetModel()) {
                if (SP::GetCurrentGameMode() == 0x1654c10) {
                    ModelFlags(model) &= ~0x804;
                    *(RwVector3*)&model->mColor = gModelColorWhite;
                    if (model->mPropertyList) {
                        {
                            bool off = false;
                            SetPropertyAsBoolArray(mpLoadedModel->mPropertyList, 0x4e5f251c, 1, &off);
                        }
                        {
                            bool off = false;
                            SetPropertyAsBoolArray(mpLoadedModel->mPropertyList, 0xd4b5ed03, 1, &off);
                        }
                    }
                } else {
                    ModelFlags(model) |= 4;
                    *(RwVector3*)&model->mColor =
                        *(const RwVector3*)((cCity_s00bd_91e0*)Building()->Slot84())->GetCivilizationData();
                    ModelFlags(model) |= 0x20;
                }
                ModelFlags(model) |= 0x400;
            }

            EA::ResourceMan::Key key = GetModelKey();
            bool named = (key.mGroup & 0xff00) == 0x7e00;
            EA::AutoRefCount<BuildingAsset> asset;
            EA::AutoRefCount<BuildingAsset> metadata;
            if (SP::ResourceManager()->GetResource(
                    EA::ResourceMan::Key(key.mInstance, BuildingAsset::TYPE, key.mGroup),
                    (EA::ResourceMan::Resource**)asset.AsPPTypeParam(), 0, 0, 0, 0)
                && (metadata = asset ? (BuildingAsset*)asset->AsInterface((EA::COM::InterfaceId)BuildingAsset::TYPE) : 0, metadata)) {
                mName.assign((const wchar_t*)((EditorObject*)metadata.mpObject)->GetField78());  // the asset name
                named = true;
            } else {
                named = GetPropertyAsString16(mpLoadedModel->mPropertyList, 0x43afa7e, &mName) || named;
            }

            int damageCount = 0;
            int doorCount = 0;
            cSPTransform* damages = 0;
            cSPTransform* doors = 0;
            mDamageTransformsLocal.Clear();
            const bool hasDamages = FUN_006a0c30(mpLoadedModel->mPropertyList, 0x4c71061, &damageCount, &damages);
            const bool hasDoors = FUN_006a0c30(mpLoadedModel->mPropertyList, 0x4c71062, &doorCount, &doors);
            if (hasDamages) {
                for (int i = 0; i < damageCount; ++i)
                    mDamageTransformsLocal.push_back(damages[i]);
            }
            if (hasDoors) {
                mDoorOffsets.resize(doorCount);
                mDoorLocalFacings.resize(doorCount);
                for (int i = 0; i < doorCount; ++i) {
                    *(RwVector3*)&mDoorOffsets[i] = doors[i].mTranslation;
                    *(RwVector3*)&mDoorLocalFacings[i] = gDefaultDoorFacing;
                    RotateDirection(doors[i], mDoorLocalFacings[i]);
                    mDamageTransformsLocal.push_back(doors[i]);
                }
            } else {
                mDoorOffsets.Clear();
            }

            Building()->UpdateWorldGeometry();
            mCombatant.Cleanup();
            loaded = named;
        } else {
            loaded = false;
        }
    }
    return loaded;
}
// ---- SP::cBuilding::LoadModel (0x00bd3750) end

// ---- items of slice s00bd40a0/s00bd40a0.cpp begin (scenario footprint regions)
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744 thunk
extern "C" void __stosd(unsigned long* dest, unsigned long data, unsigned int count);
#pragma intrinsic(__stosd)
template<class T> static __forceinline const T& Min_s00bd40a0(const T& a, const T& b) { return (b < a) ? b : a; }
template<class T> static __forceinline const T& Max_s00bd40a0(const T& a, const T& b) { return (a < b) ? b : a; }

struct Vector3_s00bd40a0 {
    float x, y, z;
    __forceinline Vector3_s00bd40a0() {}
    __forceinline Vector3_s00bd40a0(const float& ax, const float& ay, const float& az) : x(ax), y(ay), z(az) {}
    __forceinline Vector3_s00bd40a0(const Vector3_s00bd40a0& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline Vector3_s00bd40a0 operator+(const Vector3_s00bd40a0& v) const { return Vector3_s00bd40a0(x + v.x, y + v.y, z + v.z); }
    __forceinline Vector3_s00bd40a0 operator*(float s) const { return Vector3_s00bd40a0(x * s, y * s, z * s); }
};
static __forceinline Vector3_s00bd40a0 Add_s00bd40a0(Vector3_s00bd40a0 a, const Vector3_s00bd40a0& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
static __forceinline Vector3_s00bd40a0 Normalized_s00bd40a0(Vector3_s00bd40a0 v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Vector3_s00bd40a0(v.x * inv, v.y * inv, v.z * inv);
}
static __forceinline Vector3_s00bd40a0 Cross_s00bd40a0(const Vector3_s00bd40a0& a, const Vector3_s00bd40a0& b)
{
    return Vector3_s00bd40a0(a.y * b.z - a.z * b.y, a.z * b.x - b.z * a.x, b.y * a.x - a.y * b.x);
}
struct Quaternion_s00bd40a0 { float x, y, z, w; };
struct Matrix3_s00bd40a0 {
    Vector3_s00bd40a0 row[3];
    __forceinline Matrix3_s00bd40a0() {}
    Matrix3_s00bd40a0(const Matrix3_s00bd40a0& m);
    __forceinline Vector3_s00bd40a0 operator*(const Vector3_s00bd40a0& v) const
    {
        return Vector3_s00bd40a0(row[0].z * v.z + row[0].y * v.y + v.x * row[0].x,
                                 row[1].z * v.z + row[1].y * v.y + v.x * row[1].x,
                                 row[2].z * v.z + row[2].y * v.y + v.x * row[2].x);
    }
};
extern Vector3_s00bd40a0 g_ZeroVector_s00bd40a0;        // 0x0168b66c
extern Matrix3_s00bd40a0 g_IdentityMatrix3_s00bd40a0;   // 0x0168bc38
struct cSPTransform_s00bd40a0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00bd40a0 mTranslation;
    float mScale;
    Matrix3_s00bd40a0 mRotation;
    __forceinline cSPTransform_s00bd40a0()
        : mFlags(0), mModificationCount(0), mTranslation(g_ZeroVector_s00bd40a0), mScale(1.0f)
    {
        mRotation.row[0] = Vector3_s00bd40a0(g_IdentityMatrix3_s00bd40a0.row[0]);
        mRotation.row[1] = Vector3_s00bd40a0(g_IdentityMatrix3_s00bd40a0.row[1]);
        mRotation.row[2] = Vector3_s00bd40a0(g_IdentityMatrix3_s00bd40a0.row[2]);
    }
    cSPTransform_s00bd40a0& operator=(const cSPTransform_s00bd40a0& x);   // 0x00537dc0
    __forceinline void SetScale(float s) { mModificationCount++; mScale = s; }
};
static __forceinline void SpFree_s00bd40a0(void* p)
{
    if (p && ((unsigned int*)p)[-1] != 0)
        operator delete[](p);
}
struct IntVector_s00bd40a0 {
    int* mpBegin; int* mpEnd; int* mpCapacity; unsigned int mAllocator;
    __forceinline IntVector_s00bd40a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~IntVector_s00bd40a0() { SpFree_s00bd40a0(mpBegin); }
    void DoInsertValues(int* position, unsigned int n, const int& value);   // 0x004cea40
    __forceinline void erase(int* first, int* last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
    __forceinline void resize(unsigned int n)
    {
        if (n > (unsigned int)(mpEnd - mpBegin)) {
            int value = 0;
            DoInsertValues(mpEnd, n - (mpEnd - mpBegin), value);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};
struct PointFixedVector_s00bd40a0 {
    Vector3_s00bd40a0* mpBegin;
    Vector3_s00bd40a0* mpEnd;
    Vector3_s00bd40a0* mpCapacity;
    unsigned int mOverflowAlloc;
    Vector3_s00bd40a0* mpPoolBegin;
    unsigned int mPad;
    Vector3_s00bd40a0 mBuffer[256];
    __forceinline PointFixedVector_s00bd40a0()
    {
        mpPoolBegin = mBuffer; mpEnd = mBuffer; mpBegin = mBuffer; mpCapacity = mBuffer + 256;
    }
    __forceinline ~PointFixedVector_s00bd40a0()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void DoInsertValue(Vector3_s00bd40a0* position, const Vector3_s00bd40a0& value);   // 0x00ac4720
    __forceinline void push_back(const Vector3_s00bd40a0& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Vector3_s00bd40a0(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct OutlineVector_s00bd40a0 {
    Vector3_s00bd40a0* mpBegin;
    Vector3_s00bd40a0* mpEnd;
    Vector3_s00bd40a0* mpCapacity;
    unsigned int mAllocator[2];
    unsigned int mBufferHeader;
    void DoInsertValue(Vector3_s00bd40a0* position, const Vector3_s00bd40a0& value);   // 0x004b5ad0
    __forceinline void push_back(const Vector3_s00bd40a0& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Vector3_s00bd40a0(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct Region_s00bd40a0 {
    cSPTransform_s00bd40a0 mTransform;
    float mWeight;
    float mRadius;
    Vector3_s00bd40a0 mCenter;
    OutlineVector_s00bd40a0 mOutline;
    Vector3_s00bd40a0 mBuffer[256];
    __forceinline Region_s00bd40a0()
    {
        mOutline.mpBegin = mBuffer;
        mOutline.mpEnd = mBuffer;
        mOutline.mBufferHeader = 0;
        mOutline.mpCapacity = mBuffer + 256;
    }
    __forceinline ~Region_s00bd40a0() { SpFree_s00bd40a0(mOutline.mpBegin); }
};
struct Record;
Record* FUN_00bd2a10(Record*, Record*, Record*);   // 0x00bd2a10
struct RegionVector_s00bd40a0 {
    Region_s00bd40a0* mpBegin;
    Region_s00bd40a0* mpEnd;
    Region_s00bd40a0* mpCapacity;
    unsigned int mAllocator[2];
    void DestroyRange(Region_s00bd40a0* first, Region_s00bd40a0* last);   // 0x00bd17e0
    void DoInsertValue(Region_s00bd40a0* position, const Region_s00bd40a0& value);   // 0x00bd3f10
    __forceinline Region_s00bd40a0* erase(Region_s00bd40a0* first, Region_s00bd40a0* last)
    {
        Region_s00bd40a0* const position = (Region_s00bd40a0*)FUN_00bd2a10((Record*)last, (Record*)mpEnd, (Record*)first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Region_s00bd40a0();
        else
            DoInsertValue(mpEnd, Region_s00bd40a0());
    }
};
struct cSPTransformHolder_s00bd40a0 { unsigned int pad[2]; cSPTransform_s00bd40a0 mTransform; };
struct Model_s00bd40a0 : cSPTransformHolder_s00bd40a0 {
    __forceinline cSPTransform_s00bd40a0 GetTransform() const { return mTransform; }
};
class cSpatialObject_s00bd40a0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3_s00bd40a0& GetPosition();
    virtual const Quaternion_s00bd40a0& GetOrientation();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58();
    virtual Vector3_s00bd40a0 GetDirection();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float GetFootprintRadius();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8();
    virtual Model_s00bd40a0* GetModel();
};
class cPlanetModel_s00bd40a0 {
public:
    Vector3_s00bd40a0 ProjectToSurface(const Vector3_s00bd40a0& p);   // 0x00b81630
};
void TestFootprintCells_s00bd40a0(const Vector3_s00bd40a0& cellExtents, const Quaternion_s00bd40a0& orientation,
                                  cSpatialObject_s00bd40a0* pObject, const Vector3_s00bd40a0* points,
                                  int* results, int count);                                   // 0x00b52e00
class cBuildingScenario_s00bd40a0 {
public:
    void BuildFootprintRegions();                               // 0x00BD40A0
    unsigned int pad000[0x34 / 4];
    cSpatialObject_s00bd40a0 mSpatial;                          // +0x034
    unsigned int pad038[(0x340 - 0x38) / 4];
    bool mbRegionsValid;                                        // +0x340
    RegionVector_s00bd40a0 mRegions;                            // +0x344
    unsigned int pad358[(0x388 - 0x358) / 4];
    cSPTransform_s00bd40a0 mModelTransform;                     // +0x388
};
// ---- items of slice s00bd40a0/s00bd40a0.cpp end

static __forceinline bool RowIsFree_s00bd40a0(const int* cells, int first, int end)
{
    for (int c = first; c < end; ++c)
        if (cells[c] != 1)
            return false;
    return true;
}

// @ 0x00BD40A0
void cBuildingScenario_s00bd40a0::BuildFootprintRegions()
{
    mbRegionsValid = false;
    mRegions.clear();

    float diameter = (mSpatial.GetFootprintRadius() + 2.0f) * 2.0f;
    mModelTransform = mSpatial.GetModel()->GetTransform();
    mModelTransform.SetScale(1.0f);

    float half = diameter * 0.5f;
    int maxCells = 16;
    int numCells = SseCeilToInt(diameter * 0.5f);
    int n = Min_s00bd40a0(numCells, maxCells);
    float cell = diameter / (float)n;
    float halfCell = cell * 0.5f;

    IntVector_s00bd40a0 grid;
    grid.resize(n * n);

    cPlanetModel_s00bd40a0* pPlanet = ((cPlanetModel_s00bd40a0*)::SP::PlanetModel());
    float offset = halfCell - half;
    Vector3_s00bd40a0 dir = mSpatial.GetDirection();
    Vector3_s00bd40a0 up = Normalized_s00bd40a0(mSpatial.GetPosition());
    Vector3_s00bd40a0 right = Normalized_s00bd40a0(Cross_s00bd40a0(dir, up));
    Vector3_s00bd40a0 origin = mSpatial.GetPosition() + dir * offset + right * offset;

    Vector3_s00bd40a0 cellExtents(cell, cell, 4.0f);
    PointFixedVector_s00bd40a0 points;
    for (int i = 0; i < n; ++i) {
        float a = (float)i * cell;
        for (int j = 0; j < n; ++j) {
            float b = (float)j * cell;
            Vector3_s00bd40a0 p = dir * a + origin + right * b;
            p = pPlanet->ProjectToSurface(p);
            points.push_back(p);
        }
    }
    TestFootprintCells_s00bd40a0(cellExtents, mSpatial.GetOrientation(), &mSpatial, points.mpBegin,
                        grid.mpBegin, (int)(points.mpEnd - points.mpBegin));

    // Merge free cells into rectangles.
    int label = 2;
    int k = 0;
    for (int row = 0; row < n; ++row) {
        for (int col = 0; col < n; ++col, ++k) {
            if (grid.mpBegin[k] != 1)
                continue;
            int c = col;
            while (c < n && grid.mpBegin[row * n + c] == 1)
                ++c;
            int width = c - col;
            int r = row + 1;
            for (; r < n; ++r) {
                if (!RowIsFree_s00bd40a0(&grid.mpBegin[r * n], col, width + col))
                    break;
            }
            int height = r - row;
            if (width > 1 || height > 1) {
                for (int rr = row; rr < height + row; ++rr)
                {
                    int end = width + col;
                    if (col < end)
                        __stosd((unsigned long*)&grid.mpBegin[rr * n + col], (unsigned long)label, end - col);
                }

                mRegions.push_back();
                Region_s00bd40a0& region = mRegions.mpEnd[-1];
                region.mWeight = 1.0f;
                float h = (float)height * cell;
                float w = (float)width * cell;
                region.mRadius = Max_s00bd40a0(w, h) * 0.5f;
                float rowOff = (float)row * cell - halfCell - 0.1f;
                float colOff = (float)col * cell - halfCell - 0.1f;
                Vector3_s00bd40a0 corner = dir * rowOff + origin + right * colOff;
                corner = pPlanet->ProjectToSurface(corner);
                Vector3_s00bd40a0 sideW = right * (w + 0.2f);
                Vector3_s00bd40a0 sideH = dir * (h + 0.2f);
                region.mOutline.push_back(corner);
                { const Vector3_s00bd40a0& p1 = Add_s00bd40a0(sideW, corner); region.mOutline.push_back(p1); }
                { const Vector3_s00bd40a0& p2 = Add_s00bd40a0(Add_s00bd40a0(sideW, corner), sideH); region.mOutline.push_back(p2); }
                { const Vector3_s00bd40a0& p3 = Add_s00bd40a0(sideH, corner); region.mOutline.push_back(p3); }
                region.mOutline.push_back(corner);
                ++label;
                const Vector3_s00bd40a0 center = corner + sideW * 0.5f + sideH * 0.5f;
                region.mCenter.x = center.x;
                region.mCenter.y = center.y;
                region.mCenter.z = center.z;
            }
        }
    }

    // One region per remaining single free cell.
    k = 0;
    for (int row = 0; row < n; ++row) {
        for (int col = 0; col < n; ++col) {
            if (grid.mpBegin[k++] != 1)
                continue;
            mRegions.push_back();
            Region_s00bd40a0& region = mRegions.mpEnd[-1];
            region.mWeight = 1.0f;
            region.mRadius = halfCell;
            float rowOff = (float)row * cell - halfCell;
            float colOff = (float)col * cell - halfCell;
            Vector3_s00bd40a0 corner = origin + dir * rowOff + right * colOff;
            corner = pPlanet->ProjectToSurface(corner);
            Vector3_s00bd40a0 sideW = right * cell;
            Vector3_s00bd40a0 sideH = dir * cell;
            region.mOutline.push_back(corner);
            { const Vector3_s00bd40a0& p1 = Add_s00bd40a0(sideW, corner); region.mOutline.push_back(p1); }
            { const Vector3_s00bd40a0& p2 = Add_s00bd40a0(Add_s00bd40a0(sideW, corner), sideH); region.mOutline.push_back(p2); }
            { const Vector3_s00bd40a0& p3 = Add_s00bd40a0(sideH, corner); region.mOutline.push_back(p3); }
            region.mOutline.push_back(corner);
            const Vector3_s00bd40a0 center = sideW * 0.5f + corner + sideH * 0.5f;
            region.mCenter.x = center.x;
            region.mCenter.y = center.y;
            region.mCenter.z = center.z;
        }
    }

    // Move the outlines into the model transform's space.
    int numRegions = (int)(mRegions.mpEnd - mRegions.mpBegin);
    for (int i = 0; i < numRegions; ++i) {
        Region_s00bd40a0& region = mRegions.mpBegin[i];
        int numPoints = (int)(region.mOutline.mpEnd - region.mOutline.mpBegin);
        for (int j = 0; j < numPoints; ++j) {
            Vector3_s00bd40a0& p = region.mOutline.mpBegin[j];
            const cSPTransform_s00bd40a0& t = mModelTransform;
            p.Set(p.x - t.mTranslation.x, p.y - t.mTranslation.y, p.z - t.mTranslation.z);
            if (t.mScale != 1.0f) {
                float inv = 1.0f / t.mScale;
                p.x = p.x * inv;
                p.y = inv * p.y;
                p.z = p.z * inv;
            }
            if (t.mFlags & 2)
                p = t.mRotation * p;
        }
    }
}

#include "SPEditors/MatchConstraint.h"
namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {                                                           // SPBake/_at_004e0000.cpp
    void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last);
    void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);
};
} }
struct C_004e39a0_s00bd5ea0 { __forceinline void FUN_004e39a0(unsigned int a, unsigned int b) { ((mig_s004e2f20::eastl::CVec*)this)->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)a, (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)b); } };
struct C_004e39d0_s00bd5ea0 { __forceinline void FUN_004e39d0(unsigned int a, unsigned int b) { ((mig_s004e2f20::eastl::CVec*)this)->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)a, *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)b); } };
struct C_00606880_s00bd5ea0 { __forceinline void FUN_00606880(unsigned int a) { ((SP::FunctionalMatch::ConstraintNode*)this)->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(const SP::FunctionalMatch::ConstraintNode*)a); } };
struct StarTree { bool ContainsMap(int key); };                              // 0x00bf2c80
struct Bits3_s00bf9300;
struct CivHelper_s00bf9300 { Bits3_s00bf9300* FUN_00bf9700(int v); };        // 0x00bf9700
struct Vec3_s00bf_4170;
void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue);   // 0x00bf4a60
struct C_00bf9770 { void FUN_00bf9770(); };                                  // 0x00bf9770
typedef int (C_00bf9770::*KeyOfFn_s00bd5ea0)(unsigned int);
struct tGameDataVectorT;
tGameDataVectorT* FUN_00b21080();                                            // 0x00b21080
struct Owner;
struct Src;
class cCity;
struct Vec3;
class cCommunityEditor { public: void CreateVehicleFromModelType(cCity* pCity, const Vec3* pPosition); };   // 0x00bf4b10
typedef void (cCommunityEditor::*BuildFn_s00bd5ea0)(int, int);
void FUN_00b236c0(Owner* owner, Src* src);                                   // 0x00b236c0
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20);   // 0x00b21340
struct il2c_fr0_s00bd5ea0 {
    int v_l88[3];
    int v_l76[5];
    int v_l56[5];
    int v_l36[4];
    int v_l20[5];
};
struct il2c_vc0_s00bd5ea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct il2c_vc1_s00bd5ea0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2_s00bd5ea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc3_s00bd5ea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s00bd5ea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual int s9(int, int, int);
};
struct il2c_vc5_s00bd5ea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};

// @ 0x00bd5ea0
unsigned char __fastcall FUN_00bd5ea0(cCheatObject* object)
{
    char* self = (char*)object;
    int t1003;
    unsigned char v_l89;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1027;
    int t1028;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1051;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    int t1069;
    int t1070;
    int t1073;
    int t1074;
    int t1075;
    int t1079;
    int t1083;
    int t1084;
    int t1085;
    int t1089;
    int t1093;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1104;
    int t1107;
    int t1110;
    int t1114;
    int t1115;
    int t1119;
    int t1120;
    int t1121;
    int t1124;
    int t1125;
    int t1128;
    int t1129;
    int t1130;
    int t1131;
    int t1132;
    int t1136;
    int t1139;
    int t1140;
    int t1145;
    int t1143;
    int t1144;
    int t1146;
    int t1147;
    int t1150;
    int t1151;
    int t1152;
    int t1153;
    int t1154;
    int t1158;
    int t1159;
    int t1160;
    int t1164;
    unsigned char t1172;
    il2c_fr0_s00bd5ea0 fr0;
    t1003 = (int)((int)(self));
    v_l89 = (unsigned char)((int)1);
    t1007 = (int)((il2c_vc0_s00bd5ea0*)((t1003 + (int)(52))))->s38();
    t1010 = (int)(*(int*)((char*)(t1007)));
    (*(int*)&fr0.v_l88[0]) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1007) + 4));
    (*(int*)&fr0.v_l88[1]) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1007) + 8));
    t1013 = (int)((int)0);
    (*(int*)&fr0.v_l88[2]) = (int)(t1012);
    if (t1010 != t1013) {
        t1014 = (int)SP::ResourceManager();
        t1019 = (int)((int)&fr0.v_l88);
        t1020 = (int)(t1014);
        t1012 = (int)((il2c_vc1_s00bd5ea0*)(t1020))->s3((int)(t1019), (int)(t1013), (int)(t1013), (int)(t1013), (int)(t1013), (int)(t1013));
        if ((unsigned char)(t1012) == (unsigned char)0) {
            t1027 = (int)(t1003);
            ((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById((unsigned int)(((il2c_vc2_s00bd5ea0*)(t1027))->s19()));
            t1040 = (int)(t1003);
            (*(int*)&fr0.v_l56[0]) = (int)(t1013);
            (*(int*)&fr0.v_l56[1]) = (int)(t1013);
            (*(int*)&fr0.v_l56[2]) = (int)(t1013);
            (*(int*)&fr0.v_l76[0]) = (int)(t1013);
            (*(int*)&fr0.v_l76[1]) = (int)(t1013);
            (*(int*)&fr0.v_l76[2]) = (int)(t1013);
            t1041 = (int)((int)1312782199);
            t1042 = (int)((il2c_vc3_s00bd5ea0*)(t1040))->s8();
            do {
                if (t1042 <= (int)27617978) {
                    if (t1042 != (int)27617978) {
                        if (t1042 != 0x18ea1eb) {
                            if (t1042 != 0x18ea2cc) {
                                break;
                            }
                            t1041 = (int)((int)1203833171);
                            break;
                        }
                    } else {
                        t1041 = (int)((int)1925484929);
                        break;
                    }
                } else if (t1042 != (int)117900211) {
                    break;
                }
                t1041 = (int)((int)(-1712771323));
            } while (0);
            t1045 = (int)((int)&fr0.v_l36);
            t1046 = (int)new ((void*)t1045) SP::FunctionalMatch::Constraint_s0055_80e0((unsigned int)48012574, (SP::FunctionalMatch::EqualConstraint_s0055_80e0)t1013, (int)(t1041));
            t1049 = (int)((*(int*)&fr0.v_l76[1]));
            if ((unsigned int)(t1049) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
                t1050 = (int)(t1049);
                t1051 = (int)(t1049 + (int)36);
                (*(int*)&fr0.v_l76[1]) = (int)(t1051);
                if (t1050 != t1013) {
                    ((C_00606880_s00bd5ea0*)(t1050))->FUN_00606880((unsigned int)(t1046));
                }
            } else {
                t1055 = (int)((int)&fr0.v_l76);
                ((C_004e39d0_s00bd5ea0*)(t1055))->FUN_004e39d0((unsigned int)(t1049), (unsigned int)(t1046));
            }
            t1059 = (int)((*(int*)&fr0.v_l20[1]));
            t1060 = (int)((*(int*)&fr0.v_l20[0]));
            t1061 = (int)((int)&fr0.v_l20);
            ((C_004e39a0_s00bd5ea0*)(t1061))->FUN_004e39a0((unsigned int)(t1060), (unsigned int)(t1059));
            t1065 = (int)((*(int*)&fr0.v_l20[0]));
            if (t1065 != t1013) {
                if ((int)*(int*)((char*)(t1065) - 4) != t1013) {
                    operator delete[]((void*)(t1065));
                }
            }
            t1069 = (int)((int)&fr0.v_l36);
            t1070 = (int)new ((void*)t1069) SP::FunctionalMatch::Constraint_s0055_80e0((unsigned int)63736241, (SP::FunctionalMatch::EqualConstraint_s0055_80e0)t1013, (int)((int)(-1858395202)));
            t1073 = (int)((*(int*)&fr0.v_l76[1]));
            if ((unsigned int)(t1073) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
                t1074 = (int)(t1073);
                t1075 = (int)(t1073 + (int)36);
                (*(int*)&fr0.v_l76[1]) = (int)(t1075);
                if (t1074 != t1013) {
                    ((C_00606880_s00bd5ea0*)(t1074))->FUN_00606880((unsigned int)(t1070));
                }
            } else {
                t1079 = (int)((int)&fr0.v_l76);
                ((C_004e39d0_s00bd5ea0*)(t1079))->FUN_004e39d0((unsigned int)(t1073), (unsigned int)(t1070));
            }
            t1083 = (int)((*(int*)&fr0.v_l20[1]));
            t1084 = (int)((*(int*)&fr0.v_l20[0]));
            t1085 = (int)((int)&fr0.v_l20);
            ((C_004e39a0_s00bd5ea0*)(t1085))->FUN_004e39a0((unsigned int)(t1084), (unsigned int)(t1083));
            t1089 = (int)((*(int*)&fr0.v_l20[0]));
            if (t1089 != t1013) {
                if ((int)*(int*)((char*)(t1089) - 4) != t1013) {
                    operator delete[]((void*)(t1089));
                }
            }
            t1093 = (int)ObjectTemplateDB_0067cb40();
            t1098 = (int)((int)&fr0.v_l76);
            t1099 = (int)((int)&fr0.v_l56);
            t1100 = (int)(t1093);
            t1101 = (int)((il2c_vc4_s00bd5ea0*)(t1100))->s9((int)(t1099), (int)((int)1), (int)(t1098));
            if ((unsigned char)(t1101) != (unsigned char)0) {
                t1104 = (int)ObjectTemplateDB_0067cb40();
                t1107 = (int)((*(int*)&fr0.v_l56[0]));
                t1110 = (int)(t1104);
                ((il2c_vc5_s00bd5ea0*)(t1110))->s22((int)(t1107), (int)((int)1));
                t1114 = (int)((*(int*)&fr0.v_l56[0]));
                t1115 = (int)((int)&fr0.v_l88);
                ::ba5650::FUN_00ba5df0((int*)t1115, (int*)t1114);
                t1119 = (int)((int)gTemplateSlotTable);
                do {
                    t1120 = (int)(t1119);
                    t1121 = (int)((StarTree*)t1120)->ContainsMap(t1041);
                    if ((unsigned char)(t1121) != (unsigned char)0) {
                        t1124 = (int)(t1119);
                        t1125 = (int)((CivHelper_s00bf9300*)t1124)->FUN_00bf9700(t1041);
                        t1128 = (int)(*(int*)((char*)(t1125)));
                        if (t1128 == (*(int*)&fr0.v_l88[0])) {
                            t1129 = (int)(*(int*)((char*)(t1125) + 4));
                            if (t1129 == (*(int*)&fr0.v_l88[1])) {
                                t1130 = (int)(*(int*)((char*)(t1125) + 8));
                                if (t1130 == (*(int*)&fr0.v_l88[2])) {
                                    t1131 = (int)((*(int*)&fr0.v_l56[0]));
                                    t1132 = (int)(t1119);
                                    ((void (__thiscall*)(void*, int*, const Vec3_s00bf_4170*))&SetModelTypeKey)((void*)t1132, (int*)t1041, (const Vec3_s00bf_4170*)t1131);
                                }
                            }
                        }
                    }
                    t1119 = (int)(t1119 + (int)28);
                } while (t1119 < (int)gTemplateSlotEnd);
                t1136 = (int)SP::NounManager();
                t1139 = (int)(t1136);
                t1140 = (int)((int (__thiscall*)(void*, int, int, int, int, int))&FUN_00b21340)((void*)t1139, (int)&FUN_00b21080, (int)&Fn_00d3d420, (int)&FUN_00b236c0, (int)&FUN_00b1e500, 0x18c816a);
                t1145 = (int)(t1140 + (int)4);
                t1143 = (int)(*(int*)((char*)(t1145)));
                t1144 = (int)(*(int*)((char*)(t1145) + 4));
                if (t1143 != t1144) {
                    do {
                        t1146 = (int)(*(int*)((char*)(t1143)));
                        t1147 = (int)(((C_00bf9770*)t1146)->*reinterpret_cast<KeyOfFn_s00bd5ea0>(&C_00bf9770::FUN_00bf9770))(t1041);
                        t1150 = (int)(*(int*)((char*)(t1147)));
                        if (t1150 == (*(int*)&fr0.v_l88[0])) {
                            t1151 = (int)(*(int*)((char*)(t1147) + 4));
                            if (t1151 == (*(int*)&fr0.v_l88[1])) {
                                t1152 = (int)(*(int*)((char*)(t1147) + 8));
                                if (t1152 == (*(int*)&fr0.v_l88[2])) {
                                    t1153 = (int)((*(int*)&fr0.v_l56[0]));
                                    t1154 = (int)(*(int*)((char*)(t1143)));
                                    (((cCommunityEditor*)t1154)->*reinterpret_cast<BuildFn_s00bd5ea0>(&cCommunityEditor::CreateVehicleFromModelType))(t1041, t1153);
                                }
                            }
                        }
                        t1143 = (int)(t1143 + (int)4);
                    } while (t1143 != t1144);
                }
            } else {
                v_l89 = (unsigned char)((unsigned char)(t1013));
            }
            t1158 = (int)((*(int*)&fr0.v_l76[1]));
            t1159 = (int)((*(int*)&fr0.v_l76[0]));
            t1160 = (int)((int)&fr0.v_l76);
            ((C_004e39a0_s00bd5ea0*)(t1160))->FUN_004e39a0((unsigned int)(t1159), (unsigned int)(t1158));
            t1164 = (int)((*(int*)&fr0.v_l76[0]));
            if (t1164 != t1013) {
                if ((int)*(int*)((char*)(t1164) - 4) != t1013) {
                    operator delete[]((void*)(t1164));
                }
            }
            t1012 = (int)((*(int*)&fr0.v_l56[0]));
            if (t1012 != t1013) {
                if ((int)*(int*)((char*)(t1012) - 4) != t1013) {
                    operator delete[]((void*)(t1012));
                }
            }
        }
    }
    t1172 = (unsigned char)(v_l89);
    return (unsigned char)(t1172);
}

// @ 0x00bd6180
void* __fastcall FUN_00bd6180(char* self)
{
  if (self[0x340])
    ((cBuildingScenario_s00bd40a0*)self)->BuildFootprintRegions();
  return self + 0x344;
}

// @ 0x0132abc0
void FUN_0132abc0()
{
    ADD_ATTR(sBuildingsAttributes, 0, "mIsOn", 0x02416eb8, 0x1f4, (ReadFunction_t)&FUN_00ac8750, (WriteFunction_t)&FUN_00ac8780, (ReadTextFunction_t)&ParseULong, (WriteTextFunction_t)&FormatBool8, Valid<TBld0>, (ToXmlFunction_t)&Simulator::ToXmlBool)              // 0xac8750 0xac8780 0x693090 0x694fa0 0xb1fbf0 0x57ce00
    ADD_ATTR(sBuildingsAttributes, 1, "mpOwnerCity", 0x02416ebb, 0x1f0, (ReadFunction_t)&Simulator::Read_00ae9e00_s01357f40, (WriteFunction_t)&FUN_00bca960, (void (*)(const string8_s0132_abc0&, void*))&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f550, (ToXmlFunction_t)&Simulator::ToXmlObjectPtr)       // 0xae9e00 0xbca960 0xc2e4e0 0x692fb0 0xb6f550 0xac8050
    ADD_ATTR(sBuildingsAttributes, 2, "mEvents", 0x041614aa, 0x1f8, (ReadFunction_t)&ReadStarRecordDeque, (WriteFunction_t)&Simulator_bd0bb0::WriteStarRecordDeque, (void (*)(const string8_s0132_abc0&, void*))&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&IsStarRecordDequeEmpty, (ToXmlFunction_t)&ContainerWriter::WriteContents<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> >, ContainerWriter::Deque<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> >::Element> >)           // 0xbd16d0 0xbd0bb0 0xc2e4e0 0x692fb0 0xbd0c80 0xbd2840
    ADD_ATTR(sBuildingsAttributes, 3, "mAttackTimer", 0x04ac7af1, 0x238, (ReadFunction_t)&Simulator::ReadTimer, (WriteFunction_t)&Simulator::WriteTimer, (void (*)(const string8_s0132_abc0&, void*))&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&FUN_00ae3310_00ae3310, (ToXmlFunction_t)&Simulator::ToXmlObjectPtr)       // 0xae3470 0xae3490 0xc2e4e0 0x692fb0 0xae3310 0xac8050
    ADD_ATTR(sBuildingsAttributes, 4, "mDestroyTimer", 0x05b9555b, 0x258, (ReadFunction_t)&Simulator::ReadTimer, (WriteFunction_t)&Simulator::WriteTimer, (void (*)(const string8_s0132_abc0&, void*))&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&FUN_00ae3310_00ae3310, (ToXmlFunction_t)&Simulator::ToXmlObjectPtr)      // 0xae3470 0xae3490 0xc2e4e0 0x692fb0 0xae3310 0xac8050
    ADD_ATTR(sBuildingsAttributes, 5, "mConnected", 0x04b74e33, 0x289, (ReadFunction_t)&FUN_00ac8750, (WriteFunction_t)&FUN_00ac8780, (ReadTextFunction_t)&ParseULong, (WriteTextFunction_t)&FormatBool8, Valid<TBld5>, (ToXmlFunction_t)&Simulator::ToXmlBool)           // 0xac8750 0xac8780 0x693090 0x694fa0 0xb1fbf0 0x57ce00
    ADD_ATTR(sBuildingsAttributes, 6, "mEffectiveness", 0x04b74e34, 0x28c, (ReadFunction_t)&Simulator::ReadInt32, (WriteFunction_t)&WriteUint32Value, (ReadTextFunction_t)&ParseLong, (WriteTextFunction_t)&FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32)     // 0x572810 0x572840 0x692ff0 0x694ee0
    ADD_ATTR(sBuildingsAttributes, 7, "mFreezeCount", 0x04b74e37, 0x290, (ReadFunction_t)&Simulator::ReadInt32, (WriteFunction_t)&WriteUint32Value, (ReadTextFunction_t)&ParseLong, (WriteTextFunction_t)&FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32)       // 0x572810 0x572840 0x692ff0 0x694ee0
    ADD_ATTR(sBuildingsAttributes, 8, "mMoneyCount", 0x04efa697, 0x294, (ReadFunction_t)&Simulator::ReadInt32, (WriteFunction_t)&WriteUint32Value, (ReadTextFunction_t)&ParseLong, (WriteTextFunction_t)&FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32)        // 0x572810 0x572840 0x692ff0 0x694ee0
    ADD_ATTR(sBuildingsAttributes, 9, "mHappyCount", 0x04efa698, 0x298, (ReadFunction_t)&Simulator::ReadInt32, (WriteFunction_t)&WriteUint32Value, (ReadTextFunction_t)&ParseLong, (WriteTextFunction_t)&FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32)        // 0x572810 0x572840 0x692ff0 0x694ee0
    ADD_ATTR(sBuildingsAttributes, 10, "mUnhappyCount", 0x04efa699, 0x29c, (ReadFunction_t)&Simulator::ReadInt32, (WriteFunction_t)&WriteUint32Value, (ReadTextFunction_t)&ParseLong, (WriteTextFunction_t)&FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32)  // 0x572810 0x572840 0x692ff0 0x694ee0
    ADD_ATTR(sBuildingsAttributes, 11, "mNormalModelKey", 0x05e4d3d3, 0x224, (ReadFunction_t)&ReadKey_00ae3430, (WriteFunction_t)&Simulator::WriteKey, (ReadTextFunction_t)&ParseColorRGB, (WriteTextFunction_t)&FormatColorRGB, Valid<TBld11>, (ToXmlFunction_t)&Simulator::ToXmlResourceKey)  // 0xae3430 0xae3450 0x693150 0x695080 0xb1fbf0 0xae5720
    ADD_ATTR(sBuildingsAttributes, 12, "mbIrradiated", 0x05e4d3d4, 0x230, (ReadFunction_t)&FUN_00ac8750, (WriteFunction_t)&FUN_00ac8780, (ReadTextFunction_t)&ParseULong, (WriteTextFunction_t)&FormatBool8, Valid<TBld12>, (ToXmlFunction_t)&Simulator::ToXmlBool)     // 0xac8750 0xac8780 0x693090 0x694fa0 0xb1fbf0 0x57ce00
}

// @ 0x0132b1f0
void FUN_0132b1f0()
{
    ADD_ATTR(sBuildingWeaponsAttributes, 0, "mpCity", 0x044585b1, 0x688, (ReadFunction_t)&Simulator::Read_00ae9e00_s01357f40, (WriteFunction_t)&FUN_00bca960, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)                    // 0xae9e00 0xbca960 0xc2e4e0 0x692fb0 0xb6f550 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 1, "mpWeapon", 0x044585b2, 0x68c, (ReadFunction_t)&Simulator::Read_00bceb00_s01357f40, (WriteFunction_t)&Simulator::WriteObjectId_lookup, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&WriteSingleItem, Simulator::ToXmlObjectPtr)                  // 0xbceb00 0xbd1780 0xc2e4e0 0x692fb0 0xc87090 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 2, "mpCivTurretWeapon", 0x04c5a1ef, 0x690, (ReadFunction_t)&Simulator::Read_00bceb00_s01357f40, (WriteFunction_t)&Simulator::WriteObjectId_lookup, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&WriteSingleItem, Simulator::ToXmlObjectPtr)         // 0xbceb00 0xbd1780 0xc2e4e0 0x692fb0 0xc87090 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 3, "mpSpaceBeamWeapon", 0x04c5a1f5, 0x694, (ReadFunction_t)&Simulator::Read_00bceb00_s01357f40, (WriteFunction_t)&Simulator::WriteObjectId_lookup, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&WriteSingleItem, Simulator::ToXmlObjectPtr)          // 0xbceb00 0xbd1780 0xc2e4e0 0x692fb0 0xc87090 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 4, "mpSpaceDefenseMissileWeapon", 0x05790752, 0x698, (ReadFunction_t)&Simulator::Read_00bceb00_s01357f40, (WriteFunction_t)&Simulator::WriteObjectId_lookup, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&WriteSingleItem, Simulator::ToXmlObjectPtr)  // 0xbceb00 0xbd1780 0xc2e4e0 0x692fb0 0xc87090 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 5, "mpSpaceTurretFlak", 0x0579fa14, 0x69c, (ReadFunction_t)&Simulator::Read_00bceb00_s01357f40, (WriteFunction_t)&Simulator::WriteObjectId_lookup, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&WriteSingleItem, Simulator::ToXmlObjectPtr)           // 0xbceb00 0xbd1780 0xc2e4e0 0x692fb0 0xc87090 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 6, "mDestroyTimer", 0x04161444, 0x660, (ReadFunction_t)&Simulator::ReadTimer, (WriteFunction_t)&Simulator::WriteTimer, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&FUN_00ae3310_00ae3310, Simulator::ToXmlObjectPtr)             // 0xae3470 0xae3490 0xc2e4e0 0x692fb0 0xae3310 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 7, "mFreezeCount", 0x04161445, 0x684, (ReadFunction_t)&Simulator::ReadInt32, (WriteFunction_t)&WriteUint32Value, (ReadTextFunction_t)&ParseLong, (WriteTextFunction_t)&FormatUInt32, (ValidateFunction_t)&SP::AlwaysTrue, (ToXmlFunction_t)&Simulator::ToXmlInt32)                    // 0x572810 0x572840 0x692ff0 0x694ee0 0xb1fbf0 0x57cde0
    ADD_ATTR(sBuildingWeaponsAttributes, 8, "mpHitSphere", 0x04161446, 0x6a0, (ReadFunction_t)&Simulator::ReadObjectPtr_02e71a5a, (WriteFunction_t)&FUN_00bca960, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)                // 0xbd0cb0 0xbca960 0xc2e4e0 0x692fb0 0xb6f550 0xac8050
    ADD_ATTR(sBuildingWeaponsAttributes, 9, "mpFacingTarget", 0x04161447, 0x6a4, (ReadFunction_t)&Simulator::ReadObjectPtr_013f94d4, (WriteFunction_t)&Simulator::WriteObjectId_direct, (ReadTextFunction_t)&NoOp, (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&FUN_00bcd450, Simulator::ToXmlObjectPtr)             // 0xbd0d50 0xbd17b0 0xc2e4e0 0x692fb0 0xbcd450 0xac8050
}

// globals this file uses, with the values the game starts with
extern "C" u8 g_1466ee4 = 83;  // 0x01466ee4
extern "C" char g_1485544[4] = { 0, 0, 64, 63 };  // 0x01485544
AttrSlot sBuildingsAttributes[13];  // 0x0156d770
AttrSlot sBuildingWeaponsAttributes[10];  // 0x0156dc20
char gTemplateSlotTable[28];  // 0x0168caf0
char gTemplateSlotEnd[40];  // 0x0168cb44
float DAT_0169c07c = 0.0f;  // 0x0169c07c
float DAT_0169c080 = 0.0f;  // 0x0169c080
float DAT_0169c0a8 = 0.0f;  // 0x0169c0a8
float DAT_0169c0ac = 0.0f;  // 0x0169c0ac
float DAT_0169c0fc = 0.0f;  // 0x0169c0fc
float DAT_0169c100 = 0.0f;  // 0x0169c100
extern "C" void* gCombatantSerializerList = 0;  // 0x01570858

// ---- items of slice s00bd3f10 (DoInsertValue) begin
namespace port_00bd3f10 {
static __forceinline void* EAAllocate_s00bd3f10(unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line) { return ::operator new[](size, name, flags, debugFlags, file, line); }  // 0x00f473a0
static __forceinline void EAFree_s00bd3f10(void* p) { ::operator delete[](p); }  // 0x00f47380
struct Transform_s00bd3f10 { char m[0x38]; __forceinline Transform_s00bd3f10& operator=(const Transform_s00bd3f10& o) { *(::cSPTransform*)this = *(const ::cSPTransform*)&o; return *this; } }; // 0x00537dc0
struct FixedVector_s00bd3f10 { char m[0xc18]; __forceinline FixedVector_s00bd3f10& operator=(const FixedVector_s00bd3f10& o) { *(::Vec20B*)this = *(const ::Vec20B*)&o; return *this; } }; // 0x00473500
} using namespace ::port_00bd3f10; struct SwarmRecord {
    Transform_s00bd3f10 mTransform;             // +0x00
    float m38, m3c;
    unsigned int m40, m44, m48;
    FixedVector_s00bd3f10 mItems;               // +0x4c
    SwarmRecord(const SwarmRecord& o); // 0x00b778b0
    static void* operator new(size_t, SwarmRecord* p) { return p; }
    static void operator delete(void*, SwarmRecord*) {}
}; namespace port_00bd3f10 { using ::SwarmRecord;
}  struct Record;  Record* FUN_00bd2a80(Record*, Record*, Record*);  namespace port_00bd3f10 {   // 0x00bd2a80
}  namespace eastl { template <class T> T* uninitialized_copy_ptr(T*, T*, T*); }  namespace port_00bd3f10 {
void DestroyMoved_s00bd3f10(SwarmRecord* first, SwarmRecord* last, SwarmRecord* dest);                  // 0x00bd0d80
static __forceinline SwarmRecord* UninitMove_s00bd3f10(SwarmRecord* first, SwarmRecord* last, SwarmRecord* dest)
{
    SwarmRecord* const result = ::eastl::uninitialized_copy_ptr<SwarmRecord>(first, last, dest);
    DestroyMoved_s00bd3f10(first, last, dest);
    return result;
}
struct ElementVector_s00bd3f10 {
    SwarmRecord* mpBegin;
    SwarmRecord* mpEnd;
    SwarmRecord* mpCapacity;
    void DoInsertValue(SwarmRecord* position, const SwarmRecord& value); // 0x00bd3f10
};

// @ 0x00bd3f10
void ElementVector_s00bd3f10::DoInsertValue(SwarmRecord* position, const SwarmRecord& value)
{
    if (mpEnd != mpCapacity) {
        const SwarmRecord* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            new (mpEnd) SwarmRecord(*(mpEnd - 1));
        ::FUN_00bd2a80((::Record*)position, (::Record*)(mpEnd - 1), (::Record*)mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        SwarmRecord* const pNewData = nNewSize
            ? (SwarmRecord*)EAAllocate_s00bd3f10(nNewSize * sizeof(SwarmRecord), "Simulator", 0, 0,
                                   "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
            : 0;
        SwarmRecord* pNewEnd = UninitMove_s00bd3f10(mpBegin, position, pNewData);
        if (pNewEnd)
            new (pNewEnd) SwarmRecord(value);
        pNewEnd = UninitMove_s00bd3f10(position, mpEnd, ++pNewEnd);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            EAFree_s00bd3f10(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00bd3f10
// ---- items of slice s00bd3f10 (DoInsertValue) end

// Globals this file owns
SpecialtyRow_s00bd0000 g_specialtyA;   // 0x0168b624
SpecialtyRow_s00bd0000 g_specialtyB;   // 0x0168b630
SpecialtyRow_s00bd0000 g_specialtyC;   // 0x0168b63c
unsigned int g_specialtyInit;   // 0x0168b648

#include "SP/SlotMessage.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cGameTimeManager.h"
#include "EA/Messaging/Server.h"
namespace EA { namespace Messaging { Server* GetServer(); } }
void RecordEvent2(unsigned int, unsigned int);
struct VObj;
extern "C" void* FUN_00ae3350(VObj*) throw(...);
#include "CommunityInternal.h"
struct CommodityNode { void FUN_00bff2d0(int owner, int attacker); };

namespace MineDamage {
struct AttackMessage {
    const void* vptr;
    long refs;
    struct Slot { union { unsigned value; Building* mine; }; unsigned high; } args[5];
    unsigned id;
    unsigned extra[3];
    AttackMessage() { ((SlotMessage*)this)->Construct(0); }
    ~AttackMessage() { ((SlotMessage*)this)->Destruct(); }
};

struct Attacker {
    char pad[0x34];
    Spatial spatial;
};
struct OwnerColor {
    char pad[0xc4];
    RwVector3 color;
};
struct FeedbackColor {
    float r,g,b,a;
    FeedbackColor(const RwVector3& color) : r(color.x), g(color.y), b(color.z), a(1.0f) {}
};
struct MineCombatant {
    char pad00[0x3c];
    int mLastAttacker;
    char pad40[0xdf-0x40];
    bool mActive, mReady, mChangingOwner;
    char padE2[0x110-0xe2];
    int mContender;
    int mConverter;
    int mOther;
    float mCapture;
    float mConversion;
    char pad124[0x158-0x124];
    unsigned __int64 mLastAttack;
    SP::cSPTimer mAttackTimer;

    Building* Mine() { return (Building*)((char*)this - 0x108); }
    Spatial* GetSpatial() { return (Spatial*)((char*)this - 0xd4); }
    void TakeDamage(float amount, int id, int kind, const RwVector3& impact, Combatant* source);
    __forceinline void PlayEffect(unsigned effect, Attacker* attacker);
};

__forceinline void MineCombatant::PlayEffect(unsigned effect, Attacker* attacker)
{
    if (attacker && GetSpatial()->IsOnView()) {
        EffectRef ref;
        ref.p = 0;
        if (EffectsManagerView()->CreateEffect(effect, 0, ref.AsPPTypeParam())) {
            XformMsg msg;
            cSPVector3 position;
            {
                const RwVector3& origin = GetSpatial()->GetPosition();
                const RwVector3& target = attacker->spatial.GetPosition();
                cSPVector3 delta(target.x - origin.x, target.y - origin.y, target.z - origin.z);
                cSPVector3 offset = port_00bd0510::Scaled(delta, 0.0625f);
                cSPVector3 tmp;
                position = port_00bd0510::Sum(port_00bd0510::Sum(GetSpatial()->GetPosition(),
                    port_00bd0510::Scaled(*::SP::normalized_safe(&tmp, &GetSpatial()->GetPosition()), 4.0f)), offset);
            }
            msg.SetPos(position);
            Mat33_t rot;
            msg.SetRot(*(const Matrix3*)::SP::Matrix3FromFacingAndUp(
                &rot, GetSpatial()->GetDirection(), GetSpatial()->GetPosition()));
            ref.p->SetTransform(&msg);
            ref.p->Start(0);
        }
    }
}

// @ 0x00bffad0
void MineCombatant::TakeDamage(float amount, int id, int kind, const RwVector3& impact, Combatant* source)
{
    if (source && source->Cast(0xd0036e08))
        return;
    if (Mine()->GetPoliticalID() == id)
        return;
    bool countable = false;
    if (kind != 0xc && kind != 0xa && kind != 0x10 && kind != 4 && kind != 0xf)
        countable = true;
    Attacker* attacker = source ? (Attacker*)source->Cast(0x137e8e0) : 0;
    if (!countable)
        return;
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        if (((Planet*)SP::GetActivePlanet())->F00c70e00() != 4 || id == SP::GetPlayerEmpireID())
            return;
    }
    if (id == Mine()->GetPoliticalID())
        return;
    if (SP::GetCurrentGameMode() == 0x1654c04) {
        if (id != -1) {
            if (kind == 3) {
                ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordFoughtEnemyEvent(
                    Mine()->GetPoliticalID(), id, (SP::eRelationshipEvents)0x526e504, 1.0f);
                PlayEffect(0xb817df5c, attacker);
            } else {
                ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordFoughtEnemyEvent(
                    Mine()->GetPoliticalID(), id, (SP::eRelationshipEvents)0x526e501, 1.0f);
            }
            if (id == SP::NounManager()->GetPlayerPoliticalID()) {
                bool skip = false;
                if (mAttackTimer.IsRunning() && mAttackTimer.GetElapsedTime() <= 5000)
                    skip = true;
                if (!skip && GetSpatial()->IsOnView()) {
                    EffectRef ref;
                    ref.p = 0;
                    if (EffectsManagerView()->CreateEffect(0x69a49c25, 0, ref.AsPPTypeParam())) {
                        XformMsg msg;
                        const RwVector3& max = GetSpatial()->GetLocalExtents().hi;
                        float height = max.z + 0.5f;
                        cSPVector3 pos;
                        {
                            cSPVector3 tmp;
                            const RwVector3& normal = *::SP::normalized_safe(&tmp, &GetSpatial()->GetPosition());
                            cSPVector3 offset = port_00bd0510::Scaled(normal, height);
                            const RwVector3& origin = GetSpatial()->GetPosition();
                            const float& x = offset.x;
                            pos.x = x + origin.x;
                            pos.y = offset.y + origin.y;
                            pos.z = offset.z + origin.z;
                        }
                        msg.SetPos(pos);
                        Mat33_t rot;
                        msg.SetRot(*(const Matrix3*)::SP::Matrix3FromFacingAndUp(
                            &rot, GetSpatial()->GetDirection(), GetSpatial()->GetPosition()));
                        msg.SetScale(4.0f);
                        ref.p->SetTransform(&msg);
                        ref.p->Start(0);
                    }
                    mAttackTimer.Restart();
                }
            }
        }
        if (id != mLastAttacker) {
            mLastAttacker = id;
            AttackMessage message;
            message.id = 0x55d55d9;
            message.args[0].mine = Mine();
            message.args[1].value = 0xffff0000;
            message.args[2].value = id;
            EA::Messaging::GetServer()->MessageSend(message.id, &message, 0);
            if (Mine()->GetPoliticalID() == SP::NounManager()->GetPlayerPoliticalID()) {
                mLastAttack = SP::GameTimeManager()->GetTimeAtStartOfFrame();
                RecordEvent2(0xb3f166fd, 0x387cfa0);
                FeedbackColor color(((OwnerColor*)SP::NounManager()->GetPlayerCivilization())->color);
                typedef unsigned int (SP::cSPUIEventLog::*PostWithColor)(unsigned, unsigned, const RwVector3*, const FeedbackColor*, int, void*);
                (SP::EventLog()->*(PostWithColor)&SP::cSPUIEventLog::PostFeedbackEvent)(
                    0x5250888e, 0xaa9a8ed7, &GetSpatial()->GetPosition(), &color, 0, 0);
            }
        }
    }
    float damage = kind == 3 ? amount : amount * 0.125f;
    if (kind == 3) {
        if (mConverter == -1)
            mConverter = id;
        float progress = mConversion;
        if (mConverter == id)
            progress += amount;
        else
            progress -= amount;
        mConversion = progress;
        if (progress < 0.0f) {
            mConverter = id;
            mConversion = -progress;
        } else if (progress > 100.0f) {
            ((CommodityNode*)Mine())->FUN_00bff2d0(mConverter, 2);
            PlayEffect(0x69311c8a, attacker);
        }
        return;
    }

    if (mContender == -1)
        mContender = id;
    const float& capture = mCapture;
    if (mContender == id)
        mCapture = capture + damage;
    else
        mCapture = capture - damage;
    if (mCapture < 0.0f) {
        mContender = id;
        mCapture = -mCapture;
    } else if (mCapture >= 100.0f) {
        RefObj* object = (RefObj*)FUN_00ae3350((VObj*)source);
        if (object) {
            mActive = false;
            mReady = false;
            mChangingOwner = true;
            ((cCommunity_s00bf_d9f0*)Mine())->Activate(mContender, object);
        } else {
            ((CommodityNode*)Mine())->FUN_00bff2d0(mContender, 1);
        }
    }
}
}
