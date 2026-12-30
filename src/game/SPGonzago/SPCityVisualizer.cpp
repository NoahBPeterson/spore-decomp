#include "assign_vector.h"
// src/game/SPGonzago/SPCityVisualizer.cpp -- migrated from slice(s) s00d60ce0, s00d5a260, s00d5b0c0, s00d59b00, s00d56c30, s00beb6d0, s00af9aa0, s00ad0510, s00ace5a0, s00acc140, s00ac7ab0, s00d5fb60, s00d5e730, s00d5d880, s00d5ccf0, s00d5bfa0, s00d58a80, s00d57b50, s00ad20e0, s00acf4c0, s00acd4a0, s00ac8d00, s00ac4060 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityVisualizer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_167a3d0[];
extern "C" char g_145a1c8[];
extern "C" char g_145a1c4[];
extern "C" char g_145a1bc[];
extern "C" char g_13eb394[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
// `this` stand-in for retail thiscall functions whose class is not recovered yet (address in the member's comment)
#include "SP/cCombatant.h"
#include "SP/cVarListSerializer.h"
namespace EA { template <class T> class AutoRefCount; namespace COM { class IUnknown32; } }
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }   // 0x00401090
struct Vec12;
struct WideHashtable { void __thiscall DoFreeNodes(void** ppBuckets, unsigned nBuckets); };   // 0x00693230
struct VO_s00ac_c140 {
    void FUN_00acc140(unsigned char* pos, unsigned char* val);
    void FUN_00acc610(void* p);
    void FUN_00acc700(void* p, float a, float b);
    void FUN_00acc770();
    void FUN_00acc9b0(unsigned n);
};
namespace port_00acbf30 { struct Element; struct ElementVector { void InsertValues(Element* position, unsigned n, const Element& value); }; }   // 0x00acbf30
struct ThiscallStub { int FUN_00ac0730(void* a, void* b); };                                  // 0x00ac0730
struct RefPtr_s00ac_8d00 { RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00* src); };             // 0x00ac9480
struct P_00ae6690 { P_00ae6690& assign(struct O_00ae6690* q); };                             // 0x00ae6690
struct cStarRecordVector_s00ae_6970 { void Destroy(); };                                     // 0x00ae6970
extern "C" void __fastcall FUN_00aea5d0(void* self, int unused, void* position, const void* value);
extern "C" void __fastcall FUN_00af9cf0(void* self, int unused, const void* center, float radius, const void* facing, float altitude);
extern "C" void __stdcall FUN_00accd70(void* first, void* last);
extern "C" __declspec(noalias) void* __cdecl FUN_00aca1f0(void* first, void* last, int* key, unsigned char mode);   // lower_bound: only reads through its arguments
void __stdcall FUN_00aca7b0(unsigned char* first, unsigned char* last);
void __stdcall FUN_00aca820(int* first, int* last);
// eastl::vector<T*>::DoInsertValue and cActionCircle::SetAtCenter, lifted with their `this` as a plain argument.
static __forceinline void InsertPointer(void* vec, void* position, const void* value)
{
    ((void (__thiscall*)(void*, void*, const void*))&FUN_00aea5d0)(vec, position, value);
}
static __forceinline void SetCircleAtCenter(void* circle, const void* center, float radius, const void* facing, float altitude)
{
    ((void (__thiscall*)(void*, const void*, float, const void*, float))&FUN_00af9cf0)(circle, center, radius, facing, altitude);
}
struct CopyImpl {                                                                             // 0x006782c0
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const* first,
        EA::AutoRefCount<EA::COM::IUnknown32> const* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);
};
template <class T> static __forceinline T* CopyRefRange(T* first, T* last, T* dest)
{
    return (T*)CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const*)first,
        (EA::AutoRefCount<EA::COM::IUnknown32> const*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dest);
}
struct CT { bool FUN_00ac8df0(float* p); };                                                   // 0x00ac8df0
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }   // 0x00a206f0
extern "C" int __fastcall FUN_00b21340(void*, int, int, int, int, int, int);            // 0x00b21340 GetGameDataVector
struct Reg { uint32_t __thiscall findValue(int key); unsigned char isDisabled(int key); };   // 0x00bc3db0, 0x00bc3df0
struct Reg_s00bc_4730 { void resetByKey(uint32_t key); void resetAll(); };         // 0x00bc5040, 0x00bc4d60
struct V3_s00bc_6360;
struct Sub;
struct SimClass {
    int CreateEntry(int a, int b, const V3_s00bc_6360* pa, const V3_s00bc_6360* pb);                 // 0x00bc64a0
    int CreateEntryCopy(const Sub* definition, const V3_s00bc_6360* pa, const V3_s00bc_6360* pb);    // 0x00bc65f0
};
class cPlanetModel_s00b7e840 { public: unsigned int GetAverageRadius(float* pos); };          // 0x00b7e840
class cPlanetModel_s00b7_ea80 { public: float GetRadiusAt(unsigned int dir); };               // 0x00b7ef70
struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(unsigned int n, int a); };                     // 0x00b93c60
extern "C" void __stdcall FUN_00afa150(void* first, void* last);                  // 0x00afa150
// definitions elsewhere that the stand-ins below forward to
struct City_s00bd_7d00 { float GetHappiness(); };                               // 0x00bd7d00
class ActionCircle_s00d9_3fd0;
struct City_s00bd_7f50 { ActionCircle_s00d9_3fd0* GetActions(); };              // 0x00bd7f50
struct City_s00bd_8120 { int GetCreatureCount(); };                             // 0x00bd8120
struct City_s00bd_8130 { int* GetCivicObject(); };                                // 0x00bd8130
struct City_s00bd_8d60 { int FUN_00bd8d60(int i); };                            // 0x00bd8d60
struct cCity;
int __fastcall FUN_00bd8240(cCity* city, void* edx);                            // 0x00bd8240
int __fastcall FUN_00bd8280(cCity* city, void* edx);                            // 0x00bd8280
int __fastcall FUN_00bd82c0(cCity* city, void* edx);                            // 0x00bd82c0
char __fastcall FUN_00bd8f30(cCity* city, void* edx);                           // 0x00bd8f30
struct PairVec;
struct CityFlatten { void Flatten5a4(PairVec* dst); void Flatten5dc(PairVec* dst); };   // 0x00bdf750, 0x00bdf880
extern "C" void __fastcall FUN_00bdf7e0(char* self, int edx, int a);            // 0x00bdf7e0
bool __fastcall FUN_00c004c0(void* self, void* edx, int idx);                   // 0x00c004c0
void __fastcall FUN_00c00510(void* self, void* edx, int idx);                   // 0x00c00510
struct COps_s00c0_4590 { void* FUN_00c04590(); };                               // 0x00c04590
struct CB;
extern "C" bool __fastcall FUN_00c0b780(CB* self) throw(...);                   // 0x00c0b780
extern "C" bool __fastcall FUN_00c0b7a0(CB* self) throw(...);                   // 0x00c0b7a0
extern "C" void __fastcall FUN_00c0ba10(CB* self) throw(...);                   // 0x00c0ba10
struct C_00c0bf00 { void Set(bool on); };                                       // 0x00c0bf00
struct C_s00c0_bd70 { bool Flag388(); };                                        // 0x00c0c0e0
void __cdecl FUN_00c0d3a0(int creature);                                        // 0x00c0d3a0
struct CCB_s00c0_ce80 { void cff0(int param); void d950(char useStyle); };       // 0x00c0cff0, 0x00c0d950
struct cSPCreatureBase_s00c1_2310 { unsigned int InterruptAnimation(unsigned int anim, int slot, char pause); };   // 0x00c12310
class cSpeciesProfile_s00c2_2010;
struct cSPCreatureBase_s00c2_2010 { void FUN_00c222f0(cSpeciesProfile_s00c2_2010* profile); };   // 0x00c222f0
struct CCitizen_s00c2_27a0 { void UpdateEntry(int entry); };                    // 0x00c227a0
struct cSPCreatureBase { void ResetGateIndex(); };                                // 0x00c227c0
struct CStage_s00c2_32b0 { bool hasA(); };                                      // 0x00c232b0
struct Citizen_s00c2_32c0 { bool IsValidTarget_c232c0(); };                     // 0x00c232c0
struct cCreatureCitizen { void* GiveOrder(void* order, void* target, void* params); };   // 0x00c275b0
struct RefObj3;
struct LocoPart_s00c4_21b0 { void SetLocomotion(RefObj3* loco); };              // 0x00c421b0
struct NounObj3_s00c6_a020 { bool Func_c6a020(); };                             // 0x00c6a020
struct O_00c70110;
struct P_00c70110 { P_00c70110& assign(O_00c70110* other); };                   // 0x00c70110
struct VPlanet { int FUN_00c70c10(); int FUN_00c70d70(uint32_t* key); };        // 0x00c70c10, 0x00c70d70
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };                              // 0x00c70e00
struct Vec;
struct City_s00c8_e810 { Vec* GetMembers(); };                                  // 0x00c8e810
namespace SP { class cTribeToolView { public: float GetWaterOrHeight(); }; }    // 0x00c91c80
struct CRes { void FUN_00c96e80(unsigned int a); };                             // 0x00c96e80
extern "C" int __cdecl FUN_00cca0e0(int a, int b, int c);                       // 0x00cca0e0
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();                    // 0x00cd7d10
class cLogHolder;
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...);                          // 0x00d3d420
extern "C" void* CivModeStrategy();                                             // 0x00cf74c0
bool IsCivTriggerActive();                                                      // 0x00cf7a90
struct RelBook {
    float GetRel(unsigned int a, unsigned int b, int flag);                     // 0x00d00a10
    int   GetRelLevel(unsigned int a, unsigned int b, int flag);                // 0x00d00a70
    bool  A1b50(unsigned int a, unsigned int b);                                // 0x00d01b50
};
struct Loco_s00d2_0610 { int* GetVelocity(); };                                 // 0x00d20610
struct VarSource;
struct cVarListEditor { void Reset(); void SetListObject(VarSource* item); };   // 0x00bcb3d0, 0x00bcb660
struct CObjBef8e0_s00be_f8e0 { void* AsReference(); };                          // 0x00bef8e0
struct ThisCall {
    void  FUN_00b95070();                          // 0xb95070
    void  FUN_00ac9d90();                          // 0xac9d90
    __forceinline void FUN_00693230(void* buckets, unsigned n) { ((WideHashtable*)this)->DoFreeNodes((void**)buckets, n); }   // 0x693230
    __forceinline void FUN_00accd70(int* first, int* last) { ((void (__thiscall*)(void*, void*, void*))&::FUN_00accd70)(this, first, last); }   // 0xaccd70
    __forceinline void FUN_00aca7b0(int* first, int* last) { ((void (__thiscall*)(void*, int*, int*))&::FUN_00aca7b0)(this, first, last); }
    __forceinline void FUN_00aca820(int* first, int* last) { ((void (__thiscall*)(void*, int*, int*))&::FUN_00aca820)(this, first, last); }
    __forceinline bool FUN_00693e10(void* stream) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseIStream*)stream); }   // 0x693e10
    void* FUN_00bd9e80(unsigned idx);              // 0xbd9e80
    void  FUN_00bd9ea0(int a, int b, int c);       // 0xbd9ea0
    void* FUN_00bd9480(void* out);                 // 0xbd9480
    __forceinline void FUN_00af9cf0(void* center, float radius, void* facing, float altitude) { SetCircleAtCenter(this, center, radius, facing, altitude); }   // 0xaf9cf0
    void  FUN_00bc3170();                          // 0xbc3170
    void* FUN_00bc97f0(unsigned a, unsigned b, float c, unsigned d); // 0xbc97f0
    __forceinline int FUN_008e7f80() { return ((SP::cCombatant*)this)->GetDamageState(); }   // 0x8e7f80
    __forceinline void FUN_00ae6690(void* p) { ((P_00ae6690*)this)->assign((O_00ae6690*)p); }   // 0xae6690
    __forceinline bool  FUN_00c0b780() { return ((bool (__fastcall*)(CB*))&::FUN_00c0b780)((CB*)this); }                          // 0xc0b780
    __forceinline bool  FUN_00c0b7a0() { return ((bool (__fastcall*)(CB*))&::FUN_00c0b7a0)((CB*)this); }                          // 0xc0b7a0
    unsigned* FUN_00bc9980(float dt);              // 0xbc9980 Stimuli::UpdateStimuli
    unsigned long long FUN_00b316c0();             // 0xb316c0
    void  FUN_00b7f250(void* out, void* a, void* b); // 0xb7f250 BuildSurfaceOrientation2
    __forceinline char FUN_00ac0730(void* a, void* b) { return (char)((ThiscallStub*)this)->FUN_00ac0730(a, b); }   // 0xac0730
    void  FUN_00b48770(void* obj, int flag);       // 0xb48770
    __forceinline void  FUN_00bcb660(void* source) { ((cVarListEditor*)this)->SetListObject((VarSource*)source); }              // 0xbcb660 SetListObject
    void* FUN_00c0bbd0();                          // 0xc0bbd0 GetSpeciesProfile
    void* FUN_00c14350();                          // 0xc14350
    __forceinline void  FUN_00c421b0(void* loco) { ((LocoPart_s00c4_21b0*)this)->SetLocomotion((RefObj3*)loco); }                // 0xc421b0 SetLocomotion
    void  FUN_00c42140(void (*fn)());              // 0xc42140
    void* FUN_00d584b0(void* creature);            // 0xd584b0 cCitizenLocomotion ctor
    void* FUN_00bd7f40();                          // 0xbd7f40
    void* FUN_00bd9b40();                          // 0xbd9b40 cCity::GetCityHall
    __forceinline void* FUN_00c8e810() { return (void*)((City_s00c8_e810*)this)->GetMembers(); }                          // 0xc8e810 cTribe::GetMembers
    void* FUN_00fcc210();                          // 0xfcc210
    unsigned FUN_00a68fb0(unsigned n);             // 0xa68fb0 RandomUint32Uniform
    __forceinline void  FUN_00bdf750(void* ids) { ((CityFlatten*)this)->Flatten5a4((PairVec*)ids); }                 // 0xbdf750 CityFlatten::Flatten5a4
    void* FUN_00d5d430(void* key);                 // 0xd5d430 map lookup
    bool  FUN_00bec0f0(void* pos);                 // 0xbec0f0 cCityWalls::PointInsideWall
    __forceinline void* FUN_00bd7f50() { return (void*)((City_s00bd_7f50*)this)->GetActions(); }                          // 0xbd7f50
    int   FUN_00afad30(void* agent);               // 0xafad30 FindSlotByAgent
    void  FUN_00b5f950(void* p);                   // 0xb5f950 AutoRefCount assign
    __forceinline void  FUN_00c70110(void* p) { ((P_00c70110*)this)->assign((O_00c70110*)p); }                   // 0xc70110 smart pointer assign
    void  FUN_00afd6d0(float a, float b, int n);   // 0xafd6d0 SetRingSlots
    void  FUN_00d5ae80();                          // 0xd5ae80 TribeTrailOwner::UpdateTrail
    __forceinline float FUN_00d00a10(int a, int b, int c) { return ((RelBook*)this)->GetRel((unsigned)a, (unsigned)b, c); }       // 0xd00a10 cRelationshipManager::ClampRelationship
    void  FUN_00bc97b0();                          // 0xbc97b0 Stimuli::ResetStimuli
    int   FUN_00c71e30();                          // 0xc71e30 cPlanet::GetEmpire
    __forceinline void FUN_00ae6970() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }   // 0xae6970
    void* FUN_00acb490(int* src);                  // 0xacb490
    int*  FUN_00ac9d30(int* out, int* key);        // 0xac9d30 hashtable find
    void* FUN_00acc8c0(int* out, void* val, int b); // 0xacc8c0 hashtable insert unique
};
struct RefPtr; struct RefPtrVector;   // used by the forward prototype of EraseRefValue (0x00d5aae0) before s00d5a260's stubs

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl EASTL_allocator_allocate(unsigned, const char*, int, int, const char*, int); // 0x00f473a0
extern "C" void  __cdecl EASTL_allocator_deallocate(void*); // 0x00f47380
extern char sz_name_13f09b4[]; // 0x013f09b4 "Simulator"
extern char sz_file_13ebb38[]; // 0x013ebb38 "...allocator.h"
#include <string.h>
#include "SP/cITerrainSphere.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetRecord.h"
#include "SP/cPlanetModel.h"
#include "SP/cViewer.h"
#include <math.h>
#include <intrin.h>
#include "SP/cSpeciesProfile.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
using SP::sMathRandom;
#include "SP/cActionCircle.h"
#include "EA/AutoRefCount.h"
#include "SP/cCity.h"
#include "SP/cCityVisualizer.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "SP/cSPTimer.h"
#include <new>
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#define GAME_STANDIN_TRIBE
#include "SPGonzago/StandInCallees.h"
#include "EA/Stopwatch.h"
#include <float.h>
#include "SP/cHerd.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cCivilization.h"
#include "SP/cSpeciesArchetype.h"
#include "SP/cVarListSerializer.h"
#include "cSPVector3.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SPGonzago/ActionCircleStandIns.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "SPGonzago/GonzagoPhysicsHelpers.h"
#include "SP/cCityTerritory.h"
#include "SP/cSPCreatureBase.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "EA/Variant.h"
#include "SP/cLocomotiveObject.h"
#include "cSPQuaternion.h"
#include "SP/EditorBaseHelpers.h"
using SP::cDirectPropertyList;
using SP::cSPTimer;
using EA::Stopwatch;
#include "eastl/allocator.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/VignetteUpdateCallees.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/MathHelpers.h"
#include "SP/cPollinator.h"
#include "EA/IO/StreamAdapter.h"
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cViewer;
void* DoFreeNodes(void*, void*, void*);  // 0x004554f0
void __fastcall FUN_00afdfe0(void*, float);  // 0x00afdfe0
void* FUN_00d598d0(void*, void*, void*);  // 0x00d598d0
void* CopyVec12(void*, unsigned int, void const*);  // 0x006a4100
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using eastl::sp_vector_allocator;

struct CastingArchiveStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void* GetStream(); // +0x18
};
struct CastingArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual CastingArchiveStreamHolder* GetStreamHolder(); // +0x20
};
extern SP::cDataSerializerGeneric gCastingSerializerList[]; // 0x01565d68

// ---- items of slice s00ac4060 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  uint;
extern "C" void* __cdecl EASTL_allocator_allocate(unsigned, const char*, int, int, const char*, int); // 0x00f473a0
extern "C" void  __cdecl EASTL_allocator_deallocate(void*); // 0x00f47380
extern char sz_name_13f09b4[]; // 0x013f09b4 "Simulator"
extern char sz_file_13ebb38[]; // 0x013ebb38 "...allocator.h"
#define EA_ALLOC(sz) EASTL_allocator_allocate((sz), sz_name_13f09b4, 0, 0, sz_file_13ebb38, 0xd1)
#define EA_FREE(p)   EASTL_allocator_deallocate(p)
struct T3c {
    uint d[15];
    void CopyFrom(const T3c& src);   // 0x00ac1ff0
};
extern "C" T3c* __cdecl FUN_00ac2130(T3c* first, T3c* last, T3c* dst) throw(...); // 0x00ac2130
struct E12_s0047_8930;
struct Vec12 {
    void Elem12Insert(E12_s0047_8930* position, unsigned n, const E12_s0047_8930& value);   // 0x00479330
    Vector3* mpBegin; Vector3* mpEnd; Vector3* mpCapacity; int mAlloc; Vector3* mpPool;
    void DoAssignValues(Vector3* position, const Vector3& value);
};
// ---- items of slice s00ac4060 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" T3c* __cdecl copy_2130(T3c* first, T3c* last, T3c* dst); // 0x00ac2130

// ---- items of slice s00ac8d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CCity { void* GetCivilization(int a); };
struct CityVis;
struct IObj_s00ac_7ab0;
// ---- items of slice s00ac8d00 end

// ---- items of slice s00acd4a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cGameBehaviorManager; class cGameCameraController; class cStarManager; class cGameNounManager; class cGonzagoPhysics;
class cGameModeManager; class cPlanetModel; class cGameTimeManager;
cGameBehaviorManager* BehaviorManager();    // 0x00b3d260
cGameCameraController* ActiveGameCamera();  // 0x00b3d280
cStarManager* StarManager();                // 0x00b3d2a0
cGameNounManager* NounManager();            // 0x00b3d300
cGonzagoPhysics* GonzagoPhysics();          // 0x00b3d310
cGameModeManager* GameModeManager();        // 0x00b3d320
cPlanetModel* PlanetModel();                // 0x00b3d350
cGameTimeManager* GameTimeManager();        // 0x00b3d380
void* CastingManager();                     // 0x00b3d480
void* TribeRelationshipManager();           // 0x00b3d4d0
void* CinematicManager();                   // 0x00b3d4e0
}
extern "C" void  SP_cGameNounManager_RemoveNoun(void* mgr, int noun);// 0xb225d0
namespace SP { void* GetActivePlanet(); }   // 0x01021260
extern "C" void* FUN_00b33f40();                                     // 0xb33f40
extern "C" void  FUN_00acc9b0(int n);                                // 0xacc9b0
extern "C" int   FUN_00ac9310(int a, void* b, bool c);               // 0xac9310
extern float DAT_0167a390, DAT_0167a394, DAT_0167a398;
extern "C" void FUN_01008600(void* p);   // 0x1008600
extern int DAT_01565cfc;
void __fastcall FUN_00d58460(void* self);              // 0xd58460
void __fastcall FUN_00acb190(void* self);           // 0xacb190
extern "C" int g_168d248;  // 0x0168d248
typedef unsigned int   uint32;
typedef unsigned char  byte;
struct RCObj { virtual void AddRef(); virtual void Release(); };
struct Pair {
    void* mpVtbl;   // +0x00
    byte  mb4;      // +0x04
    char  pad[3];
    RCObj* mp8;     // +0x08
};
// The casting manager's hash map of cast records.  Each record owns four vectors of nouns.
struct CastNoun {
    virtual void AddRef(); virtual void Release();
    virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34();
    virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c(); virtual void Slot60(); virtual void Slot64();
    virtual void Slot68(); virtual void Slot6c(); virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7c();
    virtual void Slot80(); virtual void Slot84(); virtual void Slot88(); virtual void Slot8c(); virtual void Slot90(); virtual void Slot94();
    virtual void Slot98(); virtual void Slot9c(); virtual void Slota0(); virtual void Slota4(); virtual void Slota8(); virtual void Slotac();
    virtual void Slotb0(); virtual void Slotb4(); virtual void Slotb8(); virtual void Slotbc(); virtual void Slotc0(); virtual void Slotc4();
    virtual void Remove(bool bImmediate);                  // +0xc8
};
struct CastNounRef {                                       // EA::AutoRefCount
    CastNoun* mpNoun;
    ~CastNounRef() { if (mpNoun) mpNoun->Release(); }
    operator CastNoun*() const { return mpNoun; }
    CastNoun* operator->() const { return mpNoun; }
};
struct CastNounVector {                                    // eastl::vector<CastNounRef>
    CastNounRef* mpBegin;
    CastNounRef* mpEnd;
    CastNounRef* mpCapacity;
    int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    CastNounRef& back() { return *(mpEnd - 1); }
    CastNounRef& operator[](int i) { return mpBegin[i]; }
    static __forceinline void DestroyRange(CastNounRef* first, CastNounRef* last) { for (; first < last; ++first) first->~CastNounRef(); }
    __forceinline void erase(CastNounRef* first, CastNounRef* last)
    {
        CastNounRef* const newEnd = CopyRefRange(last, mpEnd, first);
        DestroyRange(newEnd, mpEnd);
        mpEnd -= (last - first);
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct CastRecordNode {
    char mPad00[0x18];
    CastNounVector mCreatures, mPlants, mObjects, mProps;  // +0x18, +0x2c, +0x40, +0x54
    CastRecordNode* mpNext;                                // +0x68
};
struct CastRecordIterator {                                // eastl::hashtable_iterator
    CastRecordNode* mpNode;
    CastRecordNode** mpBucket;
    CastRecordIterator(CastRecordNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    __forceinline void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    __forceinline void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct CastRecordMap {
    int mReserved00;
    CastRecordNode** mpBuckets;                            // +0x04
    int mnBucketCount;                                     // +0x08
    __forceinline CastRecordIterator begin()
    {
        CastRecordIterator i(mpBuckets);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    __forceinline CastRecordIterator end() { return CastRecordIterator(mpBuckets + mnBucketCount); }
};

struct COwner {
    char pad0[0xc0];
    CastRecordMap mRecords;   // +0xc0
    void FUN_00acd4a0();
};
struct CSysElem {
    int m00;
    char m04[0x14];
};
struct CSys {
    char pad0[0x8c];
    CSysElem* mpElemBegin;   // +0x8c
    CSysElem* mpElemEnd;     // +0x90
    char pad94[0xa0 - 0x94];
    void* mpA0;      // +0xa0
    byte FUN_00acd6c0(int msg, int* p);
};
// CreatureRecord: the object SP_cAnimatingCreature_Release is called on, as far as these offsets show it.  The
// generated SP::cAnimatingCreature header cannot stand in for it yet: that header's +0x64 lies inside mColorRGBA,
// +0x88 inside mDataEvents[] and +0x17c is mIndex (an unsigned int), while retail reads a byte flag at +0x64, a bit
// flag at +0x88 and a pointer at +0x17c.  So this is a derived creature class (cf. cAnimatingCreature_s00e8_c120 in
// SPCreatureView.cpp) or the header is wrong; either way these members are a transitional stand-in.
struct S_00a02c30 { int f(); };                            // 0x00a02c30
struct CreatureRecord {
    char mReserved00[0x64];
    byte  mbActive;                  // +0x64
    char  mReserved65[0x88 - 0x65];
    uint32 mFlags;                   // +0x88
    char  mReserved8c[0x17c - 0x8c];
    nSPCreatureAnim::RetailCreatureInstanceData* mpAttachment;   // +0x17c
    __forceinline int  FUN_00a02c30() { return ((S_00a02c30*)this)->f(); }   // 0xa02c30 AddRef
    void FUN_00a05270();             // 0xa05270 Release
};
struct CreatureSlot {
    CreatureRecord* mpCreature;      // +0x00
    char mReserved04[0x30 - 0x04];
};
struct CCreature {
    char mReserved00[0x118];
    CreatureSlot* mpSlots;           // +0x118
    void FUN_00acd790();
};
struct CPlanet {
    char pad[0x13c];
    int* mTree;   // +0x13c
    __forceinline void* FUN_00c70c10() { return (void*)((VPlanet*)this)->FUN_00c70c10(); }   // 0xc70c10 GetRandomAnimalSpecies
    void* FUN_00c71e30();  // 0x00c71e30
};
__forceinline void* ThisCall::FUN_00c0bbd0() { return (void*)((SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }   // 0x00c0bbd0
__forceinline int ThisCall::FUN_00c71e30() { return (int)((CPlanet*)this)->FUN_00c71e30(); }   // 0x00c71e30
struct Vec3_s00ac_d4a0 {
    char* mpBegin;   // +0x00
    char* mpEnd;     // +0x04
    void FUN_00acd920(unsigned n);
};
struct CSet {
    char pad0[4];
    int*  mp4;      // +0x04
    int   m8;       // +0x08
    int TileAt(int* p);
};
struct GonzagoSub2 {
virtual void g00();
virtual void g04();
virtual void g08();
virtual void g0c();
    void FUN_00ace320();
};
// ---- items of slice s00acd4a0 end

// ---- items of slice s00acf4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_ViewStamp = 0;        // 0x167a378
uint32_t g_CurStamp = 0;         // 0x16881e4
float g_ElapsedSec = 0.0f;          // 0x167a494
extern char g_ForceRefresh;         // 0x1565cfc
extern "C" float DAT_01565ce0 = 5.0f;       // 0x1565ce0
float g_DensityMax = 20.0f;          // 0x1565ce4
float g_DensityThresh = 30.0f;       // 0x1565ce8
float g_SpawnTime = 100.0f;           // 0x1565cec
uint32_t g_SpawnTries = 5;       // 0x1565cf0
float g_PlantRadiusBias = 30.0f;     // 0x1565cf8
float g_RingMin = 0.0f;             // 0x1565d54
float g_RingMax = 0.5f;             // 0x1565d58
float g_CullRadiusX = 100.0f;         // 0x1565d5c
float g_CullRadiusZ = 250.0f;         // 0x1565d60
extern uint8_t g_FaceAxes[];        // 0x145a090 : 3 axis indices per cube-face pair, stride 4
struct cPlanetModel;
static __forceinline SP::cGameNounManager* SP_NounManager_s00ac_f4c0() { return ::SP::NounManager(); }   // 0xb3d300
Vector3 g_InvalidPos;        // 0x0167a390
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
struct cPlantSpawner;
// ---- items of slice s00acf4c0 end

// ---- items of slice s00ad20e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*   __cdecl GetCurrentGameModeAlt();     // 0x00b5b820
extern "C" void*   __stdcall FUN_00ad11f0(void*);      // 0x00ad11f0
int __cdecl GetUniverseContext();                 // 0x1021080
extern "C" void*  __cdecl copy_Rec20(const void*, const void*, void*) throw(...); // 0x00951bf0
int g_167a4b8 = 0;   // 0x0167a4b8  (lazy-init bitfield)
int g_167a4b4 = 0;   // 0x0167a4b4
int g_167a4b0 = 0;   // 0x0167a4b0
int g_1565d08 = 4;   // 0x01565d08
int g_1565d00 = 100;   // 0x01565d00
int g_167a37c = 0;   // 0x0167a37c
int g_167a380 = 0;   // 0x0167a380
int g_167a384 = 0;   // 0x0167a384
extern "C" float DAT_01565d5c = 100.0f;  // 0x01565d5c
extern "C" float DAT_01565d60 = 250.0f;  // 0x01565d60
typedef unsigned char uchar;
typedef void* (__thiscall *TC_p0)(void*);
typedef void  (__thiscall *TC_v1)(void*, void*);
typedef void* (__thiscall *TC_p1)(void*, void*);
typedef void  (__thiscall *TC_v5)(void*, void*, void*, void*, void*);
#define VTC(obj, off, type) ((type)(*(void***)(obj))[((off) >> 2)])
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
struct Element14 {            // 0x14-byte element of the +0x20 vector
    float x, y, z;
    float s1, s2;
};
struct Vec14 {                // the +0x20 vector
    Element14* begin;
    Element14* end;
    Element14* cap;
};
struct TerrainMgr { int Fn2(); };
struct B1de80 { __forceinline void* fn2() { return (void*)((TerrainMgr*)this)->Fn2(); } };   // 0x00b1de80
struct Rel    { __forceinline void release(void* a) { ((CRes*)this)->FUN_00c96e80((unsigned int)a); } }; // 0x00c96e80 (this=arg0, 1 stack arg)
struct VTag {
virtual void  d0();
virtual void  d1();
virtual void  d2();
virtual void  d3();
virtual void  d4();
virtual void  d5();
virtual void  d6();
virtual void  d7();
    virtual void* v8();       // +0x20
};
struct ElemObj { int get(); };   // 0x00c0b760 (ecx = element)
struct cViewer2 { void GetCameraLocationInfo(Vector3*, int, int, int); }; // 0x007c3d30
struct VMsg   { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
                virtual void d8(); virtual void v9(void*, void*); virtual void d10(); virtual void v11(void*, void*, void*); };   // slot 9 (+0x24), slot 11 (+0x2c)
// ---- items of slice s00ad20e0 end

// ---- items of slice s00d57b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
typedef unsigned long long u64;
typedef          long long s64;
float __cdecl FUN_00bc9980(float f);                   // 0x00bc9980
u64   __cdecl FUN_00b316c0(void* self);                // 0x00b316c0 (thiscall)
void* __cdecl FUN_00d995f0(float f, double d, u32 a, void* b, void* c, u32 d2, u32 e, u32 g); // 0x00d995f0
u32   __cdecl FUN_00a68fb0(void* self, u32 n);         // 0x00a68fb0 RandomUint32Uniform (thiscall)
s32   __cdecl FUN_00c0b780(void* self);                // 0x00c0b780 (thiscall)
s32   __cdecl FUN_00c0b7a0(void* self);                // 0x00c0b7a0 (thiscall)
s32   __cdecl FUN_008e7f80(void* self);                // 0x008e7f80 GetFileCount (thiscall)
void  __cdecl FUN_00ae6690(void* p);                   // 0x00ae6690
void  __cdecl FUN_00b7f250(void* pm, void* out, void* pos, void* dir); // 0x00b7f250 BuildSurfaceOrientation2
char  __cdecl FUN_00ac0730(void* a, void* b);          // 0x00ac0730
// ---- items of slice s00d57b50 end

// ---- items of slice s00d58a80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char   gAbandonedVtbl;   // 0x0147b9ec
float gConst77FBC = 200.0f;      // 0x01477fbc (200.0f)
extern float  gConst853E0;      // 0x014853e0 (4.0f)
typedef unsigned int uintptr_t;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct IObj {
    virtual void Slot0();               // 0x00
    virtual void Slot4();               // 0x04
    virtual void Slot8();               // 0x08
    virtual void* SlotC();              // 0x0c
};
struct ISpat2 {
    PV8 PV2 PV                                  // 0x00..0x28
    virtual Vector3* Get2c();                   // 0x2c
    PV8 PV4 PV2 PV                              // 0x30..0x68
    virtual void* Get6c();                      // 0x6c (object with a float at +0x25c)
    PV                                          // 0x70
    virtual float Get74();                      // 0x74
    PV4 PV                                      // 0x78..0x88
    virtual Vector3* Get8c();                   // 0x8c
    PV8 PV4 PV2                                 // 0x90..0xc4
    virtual void SlotC8(int a);                 // 0xc8
};
struct IBehaviorManager {
    PV8 PV4 PV2                                 // 0x00..0x34
    virtual void Slot38(void* a);               // 0x38
    virtual void Slot3c(void* a);               // 0x3c
};
struct ActionCircle {
    uint8_t mReserved[0x64];
    void  CtorAC();   // 0x00afba10
    void  Dtor();                               // 0x00afbad0
    void* SlotAt(uint32_t i);                   // 0x00af9ff0
};
struct GonzagoTimer {
    uint8_t mReserved[0x20];
    void Ctor();   // 0x00b63890
    void Dtor();                                // 0x00b638b0
};
struct PtrVec14 {
    void**   mpBegin;                           // +0x00
    void**   mpEnd;                             // +0x04
    void**   mpCap;                             // +0x08
    uint32_t m0C;                               // +0x0c
    uint32_t m10;                               // +0x10
};
struct Rec1C {                                  // cCityVisualizer::tVignetteInfo
    uint32_t mId;                               // +0x00
    bool     mbCaptureEvent;                    // +0x04
    bool     mbProtestEvent;                    // +0x05
    bool     mbSpecialVignette;                 // +0x06
    PtrVec14 mActors;                           // +0x08
};
struct VignetteVector {
    Rec1C*   mpBegin;                           // +0x00
    Rec1C*   mpEnd;                             // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    Rec1C&   operator[](uint32_t i) { return mpBegin[i]; }
};
struct CityCircle {
    uint8_t  pad00[0x50];
    uint8_t* mBegin50;                          // +0x50
    uint8_t* mEnd54;                            // +0x54
};
struct CityVisCity {
    uint8_t   pad00[0x2a0];
    uint8_t   mbBusy2A0;                        // +0x2a0
    uint8_t   pad2A1[0x640 - 0x2a1];
    int       mKind640;                         // +0x640
    int       m644;                             // +0x644
    uint8_t   mbPending648;                     // +0x648
};
struct CityVis {
    void QuickReaction(int eventKind, Vector3* center, float radius);   // 0x00d590b0
    __forceinline void FUN_00d60f00(void* city);   // 0x00d60f00 (Viz_s00d6_0ce0::SetCity)
    void FUN_00d57a60(void* v);                 // 0x00d57a60
    __forceinline void FUN_00d61880();             // 0x00d61880 (Viz_s00d6_0ce0::LayoutChanged)
    void* FUN_00d59170(void* creature);         // 0x00d59170
    uint8_t   pad00[0x10];                      // +0x00
    GonzagoTimer mTimer;                        // +0x10 (cGonzagoTimer)
    ActionCircle mCircle30;                     // +0x30
    ActionCircle mCircles[2];                   // +0x94, +0xf8
    PtrVec14  mVecs[2];                         // +0x15c, +0x170
    uint8_t   pad184[0x9f4 - 0x184];            // +0x184..+0x9f3
    uint32_t  mChoiceIndex9F4;                  // +0x9f4
    uint8_t   pad9F8[0xa44 - 0x9f8];            // +0x9f8..+0xa43
    int32_t   mIndexA44;                        // +0xa44
    uint8_t   mByteA48;                         // +0xa48
    uint8_t   padA49[0x1b];                     // +0xa49..+0xa63
    void**    mpVecA64;                         // +0xa64
    void**    mpVecA68;                         // +0xa68
    uint8_t   padA6C[0x5c];                     // +0xa6c..+0xac7
    void**    mpVecAC8;                         // +0xac8
    void**    mpVecACC;                         // +0xacc
    uint8_t   padAD0[0x0c];                     // +0xad0..+0xadb
    void**    mpVecADC;                         // +0xadc
    void**    mpVecAE0;                         // +0xae0
    uint8_t   padAE4[0x0c];                     // +0xae4..+0xaef
    CityVisCity* mpCityAF0;                     // +0xaf0
    uint8_t   padAF4[0xc8];                     // +0xaf4..+0xbbb
    VignetteVector mVignetteInstances;          // +0xbbc
};
struct Creature {
    uint8_t   pad00[0x58];
    uint32_t  mField58;                         // +0x58
    uint8_t   pad5C[0x64];                      // +0x5c..+0xbf
    uint8_t   mLocoC0[0x50];                    // +0xc0 (cLocomotiveObject)
    uint32_t  mFlags110;                        // +0x110
    uint8_t   pad114[0xa38];                    // +0x114..+0xb4b
    void*     mpB4C;                            // +0xb4c
    uint8_t   padB50[0x0e];                     // +0xb50..+0xb5d
    uint8_t   mByteB5E;                         // +0xb5e
    uint8_t   padB5F[0x459];                    // +0xb5f..+0xfb7
    uint32_t  mFB8;                             // +0xfb8
    uint8_t   mFBC;                             // +0xfbc
};
struct AbandonedVisualizer {
    AbandonedVisualizer* FUN_00d59580();   // 0x00d59580
    void*    mpVtbl;                            // +0x00
    uint32_t m04;                               // +0x04
    uint32_t m08;                               // +0x08
    uint32_t m0C;                               // +0x0c
    void FUN_00d5bb30();                        // 0x00d5bb30
};
struct CVec {
    CVec* FUN_00d59280(int count, void* src);   // 0x00d59280
    void**   mpBegin;                           // +0x00
    void**   mpEnd;                             // +0x04
    void**   mpCap;                             // +0x08
    uint32_t m0C;                               // +0x0c
    uint32_t m10;                               // +0x10
};
struct VecP {
    uint32_t m00;                               // +0x00
    void**   mpBegin;                           // +0x04
    void**   mpEnd;                             // +0x08
};
static __forceinline void* SP_BehaviorManager() { return (void*)::SP::BehaviorManager(); }   // 0x00b3d260
void        FUN_00b48770(void);                                            // 0x00b48770
void        FUN_00c0d3a0(void);                                            // 0x00c0d3a0
void        FUN_00bcb660(void);                                            // 0x00bcb660
void*       FUN_00c0bbd0(void);                                            // 0x00c0bbd0
void*       FUN_00c14350(void);                                            // 0x00c14350
void        FUN_00c421b0(void);                                            // 0x00c421b0
void        FUN_00d584b0(void);                                            // 0x00d584b0 (cCitizenLocomotion ctor)
void*       FUN_00bd7f40(void);                                            // 0x00bd7f40
void*       FUN_00fcc210(void);                                            // 0x00fcc210
uint32_t    FUN_00a68fb0(void);                                            // 0x00a68fb0 (RandomUint32Uniform)
void*       FUN_00c8e810(void);                                            // 0x00c8e810 (cTribe::GetMembers)
int         FUN_008e7f80(void);                                            // 0x008e7f80 (GetDamageState)
void        FUN_00bd9480(void* out);                                      // 0x00bd9480
void*       FUN_00bd9b40(void);                                            // 0x00bd9b40 (cCity::GetCityHall)
char        FUN_00c0b7a0(void);                                            // 0x00c0b7a0
void        FUN_00c42140(void (*fn)());                                    // 0x00c42140
void        FUN_00b4c7c0(void*);   // 0x00b4c7c0
void*       FUN_00bc97f0(void);                                            // 0x00bc97f0
extern "C" void        UninitCopyRefs_00829110(void* out, void* a, void* b, void* c, void* d) throw(...);   // 0x00829110
void        FUN_00951740(void* out, void* a, void* b, void* c, void* d);   // 0x00951740
int         FUN_00ac0730_s00d5_8a80(void* a, void* b);                                // 0x00ac0730
void        FUN_00d587e0(void);                                            // 0x00d587e0
struct Thiscall {
    void*    FUN_00b3d310(void* a, int b);               // 0x00b3d310
    void     FUN_00b48770();                             // 0x00b48770
    void     FUN_00c0d3a0();                             // 0x00c0d3a0
    void     FUN_00bcb660(void* a);                      // 0x00bcb660
    void*    FUN_00c0bbd0();                             // 0x00c0bbd0
    void*    FUN_00c14350();                             // 0x00c14350
    void     FUN_00c421b0(void* a);                      // 0x00c421b0
    void*    FUN_00bd7f40();                             // 0x00bd7f40
    void*    FUN_00fcc210();                             // 0x00fcc210
    uint32_t FUN_00a68fb0(int n);                        // 0x00a68fb0
    void*    FUN_00c8e810();                             // 0x00c8e810
    __forceinline void FUN_00b93c60(int count, void* data) { ((V_00b93c60*)this)->init((unsigned int)count, (int)data); }        // 0x00b93c60
    void     FUN_00d584b0(void* a);                      // 0x00d584b0
    void*    FUN_00c0b7a0();                             // 0x00c0b7a0 (returns char)
    void*    FUN_008e7f80();                             // 0x008e7f80
};
// ---- items of slice s00d58a80 end

// ---- items of slice s00d5bfa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float const g_13ec4b8;
extern const float kPointTwo;
extern float g_c0x13f7674;
extern float g_floatEpsilon;
extern float const g_f1470f1c;
extern float g_c0x1485548;                                 // 1.5
extern float const kOne;
extern "C" void* g_p0x1583e08;                                 // 0x01583e08 message id
struct cCityVisualizer;
template <class R> static inline R VC0(void* o, int slot) {
    typedef R (__thiscall * Fn)(void*);
    return ((Fn)(*(void***)o)[slot])(o);
}
template <class R, class A> static inline R VC1(void* o, int slot, A a) {
    typedef R (__thiscall * Fn)(void*, A);
    return ((Fn)(*(void***)o)[slot])(o, a);
}
template <class R, class A, class B, class C, class D> static inline R VC4(void* o, int slot,
                                                                        A a, B b, C c, D d) {
    typedef R (__thiscall * Fn)(void*, A, B, C, D);
    return ((Fn)(*(void***)o)[slot])(o, a, b, c, d);
}
struct SPEditorSpeciesManager {
    void* GetAvatarProfile();                              // 0x004df420
};
struct cSim;
struct cNounManager {
};
struct SimB {
    int  FUN_00bc3db0(void* id);                           // 0x00bc3db0 (ret 4)
    void FUN_00bc52a0(void* id, void* arg);                // 0x00bc52a0 (ret 8)
    char FUN_00bc4900(void* id, void* a, void* b);         // 0x00bc4900 (ret 0xc)
};
struct RefCount {
    virtual void AddRef();
    virtual void Release();
};
struct ArrayHeader { u32 mPad; u32 mAlloc; };

struct SubObj { void* mVtbl; };
struct cActionCircle {
    float mX, mY, mZ;                                      // +0x00 (direction / centre)
    float mPad0c[2];                                       // +0x0c
    float mA, mB, mC;                                      // +0x14
    u8    mPad20[0x64 - 0x20];
    __forceinline void SetAtCenter(const void* center, float radius, const void* facing, float altitude) { SetCircleAtCenter(this, center, radius, facing, altitude); } // 0xaf9cf0
    void FUN_00afef10(int n, float f);                     // 0xafef10 (ret 8)
    void FUN_00afd6d0(float a, float b, int n);            // 0xafd6d0 (ret 0xc)
};
struct SPVec {
    void** mBegin;                                         // +0x00
    void** mEnd;                                           // +0x04
    void** mCap;                                           // +0x08
    u32    mTag;                                           // +0x0c
    u32    mAlloc;                                         // +0x10
    void DoInsertPtr(void** pos, void* const& val);        // 0xaea5d0 (ret 8)
    void erase(void* first, void* last);                   // 0xe25bd0 (ret 8)
    __forceinline void FUN_00b93c60(int count, void* alloc) { ((V_00b93c60*)this)->init((unsigned int)count, (int)alloc); }             // 0x00b93c60 (ret 8)
};
struct CitizenVecRec {
    CitizenVecRec* FUN_00d59630(CitizenVecRec* src);   // 0x00d59630
    u32  m00;                                              // +0x00
    u8   m04;
    u8   m05;
    u8   m06;
    u8   mPad07;
    SPVec mVec;                                            // +0x08
};
struct Elem28 {
    void* mId;                                             // +0x00
    u8    mFlag;                                           // +0x04
    u8    mPad05[3];                                       // +0x05
    SPVec mVec;                                            // +0x08
};
struct Entity {
    u8    pad_00[0x20];
    float m20, m24, m28;                                   // +0x20
    u8    pad_2c[0x34 - 0x2c];
    SubObj mSub34;                                         // +0x34
    u8    pad_38[0xc0 - 0x38];
    SubObj mSubC0;                                         // +0xc0
    u8    pad_c4[0xb4c - 0xc4];
    void* mB4c;                                            // +0xb4c
    u8    pad_b50[0xb54 - 0xb50];
    void* mB54;                                            // +0xb54
    u8    pad_b58[0xb62 - 0xb58];
    u8    mB62;                                            // +0xb62
    u8    pad_b63[0xff0 - 0xb63];
    void* mFF0;                                            // +0xff0
    // methods
    __forceinline void* GetSpeciesProfile() { return (void*)((SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }                             // 0xc0bbd0
    __forceinline void  FUN_00c222f0(void* prof) { ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0((cSpeciesProfile_s00c2_2010*)prof); }                        // 0xc222f0 (ret 4)
    __forceinline void  FUN_00c0d950(int v) { ((CCB_s00c0_ce80*)this)->d950((char)v); }                             // 0xc0d950 (ret 4)
    void  SetCurrentToolEffect(int a, int b);              // 0xc24f40 (ret 8)
};
struct cCityWalls;
struct CCitizen;
struct CityStructure {                                     // a building or vehicle seen through its primary vtable
    PV8 PV8 PV8 PV8 PV2 PV                                 // 0x00..0x88
    virtual Vector3* GetPosition();                        // 0x8c
};
struct CityNoun {                                          // cGameData, as far as its political id
    PV8 PV8 PV2 PV                                         // 0x00..0x48
    virtual int GetPoliticalID();                          // 0x4c
};
struct cCity : CityNoun {
    PV2 PV                                                 // 0x50..0x58
    virtual cSPVector3 GetPoliticalCenter();               // 0x5c
    PV2 PV                                                 // 0x60..0x68
    virtual cCityWalls* GetWalls();                        // 0x6c
    cSPVector3 FUN_00bd9480();                             // 0x00bd9480 (GetCityCenter)
    void* FUN_00bd9e40();                                  // 0x00bd9e40 (avatar creature)
    CityNoun* GetCivilization();                           // 0x00bd9bf0
    int   FUN_00bd81d0();                                  // 0x00bd81d0 (specialty)
    void* GetCityHall();                                   // 0x00bd9b40
    void* FUN_00bd99e0();                                  // 0x00bd99e0
    int   FUN_00bd8160();                                  // 0x00bd8160
    int   GetNumDiseased() { return FUN_00bd8160(); }
    __forceinline void* GetMembers() { return (void*)((City_s00c8_e810*)this)->GetMembers(); }                                    // 0x00c8e810
    void  FUN_00bd7f70(void* out1, void* out2);            // 0x00bd7f70 (ret 8)
    SP::cCity::tCultureTargetInfo* GetCultureTarget(int i);        // 0x00bd9e80
    void  SetCultureTargetBuckets(int i, int first, int second);   // 0x00bd9ea0
    __forceinline void  FUN_00bdf750(void* vec) { ((CityFlatten*)this)->Flatten5a4((PairVec*)vec); }                         // 0x00bdf750 (ret 4)
    u8    pad_04[0x120 - 0x04];
    SubObj mSub120;                                        // +0x120
    u8    pad_124[0x2a0 - 0x124];
    u8    m2a0;                                            // +0x2a0
};
struct SlotEntry { void* mPtr; int mCount; };
struct SlotVecBuf { SlotEntry mEntries[128]; };
struct FlagOwner  { u32 mPad; u32 mFlags; };
struct Holder180  { u8 mPad[0x180]; FlagOwner* mOwner; };
struct CitizenRef {                                        // AutoRefCount: its constructor tests the argument, not the member
    CCitizen* mpObject;
    CitizenRef(CCitizen* p);
    CitizenRef(const CitizenRef& x);
    ~CitizenRef();
    CitizenRef& operator=(const CitizenRef& x);
    operator CCitizen*() const { return mpObject; }
    CCitizen* operator->() const { return mpObject; }
};
template <class T> struct CityVector {                     // eastl::vector with the sp allocator
    T* mpBegin;                                            // +0x00
    T* mpEnd;                                              // +0x04
    T* mpCapacity;                                         // +0x08
    u32 mAllocator[2];                                     // +0x0c
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    T& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; mpEnd->~T(); }
    __forceinline void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            FUN_00aea5d0(mpEnd, value);
    }
    __declspec(noalias) void FUN_00aea5d0(T* position, const T& value);   // 0x00aea5d0 DoInsertValue
    T* FUN_00b05b40(T* position, const T& value);          // 0x00b05b40 insert
};
typedef CityVector<CitizenRef> CitizenVector;
struct ActorVector : CitizenVector {
    ActorVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~ActorVector();
};
struct VignetteInstance {                                  // SP::cCityVisualizer::tVignetteInfo
    uint mId;                                              // +0x00
    bool mbCaptureEvent;                                   // +0x04
    bool mbProtestEvent;                                   // +0x05
    bool mbSpecialVignette;                                // +0x06
    ActorVector mActors;                                   // +0x08
    VignetteInstance() {}
};
struct VignetteInstanceVector {
    VignetteInstance* mpBegin;                             // +0x00
    VignetteInstance* mpEnd;                               // +0x04
    VignetteInstance* mpCapacity;                          // +0x08
    u32 mAllocator[2];                                     // +0x0c
    int size() const { return (int)(mpEnd - mpBegin); }
    VignetteInstance& operator[](int i) { return mpBegin[i]; }
    VignetteInstance& back() { return *(mpEnd - 1); }
    __forceinline void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) VignetteInstance();
        else
            FUN_00d5e5c0(mpEnd, VignetteInstance());
    }
    __declspec(noalias) void FUN_00d5e5c0(VignetteInstance* position, const VignetteInstance& value);   // 0x00d5e5c0 DoInsertValue
};
struct VignetteSlot {                                      // SP::cActionCircle::tSlot
    bool mOccupied;                                        // +0x00
    void* mpReservingNoun;                                 // +0x04
    uint mReservingId;                                     // +0x08
    Vector3 mPos;                                          // +0x0c
    void FUN_00afa070(uint nId);                           // 0x00afa070 (Reserve)
};
struct CityRef {                                           // AutoRefCount<cCity>, as far as it is read here
    cCity* mpObject;
    cCity* operator->() const { return mpObject; }
};
struct cCityVisualizer {
    u8    pad_00[0x0c];
    cActionCircle mCircle0c;                               // +0x0c  (ends +0x70)
    cActionCircle mCircle70;                               // +0x70  (ends +0xd4)
    cActionCircle mCircleD4;                               // +0xd4  (ends +0x138)
    u8    pad_138[0x234 - 0x138];
    cActionCircle mCircle234;                              // +0x234 (ends +0x298)
    cActionCircle mCircle298;                              // +0x298 (ends +0x2fc)
    cActionCircle mCircle2fc;                              // +0x2fc
    u8    pad_360[0x390 - 0x360];
    SP::cCityVisualizer::tCultureStage mCultureStage[4];   // +0x390
    int   mCultureActorsNeeded;                            // +0x9f0
    u8    pad_9f4[0xa40 - 0x9f4];
    bool  mProtestVignetteStarted;                         // +0xa40
    u8    pad_a41[0xa50 - 0xa41];
    bool  mbSpecialVignetteInProgress;                     // +0xa50
    u8    pad_a51[0xa64 - 0xa51];
    union {
        struct {
            void** mCitizenBegin;                          // +0xa64
            void** mCitizenEnd;                            // +0xa68
            void** mCitizenCap;                            // +0xa6c
            u32    mAllocA70;                              // +0xa70
            u32    mAllocA74;                              // +0xa74
        };
        CitizenVector mCitizens;                           // the same vector, typed
    };
    SPVec  mVignetteVec[4];                                // +0xa78 (stride 0x14)
    CitizenVector mAliens;                                 // +0xac8
    CitizenVector mAnimals;                                // +0xadc
    union {
        cCity* mCity;                                      // +0xaf0
        CityRef mpCity;                                    // the same reference, typed
    };
    u8    mFlagAf4;                                        // +0xaf4
    u8    mFlagAf5;                                        // +0xaf5
    u8    pad_af6[0xbbc - 0xaf6];
    union {
        struct {
            Elem28* mElemBegin;                            // +0xbbc
            Elem28* mElemEnd;                              // +0xbc0
        };
        VignetteInstanceVector mVignetteInstances;         // the same vector, typed
    };
    int   mCountBd0;                                       // +0xbd0
    u8    pad_bd4[0xc24 - 0xbd4];
    VignetteSlot* mpVignetteSlots;                         // +0xc24 (mVignetteCircle.mSlots)
    // methods
    char  AuditionForVignette(void* a, void* b);
    void  FUN_00d5c580(void* citizen);
    void  FUN_00d5c620(void* vec, int count);
    void  FUN_00d5c720();
    void  FUN_00d5c8c0();
    void  FUN_00d5bfa0(char enable);
    void  UpdateAnimals();                                 // 0x00d58ea0
    void  AddNearbySentient(CCitizen* pSentient);          // 0x00d5ccf0
    void  AddAnimal(CCitizen* pAnimal);                    // 0x00d5f780
    void  QuickReaction(int nReaction, const Vector3* pPoint, float fRadius);   // 0x00d590b0 (QuickReaction)
    void  StartSpecialVignette(uint vignette_id, CCitizen* pSpecialActor);     // 0x00d5f4d0
    // external member callees
    void  FUN_00d57f80(VignetteInstance* pInstance);       // 0x00d57f80 (StopVignetteInstance)
    __forceinline void FUN_00d57940(void* p) { DeactivateCitizen((CCitizen*)p); }
    void  FUN_00d58c50(void* p);                           // 0x00d58c50 (ret 4)
    void  FUN_00d5b9f0();                                  // 0x00d5b9f0 (ret 0)
    void  SetupVignetteSpots(char flag);                   // 0x00d57b50
    void  FUN_00d57e20(char flag);                         // 0x00d57e20
    void  FUN_00d57ef0(void* arg);                         // 0x00d57ef0
    void  UpdatePolice();                                  // 0x00d581b0
    void  UpdateRubbledObjectReactions();                  // 0x00d58d50
    bool  FUN_00d599a0(void* pTarget);                     // 0x00d599a0
    void  DeactivateCitizen(CCitizen* pCitizen);           // 0x00d57940
    void  CitizenNeedsRemoval(CCitizen* pCitizen);         // 0x00d58b10
};
namespace SP { void SetUpCitizenBodyScaleRanges(cSpeciesProfile const* species, float& a, float& b, float& c); }   // 0x00d588a0
void __cdecl FUN_00d588a0(void* profile, float* a, float* b, float* c);                 // 0x00d588a0
void __cdecl FUN_00d5aae0(void* container, void** out, void* val);                      // 0x00d5aae0
struct PositionArg {
    float x, y, z;
    PositionArg(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    PositionArg(const PositionArg& other) : x(other.x), y(other.y), z(other.z) {}
};
void __cdecl FUN_00d5bb50(void* a, void* b, PositionArg position);               // 0x00d5bb50
void __cdecl FUN_00829110(void* out, void* first, void* last, void* dest, void* param);  // 0x00829110
struct CopyIterator { void** mpItem; explicit CopyIterator(void** p) : mpItem(p) {} };
struct FalseType {};                                         // eastl::false_type
typedef void (__cdecl* UninitCopyFn)(void** out, CopyIterator first, CopyIterator last, CopyIterator dest, FalseType tag);
struct VecBuilder {                                          // 0x00b93c60 (thiscall, 2 args, ret 8)
    void* mBegin;                                          // +0x00
    void* mEnd;                                            // +0x04
    void* mCap;                                            // +0x08
    u32   mTag;                                            // +0x0c
    u32   mAlloc;                                          // +0x10
    VecBuilder(int n, void* alloc);
};
// ---- items of slice s00d5bfa0 end

// ---- items of slice s00d5ccf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tQuat { float x, y, z, w; };
struct VecAgents { char m[0x14]; VecAgents& operator=(const VecAgents& o); };
struct VecSlots  { char m[0x14]; __forceinline VecSlots& operator=(const VecSlots& o); };   // an eastl::vector with its allocator, as VecAgents
struct cActionCircle_s00d5_ccf0 {
    Vector3 mFacing;        // +0x00
    float mRadius;        // +0x0c
    float mSlotRadius;    // +0x10
    Vector3 mCenter;        // +0x14
    float mAltitude;      // +0x20
    int   mPacking;       // +0x24
    bool  mbRelative;     // +0x28
    char  pad29[3];
    tQuat mOrientation;   // +0x2c
    VecAgents mAgents;    // +0x3c
    VecSlots  mSlots;     // +0x50
    cActionCircle_s00d5_ccf0& operator=(const cActionCircle_s00d5_ccf0& o);
};
// ---- items of slice s00d5ccf0 end

// ---- items of slice s00d5d880 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
class IGameObject {
public:
    virtual void* Slot00();                         // +0x000
    virtual void Release();                         // +0x004
    virtual void SetActive(bool bActive);           // +0x008
    virtual void* Slot0c(int32_t nFlags);           // +0x00c
    virtual void* Slot10();                         // +0x010
    virtual void Slot14();                          // +0x014
    virtual void Slot18();                          // +0x018
    virtual void Slot1c();                          // +0x01c
    virtual void Slot20();                          // +0x020
    virtual void Slot24();                          // +0x024
    virtual void Slot28();                          // +0x028
    virtual void* Slot2c();                         // +0x02c
    virtual void Slot30();                          // +0x030
    virtual void* Slot34();                         // +0x034
    virtual void Slot38();                          // +0x038
    virtual void Slot3c();                          // +0x03c
    virtual void* Slot40();                         // +0x040
    virtual void Slot44();                          // +0x044
    virtual void Slot48();                          // +0x048
    virtual void* Slot4c();                         // +0x04c
    virtual void Slot50();                          // +0x050
    virtual void Slot54();                          // +0x054
    virtual void Slot58();                          // +0x058
    virtual void* Slot5c();                         // +0x05c
    virtual void Slot60();                          // +0x060
    virtual void Slot64();                          // +0x064
    virtual void Slot68();                          // +0x068
    virtual void* Slot6c();                         // +0x06c
    virtual void Slot70();                          // +0x070
    virtual void* Slot74();                         // +0x074
    virtual void Slot78();                          // +0x078
    virtual void Slot7c();                          // +0x07c
    virtual void Slot80();                          // +0x080
    virtual void Slot84();                          // +0x084
    virtual void Slot88();                          // +0x088
    virtual void Slot8c();                          // +0x08c
    virtual void Slot90();                          // +0x090
    virtual void Slot94();                          // +0x094
    virtual void Slot98();                          // +0x098
    virtual void Slot9c();                          // +0x09c
    virtual void SlotA0();                          // +0x0a0
    virtual void SlotA4();                          // +0x0a4
    virtual void SlotA8();                          // +0x0a8
    virtual void SlotAc();                          // +0x0ac
    virtual void SlotB0();                          // +0x0b0
    virtual void SlotB4();                          // +0x0b4
    virtual void SlotB8();                          // +0x0b8
    virtual void SlotBc();                          // +0x0bc
    virtual void* SlotC0();                         // +0x0c0
    virtual void SlotC4();                          // +0x0c4
    virtual void SlotC8();                          // +0x0c8
    virtual void SlotCc();                          // +0x0cc
    virtual void SlotD0();                          // +0x0d0
    virtual void SlotD4();                          // +0x0d4
    virtual void SlotD8();                          // +0x0d8
    virtual void SlotDc();                          // +0x0dc
    virtual void SlotE0();                          // +0x0e0
    virtual void SlotE4();                          // +0x0e4
    virtual void SlotE8();                          // +0x0e8
    virtual void SlotEc();                          // +0x0ec
    virtual void SlotF0();                          // +0x0f0
    virtual void SlotF4();                          // +0x0f4
    virtual void SlotF8();                          // +0x0f8
    virtual void SlotFc();                          // +0x0fc
    virtual void Slot100();                         // +0x100
    virtual void Slot104();                         // +0x104
    virtual void Slot108();                         // +0x108
    virtual void Slot10c();                         // +0x10c
    virtual void Slot110();                         // +0x110
    virtual void Slot114();                         // +0x114
    virtual void Slot118();                         // +0x118
    virtual void Slot11c();                         // +0x11c
    virtual void* Slot120();                        // +0x120
};
class cCity_s00d5_d880 {
public:
    IGameObject* GetCivilization();     // 0x00d2f9a0 region
};
class IGameObject;
static inline cCity_s00d5_d880* AsCity(IGameObject* pObject)
{
    return (cCity_s00d5_d880*)pObject;
}
class cPlanetModel_s00d5_d880 {
public:
    Vector3* DirectionToSurfacePosition(Vector3* pOut, const Vector3* pDir);  // 0x00b815a0 (cPlanetModel::DirectionToSurfacePosition)
    Vector3* FUN_00b81630(Vector3* pOut, void* pPos);       // 0x00b81630
};
class cGameNounManager_s00d5_d880 {
public:
    __forceinline void** GetGameDataVector(int32_t nFilter, void* pA, void* pB, void* pC, uint32_t nKey) { return (void**)((int (__thiscall*)(void*, int, int, int, int, int))&FUN_00b21340)(this, nFilter, (int)pA, (int)pB, (int)pC, (int)nKey); }   // 0x00b21340 (cGameNounManager::GetGameDataVector)
};
class cAudioSystem {
public:
    __forceinline IGameObject* GetSystemAT() { return (IGameObject*)EA::Audio::GetSystemAT(); }
};
void __cdecl FUN_00af9cf0(IGameObject* pOwner, const Vector3* pDir, int32_t nA,
                          void* pOut);              // 0x00af9cf0
void __cdecl FUN_00afd6d0(uint32_t nA, uint32_t nB, int32_t nC);            // 0x00afd6d0
double __cdecl RandomDoubleUniform();                                       // 0x00b3d3a0
Vector3 gEmptyPoint;                     // 0x0169ec28
struct cArtifact_s00d5_de40;
class cCityVisualizer_s00d5_d880 {
public:
    void UpdateArtifacts();             // 0x00d5de40

    uint8_t mPad000[0x138];         // +0x0000
    float mDestX;                   // +0x0138
    float mDestY;                   // +0x013c
    float mDestZ;                   // +0x0140
    uint8_t mPad144[0x64];          // +0x0144
    int32_t mnArtifactTick;         // +0x01a8
    uint32_t mnSoundId;             // +0x01ac
    float mNewX;                    // +0x01b0
    float mNewY;                    // +0x01b4
    float mNewZ;                    // +0x01b8
    SP::cActionCircle mNewObjectCircle;                     // +0x01bc
    uint8_t mPad220[0x38c - 0x220]; // +0x0220
    EA::AutoRefCount<SP::cSpatialObject> mAdmireObject;     // +0x038c
    uint8_t mPad390[0xa54 - 0x390]; // +0x0390
    EA::AutoRefCount<cArtifact_s00d5_de40> mArtifact;       // +0x0a54
    uint8_t mPadA58[0xa64 - 0xa58]; // +0x0a58
    void** mppSirenIds;             // +0x0a64
    void** mppSirenEnd;             // +0x0a68
    uint8_t mPadA6c[0x84];          // +0x0a6c
    IGameObject* mpCity;            // +0x0af0
    uint8_t mPadAf4[0x02];          // +0x0af4
    bool mbArtifactReady;           // +0x0af6
    uint8_t mPadAf7[0x01];          // +0x0af7
    float mPacking;                 // +0x0af8
    void* mpAudioHandle;            // +0x0afc
    uint8_t mPadB00[0x4c];          // +0x0b00
    cAudioSystem* mpAudioSystem;    // +0x0b4c
    uint8_t mPadB50[0x0c];          // +0x0b50
    IGameObject* mpParticleEffect;  // +0x0b5c
    uint8_t mPadB60[0x100];         // +0x0b60
    int32_t mnWorshipCountdown;     // +0x0c60
    uint8_t mPadC64[0x04];          // +0x0c64
    cSPTimer mArtifactTimer;        // +0x0c68
};
class SlotPayload {
public:
    SlotPayload& operator=(const SlotPayload& rOther);      // 0x01011cc0
    uint8_t mPad00[0x14];
};
class CitySlot {
public:
    __forceinline void* FUN_00d59630(const CitySlot* src) { return ((CitizenVecRec*)this)->FUN_00d59630((CitizenVecRec*)src); }   // 0x00d59630 copy-construct
    uint32_t mnId;              // +0x00
    bool mbA;                   // +0x04
    bool mbB;                   // +0x05
    bool mbC;                   // +0x06
    SlotPayload mPayload;       // +0x08  (the 0x07 byte is tail padding)
};
CitySlot* __cdecl UninitializedCopySlots(CitySlot* pFirst, CitySlot* pLast, CitySlot* pOut);    // 0x00d59890
void __cdecl MoveBackwardSlots(CitySlot* pPos, CitySlot* pFirst, CitySlot* pLast);  // 0x00d5bf50
class SlotVector {
public:
    void Insert(CitySlot* pPos, const CitySlot* pValue);    // 0x00d5e5c0

    CitySlot* mpBegin;          // +0x00
    CitySlot* mpEnd;            // +0x04
    CitySlot* mpCapacity;       // +0x08
};
// ---- items of slice s00d5d880 end

// ---- items of slice s00d5e730 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct StarVec {                                        // eastl::vector<AutoRefCount<cStarRecord>>
    void* mBegin;                                       // +0x00
    void* mEnd;                                         // +0x04
    void* mCap;                                         // +0x08
    StarVec() : mBegin(0), mEnd(0), mCap(0) {}
    __forceinline ~StarVec() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};
struct Elem1C {                                         // 0x1c-byte element
    void*   m00;                                        // +0x00 (uninitialised POD)
    void*   m04;                                        // +0x04
    StarVec v;                                          // +0x08
    void*   m14;                                        // +0x14 (uninitialised POD)
    void*   m18;                                        // +0x18
    Elem1C() {}
};
struct Elem1CVec {
    Elem1C* mBegin;                                     // +0x00
    Elem1C* mEnd;                                       // +0x04
    Elem1C* mCap;                                       // +0x08
    __forceinline void DoInsertValue(Elem1C* pos, Elem1C* value);     // 0xd5e5c0
    void push_back();
};
struct ActionCircleVec {
    SP::cActionCircle* mBegin;                              // +0x00
    SP::cActionCircle* mEnd;                                // +0x04
    SP::cActionCircle* mCap;                                // +0x08
    uint32_t mAllocator[2];                                 // +0x0c
    SP::cActionCircle* erase(SP::cActionCircle* first, SP::cActionCircle* last);
    void DoInsertValue(SP::cActionCircle* position, const SP::cActionCircle& value);   // 0x00d5ee20
    void clear() { erase(mBegin, mEnd); }
    SP::cActionCircle& back() { return *(mEnd - 1); }
    __forceinline void push_back()
    {
        if (mEnd < mCap)
            new (mEnd++) SP::cActionCircle();
        else
            DoInsertValue(mEnd, SP::cActionCircle());
    }
};
extern "C" SP::cActionCircle* FUN_00d5d530(SP::cActionCircle* first, SP::cActionCircle* last, SP::cActionCircle* result) throw(...); // 0xd5d530
// ---- items of slice s00d5e730 end

// ---- items of slice s00d5fb60 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { unsigned int GetPlayerEmpireID(); }   // 0x1021090
extern void FUN_00d995f0(float dt, double gameTime, int a, void* creature, void* b, int c, int flags, int t);
extern void FUN_00aea5d0_push(void* vec, void** pos, void** val);   // 0xaea5d0 (thiscall vector grow-insert)
template <class T> static inline T& F(void* p, int off) { return *(T*)((char*)p + off); }
template <class R, class A, class B> static inline R VC2(void* o, int slot, A a, B b) {
    typedef R(__thiscall * Fn)(void*, A, B);
    return ((Fn)(*(void***)o)[slot])(o, a, b);
}
struct StimSet_s00d5_fb60 {                   // the Stimuli at creature+0xb4c -> +8 (0xbc9980 has no name yet)
    int FUN_00bc9980(float dt);                               // 0xbc9980
};
struct Avatar { void* FUN_00ff5b80(); };                      // 0xff5b80 (returns list head)
struct GameTimeMgr { u64 FUN_00b316c0(); };                   // 0xb316c0
static __forceinline GameTimeMgr* SP_GameTimeManager() { return (GameTimeMgr*)::SP::GameTimeManager(); }   // 0xb3d380
struct SpaceGame { __forceinline Avatar* GetAvatar() { return (Avatar*)((SP::cGameNounManager*)this)->GetAvatar(); } };   // 0xb1fdb0
struct Profile { void* GetAvatarProfile(); };                 // 0x4df420
struct SimGlobal {                                            // FUN_00b3d4d0 result
    char pad[0x28];
    bool b28;
    char pad2[3];
    int mode;                                                 // +0x2c
};
struct City {
    __forceinline int GetCreatureCount() { return ((City_s00bd_8120*)this)->GetCreatureCount(); }        // 0xbd8120
    bool FUN_00bd7df0();
    __forceinline bool FUN_00bd8240() { return ((bool (__fastcall*)(cCity*))&::FUN_00bd8240)((cCity*)this); }
    __forceinline bool FUN_00bd8280() { return ((bool (__fastcall*)(cCity*))&::FUN_00bd8280)((cCity*)this); }
    __forceinline bool FUN_00bd82c0() { return ((bool (__fastcall*)(cCity*))&::FUN_00bd82c0)((cCity*)this); }
    __forceinline void FUN_00bdf7e0(void* v) { ((void (__thiscall*)(void*, void*))&::FUN_00bdf7e0)(this, v); }
    __forceinline void FUN_00bdf880(void* v) { ((CityFlatten*)this)->Flatten5dc((PairVec*)v); }
    void* FUN_00bd9e40();
    void* GetCivilization();       // 0xbd9bf0
    __forceinline void* FUN_00bd8d60(int i) { return (void*)((City_s00bd_8d60*)this)->FUN_00bd8d60(i); }
};
struct Viz {
    __forceinline void FUN_00d5bfa0(int a) { ((cCityVisualizer*)this)->FUN_00d5bfa0((char)a); }
    __forceinline void FUN_00d57e20(int a) { ((cCityVisualizer*)this)->FUN_00d57e20((char)a); }
    __forceinline void FUN_00d57ef0(int a) { ((cCityVisualizer*)this)->FUN_00d57ef0((void*)a); }
    void FUN_00d5ef80();
    __forceinline void FUN_00d581b0() { ((cCityVisualizer*)this)->UpdatePolice(); }
    __forceinline void FUN_00d58d50() { ((cCityVisualizer*)this)->UpdateRubbledObjectReactions(); }
    __forceinline u32 SpaceOnlyTick() { return ((SP::cCityVisualizer*)this)->SpaceOnlyTick(); }   // 0xd5e0c0
    __forceinline void AllegianceUpdate() { ((SP::cCityVisualizer*)this)->AllegianceUpdate(); }   // 0xd5d880
    __forceinline bool FUN_00d599a0(void* creature) { return ((cCityVisualizer*)this)->FUN_00d599a0(creature); }
    __forceinline void FUN_00d58ea0() { ((cCityVisualizer*)this)->UpdateAnimals(); }
    void UpdateBackgroundNoise();  // 0xd5b0c0
    void Update(u64 elapsed);
};
extern "C" void FUN_00b4b040(void*, void*, void*);
extern "C" void* SpaceGameGet();        // 0x1002bd0
// ---- items of slice s00d5fb60 end

// ---- items of slice s00ac7ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" bool LoadArithmeticaFile_007f2240(unsigned int instanceID, unsigned int groupID, void* program) throw(...);  // 0x007f2240
extern "C" void* FUN_00b95050(void* self);                     // 0xb95050
extern "C" void* FUN_00b93810(void* self, float a, float b);   // 0xb93810
extern "C" void* FUN_00b93840(void* self, float a, float b);   // 0xb93840
extern "C" void* FUN_00b94a90(void* self, float a, float b);   // 0xb94a90
extern "C" void  FUN_00b981a0(void* self, int idx, void* v);   // 0xb981a0
extern "C" void FUN_00d59200(void* p);                                        // 0xd59200
extern "C" char FUN_00b930c0(void* p);                                             // 0xb930c0
struct CitizenCall {                                        // the creature a citizen order is given to
    bool  FUN_00c24560();                                   // 0xc24560
    __forceinline void* GiveOrder(int order, int a, int b) { return ((cCreatureCitizen*)this)->GiveOrder((void*)order, (void*)a, (void*)b); }               // 0xc275b0
    __forceinline void  FUN_00c0ba10() { ((void (__fastcall*)(CB*))&::FUN_00c0ba10)((CB*)this); }                                   // 0xc0ba10
    void* GetTribe();                                       // 0xc22f50
};
struct TribeCall { __forceinline float FUN_00c91c80() { return ((SP::cTribeToolView*)this)->GetWaterOrHeight(); } };                 // 0xc91c80
float __cdecl RandomRange(float a, float b);  // 0x572a10
extern float  DAT_0167a364, DAT_0167a368, DAT_0167a36c, DAT_0167a370, DAT_0167a374;
extern "C" void FUN_00d5bfa0(int v);                          // 0xd5bfa0
#pragma intrinsic(_ReadWriteBarrier)
struct IObj_s00ac_7ab0 {                                  // +0x00 arg char, +0x18 ret ptr, +0x20 ret int
    virtual char  b00(void* v);
    virtual char  b04(void* v);
    virtual char  b08();
    virtual char  b0c(wchar_t* v);
    virtual void  b10();
    virtual void  b14();
    virtual void* b18();
    virtual void  b1c();
    virtual int   b20();
};
struct CReceiver  { void FUN_00d59200(IObj_s00ac_7ab0* p); };
struct CDirectPropertyList {
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
uint32 DAT_0167a38c;
uint32 DAT_0167a388;
// ---- items of slice s00ac7ab0 end

// ---- items of slice s00acc140 begin (TODO(rewrite): local stubs, replace by canonical classes)
static void* vc(void* obj, int off) { return ((void**)*(void**)obj)[off / 4]; }
struct StageRec {                       // 0x0c record in a sorted map node
    int   mPad0;                        // +0x00
    uchar mActive;                      // +0x04
    uchar mPad5[3];
    void* mpStage;                      // +0x08
};
struct MapNode {                        // 0x20 sorted key node at this+0x88
    int        mKey;                    // +0x00
    uchar      mPad04[4];               // +0x04
    uchar      mFlag8;                  // +0x08
    uchar      mFlag9;                  // +0x09
    uchar      mPad0a[2];
    StageRec*  mpRecordsBegin;          // +0x0c
    StageRec*  mpRecordsEnd;            // +0x10
    StageRec*  mpRecordsCap;            // +0x14
    uchar      mPad18[8];               // +0x18
};
struct HashNode {                       // 0x6c bucket-chain node at this+0xc4
    uchar       mPad00[0x54];           // +0x00
    void**      mpBegin;                // +0x54
    void**      mpEnd;                  // +0x58
    void**      mpCap;                  // +0x5c
    uchar       mPad60[8];              // +0x60
    HashNode*   mpNext;                 // +0x68
};
typedef CityVector<EA::AutoRefCount<struct CStage> > StageVector;
struct StageOwner {                     // a cTribe with its retail slots
    PV8 PV8 PV8 PV8 PV4                 // 0x00..0x8c
    virtual StageVector* GetMembers();  // 0x90 (0x00c8e810)
};
struct StageList {                      // 0x18 block in the vector at this+0xa8
    StageOwner* mpOwner;                // +0x00
    StageVector mStages;                // +0x04
};
struct PtrVecHdr {                      // begin/end/cap triple
    void** mpBegin;                     // +0x00
    void** mpEnd;                       // +0x04
    void** mpCap;                       // +0x08
};
struct CountMap {
    uchar mOpaque[4];                   // map at this+0xe0; only its address is used
    int*  slot(int* key);               // 0x007c3a90
    void  erase(int* key);              // 0x00a460d0
};
typedef void  (__thiscall *VoidFn)(void*);
typedef void* (__thiscall *PtrFn)(void*);
typedef int   (__thiscall *IntFn)(void*);
typedef void  (__thiscall *Void1Fn)(void*, void*);
typedef void* (__thiscall *PtrIntFn)(void*, int);
typedef void  (__thiscall *Void2Fn)(void*, void*, void*);
static int   objType(void* o)                 { return ((IntFn)vc(o, 0x20))(o); }
static void  objAddRef(void* o)               { ((VoidFn)vc(o, 0x00))(o); }
static void  objRelease(void* o)              { ((VoidFn)vc(o, 0x04))(o); }
static void* objFind(void* o, int id)         { return ((PtrIntFn)vc(o, 0x0c))(o, id); }
struct FindObj { virtual int AddRef(); virtual int Release(); virtual void v08(); virtual void* Find(int id); };   // objFind's slot 0x0c
static inline void* findIn(const EA::AutoRefCount<FindObj>& o, int id) { return o.mpObject ? o.mpObject->Find(id) : 0; }
static void  vcall0(void* o, int slot)        { ((VoidFn)vc(o, slot))(o); }
static void  vcall1(void* o, int slot, void* a) { ((Void1Fn)vc(o, slot))(o, a); }
void  __cdecl FUN_00ac97f0(void* a, void* b, void* c);
void  __cdecl FUN_00ac89a0(void* a, void* b, void* c);
void* __cdecl FUN_00ac95a0(void* a, void* b, void* c);
struct CStage {
    virtual int AddRef(); virtual int Release(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int  GetType();           // +0x20
    uchar mPad04[0x20];               // +0x004..+0x023 (unknown fields)
    int   mKey24;                     // +0x024
    uchar mPad28[0x49];               // +0x028..+0x070
    uchar mFlag71;                    // +0x071
    uchar mPad72[3];                  // +0x072..+0x074
    uchar mFlag75;                    // +0x075
    uchar mPad76[0x4a];               // +0x076..+0x0bf
    uchar mSubC0[4];                  // +0x0c0 subobject with its own vtable
    uchar mPadC4[0xa90];              // +0x0c4..+0xb53
    void* mpFieldB54;                 // +0xb54
    uchar mPadB58[0x2fc];             // +0xb58..+0xe53
    uint  mCountE54;                  // +0xe54

    char  canDo();                    // 0x00c0c0e0
    void* getFrame();                 // 0x00c0bc00
    __forceinline char  hasA() { return ((CStage_s00c2_32b0*)this)->hasA(); }                     // 0x00c232b0
    __forceinline char  hasB() { return ((Citizen_s00c2_32c0*)this)->IsValidTarget_c232c0(); }                     // 0x00c232c0
    __forceinline void* getHerd() { return ((COps_s00c0_4590*)this)->FUN_00c04590(); }                  // 0x00c04590
};
struct Singleton {                    // object returned by 0x00b3d310
    uchar mPad00[0x20];               // +0x00
    int   mValue20;                   // +0x20
};
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    __forceinline void pushSlow(void** end, void** value) { InsertPointer(this, end, value); }   // 0x00aea5d0
};
struct XC {
    void  FUN_01011cc0(void*);
    void  FUN_00ac97f0(void*, void*);
    void  FUN_00ac89a0(void*, void*);
    void* FUN_00ac95a0(void*);
    void  FUN_00acb680(void*, void*);
    void  FUN_00acb810(void*);
    void  FUN_00acb930(void*, int, void*);
    void  FUN_00acb7c0(void*, void*);
    void  FUN_00c232b0();
    void  FUN_00c232c0();
    int   FUN_00c0c0e0();
    void* FUN_00c0bc00();
    void  FUN_00a05270();
};
struct VO {
    int* v;                        // +0x00
    uchar  mPad04[0x84];           // +0x04
    MapNode* mpMapBegin;           // +0x88
    MapNode* mpMapEnd;             // +0x8c
    uchar  mPad90[0x0c];           // +0x90
    uchar  mMapMode;               // +0x9c
    uchar  mPad9d[0x0b];           // +0x9d
    StageList* mpListsBegin;       // +0xa8
    StageList* mpListsEnd;         // +0xac
    uchar  mPadB0[0x14];           // +0xb0
    HashNode** mpBuckets;          // +0xc4
    uint   mBucketEnd;             // +0xc8
    uchar  mPadCC[0x14];           // +0xcc
    CountMap mCountMap;            // +0xe0

    void  FUN_00acc140(uchar* pos, uchar* val);
    void  FUN_00acc610(void* p);
    void  FUN_00acc700(void* p, float a, float b);
    void  FUN_00acc770();
    void  FUN_00acc9b0(uint n);
    int   FUN_00acbed0(int first, int last);   // 0x00acbed0
    void  FUN_00acbf30(int where, uint n, int val);   // 0x00acbf30
    void  FUN_00acc390();
    bool  FUN_00accf80(void* p);
    void  FUN_00acd210();
    void  FUN_00acd2d0(void* object);
    void  FUN_00acd410(struct CStage* p);
    int*  FUN_00acbd90(int* other);   // 0x00acbd90 (vector copy-assign; `this` is the vector)
    __declspec(noalias) void* FUN_00acb490(int*);  // 0x00acb490
    void FUN_00acb680(unsigned char*, unsigned char*);  // 0x00acb680
};
void* FUN_00accec0(uchar* p, uchar* end, uchar* out);
// declaration-only alias of the function defined below (0x00accec0): s00ad0510's FUN_00ad08f0 calls it out of line in the
// retail build; the definition in this TU lets cl inline it
void* FUN_00accf20(int begin, int end, int out);
bool  remove_1st(int* vec, int* val);
// ---- items of slice s00acc140 end

// ---- items of slice s00ace5a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gTimer = 0.0f;       // 0x0167a490
float gThreshold = 5.0f;   // 0x01565ce0
extern int gStat0, gStat1, gStat2;   // 0x0167a37c, 0x0167a380, 0x0167a384
extern "C" int g_169e370;     // 0x0169e370
int gMaxPerTick = 10;    // 0x01565d04
extern const char kSimulatorName[];      // 0x013f09b4  "Simulator"
extern const char kAllocatorFile[];      // 0x013ebb38  "allocator.h"
extern const char kCityVisualizerName[] = "Simulator/cCityVisualizer"; // 0x0145a270  "Simulator/cCityVisualizer"
extern const char kAbandonedName[] = "Simulator/cAbandonedCitizenVisualizer";      // 0x0145a248  "Simulator/cAbandonedCitizenVisualizer"
extern void* g_154df28;          // 0x0154df28  empty bucket array (1 bucket)
extern const float kOne;              // 0x01485720
static const float kTwo = 2.0f;              // 0x01470f1c (a pooled literal in retail)
extern const float DAT_01471064;             // 0x01471064
extern const float kQuarter = 0.25f;          // 0x013eb8a0
extern const float kZero;             // 0x01485378
extern const wchar_t kEmptyString16[];// 0x01667bac  eastl empty string
struct Sphere { float x, y, z, r2a, r2b; };   // 0x14 bytes
#define VSLOT(n) virtual void s##n();
struct Ref {   // refcounted noun handle
    VSLOT(0)
    virtual void Release();          // slot 1
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool IsDead();           // slot 11 (0x2c)
};
struct Placement {   // returned by FUN_00ad7360; slot 11 = position, slot 12 = rotation
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual const Vector3* GetPosition();
    virtual const Quaternion* GetRotation();
};
struct SubLock {     // embedded at +0xC0 of the type-2 objects
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual const Vector3* GetPosition();   // 0x2c
    VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21)
    virtual bool IsLocked();             // 0x58
};
struct SubHidden {   // embedded at +0x34 of the LOD object's helper
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17)
    virtual bool IsHidden();             // 0x48
};
struct LodHelper {
    char pad[0x34];
    SubHidden mSub;
    char pad2[0x120 - 0x38];
    uint8_t mbFlag;
};
struct NounObj1 {      // type 0x36be27e
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool IsRemoved();                // 0x2c
    char pad04[0x84 - 4]; uint32_t mFlags;
    char pad88[0xa9 - 0x88]; uint8_t mbSpawned;
    char padaa[0x10c - 0xaa]; uint32_t mTypeID; uint32_t mField110;
    char pad114[0x1a4 - 0x114]; Ref* mpNoun; Vector3 mPos; Quaternion mRot; uint8_t mbDone;
};
struct NounObj2 {      // type 0x18eb45e
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool IsRemoved();                // 0x2c
    VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    virtual int GetOwnerID();                // 0x4c
    VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28) VSLOT(29) VSLOT(30) VSLOT(31) VSLOT(32) VSLOT(33) VSLOT(34) VSLOT(35)
    VSLOT(36) VSLOT(37) VSLOT(38) VSLOT(39) VSLOT(40) VSLOT(41) VSLOT(42) VSLOT(43) VSLOT(44) VSLOT(45) VSLOT(46) VSLOT(47) VSLOT(48) VSLOT(49)
    virtual void Activate(bool b);           // 0xc8
    __forceinline bool Func_c0c0e0() { return ((C_s00c0_bd70*)this)->Flag388(); }   // 0x00c0c0e0
    char pad04[0x24 - 4]; uint32_t mKey;
    char pad28[0xc0 - 0x28]; SubLock mSub;
    char padc4[0x135 - 0xc4]; uint8_t mbFlag135;
    char pad136[0xb67 - 0x136]; uint8_t mbFlagB67;
};
struct NounObj3 {      // type 0x1be418e
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool IsRemoved();                // 0x2c
    char pad04[0x84 - 4]; uint8_t mbFlag84;
    char pad85[0x88 - 0x85]; uint32_t mOwnerSpeciesKey;    // 0x88
    char pad8c[0xf0 - 0x8c]; uint32_t mUsedFallback;       // 0xf0
    char padf4[0x108 - 0xf4]; float mSpawnTime;            // 0x108
    char pad10c[0x120 - 0x10c]; int mRangeMin; int mRangeMax; uint8_t mbNear;
    char pad129[0x160 - 0x129]; LodHelper* mpHelper;
    __forceinline bool Func_c6a020() { return ((NounObj3_s00c6_a020*)this)->Func_c6a020(); }
    void Func_c6ace0(bool b);
    const Vector3* Func_c6acc0();
    bool Func_c6a030();
    void Func_c6b540();
    void UpdateFromArchetype(void* pArchetype, int b);   // 0x00c6e200
};
struct Tribe {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    virtual int GetID();   // 0x4c
};
template<class T> struct PtrVec_s00ac_e5a0 { T** mpBegin; T** mpEnd; T** begin() const { return mpBegin; } T** end() const { return mpEnd; } };
template<class T> struct VecOut { char pad[4]; PtrVec_s00ac_e5a0<T> mVec; };
class NounVisibility;
struct NounManager {
    __forceinline void* GetGameDataVector(void (*create)(), void (*destroy)(), void (*add)(), void (*find)(), uint32_t tag) { return (void*)((int (__thiscall*)(void*, int, int, int, int, int))&FUN_00b21340)(this, (int)create, (int)destroy, (int)add, (int)find, (int)tag); }   // 0x00b21340
    __forceinline void RemoveNoun(Ref* pNoun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)pNoun); }   // 0x00b225d0
};
struct HIter { void* mpNode; void** mpBucket; HIter() {} HIter(const HIter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {} };
struct HTable {
    char pad[4]; void** mpBucketArray; uint32_t mnBucketCount;
    void* End() const { return mpBucketArray[mnBucketCount]; }
    HIter find(const uint32_t& key);                               // 0x00645ed0
};
struct ModeInfo { char pad[0x2c]; int mMode; };
static __forceinline NounManager* GetNounManager() { return (NounManager*)::SP::NounManager(); }   // 0x00b3d300
ModeInfo* GetModeInfo();                  // 0x00b3d4d0
extern "C" Placement* FUN_00ad7360(Ref** ppNoun) throw(...);   // 0x00ad7360 (cdecl)
static __forceinline Placement* FindPlacement(Ref** ppNoun) { return FUN_00ad7360(ppNoun); }
extern "C" char FUN_00b931c0(void* self, int type, int id);
static __forceinline void ActivateObj(NounObj1* p, int a, int b) { FUN_00b931c0(p, a, b); }   // 0x00b931c0 (cdecl)
extern "C" void FUN_00b1e500();
extern "C" void FUN_00ace070() throw(...);
struct Owner; struct Src;
void FUN_00ace0f0(Owner* o, Src* s);
void FUN_00accc30(Owner* o, Src* s);
extern "C" { Vector3 gPlanetFocusX; }        // 0x0167ea30
class NounVisibility {
public:
    char pad00[0x20];
    Sphere* mpSpheresBegin;      // 0x20
    Sphere* mpSpheresEnd;        // 0x24
    char pad28[0xe0 - 0x28];
    HTable mTable;               // 0xe0
    bool Func_ac8d80(const Vector3* p);   // 0x00ac8d80
    __forceinline bool Func_ac8df0(const Vector3* p) { return ((CT*)this)->FUN_00ac8df0((float*)p); }   // 0x00ac8df0
    void Update(int unused, uint32_t dt);
};
static inline void ReleaseNoun(Ref*& r)
{
    Ref* p = r;
    if (p) { r = 0; p->Release(); }
}
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(const AutoRefCount& x)
    {
        T* const pObject = x.mpObject;
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
template <class T> struct SpVector {
    T* mpBegin;                       // +0x00
    T* mpEnd;                         // +0x04
    T* mpCapacity;                    // +0x08
    sp_vector_allocator mAllocator;   // +0x0c
    void DoInsertValue(T* pos, const T& value);
    SpVector& operator=(const SpVector& x);
};
struct IRefCounted : StimulusTarget {};
struct cTribeEntry {                                  // 0x18 bytes
    AutoRefCount<IRefCounted> mpTribe;                // +0x00
    SpVector<AutoRefCount<IRefCounted> > mMembers;    // +0x04
};
template <> SpVector<AutoRefCount<IRefCounted> >&
    SpVector<AutoRefCount<IRefCounted> >::operator=(const SpVector<AutoRefCount<IRefCounted> >& x);   // 0x1011cc0
extern "C" cTribeEntry* __cdecl FUN_00acaab0(cTribeEntry* first, cTribeEntry* last, cTribeEntry* dst) throw(...);   // 0xacaab0
extern "C" void         __cdecl FUN_00acab70(cTribeEntry* first, cTribeEntry* last, cTribeEntry* dst) throw(...);   // 0xacab70
int*         FUN_00acc330(int end, int begin, int* out);                                        // 0xacc330
struct EntryOps { cTribeEntry* FUN_00aca970(cTribeEntry* src); };   // 0xaca970
void* __cdecl operator_new(size_t size, const char* name, int a, int b, const char* file, int line);   // 0x00f473a0
struct TileNode_s00ac_e5a0 {                     // value starts at +0x04
    uint32_t mKey;                    // +0x00
    Vector3     mPos;                    // +0x04
    float    mDist;                   // +0x10
};
struct HFind { void* mpNode; void* mpBucket; };
struct CellMap {                      // 0x20 bytes
    void*    mpUnused00;              // +0x00
    void**   mpBucketArray;           // +0x04  (empty -> g_154df28)
    uint32_t mnBucketCount;           // +0x08
    uint32_t mUnused0c;               // +0x0c
    float    mLoadFactor;             // +0x10
    float    mGrowFactor;             // +0x14
    uint32_t mSize;                   // +0x18
    uint32_t mUnused1c;               // +0x1c
    HFind* Find(HFind* out, const uint32_t* key);   // 0x00ac9d30
    __forceinline TileNode_s00ac_e5a0* TileAt(const uint32_t* key) { return (TileNode_s00ac_e5a0*)((CSet*)this)->TileAt((int*)key); }   // 0x00ace170
};
struct PlanetModel {
    float    GetWaterHeight();                          // 0x00b7e390
    __forceinline float GetRadiusAt(const Vector3* dir) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)dir); }   // 0x00b7ef70
    Vector3*    SnapToSurface(Vector3* out, const Vector3* dir); // 0x00b81630
};
static __forceinline PlanetModel* SP_PlanetModel_s00ac_e5a0() { return (PlanetModel*)::SP::PlanetModel(); }   // 0x00b3d350
namespace SP { void* GetActivePlanet(); }   // 0x01021260
struct ResourceKey { uint32_t mA; uint32_t mB; };
struct cSpeciesArchetype { char pad[0x10]; uint32_t mSpeciesKey; };
struct SpeciesManager_s00ac_e5a0 {
    cSpeciesArchetype* GetSpeciesArchetype(uint32_t id, uint32_t level);   // 0x004e0050
    void*              GetProfile(const ResourceKey* key);                 // 0x004df550
};
namespace SP { extern "C" cPollinator* Pollinator_0067cb30() throw(...); }    // 0x0067cb30
struct Publication { StimulusTarget* mpObj; };
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(P const& ref); };   // 0x00e1c7f0
struct RawVec3 { uint32_t x, y, z; };
RawVec3 g_NoPosition;                          // 0x0167a39c
struct CtorNoArg { void FUN_00b95050(); };             // 0x00b95050
struct VisCtor   { CityVis* FUN_00d5e730(); };           // 0x00d5e730 / 0x00d59580
struct NounManagerSpawn {
    NounObj3* CreateNoun(float* pPos, void* profile, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00b23940
};
// ---- items of slice s00ace5a0 end

// ---- items of slice s00ad0510 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*  __fastcall CreateNoun(void*, int, void*);                 // 0x00b20c60
static __forceinline void RemoveNoun(void* mgr, int, void* noun) { ((SP::cGameNounManager*)mgr)->RemoveNoun((SP::cGameData*)noun); }   // 0x00b225d0

extern "C" void   __fastcall FUN_00d5bb30(void*, int);                      // 0x00d5bb30
extern "C" bool   __cdecl FUN_00b98c00(void*);                              // 0x00b98c00
int* FUN_00acc2d0(int* first, int* last, int* out);                                  // clear helper (tribe)
static __forceinline void* FUN_00acc2d0(void* first, void* last, void* out) { return FUN_00acc2d0((int*)first, (int*)last, (int*)out); }
char* FUN_00ac9740(char* first, char* last, char* out);                              // destroy range
static __forceinline void* FUN_00ac9740(void* first, void* last, void* out) { return FUN_00ac9740((char*)first, (char*)last, (char*)out); }
int g_167a378 = 0;        // 0x0167a378
typedef void  (__thiscall *TC_v0)(void*);
typedef void  (__thiscall *TC_v3)(void*, void*, void*, void*);
struct RegElem {              // 0x0c-byte entry of a record's vector
    void* vt;                 // +0x00
    u8    flag4;              // +0x04
    char  pad5[3];            // +0x05
    void* ptr8;               // +0x08
};
struct RegVec {               // eastl vector of RegElem (0x14 bytes)
    RegElem* begin;           // +0x00
    RegElem* end;             // +0x04
    RegElem* cap;             // +0x08
    int      alloc0;          // +0x0c
    int      alloc1;          // +0x10

    void FUN_00aca9d0(const RegVec* src) throw();   // 0x00aca9d0 (copy-construct)
    void FUN_00acbd90(const RegVec* src);           // 0x00acbd90 (copy-assign)
    void FUN_00ac8ec0() throw();                    // 0x00ac8ec0 (destructor)
};
struct RegList {              // record payload, starts at element+4
    void*   vt;               // +0x04  (0x0145a164)
    u8      b8;               // +0x08
    u8      b9;               // +0x09
    char    pad0a[2];         // +0x0a
    RegVec  vec;              // +0x0c  (0x14 bytes)
};
struct Elem20 {               // 0x20-byte sorted-vector element
    int     key;              // +0x00
    RegList list;             // +0x04
};
struct ElemVec {              // sorted registry vector header (0x18 bytes)
    Elem20* begin;            // +0x00
    Elem20* end;              // +0x04
    Elem20* cap;              // +0x08
    char    pad0c[8];         // +0x0c
    u8      less;             // +0x14
    char    pad15[3];         // +0x15

    RegList* get(int* key);   // 0x00ad0ca0
    Elem20* FUN_00ad0890(Elem20* pos, Elem20* val) throw();  // 0x00ad0890 (insert)
};
struct AutoRef {              // 0x04-byte intrusive reference
    void* p;
};
struct AutoRefVec {           // eastl vector of AutoRef (0x14 bytes)
    AutoRef* begin;
    AutoRef* end;
    AutoRef* cap;
    int      alloc0;
    int      alloc1;
};
// the record payload again, with the virtual calls that setup makes on its nouns
struct RegNoun_s00ad1000 {
    virtual void AddRef();                                 // +0x00
    virtual void Release();                                // +0x04
    virtual void Slot08();                                 // +0x08
    virtual void* Cast(uint nType);                        // +0x0c
    virtual void Slot10();                                 // +0x10
    virtual void Slot14();                                 // +0x14
    virtual void Slot18();                                 // +0x18
    virtual void Slot1c();                                 // +0x1c
    virtual void Slot20();                                 // +0x20
    virtual void Slot24();                                 // +0x24
    virtual void Slot28();                                 // +0x28
    virtual void Slot2c();                                 // +0x2c
    virtual void Slot30();                                 // +0x30
    virtual void Slot34();                                 // +0x34
    virtual void SetPosition(const Vector3& position);     // +0x38
    char pad04[0x71 - 0x04];
    bool mb71;                                             // +0x71
    char pad72[3];
    bool mb75;                                             // +0x75
};
struct RegNounRef_s00ad1000 {                              // AutoRefCount
    RegNoun_s00ad1000* mpObject;
    __forceinline RegNounRef_s00ad1000& operator=(RegNoun_s00ad1000* p)
    {
        if (p != mpObject) {
            RegNoun_s00ad1000* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    RegNoun_s00ad1000* operator->() const { return mpObject; }
    operator RegNoun_s00ad1000*() const { return mpObject; }
};
template <class T> static __forceinline T* CastRef_s00ad1000(const RegNounRef_s00ad1000& ref, uint nType) { return ref.mpObject ? (T*)ref.mpObject->Cast(nType) : 0; }
struct RegElem_s00ad1000 {
    void* mpVtbl;                                          // +0x00
    bool  mb4;                                             // +0x04
    RegNounRef_s00ad1000 mpNoun;                           // +0x08
};
struct RegVec_s00ad1000 {
    RegElem_s00ad1000* mpBegin;                            // +0x00
    RegElem_s00ad1000* mpEnd;                              // +0x04
    RegElem_s00ad1000* mpCapacity;                         // +0x08
    int mAllocator[2];                                     // +0x0c
    int size() const { return (int)(mpEnd - mpBegin); }
    RegElem_s00ad1000& operator[](int i) { return mpBegin[i]; }
    __forceinline void resize(int n) { ((Vec3_s00ac_d4a0*)this)->FUN_00acd920(n); }   // 0x00acd920
};
struct RegList_s00ad1000 {
    void* mpVtbl;                                          // +0x00
    bool  mb4;                                             // +0x04
    bool  mb5;                                             // +0x05
    RegVec_s00ad1000 mVec;                                 // +0x08
};
struct NounManager_s00ad1000 {                             // SP::cGameNounManager
    __forceinline RegNoun_s00ad1000* CreateNoun(void* tag) { return (RegNoun_s00ad1000*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)(int)tag); }
    __forceinline void RemoveNoun(RegNoun_s00ad1000* p) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)p); }
};
struct TribeEntry {           // 0x18-byte entry of the +0xa8 vector
    AutoRef    primary;       // +0x00
    AutoRefVec refs;          // +0x04
};
struct TribeVec {             // eastl vector of TribeEntry
    TribeEntry* begin;
    TribeEntry* end;
    TribeEntry* cap;
};
struct cCastingManager;
struct VignetteObj {          // object reached from tag 0x116dd1b
    char pad00[0x71];
    u8   f71;                 // +0x71
    char pad72[3];
    u8   f75;                 // +0x75
};
struct Sub34 {
    int  mFirst;                   // +0x00
    char mRest[0x30];              // +0x04
    void FUN_00b95050();           // 0x00b95050
};
class cCastingManager {
public:
    void*    mpVtbl0;              // +0x000
    void*    mpVtbl4;              // +0x004
    char     pad008[0x14];         // +0x008
    void*    mpVtbl1c;             // +0x01c
    Element14* mpInlineBegin;      // +0x020
    Element14* mpInlineEnd;        // +0x024
    Element14* mpInlineCap;        // +0x028
    char     pad02c[0x08];         // +0x02c
    int      mField34;             // +0x034
    Element14 mInline[4];          // +0x038
    ElemVec  mRegistry;            // +0x088
    int      mFieldA0;             // +0x0a0
    CityVis* mpCityVisualizer;     // +0x0a4
    TribeVec mTribes;              // +0x0a8
    char     pad0b4[0x08];         // +0x0b4
    AbandonedVisualizer* mpAbandonedVisualizer;// +0x0bc
    CellMap  mCells;               // +0x0c0
    CellMap  mCells2;              // +0x0e0
    uint8_t  mField100;            // +0x100
    uint8_t  mField101;            // +0x101
    char     pad102[0x02];         // +0x102
    const wchar_t* mpString104;    // +0x104
    const wchar_t* mpString108;    // +0x108
    const wchar_t* mpString10c;    // +0x10c
    char     pad110[0x04];         // +0x110
    uint8_t  mField114;            // +0x114
    char     pad115[0x03];         // +0x115
    void*    mpField118;           // +0x118
    void*    mpField11c;           // +0x11c
    void*    mpField120;           // +0x120
    char     pad124[0x08];         // +0x124
    Sub34    mSub12c;              // +0x12c
    Sub34    mSub160;              // +0x160

    bool Write(SP::cIObjectDatabaseOStream& archive) const;        // 0x00ac8550
    bool Read(SP::cIObjectDatabaseIStream& archive);               // 0x00ad0b30
    void Reset();                                                // 0x00ad08f0
    cCastingManager* Construct();                                  // 0x00acf230
    void  InsertTribe(cTribeEntry* pos, const cTribeEntry& value);  // (unused helper slot)
    void  CastNoun(NounObj3* pNoun, char bFlag);                   // 0x00acebd0
    void  SpawnHerdFromProfile(Vector3* pPos, void* pMgr);            // 0x00acf3e0
    void* findEntry(int a, int b);          // 0x00ad20e0
    void  init100();                        // 0x00ad2200
    void  f_23c0(void* tag, int a, int b);  // 0x00ad23c0
    void  f_2560(int arg);                  // 0x00ad2560
    void  f_25e0(void* a, void* b);         // 0x00ad25e0
    void  setup(void* tag, int cap);        // 0x00ad1000
    void  removeE(RegList* list, int idx);  // 0x00ac8a80
    void  f_f4c0(int a, int b);             // 0x00acf4c0
    void  f_e5a0(int a, int b);             // 0x00ace5a0
    void  LoadTuning(const SP::cPropertyList* list);  // 0x00ac98e0
    int*  FUN_00ac84d0(int which);
    void  FUN_00ac86b0(int v);
    void  FUN_00ac8130();
    void  FUN_00ac84f0(IObj_s00ac_7ab0* p);
    void  FUN_00ac8cd0(int a, int b);
    void  FUN_00ac8d00(int city, int a);
    void  FUN_00ac8d40(int a);
    bool  FUN_00ac8d60(int a);
    bool  FUN_00ac8d80(float* p);
    bool  FUN_00ac8df0(float* p);
    void  FUN_00ac8e90();
    void  FUN_00ace4e0(void* param_2);
    void* UpdateVignettes(void* tag);   // 0x00ad11f0
    void* FUN_00ad2320(void* creature); // 0x00ad2320
public:
    void Update();
};
extern "C" void   __fastcall FUN_00d60f00_s00ad_0510(void*, int, void*);               // 0x00d60f00 (SetCity)
extern "C" Elem20* __fastcall FUN_00ad0890(void*, int, Elem20*, Elem20*);   // record insert
void* FUN_00acbb20(unsigned char* first, unsigned char* last, unsigned char* out);   // move-construct range
static __forceinline Elem20* FUN_00acbb20(Elem20* first, Elem20* last, Elem20* out) { return (Elem20*)FUN_00acbb20((unsigned char*)first, (unsigned char*)last, (unsigned char*)out); }
int FUN_00aca2f0(unsigned char* first, unsigned char* last, int out);                   // destroy moved-from range
static __forceinline void FUN_00aca2f0(Elem20* first, Elem20* last, Elem20* out) { FUN_00aca2f0((unsigned char*)first, (unsigned char*)last, (int)out); }
extern "C" void   __fastcall FUN_00aca9d0(RegVec*, int, const RegVec*);     // vector copy-construct
extern "C" void   __fastcall FUN_00ac8ec0(RegVec*, int);                    // vector destructor
extern "C" void   __fastcall FUN_00acccb0(TribeVec*, int, int);             // reserve
extern "C" void   __fastcall FUN_00aca970(TribeEntry*, int, const TribeEntry*); // copy-construct entry
extern "C" void   __fastcall FUN_00acf0b0(TribeVec*, int, TribeEntry* where, const TribeEntry*);   // push_back (grow)
extern "C" void   __fastcall FUN_00ad0590(ElemVec*, int, Elem20*, Elem20*); // record insert
extern u8   g_1565cfc;        // 0x01565cfc
struct CVarListSerializer {
    char pad[0xa10];
    void ctor(const void* owner, void* descriptor, uint tag);    // 0x00692f90
    bool Read(void* stream);                                     // 0x00693e10
};
static void destroyRegVec(RegVec* v)
{
    for (RegElem* p = v->begin; p != v->end; ++p)
        VTC(p, 0x00, TC_v1)(p, 0);
    if (v->begin)
        EASTL_allocator_deallocate(v->begin);
    v->begin = 0;
    v->end = 0;
    v->cap = 0;
}
static void destroyTribeEntry(TribeEntry* e)
{
    if (e->primary.p)
        VTC(e->primary.p, 0x04, TC_v0)(e->primary.p);
    for (AutoRef* p = e->refs.begin; p != e->refs.end; ++p)
        if (p->p)
            VTC(p->p, 0x04, TC_v0)(p->p);
    if (e->refs.begin && ((int*)e->refs.begin)[-1] != 0)
        EASTL_allocator_deallocate(e->refs.begin);
}
// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
void FUN_00d592e0(int* array, int count, int unusedParam, int start, IObj* obj, int a6, int a7, int a8);   // defined at 0x00d592e0, called earlier in the TU
int __cdecl EraseRefValue(RefPtrVector* vec, const RefPtr* pValue);   // defined at 0x00d5aae0, called earlier in the TU

// ---- helpers for functions migrated in from match/slices (byte-exact lifts + one complete body) ----
#include "sse_helpers.h"   // reviewed SseTruncToInt, used by the 0x00ad12a0 move

// 0x00ac8130 (lift2il): machine-shaped float globals and call targets
extern "C" unsigned char g_013eb95c[];
extern const float kF_13eecd8;   // 0x013eecd8
extern "C" unsigned char g_013eeda0[];
extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
extern "C" unsigned char g_013f8698[];
extern "C" unsigned char g_014007f4[];
extern "C" unsigned char g_0147b9f0[];
extern "C" unsigned char g_014853bc[];
extern "C" unsigned char g_014853e0[];
extern "C" unsigned char g_01486110[];
struct FloatPairCtorA { FloatPairCtorA* FUN_00b93810(float, float); };
struct C_00b93810 { __forceinline int FUN_00b93810(float a, float b) { return (int)((FloatPairCtorA*)this)->FUN_00b93810(a, b); } };
struct FloatPairCtorB { FloatPairCtorB* FUN_00b93840(float, float); };
struct C_00b93840 { __forceinline int FUN_00b93840(float a, float b) { return (int)((FloatPairCtorB*)this)->FUN_00b93840(a, b); } };
struct C_00b94a90 { int FUN_00b94a90(float, float); };
struct C_00b95050 { int FUN_00b95050(); };
class cChildList { public: void Add(unsigned int a, unsigned int b); };
struct C_00b981a0 { __forceinline int FUN_00b981a0(unsigned int a, unsigned int b) { ((cChildList*)this)->Add(a, b); return 0; } };
extern "C" int __cdecl FUN_00f473a0(...);   // 0x00f473a0

// 0x00ad0510 (lift2il): tiny isolated helper types (the file already has other Vec3/cPlanetModel)
struct Vec3_s00ad0510 { float x, y, z; };
class cPlanetModel_s00ad0510 { public:
    Vec3_s00ad0510* DirectionToSurfacePosition(Vec3_s00ad0510* out, const Vec3_s00ad0510* dir); // 0xb815a0
};
class cNounManager_s00ad0510 { public:
    int FUN_b23940(const Vec3_s00ad0510* pos, void* owner, int a, int b, int c, int d); // 0xb23940
};
extern "C" {
    int __cdecl FUN_00c099e0(const Vec3_s00ad0510* dir, void* owner, int a, int noun, int b, int c); // 0xc099e0
}
struct CityVisualizer_s00ad0510 {
    __forceinline void FuncACEBD0(int a, int b) { ((cCastingManager*)this)->CastNoun((NounObj3*)a, (char)b); }   // 0xacebd0
    int Ad0510(void* owner, const Vec3_s00ad0510* dir); // @ 0x00ad0510
};

// 0x00d596a0 (lift2il)

// 0x00d5bf00 / 0x00d5bf50 (lift2il): action-circle slot record
struct VecAutoRef { VecAutoRef* assign(const VecAutoRef& o); };   // 0x01011cc0
struct SlotVector_s00d5_b0c0 {
    void* mpBegin; void* mpEnd; void* mpCap;
    unsigned mAlloc[2];
    __forceinline SlotVector_s00d5_b0c0& operator=(const SlotVector_s00d5_b0c0& other) { ((VecAutoRef*)this)->assign(*(const VecAutoRef*)&other); return *this; } // 0x01011cc0
};
struct tSlot_s00d5_b0c0 {
    int mType;
    char mFlag04, mFlag05, mFlag06;
    SlotVector_s00d5_b0c0 mSlots;
};

// 0x00ad12a0 (complete, nonmatching): helpers live in a namespace so they never clash with the file's own types
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
    const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
}
namespace s00ad_12a0 {

// Stand-in definitions below are renamed with this slice's suffix; these aliases keep
// the body readable and stop us defining a class a header under src/game/include owns.
struct Vector3_s00ad12a0;
struct Quaternion_s00ad12a0;
struct cTransform_s00ad12a0;
struct sp_vector_allocator_s00ad12a0;
struct cTribeTool_s00ad12a0;
struct cTribe_s00ad12a0;
struct cSpaceRelationshipTuning_s00ad12a0;
struct cViewer_s00ad12a0;
typedef Vector3_s00ad12a0 Vector3;
typedef Quaternion_s00ad12a0 Quaternion;
typedef cTransform_s00ad12a0 cTransform;
typedef sp_vector_allocator_s00ad12a0 sp_vector_allocator;
typedef cTribeTool_s00ad12a0 cTribeTool;
typedef cTribe_s00ad12a0 cTribe;
typedef cSpaceRelationshipTuning_s00ad12a0 cSpaceRelationshipTuning;
typedef cViewer_s00ad12a0 cViewer;

struct Vector3_s00ad12a0 {
    float x, y, z;
    Vector3_s00ad12a0() {}
    Vector3_s00ad12a0(const Vector3_s00ad12a0& o) : x(o.x), y(o.y), z(o.z) {}
};
inline bool operator!=(const Vector3& a, const Vector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
struct Quaternion_s00ad12a0 { float x, y, z, w; };
struct Matrix3 { Vector3 row[3]; };

extern Matrix3 g_IdentityMatrix3;                         // 0x167a464 (Matrix3::IDENTITY)


struct cTransform_s00ad12a0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3 mTranslation;
    float mScale;
    Matrix3 mRotation;
    cTransform_s00ad12a0() : mFlags(0), mModificationCount(0), mTranslation((const Vector3_s00ad12a0&)::g_InvalidPos), mScale(1.0f), mRotation(g_IdentityMatrix3) {}
    cTransform_s00ad12a0& operator=(const cTransform& o);           // 0x537dc0
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= 2; ++mModificationCount; }
    void SetTranslation(const Vector3& v) { mTranslation = v; mFlags |= 4; ++mModificationCount; }
};

struct RandomLCG { uint32_t mnSeed; uint32_t RandomUint32Uniform(uint32_t n); };  // 0xa68fb0

struct IRefCounted {
    virtual int AddRef();                                 // +0x00
    virtual int Release();                                // +0x04
};

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(const AutoRefCount& x)
    {
        T* const pObject = x.mpObject;
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    void AssignLive(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
    }
    T* operator->() const { return mpObject; }
};


struct sp_vector_allocator_s00ad12a0 {
    const char* mpName;
    uint32_t mFlags;
    sp_vector_allocator_s00ad12a0() {}
    void deallocate(void* p) { if (((uint32_t*)p)[-1]) ::operator delete[](p); }
};

template <class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
template <class T> __forceinline T* copy_ptrs(T* first, T* last, T* dest) { return ::CopyRefRange(first, last, dest); }

template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;

    SpVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVector() { destruct(mpBegin, mpEnd); if (mpBegin) mAllocator.deallocate(mpBegin); }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](unsigned i) { return mpBegin[i]; }
    T& back() { return *(mpEnd - 1); }
    void reserve(unsigned n);
    T* erase(T* first, T* last);
    void DoInsertValue(T* pos, const T& value);
    SpVector& operator=(const SpVector& x);
    T* EraseInline(T* first, T* last)
    {
        T* const pNewEnd = copy_ptrs(last, mpEnd, first);
        destruct(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) ::new (mpEnd++) T(value);
        else DoInsertValue(mpEnd, value);
    }
    void push_back()
    {
        if (mpEnd < mpCapacity) ::new (mpEnd++) T();
        else DoInsertValue(mpEnd, T());
    }
    void pop_back() { --mpEnd; mpEnd->~T(); }
};

struct eastl_string {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    eastl_string() { mpBegin = mpEnd = g_EmptyString; mpCapacity = g_EmptyString + 1; }
    ~eastl_string() { if ((mpCapacity - mpBegin) > 1 && mpBegin) ::operator delete[](mpBegin); }
    eastl_string& sprintf(const char* fmt, ...);
    static char g_EmptyString[];
};

struct cSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& GetPosition();
    virtual const Quaternion& GetOrientation();
};
struct cSpatialSetter {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void SetPosition(const Vector3& p);
    virtual void SetOrientation(const Quaternion& q);
};

struct cTribeTool_s00ad12a0 { uint32_t pad00[13]; cSpatial mSpatial; };
struct cCreatureData { uint32_t pad[383]; uint32_t mFlags; };

struct cCreature;
struct cTribe_s00ad12a0 : IRefCounted {
    virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual SpVector<cCreature*>* GetCreatures();
    virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual SpVector<cTribeTool*>* GetTools();
    uint32_t pad04[71];
    cSpatial mSpatial;
    bool IsActive();
    void SetPopulating(int b);
    int GetAdultPopulation();
    cCreature* GetChieftain();
    void PromoteChieftain(cCreature* c);
    void AddCreature(cCreature* c);
};

struct cCreature {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84();
    virtual void SetIdleTime(float t);
    virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4();
    virtual void Spawn(int a, cTribe* tribe, int b, const Vector3& pos);
    uint32_t pad04[47];
    cSpatialSetter mSpatial;
    uint32_t padc4[658];
    cCreatureData* mpData;
    bool IsIdle();
    int GetAge();
};

struct cPoolObject {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cCreature* Cast(uint32_t typeID);
};
struct cPoolEntry { uint32_t mKey; bool mbInUse; uint8_t pad[3]; cPoolObject* mpObject; };
struct cCreaturePool { uint32_t pad00[2]; SpVector<cPoolEntry> mEntries; };
struct cPoolManager { cCreaturePool* GetPool(const void* const* key); };

struct cTransformListener {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void Transform(const cTransform& in, cTransform& out, const cTransform& ref);
};

template <class T> struct cGameDataList { uint32_t pad00; SpVector<AutoRefCount<T> > mItems; };

typedef void (__cdecl *GameDataFn)();
void __cdecl FUN_00accb30();
extern "C" void FUN_00accbb0();
extern "C" void __cdecl FUN_00b1e500();
static const void* const kCitizenTypeTag = (const void*)0x018eb4b7;
static const void* const kTribeTypeTag   = (const void*)0x018c6d19;
struct cGameNounManager {
    __forceinline void* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d, const void* tag) { return (void*)((int (__thiscall*)(void*, int, int, int, int, int))&FUN_00b21340)(this, (int)a, (int)b, (int)c, (int)d, (int)tag); }
};
namespace SP { static __forceinline cGameNounManager* NounManager() { return (cGameNounManager*)::SP::NounManager(); } }

struct cSpaceRelationshipTuning_s00ad12a0 { uint32_t pad00[19]; bool mbEnabled; };
namespace SP { cSpaceRelationshipTuning* __cdecl GetSpaceRelationshipTuning(); }
struct cGameModeInfo { const void* GetLocation(); };
cGameModeInfo* __cdecl GetGameModeInfo();
extern const char g_LocationTribe;
extern const char g_GameModeTribe;
namespace SP { const void* __cdecl GetCurrentGameMode(); }

struct VarMap {
    void SetVar(const char* name, float value);
    void PushScope(const char* name);
    float GetVar(const char* name);
};
extern VarMap g_VarMap;
extern float g_HuntingProbability;
extern float g_EatingProbability;
extern float g_RestProbability;
extern float g_FishingProbability;
extern float g_MatingProbability;
extern int g_NewBehaviorCap;
extern int g_NewBehaviorCount;
extern unsigned g_MaxActiveTribes;

struct cViewer_s00ad12a0 { void GetCameraLocationInfo(Vector3* pos, Vector3* dir, int a, int b); };
struct IGameModeMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual cViewer* GetViewer();
};
struct IApp {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual IGameModeMgr* GetGameModeManager();
};
namespace SP { IApp* __cdecl App(); }

struct cTerrainCameraController { const Vector3& GetAnchorDirection0(); };
static __forceinline cTerrainCameraController* GetTerrainCameraController() { return (cTerrainCameraController*)::SP::ActiveGameCamera(); }
struct cPlanetModel {
    Vector3 SnapToSurface(const Vector3& p);
    Vector3 Intersect(const Vector3& pos, const Vector3& dir);
    Vector3 MakeRandomWorldPosition(const Vector3& center, float minR, float maxR);
};
namespace SP { static __forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); } }

struct DistanceCompare { Vector3 mPos; };
void __cdecl partial_sort(AutoRefCount<cTribe>* first, AutoRefCount<cTribe>* middle,
                          AutoRefCount<cTribe>* last, DistanceCompare compare);

template <> AutoRefCount<cTribe>* SpVector<AutoRefCount<cTribe> >::erase(AutoRefCount<cTribe>* first, AutoRefCount<cTribe>* last);
template <> void SpVector<AutoRefCount<cTribe> >::reserve(unsigned n);
template <> void SpVector<AutoRefCount<cTribe> >::DoInsertValue(AutoRefCount<cTribe>* pos, const AutoRefCount<cTribe>& v);

struct cTribeEntry {
    AutoRefCount<cTribe> mpTribe;
    SpVector<AutoRefCount<IRefCounted> > mMembers;
};
template <> SpVector<AutoRefCount<IRefCounted> >& SpVector<AutoRefCount<IRefCounted> >::operator=(const SpVector<AutoRefCount<IRefCounted> >& x);
template <> void SpVector<cTribeEntry>::DoInsertValue(cTribeEntry* pos, const cTribeEntry& v);

struct cCastingManager {
    uint32_t pad00[34];
    cPoolManager mPools;
    uint32_t pad8c[7];
    SpVector<cTribeEntry> mTribes;
    uint32_t padbc[41];
    cTransformListener* mpListenerVtbl;
    void AcquireFromPool(cCreaturePool* pool, int index);
    void Update();
};

}  // namespace s00ad_12a0

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00ac4720 {
    __forceinline void f_s00ac4720() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            if (t1050 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)t1050);
            }
        }
    }
};
struct Vec3;
Vec3 * CopyVec3Range(Vec3 *, Vec3 *, Vec3 *);
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { void * GetActivePlanet(); }
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
int GetUniverseContext();
class cCombatant_s00d9_0640;
namespace SP { int IsDamaged(cCombatant_s00d9_0640 *); }
void * CopyVec12(void *, unsigned int, void const *);
struct CCitizen;
struct CTribe;
void PlaceCitizen(CCitizen *, CTribe *, int, int, int, rw::math::fpu::Vector3Template<float, 0> const *, float, float, float);
void * FUN_00d598d0(void *, void *, void *);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
// @ 0x00ac4720
void Vec12::DoAssignValues(Vector3* position, const Vector3& value)
{
    int t1003, t1004, t1008, t1009, t1010, t1029, t1030, t1031, t1032, t1033, t1034, t1037, t1039, t1040, t1044, t1049;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        t1008 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)position) {
            if ((unsigned int)((int)((int)&value)) < (unsigned int)t1004) {
                t1008 = (int)((int)&value) + 12;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 12;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
        }
        t1009 = *(int*)((char*)t1003 + 4);
        t1010 = t1009 + (-12);
        if (t1010 != (int)position) {
            do {
                t1010 = t1010 - 12;
                t1009 = t1009 - 12;
                *(int*)t1009 = *(int*)t1010;
                *(int*)((char*)t1009 + 4) = *(int*)((char*)t1010 + 4);
                *(int*)((char*)t1009 + 8) = *(int*)((char*)t1010 + 8);
            } while (t1010 != (int)position);
        }
        *(int*)(char*)position = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)position + 8) = (int)(((int)(*(int*)((char*)t1008 + 8))));
        *(int*)((char*)t1003 + 4) += 12;
        return;
    }
    t1029 = (t1004 - *(int*)t1003) / 12;
    if (t1029 != 0) {
        t1030 = t1029 + t1029;
    } else {
        t1030 = 1;
    }
    if (t1030 != 0) {
        t1031 = t1030 + (t1030 * 2);
        t1032 = t1031 + t1031;
        t1033 = t1032 + t1032;
        t1034 = (int)((int(__cdecl*)(...))&FUN_00f473a0)((unsigned int)t1033, (unsigned int)g_013f09b4, 0, 0, (unsigned int)g_013ebb38, 209);
        t1037 = t1034;
    } else {
        t1037 = 0;
    }
    t1039 = *(int*)t1003;
    t1040 = (int)CopyVec3Range((Vec3 *)t1039, (Vec3 *)position, (Vec3 *)t1037);
    if (t1040 != 0) {
        *(float*)t1040 = (float)(*(float*)((char*)((int)((int)&value))));
        *(float*)((char*)t1040 + 4) = (float)(*(float*)((char*)((int)((int)&value)) + 4));
        *(float*)((char*)t1040 + 8) = (float)(*(float*)((char*)((int)((int)&value)) + 8));
    }
    t1044 = *(int*)((char*)t1003 + 4);
    t1049 = (int)CopyVec3Range((Vec3 *)position, (Vec3 *)t1044, (Vec3 *)(t1040 + 12));
    ((il2c_m1_00ac4720*)t1003)->f_s00ac4720();
    *(int*)t1003 = t1037;
    *(int*)((char*)t1003 + 4) = t1049;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1037 + (((int)(t1030 + (t1030 * 2))) * 4))));
    return;
}

// 0x00ac8130: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ac8130/s00ac8130.cpp
void cCastingManager::FUN_00ac8130()
{
    void* a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    void* ta = a ? FUN_00b95050(a) : 0;
    void* b = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    void* tb = b ? FUN_00b93810(b, 0x41a00000, 0x41f00000) : 0;
    FUN_00b981a0(ta, 1, tb);
    void* c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    void* tc = c ? FUN_00b93840(c, 0x40a00000, 0x41000000) : 0;
    FUN_00b981a0(ta, 3, tc);
    FUN_00b981a0(ta, 1, tb);
    a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? FUN_00b95050(a) : 0;
    b = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tb = b ? FUN_00b93810(b, 0x41700000, 0x41a00000) : 0;
    FUN_00b981a0(ta, 1, tb);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93840(c, 0x40800000, 0x41000000) : 0;
    FUN_00b981a0(ta, 6, tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b94a90(c, 0x40800000, 0x40c00000) : 0;
    FUN_00b981a0(ta, 6, tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93810(c, 0x40400000, 0x40e00000) : 0;
    FUN_00b981a0(ta, 1, tc);
    FUN_00b981a0(ta, 1, tb);
    a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? FUN_00b95050(a) : 0;
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93810(c, 0x40400000, 0x40e00000) : 0;
    FUN_00b981a0(ta, 1, tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b94a90(c, 0x40800000, 0x40c00000) : 0;
    FUN_00b981a0(ta, 4, tc);
    FUN_00b981a0(ta, 1, tb);
    a = operator new[](0x34, "Simulator", 0, 0, 0, 0);
    ta = a ? FUN_00b95050(a) : 0;
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93810(c, 0x41700000, 0x41a00000) : 0;
    FUN_00b981a0(ta, 1, tc);
    c = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    tc = c ? FUN_00b93840(c, 0x41000000, 0x40c00000) : 0;
    FUN_00b981a0(ta, 6, tc);
    FUN_00b981a0(ta, 1, tb);
}

// @ 0x00ac8130
extern "C" void __fastcall FUN_00ac8130_lift(char* self, int edx_unused)
{
    (void)edx_unused;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1034;
    int t1040;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    int t1059;
    int t1060;
    int t1063;
    int t1064;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1081;
    int t1082;
    int t1085;
    int t1086;
    int t1090;
    int t1091;
    int t1097;
    int t1098;
    int t1101;
    int t1102;
    int t1105;
    int t1106;
    int t1109;
    int t1110;
    int t1116;
    int t1117;
    int t1120;
    int t1121;
    int t1125;
    int t1131;
    int t1132;
    int t1135;
    int t1136;
    int t1139;
    int t1140;
    int t1143;
    int t1144;
    int t1150;
    int t1151;
    int t1154;
    int t1155;
    int t1159;
    t1003 = (int)((int)(self));
    t1006 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1006 != (int)0) {
        t1007 = (int)(t1006);
        t1010 = (int)((C_00b95050*)(t1007))->FUN_00b95050();
        t1011 = (int)(t1010);
    } else {
        t1011 = (int)((int)0);
    }
    t1014 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1014 != (int)0) {
        t1015 = (int)(t1014);
        t1018 = (int)((C_00b93810*)(t1015))->FUN_00b93810((float)((float)kF_13eecd8), (float)((float)(*(float*)g_014853bc)));
    } else {
        t1018 = (int)((int)0);
    }
    t1019 = (int)(t1011);
    ((C_00b981a0*)(t1019))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1018));
    t1025 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1025 != (int)0) {
        t1026 = (int)(t1025);
        t1029 = (int)((C_00b93840*)(t1026))->FUN_00b93840((float)((float)(*(float*)g_01486110)), (float)((float)(*(float*)g_013eeda0)));
    } else {
        t1029 = (int)((int)0);
    }
    t1030 = (int)(t1011);
    ((C_00b981a0*)(t1030))->FUN_00b981a0((unsigned int)((int)3), (unsigned int)(t1029));
    t1034 = (int)(t1003 + (int)352);
    ((C_00b981a0*)(t1034))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1011));
    t1040 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1040 != (int)0) {
        t1041 = (int)(t1040);
        t1044 = (int)((C_00b95050*)(t1041))->FUN_00b95050();
        t1045 = (int)(t1044);
    } else {
        t1045 = (int)((int)0);
    }
    t1048 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1048 != (int)0) {
        t1049 = (int)(t1048);
        t1052 = (int)((C_00b93810*)(t1049))->FUN_00b93810((float)((float)(*(float*)g_014007f4)), (float)((float)kF_13eecd8));
    } else {
        t1052 = (int)((int)0);
    }
    t1053 = (int)(t1045);
    ((C_00b981a0*)(t1053))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1052));
    t1059 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1059 != (int)0) {
        t1060 = (int)(t1059);
        t1063 = (int)((C_00b93840*)(t1060))->FUN_00b93840((float)((float)(*(float*)g_014853e0)), (float)((float)(*(float*)g_013eeda0)));
    } else {
        t1063 = (int)((int)0);
    }
    t1064 = (int)(t1045);
    ((C_00b981a0*)(t1064))->FUN_00b981a0((unsigned int)((int)6), (unsigned int)(t1063));
    t1070 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1070 != (int)0) {
        t1071 = (int)(t1070);
        t1074 = (int)((C_00b94a90*)(t1071))->FUN_00b94a90((float)((float)(*(float*)g_014853e0)), (float)((float)(*(float*)g_0147b9f0)));
    } else {
        t1074 = (int)((int)0);
    }
    t1075 = (int)(t1045);
    ((C_00b981a0*)(t1075))->FUN_00b981a0((unsigned int)((int)6), (unsigned int)(t1074));
    t1081 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1081 != (int)0) {
        t1082 = (int)(t1081);
        t1085 = (int)((C_00b93810*)(t1082))->FUN_00b93810((float)((float)(*(float*)g_013eb95c)), (float)((float)(*(float*)g_013f8698)));
    } else {
        t1085 = (int)((int)0);
    }
    t1086 = (int)(t1045);
    ((C_00b981a0*)(t1086))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1085));
    t1090 = (int)(t1003 + (int)300);
    t1091 = (int)(t1090);
    ((C_00b981a0*)(t1091))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1045));
    t1097 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1097 != (int)0) {
        t1098 = (int)(t1097);
        t1101 = (int)((C_00b95050*)(t1098))->FUN_00b95050();
        t1102 = (int)(t1101);
    } else {
        t1102 = (int)((int)0);
    }
    t1105 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1105 != (int)0) {
        t1106 = (int)(t1105);
        t1109 = (int)((C_00b93810*)(t1106))->FUN_00b93810((float)((float)(*(float*)g_013eb95c)), (float)((float)(*(float*)g_013f8698)));
    } else {
        t1109 = (int)((int)0);
    }
    t1110 = (int)(t1102);
    ((C_00b981a0*)(t1110))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1109));
    t1116 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1116 != (int)0) {
        t1117 = (int)(t1116);
        t1120 = (int)((C_00b94a90*)(t1117))->FUN_00b94a90((float)((float)(*(float*)g_014853e0)), (float)((float)(*(float*)g_0147b9f0)));
    } else {
        t1120 = (int)((int)0);
    }
    t1121 = (int)(t1102);
    ((C_00b981a0*)(t1121))->FUN_00b981a0((unsigned int)((int)4), (unsigned int)(t1120));
    t1125 = (int)(t1090);
    ((C_00b981a0*)(t1125))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1102));
    t1131 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1131 != (int)0) {
        t1132 = (int)(t1131);
        t1135 = (int)((C_00b95050*)(t1132))->FUN_00b95050();
        t1136 = (int)(t1135);
    } else {
        t1136 = (int)((int)0);
    }
    t1139 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1139 != (int)0) {
        t1140 = (int)(t1139);
        t1143 = (int)((C_00b93810*)(t1140))->FUN_00b93810((float)((float)(*(float*)g_014007f4)), (float)((float)kF_13eecd8));
    } else {
        t1143 = (int)((int)0);
    }
    t1144 = (int)(t1136);
    ((C_00b981a0*)(t1144))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1143));
    t1150 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_13f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1150 != (int)0) {
        t1151 = (int)(t1150);
        t1154 = (int)((C_00b93840*)(t1151))->FUN_00b93840((float)((float)(*(float*)g_013eeda0)), (float)((float)(*(float*)g_0147b9f0)));
    } else {
        t1154 = (int)((int)0);
    }
    t1155 = (int)(t1136);
    ((C_00b981a0*)(t1155))->FUN_00b981a0((unsigned int)((int)6), (unsigned int)(t1154));
    t1159 = (int)(t1090);
    ((C_00b981a0*)(t1159))->FUN_00b981a0((unsigned int)((int)1), (unsigned int)(t1136));
    return;
}

// @ 0x00ac79d0
struct cGroundEditorRes_00ac79d0 {
    void* vt0;
    void* vt4;
    char pad08[0x14];
    void* p1c;
    void* getContainer();
};
void* cGroundEditorRes_00ac79d0::getContainer()
{
    void* o = p1c;
    if (o != 0)
        return (char*)o + 0x34;
    return 0;
}

// @ 0x00ac80d0
struct IObj_00ac80d0 {
    virtual char b00(void* v);
    virtual char b04(void* v);
    virtual char b08();
    virtual char b0c(wchar_t* v);
    virtual void b10();
    virtual void b14();
    virtual void* b18();
    virtual void b1c();
    virtual int b20();
};
IObj_00ac80d0* FUN_00ac80d0(IObj_00ac80d0* p, int id)
{
    if (p && p->b20() == id)
        return p;
    return 0;
}

// @ 0x00ac84d0
int* cCastingManager::FUN_00ac84d0(int which)
{
    int* r = &mSub12c.mFirst;
    if (which != 1) r = &mSub160.mFirst;
    return r;
}

// @ 0x00ac84f0
void cCastingManager::FUN_00ac84f0(IObj_s00ac_7ab0* p)
{
    if (p && p->b20() == (int)0x18eb4b7) {
        ((SP::cCityVisualizer*)mpCityVisualizer)->CitizenNeedsRemoval((SP::cSPCreatureCitizen*)p);
        ((CReceiver*)mpAbandonedVisualizer)->FUN_00d59200(p);
    }
}

// @ 0x00ac8550
bool cCastingManager::Write(SP::cIObjectDatabaseOStream& archive) const
{
    CastingArchiveStreamHolder* __restrict holder = reinterpret_cast<CastingArchive*>(&archive)->GetStreamHolder();
    uint32_t version = 0x01f73e49;
    void* stream = holder->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&version, 1, 0);
    SP::cVarListSerializer serializer(this, gCastingSerializerList, SP::cVarListSerializer::kSignature);
    if (serializer.Serialize(archive) && FUN_00b930c0(&archive))
        return true;
    return false;
}

// @ 0x00ac8660
void FUN_00ac8660(void)
{
    LoadArithmeticaFile_007f2240(0x25e94602, 0x24a4f5a, g_167a3d0);
}

// @ 0x00ac8690
int FUN_00ac8690(void)
{
    return SP::sAppProperties->GetIntProperty(0x625bf68);
}

struct il2c_vc0_s00ac8a80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ac8a80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14(int);
};
struct il2c_vc2_s00ac8a80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00ac8a80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc4_s00ac8a80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
    virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
    virtual void s88(); virtual void s89(); virtual void s90();
    virtual int s91(int, int);
};
struct il2c_vc5_s00ac8a80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
// @ 0x00ac8a80
__declspec(noinline) void cCastingManager::removeE(RegList* list, int idx)
{
    int a4 = (int)list;
    int a8 = idx;
    int t1000;
    int t1;
    int t1003;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1013;
    int t1016;
    int t1020;
    t1000 = (int)((int)(a8));
    t1 = (int)(t1000 << (int)1);
    t1003 = (int)(t1000 + t1);
    t1005 = (int)((int)(a4));
    t1007 = (int)(t1003 + t1003);
    t1008 = (int)(t1007 + t1007);
    t1009 = (int)((int)1);
    *(unsigned char*)((char*)(t1008) + ((int)(*(int*)((char*)(t1005) + 8))) + 4) = (unsigned char)((unsigned char)(t1009));
    t1011 = (int)(*(int*)((char*)(t1008) + ((int)(*(int*)((char*)(t1005) + 8))) + 8));
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 5) != (unsigned char)0) {
        t1013 = (int)SP::BehaviorManager();
        t1016 = (int)(t1013);
        if (t1011 != (int)0) {
            t1020 = (int)((il2c_vc0_s00ac8a80*)(((int)(t1011))))->s3(0x11c0ba3);
        } else {
            t1020 = (int)((int)0);
        }
        t1008 = (int)((il2c_vc1_s00ac8a80*)(((int)(t1016))))->s14((int)(t1020));
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 4) != (unsigned char)0) {
        if (t1011 == (int)0) {
            return;
        }
        t1008 = (int)((il2c_vc2_s00ac8a80*)(((int)(t1011))))->s3(0x116dd1b);
        if (t1008 != (int)0) {
            *(int*)((char*)(t1008) + 80) &= (int)(-4097);
            *(unsigned char*)((char*)(t1008) + 113) = (unsigned char)((int)0);
            *(unsigned char*)((char*)(t1008) + 117) = (unsigned char)((unsigned char)(t1009));
            *(unsigned char*)((char*)(t1008) + 112) = (unsigned char)((unsigned char)(t1009));
            *(unsigned char*)((char*)(t1008) + 111) = (unsigned char)((unsigned char)(t1009));
            *(unsigned char*)((char*)(t1008) + 119) = (unsigned char)((unsigned char)(t1009));
            t1008 = (int)((il2c_vc3_s00ac8a80*)(((int)(t1008))))->s43();
            if (t1008 != (int)0) {
                *(int*)((char*)(t1008) + 4) |= t1009;
                _ReadWriteBarrier();
                t1008 = (int)((il2c_vc4_s00ac8a80*)(((int)(*(int*)((char*)(t1008))))))->s91((int)(t1008), (int)(t1009));
            }
        }
    }
    if (t1011 != (int)0) {
        t1008 = (int)((il2c_vc5_s00ac8a80*)(((int)(t1011))))->s3((int)((int)(-828414407)));
        if (t1008 != (int)0) {
            t1008 = (int)(*(int*)((char*)(t1008) + 2900));
            if (t1008 != (int)0) {
                *(unsigned char*)((char*)(t1008) + 100) = (unsigned char)((unsigned char)(t1009));
            }
        }
    }
    return;
}

static __forceinline bool TribeValueBelowLimit(void* self)
{
    void* tribe = ((CitizenCall*)self)->GetTribe();
    return ((TribeCall*)tribe)->FUN_00c91c80() < 100.0f;
}

// @ 0x00ac8b60
void __stdcall FUN_00ac8b60(void* self)
{
    if (!self) return;
    if (!((CitizenCall*)self)->FUN_00c24560()) return;
    if ((int)DAT_0167a38c >= (int)DAT_0167a388) return;
    float f = RandomRange(0.0f, 1.0f);
    if (f < DAT_0167a364) {
        ((CitizenCall*)self)->GiveOrder(10, 0, 0);
        DAT_0167a38c++;
        return;
    }
    if (f < DAT_0167a368 + DAT_0167a364) {
        ((CitizenCall*)self)->FUN_00c0ba10();
        ((CitizenCall*)self)->GiveOrder(0, 0, 0);
        DAT_0167a38c++;
        return;
    }
    if (f < (DAT_0167a36c + DAT_0167a368) + DAT_0167a364) {
        ((CitizenCall*)self)->FUN_00c0ba10();
        ((CitizenCall*)self)->GiveOrder(6, 0, 0);
        DAT_0167a38c++;
        return;
    }
    if (f < ((DAT_0167a370 + DAT_0167a36c) + DAT_0167a368) + DAT_0167a364) {
        if (TribeValueBelowLimit(self)) {
            ((CitizenCall*)self)->FUN_00c0ba10();
            ((CitizenCall*)self)->GiveOrder(1, 0, 0);
            DAT_0167a38c++;
        }
        return;
    }
    if (f < (((DAT_0167a374 + DAT_0167a370) + DAT_0167a36c) + DAT_0167a368) + DAT_0167a364) {
        ((CitizenCall*)self)->FUN_00c0ba10();
        ((CitizenCall*)self)->GiveOrder(0xb, 0, 0);
        DAT_0167a38c++;
    }
}

// @ 0x00ac8cd0
void cCastingManager::FUN_00ac8cd0(int a, int b)
{
    CityVis* g = mpCityVisualizer;
    if (g && (int)g->mpCityAF0 == a) {
        ((cCityVisualizer*)g)->FUN_00d5bfa0(b);
    }
}

// @ 0x00ac8d00
void cCastingManager::FUN_00ac8d00(int city, int a)
{
    if ((mpCityVisualizer) && (int)mpCityVisualizer->mpCityAF0 == city) {
        void* u = ((CCity*)city)->GetCivilization(a);
        mpCityVisualizer->FUN_00d57a60(u);
    }
}

// @ 0x00ac8d40
void cCastingManager::FUN_00ac8d40(int a)
{
    CityVis* g = mpCityVisualizer;
    if (g && (int)g->mpCityAF0 == a) {
        g->FUN_00d61880();
    }
}

// @ 0x00ac8d60
bool cCastingManager::FUN_00ac8d60(int a)
{
    int r = 0;
    if (mpCityVisualizer) {
        r = (int)mpCityVisualizer->mpCityAF0;
        if (r == a) return true;
    }
    return false;
}

// @ 0x00ac8d80
bool cCastingManager::FUN_00ac8d80(float* p)
{
    Element14* pf = mpInlineBegin;
    Element14* end = mpInlineEnd;
    if (pf != end) {
        float x = p[0], y = p[1], z = p[2];
        do {
            float dx = x - pf->x;
            float dy = y - pf->y;
            float dz = z - pf->z;
            float sum = dx * dx + dy * dy + dz * dz;
            if (pf->s2 > sum) return false;
            ++pf;
        } while (pf != end);
    }
    return true;
}

// @ 0x00accec0
void* FUN_00accec0(uchar* p, uchar* end, uchar* out)
{
    if (p != end) {
        uchar* d = out + 9;
        uchar* s = p + 9;
        do {
            *(int*)out = *(int*)p;
            d[-1] = s[-1];
            d[0] = s[0];
            ((VO*)(d + 3))->FUN_00acbd90((int*)(s + 3));
            p += 0x20; out += 0x20;
            d += 0x20; s += 0x20;
        } while (p != end);
    }
    return out;
}

// @ 0x00accf20
void* FUN_00accf20(int begin, int end, int out)
{
    if (end != begin) {
        uchar* d = (uchar*)(out + 9);
        uchar* s = (uchar*)(end + 9);
        do {
            end -= 0x20; s -= 0x20; out -= 0x20; d -= 0x20;
            *(int*)out = *(int*)end;
            d[-1] = s[-1];
            d[0] = s[0];
            ((VO*)(d + 3))->FUN_00acbd90((int*)(s + 3));
        } while (end != begin);
    }
    return (void*)out;
}

struct cGameObject;
struct cSim_s00b4_8110 { void Fn_00b48770(cGameObject* pObj, bool bFlag); };     // 0x00b48770, defined in _at_00b40000.cpp
// What a stage's object is asked for by id, and the parts of the results that RemoveStage uses.
struct StagedObject_00accf80 {
    virtual int   AddRef();
    virtual int   Release();
    virtual void  v08();
    virtual void* AsInterface(unsigned int id);      // +0x0c
    PV4                                              // 0x10 .. 0x1c
    virtual unsigned int GetType();                  // +0x20
};
struct StagedBehavior_00accf80 {
    PV8 PV4 PV                                       // 0x00 .. 0x30
    virtual void v34();
};
struct BehaviorManager_00accf80 {
    PV8 PV4 PV2 PV                                   // 0x00 .. 0x38
    virtual void Remove(StagedBehavior_00accf80* behavior);   // +0x3c
};
struct AnimatingCreature_00accf80 : cAnimatingCreature_s00a0_27a0 {
    uchar mPad00[0x64];
    bool  mbLooping;                                 // +0x64
};
struct StagedCreature_00accf80 {
    PV8 PV8 PV8 PV8 PV8 PV8 PV                                // 0x00 .. 0xc0
    virtual void v0c4();
    uchar mPad004[0xb50];
    AnimatingCreature_00accf80* mpAnimation;         // +0xb54
    uchar mPadB58[0xe54 - 0xb58];
    int   mAnimationStops;                           // +0xe54
};
struct cLocomotionRequest {                  // 0x74 bytes, starts with a vector
    void* mpBegin;
    uint  mRest[0x1c];
    cLocomotionRequest();                    // 0x00ac9850
    ~cLocomotionRequest() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct ModelWorld_00accf80;
struct StagedModel_00accf80 {
    ModelWorld_00accf80* mpWorld;                    // +0x00
    uint                 mFlags;                     // +0x04
};
struct ModelWorld_00accf80 {
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV2 PV              // 0x000 .. 0x168
    virtual void SetInWorld(StagedModel_00accf80* model, int inWorld);   // +0x16c
};
struct StagedMover_00accf80 {                        // interface 0x116dd1b
    PV8 PV4 PV2                                      // 0x00 .. 0x34
    virtual void SetPosition(const Vector3& position);    // +0x38
    PV8 PV8 PV8 PV4                                  // 0x3c .. 0xa8
    virtual StagedModel_00accf80* GetModel();        // +0xac
    PV2                                              // 0xb0, 0xb4
    virtual void* AsCreature(unsigned int id);       // +0xb8
    PV2                                              // 0xbc, 0xc0
    virtual void SetSpeed(float speed, int mode);    // +0xc4
    PV4 PV                                           // 0xc8 .. 0xd8
    virtual void RequestLocomotion(const cLocomotionRequest& request);   // +0xdc
    PV4 PV                                           // 0xe0 .. 0xf0
    virtual void v0f4();
    uchar mPad04[0x71 - 4];
    bool  mbHidden;                                  // +0x71
    uchar mPad72[3];
    bool  mbActive;                                  // +0x75
};
struct StagedHerd_00accf80 : StagedObject_00accf80 {
    uchar mPad04[0x3c];
    int   mMembers;                                  // +0x40 the vector of members
};
// The node of a type in the sorted map at +0x88, or its end.
static __forceinline MapNode* FindStageNode(const VO* visualizer, int type)
{
    MapNode* const end = visualizer->mpMapEnd;
    int key = type;
    MapNode* const lower = (MapNode*)FUN_00aca1f0(visualizer->mpMapBegin, end, &key, visualizer->mMapMode);
    MapNode* upper = lower;
    if (lower != end && type >= lower->mKey)
        ++upper;
    return lower != upper ? lower : end;
}

// Takes a citizen, if there is one, out of the herd it belongs to.
static __forceinline void LeaveHerd(StagedObject_00accf80* citizen)
{
    StagedObject_00accf80* member = citizen;
    EA::AutoRefCount<StagedObject_00accf80> citizenRef(citizen);
    if (citizenRef) {
        EA::AutoRefCount<StagedHerd_00accf80> herd((StagedHerd_00accf80*)((COps_s00c0_4590*)citizenRef.mpObject)->FUN_00c04590());
        if (herd) {
            remove_1st(&herd->mMembers, (int*)&member);
            ((CreatureBase_s00c0_45a0*)citizenRef.mpObject)->SetHerd(0);
        }
    }
}

// @ 0x00accf80
// Takes an object off its stage: stops its behavior, hides it and lets a citizen leave its herd.
bool VO::FUN_00accf80(void* p)
{
    StagedObject_00accf80* object = (StagedObject_00accf80*)p;
    if (!object)
        return false;

    const int type = object->GetType();
    MapNode* const node = FindStageNode(this, type);
    if (node != mpMapEnd) {
        const int count = (int)(node->mpRecordsEnd - node->mpRecordsBegin);
        for (int i = 0; i < count; ++i) {
            StagedObject_00accf80* const staged = (StagedObject_00accf80*)node->mpRecordsBegin[i].mpStage;
            if (staged != object)
                continue;

            node->mpRecordsBegin[i].mActive = 0;
            if (node->mFlag9) {
                StagedBehavior_00accf80* const behavior = staged ? (StagedBehavior_00accf80*)staged->AsInterface(0x11c0ba3) : 0;
                behavior->v34();
                ((BehaviorManager_00accf80*)SP::BehaviorManager())->Remove(behavior);
            }
            if (node->mFlag8) {
                StagedMover_00accf80* const mover = staged ? (StagedMover_00accf80*)staged->AsInterface(0x116dd1b) : 0;
                if (mover) {
                    mover->mbHidden = true;
                    mover->mbActive = false;
                    mover->SetPosition(g_InvalidPos);
                    mover->RequestLocomotion(cLocomotionRequest());
                    if (CCB_s00c0_ce80* const creature = (CCB_s00c0_ce80*)mover->AsCreature(0xce9f6639))
                        creature->cff0(0);
                    else
                        mover->SetSpeed(0.0f, 0);
                    mover->v0f4();
                    if (StagedModel_00accf80* const model = mover->GetModel()) {
                        uint& flags = model->mFlags;
                        flags &= ~1u;
                        model->mpWorld->SetInWorld(model, 0);
                    }
                    if (((Singleton*)SP::GonzagoPhysics())->mValue20 == 1)
                        ((cSim_s00b4_8110*)SP::GonzagoPhysics())->Fn_00b48770((cGameObject*)object, true);
                }
            }

            if (StagedCreature_00accf80* const creature = staged ? (StagedCreature_00accf80*)staged->AsInterface(0xce9f6639) : 0) {
                creature->v0c4();
                if (creature->mpAnimation) {
                    creature->mpAnimation->mbLooping = false;
                    creature->mpAnimation->Detach(1);
                }
                ++creature->mAnimationStops;
            }

            LeaveHerd(staged && staged->GetType() == 0x18eb45e ? staged : 0);
            return true;
        }
    }
    return false;
}

// @ 0x00acd210
void VO::FUN_00acd210()
{
    // The stage held in a record's slot, seen through its 0x4f176642 interface.
    struct StageInterface {
        StagedObject_00accf80* const& mSlot;
        __forceinline StageInterface(StagedObject_00accf80* const& slot) : mSlot(slot) {}
        static __forceinline CStage* Find(StagedObject_00accf80* const& stage) { return stage ? (CStage*)stage->AsInterface(0x4f176642) : 0; }
        __forceinline operator CStage*() const { return Find(mSlot); }
    };

    MapNode* const node = FindStageNode(this, 0x18eb4b7);
    if (node == mpMapEnd)
        return;

    const int count = (int)(node->mpRecordsEnd - node->mpRecordsBegin);
    for (int i = 0; i < count; ++i) {
        StagedObject_00accf80* const& slot = (StagedObject_00accf80* const&)node->mpRecordsBegin[i].mpStage;
        StagedObject_00accf80* const stage = slot;
        CStage* const interactive = StageInterface(slot);
        if (interactive->hasA())
            FUN_00accf80(stage);
    }
}

__forceinline EA::AutoRefCount<CStage>* FindStage(EA::AutoRefCount<CStage>* first, EA::AutoRefCount<CStage>* last, CStage* stage)
{
    while (first != last && first->mpObject != stage)
        ++first;
    return first;
}

// @ 0x00acd2d0
// Counts a staged object of the first kind; adds one of the second kind to the list whose owner already holds it.
void VO::FUN_00acd2d0(void* object)
{
    CStage* p = (CStage*)object;
    switch (p->GetType()) {
    case 0x18eb45e: {
        int key = p->mKey24;
        ++*mCountMap.slot(&key);
        break;
    }
    case 0x18eb4b7:
        if (p->hasA()) {
            ((cCastingManager*)this)->FUN_00ac84f0((IObj_s00ac_7ab0*)p);
        } else if (p->hasB()) {
            int count = (int)(mpListsEnd - mpListsBegin);
            for (int i = 0; i < count; ++i) {
                StageList& list = mpListsBegin[i];
                StageVector* members = list.mpOwner->GetMembers();
                EA::AutoRefCount<CStage>* end = members->mpEnd;
                if (FindStage(members->mpBegin, end, p) != members->mpEnd) {
                    list.mStages.push_back(p);
                    return;
                }
            }
        }
        break;
    }
}

// The staged object's type query is virtual slot 8 (+0x20).

// @ 0x00acd410
void VO::FUN_00acd410(CStage* p)
{
    switch (p->GetType()) {
    case 0x18eb45e: {
        int key = p->mKey24;
        mCountMap.erase(&key);
        break;
    }
    case 0x18eb4b7:
        if (p->hasA()) {
            ((cCastingManager*)this)->FUN_00ac84f0((IObj_s00ac_7ab0*)p);
            FUN_00accf80(p);
            return;
        }
        if (p->hasB()) {
            ((VO_s00ac_c140*)this)->FUN_00acc610(p);
            FUN_00accf80(p);
            return;
        }
        break;
    default:
        break;
    }
    FUN_00accf80(p);
}

// Removes every noun the records hold and empties their vectors.
// @ 0x00acd4a0
void COwner::FUN_00acd4a0()
{
    SP::cGameNounManager* manager = SP_NounManager_s00ac_f4c0();
    for (CastRecordIterator it = mRecords.begin(), end = mRecords.end(); it.mpNode != end.mpNode; it.increment()) {
        CastRecordNode& record = *it.mpNode;
        const int creatureCount = record.mCreatures.size();
        const int plantCount = record.mPlants.size();
        const int propCount = record.mProps.size();
        const int objectCount = record.mObjects.size();
        for (int i = 0; !record.mCreatures.empty() && i < creatureCount; ++i)
            record.mCreatures.back()->Remove(true);
        for (int i = 0; i < plantCount; ++i)
            if (record.mPlants[i])
                manager->RemoveNoun((SP::cGameData*)(CastNoun*)record.mPlants[i]);
        record.mPlants.clear();
        for (int i = 0; i < objectCount; ++i)
            manager->RemoveNoun((SP::cGameData*)(CastNoun*)record.mObjects[i]);
        record.mObjects.clear();
        for (int i = 0; i < propCount; ++i)
            manager->RemoveNoun((SP::cGameData*)(CastNoun*)record.mProps[i]);
        record.mProps.clear();
    }
}

// @ 0x00acd6c0
byte CSys::FUN_00acd6c0(int msg, int* p)
{    struct IObj {
        virtual void v0() {}
        virtual void v1() {}
        virtual void v2() {}
        virtual int Cast(uint32 id) { return 0; }
        virtual void v4() {}
        virtual void v5() {}
        virtual void v6() {}
        virtual void v7() {}
        virtual int GetId() { return 0; }
    };
    switch (msg) {
    case 0x1a0219e:
        switch (p[2]) {
        case 3: {
            int v = ((IObj*)p[4])->GetId();
            if (v == (int)0x18c43e8 || v == (int)0x18c6d19)
                *(byte*)&DAT_01565cfc = 1;
            break;
        }
        case 4: {
            IObj* obj = (IObj*)p[4];
            void* v = obj ? (void*)obj->Cast(0x4f396a66) : 0;
            if (v) {
                CSysElem* dst = mpElemBegin;
                void* vec = &mpElemBegin;
                if (dst != mpElemEnd) {
                    _ReadWriteBarrier();
                    ((RefPtr_s00ac_8d00*)&dst->m00)->assign((RefPtr_s00ac_8d00*)&(mpElemEnd - 1)->m00);
                    ((void (__thiscall*)(void*, void*))FUN_01008600)(dst->m04, (mpElemEnd - 1)->m04);
                    FUN_00acb190(vec);
                }
            }
            break;
        }
        }
        break;
    case 0x6130eb9:
        FUN_00d58460(mpA0);
        break;
    }
    return 0;}

struct il2c_vc0_s00acd790 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int, int, int, int);
};
struct il2c_vc1_s00acd790 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int, int, int, int);
};
extern "C" unsigned char g_01565d20[];
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_0167a390[];
struct C_00a05270_s00acd790 { void FUN_00a05270(); };
extern "C" int __cdecl FUN_01021260(...);
// @ 0x00acd790
void CCreature::FUN_00acd790()
{
    int t1056, t36, t1010, t39, t1083, t1091, t34, t1029, t1036, t1037, t1039, t1040, t1041, t1044, t1060, t1061, t1065, t1066, t1067, t1069, t1070, t1073, t1075, t1079, t1084, t1085, t1086, t1087;
    t1056 = (int)SP::GetActivePlanet();
    t36 = *(int*)((char*)t1056 + 316);
    t1010 = *(int*)((char*)t36 + 212) - *(int*)((char*)t36 + 208);
    t39 = t1010 / 12;
    if (((int)SP::GetCurrentGameMode()) == (int)g_01654c04) {
        t39 = 5;
    } else if (t39 <= 0) {
        return;
    }
    t1083 = (int)this + 280;
    ((VO_s00ac_c140*)t1083)->FUN_00acc9b0((unsigned int)t39);
    t1091 = 0;
    if (t39 > t1091) {
        t34 = t1091;
        do {
            t1029 = *(int*)((char*)t36 + 208) + t34;
            t1036 = t1091 + t1091;
            t1037 = (int)((int(__cdecl*)(...))&FUN_00b33f40)();
            t1039 = t1036 + t1036;
            t1040 = *(int*)t1083 + t1039;
            t1041 = (int)((il2c_vc0_s00acd790*)t1037)->s12(t1029, 4, (int)g_0167a390, (int)g_01565d20, 1);
            t1044 = *(int*)t1040;
            if (t1041 != t1044) {
                if (t1041 != 0) {
                    ((S_00a02c30*)t1041)->f();
                }
                *(int*)t1040 = t1041;
                if (t1044 != 0) {
                    ((C_00a05270_s00acd790*)t1044)->FUN_00a05270();
                }
            }
            if (*(int*)((char*)*(int*)t1083 + t1039) == 0) {
                t1060 = ((int)((VPlanet*)t1056)->FUN_00c70c10());
                t1061 = (int)((int(__cdecl*)(...))&FUN_00b33f40)();
                t1065 = *(int*)t1083;
                t1066 = t1060 + 1284;
                t1067 = t1061;
                t1069 = t1065 + t1039;
                t1070 = (int)((il2c_vc1_s00acd790*)t1067)->s12(t1066, 4, (int)g_0167a390, (int)g_01565d20, 1);
                t1073 = *(int*)t1069;
                if (t1070 != t1073) {
                    if (t1070 != 0) {
                        t1075 = t1070;
                        ((S_00a02c30*)t1075)->f();
                    }
                    *(int*)t1069 = t1070;
                    if (t1073 != 0) {
                        t1079 = t1073;
                        ((C_00a05270_s00acd790*)t1079)->FUN_00a05270();
                    }
                }
            }
            t1084 = *(int*)t1083;
            t1085 = *(int*)((char*)t1084 + t1039);
            *(int*)((char*)t1085 + 136) &= (-2);
            *(unsigned char*)((char*)t1085 + 100) = (unsigned char)0;
            t1086 = *(int*)((char*)t1085 + 380);
            if (t1086 != 0) {
                t1087 = t1086;
                ((nSPCreatureAnim::RetailCreatureInstanceData*)t1087)->ClearAllEffects();
            }
            t1091 = t1091 + 1;
            t34 = t34 + 12;
        } while (t1091 < t39);
    }
    return;
}

extern "C" unsigned char g_0145a158[];
// @ 0x00acd920
void Vec3_s00ac_d4a0::FUN_00acd920(unsigned n)
{
    int t1006 = *(int*)&mpBegin;
    int t1002 = *(int*)&mpEnd;
    if ((unsigned int)n > (unsigned int)(((int)mpEnd - (int)mpBegin) / 12)) {
        int v_l12[3];
        int t1026 = (int)n - (((int)mpEnd - (int)mpBegin) / 12);
        (v_l12[0]) = (int)g_0145a158;
        (v_l12[2]) = 0;
        ((port_00acbf30::ElementVector*)this)->InsertValues((port_00acbf30::Element*)t1002, t1026, *(port_00acbf30::Element*)&v_l12);
        return;
    }
    ((VO*)this)->FUN_00acbed0((int)(((int)(t1006 + (((int)((int)n + ((int)n * 2))) * 4)))), (int)t1002);
}

// The map from a city to the stage its culture has reached, as it is read from a save.
namespace CultureStages {
struct Stream;
struct Source {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14();
    virtual Stream* GetStream();                                  // +0x18
};
struct Reader {                                                   // SP::cIObjectDatabaseIStream
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18();
    virtual void EndEntry();                                      // +0x1c
    virtual Source* GetSource();                                  // +0x20
};
struct Effect { virtual void AddRef(); virtual void Release(); };
struct Effects {                                                  // a vector of references
    Effect** mpBegin;
    Effect** mpEnd;
    Effect** mpCapacity;
    int      mAllocator[2];
    __forceinline Effects() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~Effects()
    {
        Effect** const last = mpEnd;
        for (Effect** it = mpBegin; it < last; ++it)
            if (*it)
                (*it)->Release();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    __forceinline Effects& operator=(const Effects& other) { assign(other); return *this; }
    Effects* assign(const Effects& other);                        // 0x01011cc0
};
struct Position {
    float x, y, z;
    __forceinline Position(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct Stage {
    Position mPosition;                                           // +0x04
    float    mTime;                                               // +0x10
    Effects  mEffects14;
    Effects  mEffects28;
    Effects  mEffects3c;
    Effects  mEffects50;
    __forceinline Stage() : mPosition(DAT_0167a390, DAT_0167a394, DAT_0167a398), mTime(0.0f) {}
    __forceinline virtual ~Stage() {}                             // 0x00acb150
};
struct Entry {
    uint32 mCity;
    char   mStage[sizeof(Stage)];
    __forceinline Entry(uint32 city, const Stage& stage) : mCity(city) { ((VO*)mStage)->FUN_00acb490((int*)&stage); }   // Stage's copy constructor
    __forceinline ~Entry() { ((Stage*)mStage)->Stage::~Stage(); }
};
__forceinline void ReadWord(Reader* reader, uint32& word)
{
    Stream* const stream = reader->GetSource()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)&word, 1, 0);
}
struct Inserted { Entry* mpEntry; void* mpBucket; bool mIsNew; };
struct UniqueKeys {};
struct Map {
    uint32 mPad00;
    void*  mpBuckets;                                             // +0x04
    uint32 mBucketCount;                                          // +0x08
    uint32 mCount;                                                // +0x0c
    __forceinline Inserted Insert(const Entry& entry) { return FUN_00acc8c0(entry, UniqueKeys()); }
    __declspec(noalias) Inserted FUN_00acc8c0(const Entry& entry, UniqueKeys);   // 0x00acc8c0, its insert
};
}

extern "C" char g_15661a8[];                                      // 0x015661a8, what a stage saves

// @ 0x00acda30
// Reads the stage of each city from a save, and replaces what the map held.
void FUN_00acda30(int* input, int* output)
{
    using namespace CultureStages;
    Reader* const reader = (Reader*)input;
    CultureStages::Map* const map = (CultureStages::Map*)output;
    ((ThisCall*)map)->FUN_00accd70((int*)map->mpBuckets, (int*)map->mBucketCount);
    map->mCount = 0;
    uint32 count = 0;
    ReadWord(reader, count);
    for (uint32 i = 0; i < count; ++i) {
        uint32 city;
        Stage stage;
        ReadWord(reader, city);
        reader->EndEntry();
        SP::cVarListSerializer serializer(&stage, (SP::cDataSerializerGeneric*)g_15661a8, SP::cVarListSerializer::kSignature);
        serializer.Serialize(*(SP::cIObjectDatabaseIStream*)reader);
        reader->EndEntry();
        const Inserted inserted = map->Insert(Entry(city, stage));
        if (!inserted.mIsNew)
            *(Stage*)inserted.mpEntry->mStage = stage;
    }
    reader->EndEntry();
}

// @ 0x00acde20
struct Stream_00acde20;
struct Source_00acde20 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual Stream_00acde20* GetStream(); };
struct Reader_00acde20 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual Stream_00acde20* GetStream(); virtual void EndEntry(); virtual Source_00acde20* GetSource(); };
struct Obj_00acde20 { virtual void AddRef(); virtual void Release(); };
extern void* gVft_00acde20[];
struct Elem_00acde20 {
    char mFlag;
    Obj_00acde20* mObj;
    Elem_00acde20() : mObj(0) {}
    Elem_00acde20(const Elem_00acde20& o) : mFlag(o.mFlag), mObj(o.mObj) { if (mObj) mObj->AddRef(); }
    ~Elem_00acde20() { if (mObj) mObj->Release(); }
    virtual void Read(Reader_00acde20* r);
};
struct Vec_00acde20 {
    Elem_00acde20* mBegin; Elem_00acde20* mEnd; Elem_00acde20* mCap;
    __forceinline void Erase(Elem_00acde20* a, Elem_00acde20* b) { ((VO*)this)->FUN_00acbed0((int)a, (int)b); }
    void Reserve(unsigned int n);
    __forceinline void InsertGrow(Elem_00acde20* pos, const Elem_00acde20& e) { ((VO_s00ac_c140*)this)->FUN_00acc140((unsigned char*)pos, (unsigned char*)&e); }
    void push_back(const Elem_00acde20& e) {
        if (mEnd < mCap) { Elem_00acde20* p = mEnd; ++mEnd; if (p) new (p) Elem_00acde20(e); }
        else InsertGrow(mEnd, e);
    }
};
void FUN_00acde20(Reader_00acde20* reader, Vec_00acde20* vec)
{
    vec->Erase(vec->mBegin, vec->mEnd);
    unsigned int count = 0;
    Stream_00acde20* stream = reader->GetSource()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int32_t*)&count, 1, 0);
    vec->Reserve(count);
    for (unsigned int i = 0; i < count; i++) {
        Elem_00acde20 e;
        ((void (__thiscall*)(Elem_00acde20*, Reader_00acde20*))(*(void***)&e)[2])(&e, reader);
        vec->push_back(e);
    }
    reader->EndEntry();
}

// @ 0x00acdff0
struct Src_00acdff0 {
    virtual void* v0(unsigned int id) = 0;
    virtual void* v1(unsigned int id) = 0;
    virtual void* v2(unsigned int id) = 0;
    virtual void* v3(unsigned int id) = 0;
    virtual void* v4(unsigned int id) = 0;
    virtual void* v5(unsigned int id) = 0;
    virtual void* v6(unsigned int id) = 0;
    virtual void* v7(unsigned int id) = 0;
    virtual void* v8(unsigned int id) = 0;
    virtual void* v9(unsigned int id) = 0;
    virtual void* v10(unsigned int id) = 0;
    virtual void* v11(unsigned int id) = 0;
    virtual void* v12(unsigned int id) = 0;
    virtual void* v13(unsigned int id) = 0;
    virtual void* v14(unsigned int id) = 0;
    virtual void* v15(unsigned int id) = 0;
    virtual void* v16(unsigned int id) = 0;
    virtual void* v17(unsigned int id) = 0;
    virtual void* v18(unsigned int id) = 0;
    virtual void* v19(unsigned int id) = 0;
    virtual void* v20(unsigned int id) = 0;
    virtual void* v21(unsigned int id) = 0;
    virtual void* v22(unsigned int id) = 0;
    virtual void* v23(unsigned int id) = 0;
    virtual void* v24(unsigned int id) = 0;
    virtual void* v25(unsigned int id) = 0;
    virtual void* v26(unsigned int id) = 0;
    virtual void* v27(unsigned int id) = 0;
    virtual void* v28(unsigned int id) = 0;
    virtual void* v29(unsigned int id) = 0;
    virtual void* v30(unsigned int id) = 0;
    virtual void* v31(unsigned int id) = 0;
    virtual void* v32(unsigned int id) = 0;
    virtual void* v33(unsigned int id) = 0;
    virtual void* v34(unsigned int id) = 0;
    virtual void* v35(unsigned int id) = 0;
    virtual void* v36(unsigned int id) = 0;
    virtual void* v37(unsigned int id) = 0;
    virtual void* v38(unsigned int id) = 0;
    virtual void* v39(unsigned int id) = 0;
    virtual void* v40(unsigned int id) = 0;
    virtual void* v41(unsigned int id) = 0;
    virtual void* v42(unsigned int id) = 0;
    virtual void* v43(unsigned int id) = 0;
    virtual void* v44(unsigned int id) = 0;
    virtual void* v45(unsigned int id) = 0;
    virtual void* v46(unsigned int id) = 0;
    virtual void* v47(unsigned int id) = 0;
    virtual void* v48(unsigned int id) = 0;
    virtual void* v49(unsigned int id) = 0;
    virtual void* v50(unsigned int id) = 0;
    virtual void* v51(unsigned int id) = 0;
    virtual void* v52(unsigned int id) = 0;
    virtual void* v53(unsigned int id) = 0;
    virtual void* v54(unsigned int id) = 0;
    virtual void* v55(unsigned int id) = 0;
    virtual void* v56(unsigned int id) = 0;
    virtual void* v57(unsigned int id) = 0;
    virtual void* v58(unsigned int id) = 0;
    virtual void* v59(unsigned int id) = 0;
    virtual void* v60(unsigned int id) = 0;
    virtual void* v61(unsigned int id) = 0;
    virtual void* v62(unsigned int id) = 0;
    virtual void* v63(unsigned int id) = 0;
};
struct RefObj_00acdff0 { virtual void AddRef() = 0; virtual void Release() = 0; };
struct Vec_00acdff0 { RefObj_00acdff0** b; RefObj_00acdff0** e; RefObj_00acdff0** c; __forceinline void ins(RefObj_00acdff0** pos, RefObj_00acdff0** v) { InsertPointer(this, pos, v); } };
struct Owner_00acdff0 { int pad; Vec_00acdff0 v; };
extern "C" void FUN_00acdff0(Owner_00acdff0* o, Src_00acdff0* s)
{
    RefObj_00acdff0* r = (RefObj_00acdff0*)(s ? s->v3(0xee9b2232u) : 0);
    RefObj_00acdff0* t = r;
    if (r)
        r->AddRef();
    Vec_00acdff0* v = &o->v;
    if (v->e < v->c) {
        RefObj_00acdff0** d = v->e++;
        if (d) {
            *d = r;
            if (r)
                r->AddRef();
        }
    } else {
        v->ins(v->e, &t);
        r = t;
    }
    if (r)
        r->Release();
}

struct il2c_fr0_s00ace170 {
    int v_l216;
    char pad0[8];
    int v_l204[5];
    int v_l184[5];
    int v_l164[5];
    int v_l144[5];
    int v_l124[5];
    int v_l104;
    int v_l100;
    char pad1[16];
    int v_l80[5];
    int v_l60[5];
    int v_l40[5];
    int v_l20[5];
};
extern "C" unsigned char g_0145a184[];
extern "C" unsigned char g_0167a390[];
extern "C" unsigned char g_0167a394[];
extern "C" unsigned char g_0167a398[];
struct C_00ac9d30_s00ace170 { __declspec(noalias) void FUN_00ac9d30(unsigned int, unsigned int); };
struct C_00acc8c0_s00ace170 { void FUN_00acc8c0(unsigned int, unsigned int, unsigned int); };
// @ 0x00ace170
int CSet::TileAt(int* p)
{
    il2c_fr0_s00ace170 fr0;
    ((C_00ac9d30_s00ace170*)this)->FUN_00ac9d30((unsigned int)((int)&fr0.v_l216), (unsigned int)p);
    int t1011 = fr0.v_l216;
    if (t1011 == *(int*)((char*)(*(int*)&mp4) + m8*4)) {
        (*(float*)&fr0.v_l204[1]) = (float)(float)(*(float*)g_0167a390);
        int t1016 = 0;
        (*(float*)&fr0.v_l204[2]) = (float)(float)(*(float*)g_0167a394);
        (*(float*)&fr0.v_l204[3]) = (float)(float)(*(float*)g_0167a398);
        (fr0.v_l204[0]) = (int)g_0145a184;
        (*(float*)&fr0.v_l204[4]) = (float)(float)0;
        (fr0.v_l184[0]) = t1016;
        (fr0.v_l184[1]) = t1016;
        (fr0.v_l184[2]) = t1016;
        (fr0.v_l164[0]) = t1016;
        (fr0.v_l164[1]) = t1016;
        (fr0.v_l164[2]) = t1016;
        (fr0.v_l144[0]) = t1016;
        (fr0.v_l144[1]) = t1016;
        (fr0.v_l144[2]) = t1016;
        (fr0.v_l124[0]) = t1016;
        (fr0.v_l124[1]) = t1016;
        (fr0.v_l124[2]) = t1016;
        fr0.v_l104 = *(int*)(char*)p;
        ((VO*)((int)&fr0.v_l100))->FUN_00acb490((int *)((int)&fr0.v_l204));
        *(unsigned char*)&(fr0.v_l216) = (unsigned char)((unsigned char)t1016);
        ((C_00acc8c0_s00ace170*)this)->FUN_00acc8c0((unsigned int)((int)&fr0.v_l216), (unsigned int)((int)&fr0.v_l104), (unsigned int)fr0.v_l216);
        fr0.v_l100 = (int)g_0145a184;
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l20))->Destroy();
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l40))->Destroy();
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l60))->Destroy();
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l80))->Destroy();
        (fr0.v_l204[0]) = (int)g_0145a184;
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l124))->Destroy();
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l144))->Destroy();
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l164))->Destroy();
        ((cStarRecordVector_s00ae_6970*)((int)&fr0.v_l184))->Destroy();
        t1011 = fr0.v_l216;
    }
    return (t1011 + 4);
}

// @ 0x00ace320
void GonzagoSub2::FUN_00ace320()
{
    *(void**)this = (void*)g_145a1c8;
    *((void**)this + 1) = (void*)g_145a1c4;
    *((void**)this + 7) = (void*)g_145a1bc;
    int* g = *(int**)((char*)this + 0xa4);
    if (g) {
        ((void (__thiscall*)(int*, int))**(void***)g)(g, 1);
        *(void**)((char*)this + 0xa4) = 0;
    }
    int* b = *(int**)((char*)this + 0xbc);
    if (b) {
        ((void (__thiscall*)(int*, int))**(void***)b)(b, 1);
        *(void**)((char*)this + 0xbc) = 0;
    }
    ((ThisCall*)((char*)this + 0x160))->FUN_00b95070();
    ((ThisCall*)((char*)this + 0x12c))->FUN_00b95070();
    ((ThisCall*)((char*)this + 0x118))->FUN_00ac9d90();
    int* p104 = *(int**)((char*)this + 0x104);
    int d = *(int*)((char*)this + 0x10c) - (int)p104;
    if ((int)(d & 0xfffffffe) > 2 && p104) operator delete[](p104);
    {
        int* h = (int*)((char*)this + 0xe0);
        ((ThisCall*)h)->FUN_00693230((void*)h[1], (uint32)h[2]);
        h[3] = 0;
        if ((uint32)h[2] > 1) operator delete[]((void*)h[1]);
    }
    {
        int* h = (int*)((char*)this + 0xc0);
        ((ThisCall*)h)->FUN_00accd70((int*)h[1], (int*)h[2]);
        h[3] = 0;
        if ((uint32)h[2] > 1) operator delete[]((void*)h[1]);
    }
    ((ThisCall*)((char*)this + 0xa8))->FUN_00aca820((int*)*(int*)((char*)this + 0xa8), (int*)*(int*)((char*)this + 0xac));
    { void* v = *(void**)((char*)this + 0xa8); if (v && *(int*)((char*)v - 4)) operator delete[](v); }
    ((ThisCall*)((char*)this + 0x88))->FUN_00aca7b0((int*)*(int*)((char*)this + 0x88), (int*)*(int*)((char*)this + 0x8c));
    if (*(void**)((char*)this + 0x88)) operator delete[](*(void**)((char*)this + 0x88));
    void* e = *(void**)((char*)this + 0x20);
    if (e && *(int*)((char*)e - 4)) operator delete[](e);
    *(void**)((char*)this + 0x1c) = (void*)g_13eb394;
    ((cGonzagoSubsystem*)this)->~cGonzagoSubsystem();
}

struct il2c_vc0_s00ace4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_s00ace4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2_s00ace4e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual int s30();
};
extern "C" unsigned char g_0168d248[];
extern "C" unsigned char g_018c43e8[];
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x00ace4e0
void cCastingManager::FUN_00ace4e0(void* param_2)
{
    int v_l28;
    int v_l12[3];
    int v_l24[3];
    int t1020 = ((int)((il2c_vc1_s00ace4e0*)((int)((il2c_vc0_s00ace4e0*)((int)SP::App()))->s20()))->s7());
    ((SP::cViewer*)t1020)->GetWorldRayFromCursor((cSPVector3 *)((int)&v_l24), (cSPVector3 *)((int)&v_l12));
    int t1027 = (int)SP::NounManager();
    int t1028 = (int)((int (__thiscall*)(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))&FUN_00b21340)((void*)t1027, (unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00acdff0, (unsigned int)&FUN_00b1e500, (unsigned int)g_018c43e8);
    *(unsigned char*)&(v_l28) = 0;
    int t1034 = (int)((int(__cdecl*)(...))&FUN_00ac9310)((unsigned int)((int)(t1028 + 4)), (unsigned int)((int)((int)&v_l24)), v_l28);
    int t1037 = *(int*)((char*)this + 164);
    if (t1034 != *(int*)((char*)t1037 + 2800)) {
        ((CityVis*)t1037)->FUN_00d60f00((void*)t1034);
    }
    ((Viz*)*(int*)((char*)this + 164))->Update((unsigned int)param_2);
    int t1047 = *(int*)((char*)*(int*)((char*)this + 164) + 2800);
    if (t1047 != 0) {
        if ((int)(*(int*)g_0168d248) != 0) {
            ((il2c_vc2_s00ace4e0*)t1047)->s30();
        }
    }
}

// @ 0x00ace5a0
void NounVisibility::Update(int unused, uint32_t dt)
{
    if (dt > 0) {
        gTimer += (float)dt * 0.001f;
        if (gTimer < gThreshold)
            return;
        gTimer = 0.0f;
    }
    NounManager* pMgr = GetNounManager();
    gStat2 = 0;
    gStat1 = 0;
    gStat0 = 0;
    bool bModeA = SP::GetCurrentGameMode() == SP::kCreatureMode;
    bool bModeB = SP::GetCurrentGameMode() == SP::kCreatureMode;
    int playerID;
    if (((Tribe*)((SP::cGameNounManager*)pMgr)->GetPlayerTribe()))
        playerID = ((Tribe*)((SP::cGameNounManager*)pMgr)->GetPlayerTribe())->GetID();
    else
        playerID = -1;

    // pass 1
    {
        VecOut<NounObj1>* pVec = (VecOut<NounObj1>*)pMgr->GetGameDataVector((void (*)())CreateGameDataVector, (void (*)())Fn_00d3d420, FUN_00ace070, FUN_00b1e500, 0x36be27e);
        const PtrVec_s00ac_e5a0<NounObj1>& vec = pVec->mVec;
        NounObj1** it = vec.begin();
        NounObj1** itEnd = vec.end();
        for (; it != itEnd; ++it) {
            NounObj1* p = *it;
            if (p->IsRemoved() || p->mTypeID == 0 || p->mField110 == 0 || p->mbDone != 0)
                continue;
            Ref** ppNoun = &p->mpNoun;
            if (*ppNoun && (*ppNoun)->IsDead()) {
                p->mbDone = 1;
                ReleaseNoun(*ppNoun);
                continue;
            }
            if (p->mTypeID == 0x1be418e) {
                if (*ppNoun == 0)
                    ActivateObj(p, -1, -1);
                continue;
            }
            if (p->mFlags & 0x100)
                continue;
            if (p->mbSpawned != 0) {
                Placement* pPlace = FindPlacement(ppNoun);
                const Vector3* pPos;
                if (pPlace)
                    pPos = pPlace->GetPosition();
                else
                    pPos = &p->mPos;
                if (((cCastingManager*)this)->FUN_00ac8d80((float*)pPos)) {
                    if (*ppNoun) {
                        if (pPlace) {
                            const Vector3* v = pPlace->GetPosition();
                            p->mPos = *v;
                            const Quaternion* q = pPlace->GetRotation();
                            p->mRot = *q;
                        }
                        pMgr->RemoveNoun(*ppNoun);
                        ReleaseNoun(*ppNoun);
                    }
                    p->mbSpawned = 0;
                } else if (*ppNoun == 0) {
                    if (Func_ac8df0(&p->mPos))
                        ActivateObj(p, -1, -1);
                }
            } else {
                if (Func_ac8df0(&p->mPos)) {
                    p->mbSpawned = 1;
                    if (*ppNoun == 0)
                        ActivateObj(p, -1, -1);
                }
            }
        }
    }

    // pass 2
    ModeInfo* pMode = GetModeInfo();
    int mode = pMode->mMode;
    if (mode != 1 && mode != 2) {
        VecOut<NounObj2>* pVec = (VecOut<NounObj2>*)pMgr->GetGameDataVector((void (*)())CreateGameDataVector, (void (*)())Fn_00d3d420, (void (*)())FUN_00ace0f0, FUN_00b1e500, 0x18eb45e);
        const PtrVec_s00ac_e5a0<NounObj2>& vec = pVec->mVec;
        NounObj2** it = vec.begin();
        NounObj2** itEnd = vec.end();
        for (; it != itEnd; ++it) {
            NounObj2* p = *it;
            if (p->IsRemoved() || p->mbFlag135 == 0 || p->mbFlagB67 == 0)
                continue;
            if (!(bModeB == 1 || !p->Func_c0c0e0()))
                continue;
            HTable& tbl = mTable;
            uint32_t key = p->mKey;
            void* pEnd = tbl.End();
            if (tbl.find(key).mpNode != pEnd)
                continue;
            if (p->mSub.IsLocked())
                continue;
            int id = p->GetOwnerID();
            if (id != -1 && id == playerID)
                continue;
            if (((cCastingManager*)this)->FUN_00ac8d80((float*)(p->mSub.GetPosition())))
                p->Activate(true);
        }
    }

    // pass 3
    {
        int nCount = 0;
        VecOut<NounObj3>* pVec = (VecOut<NounObj3>*)pMgr->GetGameDataVector((void (*)())CreateGameDataVector, (void (*)())Fn_00d3d420, (void (*)())FUN_00accc30, FUN_00b1e500, 0x1be418e);
        const PtrVec_s00ac_e5a0<NounObj3>& vec = pVec->mVec;
        NounObj3** it = vec.begin();
        NounObj3** itEnd = vec.end();
        for (; it != itEnd; ++it) {
            NounObj3* p = *it;
            if (p->IsRemoved())
                continue;
            if (p->mbFlag84 == 0 && bModeA && g_169e370 >= 0 && (g_169e370 < p->mRangeMin || g_169e370 > p->mRangeMax)) {
                p->Func_c6ace0(false);
                if (p->mpHelper)
                    p->mpHelper->mbFlag = 1;
                continue;
            }
            bool bActivate = false;
            if (p->Func_c6a020()) {
                bool bInside = false;
                if (p->mbFlag84 == 0) {
                    const Vector3* pPos = p->Func_c6acc0();
                    for (Sphere* s = mpSpheresBegin; s != mpSpheresEnd; ++s) {
                        float dx = pPos->x - s->x, dy = pPos->y - s->y, dz = pPos->z - s->z;
                        if (s->r2b > dz * dz + dy * dy + dx * dx) { bInside = true; break; }
                    }
                } else {
                    bInside = true;
                }
                if (!bInside) {
                    p->Func_c6ace0(false);
                } else {
                    const Vector3* pPos = p->Func_c6acc0();
                    float dx = pPos->x - gPlanetFocusX.x, dy = pPos->y - gPlanetFocusX.y, dz = pPos->z - gPlanetFocusX.z;
                    bool bNear = 400.0f > dz * dz + dy * dy + dx * dx;
                    if (p->mpHelper)
                        bNear = p->mpHelper->mSub.IsHidden();
                    p->mbNear = !bNear;
                }
            } else {
                if (p->mbFlag84 != 0) {
                    bActivate = true;
                } else if (nCount < gMaxPerTick) {
                    const Vector3* pPos = p->Func_c6acc0();
                    for (Sphere* s = mpSpheresBegin; s != mpSpheresEnd; ++s) {
                        float dx = pPos->x - s->x, dy = pPos->y - s->y, dz = pPos->z - s->z;
                        if (s->r2a >= dz * dz + dy * dy + dx * dx) {
                            if (p->Func_c6a030())
                                bActivate = true;
                            break;
                        }
                    }
                }
                if (bActivate) {
                    p->Func_c6ace0(true);
                    if (p->mpHelper)
                        p->mpHelper->mbFlag = 1;
                    p->Func_c6b540();
                    ++nCount;
                }
            }
        }
    }
}

// @ 0x00acebd0
void cCastingManager::CastNoun(NounObj3* pNoun, char bFlag)
{
    PlanetModel* pModel = SP_PlanetModel_s00ac_e5a0();
    if (pModel == 0)
        return;

    const Vector3* p = pNoun->Func_c6acc0();
    float nx = p->x;
    float ny = p->y;
    float nz = p->z;
    float ax = fabsf(nx);
    float ay = fabsf(ny);
    float az = fabsf(nz);

    int idxU;
    int idxV;
    unsigned face;
    if (az < ax || az < ay) {
        if (ay < ax) {
            idxU = (int)((ny / nx + kOne) * kTwo);
            idxV = (int)((nz / ax + kOne) * kTwo);
            face = (nx < kZero) ? 3 : 2;
        } else {
            idxU = (int)((nz / ny + kOne) * kTwo);
            idxV = (int)((nx / ay + kOne) * kTwo);
            face = (ny < kZero) ? 5 : 4;
        }
    } else {
        idxU = (int)((nx / nz + kOne) * kTwo);
        idxV = (int)((ny / az + kOne) * kTwo);
        face = (nz < kZero) ? 1 : 0;
    }
    if (idxU == 4)
        idxU = 3;
    if (idxV == 4)
        idxV = 3;

    uint32_t key = (uint32_t)(idxU + (idxV + (int)face * 4) * 4);

    HFind found;
    CellMap* pCells = &mCells;
    pCells->Find(&found, &key);

    if (found.mpNode == pCells->mpBucketArray[pCells->mnBucketCount]) {
        PlanetModel* pModel2 = SP_PlanetModel_s00ac_e5a0();
        float water = ((SP::cPlanetModel*)pModel2)->GetWaterHeight();
        float fcU = (float)idxU;
        float fcV = (float)idxV;
        uint32_t cellKey = (uint32_t)idxU + ((uint32_t)idxV + face * 4) * 4;

        TileNode_s00ac_e5a0* pNode = pCells->TileAt(&cellKey);

        float u = (fcU + DAT_01471064) * DAT_01471064 - kOne;
        float v = (fcV + DAT_01471064) * DAT_01471064 - kOne;
        float len = kOne / sqrtf(v * v + u * u + kOne);
        float sl = len;
        if (face & 1)
            sl = -len;
        const uint8_t* ax3 = &g_FaceAxes[(face >> 1) * 4];
        float dir[3];
        dir[ax3[0]] = sl * u;
        dir[ax3[1]] = len * v;
        dir[ax3[2]] = sl;

        float rad = pModel2->GetRadiusAt((Vector3*)dir);
        float r = rad > water ? rad : water;

        float u2 = (fcU * kQuarter) * kTwo - kOne;
        float v2 = (fcV * kQuarter) * kTwo - kOne;
        float len2 = kOne / sqrtf(v2 * v2 + u2 * u2 + kOne);
        float sl2 = len2;
        if (face & 1)
            sl2 = -len2;
        float dir2[3];
        dir2[ax3[0]] = sl2 * u2;
        dir2[ax3[1]] = len2 * v2;
        dir2[ax3[2]] = sl2;

        float other[3];
        pModel2->SnapToSurface((Vector3*)other, (Vector3*)dir2);

        pNode->mPos.x = dir[0] * r;
        pNode->mPos.y = dir[1] * r;
        pNode->mPos.z = dir[2] * r;
        float dx = pNode->mPos.x - other[0];
        float dy = pNode->mPos.y - other[1];
        float dz = pNode->mPos.z - other[2];
        pNode->mDist = sqrtf(dy * dy + (dz * dz + dx * dx));

        pCells->Find(&found, &key);
    }

    if (found.mpNode != pCells->mpBucketArray[pCells->mnBucketCount]) {
        Publication pub;
        pub.mpObj = (StimulusTarget*)(void*)pNoun;
        if (bFlag == 0) {
            if (pub.mpObj)
                pub.mpObj->AddRef();
            ((W00e1c7f0*)((char*)found.mpNode + 0x40))->FUN_00e1c7f0((const P&)pub.mpObj);
        } else {
            if (pub.mpObj)
                pub.mpObj->AddRef();
            ((W00e1c7f0*)((char*)found.mpNode + 0x54))->FUN_00e1c7f0((const P&)pub.mpObj);
        }
        if (pub.mpObj)
            pub.mpObj->Release();
    }
}

struct il2c_vc0_s00acf0b0 {
    virtual void s0();
};
struct il2c_vc1_s00acf0b0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00aca970_s00acf0b0 { void FUN_00aca970(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_01011cc0_s00acf0b0 { void FUN_01011cc0(unsigned int); };
struct il2c_m1_00acf0b0 {
    __forceinline void f_s00acf0b0() {
        int t1084;
        t1084 = (int)(*(int*)((char*)this));
        if (t1084 != (int)0) {
            if ((int)*(int*)((char*)(t1084) - 4) != (int)0) {
                operator delete[]((void *)t1084);
            }
        }
    }
};
// @ 0x00acf0b0
template <> void SpVector<cTribeEntry>::DoInsertValue(cTribeEntry* pos, const cTribeEntry& value)
{
    int t1090, t1089, t1088;
    int t1004 = (int)this;
    int t1005 = *(int*)((char*)t1004 + 4);
    if (t1005 != *(int*)((char*)t1004 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1005) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1005 != 0) {
            ((C_00aca970_s00acf0b0*)t1005)->FUN_00aca970((unsigned int)(((int)(t1005 + (-24)))));
        }
        int t1014 = *(int*)((char*)t1004 + 4);
        ((void(__cdecl*)(...))&FUN_00acc330)(pos, (unsigned int)(t1014 + (-24)), t1014);
        int t1020 = *(int*)pa8;
        int t1021 = *(int*)(char*)pos;
        if (t1020 != t1021) {
            if (t1020 != 0) {
                ((il2c_vc0_s00acf0b0*)t1020)->s0();
            }
            *(int*)(char*)pos = t1020;
            if (t1021 != 0) {
                ((il2c_vc1_s00acf0b0*)t1021)->s1();
            }
        }
        ((C_01011cc0_s00acf0b0*)((int)pos + 4))->FUN_01011cc0((unsigned int)(pa8 + 4));
        *(int*)((char*)t1004 + 4) += 24;
        return;
    }
    int t1051 = (t1005 - *(int*)t1004) / 24;
    if (t1051 != 0) {
        t1090 = t1051 + t1051;
    } else {
        t1090 = 1;
    }
    if (t1090 != 0) {
        int t1053 = t1090 + (t1090 * 2);
        int t1054 = t1053 + t1053;
        int t1055 = t1054 + t1054;
        int t1056 = t1055 + t1055;
        t1089 = (int)((int(__cdecl*)(...))&FUN_00f473a0)(t1056, g_013f09b4, 0, 0, g_013ebb38, 209);
    } else {
        t1089 = 0;
    }
    int t1062 = *(int*)t1004;
    int t1063 = (int)((int(__cdecl*)(...))&FUN_00acaab0)(t1062, pos, t1089);
    ((void(__cdecl*)(...))&FUN_00acab70)(t1062, pos, t1089);
    if (t1063 != 0) {
        ((C_00aca970_s00acf0b0*)t1063)->FUN_00aca970((unsigned int)&value);
    }
    int t1077 = t1063 + 24;
    int t1076 = *(int*)((char*)t1004 + 4);
    t1088 = (int)((int(__cdecl*)(...))&FUN_00acaab0)(pos, t1076, t1077);
    ((void(__cdecl*)(...))&FUN_00acab70)(pos, t1076, t1077);
    ((il2c_m1_00acf0b0*)t1004)->f_s00acf0b0();
    *(int*)t1004 = t1089;
    *(int*)((char*)t1004 + 4) = t1088;
    *(int*)((char*)t1004 + 8) = (int)(((int)(t1089 + (((int)(t1090 + (t1090 * 2))) * 8))));
}

extern "C" char g_13eb394[];    // 0x013eb394 IHandler vtable
extern "C" char g_145a1c8[];    // 0x0145a1c8
extern "C" char g_145a1c4[];    // 0x0145a1c4
extern "C" char g_145a1bc[];    // 0x0145a1bc

// The casting manager as a real class: the subsystem base (constructor 0x00b5b960), the handler interface at +0x1c, and
// members that construct themselves.
struct SubsystemA_00acf230 { virtual void a0(); };
struct SubsystemB_00acf230 { virtual void b0(); };
struct Subsystem_00acf230 : SubsystemA_00acf230, SubsystemB_00acf230 {   // cGonzagoSubsystem, 0x1c bytes
    int mData[5];
    Subsystem_00acf230();   // 0x00b5b960
};
struct Handler_00acf230 { virtual void h0(); };   // vtable 0x013eb394
struct InlineVec_00acf230 {                       // +0x20: a vector with room for four elements inside the object
    Element14* mpBegin;
    Element14* mpEnd;
    Element14* mpCapacity;
    int        mPad[2];
    int        mOverflow;                   // +0x34
    Element14  mBuffer[4];                  // +0x38
    InlineVec_00acf230() : mOverflow(0) { mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mpBegin + 4; }
};
struct Registry_00acf230 {                        // +0x88, 0x18 bytes
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int   mPad[3];
    Registry_00acf230() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Tribes_00acf230 {                          // +0xa8
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int   mPad[2];
    Tribes_00acf230() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Policy_00acf230 {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    Policy_00acf230() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct Cells_00acf230 {                           // +0xc0 and +0xe0: hash map, 0x20 bytes
    void*      mpUnused;
    void**     mpBucketArray;
    uint32_t   mnBucketCount;
    uint32_t   mnElementCount;
    Policy_00acf230 mPolicy;
    uint32_t   mUnused1c;
    Cells_00acf230() { mnElementCount = 0; mPolicy.mnNextResize = 0; mnBucketCount = 1; mpBucketArray = (void**)&g_154df28; }
};
struct Text_00acf230 {                            // +0x104: 16-bit string
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    const wchar_t* mpCapacity;
    int            mAllocator;
    Text_00acf230() : mpBegin(kEmptyString16), mpEnd(kEmptyString16), mpCapacity(kEmptyString16 + 1) {}
};
struct Pointers_00acf230 {                        // +0x118
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int   mPad[2];
    Pointers_00acf230() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Sub_00acf230 {
    int mData[0xd];
    Sub_00acf230();   // 0x00b95050
};
struct CastingManager_00acf230 : Subsystem_00acf230, Handler_00acf230 {
    InlineVec_00acf230 mInline;               // +0x020
    Registry_00acf230  mRegistry;             // +0x088
    int          mFieldA0;              // +0x0a0
    CityVis*     mpCityVisualizer;      // +0x0a4
    Tribes_00acf230    mTribes;               // +0x0a8
    AbandonedVisualizer* mpAbandonedVisualizer;   // +0x0bc
    Cells_00acf230     mCells;                // +0x0c0
    Cells_00acf230     mCells2;               // +0x0e0
    uint8_t      mField100;             // +0x100
    uint8_t      mField101;             // +0x101
    Text_00acf230      mText;                 // +0x104
    uint8_t      mField114;             // +0x114
    Pointers_00acf230  mPointers;             // +0x118
    Sub_00acf230       mSub12c;               // +0x12c
    Sub_00acf230       mSub160;               // +0x160
    CastingManager_00acf230();
    virtual void a0();
    virtual void b0();
    virtual void h0();
};

// @ 0x00acf230
CastingManager_00acf230::CastingManager_00acf230()
    : mFieldA0(-1),
      mpCityVisualizer(0),
      mpAbandonedVisualizer(0),
      mField100(0),
      mField101(0),
      mField114(0)
{
    void* pVis = operator new[](0xc88, kCityVisualizerName, 0, 0, 0, 0);
    mpCityVisualizer = pVis ? ((VisCtor*)pVis)->FUN_00d5e730() : 0;

    void* pAband = operator new[](0x18, kAbandonedName, 0, 0, 0, 0);
    if (pAband)
        mpAbandonedVisualizer = ((AbandonedVisualizer*)pAband)->FUN_00d59580();
    else
        mpAbandonedVisualizer = 0;
}

struct R_s00acf3e0 {
    static int __cdecl FUN_00b3d300(...);
    static void __cdecl FUN_01021260(...);
};
extern "C" unsigned char g_01565cec[];
extern "C" unsigned char g_0167a39c[];
extern "C" unsigned char g_0167a3a0[];
extern "C" unsigned char g_0167a3a4[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550_s00acf3e0 { int FUN_004df550(unsigned int); };
struct C_004e0050_s00acf3e0 { int FUN_004e0050(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
struct C_00b23940_s00acf3e0 { int FUN_00b23940(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c6ace0_s00acf3e0 { void FUN_00c6ace0(unsigned int); };
struct C_00c6b540_s00acf3e0 { void FUN_00c6b540(); };
struct C_00c6e200_s00acf3e0 { void FUN_00c6e200(unsigned int, unsigned int); };
// @ 0x00acf3e0
void cCastingManager::SpawnHerdFromProfile(Vector3* pPos, void* pMgr)
{
    int t1011, t1024, t1032;
    int t1058;
    SP::GetActivePlanet();
    int t1012 = (int)((C_004e0050_s00acf3e0*)(((int)SP::GetSpeciesManagerInstance())))->FUN_004e0050(638915405, 0);
    if (*(int*)(char*)pPos == (int)(*(int*)g_0167a39c)) {
        if (*(int*)((char*)pPos + 4) == (int)(*(int*)g_0167a3a0)) {
            if (*(int*)((char*)pPos + 8) == (int)(*(int*)g_0167a3a4)) {
                return;
            }
        }
    }
    int t1025 = (int)((C_004df550_s00acf3e0*)(((int)SP::GetSpeciesManagerInstance())))->FUN_004df550((unsigned int)pPos);
    int t1033 = (int)((C_00b23940_s00acf3e0*)(((int)SP::NounManager())))->FUN_00b23940((unsigned int)pMgr, (unsigned int)t1025, 1, 0, 0, 0);
    if (t1033 != 0) {
        ((C_00c6ace0_s00acf3e0*)t1033)->FUN_00c6ace0(1);
        *(int*)((char*)t1033 + 136) = *(int*)((char*)t1012 + 16);
        *(int*)((char*)t1033 + 240) = 0;
        ((C_00c6e200_s00acf3e0*)t1033)->FUN_00c6e200(t1012, 1);
        *(float*)((char*)t1033 + 264) = (float)(float)(*(float*)g_01565cec);
        ((C_00c6b540_s00acf3e0*)t1033)->FUN_00c6b540();
        ((cCastingManager*)this)->CastNoun((NounObj3 *)t1033, (char)1);
        ((SP::cPollinator*)(((int)FUN_0067cb30())))->UpdateProperty((unsigned int)(-277781589), *(EA::ResourceMan::Key const*)pPos);
    }
}

// ---- the plant spawner (0x00acf4c0): the inlined containers, vector maths and tile helpers of its Update
struct FloatVector {
    float* begin; float* end; float* cap;
    void DoInsertValues(float* where, uint32_t n, const float* val);   // 0x4b0a10
};

namespace PlantSpawning {
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
typedef EA::ResourceMan::Key Key;

struct RefObj {
    virtual void AddRef();
    virtual void Release();
};
struct PosHolder {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual const RwVector3& GetPosition();
};
struct PlantDefinition { char pad[0x504]; Key profile; };   // +0x504
struct PlantModel {
    char pad0[0x34];
    PosHolder holder;                   // +0x34
    char pad38[0x25c - 0x38];
    float radius;                       // +0x25c
};
struct Plant : RefObj {
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14)
    VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26)
    virtual PlantModel* GetModel();     // slot 27 (+0x6c)
    char pad04[0x40 - 4];
    void** childBegin;                  // +0x40
    void** childEnd;                    // +0x44
    char pad48[0xa4 - 0x48];
    PlantDefinition* definition;        // +0xa4
    char pada8[0xf4 - 0xa8];
    uint32_t scale;                     // +0xf4
    char padf8[0x108 - 0xf8];
    float spawnTime;                    // +0x108
    char pad10c[0x192 - 0x10c];
    bool isFinished;                    // +0x192
    const cSPVector3& GetPlantPosition();       // 0xc6acc0
    __forceinline bool PlantIsBusy() { return ((NounObj3_s00c6_a020*)this)->Func_c6a020(); }   // 0xc6a020
    void SetPlantFlag(bool b);                  // 0xc6ace0
};
typedef EA::AutoRefCount<Plant> PlantRef;
struct CullRegion {                     // 0x14 bytes
    cSPVector3 pos;
    float rx2, rz2;
    CullRegion() {}
};

static __forceinline PlantRef* CopyRange(PlantRef* first, PlantRef* last, PlantRef* dest) { return CopyRefRange(first, last, dest); }   // 0x006782c0
static __forceinline CullRegion* CopyRange(CullRegion* first, CullRegion* last, CullRegion* dest) { return (CullRegion*)copy_Rec20(first, last, dest); }
static __forceinline float* CopyRange(float* first, float* last, float* dest)
{
    memcpy(dest, first, (size_t)((uintptr_t)last - (uintptr_t)first));
    return dest + (last - first);
}

template <class T> static __forceinline void DestroyElement(T* element) { element->~T(); }
template <class T> static __forceinline void DestroyRange(T* first, T* last) { for (; first < last; ++first) DestroyElement(first); }

template <class T> struct ElementTag {};
struct RandomAccess {};
template <class T> static __forceinline T* CopyElementsOf(T* first, T* last, T* dest, RandomAccess, ElementTag<T>) { return CopyRange(first, last, dest); }
template <class T> static __forceinline T* CopyElements(T* first, T* last, T* dest, ElementTag<T> tag) { return CopyElementsOf(first, last, dest, RandomAccess(), tag); }
struct NonTrivial {};
template <class T> static __forceinline void DestroyElementsOf(T* first, T* last, NonTrivial, ElementTag<T>) { DestroyRange(first, last); }
template <class T> static __forceinline void DestroyElements(T* first, T* last, ElementTag<T> tag) { DestroyElementsOf(first, last, NonTrivial(), tag); }

// eastl::vector as this function inlines it
template <class T> struct VectorBase {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
};
template <class T> struct Vector : VectorBase<T> {
    __forceinline T* begin() { return mpBegin; }
    __forceinline T* end() { return mpEnd; }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline T& operator[](uint32_t i) { return *(begin() + i); }
    __forceinline T& back() { return *(end() - 1); }
    __forceinline T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, end(), first, ElementTag<T>());
        DestroyElements(position, end(), ElementTag<T>());
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(begin(), end()); }
    __forceinline void pop_back() { --mpEnd; mpEnd->~T(); }
};

struct CullVector : Vector<CullRegion> {
    __forceinline void DoInsertValue(CullRegion* position, const CullRegion& value) { ((VO*)this)->FUN_00acb680((uchar*)position, (uchar*)&value); }   // 0xacb680
    __forceinline void push_back() { if (mpEnd < mpCapacity) ::new(mpEnd++) CullRegion; else DoInsertValue(mpEnd, CullRegion()); }
};
struct PlantVector : Vector<PlantRef> {
    void Append(PlantRef* position, uint32_t n, Plant* const& value);   // 0xbabb70
    __forceinline void insert(PlantRef* position, uint32_t n, Plant* value) { Append(position, n, value); }
    __forceinline void resize(uint32_t n)
    {
        if (n > size()) insert(end(), n - size(), 0); else erase(begin() + n, end());
    }
};
// eastl::fixed_vector<float, N>: a header word and N elements in place
template <int N> struct FixedFloatVector : Vector<float> {
    int mHeader; float mBuffer[N];

    __forceinline void DoInit(float* buffer, uint32_t n) { mpEnd = mpBegin = buffer; mpCapacity = buffer + n; }
    __forceinline FixedFloatVector() { mHeader = 0; DoInit(mBuffer, N); }

    __forceinline ~FixedFloatVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) EASTL_allocator_deallocate(mpBegin); }
    __forceinline void DoInsertValues(float* position, uint32_t n, const float& value) { ((FloatVector*)this)->DoInsertValues(position, n, &value); }   // 0x4b0a10
    __forceinline void insert(float* position, uint32_t n, const float& value) { DoInsertValues(position, n, value); }
    __forceinline void resize(uint32_t n, const float& value)
    {
        if (n > size()) insert(end(), n - size(), value); else erase(begin() + n, end());
    }
};
struct Tile {
    virtual ~Tile();
    cSPVector3 pos;                     // +0x04
    float dist;                         // +0x10
    char pad14[0x28 - 0x14];
    PlantVector plants;                 // +0x28
    PlantVector extras;                 // +0x3c
};
struct TileNode {
    uint32_t key;                       // +0x00
    Tile tile;                          // +0x04
    char pad[0x68 - 4 - sizeof(Tile)];
    TileNode* next;                     // +0x68
};

struct TileIteratorBase {
    TileNode* mpNode; TileNode** mpBucket;
    TileIteratorBase(TileNode* node, TileNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
static __forceinline bool operator==(const TileIteratorBase& a, const TileIteratorBase& b) { return a.mpNode == b.mpNode; }
struct TileIterator : TileIteratorBase {
    TileIterator(TileNode* node, TileNode** bucket) : TileIteratorBase(node, bucket) {}
    TileIterator(TileNode** bucket) : TileIteratorBase(*bucket, bucket) {}
    TileIterator(const TileIterator& o) : TileIteratorBase(o.mpNode, o.mpBucket) {}
};
// eastl::hash_map<uint32_t, Tile>
struct TileMap {
    char pad[4];
    TileNode** mpBucketArray;           // +4
    uint32_t mnBucketCount;             // +8
    char padc[0x20 - 0xc];
    __forceinline Tile& operator[](const uint32_t& key) { return *(Tile*)((CSet*)this)->TileAt((int*)&key); }   // 0xace170
    __forceinline TileIterator end() { return TileIterator(mpBucketArray + mnBucketCount); }
    __forceinline uint32_t GetHashCode(const uint32_t& key) const { return key; }
    __forceinline uint32_t BucketIndex(uint32_t hash, uint32_t bucketCount) const { return hash % bucketCount; }
    struct EqualKeys { __forceinline bool operator()(const uint32_t& a, const uint32_t& b) const { return a == b; } };
    struct KeyOfNode { __forceinline const uint32_t& operator()(const TileNode* node) const { return node->key; } };
    __forceinline bool Matches(const uint32_t& key, uint32_t, TileNode* node) const { return EqualKeys()(key, KeyOfNode()(node)); }
    __forceinline TileNode* DoFindNode(TileNode* node, const uint32_t& key, uint32_t hash) const
    {
        for (; node; node = node->next)
            if (Matches(key, hash, node))
            return node;
        return 0;
    }
    __forceinline TileIterator find(const uint32_t& key)
    {
        const uint32_t hash = GetHashCode(key);
        const uint32_t n = BucketIndex(hash, mnBucketCount);
        TileNode* const node = DoFindNode(mpBucketArray[n], key, hash);
        return node ? TileIterator(node, mpBucketArray + n) : TileIterator(mpBucketArray + mnBucketCount);
    }
};

struct IViewerSource {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6)
    virtual SP::cViewer* GetViewer();       // +0x1c
};
struct IApp {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12)
    VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19)
    virtual IViewerSource* GetViewerSource();   // +0x50
};
struct DensityMap { char pad[8]; int dim; char pad2[4]; uint8_t* data; };   // +8 dim, +0x10 RGBA texels
struct SphereMaps { char pad[0xc]; DensityMap* density; };
struct ITerrainSphere {
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual SphereMaps* GetMaps();      // +0xc
};
// SP::cPlanetModel with the callees src/game defines under other names
struct cPlanetModel : SP::cPlanetModel {
    cSPVector3 FUN_00b82060(const cSPVector3& position, const cSPVector3& direction);   // 0xb82060
    Plant* FindPlantNear(const cSPVector3& position);                              // 0xb894a0
    __forceinline float GetRadiusAt(const cSPVector3& direction) { return ((cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)&direction); }   // 0xb7ef70
    __forceinline uint32_t GetTerrainFlags(const cSPVector3& position) { return ((cPlanetModel_s00b7e840*)this)->GetAverageRadius((float*)&position); }   // 0xb7e840
};
struct cTerrainCameraController { const RwVector3& GetAnchorDirection0(); };       // 0xb10200
struct SpeciesCount { Key species; int count; };
struct TileData { char pad[0x34]; SpeciesCount species[2]; };                      // stride 0x54, from +0x50
struct cPlanet {
    char pad[0x13c];
    SP::cPlanetRecord* record;                                                     // +0x13c
    __forceinline int PlantSpeciesToTypeIndex(const Key& species) { return ((VPlanet*)this)->FUN_00c70d70((uint32_t*)&species); }   // 0xc70d70
    char* GetTileBase();                                                           // 0x8414c0
};
struct cGameNounManager {
    __forceinline void RemoveNoun(Plant* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); }   // 0xb225d0
    Plant* CreateNoun(const cSPVector3& position, void* profile, uint32_t scale, int a, int b, int c);   // 0xb23940
};

static __forceinline void SetVector(RwVector3& r, float x, float y, float z) { r.x = x; r.y = y; r.z = z; }
static __forceinline float Square(float x) { return x * x; }
static __forceinline RwVector3 MakeVector(float x, float y, float z) { RwVector3 r; SetVector(r, x, y, z); return r; }

static __forceinline bool IsEqual(const RwVector3& a, const RwVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline bool operator==(const RwVector3& a, const RwVector3& b) { return IsEqual(a, b); }

static __forceinline bool operator!=(const RwVector3& a, const RwVector3& b) { return !(a == b); }

static __forceinline bool KeyDiffers(uint32_t a, uint32_t b) { return a != b; }
static __forceinline bool operator!=(const Key& a, const Key& b) { return KeyDiffers(a.mInstance, b.mInstance) || KeyDiffers(a.mType, b.mType) || KeyDiffers(a.mGroup, b.mGroup); }

static __forceinline RwVector3 operator-(const RwVector3& a, const RwVector3& b) { return MakeVector(a[0] - b[0], a[1] - b[1], a[2] - b[2]); }

static __forceinline RwVector3 operator*(const RwVector3& a, const float& s) { return MakeVector(a.x * s, a.y * s, a.z * s); }

static __forceinline void Assign(cSPVector3& dest, const RwVector3& v) { dest.x = v.x; dest.y = v.y; dest.z = v.z; }

static __forceinline float Dot(RwVector3 a, RwVector3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float LengthSquared(RwVector3 v) { return Dot(v, v); }

static __forceinline float Length(const RwVector3& v) { return (float)sqrt(LengthSquared(v)); }

template <class T> static __forceinline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> static __forceinline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

static __forceinline void SetComponent(RwVector3& v, int axis, float value) { v[axis] = value; }

// the direction of (u, v), both -1..1, on a face of the cube map
static __forceinline cSPVector3 CubeDirection(int face, float u, float v)
{
    const uint8_t* const axes = &g_FaceAxes[(face >> 1) * 4];
    const float length = 1.0f / sqrtf(u * u + v * v + 1.0f);
    const float major = (face & 1) ? -length : length;
    cSPVector3 dir;
    SetComponent(dir, axes[0], major * v);
    SetComponent(dir, axes[1], length * u);
    SetComponent(dir, axes[2], major);
    return dir;
}

static __forceinline const cSPVector3& InvalidPos() { return (const cSPVector3&)g_InvalidPos; }

static __forceinline float DistanceSquared(const RwVector3& a, const RwVector3& b) { const RwVector3 delta = a - b; return LengthSquared(delta); }

static __forceinline int FaceOf(float major, int positive, int negative) { return major >= 0.0f ? positive : negative; }
static __forceinline void ClampTexel(int& texel, int size) { if (texel == size) --texel; }
struct CubeTexel { int x, y, face; };
static __forceinline int ToTexel(float ratio, float half) { return SseTruncToInt((ratio + 1.0f) * half); }

static __forceinline CubeTexel DirectionToCubeTexel(const RwVector3& dir, int size, float half)
{
    const float ax = fabsf(dir[0]);
    const float ay = fabsf(dir[1]);
    const float az = fabsf(dir[2]);
    CubeTexel texel;
    if (az >= ax && az >= ay) {
        texel.x = ToTexel(dir[0] / dir[2], half);
        texel.y = ToTexel(dir[1] / az, half);
        texel.face = FaceOf(dir[2], 0, 1);
    } else if (ay >= ax) {
        texel.x = ToTexel(dir[2] / dir[1], half);
        texel.y = ToTexel(dir[0] / ay, half);
        texel.face = FaceOf(dir[1], 4, 5);
    } else {
        texel.x = ToTexel(dir[1] / dir[0], half);
        texel.y = ToTexel(dir[2] / ax, half);
        texel.face = FaceOf(dir[0], 2, 3);
    }
    ClampTexel(texel.x, size);
    ClampTexel(texel.y, size);
    return texel;
}

// pos is inside the radius of another plant
static __forceinline bool IsTooClose(const cSPVector3& pos, Plant* other)
{
    const float radius = other->GetModel()->radius + g_PlantRadiusBias;
    return DistanceSquared(pos, other->GetModel()->holder.GetPosition()) < radius * radius;
}

// a plant may grow at pos: dry, walkable ground, not too dense, and clear of the nearest plant
static __forceinline bool CanGrowAt(const cSPVector3& pos, cPlanetModel* model, const uint8_t* texels, int dim, int faceSize, float densityThresh)
{
    if ((model->GetTerrainFlags(pos) & 0x98000000) == 0) {
        const CubeTexel texel = DirectionToCubeTexel(pos, dim, (float)dim * 0.5f);
        if (!((float)texels[(texel.face * faceSize + texel.x + texel.y * dim) * 4 + 3] * (100.0f / 255.0f) > densityThresh)) {
            Plant* const other = model->FindPlantNear(pos);
            if (!other || !IsTooClose(pos, other))
                return true;
        }
    }
    return false;
}

// a random spot of the tile for a new plant, g_InvalidPos when g_SpawnTries tries find none
static __forceinline bool FindSpot(cSPVector3& spot, const Tile& tile, cPlanetModel* model, const uint8_t* texels, int dim, int faceSize, float densityThresh)
{
    uint32_t tries = 0;
    bool placed = false;
    do {
        spot = model->MakeRandomWorldPosition(tile.pos, tile.dist * g_RingMin, tile.dist * g_RingMax);
        if (CanGrowAt(spot, model, texels, dim, faceSize, densityThresh)) {
            placed = true;
            break;
        }
    } while (tries++ < g_SpawnTries);
    if (!placed)
        spot = InvalidPos();
    return placed;
}
}  // namespace PlantSpawning

struct cPlantSpawner {
    char pad0[0x20];
    PlantSpawning::CullVector cull;     // +0x20
    char pad34[0xc0 - 0x34];
    PlantSpawning::TileMap tiles;       // +0xc0

    __forceinline void UpdateCullCenter(const cSPVector3& center, float rx, float rz) { ((VO_s00ac_c140*)this)->FUN_00acc700((void*)&center, rx, rz); }   // 0xacc700
    void Update(uint32_t dt, uint32_t dtAlt);
};

// @ 0x00acf4c0
void cPlantSpawner::Update(uint32_t dt, uint32_t dtAlt)
{
    using namespace PlantSpawning;
    typedef PlantSpawning::cPlanetModel cPlanetModel;
    typedef PlantSpawning::cPlanet cPlanet;
    typedef PlantSpawning::cGameNounManager cGameNounManager;

    // drop any previous culling regions
    cull.clear();

    cPlanetModel* const model = (cPlanetModel*)SP::PlanetModel();
    const float waterHeight = model->GetWaterHeight();
    {
        const float cullRX = g_CullRadiusX;
        const float cullRZ = g_CullRadiusZ;
        cSPVector3 camPos, camDir;
        SP::cViewer* const viewer = ((PlantSpawning::IApp*)SP::App())->GetViewerSource()->GetViewer();
        viewer->GetCameraLocationInfo(&camPos, &camDir, 0, 0);
        if (PlantSpawning::cTerrainCameraController* const ctl = (PlantSpawning::cTerrainCameraController*)SP::ActiveGameCamera()) {
            cSPVector3 anchor(ctl->GetAnchorDirection0());
            if (anchor != InvalidPos()) {
                anchor = model->DirectionToSurfaceOrWaterPosition(anchor);
                UpdateCullCenter(anchor, cullRX, cullRZ);
            }
        } else {
            const cSPVector3 focus = model->FUN_00b82060(camPos, camDir);
            if (focus != InvalidPos())
                UpdateCullCenter(focus, cullRX, cullRZ);
        }

        camPos = model->DirectionToSurfaceOrWaterPosition(camPos);
        {
            const float hx = cullRX * 0.5f;
            const float hz = cullRZ * 0.5f;
            cull.push_back();
            CullRegion& region = cull.back();
            region.pos = camPos;
            region.rx2 = hx * hx;
            region.rz2 = hz * hz;
        }
    }

    if (g_ViewStamp != g_CurStamp) {
        g_ViewStamp = g_CurStamp;
        g_ForceRefresh = 1;
    }

    {
        const float seconds = (dtAlt > 0 ? dtAlt * 0.001f : dt * 0.001f);
        g_ElapsedSec += seconds;
    }

    if (g_ElapsedSec > DAT_01565ce0 || g_ForceRefresh) {
        g_ElapsedSec = 0.0f;

        cGameNounManager* const nouns = (cGameNounManager*)SP::NounManager();
        cPlanet* const planet = (cPlanet*)SP::GetActivePlanet();
        char* const tileBase = planet->GetTileBase();
        SP::cPlanetRecord* const record = planet->record;
        const bool singlePerCell = (record->flags >> 11) & 1;
        uint32_t plantTypes = record->animalSpecies.size();
        if (SP::GetCurrentGameMode() == SP::kCivMode)
            plantTypes = 5;
        const uint32_t numTypes = plantTypes;

        const DensityMap* const density = ((ITerrainSphere*)model->mpISphere)->GetMaps()->density;
        const uint8_t* const texels = density->data;
        const int dim = density->dim;
        const int faceSize = dim * dim;
        const float densityThresh = g_DensityThresh;
        const float densityMax = g_DensityMax;
        const int densityCap = SseRoundToInt(densityMax);
        const int perCell = Min(densityCap, SP::sAppProperties->GetIntProperty(0x4a5bf9e));
        uint32_t spawnLimit;
        if (singlePerCell)
            spawnLimit = Max(1u, perCell / Max(1u, numTypes));
        else
            spawnLimit = perCell / 2;

        for (int face = 0; face < 6; ++face) {
            for (int ty = 0; ty < 4; ++ty) {
                for (int tx = 0; tx < 4; ++tx) {
                    const int cell = tx + (ty + face * 4) * 4;
                    const TileData* const tileData = (const TileData*)(tileBase + cell * 0x54 + 0x50);

                    // look the tile up; create and initialize it if it doesn't exist yet
                    if (tiles.find(cell) == tiles.end()) {
                        Tile& tile = tiles[cell];
                        const float x = (float)tx, y = (float)ty;
                        const float centerX = (x + 0.5f) * 0.5f - 1.0f;
                        const float centerY = (y + 0.5f) * 0.5f - 1.0f;
                        cSPVector3 dir(CubeDirection(face, centerY, centerX));
                        const float radius = Max(waterHeight, model->GetRadiusAt(dir));
                        RwVector2 corner;
                        corner.y = x * 0.25f;
                        corner.x = y * 0.25f;
                        const float cornerX = corner.y * 2.0f - 1.0f, cornerY = corner.x * 2.0f - 1.0f;

                        const cSPVector3 cornerPos(model->DirectionToSurfaceOrWaterPosition(CubeDirection(face, cornerY, cornerX)));
                        Assign(tile.pos, dir * radius);

                        tile.dist = Length(tile.pos - cornerPos);
                    }

                    Tile& tile = tiles[cell];

                    if (!singlePerCell) {
                        // make sure the plant slot vector has at least plantTypes entries
                        const bool tooFew = tile.plants.size() < plantTypes;
                        if (tooFew)
                            tile.plants.resize(plantTypes);
                        const int n = Max(tile.plants.size(), numTypes);
                        FixedFloatVector<32> weights;
                        weights.resize(n, 0.0f);

                        // accumulate the two species weights of this cell
                        for (int j = 0; j < 2; ++j) {
                            const Key& species = tileData->species[j].species;
                            const int index = planet->PlantSpeciesToTypeIndex(species);
                            if (index >= 0 && index < n) {
                                const float amount = (float)tileData->species[j].count;
                                weights[index] += amount;
                            }
                        }

                        const uint32_t slotCount = n;
                        for (uint32_t i = 0; i < slotCount; ++i) {
                            Plant* const noun = tile.plants[i];
                            bool keep = false;
                            const float weight = weights[i];
                            if (weight > 0.0f) {
                                const Key& key = record->animalSpecies[i];
                                if (noun) {
                                    const cSPVector3& pos = noun->GetPlantPosition();

                                    const Key& profile = noun->definition->profile;
                                    const bool differs = profile != key;

                                    const bool isPlaced = pos != InvalidPos();
                                    if (isPlaced) {
                                        if (!differs && !(DistanceSquared(pos, model->DirectionToSurfacePosition(pos)) > 1.0f)) {
                                            Plant* const other = model->FindPlantNear(pos);

                                            const bool isFree = !other || !IsTooClose(pos, other);
                                            if (isFree)
                                                keep = true;
                                        }
                                    } else if (!differs)
                                        keep = true;
                                    if (keep)
                                        noun->scale = spawnLimit;
                                } else {
                                    // no plant here yet: try to spawn one
                                    void* const profile = ((SpeciesManager_s00ac_e5a0*)SP::GetSpeciesManagerInstance())->GetProfile((const ResourceKey*)&key);
                                    if (profile) {
                                        cSPVector3 spot;
                                        const bool placed = FindSpot(spot, tile, model, texels, dim, faceSize, densityThresh);
                                        Plant* const created = ((cGameNounManager*)SP::NounManager())->CreateNoun(spot, profile, spawnLimit, 0, 0, 0);
                                        if (created) {
                                            created->SetPlantFlag(placed);

                                            const float spawnTime = g_SpawnTime;
                                            created->spawnTime = spawnTime;

                                            tile.plants[i] = created;
                                        }
                                    }
                                    keep = true;
                                }
                            }

                            const bool remove = !keep && noun;
                            if (remove) {
                                nouns->RemoveNoun(noun);
                                tile.plants[i].Reset();
                            }
                        }
                    }

                    // reap finished extra objects
                    PlantVector& extras = tile.extras;
                    for (uint32_t i = 0; i < extras.size(); ++i) {
                        Plant* const extra = extras[i];

                        if (extra && extra->isFinished && !extra->PlantIsBusy() && extra->childBegin == extra->childEnd) {
                            nouns->RemoveNoun(extra);
                            const EA::AutoRefCount<Plant>& last = extras.back();
                            extras[i] = last;
                            extras.pop_back();
                        }
                    }
                }
            }
        }
    }
    g_ForceRefresh = 0;
    const uint32_t elapsed = dtAlt > 0 ? dtAlt : dt;
    ((NounVisibility*)this)->Update(dt, elapsed);
}

// @ 0x00ad0510
int __thiscall CityVisualizer_s00ad0510::Ad0510(void* owner, const Vec3_s00ad0510* dir)
{
    Vec3_s00ad0510 surface;
    int noun = ((cNounManager_s00ad0510*)SP::NounManager())->FUN_b23940(
        ((cPlanetModel_s00ad0510*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, dir), owner, 1, 0, 0, 0);
    if (noun) {
        int r = FUN_00c099e0(dir, owner, 1, noun, 0, 1);
        FuncACEBD0(noun, 0);
        return r;
    }
    return 0;
}

// @ 0x00ad0590
extern "C" char g_145a164[]; // 0x0145a164: Property vtable
void __fastcall FUN_00ad0590(ElemVec* self, int, Elem20* pos, Elem20* val)
{
    Elem20* const mpEnd = self->end;
    if (mpEnd != self->cap) {
        const Elem20* pValue = val;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        mpEnd->key       = mpEnd[-1].key;
        mpEnd->list.vt   = (void*)g_145a164;
        mpEnd->list.b8   = mpEnd[-1].list.b8;
        mpEnd->list.b9   = mpEnd[-1].list.b9;
        mpEnd->list.vec.FUN_00aca9d0(&mpEnd[-1].list.vec);
        FUN_00accf20((int)pos, (int)(mpEnd - 1), (int)mpEnd);
        pos->key     = pValue->key;
        pos->list.b8 = pValue->list.b8;
        pos->list.b9 = pValue->list.b9;
        ((VO*)&pos->list.vec)->FUN_00acbd90((int*)&pValue->list.vec);
        ++self->end;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - self->begin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Elem20* const buf = nNewSize ? (Elem20*)EA_ALLOC(nNewSize * 0x20) : 0;
        Elem20* mid = FUN_00acbb20(self->begin, pos, buf);
        FUN_00aca2f0(self->begin, pos, buf);
        mid->key     = val->key;
        mid->list.vt = (void*)g_145a164;
        mid->list.b8 = val->list.b8;
        mid->list.b9 = val->list.b9;
        FUN_00aca9d0(&mid->list.vec, 0, &val->list.vec);
        ++mid;
        mid = FUN_00acbb20(pos, mpEnd, mid);
        FUN_00aca2f0(pos, mpEnd, mid);
        if (self->begin)
            EA_FREE(self->begin);
        self->begin = buf;
        self->end   = mid;
        self->cap   = buf + nNewSize;
    }
}

// ---- types of the tribe-list loader (0x00ad0710)
extern "C" SP::cDataSerializerGeneric g_15660f0[];      // 0x015660f0 (s_TribeAttributes)
struct CountedObject_ad0710 {
    virtual int AddRef();
    virtual int Release();
};
struct ObjectRef_ad0710 {
    CountedObject_ad0710* mpObject;
    ObjectRef_ad0710() : mpObject(0) {}
    ~ObjectRef_ad0710() { if (mpObject) mpObject->Release(); }
};
struct ObjectRefVector_ad0710 {
    ObjectRef_ad0710* mpBegin;
    ObjectRef_ad0710* mpEnd;
    ObjectRef_ad0710* mpCapacity;
    int mnAllocator[2];
    ObjectRefVector_ad0710() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ObjectRefVector_ad0710()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
    }
    static void DestroyRange(ObjectRef_ad0710* first, ObjectRef_ad0710* last)
    {
        for (; first < last; ++first)
            first->~ObjectRef_ad0710();
    }
};
struct TribeRecord_ad0710 {                 // 0x18 bytes
    ObjectRef_ad0710       mTribe;          // +0x00
    ObjectRefVector_ad0710 mMembers;        // +0x04
    TribeRecord_ad0710() {}
    TribeRecord_ad0710(const TribeRecord_ad0710& x);                        // 0x00aca970
};
struct TribeRecordVector_ad0710 {
    TribeRecord_ad0710* mpBegin;
    TribeRecord_ad0710* mpEnd;
    TribeRecord_ad0710* mpCapacity;
    __forceinline void DestroyRange(TribeRecord_ad0710* first, TribeRecord_ad0710* last) { ((void (__thiscall*)(void*, TribeRecord_ad0710*, TribeRecord_ad0710*))&FUN_00aca820)(this, first, last); } // 0x00aca820
    void SetCapacity(unsigned n);                                           // 0x00acccb0
    void InsertValue(TribeRecord_ad0710* position, const TribeRecord_ad0710& value);   // 0x00acf0b0
    void Erase(TribeRecord_ad0710* first, TribeRecord_ad0710* last)
    {
        TribeRecord_ad0710* const position = (TribeRecord_ad0710*)FUN_00acc2d0(last, mpEnd, first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
    }
    void Clear() { Erase(mpBegin, mpEnd); }
    void PushBack(const TribeRecord_ad0710& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) TribeRecord_ad0710(value);
        else
            InsertValue(mpEnd, value);
    }
};
struct TribeStream_ad0710 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14();
    virtual void* GetStream();                          // +0x18
    virtual void Finish();                              // +0x1c
    virtual TribeStream_ad0710* GetChild();             // +0x20
};
// @ 0x00ad0710
void __cdecl FUN_00ad0710(void* stream, TribeVec* vec)
{
    TribeRecordVector_ad0710& tribes = *(TribeRecordVector_ad0710*)vec;
    TribeStream_ad0710* reader = (TribeStream_ad0710*)stream;
    tribes.Clear();
    unsigned count = 0;
    void* const input = reader->GetChild()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)input, (int*)&count, 1, 0);
    tribes.SetCapacity(count);
    for (unsigned i = 0; i < count; ++i) {
        TribeRecord_ad0710 tribe;
        SP::cVarListSerializer serializer(&tribe, g_15660f0, SP::cVarListSerializer::kSignature);
        serializer.Serialize(*(SP::cIObjectDatabaseIStream*)reader);
        tribes.PushBack(tribe);
    }
    reader->Finish();
}

struct StagedNoun_ad08f0 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* Cast(unsigned type);                  // +0x0c
};
struct Creature_ad08f0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40();
    virtual void s44();                                 // +0x44
};
struct StagedNounRef_ad08f0 { StagedNoun_ad08f0* mpObject; };
template <class T> static __forceinline T* CastRef_ad08f0(const StagedNounRef_ad08f0& ref, unsigned type) { return ref.mpObject ? (T*)ref.mpObject->Cast(type) : 0; }
struct StagedRecord_ad08f0 {                            // 0x0c bytes
    virtual ~StagedRecord_ad08f0();
    bool mbOnStage;                                     // +0x04
    StagedNounRef_ad08f0 mNoun;                         // +0x08
};
struct StagedRecordVector_ad08f0 {
    StagedRecord_ad08f0* mpBegin;
    StagedRecord_ad08f0* mpEnd;
    StagedRecord_ad08f0* mpCapacity;
    int mnAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    StagedRecord_ad08f0& operator[](unsigned i) { return mpBegin[i]; }
    static void DestroyRange(StagedRecord_ad08f0* first, StagedRecord_ad08f0* last)
    {
        for (; first < last; ++first)
            first->~StagedRecord_ad08f0();
    }
    void Erase(StagedRecord_ad08f0* first, StagedRecord_ad08f0* last)
    {
        StagedRecord_ad08f0* const position = (StagedRecord_ad08f0*)FUN_00ac9740(last, mpEnd, first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
    }
    void Clear() { Erase(mpBegin, mpEnd); }
};
struct StageRecord_ad08f0 {                             // 0x20 bytes
    int mKey;                                           // +0x00
    void* mpVtbl;                                       // +0x04
    bool mField08;                                      // +0x08
    bool mField09;                                      // +0x09
    StagedRecordVector_ad08f0 mStaged;                  // +0x0c
};
struct StageVector_ad08f0 {
    StageRecord_ad08f0* mpBegin;
    StageRecord_ad08f0* mpEnd;
    StageRecord_ad08f0* mpCapacity;
    __forceinline void DestroyRange(StageRecord_ad08f0* first, StageRecord_ad08f0* last) { ((ThisCall*)this)->FUN_00aca7b0((int*)first, (int*)last); }   // 0x00aca7b0
    void Erase(StageRecord_ad08f0* first, StageRecord_ad08f0* last)
    {
        StageRecord_ad08f0* const position = (StageRecord_ad08f0*)FUN_00accec0((uchar*)last, (uchar*)mpEnd, (uchar*)first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
    }
    void Clear() { Erase(mpBegin, mpEnd); }
};
struct CellTable_ad08f0 : CellMap {
    __forceinline void Clear() { ((ThisCall*)this)->FUN_00accd70((int*)mpBucketArray, (int*)mnBucketCount); mUnused0c = 0; }
};
struct WideTable_ad08f0 : CellMap {
    __forceinline void Clear() { ((WideHashtable*)this)->DoFreeNodes((void**)mpBucketArray, mnBucketCount); mUnused0c = 0; }
};
// @ 0x00ad08f0
__declspec(noinline) void cCastingManager::Reset()
{
    SP::cGameNounManager* const nouns = (SP::cGameNounManager*)::SP::NounManager();
    g_1565cfc = 0;
    g_167a378 = 0;
    ((COwner*)this)->FUN_00acd4a0();
    ((CellTable_ad08f0&)mCells).Clear();

    TribeRecordVector_ad0710& tribes = (TribeRecordVector_ad0710&)mTribes;
    const unsigned tribeCount = (unsigned)(tribes.mpEnd - tribes.mpBegin);
    for (unsigned i = 0; i < tribeCount; ++i)
        ((SP::cTribe_s00c8_fbb0*)tribes.mpBegin[i].mTribe.mpObject)->FUN_00c8fc50(false);
    tribes.Clear();

    StageVector_ad08f0& stages = (StageVector_ad08f0&)mRegistry;
    for (StageRecord_ad08f0 *it = stages.mpBegin, *const end = stages.mpEnd; it != end; ++it) {
        StagedRecordVector_ad08f0& staged = it->mStaged;
        for (unsigned i = 0; i < staged.size(); ++i) {
            if (staged[i].mbOnStage)
                ((VO*)this)->FUN_00accf80(staged[i].mNoun.mpObject);
            if (Creature_ad08f0* const creature = CastRef_ad08f0<Creature_ad08f0>(staged[i].mNoun, 0xce9f6639))
                creature->s44();
            if (nouns)
                nouns->RemoveNoun((SP::cGameData*)staged[i].mNoun.mpObject);
        }
        staged.Clear();
    }
    stages.Clear();

    ((WideTable_ad08f0&)mCells2).Clear();
    ((VO_s00ac_c140*)this)->FUN_00acc770();
    mField100 = 0;
}

// @ 0x00ad0b30
bool cCastingManager::Read(SP::cIObjectDatabaseIStream& archive)
{
    if (mRegistry.begin != mRegistry.end)
        Reset();
    void* stream = reinterpret_cast<CastingArchive*>(&archive)->GetStreamHolder()->GetStream();
    int version;
    EA::IO::ReadInt32((EA::IO::IStream*)stream, &version, 1, 0);
    SP::cVarListSerializer serializer(this, gCastingSerializerList, SP::cVarListSerializer::kSignature);
    if (serializer.Serialize(archive) && FUN_00b98c00(&archive))
        return true;
    return false;
}

// @ 0x00ad0bd0
void __fastcall FUN_00ad0bd0(cCastingManager* self, int)
{
    void* ms = SP::MessageServer();
    if (ms) {
        ((VMsg*)ms)->v11(self ? &self->mpVtbl1c : 0, (void*)0x1a0219e, (void*)-0x270f);
        ((VMsg*)ms)->v11(self ? &self->mpVtbl1c : 0, (void*)0x6130eb9, (void*)-0x270f);
    }
    if (self->mpCityVisualizer)
        self->mpCityVisualizer->FUN_00d60f00(0);
    if (self->mpAbandonedVisualizer)
        self->mpAbandonedVisualizer->FUN_00d5bb30();
    self->Reset();

    Element14* rb = self->mpInlineBegin;
    Element14* re = self->mpInlineEnd;
    copy_Rec20(re, re, rb);
    self->mpInlineEnd = (Element14*)((char*)self->mpInlineEnd - (int)(re - rb) * 0x14);
    self->mFieldA0 = -1;
}

// The record types with their constructors and destructors, as ElemVec::get builds them.
struct RegVecObj : RegVec {
    RegVecObj() { begin = 0; end = 0; cap = 0; }
    RegVecObj(const RegVecObj& src) { FUN_00aca9d0(&src); }
    ~RegVecObj() { FUN_00ac8ec0(); }
};
struct RegListObj {
    void*     vt;
    u8        b8;
    u8        b9;
    RegVecObj vec;
    RegListObj() : vt(g_145a164) {}
    RegListObj(const RegListObj& src) : vt(g_145a164), b8(src.b8), b9(src.b9), vec(src.vec) {}
    ~RegListObj() { vt = g_145a164; }
};
struct RegPair {
    int        key;
    RegListObj list;
    RegPair(int k, const RegListObj& l) : key(k), list(l) {}
};

// @ 0x00ad0ca0
RegList* ElemVec::get(int* key)
{
    Elem20* last = end;
    Elem20* it = (Elem20*)FUN_00aca1f0(begin, last, key, less);
    if (it != last && *key >= it->key) {
        // Identical arms steer register allocation in cl 15.00 and merge away (docs/codegen.md 20.8).
        if ((unsigned)key & 0x100) return &it->list;
        else if ((unsigned)key & 0x200) return &it->list;
        else return &it->list;
    }
    {
        RegListObj empty;
        RegPair value(*key, empty);
        Elem20* e = end;
        if (it != e && value.key < it->key)
            it = (Elem20*)FUN_00aca1f0(begin, it, &value.key, less);
        else
            it = (Elem20*)FUN_00aca1f0(it, e, &value.key, less);
        if (it == e || value.key < it->key)
            it = FUN_00ad0890(it, (Elem20*)&value);
    }
    return &it->list;
}

extern "C" SP::cDataSerializerGeneric g_1566000[];
// @ 0x00ad0d90
void __cdecl FUN_00ad0d90(void* stream, ElemVec* vec)
{
    Elem20* vb = vec->begin;
    Elem20* ve = vec->end;
    void* cleared = FUN_00accec0((uchar*)ve, (uchar*)ve, (uchar*)vb);
    ((ThisCall*)vec)->FUN_00aca7b0((int*)cleared, (int*)vec->end);
    vec->end -= ve - vb;

    TribeStream_ad0710* reader = (TribeStream_ad0710*)stream;
    int count = 0;
    void* io = reader->GetChild()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)io, &count, 1, 0);

    for (unsigned i = 0; i < (unsigned)count; ++i) {
        RegList list;
        list.vt = g_145a164;
        list.vec.begin = 0;
        list.vec.end = 0;
        list.vec.cap = 0;
        int key;

        void* i2 = reader->GetChild()->GetStream();
        EA::IO::ReadInt32((EA::IO::IStream*)i2, &key, 1, 0);
        reader->Finish();

        SP::cVarListSerializer ser(&list, g_1566000, SP::cVarListSerializer::kSignature);
        ser.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
        reader->Finish();

        Elem20 value;
        value.key     = key;
        value.list.vt = g_145a164;
        value.list.b8 = list.b8;
        value.list.b9 = list.b9;
        value.list.vec.FUN_00aca9d0(&list.vec);
        Elem20* first = vec->begin;
        Elem20* last = vec->end;
        Elem20* it = (Elem20*)FUN_00aca1f0(first, last, &value.key, vec->less);
        struct InsertResult { Elem20* slot; bool fresh; } result;
        if (it != last && value.key >= it->key) {
            result.slot = it;
            result.fresh = false;
        } else {
            int index = (int)(it - vec->begin);
            if (it == last && last != vec->cap) {
                Elem20* __restrict e = last;
                vec->end = e + 1;
                if (e) {
                    e->key     = value.key;
                    e->list.vt = g_145a164;
                    e->list.b8 = value.list.b8;
                    e->list.b9 = value.list.b9;
                    e->list.vec.FUN_00aca9d0(&value.list.vec);
                }
            } else {
                ((void (__thiscall*)(ElemVec*, Elem20*, Elem20*))FUN_00ad0590)(vec, it, &value);
            }
            result.slot  = vec->begin + index;
            result.fresh = true;
        }

        for (RegElem* pos = value.list.vec.begin; pos < value.list.vec.end; ++pos)
            VTC(pos, 0, TC_v1)(pos, 0);
        if (value.list.vec.begin && ((int*)value.list.vec.begin)[-1])
            EASTL_allocator_deallocate(value.list.vec.begin);
        if (!result.fresh) {
            result.slot->list.b8 = list.b8;
            result.slot->list.b9 = list.b9;
            ((VO*)&result.slot->list.vec)->FUN_00acbd90((int*)&list.vec);
        }
        RegElem* end = list.vec.end;
        list.vt = g_145a164;
        for (RegElem* pos = list.vec.begin; pos < end; ++pos)
            VTC(pos, 0, TC_v1)(pos, 0);
        if (list.vec.begin && ((int*)list.vec.begin)[-1])
            EASTL_allocator_deallocate(list.vec.begin);
    }

    reader->Finish();
}

// @ 0x00ad1000
__declspec(noinline) void cCastingManager::setup(void* tag, int count)
{
    if (count <= 0)
        return;

    RegList_s00ad1000& list = *(RegList_s00ad1000*)mRegistry.get((int*)&tag);
    int have = list.mVec.size();
    NounManager_s00ad1000* nouns = (NounManager_s00ad1000*)SP::NounManager();
    RegVec_s00ad1000& vec = list.mVec;
    RegVec_s00ad1000& vec2 = list.mVec;

    if (have < count) {
        vec.resize(count);
        for (int i = have; i < count; ++i) {
            RegElem_s00ad1000& elem = vec[i];
            elem.mpNoun = nouns->CreateNoun(tag);
            vec[i].mb4 = false;
        }
    } else if (have > count) {
        for (int i = count; i < have; ++i)
            nouns->RemoveNoun(vec[i].mpNoun);
        vec.resize(count);
    }

    list.mb4 = list.mVec[0].mpNoun->Cast(0x116dd1b) != 0;
    if (list.mb4) {
        for (int i = have; i < count; ++i) {
            RegNoun_s00ad1000* p = CastRef_s00ad1000<RegNoun_s00ad1000>(list.mVec[i].mpNoun, 0x116dd1b);
            if (p) {
                p->mb75 = false;
                p->SetPosition(g_InvalidPos);
                p->mb71 = true;
            }
        }
    }

    list.mb5 = list.mVec[0].mpNoun->Cast(0x11c0ba3) != 0;
    if (vec2[0].mpNoun->Cast(0xce9f6639)) {
        for (int i = have; i < count; ++i) {
            C_00c0bf00* p = CastRef_s00ad1000<C_00c0bf00>(list.mVec[i].mpNoun, 0xce9f6639);
            if (p)
                p->Set(true);
        }
    }
}

// ---- items of slice s00ad0510 end

// unnamed retail callees and globals that name local stubs (address in the comment)
// ---- items of slice s00ad0510 end


// ---- items of slice s00beb6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SpVector_s00be_b6d0 {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint8_t  mAllocator[8];
};
struct ISub34 {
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
    virtual cSPVector3* v2c();                       // 0x2c  position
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
    virtual void v5c(void* arg);                  // 0x5c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual float v70();                          // 0x70
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual void v90();
    virtual void v94(void* arg);                  // 0x94
};
struct GateCityObj {
    uint8_t pad_000[0x120];
    ISub34  mSub;                // 0x120
};
struct cCityWalls {
    void*    vtbl_a;             // 0x000
    void*    vtbl_b;             // 0x004
    uint8_t  pad_008[0x2c - 8];
    void*    vfptr_rc;           // 0x02c
    uint8_t  pad_030[0x34 - 0x30];
    uint8_t  sub34[1];           // 0x034  cSpatialObject
    uint8_t  pad_035[0x10c - 0x35];
    uint32_t field_10c;          // 0x10c
    SpVector_s00be_b6d0 mDockSlots;         // 0x110
    SpVector_s00be_b6d0 field_124;          // 0x124
    uint8_t  pad_138[0x198 - 0x138];
    SpVector_s00be_b6d0 field_198;          // 0x198
    uint8_t  pad_1ac[0x254 - 0x1ac];
    uint32_t field_254;          // 0x254
    float    mInnerRadius;       // 0x258
    float    mOuterRadius;       // 0x25c
    float    field_260;          // 0x260
    GateCityObj* mpCity;         // 0x264  cCity*
    uint8_t  pad_268[0x344 - 0x268];
    uint32_t mStyle;             // 0x344
    uint8_t  pad_348[0x354 - 0x348];
    uint32_t field_354;          // 0x354

    ISub34* Sub() const { return (ISub34*)sub34; }
    ISub34* CitySub() const { return &mpCity->mSub; }

    void    FUN_00bec060();                       // 0x00bec060
    uint32_t PointInsideWall(const cSPVector3& p);            // 0x00bec0f0
    uint32_t PointInsideInnerWall(const cSPVector3& p);       // 0x00bec140
    cSPVector3 GetCenter();                                  // 0x00bec190
    cSPVector3 GetInnerGatePosition(int idx);                // 0x00bec1c0
    cSPVector3 GetGatePosition(int idx);                     // 0x00bec2d0
    cSPVector3* RequestGatePosition(cSPVector3* out, int idx, int kind);  // 0x00bec460
    cSPVector3* FindNearestPosition(cSPVector3* out, const cSPVector3* ref, int kind); // 0x00bec660
    void    UpdateGatePosition(int idx);                  // 0x00bec790
    bool GetIsWallBuilt();                                // 0x00bec860
};
// ---- items of slice s00beb6d0 end

// ---- items of slice s00d56c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CGridQueue;                               // 0x01593270 (s_TribeQueue)
struct CModel {
    char mPad00[4];
    uint mFlags;                                 // +0x04, 0x800 = hidden
};
struct CAnimatingCreature {                      // CCitizen::mpAnim (+0xb54)
    char mPad00[0x64];
    bool mbField64;                              // +0x64
    char mPad65[0x180 - 0x65];
    CModel* mpModel;                             // +0x180
    bool Detach(int nMode);                      // 0x00a02b00
};
struct CVisualSub;                               // CCitizen sub-object at +0xc0
struct CCitizenBase {                            // virtual slots 0x00..0xe8
    virtual int AddRef();                                                            // +0x00
    virtual int Release();                                                           // +0x04
virtual void s02();
    virtual void* AsInterface(uint nInterfaceId);                                    // +0x0c
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual bool GetIsDestroyed();                                                   // +0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
    virtual void SetState(int nState);                                               // +0x48
    virtual int  GetState();                                                         // +0x4c
virtual void s20();
    virtual void RevertToDefaultLocomotion();                                        // +0x54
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
    virtual void RemoveSelf(bool bImmediate);                                        // +0xc8
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
    virtual void s56();                                                              // +0xe0
    virtual void SetInfo(void* pInfo);                                               // +0xe4
    virtual void InitFrom(void* pCity, int nMode, int nFlags, const Vector3* pPosition);// +0xe8
};
struct CVisualSub {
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
    virtual Vector3* GetPosition();                                                     // +0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
    virtual void SetAngle(float fAngle);                                             // +0x40
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
    virtual void s21();                                                              // +0x54
    virtual bool IsReady();                                                          // +0x58
    char mData[0x4c];
    __forceinline const cSPVector3& FUN_00d20610() { return *(const cSPVector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }                                                // 0x00d20610 (GetVelocity)
    void FUN_00c41d60(const cSPVector3& velocity);                                   // 0x00c41d60 (SetVelocity)
    void FUN_00c42140(void (*pfn)());                                                // 0x00c42140
};
struct CRecord12 { char mData[12]; };
struct CEntry {
    char mPad00[4];
    int  mnCount;                                // +0x04
    char mPad08[0x198 - 0x08];
};
struct CBehaviorOwner { virtual void s00(); char mData[0x64]; };   // cBehaviorAgent
struct CCitizenCombatant {                       // cCombatant base at +0x5a8
    PV4 PV2                                      // 0x00..0x14
    virtual void TakeHit(float fDamage, uint nAttackerPoliticalID, int nDamageType, const cSPVector3& direction,
                         void* pAttacker);       // +0x18
    PV8 PV4 PV2 PV                               // 0x1c..0x54
    virtual float GetMaxHealthPoints();          // +0x58
};
struct CGrid;
struct CTribe;
struct CCitizenNoun : CCitizenBase {
    char mPad004[0x58 - 0x04];
};
struct CCitizenMotion : CVisualSub {             // cLocomotiveObject base at +0x0c0
    uint mFlags;                                 // +0x110
    char mPad114[0x137 - 0x114];
    bool mbSupported;                            // +0x137
    char mPad138[0x5a8 - 0x138];
};
struct CCitizen : CCitizenNoun, CBehaviorOwner /* +0x58 */, CCitizenMotion /* +0xc0 */, CCitizenCombatant /* +0x5a8 */ {
    char mPad5AC[0xb4c - 0x5ac];
    CGrid* mpGrid;                               // +0xb4c
    char mPadB50[4];
    CAnimatingCreature* mpAnim;                  // +0xb54
    char mPadB58[0xb5e - 0xb58];
    bool mbDead;                                 // +0xb5e
    char mPadB5F[0xb62 - 0xb5f];
    bool mbFieldB62;                             // +0xb62
    char mPadB63[0xf90 - 0xb63];
    bool mbFieldF90;                             // +0xf90
    char mPadF91[0xfb8 - 0xf91];
    CTribe* mpTribe;                             // +0xfb8
    bool mbFieldFBC;                             // +0xfbc
    char mPadFBD[0xff0 - 0xfbd];
    int  mnState;                                // +0xff0 (last state applied to the model)

    void SetSpecializedTool(int nTool);          // 0x00c279a0
    __forceinline void SetFlag(int nFlag) { ((CCB_s00c0_ce80*)this)->d950((char)nFlag); }                     // 0x00c0d950
    __forceinline bool FUN_00c0b7a0() { return ((bool (__fastcall*)(CB*))&::FUN_00c0b7a0)((CB*)this); }                         // 0x00c0b7a0 (IsHerbivore)
    __forceinline void* FUN_00c0bbd0() { return (void*)((SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }                        // 0x00c0bbd0 (GetSpeciesProfile)
    void FUN_00c23e50(cCity* pCity);             // 0x00c23e50 (AttachToCity)
    __forceinline void FUN_00c222f0(void* prof) { ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0((cSpeciesProfile_s00c2_2010*)prof); }   // 0x00c222f0
    __forceinline void FUN_00c12310(uint nAnimation, int nTarget, int nArg) { ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(nAnimation, nTarget, (char)nArg); }   // 0x00c12310 (InterruptAnimation)
    __forceinline void UpdateEntry(int nEntry) { ((CCitizen_s00c2_27a0*)this)->UpdateEntry(nEntry); }                // 0x00c227a0
    __forceinline void ClearEntry() { ((cSPCreatureBase*)this)->ResetGateIndex(); }                           // 0x00c227c0
};
struct CTribe {
    char mPad000[0x390];
    CEntry mEntries[4];                          // +0x390, stride 0x198
    char mPad9F0[0xaf0 - 0x9f0];
    void* mpCity;                                // +0xaf0

    CEntry* GetEntry(int nIndex);                // 0x00d576b0
};
inline CitizenRef::CitizenRef(CCitizen* p) : mpObject(p) { if (p) p->AddRef(); }
inline CitizenRef::CitizenRef(const CitizenRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
inline CitizenRef::~CitizenRef() { if (mpObject) mpObject->Release(); }
inline CitizenRef& CitizenRef::operator=(const CitizenRef& x)
{
    CCitizen* const pNew = x.mpObject;
    if (pNew != mpObject) {
        CCitizen* const pOld = mpObject;
        if (pNew) pNew->AddRef();
        mpObject = pNew;
        if (pOld) pOld->Release();
    }
    return *this;
}
// 0x00d576b0 belongs to another object; its slice body, visible here so that PlaceCitizen (0x00d57800) inlines it as in the slice
inline CEntry* CTribe::GetEntry(int nIndex)
{
    return &mEntries[nIndex];
}
struct CGridRange {
    void SetRange(uint nId, int nArg, float fMax, int nArg2);   // 0x00bc97f0
    char mData[0x14];
};
struct CGrid {
    char mPad00[8];
    CGridRange mRange;                           // +0x08
    char mPad1C[0x5fc - 0x1c];
    int  mnField5fc;                             // +0x5fc
    __forceinline void ResetQueue(CGridQueue* pQueue) { ((cVarListEditor*)this)->SetListObject((VarSource*)pQueue); }         // 0x00bcb660
    __forceinline void ResetQueue() { ((cVarListEditor*)this)->Reset(); }                           // 0x00bcb3d0
};
extern "C" CGridQueue g_cityQueue;                   // 0x01592928
extern "C" CGridQueue g_1592d00;                     // 0x01592d00 (behavior tree of a visiting sentient)
static __forceinline void UpdateTimeScaled(CCitizen* pCitizen) { ((void (__cdecl*)(CCitizen*))(void (__cdecl*)(int))FUN_00c0d3a0)(pCitizen); }
struct CAnimShortcut {
    void SetTarget(CCitizen* pCitizen, int nMode);                  // 0x00b48770
};
static __forceinline CAnimShortcut* GetAnimShortcut() { return (CAnimShortcut*)::SP::GonzagoPhysics(); }   // 0x00b3d310
namespace SP {
struct cCity_s00d5_6c30;
}
namespace SP {
struct BehaviorManager {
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
    virtual void Attach(CBehaviorOwner* pBehavior);                                               // +0x3c
};
}
namespace SP {
static __forceinline struct BehaviorManager* GetBehaviorManager() { return (struct BehaviorManager*)::SP::BehaviorManager(); }   // 0x00b3d260
}
namespace SP {
struct cCityVisualizer_s00d5_6c30;
}
namespace SP {
static __forceinline cCityVisualizer_s00d5_6c30* GetVisualizer() { return (cCityVisualizer_s00d5_6c30*)::SP::CastingManager(); }   // 0x00b3d480
}
namespace SP {
struct cDirectPropertyList_s00d5_6c30 {
    __forceinline float GetFloatProperty(uint nPropertyId) const { return ((const SP::cDirectPropertyList*)this)->GetFloatProperty(nPropertyId); }   // 0x006a2710
};
}
namespace SP {
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
}
namespace SP {
struct cCityVisualizer_s00d5_6c30 {
    char mPad000[0xaf0];
    cCity_s00d5_6c30* mpCity;                               // +0xaf0
    int ComputeVisualizedPopulation();           // 0x00d57a00
    void SetupCultureStages(CCitizen* pTemplate);// 0x00accf80
};
}
namespace SP {
struct cCity_s00d5_6c30 {
    __forceinline int GetCreatureCount() { return ((City_s00bd_8120*)this)->GetCreatureCount(); }                      // 0x00bd8120
};
}
struct CInfoSub { char mData[0x40]; };
struct CCitizenInfo {
    char mPad00[0x89];
    bool mbFlag89;                               // +0x89
    char mPad8A[0xc4 - 0x8a];
    CInfoSub mSub;                               // +0xc4
};
extern CInfoSub g_defaultInfo;                   // 0x01583e08
struct CCitizenManager {
    char mPad000[0xa64];
    CCitizen** mpCitizens;                       // +0xa64
    CCitizen** mpCitizensEnd;                    // +0xa68
    char mPadA6C[0xb6c - 0xa6c];
    CRecord12* mpRecords;                        // +0xb6c

    CRecord12* FindSlot(CCitizen* pCitizen);                       // 0x00d579a0
    void ApplyToAll(CCitizen* pTemplate, CCitizenInfo* pInfo);     // 0x00d57a60
};
template <class T> const T& MaxValue(const T& a, const T& b)
{
    return a < b ? b : a;
}
struct Elem16 {
    uint  mnId;                                  // +0x00
    float mf0;                                   // +0x04
    float mf1;                                   // +0x08
    float mf2;                                   // +0x0c
};
// ---- items of slice s00d56c30 end

// ---- items of slice s00d59b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
extern "C" const char kEastlAllocFile[];       // 0x013ebb38 eastl allocator.h path
extern const float g_HK_REAL_ZERO;        // 0x01485378
extern "C" const float DAT_01485720;         // 0x01485720
extern const float g_zero_13eb1bc;        // 0x013eb1bc (0.0f)
extern const float g_acos_one;            // 0x0169ec80 quaternion/axis constant fed to FUN_0059aed0
struct QuatPair {
    float q[4];      // +0x00
    Vector3  v;         // +0x10
};
struct cSteerObj {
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
    virtual const QuatPair* GetOrientation();          // +0x30
    virtual void v34();
    virtual void v38();
    virtual void SetOrientation(const QuatPair* q);    // +0x3c
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual const Vector3* GetDirection(Vector3* out);       // +0x5c
};
struct IntrusivePtr {
    StimulusTarget* mpPtr;
    IntrusivePtr() : mpPtr(0) {}
    IntrusivePtr(StimulusTarget* p) : mpPtr(p) { if (mpPtr) mpPtr->AddRef(); }
    IntrusivePtr(const IntrusivePtr& o) : mpPtr(o.mpPtr) { if (mpPtr) mpPtr->AddRef(); }
    ~IntrusivePtr() { if (mpPtr) mpPtr->Release(); }
    IntrusivePtr& operator=(const IntrusivePtr& o)
    {
        if (mpPtr != o.mpPtr)
        {
            if (o.mpPtr) o.mpPtr->AddRef();
            StimulusTarget* old = mpPtr;
            mpPtr = o.mpPtr;
            if (old) old->Release();
        }
        return *this;
    }
};
void** __stdcall FUN_00d58510(void* out, void* obj, float* pos);      // 0x00d58510  (ret 0xc)
struct cVec3 { float x, y, z; };
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
QuatPair __cdecl FUN_005b2500(const QuatPair* a, const QuatPair* b, float t); // 0x005b2500 Slerp
bool  __cdecl FUN_00b3d550(const QuatPair* q);                         // 0x00b3d550
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; void SwapRefs(AutoRef_s00b2a8d0* a, AutoRef_s00b2a8d0* b); }
static __forceinline void SwapRefs(void* a, void* b) { s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0*)a, (s00b2a8d0::AutoRef_s00b2a8d0*)b); }   // 0x00b2af00
void  __cdecl FUN_00d597b0(int* first, int* last, Vector3 origin);        // 0x00d597b0 make_heap
void  __cdecl FUN_00d592e0(int* first, void* comp, int len, int hole, IntrusivePtr value, Vector3 origin); // 0x00d592e0 adjust_heap
void  __cdecl FUN_00d59820(int* first, int* last, Vector3 origin);        // 0x00d59820 sort_heap
void  __cdecl FUN_00edba80(void* first, void* last, void* dst);        // 0x00edba80 copy_backward (ret 0xc)
int __cdecl CopyElems16(int first, int last, int dest);   // 0x00d577b0 16-byte copy loop
struct Elem8;
struct Elem16_s00d5_9b00;
struct VecHeader {
    void* mpBegin;      // +0x00
    void* mpEnd;        // +0x04
    void* mpCapacity;   // +0x08
    void* mpPad0c;      // +0x0c (unused by these routines)
    void* mpInline;     // +0x10 (inline buffer start; mpBegin == this means inline storage)
    void* __thiscall Insert8(Elem8* pos, const Elem8* pValue);      // 0x00d59f00
    void* __thiscall Insert16(Elem16_s00d5_9b00* pos, const Elem16_s00d5_9b00* pValue);   // 0x00d5a140
    void* __thiscall Assign12(void** src);                          // 0x00d5a010
    void* __thiscall Grow12(uint32 n, const char* first, const char* last); // 0x00d59410 (this = vector)
};
struct Elem8 {
    uint32 a;      // +0x00
    uint32 b;      // +0x04
};
struct Elem16_s00d5_9b00 {
    uint32 a;      // +0x00
    float  b;      // +0x04
    float  c;      // +0x08
    float  d;      // +0x0c
};
struct OriginCompare {
    Vector3 mPosition;        // +0x00 (ECX points at the origin)
    bool __thiscall Compare(void* pA, void* pB);   // 0x00ac0730 (ret 8)
};
static inline void* PosOf(const int* pSlot)
{
    return *pSlot ? (void*)(*pSlot + 0xc0) : 0;
}
// ---- items of slice s00d59b00 end

// ---- items of slice s00d5b0c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class R> static inline R VC0_s00d5_b0c0(void* o, int slot) {
    typedef R(__thiscall * Fn)(void*);
    return ((Fn)(*(void***)o)[slot])(o);
}
template <class R, class A> static inline R VC1_s00d5_b0c0(void* o, int slot, A a) {
    typedef R(__thiscall * Fn)(void*, A);
    return ((Fn)(*(void***)o)[slot])(o, a);
}
extern const float g_14853e0;                   // 0x014853e0  decal scale
struct AudioSystem {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual u32  Create();                           // 0x20
    virtual void v24();
    virtual bool IsPlaying(u32 h);                   // 0x28
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void Begin(u32 id);                      // 0x38
    virtual void v3c();
    virtual void SetParam(u32 id, u32 value);        // 0x40
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void Commit();                           // 0x58
};
static __forceinline AudioSystem* GetSystemAT() { return (AudioSystem*)EA::Audio::GetSystemAT(); }   // 0x00a206f0
struct NounMgr { int GetPlayerEmpireOrMinus1(); };   // 0x00b1f9d0
static __forceinline NounMgr* NounManager() { return (NounMgr*)::SP::NounManager(); }   // 0x00b3d300
struct CivStrategy { __forceinline bool FUN_00cf7a90() { return IsCivTriggerActive(); } };         // 0x00cf7a90
static __forceinline CivStrategy* CivModeStrategyGet() { return (CivStrategy*)CivModeStrategy(); }// 0x00cf74c0
struct City_s00d5_b0c0 {
    PV8 PV8 PV4 PV2                                  // 0x00..0x54
    virtual cSPVector3 GetCenter();                  // 0x58
    virtual cSPVector3 GetPoliticalCenter();         // 0x5c
    PV2 PV                                           // 0x60..0x68
    virtual cCityWalls* GetWalls();                  // 0x6c
    bool  FUN_00bd7df0();                            // 0x00bd7df0
    __forceinline float GetHappiness() { return ((City_s00bd_7d00*)this)->GetHappiness(); }                            // 0x00bd7d00
    __forceinline bool FUN_00c004c0(int i) { return ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(this, i); }                         // 0x00c004c0
    __forceinline bool  FUN_00bd8f30() { return ((bool (__fastcall*)(cCity*))&::FUN_00bd8f30)((cCity*)this); }                            // 0x00bd8f30
    __forceinline void* FUN_00bd8d60(int i) { return (void*)((City_s00bd_8d60*)this)->FUN_00bd8d60(i); }                       // 0x00bd8d60
    void* FUN_00bd9480(Vector3* out);                   // 0x00bd9480 (ret 4)
    __forceinline void FUN_00c00510(int i) { ((void (__thiscall*)(void*, int))&::FUN_00c00510)(this, i); }                         // 0x00c00510
    __forceinline struct Vec* GetMembers() { return (struct Vec*)((City_s00c8_e810*)this)->GetMembers(); }                        // 0x00c8e810
    SP::cActionCircle* FUN_00bd7f40();               // 0x00bd7f40 (returns this+0x3ec)
    char mPad004[0x120 - 0x4];                       // +0x004
    SP::cSpatialObject mSpatial;                     // +0x120
};
struct Vec { int begin, end; };
struct Creature_s00d5_b0c0 {
    void StartIndependentSound(u32 snd, void* pos, void* handles);   // 0x00c1db40
};
struct SimGlobal_s00d5_b0c0 {
    char pad[0x2c];
    int mode;                                        // +0x2c
};
extern "C" void __cdecl Start3dSoundByName_00571f80(u32 snd, u32 handle, float x, float y, float z) throw(...);   // 0x00571f80
extern u32 g_tab147ba00[];                           // 0x0147ba00
u32 g_tab147b9f4[3] = { 0xb4423848, 0xb60c0964, 0x4821d898 };                           // 0x0147b9f4
extern u32 g_tab01583e6c[];                          // 0x01583e6c
struct Viz_s00d5_b0c0 {
    void UpdateBackgroundNoise();                    // 0x00d5b0c0
    int  FUN_00d5b6c0();                             // 0x00d5b6c0
    void ReleaseGateCitizens();                             // 0x00d5b8d0
    void FUN_00d5b9f0();                             // 0x00d5b9f0

    // The member names are inferred.
    char mPad000[0xc];                               // +0x000
    SP::cActionCircle mPlaza;                        // +0x00c
    char mPad070[0xaf0 - 0x70];                      // +0x070
    City_s00d5_b0c0* mpCity;                         // +0xaf0
    char mPadaf4[0xbd4 - 0xaf4];                     // +0xaf4
    SP::cActionCircle mVignetteCircle;               // +0xbd4
};
#define CITY F<City_s00d5_b0c0*>(this, 0xaf0)
// This copy is not verified against retail.
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)   // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class Allocator> struct vector_s5690 {
    T* mpBegin;                                                 // +0x00
    T* mpEnd;                                                   // +0x04
    T* mpCapacity;                                              // +0x08
    unsigned int mAllocator[2];                                       // +0x0c
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);            // 0x004b5ad0
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets. This copy is
// not verified against retail.
template <class T, class Allocator>
__declspec(noinline) void vector_s5690<T, Allocator>::DoInsertValue(T* position, const T& value)   // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> Vec3Vector;
struct cCommunityLayout { void EmitCopy(void* pOwner, float scale); };   // 0x00afec00, defined in SPGonzago/SurfaceDecalManager.cpp
// src/game defines 0x00af9cf0 with a signature of its own; the call here goes through the one retail's caller shows.
typedef void (__fastcall* SetAtCenterDefinition)(void*, int, const void*, float, const void*, float);                          // as it is defined
typedef void (__thiscall* SetAtCenterMethod)(SP::cActionCircle*, const cSPVector3&, float, const cSPVector3&, float);     // as it is called
struct RefObj_s00d5_b0c0 {                                  // reference-counted object
    virtual void Slot00();
    virtual void Release();                      // +0x04
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void StopAll(void* unused);          // +0x48
};
static __forceinline void FUN_00c0d3a0(void* o) { FUN_00c0d3a0((int)o); }   // 0x00c0d3a0
void* FUN_00b3d480(void* o);                     // 0x00b3d480
struct ObjVector {                               // eastl vector of AutoRefCount pointers
    RefObj_s00d5_b0c0** mpBegin;                            // +0x00
    RefObj_s00d5_b0c0** mpEnd;                              // +0x04
    RefObj_s00d5_b0c0** mpCap;                              // +0x08
};
struct CultureSlot {                             // 0x198-byte staged scene slot
    unsigned      mFlag00;                       // +0x00  cleared when emptied
    unsigned char mPad04[0xa78];                 // +0x04
};
struct SlotRange {
    typedef SP::cActionCircle::tSlot Value;
    Value* mpBegin;                              // +0x00
    Value* mpEnd;                                // +0x04
    Value* mpCap;                                // +0x08
    SlotRange& Assign(const SlotRange* src);      // 0x00d5bdb0

    typedef VectorAssignment::OutputIterator<Value> CopyResult;
    Value* AllocateAndCopy(unsigned n, Value* first, Value* last); // 0x00d596f0
    __forceinline void DestroyRange(Value* first, Value* last) { ((void (__thiscall*)(void*, void*, void*))&FUN_00afa150)(this, first, last); }   // 0x00afa150
    static __forceinline void Free(void* data) { ::operator delete[](data); } // 0x00f47380
    static Value* Copy(Value* first, Value* last, Value* dest); // 0x00afa430
    static CopyResult* UninitializedCopy(CopyResult* out, Value* first, Value* last,
                                         Value* dest, VectorAssignment::CopyTag); // 0x00c266c0
};
__forceinline VecSlots& VecSlots::operator=(const VecSlots& o) { ((SlotRange*)this)->Assign((const SlotRange*)&o); return *this; }   // 0x00d5bdb0
struct Vec3Slots {
    Vector3* mpBegin;                               // +0x00
    Vector3* mpEnd;                                 // +0x04
    Vector3* mpCap;                                 // +0x08
    char  mAlloc[0x10];                          // +0x0c
    void DoInsertValue(unsigned index, const Vector3* value);   // 0x00d5bc30
    __forceinline void AssignTempGuard(void* result);        // 0x00d5acc0 (swap)
    void* EraseVec3(Vector3* first, Vector3* last);                // 0x009e0480
};
struct Vec3SlotsTemp {                           // the grown copy DoInsertGrow builds in place
    void* m[4];
    void* DoInsertGrow(unsigned n, const Vector3* value, void* alloc);     // 0x00d596a0
};
void  FillVec3Range(void* first, void* last, const Vector3* value);        // 0x00a177f0
static __forceinline void CopyVec3Range(void* dst, unsigned n, const Vector3* value) { ((void (__cdecl*)(void*, unsigned, const Vector3*))&FUN_00cca0e0)(dst, n, value); }   // 0x00cca0e0
// ---- items of slice s00d5b0c0 end

// ---- items of slice s00d5a260 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gDefaultDstX = 0.0f;                                 // 0x0169ec28 (default request position)
float gDefaultDstY = 0.0f;                                 // 0x0169ec2c
float gDefaultDstZ = 0.0f;                                 // 0x0169ec30
extern const float gMaxApproach = 2.0f;                           // 0x01583e68
extern const float kTrailMoveThreshold;                    // 0x014853e0
extern float const g_13ec4b8;
#pragma intrinsic(sqrt)
void __cdecl operator delete[](void* p);                   // 0x00f47380
struct Waypoint {                                          // SP::tNavigationWaypoint, 0x3c bytes
    cSPVector3 mDestination;                               // +0x00
    float mStopDistance;                                   // +0x0c
    int   mType;                                           // +0x10
    float mOther[9];                                       // +0x14
    bool  mFlag;                                           // +0x38
    __forceinline Waypoint(const cSPVector3& destination) : mDestination(destination), mStopDistance(1.0f), mType(0), mFlag(false) {}
    Waypoint(const Waypoint& other);                       // 0x00ac1ff0
};
struct LocRequest {
    Waypoint* mpBegin;                                     // +0x00 waypoint vector
    Waypoint* mpEnd;                                       // +0x04
    char      pad08[0x14 - 0x08];
    Vector3      mDst;                                        // +0x14 (start of the current 0x3c-byte waypoint)
    float     mGoalStopDistance;                           // +0x20
    char      pad24[0x50 - 0x24];
    Vector3      mField50;                                    // +0x50 (reference direction)
    int       mType;                                       // +0x5c (0 none, 1/3 follow, 2 hold)
    float     mAcceptableStopDistance;                     // +0x60
    float     mField64;                                    // +0x64 (alignment threshold)
    float     mPrevDistance;                               // +0x68
    float     mElapsed;                                    // +0x6c
    int       mField70;                                    // +0x70

    LocRequest(const LocRequest& o);                       // 0x00b46d90 (copy ctor, thiscall ret 4)
    LocRequest() {}
    ~LocRequest()                                          // heap block freed through the array cookie check
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    void EraseWaypoint(const Waypoint* pos);               // 0x00b47520 (vector::erase, thiscall ret 4)
};
struct cLocoObj {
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
    virtual const Vector3* GetPosition();                     // 0x2c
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
    virtual const Vector3* GetDirection(Vector3* out);           // 0x5c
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
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
virtual void v2e();
virtual void v2f();
    virtual void v30();
    virtual void SetDesiredSpeed(float speed, int flag);   // 0xc4
    virtual float GetDesiredSpeed();                       // 0xc8
    virtual float v33();
    virtual float funcD0h();                               // 0xd0
virtual void v35();
virtual void v36();
    virtual void SetRequest(const LocRequest& r);          // 0xdc

    char pad04[0x1e8 - 4];
    float mTurnRate;                                       // +0x1e8
    __forceinline Vector3* GetVelocity() { return (Vector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }                                   // 0x00d20610 (lea eax,[ecx+0x1c8])
    void  GetSteerDirection(Vector3* out);                    // 0x00c44080
    LocRequest* GetRequest();                              // 0x00c41ec0 (lea eax,[ecx+0x1f4])
};
struct cWalkerInfo { char pad[0x698]; unsigned mState; };
struct cCreature {
    char pad0[0x2b0];
    int  mAnimMode;                                        // +0x2b0
    char pad2b4[0xb20 - 0x2b4];
    cWalkerInfo* mpInfo;                                   // +0xb20
    __forceinline void InterruptAnimation(unsigned id, int a, int b) { ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, (char)b); }    // 0x00c12310
};
struct cPlanetModel_s00d5_a260 {
    Vector3* DirectionToSurfacePosition(Vector3* out, const Vector3* dir);   // 0x00b815a0
};
static __forceinline cPlanetModel_s00d5_a260* PlanetModel() { return (cPlanetModel_s00d5_a260*)::SP::PlanetModel(); }   // 0x00b3d350
struct cSteerCtx {
    Vector3  out;                                             // +0x00 steering velocity written here
    char  pad0c[4];
    float dt;                                              // +0x10
    cLocoObj* obj;                                         // +0x14
};
struct cFollowBehavior {
    char pad0[0x10];
    cCreature* mpCreature;                                 // +0x10
    bool mbRun;                                            // +0x14
    float Approach(cLocoObj* obj, const Vector3* target, float dt, float speed, float turn);  // 0x00d59b00
    void Update(cSteerCtx* ctx);                           // 0x00d5a260
};
void __cdecl operator delete(void* p);                     // 0x00f47380
typedef uint32_t u32_s00d5_a260;
struct RefCounted
{
    virtual void AddRef();                                 // slot 0
    virtual void Release();                                // slot 1
};
struct RefPtr
{
    RefCounted* mpObject;                                  // +0x00

    RefPtr& operator=(const RefPtr& other)
    {
        if (mpObject != other.mpObject)
        {
            if (other.mpObject != 0)
                other.mpObject->AddRef();
            RefCounted* old = mpObject;
            mpObject = other.mpObject;
            if (old != 0)
                old->Release();
        }
        return *this;
    }
};
struct RefPtrVector
{
    RefPtr* mpBegin;                                       // +0x00
    RefPtr* mpEnd;                                         // +0x04
    RefPtr* mpCapacity;                                    // +0x08

    void erase(RefPtr* first, RefPtr* last);               // 0x00e25bd0
};
int __cdecl EraseRefValue(RefPtrVector* vec, const RefPtr* pValue);
struct Vec3AllocVector
{
    Vector3* mpBegin;                                         // +0x00
    Vector3* mpEnd;                                           // +0x04
    Vector3* mpCapacity;                                      // +0x08
    uint32_t mAllocTag;                                    // +0x0c
    Vector3* mpInlineBuffer;                                  // +0x10
    uint32_t mAllocField14;                                // +0x14

    Vec3AllocVector* CopyConstruct(const Vec3AllocVector& src);        // 0x00d59750
    __forceinline Vec3AllocVector& operator=(const Vec3AllocVector& src) { ((VecHeader*)this)->Assign12((void**)&src); return *this; }  // 0x00d5a010
    void swap(Vec3AllocVector& other);                     // 0x00d5acc0
};
__forceinline void Vec3Slots::AssignTempGuard(void* result) { ((Vec3AllocVector*)this)->swap(*(Vec3AllocVector*)result); }
struct Vec4
{
    uint32_t mKey;                                         // +0x00
    float y, z, w;                                         // +0x04
};
struct Vec4Vector
{
    Vec4* mpBegin;                                         // +0x00
    Vec4* mpEnd;                                           // +0x04
    Vec4* mpCapacity;                                      // +0x08

    void InsertGrow(Vec4* pos, const Vec4* value);         // 0x00d5a140
    Vec4* insert(Vec4* pos, const Vec4& value);            // 0x00d5ad40
};
struct AudioSystem_s00d5_a260
{
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual u32_s00d5_a260  Create();                                 // 0x20
    virtual void v24();
    virtual bool IsPlaying(u32_s00d5_a260 h);                         // 0x28
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void Begin(u32_s00d5_a260 id);                            // 0x38
    virtual void v3c();
    virtual void SetParam(u32_s00d5_a260 id, u32_s00d5_a260 value);              // 0x40
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void Commit();                                 // 0x58
};
static __forceinline AudioSystem_s00d5_a260* GetSystemAT_s00d5_a260() { return (AudioSystem_s00d5_a260*)EA::Audio::GetSystemAT(); }   // 0x00a206f0
void* __cdecl memcpy_thunk_d5adf0(void* dst, const void* src, unsigned int n);   // 0x011e0744 (the memcpy thunk)
// eastl::vector<uint32_t> of sound handles.
struct SoundHandleList
{
    u32_s00d5_a260* mBegin;                                // +0x00
    u32_s00d5_a260* mEnd;                                  // +0x04
    int size() const { return (int)(mEnd - mBegin); }
    u32_s00d5_a260& operator[](int n) { return mBegin[n]; }
    u32_s00d5_a260* erase(u32_s00d5_a260* first, u32_s00d5_a260* last)
    {
        memcpy_thunk_d5adf0(first, last, (unsigned int)((char*)mEnd - (char*)last));
        mEnd -= (last - first);
        return first;
    }
    void clear() { erase(mBegin, mEnd); }
};
namespace SP
{
    void StopAndClearSoundList(SoundHandleList* handles);  // 0x00d5adf0
}
struct TribeVirtualCreature
{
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
    virtual Vector3* GetPosition();                           // +0x2c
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
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual float GetSpeed();                              // +0x70
};
struct TribeCreatureObject
{
    virtual void v00();
    char mPad04[0x30];                                     // +0x04
};
struct TribeCreature : TribeCreatureObject, TribeVirtualCreature   // TribeVirtualCreature at +0x34
{
};
struct TribeMemberList
{
    TribeCreature** mpBegin;                               // +0x00
    TribeCreature** mpEnd;                                 // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    TribeCreature* operator[](uint32_t i) const { return mpBegin[i]; }
};
struct TribeObject
{
    __forceinline TribeMemberList* GetMembers() { return (TribeMemberList*)((City_s00c8_e810*)this)->GetMembers(); }                         // 0x00c8e810
};
struct Vec3TrailVector
{
    Vector3* mpBegin;                                         // +0x00
    Vector3* mpEnd;                                           // +0x04
    Vector3* mpCapacity;                                      // +0x08
    uint32_t mAllocTag;                                    // +0x0c
    Vector3* mpInlineBuffer;                                  // +0x10

    void erase(Vector3* first, Vector3* last);                   // 0x0050f740
    void DoInsertValue(Vector3* pos, const Vector3* value);      // 0x004b5ad0
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const Vector3& value)
    {
        Vector3* end = mpEnd;
        if (end < mpCapacity)
        {
            mpEnd = end + 1;
            if (end != 0)
            {
                end->x = value.x;
                end->y = value.y;
                end->z = value.z;
            }
        }
        else
        {
            DoInsertValue(end, &value);
        }
    }
};
struct TribeTrailOwner
{
    char mPad00[0x138];                                    // +0x000
    Vector3 mCurrentPosition;                                 // +0x138
    Vec3TrailVector mTrail;                                // +0x144
    Vector3 mPreviousPosition;                                // +0x158
    char mPad164[0xaf0 - 0x164];                           // +0x164
    TribeObject* mpTribe;                                  // +0xaf0

    void UpdateTrail();                                    // 0x00d5ae80
};
// ---- items of slice s00d5a260 end

// ---- items of slice s00d60ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // thunk 0x011e0744
static char g_Init169ec25 = 0;     // 0x0169ec25
extern float const g_13ec4b8;
extern float const g_f1470f1c;
extern float g_floatEpsilon;
extern float g_c147b9a4;      // 0x0147b9a4
struct IRef {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void Destroy(int flag);
};
struct Vec3_s00d6_0ce0 { u32 x, y, z; };
struct Rec18 { u32 d[6]; };
struct Rec20 { u32 d[5]; };
template <class T> struct SpVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    u32 mAllocator[2];
};
Rec18* CopyRec18(Rec18* first, Rec18* last, Rec18* dst);     // 0x00afa430
struct Rec18Dtor_s0074_55d0 { void FUN_007455d0(); };                   // 0x007455d0 (thiscall on the element)
struct SimA;
struct SimB_s00d6_0ce0 { __forceinline void FUN_00bc5040(u32 id) { ((Reg_s00bc_4730*)this)->resetByKey(id); } };   // ret 4
void  FUN_00bc8fa0(const void* p);                      // cdecl, one arg
struct HostB { __forceinline void FUN_00bcb3d0() { ((cVarListEditor*)this)->Reset(); } };                  // 0x00bcb3d0
struct Creature_s00d6_0ce0 { __forceinline void ResetGateIndex() { ((cSPCreatureBase*)this)->ResetGateIndex(); } };               // 0x00c227c0
struct SoundHandleList;
void  StopAndClearSoundList(void* list);                // 0x00d5adf0 cdecl
namespace SP { void StopAndClearSoundList(SoundHandleList* handles); }  // 0x00d5adf0
struct AudioSystem_s00d6_0ce0 {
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
    virtual void Begin(u32 id);                      // 0x38
    virtual void v3c();
    virtual void SetParam(u32 id, u32 value);        // 0x40
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void Commit();                           // 0x58
};
static __forceinline AudioSystem_s00d6_0ce0* GetSystemAT_s00d6_0ce0() { return (AudioSystem_s00d6_0ce0*)EA::Audio::GetSystemAT(); }   // 0x00a206f0
struct City_s00d6_0ce0;
struct Viz_s00d6_0ce0;
struct PtrVec_s00d6_0ce0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    u32 mAlloc[2];
    void Assign(void* other);                                    // 0x01011cc0 (ret 4)
};
struct City_s00d6_0ce0 {
    __forceinline int GetCreatureCount() { return ((City_s00bd_8120*)this)->GetCreatureCount(); }       // 0x00bd8120
    __forceinline float GetHappiness() { return ((City_s00bd_7d00*)this)->GetHappiness(); }           // 0x00bd7d00
    __forceinline void FUN_00bd9e80(int i) { ((cCity*)this)->GetCultureTarget(i); }      // ret 4
    __forceinline u32 GetMembers() { return (u32)((City_s00c8_e810*)this)->GetMembers(); }             // 0x00c8e810 (as cTribe)
    __forceinline u32 GetCivicObject() { return (u32)((City_s00bd_8130*)this)->GetCivicObject(); }           // 0x00bd8130
    SP::cActionCircle* FUN_00bd7f40();  // 0x00bd7f40 (returns this+0x3ec)
    Vector3* FUN_00bd9480(Vector3* out);// 0x00bd9480 (ret 4)
    void  FUN_00bd7f70(Vector3* center, float* radius);  // 0x00bd7f70 (ret 8)
};
struct Circle {
    char pad0[0x3c];
    SpVec<IRef*> mAgents;       // +0x3c
    SpVec<Rec18> mSlots;        // +0x50
};
struct Stage {                  // 0x188 bytes, the first at +0x390
    u32 mReserved, mRequested, mElapsed, m0c;
    cSPTimer mTimer;            // +0x10
    Circle mGate;               // +0x30
    Circle mGroup[2];           // +0x94
    SpVec<IRef*> mParticipants[2];   // +0x15c
    int mDeltaIn[2];
    int mDeltaOut[2];
};
struct VigInfo { u32 id; char pad4; char flag5; char pad6[2]; u32 rest[5]; };
// a decoration in retail's layout: SP::cOrnament there has its cSpatialObject at +0x70
struct CivicObjectParts {
    virtual void v00();
    char mPad38[0x38];                          // +0x038
};
struct CivicObject : SP::cGameData, CivicObjectParts, SP::cSpatialObject {   // cSpatialObject at +0x70
};
template <class T> static inline T* FindRef(T* first, T* last, const T& value)
{
    while (first != last && first->mpObject != value.mpObject)
        ++first;
    return first;
}
// eastl::vector<EA::AutoRefCount<T>, eastl::sp_vector_allocator>; its assignment is one shared out-of-line function
template <class T> struct AutoRefVector {
    EA::AutoRefCount<T>* mpBegin;               // +0x00
    EA::AutoRefCount<T>* mpEnd;                 // +0x04
    EA::AutoRefCount<T>* mpCapacity;            // +0x08
    u32 mAllocator[2];                          // +0x0c
    AutoRefVector& operator=(const AutoRefVector& other) { ((PtrVec_s00d6_0ce0*)this)->Assign((void*)&other); return *this; }
    EA::AutoRefCount<T>* begin() const { return mpBegin; }
    EA::AutoRefCount<T>* end() const { return mpEnd; }
    bool Contains(const EA::AutoRefCount<T>& object) const 

    {
        return FindRef(begin(), end(), object) != end();
    }
};
struct Viz_s00d6_0ce0 {
    char mPad000[8];                            // +0x000
    bool mbLayoutChange;                        // +0x008
    SP::cActionCircle mPlaza;                   // +0x00c
    char mPad070[0x1bc - 0x70];                 // +0x070
    SP::cActionCircle mNewObjectCircle;         // +0x1bc
    ActionCircleVec mSlotCircles;               // +0x220
    char mPad234[0x364 - 0x234];                // +0x234
    AutoRefVector<SP::cBuilding> mCachedBuildings;       // +0x364
    AutoRefVector<CivicObject> mCachedCivicObjects;    // +0x378
    EA::AutoRefCount<SP::cSpatialObject> mAdmireObject;  // +0x38c
    char mPad390[0xaf0 - 0x390];                // +0x390
    City_s00d6_0ce0* mpCity;                    // +0xaf0

    void FUN_00d57940(void* x);                 // ret 4
    void StopVignetteInstance(VigInfo* v);      // 0x00d57f80
    void ReleaseGateCitizens();  // 0x00d5b8d0
    __forceinline void FUN_00d5bfa0(int a) { ((cCityVisualizer*)this)->FUN_00d5bfa0((char)a); }
    __forceinline void FUN_00d5c8c0() { ((cCityVisualizer*)this)->FUN_00d5c8c0(); }
    void UpdateSlotCircles();                   // 0x00d60ce0
    void LayoutChanged();                       // 0x00d61880
    __forceinline void SetupVignetteSpots(int a) { ((cCityVisualizer*)this)->SetupVignetteSpots((char)a); }             // 0x00d57b50
    __forceinline void UpdateArtifacts() { ((cCityVisualizer_s00d5_d880*)this)->UpdateArtifacts(); }                     // 0x00d5de40
    __forceinline void FUN_00d5c720() { ((cCityVisualizer*)this)->FUN_00d5c720(); }
    void FUN_01011cc0_dummy();
    void SetCity(City_s00d6_0ce0* city);                   // 0x00d60f00
};
VigInfo* CopyVig(VigInfo* first, VigInfo* last, VigInfo* dst);   // 0x00d5bf00 cdecl
struct RefVec : SpVec<IRef*> {
    void erase(IRef** first, IRef** last);      // 0x00e25bd0
};
struct VigVec : SpVec<VigInfo> {
    void FUN_00d595d0(VigInfo* newEnd, VigInfo* oldEnd);   // ret 8
};
struct Vec3Vec : SpVec<Vec3_s00d6_0ce0> {
    __forceinline void DoInsertN(Vec3_s00d6_0ce0* pos, u32 n, const Vec3_s00d6_0ce0& v) { ((Vec12*)this)->Elem12Insert((E12_s0047_8930*)pos, n, *(const E12_s0047_8930*)&v); }   // 0x00479330
};
struct CountVec : SpVec<u32> {
    void FUN_01011cc0(u32 v);                   // ret 4 (assign/append)
};
extern u32  g_PosX_s00d6_0ce0;   // 0x0169ec28 (invalid position sentinel)
u32 g_PosY_s00d6_0ce0 = 0;   // 0x0169ec2c
u32 g_PosZ_s00d6_0ce0 = 0;   // 0x0169ec30
static inline void ClearIRef(IRef*& ref)
{
    IRef* const previous = ref;
    ref = 0;
    if (previous)
        previous->Release();
}
static inline void ClearTreeRef(IRef*& ref)
{
    IRef* const previous = ref;
    ref = 0;
    if (previous)
        VC0<void>(previous, 25);
}
static inline void ReleaseRefs(IRef** first, IRef** last)
{
    for (; first < last; ++first)
        if (*first)
            (*first)->Release();
}
static inline void ClearRefs(SpVec<IRef*>* v)
{
    IRef**& rend = v->mpEnd;
    IRef** b = v->mpBegin;
    IRef** e = rend;
    IRef** it = CopyRefRange(e, e, b);
    ReleaseRefs(it, rend);
    rend -= (e - b);
}
template <class T> static inline void ErasePod(SpVec<T>* v, T* first, T* last)
{
    T* end = v->mpEnd;
    T* d = first;
    for (T* s = last; s != end; ++s, ++d)
        *d = *s;
    for (T* q = d; q < v->mpEnd; ++q)
        ;
    v->mpEnd -= (last - first);
}
static inline void DestroyRec18(Rec18* first, Rec18* last)
{
    for (; first < last; ++first)
        ((Rec18Dtor_s0074_55d0*)first)->FUN_007455d0();
}
static inline void ClearRec18(SpVec<Rec18>* v)
{
    Rec18*& rend = v->mpEnd;
    Rec18* b = v->mpBegin;
    Rec18* e = rend;
    Rec18* it = CopyRec18(e, e, b);
    DestroyRec18(it, rend);
    rend -= (e - b);
}
static inline void DestroyRefMember(void* viz, int off)
{
    IRef* p = F<IRef*>(viz, off);
    if (p) {
        p->Destroy(1);
        p = F<IRef*>(viz, off);
        if (p) {
            F<IRef*>(viz, off) = 0;
            p->Release();
        }
    }
}
static inline void ReleaseAudioHandle(void* viz, int off)
{
    u32 h = F<u32>(viz, off);
    if (h != 0) {
        AudioSystem_s00d6_0ce0* at = GetSystemAT_s00d6_0ce0();
        if (at) {
            at->Begin(0x347536b);
            at->SetParam(0x3475385, h);
            at->SetParam(0x34753a0, 0);
            at->Commit();
        }
        F<u32>(viz, off) = 0;
    }
}
struct ACircle {
    u32 d[0x19];
    void ctor();                                                 // 0x00afba10
    void dtor();                                                 // 0x00afbad0
    void FUN_00afd6d0(float a, float b, int c);                  // 0x00afd6d0
    __forceinline void SetAtCenter(const Vector3* center, float radius,
                     const Vector3* facing, float altitude) { SetCircleAtCenter(this, center, radius, facing, altitude); }       // 0x00af9cf0 (ret 0x10)
};
struct CircleVec {
    ACircle* mpBegin;
    ACircle* mpEnd;
    ACircle* mpCapacity;
    u32 mAlloc[2];
    ACircle* erase(ACircle* first, ACircle* last);               // 0x00d5edc0 (ret 8)
    void FUN_00d5ee20(ACircle* pos, ACircle* val);               // 0x00d5ee20 (ret 8)
};
struct SlotElem {
    void* GetOccupant();                                         // 0x00fcc210
};
struct Layout {
    u32 pad0[4];
    float mField10;          // +0x10
    u32 pad14[0xf];
    void* mpSlotBegin;       // +0x50
    void* mpSlotEnd;         // +0x54
    void* SlotAt(u32 i);                                         // 0x00af9ff0 (ret 4)
};
// ---- items of slice s00d60ce0 end

// @ 0x00ad11f0
__declspec(noinline) void* cCastingManager::UpdateVignettes(void* tag)
{
    RegList* list = mRegistry.get((int*)&tag);
    int count = (int)(list->vec.end - list->vec.begin);
    for (int i = 0; i < count; ++i) {
        if (list->vec.begin[i].flag4 == 0) {
            this->removeE(list, i);
            return list->vec.begin[i].ptr8;
        }
    }
    if (tag == (void*)0x18eb45e) {
        this->setup((void*)0x18eb45e, count * 2);
        this->removeE(list, count);
        return list->vec.begin[count].ptr8;
    }
    return 0;
}

// @ 0x00ad12a0
void s00ad_12a0::cCastingManager::Update()
{
    // ---- citizen idle statistics (tribe stage only) ---------------------------
    if (SP::GetSpaceRelationshipTuning()->mbEnabled && GetGameModeInfo()->GetLocation() == &g_LocationTribe) {
        cGameDataList<cCreature>* citizens = (cGameDataList<cCreature>*)SP::NounManager()->GetGameDataVector(
            (void (__cdecl*)())CreateGameDataVector, (void (__cdecl*)())Fn_00d3d420, FUN_00accb30, FUN_00b1e500, kCitizenTypeTag);
        int idle = 0;
        unsigned count = citizens->mItems.size();
        for (unsigned i = 0; i < count; ++i) {
            if (citizens->mItems[i]->IsIdle())
                ++idle;
            else
                citizens->mItems[i]->SetIdleTime(0.2f);
        }
        if (idle) {
            g_VarMap.SetVar("idle_citizens", (float)idle);
            g_VarMap.SetVar("total_citizens", (float)citizens->mItems.size());
            g_VarMap.PushScope("tribe");
            g_HuntingProbability = g_VarMap.GetVar("hunting_probability");
            g_EatingProbability = g_VarMap.GetVar("eating_probability");
            g_RestProbability = g_VarMap.GetVar("rest_probability");
            g_FishingProbability = g_VarMap.GetVar("fishing_probability");
            g_MatingProbability = g_VarMap.GetVar("mating_probability");
            g_NewBehaviorCap = SseTruncToInt(g_VarMap.GetVar("new_behavior_cap"));
            g_NewBehaviorCount = 0;
        }
    }

    // ---- pick the active tribes nearest to the camera ---------------------------
    SpVector<AutoRefCount<cTribe> >& tribes = ((cGameDataList<cTribe>*)SP::NounManager()->GetGameDataVector(
        (void (__cdecl*)())CreateGameDataVector, (void (__cdecl*)())Fn_00d3d420, FUN_00accbb0, FUN_00b1e500, kTribeTypeTag))->mItems;
    static SpVector<AutoRefCount<cTribe> > sActiveTribes;
    sActiveTribes.erase(sActiveTribes.mpBegin, sActiveTribes.mpEnd);

    if (tribes.mpBegin != tribes.mpEnd) {
        Vector3 camPos;
        Vector3 camDir;
        ((const ::SP::cViewer*)SP::App()->GetGameModeManager()->GetViewer())->GetCameraLocationInfo((::cSPVector3*)&camPos, (::cSPVector3*)&camDir, 0, 0);
        cTerrainCameraController* controller = GetTerrainCameraController();
        if (controller) {
            if (controller->GetAnchorDirection0() != (const Vector3_s00ad12a0&)::g_InvalidPos)
                camPos = SP::PlanetModel()->SnapToSurface(camPos);
        } else {
            Vector3 hit = SP::PlanetModel()->Intersect(camPos, camDir);
            if (hit != (const Vector3_s00ad12a0&)::g_InvalidPos)
                camPos = hit;
        }

        sActiveTribes.reserve(tribes.size());
        for (unsigned i = 0; i < tribes.size(); ++i) {
            if (tribes[i]->IsActive())
                sActiveTribes.push_back(tribes[i]);
        }

        unsigned keep = g_MaxActiveTribes;
        if (keep > sActiveTribes.size())
            keep = sActiveTribes.size();
        DistanceCompare compare;
        compare.mPos = camPos;
        partial_sort(sActiveTribes.mpBegin, sActiveTribes.mpBegin + keep, sActiveTribes.mpEnd, compare);
        sActiveTribes.EraseInline(sActiveTribes.mpBegin + keep, sActiveTribes.mpEnd);
    }

    // ---- release entries of tribes that are no longer active ----------------------
    for (unsigned i = 0; i < mTribes.size();) {
        cTribeEntry& entry = mTribes[i];
        unsigned n = sActiveTribes.size();
        unsigned j;
        for (j = 0; j < n; ++j)
            if (entry.mpTribe.mpObject == sActiveTribes[j].mpObject)
                break;
        if (j == n && entry.mMembers.empty()) {
            entry.mpTribe->SetPopulating(0);
            entry.mpTribe = mTribes.back().mpTribe;
            entry.mMembers = mTribes.back().mMembers;
            mTribes.pop_back();
        } else {
            ++i;
        }
    }

    // ---- populate newly active tribes ----------------------------------------------
    for (unsigned i = 0; i < sActiveTribes.size(); ++i) {
        cTribe* tribe = sActiveTribes[i].mpObject;
        SpVector<cTribeTool*>* tools = tribe->GetTools();
        unsigned j;
        for (j = 0; j < mTribes.size(); ++j)
            if (mTribes[j].mpTribe.mpObject == tribe)
                break;
        if (j != mTribes.size())
            continue;

        cTransform spawn;
        cTransform placed;
        Matrix3 rotation;
        spawn.SetRotation(*(Matrix3*)::SP::Matrix3FromQuaternion((::rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
            (const ::rw::math::fpu::QuaternionTemplate<float, 0>&)tribe->mSpatial.GetOrientation()));

        Vector3 pos;
        if (tools->size() != 0) {
            tribe->mSpatial.GetPosition();
            pos = (*tools)[((RandomLCG&)::SP::sMathRandom).RandomUint32Uniform(tools->size())]->mSpatial.GetPosition();
        } else {
            pos = SP::PlanetModel()->MakeRandomWorldPosition(tribe->mSpatial.GetPosition(), 20.0f, 30.0f);
        }
        spawn.SetTranslation(pos);
        placed = spawn;

        int adults = tribe->GetAdultPopulation();
        mTribes.push_back();
        cTribeEntry& entry = mTribes.back();
        entry.mpTribe.AssignLive(tribe);
        entry.mpTribe->SetPopulating(1);
        if (adults > 20) {
            eastl_string msg;
            msg.sprintf("Casting Manager - attempting to populate tribe with %d members - tell Jason S!", adults);
            adults = 12;
        }

        SpVector<cCreature*>* creatures = entry.mpTribe->GetCreatures();
        int have = (int)creatures->size();
        if (have < adults) {
            int toSpawn = adults - have;
            const void* key = kCitizenTypeTag;
            do {
                cCreaturePool* pool = mPools.GetPool(&key);
                int nEntries = (int)pool->mEntries.size();
                for (int k = 0; k < nEntries; ++k) {
                    if (!pool->mEntries[k].mbInUse) {
                        AcquireFromPool(pool, k);
                        cPoolObject* obj = pool->mEntries[k].mpObject;
                        cCreature* creature;
                        if (obj && (creature = obj->Cast(0x4f176642)) != 0) {
                            mpListenerVtbl->Transform(spawn, placed, spawn);
                            creature->Spawn(0, tribe, 1, placed.mTranslation);
                            creature->mSpatial.SetPosition(placed.mTranslation);
                            Quaternion rotated;
                            Quaternion q = *(Quaternion*)::rw::math::fpu::QuaternionFromMatrix33<float, 0>(
                                (::rw::math::fpu::QuaternionTemplate<float, 0>*)&rotated,
                                (const ::rw::math::fpu::Matrix33Template<float, 0>*)&placed.mRotation, 0.0f);
                            creature->mSpatial.SetOrientation(q);
                            if (tribe->GetChieftain() == 0 && creature->GetAge() == 1)
                                tribe->PromoteChieftain(creature);
                            if (SP::GetSpaceRelationshipTuning()->mbEnabled && GetGameModeInfo()->GetLocation() == &g_LocationTribe)
                                creature->mpData->mFlags |= 0x100;
                            else if (SP::GetCurrentGameMode() == &g_GameModeTribe)
                                creature->mpData->mFlags |= 0x200;
                            tribe->AddCreature(creature);

                            unsigned nTools = tools->size();
                            if (nTools != 0) {
                                float dx = pos.x - spawn.mTranslation.x;
                                float dy = pos.y - spawn.mTranslation.y;
                                float dz = pos.z - spawn.mTranslation.z;
                                if (sqrtf(dx * dx + dy * dy + dz * dz) > 15.0f) {
                                    Vector3 next((*tools)[((RandomLCG&)::SP::sMathRandom).RandomUint32Uniform(nTools)]->mSpatial.GetPosition());
                                    spawn.SetTranslation(next);
                                    placed = spawn;
                                    pos = spawn.mTranslation;
                                }
                            }
                        }
                        break;
                    }
                }
            } while (--toSpawn);
        }
    }

    sActiveTribes.EraseInline(sActiveTribes.mpBegin, sActiveTribes.mpEnd);
}

// @ 0x00ad20e0
void* cCastingManager::findEntry(int a, int b)
{
    int key = 0x18eb45e;
    RegList* list = mRegistry.get(&key);
    int count = (int)(list->vec.end - list->vec.begin);
    int idx = -1;
    for (int i = 0; i < count; i++) {
        if (list->vec.begin[i].flag4 != 0)
            continue;
        void* p = list->vec.begin[i].ptr8;
        if (p == 0)
            continue;
        if (((VTag*)p)->v8() != (void*)0x18eb45e)
            continue;
        idx = i;
        if (*(int*)((char*)p + 0xb20) != a)
            continue;
        if (((ElemObj*)p)->get() == b)
            break;
    }
    if (idx != -1) {
        removeE(list, idx);
        return list->vec.begin[idx].ptr8;
    }
    int mode = (int)SP::GetCurrentGameMode();
    if (mode >= 0x1654c01 && mode <= 0x1654c02) {
        setup((void*)0x18eb45e, count * 2);
        removeE(list, count);
        return list->vec.begin[count].ptr8;
    }
    return 0;
}

// @ 0x00ad2200
void __fastcall FUN_00ad2200(cCastingManager* self)
{
    if (self->mField100 != 0)
        return;
    if (SP::GetCurrentGameMode() != SP::kCreatureMode) {
        if ((g_167a4b8 & 1) == 0) {
            g_167a4b8 |= 1;
            g_167a4b4 = g_1565d08 * 20;
        }
        if ((g_167a4b8 & 2) == 0) {
            g_167a4b8 |= 2;
            int v = ((const SP::cDirectPropertyList*)SP::sAppProperties)->GetIntProperty(0x625bf68);
            g_167a4b0 = v + 0x8c;
        }
        int cap = g_167a4b4;
        int other = g_167a4b0;
        self->setup((void*)0x18eb4b7, (cap <= other) ? other : cap);
    }
    self->setup((void*)0x18eb45e, g_1565d00);
    self->mField100 = 1;
    int m1 = (int)SP::GetCurrentGameMode();
    void* m2 = GetCurrentGameModeAlt();
    int c = (m1 == 0x1654c01 || m1 == 0x1654c02) ? 1 : 0;
    self->mField101 = (char)c;
    if (self->mField101 == 0) {
        int c2 = ((int)m2 == 0x1654c01 || (int)m2 == 0x1654c02) ? 1 : 0;
        self->mField101 = (char)c2;
    }
    g_167a37c = 0;
    g_167a380 = 0;
    g_167a384 = 0;
}

struct il2c_vc0_s00ad2320 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ad2320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00ad2320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57();
    virtual void s58(int, int, int, int);
};
struct il2c_vc3_s00ad2320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_gm4_s00ad2320 { void m(unsigned int); };
typedef void (il2c_gm4_s00ad2320::*il2c_gp4_s00ad2320)(unsigned int);
struct il2c_vc5_s00ad2320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_gm6_s00ad2320 { void m(unsigned int); };
typedef void (il2c_gm6_s00ad2320::*il2c_gp6_s00ad2320)(unsigned int);

// @ 0x00ad2320
void* cCastingManager::FUN_00ad2320(void* creature)
{
    int a4 = (int)creature;
    int x4;
    int t1005;
    int t1011;
    int t1014;
    int t1019;
    int t1021;
    int t1025;
    int t1029;
    int t1031;
    int t1034;
    int t1037;
    int t1043;
    int t1047;
    int t1050;
    int t1060;
    t1005 = (int)UpdateVignettes((void*)0x18eb4b7);
    if (t1005 != 0) {
        t1014 = (int)((il2c_vc0_s00ad2320*)t1005)->s3(1326933570);
    } else {
        t1014 = 0;
    }
    t1019 = a4 + 288;
    ((il2c_vc2_s00ad2320*)t1014)->s58(0, a4, 0, (int)((il2c_vc1_s00ad2320*)t1019)->s11());
    t1031 = t1014 + 192;
    *(int*)&x4 = *(int*)((char*)t1014 + 192);
    t1034 = (int)((il2c_vc3_s00ad2320*)t1019)->s11();
    (((il2c_gm4_s00ad2320*)(t1031))->*(*(il2c_gp4_s00ad2320*)&(*(int*)((char*)(((int)((int)(x4)))) + 56))))((unsigned int)(t1034));
    *(int*)&x4 = *(int*)(char*)t1031;
    t1047 = (int)((il2c_vc5_s00ad2320*)t1019)->s12();
    (((il2c_gm6_s00ad2320*)(t1031))->*(*(il2c_gp6_s00ad2320*)&(*(int*)((char*)(((int)((int)(x4)))) + 60))))((unsigned int)(t1047));
    ((CRes*)a4)->FUN_00c96e80((unsigned int)t1014);
    return (void*)t1014;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ad23c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc1_s00ad23c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
extern "C" unsigned char g_01565d5c[];
extern "C" unsigned char g_01565d60[];
void __fastcall FUN_00d58330(void* self, void* edx, int p2, unsigned int p3);   // 0x00d58330
// @ 0x00ad23c0
void cCastingManager::f_23c0(void* tag, int a, int b)
{
    int v_l32[3];
    int v_l20[5];
    int t1056;
    int t1074;
    int t1004 = (int)this;
    int t1021 = ((int)((il2c_vc1_s00ad23c0*)((int)((il2c_vc0_s00ad23c0*)(int)SP::App())->s20()))->s7());
    ((SP::cViewer*)t1021)->GetCameraLocationInfo((cSPVector3 *)((unsigned int)&v_l32), (cSPVector3 *)0, (cSPVector3 *)0, (cSPVector3 *)0);
    int t1025 = *(int*)((char*)t1004 + 36);
    float t1026 = *(float*)g_01565d5c;
    float t1027 = *(float*)g_01565d60;
    int t1028 = t1004 + 32;
    if ((unsigned int)t1025 < (unsigned int)*(int*)((char*)t1028 + 8)) {
        *(int*)((char*)t1028 + 4) = (t1025 + 20);
    } else {
        ((VO*)t1028)->FUN_00acb680((unsigned char *)t1025, (unsigned char *)((unsigned int)&v_l20));
        t1027 = t1027;
        t1026 = t1026;
    }
    int t1037 = *(int*)((char*)t1004 + 36) - 20;
    *(int*)t1037 = (v_l32[0]);
    _ReadWriteBarrier();
    *(int*)((char*)t1037 + 4) = (v_l32[1]);
    _ReadWriteBarrier();
    *(int*)((char*)t1037 + 8) = (v_l32[2]);
    *(float*)((char*)t1037 + 12) = (t1026 * t1026);
    *(float*)((char*)t1037 + 16) = (t1027 * t1027);
    switch ((unsigned int)((int)(((int)tag)))) {
      default:
        do {
            if ((int)GetUniverseContext() == 0) {
                ((cCastingManager*)t1004)->FUN_00ace4e0((void *)b);
                t1056 = *(int*)((char*)t1004 + 188);
                if (t1056 != 0) {
                    ((void (__thiscall*)(void*, int, int))&FUN_00d58330)((void*)t1056, b, 0);
                }
                ((s00ad_12a0::cCastingManager*)t1004)->Update();
                ((cPlantSpawner*)t1004)->Update((unsigned int)a, (unsigned int)b);
                break;
              case 23415812:
                ((cCastingManager*)t1004)->FUN_00ace4e0((void *)b);
                t1074 = *(int*)((char*)t1004 + 188);
                if (t1074 != 0) {
                    ((void (__thiscall*)(void*, int, int))&FUN_00d58330)((void*)t1074, b, 0);
                }
                ((s00ad_12a0::cCastingManager*)t1004)->Update();
                ((cPlantSpawner*)t1004)->Update((unsigned int)a, (unsigned int)b);
                break;
              case 23415810:
                ((cCastingManager*)t1004)->FUN_00ace4e0((void *)b);
                ((s00ad_12a0::cCastingManager*)t1004)->Update();
                ((NounVisibility*)t1004)->Update((int)a, (unsigned int)b);
                break;
              case 23415809:
                ((NounVisibility*)t1004)->Update((int)a, (unsigned int)b);
            }
        } while (0);
        int t1103 = *(int*)t1028;
        int t1104 = *(int*)((char*)t1028 + 4);
        copy_Rec20((const void*)t1104, (const void*)t1104, (void*)t1103);
        int t1115 = (t1104 - t1103) / (-20);
        int t1116 = t1115 + (t1115 * 4);
        int t1117 = t1116 + t1116;
        *(int*)((char*)t1028 + 4) += (t1117 + t1117);
        return;
    }
}

// @ 0x00ad2560
void cCastingManager::f_2560(int arg)
{
    if (arg == mFieldA0)
        return;
    if (mFieldA0 != -1)
        ((void (__thiscall*)(void*))&FUN_00ad0bd0)(this);
    void* ms = SP::MessageServer();
    if (ms != 0) {
        ((VMsg*)ms)->v9(&mpVtbl1c, (void*)0x1a0219e);
        ((VMsg*)ms)->v9(&mpVtbl1c, (void*)0x6130eb9);
    }
    void* t = SP::GameModeManager();
    LoadTuning((const SP::cPropertyList*)((B1de80*)t)->fn2());
    ((void (__thiscall*)(void*))&FUN_00ac8130_lift)(this);
    FUN_00ad2200(this);
    mFieldA0 = arg;
}

// @ 0x00ad25e0
void cCastingManager::f_25e0(void* a, void* b)
{
    if (SP::GetCurrentGameMode() == 0x1654c10)
        return;
    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode == SP::kLevelEditMode)
        mode = (SP::eGameMode)(int)GetCurrentGameModeAlt();
    f_23c0((void*)mode, (int)a, (int)b);
}

// @ 0x00ad48b0
struct Src_00ad48b0 {
    virtual void* v0(unsigned int id) = 0;
    virtual void* v1(unsigned int id) = 0;
    virtual void* v2(unsigned int id) = 0;
    virtual void* v3(unsigned int id) = 0;
    virtual void* v4(unsigned int id) = 0;
    virtual void* v5(unsigned int id) = 0;
    virtual void* v6(unsigned int id) = 0;
    virtual void* v7(unsigned int id) = 0;
    virtual void* v8(unsigned int id) = 0;
    virtual void* v9(unsigned int id) = 0;
    virtual void* v10(unsigned int id) = 0;
    virtual void* v11(unsigned int id) = 0;
    virtual void* v12(unsigned int id) = 0;
    virtual void* v13(unsigned int id) = 0;
    virtual void* v14(unsigned int id) = 0;
    virtual void* v15(unsigned int id) = 0;
    virtual void* v16(unsigned int id) = 0;
    virtual void* v17(unsigned int id) = 0;
    virtual void* v18(unsigned int id) = 0;
    virtual void* v19(unsigned int id) = 0;
    virtual void* v20(unsigned int id) = 0;
    virtual void* v21(unsigned int id) = 0;
    virtual void* v22(unsigned int id) = 0;
    virtual void* v23(unsigned int id) = 0;
    virtual void* v24(unsigned int id) = 0;
    virtual void* v25(unsigned int id) = 0;
    virtual void* v26(unsigned int id) = 0;
    virtual void* v27(unsigned int id) = 0;
    virtual void* v28(unsigned int id) = 0;
    virtual void* v29(unsigned int id) = 0;
    virtual void* v30(unsigned int id) = 0;
    virtual void* v31(unsigned int id) = 0;
    virtual void* v32(unsigned int id) = 0;
    virtual void* v33(unsigned int id) = 0;
    virtual void* v34(unsigned int id) = 0;
    virtual void* v35(unsigned int id) = 0;
    virtual void* v36(unsigned int id) = 0;
    virtual void* v37(unsigned int id) = 0;
    virtual void* v38(unsigned int id) = 0;
    virtual void* v39(unsigned int id) = 0;
    virtual void* v40(unsigned int id) = 0;
    virtual void* v41(unsigned int id) = 0;
    virtual void* v42(unsigned int id) = 0;
    virtual void* v43(unsigned int id) = 0;
    virtual void* v44(unsigned int id) = 0;
    virtual void* v45(unsigned int id) = 0;
    virtual void* v46(unsigned int id) = 0;
    virtual void* v47(unsigned int id) = 0;
    virtual void* v48(unsigned int id) = 0;
    virtual void* v49(unsigned int id) = 0;
    virtual void* v50(unsigned int id) = 0;
    virtual void* v51(unsigned int id) = 0;
    virtual void* v52(unsigned int id) = 0;
    virtual void* v53(unsigned int id) = 0;
    virtual void* v54(unsigned int id) = 0;
    virtual void* v55(unsigned int id) = 0;
    virtual void* v56(unsigned int id) = 0;
    virtual void* v57(unsigned int id) = 0;
    virtual void* v58(unsigned int id) = 0;
    virtual void* v59(unsigned int id) = 0;
    virtual void* v60(unsigned int id) = 0;
    virtual void* v61(unsigned int id) = 0;
    virtual void* v62(unsigned int id) = 0;
    virtual void* v63(unsigned int id) = 0;
};
struct RefObj_00ad48b0 { virtual void AddRef() = 0; virtual void Release() = 0; };
struct Vec_00ad48b0 { RefObj_00ad48b0** b; RefObj_00ad48b0** e; RefObj_00ad48b0** c; __forceinline void ins(RefObj_00ad48b0** pos, RefObj_00ad48b0** v) { InsertPointer(this, pos, v); } };
struct Owner_00ad48b0 { int pad; Vec_00ad48b0 v; };
extern "C" void FUN_00ad48b0(Owner_00ad48b0* o, Src_00ad48b0* s)
{
    RefObj_00ad48b0* r = (RefObj_00ad48b0*)(s ? s->v3(0xb033b403u) : 0);
    RefObj_00ad48b0* t = r;
    if (r)
        r->AddRef();
    Vec_00ad48b0* v = &o->v;
    if (v->e < v->c) {
        RefObj_00ad48b0** d = v->e++;
        if (d) {
            *d = r;
            if (r)
                r->AddRef();
        }
    } else {
        v->ins(v->e, &t);
        r = t;
    }
    if (r)
        r->Release();
}

// @ 0x00af9f60
__declspec(noinline) int SP::cActionCircle::OpenSlotCount() const
{
  int count = 0;
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  if (n > 0) {
    tSlot* p = *(tSlot* volatile*)&mSlots.mpBegin;
    int i = n;
    do {
      if (!p->mOccupied) count++;
      p++;
    } while (--i);
  }
  return count;
}

// @ 0x00af9fa0
int SP::cActionCircle::ReservedSlotCount() const
{
  int count = 0;
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  if (n > 0) {
    tSlot* p = *(tSlot* volatile*)&mSlots.mpBegin;
    int i = n;
    do {
      if (!p->mOccupied) count++;
      p++;
    } while (--i);
  }
  return (int)(mSlots.mpEnd - mSlots.mpBegin) - count;
}

// Vector helpers: results are built by a constructor that assigns in its body, and the
// callers copy them into cSPVector3 locals through its user-written copy constructor.
typedef rw::math::fpu::Vector3Template<float, 0> GateVec3;
struct GateVec : GateVec3 {
    GateVec() {}
    GateVec(float a, float b, float c) { x = a; y = b; z = c; }
};
static __forceinline GateVec GateSub(const GateVec3& a, const GateVec3& b)
{
    return GateVec(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline GateVec GateAdd(const GateVec3& a, const GateVec3& b)
{
    return GateVec(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline GateVec GateMulV(const GateVec3& v, float s)
{
    return GateVec(v.x * s, v.y * s, v.z * s);
}
static __forceinline GateVec GateNorm(GateVec3 v)
{
    float sum = v.y * v.y;
    sum += v.z * v.z;
    sum += v.x * v.x;
    float inv = 1.0f / (float)sqrt((double)sum);
    return GateVec(v.x * inv, v.y * inv, v.z * inv);
}
static __forceinline bool GateEq(const GateVec3& a, const GateVec3& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
static __forceinline const cSPVector3& GateAt(const SpVector_s00be_b6d0& v, int i)
{
    return *(v.mpBegin + i);
}
template <class T> static __forceinline T* GateLoad(T* const& m) { return m ? m : (T*)0; }

// @ 0x00bec1c0
cSPVector3 cCityWalls::GetInnerGatePosition(int idx)
{
    ISub34* city = &GateLoad(mpCity)->mSub;
    const cSPVector3* slot = field_198.mpBegin + idx;
    const cSPVector3 d = GateSub(*slot, *city->v2c());
    const cSPVector3 unit = GateNorm(d);
    const GateVec off = GateMulV(unit, mInnerRadius);
    return GateAdd(*CitySub()->v2c(), off);
}

// @ 0x00bec2d0
cSPVector3 cCityWalls::GetGatePosition(int idx)
{
    if (GateEq(GateAt(field_198, idx), *CitySub()->v2c())) return *CitySub()->v2c();
    ISub34* city = &GateLoad(mpCity)->mSub;
    const cSPVector3* slot = field_198.mpBegin + idx;
    const cSPVector3 d = GateSub(*slot, *city->v2c());
    const cSPVector3 unit = GateNorm(d);
    const GateVec off = GateMulV(unit, mOuterRadius);
    return GateAdd(*CitySub()->v2c(), off);
}

// @ 0x00d577b0
int __cdecl CopyElems16(int first, int last, int dest)
{
    if (first != last) {
        int dstField = dest + 12;
        int srcField = first + 12;
        do {
            if (dest != 0) {
                int id = *(int*)first;
                *(int*)dest = id;
                *(float*)(dstField - 8) = *(float*)(srcField - 8);
                *(float*)(dstField - 4) = *(float*)(srcField - 4);
                *(float*)dstField = *(float*)srcField;
            }
            first += 16;
            srcField += 16;
            dest += 16;
            dstField += 16;
        } while (first != last);
    }
    return dest;
}

// @ 0x00d57800
__declspec(noinline) void __cdecl PlaceCitizen(CCitizen* pCitizen, CTribe* pTribe, int nUnusedA, int nState, int nEntry, const Vector3* pPosition, float fBase, float fRange, float fScale)
{
    (void)nUnusedA;
    pCitizen->InitFrom(pTribe->mpCity, 0, 1, pPosition);
    CCitizenMotion* pLocomotion = pCitizen;
    pLocomotion->mFlags |= 0x80;
    GetAnimShortcut()->SetTarget(pCitizen, 1);
    pCitizen->mbFieldFBC = true;
    float fBodyScale = (fBase + (float)sMathRandom.RandomDoubleUniform() * fRange - fRange * 0.5f) * fScale;
    pLocomotion->SetAngle(fBodyScale);
    pCitizen->SetState(nState);
    pCitizen->mnState = nState;
    if (!pCitizen->IsReady())
        pCitizen->mpAnim->mpModel->mFlags |= 0x800;
    pCitizen->UpdateEntry(nEntry);
    SP::GetBehaviorManager()->Attach(pCitizen);
    pCitizen->mpTribe = pTribe;
    UpdateTimeScaled(pCitizen);
    pCitizen->mpGrid->ResetQueue(&g_cityQueue);
    pCitizen->mpGrid->mnField5fc = 0;
    if (pCitizen->mpAnim != 0) {
        pCitizen->mpAnim->mbField64 = false;
        pCitizen->mpAnim->Detach(1);
    }
    CEntry& entry = *pTribe->GetEntry(nEntry);
    pCitizen->mbFieldF90 = false;
    ++entry.mnCount;
}

// @ 0x00d57940
__declspec(noinline) void cCityVisualizer::DeactivateCitizen(CCitizen* pCitizen)
{
    pCitizen->SetState(-1);
    if (pCitizen->mpAnim != 0) {
        CModel* pModel = pCitizen->mpAnim->mpModel;
        if (pModel != 0)
            pModel->mFlags &= ~0x800;
    }
    UpdateTimeScaled(pCitizen);
    pCitizen->mpGrid->ResetQueue();
    ((VO*)SP::GetVisualizer())->FUN_00accf80(pCitizen);
    pCitizen->ClearEntry();
}

// @ 0x00d579a0
CRecord12* CCitizenManager::FindSlot(CCitizen* pCitizen)
{
    int nCount = (int)(mpCitizensEnd - mpCitizens);
    int i = 0;
    if (nCount > 0) {
        CCitizen** pCitizen2 = *(CCitizen** volatile*)&mpCitizens;
        do {
            if (*pCitizen2 == pCitizen)
                return &mpRecords[i];
            ++i;
            ++pCitizen2;
        } while (i < nCount);
    }
    return (CRecord12*)pCitizen->GetPosition();
}

// @ 0x00d57a00
int SP::cCityVisualizer_s00d5_6c30::ComputeVisualizedPopulation()
{
    float fRatio = ((cDirectPropertyList_s00d5_6c30*)::SP::sAppProperties)->GetFloatProperty(0x5cad54a);
    int nCount = (int)((float)mpCity->GetCreatureCount() * fRatio);
    return MaxValue(nCount, 15);
}

// @ 0x00d57a60
void CCitizenManager::ApplyToAll(CCitizen* pTemplate, CCitizenInfo* pInfo)
{    int nState = pTemplate->GetState();
    CInfoSub* pSub = &pInfo->mSub;
    bool bHide = pInfo->mbFlag89;
    int nCount = (int)(mpCitizensEnd - mpCitizens);
    for (int i = 0; i < nCount; ++i) {
        CCitizen* pCitizen = mpCitizens[i];
        pCitizen->SetState(nState);
        pCitizen->mnState = nState;
        if (!bHide) {
            pCitizen->SetInfo(pSub);
            pCitizen->SetFlag(1);
            pCitizen->mpAnim->mpModel->mFlags |= 0x800;
        } else {
            pCitizen->SetInfo(&g_defaultInfo);
            pCitizen->SetFlag(0);
            pCitizen->mpAnim->mpModel->mFlags &= ~0x800;
        }
    }}

static __forceinline void* FUN_00bd9e80(void* self, u32 idx) { return (void*)((cCity*)self)->GetCultureTarget((int)idx); }   // 0x00bd9e80
static __forceinline void FUN_00bd9ea0(void* self, int a, int b, int c) { ((cCity*)self)->SetCultureTargetBuckets(a, b, c); }  // 0x00bd9ea0
void* __cdecl FUN_00bd9480(void* self, void* out);     // 0x00bd9480 (thiscall)
void  __cdecl FUN_00af9cf0(void* pos, float r, void* f, float alt); // 0x00af9cf0 SetAtCenter
void  __cdecl FUN_00bc3170(void* p);                   // 0x00bc3170

static inline cSPVector3 VectorSum(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 VectorTimes(const Vector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static inline void Assign(Vector3& to, const Vector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
static inline float VectorLength(const Vector3& v)
{
    float lengthSquared = v.z * v.z;
    lengthSquared += v.y * v.y;
    lengthSquared += v.x * v.x;
    return sqrtf(lengthSquared + g_13ec4b8);
}
static inline cSPVector3 Direction(const Vector3& v)
{
    cSPVector3 direction;
    Assign(direction, VectorTimes(v, 1.0f / VectorLength(v)));
    return direction;
}
static inline const Vector3& PositionOf(void* spatialObject)
{
    return *((const Vector3*(__thiscall*)(void*))(*(void***)spatialObject)[0x2c / 4])(spatialObject);
}
static inline void PlaceCircle(SP::cActionCircle& circle, const Vector3& center, float radius, const Vector3& facing)
{
    SetCircleAtCenter(&circle, &center, radius, &facing, 0.0f);
}
static inline void PackCircle(SP::cActionCircle& circle, float slotRadius)
{
    ((void (__thiscall*)(void*, float))FUN_00afdfe0)(&circle, slotRadius);
}

// @ 0x00d57b50
// Lays out the crowd circles in front of each culture target, on the side that faces the city center.
void cCityVisualizer::SetupVignetteSpots(char flag)
{
    for (int i = 0; i < 4; ++i) {
        SP::cCityVisualizer::tCultureStage& stage = mCultureStage[i];
        SP::cCity::tCultureTargetInfo* info = mCity->GetCultureTarget(i);
        if (void* const object = info->mCultureObject.mpObject) {
            cSPVector3 position = PositionOf(object);
            Vector3 walls;
            const Vector3& center = *((cCity_s00bd_91e0*)mCity)->GetWallsCenter(&walls);
            const cSPVector3 offset(position.x - center.x, position.y - center.y, position.z - center.z);
            const cSPVector3 facing = Direction(offset);

            Assign(position, VectorSum(position, VectorTimes(facing, -5.0f)));
            PlaceCircle(stage.mGroup[1], position, 3.0f, facing);
            PackCircle(stage.mGroup[1], 1.5f);

            Assign(position, VectorSum(position, VectorTimes(facing, -7.0f)));
            PlaceCircle(stage.mGroup[0], position, 7.0f, facing);
            PackCircle(stage.mGroup[0], 1.5f);

            mCity->SetCultureTargetBuckets(i, stage.mGroup[0].mSlots.size(), stage.mGroup[1].mSlots.size());

            // `info` itself walks over the bucket populations from here on.
            int* population = stage.mDeltaIn;
            const int*& bucket = (const int*&)info;
            bucket = info->mBucketPopulation;
            for (int j = 0; j < 2; ++j, ++bucket, ++population) {
                if (flag) {
                    population[0] = *bucket;
                } else {
                    population[0] = 0;
                    population[2] = 0;                     // mDeltaOut
                }
            }

            stage.mNumActiveGateCitizens = 0;
            stage.mNumRequestedGateCitizens = 0;
            stage.mElapsedTimeForNextCitizen = 0;
            ((SP::cSPTimer&)stage.mNewCitizenTimer).Reset();
            PlaceCircle(stage.mGateGroup, position, 7.0f, facing);
            PackCircle(stage.mGateGroup, 1.5f);
        }
    }
}

// @ 0x00d57e20
__declspec(noinline) void cCityVisualizer::FUN_00d57e20(char flag)
{
  SP::cCityVisualizer* const self = (SP::cCityVisualizer*)this;
  self->mCultureActorsNeeded = 0;
  if (mCity->m2a0 != 0) return;

  for (int i = 0; i < 4; ++i) {
    cCity* const city = mCity;
    const SP::cCity::tCultureTargetInfo* const info = city->GetCultureTarget(i);
    SP::cCityVisualizer::tCultureStage& stage = self->mCultureStage[i];
    if (info->mCultureObject) {
      for (int bucket = 0; bucket < 2; ++bucket) {
        if (info->mClearEverything) {
          stage.mDeltaIn[bucket] = 0;
          stage.mDeltaOut[bucket] = 0;
        } else {
          int in = info->mBucketPopulation[bucket];
          int out;
          if (flag == 0) {
            in = info->mBucketImmigration[bucket];
            out = info->mBucketEmigration[bucket];
            if (in > 0 && bucket == 0)
              self->mCultureActorsNeeded += in;
          } else {
            self->mCultureActorsNeeded += in;
            out = 0;
          }
          int* const delta = &stage.mDeltaIn[bucket];
          delta[0] += in;
          delta[2] += out;  // mDeltaOut follows mDeltaIn
        }
      }
    }
  }
}

// @ 0x00d57ef0
__declspec(noinline) void cCityVisualizer::FUN_00d57ef0(void* arg)
{
  CityVis* const self = (CityVis*)this;
  CityVisCity* e = self->mpCityAF0;
  if (e->mbPending648 == 0 || e->mbBusy2A0 != 0) {
    self->mChoiceIndex9F4 = 0;
    return;
  }
  e->mbPending648 = 0;
  struct Pair_d57ef0 { int a; int b; };
  Pair_d57ef0 v = *(Pair_d57ef0*)&self->mpCityAF0->mKind640;
  switch (v.a) {
    case 0: {
      u32 r = sMathRandom.RandomUint32Uniform(3);
      self->mChoiceIndex9F4 = r + 1;
      return;
    }
    case 1: {
      u32 r = sMathRandom.RandomUint32Uniform(2);
      self->mChoiceIndex9F4 = r + 3;
      return;
    }
    default:
      return;
  }
}

struct CityTaskTarget {
    __forceinline void FUN_00c12310(u32 a, int b, int c) { ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(a, b, (char)c); }
    void FUN_00c1c1d0(int, void*);
};
struct CityHallSource { void* FUN_00bd9b40(); };

// @ 0x00d57f80
__declspec(noinline) void cCityVisualizer::FUN_00d57f80(VignetteInstance* arg)
{
  void* const self = this;
  char* p = (char*)self;
  char* lst = (char*)arg;
  int n = (*(int*)(lst + 0xc) - *(int*)(lst + 8)) >> 2;
  for (int i = 0; i < n; ++i) {
    int offset = i * 4;
    void** slot = (void**)(*(int*)(lst + 8) + offset);
    _ReadWriteBarrier();
    void* o = *slot;
    void* q = o ? (*(void* (__thiscall**)(void*, u32))(*(void***)o + 0xc / 4))(o, 0x4f176642) : 0;
    if (q) {
      ((Stimuli*)(*(char**)((char*)q + 0xb4c) + 8))->Add(0x800, 0, 3.402823466e38f, 0);
    } else {
      slot = (void**)(*(int*)(lst + 8) + offset);
      _ReadWriteBarrier();
      void* o2 = *slot;
      if (o2 != 0) {
        void* c = (*(void* (__thiscall**)(void*, u32))(*(void***)o2 + 0xc / 4))(o2, 0xd0036e08);
        if (c != 0) {
          ((CityTaskTarget*)c)->FUN_00c12310( 0x2481db0, -1, 0);
          void** vc = (void**)(p + 0xaf0);
          void* pi = *vc;
          if (pi != 0 &&
              (*(u8(__thiscall**)(void*))(*(void***)pi + 0x2c / 4))(pi) == 0) {
            void* hall = ((CityHallSource*)*vc)->FUN_00bd9b40();
            float f = 2.0f;
            float g = 1.0f;
            void* pt = (*(void* (__thiscall**)(void*, float, float))(*(void***)hall + 0x8c / 4))(hall, g, f);
            ((CityTaskTarget*)c)->FUN_00c1c1d0(2, pt);
          }
        }
      }
    }
  }
}

struct C_00bc97f0_s00d58080 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct il2c_vr_s00d58080 { __forceinline int d4_s00d58080() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00d58080() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00d58080
void __fastcall FUN_00d58080(void* self, void* /*edx*/)
{
    char* il2c_v0;
    int t1020;
    int t1014 = 0;
    if (((((il2c_vr_s00d58080*)((char*)self + 3004))->d4_s00d58080()) / 28) > 0) {
        int t11 = t1014;
        do {
            int t1018 = *(int*)((char*)self + 3004) + t11;
            int t1019 = 0;
            il2c_v0 = (char*)t1018 + 8;
            int t1021 = *(int*)(il2c_v0 + 4) - *(int*)il2c_v0;
            if ((t1021 & (-4)) > 0) {
                do {
                    ((C_00bc97f0_s00d58080*)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1018 + 8)))) + t1019*4)))) + 2892))) + 8))))->FUN_00bc97f0(32768, 0, (float)1, 0);
                    t1019 = t1019 + 1;
                    t1021 = (((il2c_vr_s00d58080*)((char*)t1018 + 8))->d4_s00d58080()) >> 2;
                } while (t1019 < t1021);
            }
            t11 = t11 + 28;
            t1014 = t1014 + 1;
        } while (t1014 < ((((il2c_vr_s00d58080*)((char*)self + 3004))->d4_s00d58080()) / 28));
    }
}

// ---- items of slice s00d58130 begin (local stand-ins; cActionCircle renamed to avoid the header class)
struct cObject {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual cObject* Query(unsigned int id);
};
struct tSlot_s00d58130 { cObject* GetObject(); };                 // 0x00fcc210
struct cActionCircle_s00d58130 {
    char pad[0x50];
    char* mpBegin;      // +0x50
    char* mpEnd;        // +0x54
    tSlot_s00d58130* SlotAt(unsigned int i);                      // 0x00af9ff0
};
struct cPanel {
    char pad[0xaf0];
    struct cCircleHolder* mpCircle;                     // +0xaf0
    int FindSlot(cObject* target);
};
struct cCircleHolder { cActionCircle_s00d58130* Get(); };         // 0x00bd7f40
// ---- items of slice s00d58130 end

// @ 0x00d58130
int cPanel::FindSlot(cObject* target)
{
    cActionCircle_s00d58130* circle = mpCircle->Get();
    int n = (circle->mpEnd - circle->mpBegin) / 24;
    for (int i = 0; i < n; ++i) {
        cObject* o = circle->SlotAt(i)->GetObject();
        cObject* q = o ? o->Query(0x0e9cb8ba) : 0;
        if (target == q)
            return i;
    }
    return -1;
}

struct il2c_vc0_s00d581b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc1_s00d581b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00d581b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc3_s00d581b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00d581b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s00d581b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
};
struct il2c_vc6_s00d581b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
// @ 0x00d581b0
__declspec(noinline) void cCityVisualizer::UpdatePolice()
{
    int t1019, t1020, t1036, t1037, t1040, t1041, t1044, t16, t1058, t1059, t1062, t1063, t1066, t1067, t1070, t1071;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 2648);
    int t1005 = 0;
    if (t1004 != t1005) {
        int t1016 = (int)((il2c_vc1_s00d581b0*)((int)((il2c_vc0_s00d581b0*)t1004)->s3()))->s11();
        if ((unsigned char)t1016 != (unsigned char)0 || (t1019 = (int)(*(int*)((char*)t1003 + 2648)), t1020 = (int)((SP::cCombatant*)t1019)->GetDamageState(), t1020 == 2)) {
            int t1023 = *(int*)((char*)t1003 + 2648);
            *(int*)((char*)t1003 + 2648) = t1005;
            if (t1023 != t1005) {
                ((il2c_vc2_s00d581b0*)t1023)->s25();
            }
        }
    }
    if (*(int*)((char*)t1003 + 2648) == t1005) {
        int t1031 = (*(int*)((char*)t1003 + 2764) - *(int*)((char*)t1003 + 2760)) >> 2;
        if (t1031 > t1005) {
            do {
                int t1033 = *(int*)((char*)*(int*)((char*)t1003 + 2760) + t1005*4);
                if (t1033 != 0 && (t1036 = t1033, t1037 = (int)((il2c_vc3_s00d581b0*)t1036)->s11(), ((unsigned char)t1037 == (unsigned char)0 && (t1040 = (int)(t1033 + 1448), t1041 = (int)((SP::cCombatant*)t1040)->GetDamageState(), (t1041 != 2 && (t1044 = (int)(*(int*)((char*)t1033 + 2892)), t16 = (int)(*(int*)((char*)t1044 + 1532) & 524288), t16 != 0)))))) {
                    ((P_00ae6690*)(t1003 + 2648))->assign((O_00ae6690 *)(t1033 + 1448));
                    break;
                }
                t1005 = t1005 + 1;
            } while (t1005 < t1031);
        }
    }
    if (*(int*)((char*)t1003 + 2648) == 0) {
        int t1052 = 0;
        int t1053 = (*(int*)((char*)t1003 + 2784) - *(int*)((char*)t1003 + 2780)) >> 2;
        if (t1053 > 0) {
            do {
                int t1055 = *(int*)((char*)*(int*)((char*)t1003 + 2780) + t1052*4);
                if (t1055 != 0 && (t1058 = t1055, t1059 = (int)((il2c_vc4_s00d581b0*)t1058)->s11(), ((unsigned char)t1059 == (unsigned char)0 && (t1062 = (int)(t1055 + 1448), t1063 = (int)((SP::cCombatant*)t1062)->GetDamageState(), (t1063 != 2 && (t1066 = t1055, t1067 = (int)FUN_00c0b780((CB*)t1066), ((unsigned char)t1067 != (unsigned char)0 && (t1070 = t1055, t1071 = (int)FUN_00c0b7a0((CB*)t1070), (unsigned char)t1071 == (unsigned char)0)))))))) {
                    int t1074 = *(int*)((char*)t1003 + 2648);
                    int t1075 = t1055 + 1448;
                    if (t1075 != t1074) {
                        if (t1075 != 0) {
                            ((il2c_vc5_s00d581b0*)t1075)->s24();
                        }
                        *(int*)((char*)t1003 + 2648) = t1075;
                        if (t1074 != 0) {
                            ((il2c_vc6_s00d581b0*)t1074)->s25();
                        }
                    }
                    break;
                }
                t1052 = t1052 + 1;
            } while (t1052 < t1053);
        }
    }
    *(int*)((char*)t1003 + 2656) = ((*(int*)((char*)t1003 + 2648) != 0) ? 5 : 0);
}

// @ 0x00d58330
void __fastcall FUN_00d58330(void* self, void* /*edx*/, s32 p2, u32 p3)
{
  char* const p = (char*)self;
  const float dt = (float)*(const u64*)&p2 * 0.001f;
  const int n = (*(int*)(p + 8) - *(int*)(p + 4)) >> 2;
  for (int i = 0; i < n; ++i) {
    char* c = *(char**)(*(int*)(p + 4) + i * 4);
    if (*(char*)(c + 0xb63) == 0 && **(int**)(c + 0xb4c) != 0) {
      const u32 r = (u32)((ThisCall*)(*(char**)(c + 0xb4c) + 8))->FUN_00bc9980(dt);
      const float seconds = (float)((ThisCall*)SP::GameTimeManager())->FUN_00b316c0() * 0.001f;
      char* const q = *(char**)(c + 0xb4c);
      FUN_00d995f0(dt, seconds, *(u32*)q, c, q + 0x1d0, *(u32*)(q + 0x5e8), (u32)0, r);
    }
  }
}

struct il2c_vc0_s00d58460 {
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
    virtual void s50(int);
};
// @ 0x00d58460
__declspec(noinline) void __fastcall FUN_00d58460(void* self)
{
    char* il2c_v0;
    int t1003;
    il2c_v0 = (char*)self + 4;
    int t1007 = 0;
    if ((unsigned int)((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2) > 0) {
        do {
            int t1009 = *(int*)((char*)*(int*)((char*)self + 4) + t1007*4);
            if (*(unsigned char*)((char*)t1009 + 311) == 0) {
                ((il2c_vc0_s00d58460*)t1009)->s50(1);
            } else {
                t1007 = t1007 + 1;
            }
        } while ((unsigned int)t1007 < (unsigned int)((*(int*)((char*)self + 8) - *(int*)((char*)self + 4)) >> 2));
    }
}

struct il2c_vc0_s00d584b0 {
    virtual void s0();
};
struct il2c_vc1_s00d584b0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147b9ac[];
extern "C" unsigned char g_0147b9bc[];
// @ 0x00d584b0
__declspec(noinline) void* ThisCall::FUN_00d584b0(void* arg)
{
    int t1006 = (int)this;
    *(volatile int*)((char*)t1006 + 8) = (int)g_013ec458;
    char* op1 = (char*)t1006 + 12;
    *(int*)op1 = 0;
    int t1008 = (int)(*(int*)((char*)t1006 + 12));
    *(int*)t1006 = (int)g_0147b9bc;
    *(int*)((char*)t1006 + 8) = (int)g_0147b9ac;
    *(int*)((char*)t1006 + 16) = 0;
    if ((int)arg != t1008) {
        if ((int)arg != 0) {
            ((il2c_vc0_s00d584b0*)arg)->s0();
        }
        *(int*)((char*)t1006 + 16) = (int)arg;
        if (t1008 != 0) {
            ((il2c_vc1_s00d584b0*)t1008)->s1();
        }
    }
    *(unsigned char*)((char*)t1006 + 20) = (unsigned char)(0);
    return (void*)t1006;
}

// @ 0x00d58510
__declspec(noinline) void** __stdcall FUN_00d58510(void* out, void* obj, float* pos)
{
  float dot = pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2];
  if (dot > 0.0f) {
    float* o = (float*)(*(float*(__thiscall**)(void*))(*(void***)obj + 0x2c / 4))(obj);
    float dx = pos[0] - o[0];
    float dy = pos[1] - o[1];
    float dz = pos[2] - o[2];
    float dir[3];
    dir[0] = dx; dir[1] = dy; dir[2] = dz;
    float d2 = dx * dx + dy * dy + dz * dz;
    if (d2 > 0.0f) {
      ((ThisCall*)SP::PlanetModel())->FUN_00b7f250(out,
          (*(float*(__thiscall**)(void*))(*(void***)obj + 0x2c / 4))(obj), dir);
      return (void**)out;
    }
  }
  float* m = (float*)(*(float*(__thiscall**)(void*))(*(void***)obj + 0x30 / 4))(obj);
  ((float*)out)[0] = m[0];
  ((float*)out)[1] = m[1];
  ((float*)out)[2] = m[2];
  ((float*)out)[3] = m[3];
  return (void**)out;
}

// lifter stand-ins for the byte-exact 0x00d58610 body (not defined by any header)
struct il2c_vc0 {
    virtual int s0();
};
struct il2c_vc1 {
    virtual int s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual int s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual int s1();
};

// @ 0x00d58610
extern "C" int __cdecl FUN_00d58610(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1005;
    int v_l4;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1030;
    int t1033;
    int t1036;
    int t1041;
    int t1046;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    if (t1003 != t1001) {
        t1005 = (int)(t1003 + (int)4);
        v_l4 = (int)(t1005);
        if (t1005 != t1001) {
            for (;;) {
                t1008 = (int)(*(int*)((char*)(t1005)));
                if (t1008 != (int)0) {
                    t1011 = (int)(t1008);
                    t1001 = (int)((il2c_vc0*)(t1011))->s0();
                }
                t1014 = (int)(t1005);
                if (t1005 != t1003) {
                    for (;;) {
                        t1015 = (int)(*(int*)((char*)(t1014) - 4));
                        if (t1015 != (int)0) {
                            t1016 = (int)(t1015 + (int)192);
                        } else {
                            t1016 = (int)((int)0);
                        }
                        if (t1008 != (int)0) {
                            t1017 = (int)(t1008 + (int)192);
                        } else {
                            t1017 = (int)((int)0);
                        }
                        t1018 = (int)((int)&a12);
                        t1001 = (int)((ThiscallStub*)(t1018))->FUN_00ac0730((void*)(t1017), (void*)(t1016));
                        if ((unsigned char)(t1001) != (unsigned char)0) {
                            t1021 = (int)(*(int*)((char*)(t1014) - 4));
                            t1022 = (int)(*(int*)((char*)(t1014)));
                            if (t1021 != t1022) {
                                if (t1021 != (int)0) {
                                    t1025 = (int)(t1021);
                                    t1001 = (int)((il2c_vc1*)(t1025))->s0();
                                }
                                *(int*)((char*)(t1014)) = (int)(t1021);
                                if (t1022 != (int)0) {
                                    t1030 = (int)(t1022);
                                    t1001 = (int)((il2c_vc2*)(t1030))->s1();
                                }
                            }
                            t1005 = (int)(v_l4);
                            t1014 = (int)(t1014 + (int)(-4));
                            if (t1014 != (int)(a4)) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                t1033 = (int)(*(int*)((char*)(t1014)));
                if (t1008 != t1033) {
                    if (t1008 != (int)0) {
                        t1036 = (int)(t1008);
                        t1001 = (int)((il2c_vc3*)(t1036))->s0();
                    }
                    *(int*)((char*)(t1014)) = (int)(t1008);
                    if (t1033 != (int)0) {
                        t1041 = (int)(t1033);
                        t1001 = (int)((il2c_vc4*)(t1041))->s1();
                    }
                }
                if (t1008 != (int)0) {
                    t1046 = (int)(t1008);
                    t1001 = (int)((il2c_vc5*)(t1046))->s1();
                }
                t1005 = (int)(t1005 + (int)4);
                v_l4 = (int)(t1005);
                if (t1005 == (int)(a8)) {
                    break;
                }
                t1003 = (int)((int)(a4));
            }
        }
    }
    return (int)(t1001);
}

// @ 0x00d58700
void __cdecl FUN_00d58700(void** lo, void** hi, void* ctx)
{
    void** p = lo;
    if (p == hi) return;
    do
    {
        void* v = *p;
        void** q = p;
        if (v != 0)
        {
            (*(void(__thiscall**)(void*))(*(void***)v + 0))(v);
        }
        for (;;)
        {
            void* c1 = q[-1];
            void* a = c1 ? (char*)c1 + 0xc0 : 0;
            void* b = v ? (char*)v + 0xc0 : 0;
            if (((ThisCall*)&ctx)->FUN_00ac0730(b, a) == 0)
                break;
            void* up = q[-1];
            void* cur = *q;
            if (up != cur)
            {
                if (up != 0)
                {
                    (*(void(__thiscall**)(void*))(*(void***)up + 0))(up);
                }
                *q = up;
                if (cur != 0)
                {
                    (*(void(__thiscall**)(void*))(*(void***)cur + 1))(cur);
                }
            }
            q = q - 1;
        }
        void* cur = *q;
        if (v != cur)
        {
            if (v != 0)
            {
                (*(void(__thiscall**)(void*))(*(void***)v + 0))(v);
            }
            *q = v;
            if (cur != 0)
            {
                (*(void(__thiscall**)(void*))(*(void***)cur + 1))(cur);
            }
        }
        if (v != 0)
        {
            (*(void(__thiscall**)(void*))(*(void***)v + 1))(v);
        }
        p = p + 1;
    } while (p != hi);
}

// heap elements are intrusive pointers (AddRef/Release at vtable +0x0/+0x4); the comparator is the
// distance functor around a Vector3 whose copy ctor is memberwise
struct HeapObj_00d587e0 { virtual int AddRef(); virtual int Release(); };
struct HeapRef_00d587e0 {
    HeapObj_00d587e0* mpObject;
    HeapRef_00d587e0(const HeapRef_00d587e0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef_00d587e0() { if (mpObject) mpObject->Release(); }
    HeapRef_00d587e0& operator=(const HeapRef_00d587e0& x) { return operator=(x.mpObject); }
    HeapRef_00d587e0& operator=(HeapObj_00d587e0* pObject) {
        if (pObject != mpObject) {
            HeapObj_00d587e0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct HeapPos_00d587e0 { float x, y, z; HeapPos_00d587e0(const HeapPos_00d587e0& v) : x(v.x), y(v.y), z(v.z) {} };
struct HeapCmp_00d587e0 {
    HeapPos_00d587e0 mPos;
    bool operator()(const HeapRef_00d587e0& a, const HeapRef_00d587e0& b) {
        return ((ThisCall*)this)->FUN_00ac0730(a.mpObject ? (char*)a.mpObject + 0xc0 : 0, b.mpObject ? (char*)b.mpObject + 0xc0 : 0) != 0;
    }
};
// @ 0x00d587e0
void __cdecl FUN_00d587e0(HeapRef_00d587e0* first, int topPosition, int position, HeapRef_00d587e0 value, HeapCmp_00d587e0 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


struct PropertyListRef {                                   // EA::AutoRefCount<SP::cPropertyList>
    SP::cPropertyList* mpObject;
    PropertyListRef() : mpObject(0) {}
    ~PropertyListRef() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList** AsOutParam()
    {
        if (mpObject) {
            SP::cPropertyList* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
struct SpeciesExtents {                                    // cSpeciesProfile
    char       mPad00[0x554];
    cSPVector3 aabb_extents;                               // +0x554
};
template <class T> static inline const T& MaxOf(const T& a, const T& b) { return b > a ? b : a; }

static inline void ReadFloatProperty(const PropertyListRef& propList, uint nPropertyID, float& value)
{
    const EA::Variant* prop;
    if (propList.mpObject && propList.mpObject->GetProperty(nPropertyID, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
        value = *prop->GetFloat();
}

// @ 0x00d588a0
namespace SP {
void SetUpCitizenBodyScaleRanges(cSpeciesProfile const* pSpecies, float& normalizingScalar, float& kSizeRange,
                                 float& kCitizenMultiplier)
{
  cSPVector3 speciesExtents = ((const SpeciesExtents*)pSpecies)->aabb_extents;
  float speciesRadius = MaxOf(speciesExtents.x, speciesExtents.y);
  float kMinCreatureSize = 0.75f;
  float kMaxCreatureSize = 1.25f;
  PropertyListRef propList;
  cIPropertyManager* pPropertyManager = PropertyManager();
  if (pPropertyManager->GetPropertyList(0xb6a5c63d, propList.AsOutParam())) {
    ReadFloatProperty(propList, 0x4dbf457, kCitizenMultiplier);
    ReadFloatProperty(propList, 0x4dbf458, kSizeRange);
    ReadFloatProperty(propList, 0x4dbf459, kMinCreatureSize);
    ReadFloatProperty(propList, 0x4dbf45a, kMaxCreatureSize);
  }
  if (kMinCreatureSize > speciesRadius)
    normalizingScalar = kMinCreatureSize / speciesRadius;
  else if (speciesRadius > kMaxCreatureSize)
    normalizingScalar = kMaxCreatureSize / speciesRadius;
}
}  // namespace SP

// @ 0x00d58a80
void __fastcall FUN_00d58a80(CityVis* self, void* edx)
{
    (void)edx;
    PtrVec14* v = self->mVecs + 2;
    for (int i = 1; i >= 0; --i) {
        --v;
        void** e = v->mpEnd;
        void** p = v->mpBegin;
        for (; p < e; ++p)
            if (*p)
                ((IObj*)*p)->Slot4();
        if (v->mpBegin && ((uint32_t*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
    }
    ActionCircle* c = self->mCircles + 2;
    for (int i = 1; i >= 0; --i) {
        --c;
        c->Dtor();
    }
    self->mCircle30.Dtor();
    self->mTimer.Dtor();
}

// @ 0x00d58b10
void ::SP::cCityVisualizer::CitizenNeedsRemoval(::SP::cSPCreatureCitizen* pCitizen)
{
    for (uint i = 0; i < mCitizens.size(); ++i) {
        if (mCitizens[i] == pCitizen) {
            mCitizens[i] = mCitizens.mpEnd[-1];
            --mCitizens.mpEnd;
            mCitizens.mpEnd->~AutoRefCount();
            break;
        }
    }
    for (uint i = 0; i < mAliens.size(); ++i) {
        if (mAliens[i] == pCitizen) {
            mAliens[i] = mAliens.mpEnd[-1];
            --mAliens.mpEnd;
            mAliens.mpEnd->~AutoRefCount();
            break;
        }
    }
    // Retail passes the citizen's base at +0x58 (null stays null); the relaid headers put cInteractionAgent at +0x50,
    // so it is reached through the file's Creature view.
    void* pAgent = pCitizen ? &((Creature*)pCitizen)->mField58 : 0;
    ((IBehaviorManager*)SP_BehaviorManager())->Slot38(pAgent);
}

// The creature's behavior agent is a base class at +0x58; passing the creature converts to it.
struct CreatureHead_00d58c50 { char mReserved[0x58]; };
struct BehaviorAgent_00d58c50 { uint32_t mAgentData; };
struct CreatureBases_00d58c50 : CreatureHead_00d58c50, BehaviorAgent_00d58c50 {};
// @ 0x00d58c50
void __fastcall FUN_00d58c50(CityVis* self, void* edx, Creature* p)
{
    (void)edx;
    p->mFlags110 |= 0x80;
    ThisCall* locoOwner = (ThisCall*)((char*)p + 0xc0);
    ((ThisCall*)SP::GonzagoPhysics())->FUN_00b48770(p, 1);
    p->mFBC = 1;
    ((IBehaviorManager*)SP_BehaviorManager())->Slot3c(static_cast<BehaviorAgent_00d58c50*>((CreatureBases_00d58c50*)p));
    p->mFB8 = (uint32_t)(uintptr_t)self;
    FUN_00c0d3a0(p);
    ((ThisCall*)p->mpB4C)->FUN_00bcb660(&g_cityQueue);
    *(uint32_t*)((char*)p->mpB4C + 0x5fc) = 0;
    char* prof = (char*)((ThisCall*)p)->FUN_00c0bbd0();
    void* loco;
    if (*(float*)(prof + 0x54c) > kZero && ((SP::cDirectPropertyList*)SP::sAppProperties)->BoolProp(0x615eda4)) {
        void* mem = operator new[](0x18, "Simulator/cCitizenLocomotion", 0, 0, 0, 0);
        loco = mem ? ((ThisCall*)mem)->FUN_00d584b0(p) : 0;
    } else {
        loco = ((ThisCall*)SP::GonzagoPhysics())->FUN_00c14350();
    }
    locoOwner->FUN_00c421b0(loco);
}

struct il2c_vc0_s00d58d50 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00d58d50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00d58d50 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_01601760[];
struct C_008e7f80_s00d58d50 { int FUN_008e7f80(); };
struct C_00a68fb0_s00d58d50 { int FUN_00a68fb0(unsigned int); };
struct C_00af9ff0_s00d58d50 { int FUN_00af9ff0(unsigned int); };
struct C_00bd7f40_s00d58d50 { int FUN_00bd7f40(); };
struct C_00fcc210_s00d58d50 { int FUN_00fcc210(); };
// @ 0x00d58d50
__declspec(noinline) void cCityVisualizer::UpdateRubbledObjectReactions()
{
    int t1004, t1006, t1018, t1019, t1026, t1030, t1032, t1035, t1038, t1039, t1042, t1043, t1069, t1047, t1056, t1060, t1062, t1065, t1066, t1071, t1013, t1074, t1075, t1076, t1077;
    t1004 = *(int*)&mCity;
    t1006 = (int)((C_00bd7f40_s00d58d50*)t1004)->FUN_00bd7f40();
    t1018 = (*(int*)((char*)t1006 + 84) - *(int*)((char*)t1006 + 80)) / 24;
    if (t1018 != 0) {
        t1019 = *(int*)((char*)this + 2628);
        do {
            if (t1019 != (-1)) {
                if (t1019 < t1018) {
                    t1026 = (int)((C_00fcc210_s00d58d50*)((int)((C_00af9ff0_s00d58d50*)t1006)->FUN_00af9ff0((unsigned int)t1019)))->FUN_00fcc210();
                    if (t1026 != 0 && (t1030 = t1026, t1032 = (int)((il2c_vc0_s00d58d50*)t1030)->s3(245151930), t1035 = t1032, (t1035 != 0 && (t1038 = t1035, t1039 = (int)((il2c_vc1_s00d58d50*)t1038)->s11(), ((unsigned char)t1039 == (unsigned char)0 && (t1042 = (int)(t1035 + 288), t1043 = (int)((SP::cCombatant*)((C_008e7f80_s00d58d50*)t1042))->GetDamageState(), t1043 == 2)))))) {
                        break;
                    }
                }
            }
            *(int*)((char*)this + 2628) = (int)((-1));
            t1069 = 0;
            do {
                t1047 = (int)((C_00a68fb0_s00d58d50*)(int)g_01601760)->FUN_00a68fb0((unsigned int)t1018);
                t1056 = (int)((C_00fcc210_s00d58d50*)((int)((C_00af9ff0_s00d58d50*)t1006)->FUN_00af9ff0((unsigned int)t1047)))->FUN_00fcc210();
                if (t1056 != 0 && (t1060 = t1056, t1062 = (int)((il2c_vc2_s00d58d50*)t1060)->s3(245151930), (t1062 != 0 && (t1065 = (int)(t1062 + 288), t1066 = (int)((SP::cCombatant*)((C_008e7f80_s00d58d50*)t1065))->GetDamageState(), t1066 == 2)))) {
                    *(int*)((char*)this + 2628) = t1047;
                    break;
                }
                t1069 = t1069 + 1;
            } while (t1069 < 8);
        } while (0);
        t1071 = *(int*)&mCity;
        *(unsigned char*)((char*)this + 2632) = (unsigned char)0;
        t1013 = (int)((City_s00c8_e810*)t1071)->GetMembers();
        t1074 = *(int*)t1013;
        t1075 = *(int*)((char*)t1013 + 4);
        if (t1074 != t1075) {
            for (;;) {
                t1076 = *(int*)t1074;
                if (t1076 != 0) {
                    t1077 = t1076 + 288;
                } else {
                    t1077 = 0;
                }
                t1013 = (int)SP::IsDamaged((cCombatant_s00d9_0640 *)t1077);
                if ((unsigned char)t1013 != (unsigned char)0) {
                    break;
                }
                t1074 = t1074 + 4;
                if (t1074 == t1075) {
                    return;
                }
            }
            *(unsigned char*)((char*)this + 2632) = (unsigned char)1;
        }
    }
    return;
}

static inline float DistanceBetween(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 d(a.x - b.x, a.y - b.y, a.z - b.z);
    return sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
}

// @ 0x00d58ea0
__declspec(noinline) void cCityVisualizer::UpdateAnimals()
{
    int i = 0;
    int animalCount = mAnimals.size();
    if (animalCount <= 0)
        return;
    cSPVector3 cityCenter = mCity->FUN_00bd9480();
    cSPVector3 cityHallPos = *((CityStructure*)mCity->GetCityHall())->GetPosition();
    float cityRadius = mCity->GetWalls()->mOuterRadius;
    for (i = 0; i < animalCount;) {
        CCitizen* pAnimal = mAnimals[i];
        bool bRemove = false;
        if (pAnimal->GetIsDestroyed() || pAnimal->mbDead) {
            bRemove = true;
        } else if (pAnimal->FUN_00c0b7a0()) {
            cSPVector3 p = *pAnimal->GetPosition();
            if (DistanceBetween(p, cityCenter) > cityRadius || DistanceBetween(p, cityHallPos) < gConst853E0) {
                pAnimal->RemoveSelf(true);
                bRemove = true;
            }
        }
        if (bRemove) {
            pAnimal->FUN_00c42140((void (*)())&FUN_00b4c7c0);
            mAnimals.back() = mAnimals[i];
            mAnimals.pop_back();
            --animalCount;
        } else {
            ++i;
        }
    }
}

float g_c0x13eb8a0 = 0.25f;   // 0x013eb8a0 priority of the stimulus
// @ 0x00d590b0
void CityVis::QuickReaction(int eventKind, Vector3* center, float radius)
{
    CityVis* self = this;
    struct Rng { void** b; void** e; } r = { self->mpVecA64, self->mpVecA68 };
    for (; r.b != r.e; ++r.b) {
        Creature* e = (Creature*)*r.b;
        Vector3* pos = ((ISpat2*)((char*)e + 0xc0))->Get2c();
        float dx = pos->x - center->x;
        float dy = pos->y - center->y;
        float dz = pos->z - center->z;
        if (sqrtf(dx * dx + dy * dy + dz * dz) < radius) {
            void* it = ((Stimuli*)((char*)e->mpB4C + 8))->Add(0x4000, 0, g_c0x13eb8a0, 0);
            *(float*)((char*)it + 0x0c) = center->x;
            *(float*)((char*)it + 0x10) = center->y;
            *(float*)((char*)it + 0x14) = center->z;
            *(int*)((char*)it + 0x18) = eventKind;
        }
    }
}

// @ 0x00d59170
// Returns the creature if it takes part in a capture vignette, else null.
void* CityVis::FUN_00d59170(void* creature)
{
    VignetteVector* __restrict vignettes = &mVignetteInstances;
    uint i = 0;
    uint count = mVignetteInstances.size();
    for (; i < count; ++i) {
        Rec1C& vignette = (*vignettes)[i];
        if (vignette.mbCaptureEvent == true) {
            PtrVec14* actors = &vignette.mActors;
            if (actors) {
                void** it = actors->mpBegin;
                if (it != actors->mpEnd) {
                    _ReadWriteBarrier();                  // retail reads the end again for the search
                    while (it != actors->mpEnd && *it != creature)
                        ++it;
                    if (it != actors->mpEnd)
                        return creature;
                }
            }
        }
    }
    return 0;
}

struct il2c_vc0_s00d59200 {
    virtual int s0();
};
struct il2c_vc1_s00d59200 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s00d59200 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vr_s00d59200 { __forceinline int d4_s00d59200() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00d59200() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00d59200
__declspec(noinline) void CReceiver::FUN_00d59200(IObj_s00ac_7ab0* pObject)
{
    int t1003;
    int t1006 = (((il2c_vr_s00d59200*)((char*)this + 4))->d4_s00d59200()) >> 2;
    int t1007 = 0;
    if ((unsigned int)t1006 > 0) {
        int t1008 = *(int*)((char*)this + 4);
        int t1011 = t1008;
        while ((int)pObject != *(int*)t1011) {
            t1007 = t1007 + 1;
            t1011 = t1011 + 4;
            if ((unsigned int)t1007 < t1006) {
                continue;
            }
            return;
        }
        t1006 = *(int*)((char*)this + 8);
        int t1016 = *(int*)((char*)t1006 - 4);
        int t1018 = *(int*)((char*)t1008 + t1007*4);
        if (t1016 != t1018) {
            if (t1016 != 0) {
                t1006 = (int)((il2c_vc0_s00d59200*)t1016)->s0();
                t1008 = t1008;
            }
            *(int*)((char*)t1008 + t1007*4) = t1016;
            if (t1018 != 0) {
                t1006 = (int)((il2c_vc1_s00d59200*)t1018)->s1();
            }
        }
        *(int*)((char*)this + 8) += (-4);
        int t1030 = *(int*)*(int*)((char*)this + 8);
        if (t1030 != 0) {
            t1006 = (int)((il2c_vc2_s00d59200*)t1030)->s1();
        }
    }
}

// @ 0x00d59280
__declspec(noinline) CVec* CVec::FUN_00d59280(int count, void* src)
{
    CVec* const self = this;
    self->m10 = *(uint32_t*)((char*)src + 4);
    void** p;
    if (count != 0)
        p = (void**)operator new[](count * 0xc, "Simulator", 0, 0, "EASTL/allocator.h", 0xd1);
    else
        p = 0;
    self->mpBegin = p;
    self->mpEnd = p;
    self->mpCap = (void**)((char*)p + count * 0xc);
    return self;
}

void FUN_00d592e0(int* array, int count, int unusedParam, int start, IObj* obj, int a6, int a7, int a8); // 0x00d592e0, the old view for the callers
// the object's reference counting lives in vtable slots 0x0/0x4
struct CitySortObjBody {
    virtual void AddRef();
    virtual void Release();
    char mBody[0xbc];
};
// the positioned interface the comparator reads, at +0xc0
struct CitySortBase {
    virtual void b00();
};
struct CitySortObj : CitySortObjBody, CitySortBase {
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct CitySortRef {
    CitySortObj* mpObject;
    CitySortRef(const CitySortRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CitySortRef() { if (mpObject) mpObject->Release(); }
    CitySortRef& operator=(const CitySortRef& x) { return operator=(x.mpObject); }
    CitySortRef& operator=(CitySortObj* pObject) {
        if (pObject != mpObject) {
            CitySortObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator CitySortObj*() const { return mpObject; }
};
struct CitySortV3 {
    float x, y, z;
    CitySortV3(const CitySortV3& v) : x(v.x), y(v.y), z(v.z) {}
};
// orders objects by their distance from a point (the comparison itself is out of line)
struct CitySortCmp {
    CitySortV3 mP;
    __forceinline bool operator()(CitySortBase* a, CitySortBase* b) const { return (char)((ThiscallStub*)this)->FUN_00ac0730(a, b) != 0; }   // 0x00ac0730
};
void PromoteHeap_d592e0(CitySortRef* first, int topPosition, int position, CitySortRef value, CitySortCmp compare); // 0x00d587e0 eastl::promote_heap
// @ 0x00d592e0
void AdjustHeap_d592e0(CitySortRef* first, int topPosition, int heapSize, int position, CitySortRef value, CitySortCmp compare)
{
    // eastl::adjust_heap
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    PromoteHeap_d592e0(first, topPosition, position, value, compare);
}


// @ 0x00d59520
void __fastcall FUN_00d59520(CityVis* self, void* edx, Vector3* pos)
{
    (void)edx;
    if (self->mpCityAF0) {
        void* ctx = (void*)((char*)self->mpCityAF0 + 0x120);
        Vector3* p = ((ISpat2*)ctx)->Get2c();
        float dx = p->x - pos->x;
        float dy = p->y - pos->y;
        float dz = p->z - pos->z;
        float d = sqrtf(dy * dy + (dx * dx + dz * dz));
        if (d < gConst77FBC)
            self->QuickReaction(0, pos, d);
    }
}

// @ 0x00d59580
__declspec(noinline) AbandonedVisualizer* AbandonedVisualizer::FUN_00d59580()
{
    AbandonedVisualizer* const self = this;
    self->mpVtbl = &gAbandonedVtbl;
    self->m04 = 0;
    self->m08 = 0;
    self->m0C = 0;
    return self;
}

struct IRefObj_s00d595d0 { virtual void s0(); virtual void Release(); };
// @ 0x00d595d0
__declspec(noinline) void VigVec::FUN_00d595d0(VigInfo* begin, VigInfo* end)
{
    if ((unsigned int)begin < (unsigned int)end) {
        do {
            int last = *(int*)((char*)begin + 12);
            int it = *(int*)((char*)begin + 8);
            if ((unsigned int)it < (unsigned int)last) {
                do {
                    int obj = *(int*)it;
                    if (obj != 0)
                        ((IRefObj_s00d595d0*)obj)->Release();
                    it += 4;
                } while ((unsigned int)it < (unsigned int)last);
            }
            int buf = *(int*)((char*)begin + 8);
            if (buf != 0) {
                if (*(int*)(buf - 4) != 0)
                    operator delete[]((void*)buf);
            }
            begin = (VigInfo*)((char*)begin + 28);
        } while ((unsigned int)begin < (unsigned int)end);
    }
}

// @ 0x00d59630
__declspec(noinline) CitizenVecRec* CitizenVecRec::FUN_00d59630(CitizenVecRec* src)
{
    CitizenVecRec* const self = this;
    self->m00 = src->m00;
    self->m04 = src->m04;
    self->m05 = src->m05;
    self->m06 = src->m06;
    SPVec* vec = &self->mVec;
    vec->FUN_00b93c60(src->mVec.mEnd - src->mVec.mBegin, &src->mVec.mTag);
    void* out;
    void* dst = vec->mBegin;
    void* end = src->mVec.mEnd;
    void* arg5 = *(void* volatile*)&out;
    void* begin = ((const volatile SPVec*)&src->mVec)->mBegin;
    UninitCopyRefs_00829110(&out, begin, end, dst, arg5);
    vec->mEnd = (void**)out;
    return self;
}

// @ 0x00d596a0
extern "C" int __fastcall FUN_00d596a0_lift(char* self, int edx_unused, int a4, int a8, int a12)
{
    (void)edx_unused;
    int t1000;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t7;
    int t1013;
    int t8;
    int t1014;
    int t1016;
    t1000 = (int)((int)(a12));
    t1003 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    ((CVec*)((int)(self)))->FUN_00d59280((int)(t1003), (void*)(t1000));
    t1009 = (int)(*(int*)((char*)(t1005)));
    t1010 = (int)(t1003);
    if ((unsigned int)(t1003) > (unsigned int)0) {
        t1011 = (int)((int)(a8));
        do {
            if (t1009 != (int)0) {
                *(float*)((char*)(t1009)) = (float)(*(float*)((char*)(t1011)));
                *(float*)((char*)(t1009) + 4) = (float)(*(float*)((char*)(t1011) + 4));
                *(float*)((char*)(t1009) + 8) = (float)(*(float*)((char*)(t1011) + 8));
            }
            t1010 = (int)(t1010 - (int)1);
            t1009 = (int)(t1009 + (int)12);
        } while ((unsigned int)(t1010) > (unsigned int)0);
    }
    t1012 = (int)(*(int*)((char*)(t1005)));
    t7 = (int)(t1003 << (int)1);
    t1013 = (int)(t1003 + t7);
    t8 = (int)(t1013 << (int)2);
    t1014 = (int)(t1012 + t8);
    *(int*)((char*)(t1005) + 4) = (int)(t1014);
    t1016 = (int)(t1005);
    return (int)(t1016);
}

// @ 0x00d59750
__declspec(noinline) Vec3AllocVector* Vec3AllocVector::CopyConstruct(Vec3AllocVector const& other)
{
    CVec* const self = (CVec*)this;
    void* const src = (void*)&other;
    void** s = (void**)src;
    const unsigned count = (unsigned)(((char*)s[1] - (char*)s[0]) / 0xc);
    ((CVec*)self)->FUN_00d59280(count, (char*)src + 0xc);
    char* out;
    Vector3* first = *(Vector3**)src;
    Vector3* last = ((Vector3**)src)[1];
    void* arg5 = *(void* volatile*)&out;
    FUN_00951740(&out, first, last,
                 (void*)self->mpBegin, arg5);
    self->mpEnd = (void**)out;
    return (Vec3AllocVector*)self;
}

struct R_s00d598d0 {
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00d598d0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00d598d0
void* FUN_00d598d0(void* begin, void* end, void* out)
{
    if ((*(int*)&begin) != (int)end) {
        do {
            int t1006 = *(int*)((char*)((*(int*)&begin)) + 12);
            int t1007 = *(int*)((char*)((*(int*)&begin)) + 8);
            if ((unsigned int)t1007 < t1006) {
                do {
                    int t1008 = *(int*)t1007;
                    if (t1008 != 0) {
                        ((il2c_vc0_s00d598d0*)t1008)->s1();
                    }
                    t1007 = t1007 + 4;
                } while ((unsigned int)t1007 < t1006);
            }
            int t1014 = *(int*)((char*)((*(int*)&begin)) + 8);
            if (t1014 != 0) {
                if (*(int*)((char*)t1014 - 4) != 0) {
                    operator delete[]((void *)t1014);
                }
            }
            (*(int*)&begin) = (int)((*(int*)&begin) + 28);
            (*(int*)&out) = (int)((*(int*)&out) + 28);
        } while ((*(int*)&begin) != (int)end);
        return (void*)(*(int*)&out);
    }
    return (void*)((int)((*(int*)&out)));
}

// @ 0x00d59940
CityVis* __fastcall FUN_00d59940(CityVis* self, void* edx)
{
    (void)edx;
    self->mTimer.Ctor();
    self->mCircle30.CtorAC();
    ActionCircle* ac = self->mCircles;
    int n = 1;
    do {
        ac->CtorAC();
        ++ac;
    } while (--n >= 0);
    self->mVecs[0].mpBegin = 0;
    self->mVecs[0].mpEnd = 0;
    self->mVecs[0].mpCap = 0;
    self->mVecs[1].mpBegin = 0;
    self->mVecs[1].mpEnd = 0;
    self->mVecs[1].mpCap = 0;
    return self;
}

// A counted copy of a city's list of spatial objects (eastl::vector<AutoRefCount<T>, sp_vector_allocator>).
struct CityObjectVector {
    SP::cSpatialObject** mpBegin;
    SP::cSpatialObject** mpEnd;
    SP::cSpatialObject** mpCapacity;
    uint32_t mAllocator[2];
};
struct CityObjectIterator { SP::cSpatialObject** mpCurrent; CityObjectIterator(SP::cSpatialObject** p) : mpCurrent(p) {} };
struct CityObjectSource { SP::cSpatialObject** mpCurrent; explicit CityObjectSource(SP::cSpatialObject* const* p) : mpCurrent((SP::cSpatialObject**)p) {} };
struct CityObjectCopyTag { CityObjectCopyTag() {} };
extern "C" CityObjectIterator __cdecl FUN_00bdaa40(CityObjectSource first, CityObjectSource last, CityObjectSource result, CityObjectCopyTag) throw();  // 0x00bdaa40
// 0x00b93c60, defined in SPGonzago/SPLinkMissingB.cpp.  It writes only the vector it is called on (noalias), so the copy stays in registers.
struct CityObjectCopy : CityObjectVector {
    CityObjectCopy(const CityObjectVector& x)
    {
        ((V_00b93c60*)this)->init((unsigned int)(x.mpEnd - x.mpBegin), (int)x.mAllocator);
        const CityObjectIterator last(FUN_00bdaa40(CityObjectSource(x.mpBegin), CityObjectSource(x.mpEnd), CityObjectSource(mpBegin), CityObjectCopyTag()));
        mpEnd = last.mpCurrent;
    }
    ~CityObjectCopy()
    {
        for (SP::cSpatialObject** p = mpBegin; p < mpEnd; ++p) {
            if (*p)
                (*p)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct CityObjectOwner {
    PV8 PV8 PV8 PV2                                  // 0x00..0x64
    virtual const CityObjectVector& GetObjects();    // 0x68
};

// @ 0x00d599a0
// True when the creature stands outside the footprint of every object in the city's list.
bool __fastcall FUN_00d599a0(CityVis* self, void*, Creature* pCreature)
{
    CityObjectCopy objects(((CityObjectOwner*)self->mpCityAF0)->GetObjects());
    const int nCount = (int)(objects.mpEnd - objects.mpBegin);
    const cSPVector3 position(((SP::cSpatialObject*)pCreature->mLocoC0)->GetPosition());
    for (int i = 0; i < nCount; ++i) {
        SP::cSpatialObject* pObject = objects.mpBegin[i];
        const cSPVector3& objectPosition = pObject->GetPosition();
        const float dx = objectPosition.x - position.x;
        const float dy = objectPosition.y - position.y;
        const float dz = objectPosition.z - position.z;
        const float distance = sqrtf(dx * dx + dy * dy + dz * dz);
        if (distance < ((ISpat2*)pObject)->Get74())
            return false;
    }
    return true;
}

static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }   // eastl::min
static __forceinline const float& Larger(const float& a, const float& b) { return a < b ? b : a; }    // eastl::max
static __forceinline bool IsNormalOrZero(float f)
{
    const uint32_t bits = *(uint32_t*)&f;
    return (bits & 0x7fffffffu) == 0 || ((bits - 0x00800000u) & 0x7f800000u) < 0x7f000000u;
}
struct Turn {                    // a quaternion, copied one float at a time
    float x, y, z, w;
    Turn(const Turn& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct TurnBits { uint32_t mBits[4]; };
struct Mover { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual const Turn& GetOrientation(); virtual void v34(); virtual void v38(); virtual void SetOrientation(const Turn& q); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual Vector3 GetDirection(); };   // +0x30, +0x3c, +0x5c
// both return the address of the result they are given
typedef void** (__thiscall* FaceTowards)(cFollowBehavior* self, TurnBits* out, Mover* mover, const Vector3* target);   // a member: retail leaves `this` in ecx for it
typedef const Turn* (__cdecl* Slerp)(TurnBits* out, const Turn& from, const Turn& to, float t);
typedef const cVec3* (__cdecl* RotateVector)(cVec3* out, const cVec3& v, const cQuat& q);
int FUN_00b3d550(float* q);      // 0x00b3d550, whether a quaternion is usable
struct Axis {                    // a vector, copied one float at a time
    float x, y, z;
    explicit Axis(const cVec3& v) : x(v.x), y(v.y), z(v.z) {}
};
static __forceinline float Dot(const Vector3& a, const Axis& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// @ 0x00d59b00
__declspec(noinline) float cFollowBehavior::Approach(cLocoObj* obj, const Vector3* pTarget, float dt, float speed, float turn)
{
    Mover* const mover = (Mover*)(void*)obj;
    TurnBits target;
    ((FaceTowards)&FUN_00d58510)(this, &target, mover, pTarget);
    const Vector3 direction = mover->GetDirection();
    float cosine;
    {
        cVec3 rotated;
        const Axis wanted(*((RotateVector)&mig59acb0::port59aed0::Rotate)(&rotated, *(const cVec3*)&g_acos_one, *(const cQuat*)&target));
        cosine = Larger(-1.0f, Smaller(1.0f, Dot(direction, wanted)));
    }

    // slow down when facing away
    const float result = Larger(0.0f, cosine) * speed;
    const float angle = (float)acos(cosine);
    if (IsNormalOrZero(angle)) {
        const float reach = dt * turn;
        const float step = angle > 0.0f ? Smaller(1.0f, reach / angle) : 1.0f;
        const Turn& from = mover->GetOrientation();
        {
            TurnBits result2;
            const Turn slerped(*((Slerp)&FUN_005b2500)(&result2, from, (const Turn&)target, step));
            target = (const TurnBits&)slerped;
        }
        if ((char)FUN_00b3d550((float*)&target))
            mover->SetOrientation((const Turn&)target);
    }
    return result;
}

// @ 0x00d59d00
int* __cdecl FUN_00d59d00(int* first, int* last, IntrusivePtr pOwner, OriginCompare origin)
{
    for (;;)
    {
        while (origin.Compare(PosOf(first),
                                                  pOwner.mpPtr ? (void*)((char*)pOwner.mpPtr + 0xc0) : 0))
        {
            ++first;
        }
        for (;;)
        {
            --last;
            void* elemPos = PosOf(last);
            void* ownerPos = pOwner.mpPtr ? (void*)((char*)pOwner.mpPtr + 0xc0) : 0;
            if (!origin.Compare(ownerPos, elemPos))
                break;
        }
        if (first >= last)
            break;
        SwapRefs(first, last);
        ++first;
    }
    return first;
}

void __cdecl FUN_00d59da0(int* begin, int* middle, int* last, Vector3 pos); // 0x00d59da0, the old view for the callers
void MakeHeap_d59da0(CitySortRef* first, CitySortRef* last, CitySortCmp compare);   // 0x00d597b0 eastl::make_heap
void AdjustHeap_d592e0(CitySortRef* first, int topPosition, int heapSize, int position, CitySortRef value, CitySortCmp compare); // 0x00d592e0 eastl::adjust_heap
void SortHeap_d59da0(CitySortRef* first, CitySortRef* last, CitySortCmp compare);   // 0x00d59820 eastl::sort_heap
// @ 0x00d59da0
void PartialSort_d59da0(CitySortRef* first, CitySortRef* middle, CitySortRef* last, CitySortCmp compare)
{
    // eastl::partial_sort
    MakeHeap_d59da0(first, middle, compare);
    for (CitySortRef* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const CitySortRef temp(*i);
            *i = *first;
            AdjustHeap_d592e0(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_d59da0(first, middle, compare);
}


// @ 0x00d59f00
void* VecHeader::Insert8(Elem8* pos, const Elem8* pValue)
{
    Elem8* const end = (Elem8*)mpEnd;
    if (end != (Elem8*)mpCapacity)
    {
        const Elem8* value = pValue;
        if (value >= pos && value < end)
            value = value + 1;
        if (end)
            *end = end[-1];
        Elem8* q = (Elem8*)mpEnd;
        Elem8* s = q - 1;
        while (s != pos)
        {
            *--q = *--s;
        }
        uint32 a = value->a;
        pos->a = a;
        pos->b = value->b;
        mpEnd = (Elem8*)mpEnd + 1;
        return (void*)(uintptr_t)a;
    }
    else
    {
        uint32 n = (uint32)(int)(end - (Elem8*)mpBegin);
        if (n > 0)
            n = n * 2;
        else
            n = 1;
        Elem8* pNew;
        if (n)
            pNew = (Elem8*)operator new[](n * 8, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        else
            pNew = 0;
        Elem8* p = (Elem8*)DoFreeNodes(mpBegin, pos, pNew);
        if (p)
            *p = *pValue;
        p = (Elem8*)DoFreeNodes(pos, mpEnd, p + 1);
        if (mpBegin != 0 && mpBegin != mpInline)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = p;
        mpCapacity = (char*)pNew + n * 8;
    }
}

void* __cdecl FUN_00b84c80(const void* first, const void* last, void* dst);      // 0x00b84c80 (ret 0xc)

// eastl vector<12-byte element>::Assign(const vector&).
// eastl::vector<12-byte, fixed_vector_allocator> operator= as a view (pool begins at +0x10).
struct E12CV { int a, b, c; };
E12CV* __cdecl E12CVCopy(const E12CV* first, const E12CV* last, E12CV* dest);   // 0x00b84c80
struct E12CVTag { E12CVTag() {} };
template <class P> struct E12CVIt {
    P mIterator;
    explicit E12CVIt(P p) : mIterator(p) {}
};
E12CVIt<E12CV*> __cdecl E12CVUninitCopy(E12CVIt<const E12CV*> first, E12CVIt<const E12CV*> last,
                                       E12CVIt<E12CV*> dest, E12CVTag);   // 0x00951740
inline E12CV* E12CVUCP(const E12CV* first, const E12CV* last, E12CV* result)
{
    const E12CVIt<E12CV*> i(E12CVUninitCopy(E12CVIt<const E12CV*>(first), E12CVIt<const E12CV*>(last),
                                           E12CVIt<E12CV*>(result), E12CVTag()));
    return i.mIterator;
}
struct E12CVVec {
    E12CV* mpBegin;
    E12CV* mpEnd;
    E12CV* mpCapacity;
    void*  mAllocName;
    E12CV* mpPoolBegin;
    E12CV* DoRealloc(unsigned n, const E12CV* first, const E12CV* last);   // 0x00d59410
    __forceinline E12CVVec& operator=(const E12CVVec& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                E12CV* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
                if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                E12CVCopy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                E12CVUCP(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                E12CVCopy(x.mpBegin, x.mpEnd, mpBegin);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};

extern "C" char g_13f09b4[];    // 0x013f09b4 allocator name
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// @ 0x00d59410
__declspec(noinline) E12CV* E12CVVec::DoRealloc(unsigned n, const E12CV* first, const E12CV* last)
{
    E12CV* const p = n ? (E12CV*)operator new[](n * sizeof(E12CV), g_13f09b4, 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    E12CVUCP(first, last, p);
    return p;
}

// @ 0x00d5a010
__declspec(noinline) void* VecHeader::Assign12(void** src)
{
    *(E12CVVec*)this = *(const E12CVVec*)src;
    return this;
}

// @ 0x00d5a140
void* VecHeader::Insert16(Elem16_s00d5_9b00* pos, const Elem16_s00d5_9b00* pValue)
{    Elem16_s00d5_9b00* const end = (Elem16_s00d5_9b00*)mpEnd;
    if (end != (Elem16_s00d5_9b00*)mpCapacity)
    {
        const Elem16_s00d5_9b00* value = pValue;
        if (value >= pos && value < end)
            value = value + 1;
        if (end)
        {
            end->a = end[-1].a;
            _ReadWriteBarrier();
            end->b = end[-1].b;
            end->c = end[-1].c;
            end->d = end[-1].d;
        }
        FUN_00edba80(pos, (Elem16_s00d5_9b00*)mpEnd - 1, (Elem16_s00d5_9b00*)mpEnd);
        *(uint32*)&pos->a = *(const uint32*)&value->a;
        uint32 b = *(const uint32*)&value->b;
        *(uint32*)&pos->b = b;
        *(uint32*)&pos->c = *(const uint32*)&value->c;
        *(uint32*)&pos->d = *(const uint32*)&value->d;
        mpEnd = (Elem16_s00d5_9b00*)mpEnd + 1;
        return (void*)(uintptr_t)b;
    }
    else
    {
        uint32 n = (uint32)(int)(end - (Elem16_s00d5_9b00*)mpBegin);
        if (n > 0)
            n = n * 2;
        else
            n = 1;
        Elem16_s00d5_9b00* pNew;
        if (n)
            pNew = (Elem16_s00d5_9b00*)operator new[](n << 4, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        else
            pNew = 0;
        Elem16_s00d5_9b00* oldBegin = (Elem16_s00d5_9b00*)mpBegin;
        Elem16_s00d5_9b00* p = (Elem16_s00d5_9b00*)CopyElems16((int)oldBegin, (int)pos, (int)pNew);
        if (p)
        {
            p->a = pValue->a;
            p->b = pValue->b;
            p->c = pValue->c;
            p->d = pValue->d;
        }
        Elem16_s00d5_9b00* oldEnd = (Elem16_s00d5_9b00*)mpEnd;
        p = (Elem16_s00d5_9b00*)CopyElems16((int)pos, (int)oldEnd, (int)(p + 1));
        if (mpBegin != 0 && mpBegin != mpInline)
            operator delete[](mpBegin);
        mpEnd = p;
        mpCapacity = (char*)pNew + (n << 4);
        mpBegin = pNew;
    }}

// @ 0x00d5a260
void cFollowBehavior::Update(cSteerCtx* ctx)
{
    cLocoObj* obj = ctx->obj;
    obj->funcD0h();
    obj->GetVelocity();
    Vector3 dir;
    obj->GetSteerDirection(&dir);
    float dirLen = (float)sqrt(dir.y * dir.y + dir.z * dir.z + dir.x * dir.x);
    if (1.52587890625e-05f <= dirLen) {
        float inv = 1.0f / dirLen;
        dir.x = inv * dir.x;
        dir.y = dir.y * inv;
        dir.z = dir.z * inv;
    } else {
        Vector3 tmp;
        const Vector3* d = obj->GetDirection(&tmp);
        dir.x = d->x * 0.1f;
        dir.y = d->y * 0.1f;
        dir.z = d->z * 0.1f;
    }

    const Vector3* pp = obj->GetPosition();
    Vector3 pos;
    pos.x = pp->x;
    pos.y = pp->y;
    pos.z = pp->z;
    Vector3 fwd;
    obj->GetDirection(&fwd);
    float speed = obj->GetDesiredSpeed();
    float turn = obj->mTurnRate;
    LocRequest* req = obj->GetRequest();
    PlanetModel();

    int type = req->mType;
    float dist;
    if (type == 0) {
        dist = 0.0f;
    } else {
        float dz = pos.z - req->mDst.z, dy = pos.y - req->mDst.y, dx = pos.x - req->mDst.x;
        dist = (float)sqrt(dz * dz + dy * dy + dx * dx);
    }
    bool notHold3 = type != 3;
    bool stop = false;
    if (type == 0) {
        speed = 0.0f;
    } else if (type != 2) {
        float prev = req->mPrevDistance;
        bool progressed = false;
        if (dist >= prev) {
            req->mElapsed = ctx->dt + req->mElapsed;
            progressed = true;
        }
        if (req->mGoalStopDistance > dist) {
            stop = true;
        } else if (ctx->dt * speed < dist) {
            if (progressed && req->mAcceptableStopDistance > dist)
                stop = true;
        } else {
            speed = (dist / ctx->dt) * 0.95f;
        }
        req->mPrevDistance = dist;
        if (stop) {
            if (req->mpBegin == req->mpEnd) {
                speed = 0.0f;
            } else {
                req->mElapsed = 0.0f;
                Waypoint* first = req->mpBegin;
                *(Waypoint*)&req->mDst = *first;
                req->EraseWaypoint(first);
                stop = false;
                float dz = pos.z - req->mDst.z, dy = pos.y - req->mDst.y, dx = pos.x - req->mDst.x;
                dist = (float)sqrt(dz * dz + dy * dy + dx * dx);
            }
        }
    }

    if (req->mType != 0 && dist < (speed / turn) * 2.0f) {
        float dz = req->mDst.z - pos.z, dy = req->mDst.y - pos.y, dx = req->mDst.x - pos.x;
        float inv = 1.0f / (float)sqrt(dz * dz + dy * dy + dx * dx + 1e-08f);
        float dot = fwd.z * (dz * inv) + fwd.y * (dy * inv) + (inv * dx) * fwd.x;
        if (dot < 0.5f) {
            float cap = (dist * turn) * 0.5f;
            const float* p = &cap;
            if (speed <= cap) p = &speed;
            speed = *p;
        }
    }

    Vector3 target;
    target.z = pos.z + dir.z;
    target.x = pos.x + dir.x;
    target.y = pos.y + dir.y;
    float moved = Approach(ctx->obj, &target, ctx->dt, speed, turn);
    if (moved <= 0.0f) {
        mpCreature->mAnimMode = 0;
        ctx->out.x = 0.0f;
        ctx->out.y = 0.0f;
        ctx->out.z = 0.0f;
    } else {
        mpCreature->mAnimMode = 5;
        ctx->out.x = dir.x * speed;
        ctx->out.y = dir.y * speed;
        ctx->out.z = dir.z * speed;
        bool oldRun = mbRun;
        if (!oldRun) {
            if (dist > 6.0f) mbRun = true;
        } else {
            if (3.0f > dist) mbRun = false;
        }
        float dt = ctx->dt;
        Vector3 next;
        next.x = dt * ctx->out.x + pos.x;
        next.y = dt * ctx->out.y + pos.y;
        next.z = dt * ctx->out.z + pos.z;
        Vector3 ground;
        PlanetModel()->DirectionToSurfacePosition(&ground, &next);
        float h = (float)sqrt(next.x * next.x + next.z * next.z + next.y * next.y) -
                  (float)sqrt(ground.x * ground.x + ground.y * ground.y + ground.z * ground.z);
        Vector3 nbuf;
        const Vector3* nd;
        float amount;
        if (!mbRun) {
            if (0.0f <= h) {
                float t = (h / ctx->dt) * -1.0f;
                float lo = -1.0f;
                const float* p = &t;
                if (t <= -1.0f) p = &lo;
                nd = SP::normalized_safe(&nbuf, &next);
                amount = *p;
            } else {
                float t = (h / ctx->dt) * -1.0f;
                nd = SP::normalized_safe(&nbuf, &next);
                amount = t;
            }
        } else {
            if (0.0f <= h) {
                float t = (6.0f - h) / ctx->dt;
                const float* p = &t;
                if (gMaxApproach <= t) p = &gMaxApproach;
                nd = SP::normalized_safe(&nbuf, &next);
                amount = *p;
            } else {
                float t = ((h - 0.1f) / ctx->dt) * -1.0f;
                nd = SP::normalized_safe(&nbuf, &next);
                amount = t;
            }
        }
        ctx->out.x = nd->x * amount + ctx->out.x;
        ctx->out.z = nd->z * amount + ctx->out.z;
        ctx->out.y = nd->y * amount + ctx->out.y;
        if (mbRun != oldRun) {
            cCreature* c = mpCreature;
            if (!mbRun)
                c->InterruptAnimation(0x2481db0, -1, 0);
            else if (c->mpInfo->mState <= 0)
                c->InterruptAnimation(0x5261d78, -1, 0);
            else
                c->InterruptAnimation(0x77300fb, -1, 0);
        }
    }

    if (!notHold3) {
        Vector3 q2;
        const Vector3* q = obj->GetDirection(&q2);
        float d = q->z * req->mField50.z + q->y * req->mField50.y + q->x * req->mField50.x;
        notHold3 = true;
        if (!(d > req->mField64))
            notHold3 = false;
    }

    if (stop) {
        if (notHold3) {
            LocRequest goal;
            goal.mpBegin = 0;
            ((int*)&goal)[1] = 0;
            ((int*)&goal)[2] = 0;
            goal.mDst.x = gDefaultDstX;
            goal.mDst.y = gDefaultDstY;
            goal.mDst.z = gDefaultDstZ;
            goal.mGoalStopDistance = 1.0f;
            *(int*)&goal.pad24[0] = 0;
            *(char*)&goal.pad24[0x28] = 0;
            goal.mField50.x = 0.0f;
            goal.mField50.y = 0.0f;
            goal.mField50.z = 0.0f;
            goal.mType = 0;
            goal.mAcceptableStopDistance = 2.0f;
            goal.mField64 = 0.9f;
            goal.mPrevDistance = 3.402823466e+38f;
            goal.mElapsed = 0.0f;
            goal.mField70 = 0;
            ctx->obj->SetRequest(goal);
            ctx->obj->SetDesiredSpeed(0.0f, 1);
            ctx->out.x = 0.0f;
            ctx->out.y = 0.0f;
            ctx->out.z = 0.0f;
        } else {
            LocRequest goal(*ctx->obj->GetRequest());
            goal.mDst.x = pos.x;
            goal.mDst.y = pos.y;
            goal.mDst.z = pos.z;
            ctx->obj->SetRequest(goal);
        }
    }
}

// @ 0x00d5aae0
int __cdecl EraseRefValue(RefPtrVector* vec, const RefPtr* pValue)
{
    RefPtr* first = vec->mpBegin;
    RefPtr* last = vec->mpEnd;
    if (first != last)
    {
        do
        {
            if (first->mpObject == pValue->mpObject)
                break;
            ++first;
        } while (first != last);
    }

    RefPtr* newEnd = first;
    if (first != last)
    {
        do
        {
            RefCounted* next = first->mpObject;
            if (next != pValue->mpObject) {
                RefPtr* dest = newEnd++;
                RefCounted* old = dest->mpObject;
                if (next != old) {
                    if (next)
                        next->AddRef();
                    dest->mpObject = next;
                    if (old)
                        old->Release();
                }
            }
            ++first;
        } while (first != last);
    }
    if (newEnd == last)
        return 0;
    vec->erase(newEnd, last);
    return (int)(last - newEnd);
}

  // holds a Vector3 (memberwise copy)
const CitySortRef& Median_d5ab90(const CitySortRef& a, const CitySortRef& b, const CitySortRef& c, CitySortCmp compare);     // 0x00d9b840 eastl::median
CitySortRef* GetPartition_d5ab90(CitySortRef* first, CitySortRef* last, CitySortRef pivotValue, CitySortCmp compare);       // 0x00d59d00 eastl::get_partition
void PartialSort_d59da0(CitySortRef* first, CitySortRef* middle, CitySortRef* last, CitySortCmp compare);              // 0x00d59da0 eastl::partial_sort
// @ 0x00d5ab90
void QuickSortImpl_d5ab90(CitySortRef* first, CitySortRef* last, int kRecursionCount, CitySortCmp compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        CitySortRef* const position(GetPartition_d5ab90(first, last,
            Median_d5ab90(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_d5ab90(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_d59da0(first, last, last, compare);
}

// @ 0x00d5acc0
__declspec(noinline) void Vec3AllocVector::swap(Vec3AllocVector& other)
{
    if (&mAllocTag == &other.mAllocTag)
    {
        Vector3* ob = other.mpBegin;
        Vector3* tb = mpBegin;
        mpBegin = ob;
        other.mpBegin = tb;
        _ReadWriteBarrier();
        Vector3* te = mpEnd;
        _ReadWriteBarrier();
        Vector3* oe = other.mpEnd;
        mpEnd = oe;
        other.mpEnd = te;
        _ReadWriteBarrier();
        Vector3* oc = other.mpCapacity;
        Vector3* tc = mpCapacity;
        mpCapacity = oc;
        other.mpCapacity = tc;
        return;
    }

    Vec3AllocVector tmp;
    tmp.CopyConstruct(*this);
    *this = other;
    other = tmp;
    if (tmp.mpBegin != 0 && tmp.mpBegin != tmp.mpInlineBuffer)
        operator delete(tmp.mpBegin);
}

// @ 0x00d5ad40
Vec4* Vec4Vector::insert(Vec4* pos, const Vec4& value)
{
    int index = (int)(pos - mpBegin);
    Vec4* end = mpEnd;
    if (pos == end && end != mpCapacity)
    {
        mpEnd = end + 1;
        if (end != 0)
        {
            end->mKey = value.mKey;
            end->y = value.y;
            end->z = value.z;
            end->w = value.w;
        }
    }
    else
    {
        ((VecHeader*)this)->Insert16((Elem16_s00d5_9b00*)pos, (Elem16_s00d5_9b00 const*)&value);
    }
    return mpBegin + index;
}

// @ 0x00d5adf0
__declspec(noinline) void SP::StopAndClearSoundList(SoundHandleList* handles)
{
    for (int i = 0; i < handles->size(); ++i)
    {
        const u32_s00d5_a260 handle = (*handles)[i];
        AudioSystem_s00d5_a260* audio = GetSystemAT_s00d5_a260();
        if (audio)
        {
            audio->Begin(0x347536b);
            audio->SetParam(0x3475385, handle);
            audio->SetParam(0x34753a0, 0);
            audio->Commit();
        }
    }
    handles->clear();
}

static inline cSPVector3 Difference(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static inline Vector3 Normalized(const Vector3& v)
{
    float fLengthSquared = v.x * v.x + v.y * v.y + v.z * v.z;
    float fLength = sqrtf(fLengthSquared + g_13ec4b8);
    float fInverseLength = 1.0f / fLength;
    return cSPVector3(v.x * fInverseLength, v.y * fInverseLength, v.z * fInverseLength);
}
static inline cSPVector3 Scaled(const Vector3& v, float scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}

// @ 0x00d5ae80
__declspec(noinline) void TribeTrailOwner::UpdateTrail()
{
    cSPVector3 moved = Difference(mPreviousPosition, mCurrentPosition);
    if (moved.x * moved.x + moved.y * moved.y + moved.z * moved.z > kTrailMoveThreshold)
    {
        mPreviousPosition = mCurrentPosition;
        mTrail.clear();

        Vector3 ground;
        PlanetModel()->DirectionToSurfacePosition(&ground, &mCurrentPosition);

        TribeMemberList& members = *mpTribe->GetMembers();
        for (uint32_t i = 0; i < members.size(); ++i)
        {
            TribeCreature* creature = members[i];
            float speed = creature->GetSpeed();
            cSPVector3 offset = Scaled(Normalized(Difference(*creature->GetPosition(), ground)), speed);
            const Vector3* position = creature->GetPosition();
            cSPVector3 sum(position->x + offset.x, position->y + offset.y, position->z + offset.z);
            cSPVector3 target(sum);
            cSPVector3 surface;
            target = static_cast<cSPVector3&>(*((cPlanetModel_s00d5_a260*)::SP::PlanetModel())->DirectionToSurfacePosition(&surface, &target));
            mTrail.push_back(target);
        }
    }
}

struct tSoundIds_00d5b0c0 {                          // eastl::vector<unsigned int, sp_vector_allocator>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline uint32_t* erase(uint32_t* first, uint32_t* last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
static __forceinline uint32_t NewSoundId_00d5b0c0() { AudioSystem* const audio = GetSystemAT(); return audio ? audio->Create() : 0; }
static __forceinline bool IsSoundPlaying_00d5b0c0(uint32_t id) { AudioSystem* const audio = GetSystemAT(); return audio && audio->IsPlaying(id); }
static __forceinline void StopSound_00d5b0c0(uint32_t id)
{
    AudioSystem* const audio = GetSystemAT();
    if (audio) {
        audio->Begin(0x347536b);
        audio->SetParam(0x3475385, id);
        audio->SetParam(0x34753a0, 0);
        audio->Commit();
    }
}
static __forceinline bool InPlanner_00d5b0c0()
{
    const int mode = ((SimGlobal_s00d5_b0c0*)SP::TribeRelationshipManager())->mode;
    return mode == 1 || mode == 2;
}
struct tGate_00d5b0c0 {                              // one of a city's four gates
    char  mPad000[0x100];
    struct tSpatial { void** mpVftable; } mSpatial;  // +0x100
    char  mPad104[0x1d8 - 0x104];
    int   mState;                                    // +0x1d8, 2 under a religious attack
    int   mAttacker;                                 // +0x1dc
    char  mPad1e0[0x20c - 0x1e0];
    float mFirstLevel;                               // +0x20c
    float mSecondLevel;                              // +0x210
};
struct tCitySpatial_00d5b0c0 {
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
    virtual bool IsHidden();                     // +0x58
};
struct tCity_00d5b0c0 {
    char mPad000[0x120];
    tCitySpatial_00d5b0c0 mSpatial;                  // +0x120
    char mPad124[0x29c - 0x124];
    int  mCaptureStage;                              // +0x29c
    bool mbCaptureChanged;                           // +0x2a0
};
struct tVisualizer_00d5b0c0 {                        // SP::cCityVisualizer
    char  mPad000[0x38c];
    void* mpAdmireObject;                            // +0x38c
    char  mPad390[0xa64 - 0x390];
    void** mpCitizensBegin;                          // +0xa64
    void** mpCitizensEnd;                            // +0xa68
    char  mPada6c[0xaf0 - 0xa6c];
    City_s00d5_b0c0* mpCity;                         // +0xaf0
    char  mPadaf4[0xb00 - 0xaf4];
    tSoundIds_00d5b0c0 mCrowdSounds;                 // +0xb00
    char  mPadb08[0xb14 - 0xb08];
    int   mCurrentNoise;                             // +0xb14
    float mHappyThreshold;                           // +0xb18
    int   mAttackedGate;                             // +0xb1c
    int   mTimedNoise;                               // +0xb20
    char  mPadb24[4];
    char  mTimer[0x20];                              // +0xb28
    uint32_t mTimedNoiseDuration;                    // +0xb48
    uint32_t mSirenId;                               // +0xb4c
    uint32_t mCaptureMusicId;                        // +0xb50
    bool  mbPlannerMusic;                            // +0xb54
    float mCachedHappiness;                          // +0xb58
    __forceinline void SetTimedNoise(int noise, uint32_t milliseconds)
    {
        mTimedNoise = noise;
        mTimedNoiseDuration = milliseconds;
        ((cSPTimer*)mTimer)->Restart();
    }
};

// @ 0x00d5b0c0
// Picks the sound a city's crowd should make now (calm, happy, a gate under attack, a riot, ...) and starts it when it
// changes; also runs the capture music and the siren.
__declspec(noinline) void Viz_s00d5_b0c0::UpdateBackgroundNoise()
{
    tVisualizer_00d5b0c0* const self = (tVisualizer_00d5b0c0*)this;
    if (self->mpCitizensBegin == self->mpCitizensEnd)
        return;

    int noise = 1;
    bool atGate = false;
    Vector3 gatePosition = { 0.0f, 0.0f, 0.0f };

    if (self->mpCity->FUN_00bd7df0())
        noise = 2;
    if (self->mpCity->GetHappiness() > self->mHappyThreshold)
        noise = 3;

    if (self->mTimedNoise < 8) {
        const float change = ((City_s00bd_7d00*)self->mpCity)->GetHappiness() - self->mCachedHappiness;
        self->mCachedHappiness = self->mpCity->GetHappiness();
        if (change > 2.0f)
            self->SetTimedNoise(5, 3000);
        else if (change < -2.0f)
            self->SetTimedNoise(6, 3000);
        else if (self->mpAdmireObject)
            self->SetTimedNoise(7, 2000);
        if (self->mpCity->FUN_00c004c0(0))
            noise = 4;
    }

    if (self->mpCity->FUN_00bd8f30()) {
        const int player = (int)SP::NounManager()->GetPlayerPoliticalID();
        int i = 0;
        int own = -1;
        bool stillAttacked = false;
        int other = -1;
        for (; i < 4; ++i) {
            tGate_00d5b0c0* const gate = (tGate_00d5b0c0*)self->mpCity->FUN_00bd8d60(i);
            if (gate->mState == 2) {
                if (i == self->mAttackedGate)
                    stillAttacked = true;
                if (gate->mAttacker == player)
                    own = i;
                else
                    other = i;
            }
        }
        if (own > -1)
            other = own;
        else if (stillAttacked)
            other = self->mAttackedGate;
        self->mAttackedGate = other;
        tGate_00d5b0c0* const gate = (tGate_00d5b0c0*)self->mpCity->FUN_00bd8d60(other);
        if (gate->mFirstLevel > 0.85f) {
            noise = 11;
            atGate = true;
            gatePosition = *VC0_s00d5_b0c0<Vector3*>(&gate->mSpatial, 0x2c / 4);
        } else if (gate->mSecondLevel > 0.85f) {
            noise = 12;
            atGate = true;
            gatePosition = *VC0_s00d5_b0c0<Vector3*>(&gate->mSpatial, 0x2c / 4);
        }
    } else {
        self->mAttackedGate = -1;
    }

    if (((tSoundIds_00d5b0c0*)self->mpCity->GetMembers())->size() < 2 && SP::GetCurrentGameMode() == SP::kSpaceMode)
        noise = 0;

    if (self->mCaptureMusicId && !IsSoundPlaying_00d5b0c0(self->mCaptureMusicId)) {
        self->mCaptureMusicId = 0;
        self->mbPlannerMusic = false;
    }
    if (self->mCaptureMusicId && self->mbPlannerMusic && !InPlanner_00d5b0c0()) {
        PostSoundMessage(self->mCaptureMusicId, 0);
        self->mbPlannerMusic = false;
        self->mCaptureMusicId = 0;
    }

    if (((tCity_00d5b0c0*)self->mpCity)->mbCaptureChanged) {
        const bool inPlanner = InPlanner_00d5b0c0();
        self->SetTimedNoise(((tCity_00d5b0c0*)self->mpCity)->mCaptureStage + 8, 10000);
        self->mCaptureMusicId = NewSoundId_00d5b0c0();
        if (inPlanner) {
            RecordEvent2(g_tab147ba00[((tCity_00d5b0c0*)self->mpCity)->mCaptureStage], self->mCaptureMusicId);
            self->mbPlannerMusic = true;
        } else if (!((tCity_00d5b0c0*)self->mpCity)->mSpatial.IsHidden()) {
            Vector3 position;
            self->mpCity->FUN_00bd9480(&position);
            Start3dSoundByName_00571f80(g_tab147b9f4[((tCity_00d5b0c0*)self->mpCity)->mCaptureStage], self->mCaptureMusicId, position.x, position.y, position.z);
        }
    }

    if (((cSPTimer*)self->mTimer)->GetElapsedTime() < self->mTimedNoiseDuration && self->mTimedNoise)
        noise = self->mTimedNoise;
    else
        self->mTimedNoise = 0;

    if (noise != self->mCurrentNoise) {
        self->mCurrentNoise = noise;
        if (!self->mCrowdSounds.empty()) {
            for (int i = 0; i < (int)self->mCrowdSounds.size(); ++i)
                StopSound_00d5b0c0(self->mCrowdSounds.mpBegin[i]);
            self->mCrowdSounds.clear();
        }
        if (noise) {
            Vector3 center;
            const Vector3* const position = atGate ? &gatePosition : VC1_s00d5_b0c0<Vector3*, Vector3*>(self->mpCity, 0x58 / 4, &center);
            ((Creature_s00d5_b0c0*)*self->mpCitizensBegin)->StartIndependentSound(g_tab01583e6c[noise], (void*)position, &self->mCrowdSounds);
        }
    }

    if (((bool (__fastcall*)(void*))&IsCivTriggerActive)(CivModeStrategy()))
        self->mpCity->FUN_00c00510(0);

    if (self->mpCity->FUN_00c004c0(0)) {
        if (!self->mSirenId) {
            self->mSirenId = NewSoundId_00d5b0c0();
            Vector3 position;
            self->mpCity->FUN_00bd9480(&position);
            Start3dSoundByName_00571f80(0xc0ba2669, self->mSirenId, position.x, position.y, position.z);
        }
    } else if (self->mSirenId) {
        StopSound_00d5b0c0(self->mSirenId);
        self->mSirenId = 0;
    }
}

struct IntVec {                                      // 0x00422380 is defined in _at_00420000.cpp
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAllocator;
    uint32_t* mInline;
    void PushByte(const uint32_t& value);
};
struct IndexList_00d5b6c0 : IntVec {                 // eastl::fixed_vector<unsigned int, 64>
    uint32_t mReserved;                              // +0x14
    uint32_t mBuffer[64];                            // +0x18
    IndexList_00d5b6c0() { mInline = mBuffer; mpBegin = mpEnd = mBuffer; mpCapacity = mBuffer + 64; }
    ~IndexList_00d5b6c0() { if (mpBegin && mpBegin != mInline) operator delete[](mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cCityVehicles { int FUN_00bd81d0(); };                                    // 0x00bd81d0, defined in SPLinkMissingB.cpp
struct cTimeOfDay { int FUN_00bc2b80(void* position); };                         // 0x00bc2b80, defined in _at_00bc0000.cpp
extern "C" cTimeOfDay* Instance();                                               // 0x00bc30b0, defined in SPLinkMissingB.cpp
struct Vignette_00d5b6c0 {                           // a vignette and the cities it suits
    char  mPad000[0x78c];
    float mMinHappiness;                             // +0x78c
    float mMaxHappiness;                             // +0x790
    int   mSpecialty;                                // +0x794, 0 for any
    int   mWealth;                                   // +0x798
    bool  mbRiot;                                    // +0x79c
    int   mTimeOfDay;                                // +0x7a0, 0 for any
    char  mPad7a4[0x7b4 - 0x7a4];
};
struct VignetteOwner_00d5b6c0 {
    char mPad000[0xaf0];
    City_s00d5_b0c0* mpCity;                         // +0xaf0
    char mPadaf4[0xba8 - 0xaf4];
    Vignette_00d5b6c0* mpVignettesBegin;             // +0xba8
    Vignette_00d5b6c0* mpVignettesEnd;               // +0xbac
    char mPadbb0[0xc3c - 0xbb0];
    int  mForcedVignette;                            // +0xc3c
};
struct VignetteCity_00d5b6c0 {
    char mPad000[0x29c];
    int  mWealth;                                    // +0x29c
    bool mbHasWealth;                                // +0x2a0
};

// @ 0x00d5b6c0
// The index of a vignette that suits the city now, or the one asked for beforehand; -1 when there is none.
int Viz_s00d5_b0c0::FUN_00d5b6c0()
{
    VignetteOwner_00d5b6c0* const self = (VignetteOwner_00d5b6c0*)this;
    const int forced = self->mForcedVignette;
    if (forced > -1) {
        self->mForcedVignette = -1;
        return forced;
    }

    IndexList_00d5b6c0 suitable;
    const float happiness = self->mpCity->GetHappiness();
    const int specialty = ((cCityVehicles*)self->mpCity)->FUN_00bd81d0() + 1;
    Vector3 center;
    cCity_s00bd_91e0* const centered = (cCity_s00bd_91e0*)self->mpCity;
    const int timeOfDay = Instance()->FUN_00bc2b80(centered->GetWallsCenter((rw::math::fpu::Vector3Template<float, 0>*)&center)) ? 1 : 2;
    const VignetteCity_00d5b6c0* const city = (const VignetteCity_00d5b6c0*)self->mpCity;
    const int wealth = city->mbHasWealth ? city->mWealth + 1 : 0;
    bool riot = self->mpCity->FUN_00bd7df0();
    if (((bool (__fastcall*)(void*))IsCivTriggerActive)(CivModeStrategy())) {
        riot = false;
        if (!((const VignetteCity_00d5b6c0*)self->mpCity)->mbHasWealth)
            return -1;
    }

    const int count = (int)(self->mpVignettesEnd - self->mpVignettesBegin);
    for (uint32_t i = 0; (int)i < count; ++i) {
        const Vignette_00d5b6c0& vignette = self->mpVignettesBegin[i];
        if (!(vignette.mMinHappiness > happiness) && !(happiness > vignette.mMaxHappiness)
            && (vignette.mSpecialty == 0 || specialty == vignette.mSpecialty)
            && (vignette.mTimeOfDay == 0 || vignette.mTimeOfDay == timeOfDay)
            && vignette.mWealth == wealth
            && vignette.mbRiot == riot)
            suitable.PushByte(i);
    }
    if (suitable.mpBegin == suitable.mpEnd)
        return -1;
    return suitable.mpBegin[sMathRandom.RandomUint32Uniform(suitable.size())];
}

struct SlotObj_s00d5b8d0 {
    unsigned mFlag00;
    unsigned char mPad04[0x194];
};
struct ObjList_s00d5b8d0 {
    RefObj_s00d5_b0c0** mpBegin;
    RefObj_s00d5_b0c0** mpEnd;
    RefObj_s00d5_b0c0** mpCap;
    unsigned mAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
    RefObj_s00d5_b0c0** begin() { return mpBegin; }
    RefObj_s00d5_b0c0** end() { return mpEnd; }
    __forceinline static void destruct(RefObj_s00d5_b0c0** first, RefObj_s00d5_b0c0** last)
    {
        for (; first < last; ++first) {
            if (*first != 0)
                (*first)->Release();
        }
    }
    __forceinline RefObj_s00d5_b0c0** erase(RefObj_s00d5_b0c0** first, RefObj_s00d5_b0c0** last)
    {
        RefObj_s00d5_b0c0** const position = CopyRefRange(last, mpEnd, first);
        destruct(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct Stage_s00d5b8d0 {
    unsigned char mPad000[0x394];
    SlotObj_s00d5b8d0 mSlots[4];
    unsigned char mPad9f4[0xa78 - 0x9f4];
    ObjList_s00d5b8d0 mObjects[4];
    unsigned char mPadac8[0xaf5 - 0xac8];
    bool mbStaged;
};
// @ 0x00d5b8d0
__declspec(noinline) void Viz_s00d5_b0c0::ReleaseGateCitizens()
{
    Stage_s00d5b8d0* self = (Stage_s00d5b8d0*)this;
    if (!self->mbStaged)
        return;

    SP::CastingManager();
    for (int i = 0; i < 4; ++i) {
                if (!self->mObjects[i].empty()) {
            for (RefObj_s00d5_b0c0** it = self->mObjects[i].begin(), **end = self->mObjects[i].end(); it != end; ++it) {
                RefObj_s00d5_b0c0* o = *it;
                o->StopAll((void*)0xffffffff);
                if (F<void*>(o, 0xb54) != 0) {
                    void* p = F<void*>(F<void*>(o, 0xb54), 0x180);
                    if (p != 0)
                        F<u32>(p, 4) &= 0xfffff7ff;
                }
                FUN_00c0d3a0(o);                 // 0x00c0d3a0
                ((HostB*)F<void*>(o, 0xb4c))->FUN_00bcb3d0();    // 0x00bcb3d0
                ((VO*)SP::CastingManager())->FUN_00accf80(o);      // 0x00b3d480, 0x00accf80
                ((Creature_s00d6_0ce0*)o)->ResetGateIndex();       // 0x00c227c0
            }
            self->mSlots[i].mFlag00 = 0;
            self->mObjects[i].clear();
        }
    }
    self->mbStaged = false;
}

// @ 0x00d5b9f0
void Viz_s00d5_b0c0::FUN_00d5b9f0()
{
    Vec3Vector positions;
    positions.push_back(mPlaza.mCenter);

    SP::cActionCircle& layout = *mpCity->FUN_00bd7f40();
    int count = (int)layout.mSlots.size();
    for (int i = 0; i < count; ++i) {
        if (!layout.mSlots[i].mOccupied)
            positions.push_back(layout.mSlots[i].mPos);
    }

    City_s00d5_b0c0* city = mpCity;
    const SP::cSpatialObject& spatial = city->mSpatial;
    float radius = city->GetWalls()->mInnerRadius;
    SP::cActionCircle& circle = mVignetteCircle;
    ((SetAtCenterMethod)(SetAtCenterDefinition)&FUN_00af9cf0)(&circle, city->GetCenter(), radius, spatial.GetFacing(), 0.0f);
    ((cCommunityLayout*)&circle)->EmitCopy(&positions, g_14853e0);
}

struct R_s00d5bc30 {
    static void __cdecl FUN_00cca0e0(...);
    static void __cdecl FUN_00f47380(...);
};
struct C_009e0480_s00d5bc30 { void FUN_009e0480(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00a177f0(...);
struct C_00d596a0_s00d5bc30 { void FUN_00d596a0(unsigned int, unsigned int, unsigned int); };
// @ 0x00d5bc30
void Vec3Slots::DoInsertValue(unsigned index, const Vector3* value)
{
    int v_l24[6];
    int t1003 = *(int*)&mpBegin;
    if ((unsigned int)index > (unsigned int)(((*(int*)&mpCap) - t1003) / 12)) {
        ((C_00d596a0_s00d5bc30*)&v_l24)->FUN_00d596a0((unsigned int)index, (unsigned int)value, (unsigned int)((int)this + 12));
        ((Vec3AllocVector*)this)->swap(*(Vec3AllocVector*)&v_l24);
        int t1026 = (v_l24[0]);
        if (t1026 == 0) {
            return;
        }
        if (t1026 == (v_l24[4])) {
            return;
        }
        operator delete[]((void *)t1026);
        return;
    }
    int t1033 = *(int*)&mpEnd;
    if ((unsigned int)index > (unsigned int)((t1033 - t1003) / 12)) {
        FUN_00a177f0(t1003, t1033, value);
        int t1048 = *(int*)&mpEnd;
        CopyVec12((void *)t1048, (unsigned int)((int)index - ((t1048 - (int)mpBegin) / 12)), (void const *)value);
        int t1063 = *(int*)&mpEnd;
        int t1073 = (int)index - ((t1063 - (int)mpBegin) / 12);
        *(int*)&mpEnd = (t1063 + ((t1073 + (t1073 * 2)) * 4));
        return;
    }
    FUN_00cca0e0((int)t1003, (int)index, (int)value);
    ((C_009e0480_s00d5bc30*)this)->FUN_009e0480((unsigned int)((*(int*)&mpBegin) + (((int)index + ((int)index * 2)) * 4)), (unsigned int)(*(int*)&mpEnd));
}

template <class T>
T* UninitializedCopy(const T* first, const T* last, T* out)
{
    for (; first != last; ++first, ++out)
        *out = *first;
    return out;
}

template <class T>
T* UninitializedCopyBackward(const T* first, const T* last, T* outEnd)
{
    while (last != first) {
        --last;
        --outEnd;
        *outEnd = *last;
    }
    return outEnd;
}

// @ 0x00d5bf00
__forceinline void Viz::UpdateBackgroundNoise() { ((Viz_s00d5_b0c0*)this)->UpdateBackgroundNoise(); }
__forceinline void CityVis::FUN_00d60f00(void* city) { ((Viz_s00d6_0ce0*)this)->SetCity((City_s00d6_0ce0*)city); }
__forceinline void CityVis::FUN_00d61880() { ((Viz_s00d6_0ce0*)this)->LayoutChanged(); }
__forceinline void Viz_s00d6_0ce0::ReleaseGateCitizens() { ((Viz_s00d5_b0c0*)this)->ReleaseGateCitizens(); }

template tSlot_s00d5_b0c0* UninitializedCopy<tSlot_s00d5_b0c0>(const tSlot_s00d5_b0c0*, const tSlot_s00d5_b0c0*, tSlot_s00d5_b0c0*);

// @ 0x00d5bf50
template tSlot_s00d5_b0c0* UninitializedCopyBackward<tSlot_s00d5_b0c0>(const tSlot_s00d5_b0c0*, const tSlot_s00d5_b0c0*, tSlot_s00d5_b0c0*);

// @ 0x00d5bdb0
__declspec(noinline) SlotRange& SlotRange::Assign(const SlotRange* src)
{
    return VectorAssignment::assign(*this, *src,
        &SlotRange::mpBegin, &SlotRange::mpEnd, &SlotRange::mpCap);
}

// A building of the city: cGameData, then cSpatialObject.
struct CityMemberNoun_00d5bfa0 : CityNoun { char mGameData[0x30]; };
struct CityMember_00d5bfa0 : CityMemberNoun_00d5bfa0, CVisualSub {};
// How many citizens a civilization has in the city (political id, citizen count).
struct CivCitizens_00d5bfa0 {
    int mPoliticalID;
    int mCount;
};
// eastl::fixed_vector<CivCitizens_00d5bfa0, 64>
struct CivCitizensVector_00d5bfa0 {
    CivCitizens_00d5bfa0* mpBegin;
    CivCitizens_00d5bfa0* mpEnd;
    CivCitizens_00d5bfa0* mpCapacity;
    u32 mAllocator[2];
    u32 mBufferHeader;                                     // 0: the buffer is not a heap block
    CivCitizens_00d5bfa0 mBuffer[64];
    __forceinline CivCitizensVector_00d5bfa0()
    {
        mBufferHeader = 0;
        mpEnd = mpBegin = mBuffer;
        mpCapacity = mpBegin + 64;
    }
    __forceinline ~CivCitizensVector_00d5bfa0()
    {
        if (mpBegin && ((ArrayHeader*)mpBegin)[-1].mAlloc != 0)
            EASTL_allocator_deallocate(mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    CivCitizens_00d5bfa0& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
};

// @ 0x00d5bfa0
__declspec(noinline) void cCityVisualizer::FUN_00d5bfa0(char enable)
{
    if (mCity == 0) return;
    int nCitizens = mCitizens.mpEnd - mCitizens.mpBegin;
    int nPopulation = ((SP::cCityVisualizer_s00d5_6c30*)this)->ComputeVisualizedPopulation();
    int nDelta = abs(nPopulation - nCitizens);
    bool bGrow = nPopulation > nCitizens;
    void* pProfile = mCity->FUN_00bd9e40();
    if (pProfile == 0) pProfile = ((SPEditorSpeciesManager*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
    if (nDelta != 0) {
        cCastingManager* pCastingManager = (cCastingManager*)SP::CastingManager();
        if (bGrow) {
            float kCitizenMultiplier = 1.5f;
            float kSizeRange = 0.2f;
            float normalizingScalar = 1.0f;
            SP::SetUpCitizenBodyScaleRanges((const SP::cSpeciesProfile*)pProfile, normalizingScalar, kSizeRange,
                                            kCitizenMultiplier);
            Vector3 center;
            float radius;
            mCity->FUN_00bd7f70(&center, &radius);
            CityVector<CityMember_00d5bfa0*>* pMembers = (CityVector<CityMember_00d5bfa0*>*)mCity->GetMembers();
            for (int i = 0; i < nDelta; ++i) {
                CCitizenBase* pCastMember = (CCitizenBase*)pCastingManager->UpdateVignettes((void*)0x18eb4b7);
                if (pCastMember == 0)
                    continue;
                CCitizen* pCitizen = (CCitizen*)pCastMember->AsInterface(0x4f176642);
                if (pCitizen == 0)
                    continue;
                Vector3 position;
                if (pMembers->mpBegin == pMembers->mpEnd)
                    position = center;
                else
                    position = *(*pMembers)[sMathRandom.RandomUint32Uniform(pMembers->mpEnd - pMembers->mpBegin)]->GetPosition();
                mCitizens.push_back(pCitizen);
                pCitizen->InitFrom(mCity, 0, 1, &position);
                FUN_00d58c50(pCitizen);
                float fBodyScale = (normalizingScalar + (float)sMathRandom.RandomDoubleUniform() * kSizeRange
                                    - kSizeRange * 0.5f) * kCitizenMultiplier;
                pCitizen->SetAngle(fBodyScale);
                int nPoliticalID = mCity->GetCivilization()->GetPoliticalID();
                pCitizen->SetState(nPoliticalID);
                pCitizen->mnState = nPoliticalID;
                if (!pCitizen->IsReady())
                    pCitizen->mpAnim->mpModel->mFlags |= 0x800;
            }
        } else if (nPopulation >= 0 && nPopulation < mCitizens.size()) {
            for (CitizenRef* it = mCitizens.mpBegin + nPopulation, *end = mCitizens.mpEnd; it != end; ++it)
                DeactivateCitizen(*it);
            ((SPVec*)&mCitizens)->erase(mCitizens.mpBegin + nPopulation, mCitizens.mpEnd);
        }
    }
    for (int i = 0, n = mCitizens.size(); i < n; ++i) {
        if (mCitizens[i]->FUN_00c0bbd0() != pProfile)
            mCitizens[i]->FUN_00c222f0(pProfile);
    }
    if (enable != 0) {
        CivCitizensVector_00d5bfa0 civs;
        mCity->FUN_00bdf750(&civs);
        int nCount = 0;
        nPopulation = mCitizens.size();      // from here on, how many citizens are shown
        int nCivID;
        int nPoliticalID = mCity->GetCivilization()->GetPoliticalID();
        bool bPlayer = nPoliticalID
            == ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID();
        for (int i = 0; i < nPopulation; ++i) {
            while (nCount == 0) {
                if (civs.empty()) {
                    nCivID = nPoliticalID;
                    nCount = 999;
                } else {
                    nCivID = civs.back().mPoliticalID;
                    nCount = civs.back().mCount;
                    civs.pop_back();
                }
            }
            mCitizens[i]->SetState(nPoliticalID);
            mCitizens[i]->mnState = nCivID;
            if (bPlayer) {
                mCitizens[i]->SetInfo(&g_p0x1583e08);
                mCitizens[i]->SetFlag(0);
            } else {
                mCitizens[i]->SetInfo(mCity->FUN_00bd99e0());
                mCitizens[i]->SetFlag(1);
            }
            --nCount;
        }
    }
    int nDiseased = mCity->GetNumDiseased();
    int n = mCitizens.size();
    for (int i = 0; n > i; ++i)
        mCitizens[i]->mbFieldB62 = (i < nDiseased);
}

struct Ref_s00d5c470 {
    RefCount* mpObject;
    Ref_s00d5c470(RefCount* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    Ref_s00d5c470(const Ref_s00d5c470& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_s00d5c470() { if (mpObject) mpObject->Release(); }
};
struct RefVec_s00d5c470 {
    Ref_s00d5c470* mpBegin;
    Ref_s00d5c470* mpEnd;
    Ref_s00d5c470* mpCapacity;
    u32 mAllocator[2];
    __declspec(noalias) void DoInsertValue(Ref_s00d5c470* pos, const Ref_s00d5c470& value);
    __forceinline void push_back(const Ref_s00d5c470& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Ref_s00d5c470(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct Element_s00d5c470 {
    void* mId;
    bool mbStaged;
    RefVec_s00d5c470 mRefs;
};
struct ElementVec_s00d5c470 {
    Element_s00d5c470* mpBegin;
    Element_s00d5c470* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Element_s00d5c470& operator[](int n) { return mpBegin[n]; }
};
// @ 0x00d5c470
char cCityVisualizer::AuditionForVignette(void* a, void* b)
{
    char flag = mCity->m2a0;
    ElementVec_s00d5c470& elements = *(ElementVec_s00d5c470*)&mElemBegin;
    int n = elements.size();
    for (int i = 0; i < n; ++i) {
        Element_s00d5c470& e = elements[i];
        if (((Reg*)SP::CinematicManager())->findValue((int)e.mId) != 0 &&
            (flag == 0 || e.mbStaged)) {
            if (((SimB*)SP::CinematicManager())->FUN_00bc4900(e.mId, a, b) != 0) {
                --mCountBd0;
                e.mRefs.push_back(Ref_s00d5c470((RefCount*)a));
                return 1;
            }
        }
    }
    return 0;
}

// @ 0x00d5c580
void cCityVisualizer::FUN_00d5c580(void* citizen)
{
    ((Entity*)citizen)->SetCurrentToolEffect(0, -1);
    const int nSquads = (int)(mElemEnd - mElemBegin);
    for (int i = 0; i < nSquads; ++i) {
        Elem28& squad = mElemBegin[i];
        SPVec& units = squad.mVec;
        void** it = units.mBegin;
        while (it != units.mEnd && *it != citizen)
            ++it;
        if (it != units.mEnd) {
            ((SimB*)SP::CinematicManager())->FUN_00bc52a0(squad.mId, citizen);
            FUN_00d5aae0(&units, &citizen, &citizen);
        }
    }
}

// @ 0x00d5c620
void cCityVisualizer::FUN_00d5c620(void* vec, int count)
{
    VecBuilder tmp((int)(mCitizenEnd - mCitizenBegin), &mAllocA70);
    void* out;
    FalseType tag;
    void** const first = (void**)tmp.mBegin;
    ((UninitCopyFn)&UninitCopyRefs_00829110)(&out, CopyIterator(mCitizenBegin), CopyIterator(mCitizenEnd), CopyIterator(first), tag);
    const PositionArg position(((float*)vec)[0], ((float*)vec)[1], ((float*)vec)[2]);
    void** const last = (void**)out;
    FUN_00d5bb50(first, last, position);
    for (int i = 0; i < (int)(last - first) && count > 0; ++i, --count)
        ((Stimuli*)((char*)((Entity**)first)[i]->mB4c + 8))->Add(0x2000, 0, 0.25f, 0);
    for (void **it = first, **end = (void**)out; it < end; ++it) {
        if (*it) ((RefCount*)*it)->Release();
    }
    if (first && ((ArrayHeader*)first)[-1].mAlloc != 0) EASTL_allocator_deallocate(first);
}

struct R_s00d5c720 {
    static void __cdecl FUN_00d588a0(...);
};
struct il2c_fr0_s00d5c720 {
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24[3];
    int v_l12[3];
};
extern "C" void __cdecl FUN_018eb4b7(...);
struct il2c_vc0_s00d5c720 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00d5c720 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00d5c720 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00d5c720 {
    virtual void s0();
};
struct il2c_vc4_s00d5c720 {
    virtual void s0();
};
struct il2c_vc5_s00d5c720 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00401090(...);
struct C_004df420_s00d5c720 { int FUN_004df420(); };
struct C_00ad11f0_s00d5c720 { int FUN_00ad11f0(unsigned int); };
struct C_00aea5d0_s00d5c720 { void FUN_00aea5d0(unsigned int, unsigned int); };
namespace SP { void* CastingManager(); }   // 0x00b3d480
struct C_00bd9bf0_s00d5c720 { int FUN_00bd9bf0(); };
struct C_00bd9e40_s00d5c720 { int FUN_00bd9e40(); };
// @ 0x00d5c720
__declspec(noinline) void cCityVisualizer::FUN_00d5c720()
{
    int t1002, t1006, t1010, t1013, t1014, t1028;
    int t1044;
    int t1050, t1051, t1053, t1062, t1063, t1064, t1065, t1071, t1075, t1088;
    il2c_fr0_s00d5c720 fr0;
    t1002 = (int)this;
    if ((unsigned char)mFlagAf5 == (unsigned char)0) {
        t1006 = (int)((void* (__thiscall*)(void*))&SP::CastingManager)(this);
        (fr0.v_l24[1]) = t1006;
        t1010 = (int)((C_00bd9e40_s00d5c720*)(*(int*)&mCity))->FUN_00bd9e40();
        t1013 = *(int*)&mCity;
        t1014 = t1010;
        fr0.v_l40 = t1014;
        (fr0.v_l24[2]) = ((int)((il2c_vc0_s00d5c720*)((int)((C_00bd9bf0_s00d5c720*)t1013)->FUN_00bd9bf0()))->s19());
        if (t1014 == 0) {
            t1028 = (int)((C_004df420_s00d5c720*)(int)SP::GetSpeciesManagerInstance())->FUN_004df420();
            fr0.v_l40 = t1028;
            t1014 = t1028;
        }
        *(float*)&(fr0.v_l36) = (float)(float)(1.5f);
        *(float*)&(fr0.v_l32) = (float)(float)(0.2f);
        *(float*)&(fr0.v_l28) = (float)(float)(1.0f);
        R_s00d5c720::FUN_00d588a0((unsigned int)t1014, (unsigned int)((int)&fr0.v_l28), (unsigned int)((int)&fr0.v_l32), (unsigned int)((int)&fr0.v_l36));
        t1044 = (int)((il2c_vc1_s00d5c720*)((*(int*)&mCity) + 288))->s11();
        (*(float*)&fr0.v_l12[0]) = (float)*(float*)t1044;
        (*(float*)&fr0.v_l12[1]) = (float)*(float*)((char*)t1044 + 4);
        (*(float*)&fr0.v_l12[2]) = (float)*(float*)((char*)t1044 + 8);
        t1050 = 0;
        t1051 = t1002 + 2684;
        do {
            t1053 = (int)((C_00ad11f0_s00d5c720*)(fr0.v_l24[1]))->FUN_00ad11f0((unsigned int)((int)&FUN_018eb4b7));
            if (t1053 != 0) {
                t1062 = ((int)((il2c_vc2_s00d5c720*)t1053)->s3(1326933570));
                if (t1062 != 0) {
                    t1063 = (fr0.v_l24[2]);
                    t1064 = fr0.v_l40;
                    t1065 = (int)&fr0.v_l12;
                    PlaceCitizen((CCitizen *)t1062, (CTribe *)t1002, (int)t1064, (int)t1063, (int)t1050, (rw::math::fpu::Vector3Template<float, 0> const *)t1065, (float)((*(float*)&fr0.v_l28)), (float)((*(float*)&fr0.v_l32)), (float)((*(float*)&fr0.v_l36)));
                    t1071 = t1062;
                    il2c_vc3_s00d5c720* __restrict rq1 = (il2c_vc3_s00d5c720*)t1062;
                    (fr0.v_l24[0]) = t1062;
                    rq1->s0();
                    t1075 = *(int*)t1051;
                    if ((unsigned int)t1075 < (unsigned int)*(int*)((char*)t1051 + 4)) {
                        *(int*)t1051 = (t1075 + 4);
                        if (t1075 != 0) {
                            *(int*)t1075 = t1062;
                            ((il2c_vc4_s00d5c720*)t1062)->s0();
                        }
                    } else {
                        ((C_00aea5d0_s00d5c720*)(t1051 + (-4)))->FUN_00aea5d0((unsigned int)t1075, (unsigned int)((int)&fr0.v_l24));
                    }
                    t1088 = (fr0.v_l24[0]);
                    if (t1088 != 0) {
                        ((il2c_vc5_s00d5c720*)t1088)->s1();
                    }
                }
            }
            t1050 = t1050 + 1;
            t1051 = t1051 + 20;
        } while (t1050 < 4);
        mFlagAf5 = (unsigned char)1;
    }
    return;
}

// ---- helpers for 0x00d5c8c0 ----
namespace CircleLayout {
struct HallSpatial {
    PV8 PV8 PV4 PV2 PV                                         // 0x00..0x58
    virtual cSPVector3* GetFacing(cSPVector3* out);            // +0x5c
};
struct Hall {
    PV8 PV8 PV8 PV8 PV2 PV                                     // 0x00..0x88
    virtual cSPVector3* GetPosition();                         // +0x8c
    char        mPad004[0x30];
    HallSpatial mSpatial;                                      // +0x34
};
__forceinline cSPVector3 Offset(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.y = a.y - b.y;
    r.x = a.x - b.x;
    r.z = a.z - b.z;
    return r;
}
__forceinline float SquaredLength(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
__forceinline cSPVector3 DividedBy(const cSPVector3& v, const float& length)
{
    const float inverse = 1.0f / length;
    return cSPVector3(inverse * v.x, inverse * v.y, inverse * v.z);
}
__forceinline cSPVector3 Direction(const cSPVector3& v) { return DividedBy(v, (float)sqrt(SquaredLength(v) + 1e-8f)); }
__forceinline cSPVector3 UpAt(const cSPVector3& v)
{
    const float scale = 1.0f / sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f);
    cSPVector3 up;
    up.y = scale * v.y;
    up.z = scale * v.z;
    up.x = scale * v.x;
    return up;
}
__forceinline cSPVector3 Opposite(const cSPVector3& v)
{
    Vector3 r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    return cSPVector3(r.x, r.y, r.z);
}
__forceinline cSPVector3 Scaled(const cSPVector3& v, float s)
{
    const float y = s * v.y;
    const float x = s * v.x;
    const float z = s * v.z;
    return cSPVector3(x, y, z);
}
__forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b)
{
    const float y = a.y;
    const float x = a.x;
    const float z = a.z;
    return cSPVector3(x + b.x, y + b.y, z + b.z);
}
__forceinline cSPVector3 Step(const cSPVector3& v, const float& s)
{
    cSPVector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
__forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    rw::math::fpu::Vector3Template<float, 0> r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return cSPVector3(r.x, r.y, r.z);
}
}
#define SET_CIRCLE(circle, center, radius, facing) \
    ((SetAtCenterMethod)(SetAtCenterDefinition)&FUN_00af9cf0)((SP::cActionCircle*)&circle, center, radius, facing, 0.0f)

// @ 0x00d5c8c0
// Lays the citizens' circles out around the city: three around the hall's side of the city, one on each side of the first
// circle's centre, and one in front of the city hall.
__declspec(noinline) void cCityVisualizer::FUN_00d5c8c0()
{
    float radius;
    cSPVector3 hall;
    mCity->FUN_00bd7f70(&hall, &radius);

    SET_CIRCLE(mCircle0c, hall, radius, CircleLayout::Direction(CircleLayout::Offset(*((CircleLayout::Hall*)mCity->GetCityHall())->GetPosition(), hall)));
    mCircle0c.FUN_00afef10(3, 2.0f);
    SET_CIRCLE(mCircle70, hall, radius, *(const cSPVector3*)&mCircle0c.mX);
    mCircle70.FUN_00afd6d0(1.0f, 1.0f, 12);
    {
        const cSPVector3 back = CircleLayout::Opposite(*(const cSPVector3*)&mCircle0c.mX);
        SET_CIRCLE(mCircle2fc, hall, radius, back);
    }
    mCircle2fc.FUN_00afef10(4, 1.0f);

    cSPVector3 up = CircleLayout::UpAt(*(const cSPVector3*)&mCircle0c.mA);
    const rw::math::fpu::Vector3Template<float, 0>& facing = *(const cSPVector3*)&mCircle0c.mX;
    cSPVector3 side(facing.y * up.z - facing.z * up.y, facing.z * up.x - up.z * facing.x, facing.x * up.y - up.x * facing.y);
    const cSPVector3 center = *(const cSPVector3*)&mCircle0c.mA;
    SET_CIRCLE(mCircle234, CircleLayout::Sum(CircleLayout::Scaled(side, 0.5f * radius), center), radius * 2.0f, CircleLayout::Opposite(side));
    mCircle234.FUN_00afef10(4, 1.0f);
    {
        const cSPVector3 spot = CircleLayout::Difference(center, CircleLayout::Step(side, radius * 0.5f));
        SET_CIRCLE(mCircle298, spot, radius * 2.0f, side);
    }
    mCircle298.FUN_00afef10(4, 1.0f);

    CircleLayout::Hall* const cityHall = (CircleLayout::Hall*)mCity->GetCityHall();
    if (cityHall != 0) {
        cSPVector3 out;
        const cSPVector3 back = CircleLayout::Opposite(*cityHall->mSpatial.GetFacing(&out));
        SET_CIRCLE(mCircleD4, *cityHall->GetPosition(), 14.0f, back);
        mCircleD4.FUN_00afd6d0(2.0f, 0.5f, 20);
    }
    ((Viz_s00d5_b0c0*)this)->FUN_00d5b9f0();
}

struct CityRelations {                                    // cRelationshipManager
    __forceinline bool FUN_00d01b50(int nPoliticalA, int nPoliticalB) { return ((RelBook*)this)->A1b50(nPoliticalA, nPoliticalB); }   // 0x00d01b50 RelationshipExists
    __forceinline int FUN_00d00a70(int nPoliticalA, int nPoliticalB, int nMode) { return ((RelBook*)this)->GetRelLevel(nPoliticalA, nPoliticalB, nMode); }   // 0x00d00a70 GetAttitude, 0 the worst
    bool IsHostile(int nPoliticalA, int nPoliticalB) { return FUN_00d00a70(nPoliticalA, nPoliticalB, 1) <= 1; }
};
struct CityEmpires { void* FUN_00ba9370(int nPoliticalID); };   // cStarManager; 0x00ba9370 GetEmpireByID
struct CityPlanet { __forceinline int FUN_00c70e00() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); } };                 // cPlanet; 0x00c70e00 GetTechLevel
namespace SP { void* GetActivePlanet(); }   // 0x01021260

// @ 0x00d5ccf0
void cCityVisualizer::AddNearbySentient(CCitizen* pSentient)
{
    void* pProfile = mCity->FUN_00bd9e40();
    if (pProfile == 0)
        pProfile = ((SPEditorSpeciesManager*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
    pSentient->RevertToDefaultLocomotion();

    if (pSentient->FUN_00c0bbd0() == pProfile) {
        mCitizens.FUN_00b05b40(mCitizens.mpBegin, pSentient);
        FUN_00d58c50(pSentient);
        pSentient->FUN_00c23e50(mCity);
        int nPoliticalID = mCity->GetCivilization()->GetPoliticalID();
        pSentient->SetState(nPoliticalID);
        pSentient->mnState = nPoliticalID;
        pSentient->mpGrid->mRange.SetRange(0x1000, 0, 10.0f, 0);
        QuickReaction(0, pSentient->GetPosition(), 12.0f);
        return;
    }

    mAliens.push_back(pSentient);
    FUN_00d58c50(pSentient);
    pSentient->FUN_00c23e50(mCity);
    UpdateTimeScaled(pSentient);
    ((cVarListEditor*)pSentient->mpGrid)->SetListObject((VarSource*)&g_1592d00);
    pSentient->mpGrid->mnField5fc = 0;
    pSentient->mpGrid->mRange.SetRange(0x1000, 0, 10.0f, 0);

    bool bAngry = false;
    if (((CityPlanet*)SP::GetActivePlanet())->FUN_00c70e00() == 4) {
        switch (mCity->FUN_00bd81d0()) {
        case 0: bAngry = (float)sMathRandom.RandomDoubleUniform() < 0.8f; break;
        case 1: bAngry = (float)sMathRandom.RandomDoubleUniform() < 0.5f; break;
        }
    } else {
        int sentientId = pSentient->GetState();
        int cityId = mCity->GetPoliticalID();
        if (sentientId != -1 && ((RelBook*)SP::RelationshipManager())->A1b50(sentientId, cityId))
            bAngry = ((CityRelations*)SP::RelationshipManager())->IsHostile(sentientId, cityId);
        else
            ((CityEmpires*)SP::StarManager())->FUN_00ba9370(cityId);
    }

    if (bAngry) {
        pSentient->mpGrid->mnField5fc |= 0x80000;
        QuickReaction(2, pSentient->GetPosition(), 12.0f);
    } else {
        pSentient->mpGrid->mnField5fc |= 0x40000;
        QuickReaction(0, pSentient->GetPosition(), 12.0f);
    }
}

// Local views for cAbandonedCitizenVisualizer::MakeCitizensAbandonVehicle.
struct cAbandonLocomotion {                                // citizen +0x34
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const cSPVector3& GetPosition();               // +0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual bool IsActive();                               // +0x48
};
struct cAbandonCombatant {                                 // vehicle +0x508, its cCombatant base
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual uint GetOwner();                               // +0x10
};
struct cAbandonCitizen {
    char pad00[0x34];
    cAbandonLocomotion mLocomotion;                        // +0x34
    char pad38[0x508 - 0x38];
    cAbandonCombatant mCombatant;                            // +0x508
    char pad50c[0xb1c - 0x50c];
    int mnVehicleKind;                                     // +0xb1c
    int mnCitizenKind;                                     // +0xb20
    char padb24[0xd04 - 0xb24];
    int mnBusy;                                            // +0xd04
};
struct cAbandonedCitizenVisualizer {
    void* mpVtbl;                                          // +0x00
    CitizenVector mEjectedCitizens;                        // +0x04

    void EjectCitizens(int iMinToEject, int iMaxToEject, uint politicalID, cSPVector3 pos, cSPVector3 addedVelocity);
    void MakeCitizensAbandonVehicle(cAbandonCitizen* pCitizen);
};
extern const float kQuarter;                               // 0x013eb8a0

struct CastingManagerView {                                // cCastingManager
    };
struct CivilizationView {                                  // cCivilization
    CityVector<cCity*>&        FUN_00bef6c0();             // 0x00bef6c0 (GetCities)
    const SP::cSpeciesProfile* FUN_00bef950();             // 0x00bef950 (GetSpecies)
};
double __cdecl RandomRange(float fRange);                  // 0x0059da80
cSPVector3 __cdecl FUN_00b7e560();                         // 0x00b7e560 (RandomDirection3)
static __forceinline float RandomUpTo(float fMaximum)
{
    const double maximum = fMaximum;
    double value = sMathRandom.RandomDoubleUniform() * maximum;
    if (value >= maximum)
        value = maximum;
    else if (value < 0)
        value = 0;
    return (float)value;
}

static inline cSPVector3 VelocityOf(CCitizen* pCitizen) { return pCitizen->FUN_00d20610(); }
static inline cSPVector3 Accelerated(cSPVector3 velocity, const cSPVector3& change)
{
    velocity.x += change.x;
    velocity.y += change.y;
    velocity.z += change.z;
    return velocity;
}
static inline cSPVector3 Sum(cSPVector3 a, cSPVector3 b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}
// @ 0x00d5cfd0
void cAbandonedCitizenVisualizer::EjectCitizens(int iMinToEject, int iMaxToEject, uint politicalID, cSPVector3 pos,
                                                cSPVector3 addedVelocity)
{
    CastingManagerView* pCastingManager = (CastingManagerView*)SP::CastingManager();
    int numToEject = sMathRandom.RandomUint32Uniform(iMaxToEject - iMinToEject + 1) + iMinToEject;
    int numAvailable = ((int (__thiscall*)(void*))&FUN_00ac8690)(pCastingManager) - mEjectedCitizens.size();
    if (numToEject > numAvailable)
        numToEject = numAvailable;
    if (numToEject == 0)
        return;

    CivilizationView* pCivilization = (CivilizationView*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(politicalID);
    if (pCivilization == 0)
        return;
    if (pCivilization->FUN_00bef6c0().empty())
        return;
    cCity* pCity = pCivilization->FUN_00bef6c0()[0];
    const SP::cSpeciesProfile* pSpecies = pCivilization->FUN_00bef950();
    if (pSpecies == 0)
        pSpecies = (const SP::cSpeciesProfile*)((SPEditorSpeciesManager*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();

    float kCitizenMultiplier = 1.5f;
    float kSizeRange = 0.2f;
    float normalizingScalar = 1.0f;
    SP::SetUpCitizenBodyScaleRanges(pSpecies, normalizingScalar, kSizeRange, kCitizenMultiplier);

    for (int i = 0; i < numToEject; ++i) {
        CCitizenBase* pCastMember = (CCitizenBase*)((cCastingManager*)pCastingManager)->UpdateVignettes((void*)0x18eb4b7);
        if (pCastMember == 0)
            continue;
        CCitizen* pCitizen = (CCitizen*)pCastMember->AsInterface(0x4f176642);
        if (pCitizen == 0)
            continue;
        mEjectedCitizens.push_back(pCitizen);

        pCitizen->InitFrom(pCity, 0, 1, &cSPVector3(pos));
        CCitizenMotion* pLocomotion = pCitizen;
        pLocomotion->mFlags |= 0x80;
        GetAnimShortcut()->SetTarget(pCitizen, 1);
        float fBodyScale = (normalizingScalar + (float)sMathRandom.RandomDoubleUniform() * kSizeRange - kSizeRange * 0.5f)
                         * kCitizenMultiplier;
        pLocomotion->SetAngle(fBodyScale);
        pCitizen->mnState = politicalID;
        if (!pCitizen->IsReady())
            pCitizen->mpAnim->mpModel->mFlags |= 0x800;
        SP::GetBehaviorManager()->Attach(pCitizen);
        pCitizen->mpTribe = 0;
        UpdateTimeScaled(pCitizen);
        ((cVarListEditor*)pCitizen->mpGrid)->SetListObject((VarSource*)&g_cityQueue);
        pCitizen->mpGrid->mnField5fc = 0;

        cSPVector3 direction = FUN_00b7e560();
        float fDamage = pCitizen->GetMaxHealthPoints();
        if (RandomUpTo(1.0f) < 0.5f) {
            fDamage *= (float)RandomRange(1.0f);
            if (fDamage < 0.25f)
                fDamage = 0.25f;
        }
        pCitizen->TakeHit(fDamage, politicalID, 0, direction, 0);
        pCitizen->mbSupported = false;

        cSPVector3 currentVelocity = VelocityOf(pCitizen);
        pCitizen->FUN_00c41d60(Accelerated(addedVelocity, currentVelocity));
        ((cSPCreatureBase_s00c1_2310*)pCitizen)->InterruptAnimation(0x493840c, -1, 0);
    }
}

static inline cSPVector3 Scaled(const cSPVector3& v, float fScale)
{
    return cSPVector3(v.x * fScale, v.y * fScale, v.z * fScale);
}
// @ 0x00d5d360
void cAbandonedCitizenVisualizer::MakeCitizensAbandonVehicle(cAbandonCitizen* pCitizen)
{
    if (!pCitizen->mLocomotion.IsActive() || pCitizen->mnBusy != 0)
        return;
    int flags;
    switch (pCitizen->mnCitizenKind) {
    case 0: flags = 4; break;
    case 1: flags = 4; break;
    default: flags = 4; break;
    }
    switch (pCitizen->mnVehicleKind) {
    case 1: flags = 5; break;
    case 2: flags = 5; break;
    }
    cSPVector3 velocity = Scaled(((CVisualSub*)&pCitizen->mLocomotion)->FUN_00d20610(), kQuarter);
    EjectCitizens(2, flags, pCitizen->mCombatant.GetOwner(), pCitizen->mLocomotion.GetPosition(),
                  velocity);
}

// A sorted array of (id, point) entries looked up by id; the point is left unset by its default constructor.
struct cCityPoint {
    float x, y, z;
    cCityPoint() {}
    cCityPoint(const cCityPoint& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cCityPointEntry {
    uint32_t first;
    cCityPoint second;
    cCityPointEntry(const uint32_t& k, const cCityPoint& v) : first(k), second(v) {}
};
void* __cdecl FUN_00e23ee0(void* first, void* last, const uint32_t* key, uint8_t tag);   // 0x00e23ee0  lower_bound
struct cCityPointMap {
    cCityPointEntry* mpBegin;                              // +0x00
    cCityPointEntry* mpEnd;                                // +0x04
    char _pad08[0x150];
    uint8_t mTag;                                          // +0x158
    cCityPointEntry* FUN_00d5bd50(cCityPointEntry* pos, const cCityPointEntry* value);   // 0x00d5bd50  insert
    cCityPoint* FUN_00d5d430(const uint32_t* key);
};

// @ 0x00d5d430
__declspec(noinline) cCityPoint* cCityPointMap::FUN_00d5d430(const uint32_t* key)
{
    cCityPointEntry* end = mpEnd;
    cCityPointEntry* it = (cCityPointEntry*)FUN_00e23ee0(mpBegin, end, key, mTag);
    if (it == end || *key < it->first)
        it = FUN_00d5bd50(it, &cCityPointEntry(*key, cCityPoint()));
    return &it->second;
}

// @ 0x00d5d4b0
cActionCircle_s00d5_ccf0& cActionCircle_s00d5_ccf0::operator=(const cActionCircle_s00d5_ccf0& o)
{
    mFacing = o.mFacing;
    mRadius = o.mRadius;
    mSlotRadius = o.mSlotRadius;
    mCenter = o.mCenter;
    mAltitude = o.mAltitude;
    mPacking = o.mPacking;
    mbRelative = o.mbRelative;
    mOrientation = o.mOrientation;
    mAgents = o.mAgents;
    mSlots = o.mSlots;
    return *this;
}

struct V_00473810 { void FUN_00473810(unsigned int n); };                                 // resize, 0x00473810
cSPVector3 FUN_00d917f0(void* citizen);                                                   // 0x00d917f0
// eastl::pair<const int, float>: an index into mCitizens and the squared distance of that citizen to the plaza
struct CitizenDistance {
    int   mIndex;
    float mDistance;
    CitizenDistance(int nIndex, float fDistance) : mIndex(nIndex), mDistance(fDistance) {}
};
// eastl::lower_bound over sorted pairs; the linker merged this copy with LowerBoundPair (0x00b41ea0). The body has to
// be visible here: cl then sees that it writes nothing and keeps the end and the inserted index in registers.
template <typename T>
__declspec(noinline) T* LowerBoundByIndex(T* first, T* last, const int& nIndex, KeyPairCompare)
{
    int nCount = (int)(last - first);
    while (nCount > 0) {
        int nHalf = nCount >> 1;
        T* i = first;
        i += nHalf;
        if (i->mIndex < nIndex) {
            first = ++i;
            nCount -= nHalf + 1;
        } else
            nCount = nHalf;
    }
    return first;
}
// spstl::fixed_vector_map<int, float, 100>
struct CitizenDistanceMap {
    CitizenDistance* mpBegin;
    CitizenDistance* mpEnd;
    CitizenDistance* mpCapacity;
    u32 mAllocator;
    CitizenDistance* mpPool;                                                              // +0x10
    u32 mReserved;
    __declspec(align(4)) u32 mBuffer[2 * 100];                                            // +0x18
    KeyPairCompare mCompare;                                                              // +0x338

    __forceinline CitizenDistanceMap()
    {
        mpPool = (CitizenDistance*)mBuffer;
        mpBegin = mpEnd = (CitizenDistance*)mBuffer;
        mpCapacity = mpBegin + 100;
    }
    __forceinline ~CitizenDistanceMap()
    {
        if (mpBegin && mpBegin != mpPool)
            EASTL_allocator_deallocate(mpBegin);
    }
    CitizenDistance* begin() { return mpBegin; }
    CitizenDistance* end() { return mpEnd; }
    // eastl::lower_bound, inlined
    __forceinline CitizenDistance* LowerBound(CitizenDistance* first, CitizenDistance* last, const int& nKey)
    {
        int nCount = (int)(last - first);
        while (nCount > 0) {
            int nHalf = nCount >> 1;
            CitizenDistance* i = first;
            i += nHalf;
            if (i->mIndex < nKey) {
                first = ++i;
                nCount -= nHalf + 1;
            } else
                nCount = nHalf;
        }
        return first;
    }
    __forceinline CitizenDistance* InsertAt(CitizenDistance* pPosition, const CitizenDistance& value)
    {
        const int nIndex = (int)(pPosition - mpBegin);
        if (pPosition == mpEnd && mpEnd != mpCapacity)
            ::new ((void*)mpEnd++) CitizenDistance(value);
        else
            ((VecHeader*)this)->Insert8((Elem8*)pPosition, (const Elem8*)&value);
        return mpBegin + nIndex;
    }
    __forceinline CitizenDistance* Insert(CitizenDistance* pPosition, const CitizenDistance& value)
    {
        CitizenDistance* pLower;
        if (pPosition != mpEnd && value.mIndex < pPosition->mIndex)
            pLower = LowerBoundByIndex(mpBegin, pPosition, value.mIndex, mCompare);
        else
            pLower = LowerBound(pPosition, mpEnd, value.mIndex);
        if (pLower == mpEnd || value.mIndex < pLower->mIndex)
            pLower = InsertAt(pLower, value);
        return pLower;
    }
    __forceinline float& operator[](const int& nKey)
    {
        CitizenDistance* it = LowerBound(mpBegin, mpEnd, nKey);
        if (it == mpEnd || nKey < it->mIndex)
            it = Insert(it, CitizenDistance(nKey, 0.0f));
        return it->mDistance;
    }
};
// Gives the citizens places to worship from: the first ones in the list get the slots of the plaza, the others a point of
// their own (0x00d917f0).
// @ 0x00d5d5b0
void SP::cCityVisualizer::ActivateWorshipPosture()
{
    const int nSlots = mPlaza.mSlots.mpEnd - mPlaza.mSlots.mpBegin;
    const int nCitizens = mCitizens.mpEnd - mCitizens.mpBegin;

    CitizenDistanceMap distances;
    ((V_00473810*)&mPosturePositions)->FUN_00473810(nCitizens);
    for (int i = 0; i < nCitizens; ++i) {
        const cSPVector3& position = mCitizens.mpBegin[i]->GetPosition();
        const cSPVector3 offset(position.x - mPlaza.mCenter.x, position.y - mPlaza.mCenter.y, position.z - mPlaza.mCenter.z);
        const float fDistance = offset.x * offset.x + offset.y * offset.y + offset.z * offset.z;
        distances[i] = fDistance;
    }

    const cActionCircle::tSlot* const pSlotEnd = mPlaza.mSlots.mpEnd;
    for (cActionCircle::tSlot* pSlot = mPlaza.mSlots.mpBegin; pSlot != pSlotEnd; ++pSlot)
        ((cActionCircle_s00af_9aa0::tSlot*)pSlot)->Clear();

    const CitizenDistance* const pLast = distances.end();
    int nSlot = 0;
    for (CitizenDistance* it = distances.begin(); it != pLast; ++it, ++nSlot) {
        const int nCitizen = it->mIndex;
        cSPCreatureCitizen* pCitizen = mCitizens.mpBegin[nCitizen];
        if (nSlot < nSlots) {
            ((cActionCircle_s00af_9aa0::tSlot*)&mPlaza.mSlots.mpBegin[nSlot])->Reserve((cGameData_s00af_9aa0*)pCitizen);
            mPosturePositions.mpBegin[nCitizen] = mPlaza.mSlots.mpBegin[nSlot].mPos;
        } else {
            cSPVector3& position = mPosturePositions.mpBegin[nCitizen];
            position = FUN_00d917f0(pCitizen);
        }
    }

    mWorshipTimer.Restart();
    mWorshipSync = sMathRandom.RandomUint32Uniform(3);
}

// eastl::fixed_vector<SP::cCity::tAllegianceInfo, 64>
struct AllegianceInfoVector {
    SP::cCity::tAllegianceInfo* mpBegin;
    SP::cCity::tAllegianceInfo* mpEnd;
    SP::cCity::tAllegianceInfo* mpCapacity;
    u32 mAllocator[2];
    u32 mBufferHeader;                                     // 0: the buffer is not a heap block
    SP::cCity::tAllegianceInfo mBuffer[64];
    __forceinline AllegianceInfoVector()
    {
        mBufferHeader = 0;
        mpEnd = mpBegin = mBuffer;
        mpCapacity = mpBegin + 64;
    }
    __forceinline ~AllegianceInfoVector()
    {
        if (mpBegin && ((ArrayHeader*)mpBegin)[-1].mAlloc != 0)
            EASTL_allocator_deallocate(mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    const SP::cCity::tAllegianceInfo& operator[](int i) const { return mpBegin[i]; }
};
// spstl::fixed_vector_map<unsigned int, cSPColorRGB, 20>
struct CivColorMap {
    cCityPointEntry* mpBegin;
    cCityPointEntry* mpEnd;
    cCityPointEntry* mpCapacity;
    u32 mAllocator;
    cCityPointEntry* mpPool;                               // +0x10
    u32 mReserved;
    u32 mBuffer[4 * 20];                                   // +0x18
    KeyPairCompare mCompare;                               // +0x158
    __forceinline CivColorMap()
    {
        mpPool = (cCityPointEntry*)mBuffer;
        mpBegin = mpEnd = (cCityPointEntry*)mBuffer;
        mpCapacity = mpBegin + 20;
    }
    __forceinline ~CivColorMap()
    {
        if (mpBegin && mpBegin != mpPool)
            EASTL_allocator_deallocate(mpBegin);
    }
    cSPColorRGB& operator[](const uint32_t& nCivID) { return *(cSPColorRGB*)((cCityPointMap*)this)->FUN_00d5d430(&nCivID); }
};
// eastl::fixed_vector<cSPVector3, 100>, the points or colors of an effect with 100 particles
struct EffectParamVector {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    u32 mAllocator;
    cSPVector3* mpPool;                                    // +0x10
    u32 mReserved;
    float mBuffer[3 * 100];                                // +0x18
    __forceinline EffectParamVector() { SetToPool(); }
    __forceinline EffectParamVector(unsigned nCount, const Vector3& value)
    {
        SetToPool();
        ((Vec3Slots*)this)->DoInsertValue(nCount, &value);
    }
    __forceinline ~EffectParamVector()
    {
        if (mpBegin && mpBegin != mpPool)
            EASTL_allocator_deallocate(mpBegin);
    }
    __forceinline void SetToPool()
    {
        mpPool = (cSPVector3*)mBuffer;
        mpBegin = mpEnd = (cSPVector3*)mBuffer;
        mpCapacity = mpBegin + 100;
    }
    __forceinline void push_back(const Vector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cSPVector3(value);
        else
            ((Vec12*)this)->DoAssignValues(mpEnd, value);
    }
};
static __forceinline cSPVector3 UpDirection(const cSPVector3& position)
{
    float fLengthSq = position.z * position.z;
    fLengthSq += position.y * position.y;
    fLengthSq += position.x * position.x;
    const float fInverse = 1.0f / (float)sqrt(fLengthSq + 1e-08f);
    return cSPVector3(position.x * fInverse, position.y * fInverse, position.z * fInverse);
}
static __forceinline cSPVector3 Translated(const cSPVector3& offset, const cSPVector3& position)
{
    return cSPVector3(offset.x + position.x, offset.y + position.y, offset.z + position.z);
}

// @ 0x00d5d880
// Shows above each citizen that another civilization has converted a particle in the color of that civilization.
void SP::cCityVisualizer::AllegianceUpdate()
{
    typedef EA::Swarm::cIVisualEffect Effect;
    const Effect::tFloatParamType kPositions = (Effect::tFloatParamType)13;
    const Effect::tFloatParamType kColors = (Effect::tFloatParamType)6;

    EA::AutoRefCount<Effect>& effect = mpCityAllegianceEffect;
    if (!effect) {
        if (::SP::EffectsManager()->CreateVisualEffect(0xb25264a1, 0, effect.AsPPTypeParam())) {
            EffectParamVector none(100, gEmptyPoint);
            effect->SetVectorParams(kPositions, none.mpBegin, 100);
            effect->SetVectorParams(kColors, none.mpBegin, 100);
        }
        if (!effect)
            return;
    }

    int nCount = 0;
    if (!((bool (__fastcall*)(void*))IsCivTriggerActive)(CivModeStrategy()) && mCitizens.mpBegin != mCitizens.mpEnd) {
        AllegianceInfoVector allegiances;
        ((CityFlatten*)mpCity.mpObject)->Flatten5a4((PairVec*)&allegiances);
        CivColorMap colors;
        for (int i = 0; i < allegiances.size(); ++i) {
            ::SP::cCivilization* const pCivilization = ((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(allegiances[i].civId);
            if (pCivilization)
                colors[allegiances[i].civId] = pCivilization->mPrimaryColor;
        }

        const uint32_t nOwnerID = mpCity->GetCivilization()->GetPoliticalID();
        EffectParamVector positions;
        EffectParamVector tints;
        typedef const EA::AutoRefCount< ::SP::cSPCreatureCitizen>* CitizenIterator;
        for (CitizenIterator it = mCitizens.mpBegin, pEnd = mCitizens.mpEnd; it != pEnd && nCount < 100; ++it) {
            ::SP::cSPCreatureCitizen* const pCitizen = it->mpObject;
            const uint32_t nCivID = ((CCitizen*)pCitizen)->mnState;
            if (nCivID != nOwnerID) {
                const ::SP::cSpatialObject& spatial = *pCitizen;
                const cSPVector3 position(spatial.GetPosition());
                const cSPBoundingBox& extents = spatial.GetLocalExtents();
                const float fHeight = extents.mMax.z - extents.mMin.z + 2.0f;
                positions.push_back(Translated(Scaled(UpDirection(position), fHeight), position));
                tints.push_back((const Vector3&)colors[nCivID]);
                ++nCount;
            }
        }
        for (int i = nCount; i < 100; ++i) {
            positions.push_back(gEmptyPoint);
            tints.push_back(gEmptyPoint);
        }
        if (nCount > 0) {
            effect->SetVectorParams(kPositions, positions.mpBegin, 100);
            effect->SetVectorParams(kColors, tints.mpBegin, 100);
        }
    }

    if (nCount > 0) {
        if (!effect->IsRunning())
            effect->Start((Effect::tTransitionType)0);
    } else {
        effect->Stop((Effect::tTransitionType)0);
    }
}

// an artifact in retail's layout: its cSpatialObject at +0x34
struct cArtifact_s00d5_de40 : SP::cGameData, SP::cSpatialObject {
    char mPadB8[0x658 - 0xb8];                  // +0x0b8
    int32_t mState;                             // +0x658
};
struct cArtifactList {                          // what GetGameDataVector returns
    uint32_t mPad00;                            // +0x00
    SpVec<EA::AutoRefCount<cArtifact_s00d5_de40> > mArtifacts;  // +0x04
};
struct Owner;
struct Src;
void FUN_00ad4930(Owner* list, Src* noun);      // 0x00ad4930, adds an artifact to the list
static inline float DistanceBetween(const Vector3& a, const Vector3& b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
static inline cSPVector3 Opposite(const Vector3& v) { cSPVector3 r(-v.x, -v.y, -v.z); return cSPVector3(r); }
// @ 0x00d5de40
__declspec(noinline) void cCityVisualizer_s00d5_d880::UpdateArtifacts()
{
    ThisCall* pWalls = (ThisCall*)mpCity->Slot6c();
    if (mArtifact && !pWalls->FUN_00bec0f0((void*)&mArtifact->GetPosition())) {
        cArtifact_s00d5_de40* pPrevious = mArtifact.mpObject;
        mArtifact.mpObject = 0;
        if (pPrevious)
            ((SP::cGameData*)pPrevious)->Release();
    }

    SP::cActionCircle* pCircle = (SP::cActionCircle*)((ThisCall*)mpCity)->FUN_00bd7f50();
    if (pCircle->OpenSlotCount() == 0)
        return;

    struct NounManager* pNounManager = GetNounManager();
    SpVec<EA::AutoRefCount<cArtifact_s00d5_de40> >& artifacts = ((cArtifactList*)((void* (__thiscall*)(void*, void*, void*, void*, void*, uint32_t))&FUN_00b21340)(pNounManager,
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ad4930, (void*)FUN_00b1e500, 0x2dd8c42))->mArtifacts;
    int32_t nCount = artifacts.mpEnd - artifacts.mpBegin;
    for (int32_t i = 0; i < nCount; ++i) {
        cArtifact_s00d5_de40* pArtifact = artifacts.mpBegin[i].mpObject;
        if (pArtifact->mState != 4)
            continue;

        SP::cSpatialObject* pSpatial = pArtifact;
        bool bInside = pWalls->FUN_00bec0f0((void*)&pSpatial->GetPosition());
        bool bHasSlot = ((ThisCall*)pCircle)->FUN_00afad30(pArtifact) != -1;
        if (bInside) {
            if (!mArtifact && !bHasSlot) {
                if (DistanceBetween(pSpatial->GetPosition(), ((SP::cPlanetModel*)(cPlanetModel_s00d5_a260*)::SP::PlanetModel())->DirectionToSurfacePosition(pSpatial->GetPosition())) < 0.1f)
                    ((ThisCall*)&mArtifact)->FUN_00b5f950(pArtifact);
            } else if (bHasSlot) {
                if (!mAdmireObject && (float)sMathRandom.RandomDoubleUniform() < 0.1f) {
                    ((ThisCall*)&mAdmireObject)->FUN_00c70110(pSpatial);
                    cSPVector3 facing = Opposite(mAdmireObject->GetFacing());
                    mNewObjectCircle.Init(mAdmireObject->GetPosition(), ((ISpat2*)mAdmireObject.mpObject)->Get74() + kOne, facing, 0.0f);
                    mNewObjectCircle.SetCirclePacking(g_f1470f1c, g_floatEpsilon, 4);
                }
            }
        } else if (bHasSlot) {
            pCircle->RemoveAgent(pArtifact);
        }
    }
}

// declarations SpaceOnlyTick (0x00d5e0c0) needs
struct cSPPlayerInventory;
namespace SP { class cSPSimulatorSpaceGame { public: cSPPlayerInventory* GetPlayerInventory(); }; }   // 0x00a1ad60
float gGateRadii[7] = { -8.0f, -5.0f, -1.0f, 1.0f, 6.0f, 9.0f, 9999.0f };                     // 0x0147bb94
extern "C" float gWorshipChances[7][3];             // 0x0147bb40
struct cHudTarget_00d5e0c0 {
    char mPad000[0xc0];
    const cSPVector3& GetPosition() const { return ((const SP::cSpatialObject*)((const char*)this + 0xc0))->GetPosition(); }
};
struct cHud_s00a9_8020 { char pad[0x10]; bool field; bool IsActive(); };   // 0x00a98020
struct cHud_00d5e0c0 {
    __forceinline bool IsActive() { return ((cHud_s00a9_8020*)this)->IsActive(); }
    cHudTarget_00d5e0c0* GetTarget();   // 0x00ff0420
};
struct cShip_00d5e0c0 {
    const cSPVector3& GetPosition() const { return ((const SP::cSpatialObject*)((const char*)this + 0x34))->GetPosition(); }
};
struct cPlayerEmpire_00d5e0c0 { char mPad00[0x84]; unsigned int mId; unsigned int GetId() const { return mId; } };
struct cReaction_00d5e0c0 { int GetKind(); };   // 0x00fc8380
struct CReactionTarget { bool f01062ea0(int*, float*, float*); };   // 0x01062ea0
void* __cdecl FUN_00ffbe50();                       // 0x00ffbe50
void* __cdecl FUN_01021300();                       // 0x01021300
namespace SP { void* GetActivePlanet(); }           // 0x01021260
extern "C" void* GetHud();                          // 0x01015df0

// @ 0x00d5e0c0
unsigned int SP::cCityVisualizer::SpaceOnlyTick()
{
    unsigned int result = 0;

    if (mLastArtifactCheck.GetElapsedTime() > 1000) {
        mLastArtifactCheck.Restart();
        ((cCityVisualizer_s00d5_d880*)this)->UpdateArtifacts();
    }

    // Citizens react to what the player has selected, or else to the player's ship.
    if (((cHud_00d5e0c0*)GetHud())->IsActive() && ((cHud_00d5e0c0*)GetHud())->GetTarget())
        mReactionPoint = ((cHud_00d5e0c0*)GetHud())->GetTarget()->GetPosition();
    else
        mReactionPoint = ::SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(
            ((cShip_00d5e0c0*)((::SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory())->GetPosition());

    int gate = -1;
    const cSPVector3& cityPosition = mpCity->GetPosition();
    const cSPVector3 offset(cityPosition.x - mReactionPoint.x, cityPosition.y - mReactionPoint.y, cityPosition.z - mReactionPoint.z);
    if (sqrtf(offset.x * offset.x + offset.z * offset.z + offset.y * offset.y) < 60.0f) {
        switch (((cReaction_00d5e0c0*)((CObjBef8e0_s00be_f8e0*)mpCity->GetCivilization())->AsReference())->GetKind()) {
        case 0: gate = 2; break;
        case 1: gate = 0x10; break;
        }
        result = gate;
    }

    ((TribeTrailOwner*)this)->UpdateTrail();

    if (mWorshipTimer.GetElapsedTime() > 5000) {
        mWorshipSync = sMathRandom.RandomUint32Uniform(3);
        mWorshipTimer.Restart();
    }

    const unsigned int owner = mpCity->GetPoliticalID();
    const cPlayerEmpire_00d5e0c0* const empire = (cPlayerEmpire_00d5e0c0*)FUN_01021300();
    const unsigned int player = empire->GetId();
    float relationship;
    if (owner != player)
        relationship = ((RelBook*)::SP::RelationshipManager())->GetRel(owner, player, 0);
    else
        relationship = 10.0f;

    // A change of the relationship sets the citizens off, a sixteenth of them in each tick.
    if (gate == 2) {
        if (fabsf(mVisualizedRelationship - relationship) > 0.5f) {
            mVisualizedRelationship = relationship;
            mUpdateCitizenCount = 15;
        }
    } else if (mVisualizedRelationship != 0.0f) {
        mVisualizedRelationship = 0.0f;
        mUpdateCitizenCount = 15;
    }

    if (mUpdateCitizenCount >= 0) {
        if (mUpdateCitizenCount == 15) {
            ActivateWorshipPosture();
            mHateThrowTimer.Restart();
        }

        int level = 0;
        int i;
        for (i = 0; i < 7; ++i) {
            if (gGateRadii[i] >= relationship) {
                level = i;
                break;
            }
        }

        const unsigned int citizenCount = mCitizens.size();
        const bool hasEmpire = ((ThisCall*)::SP::GetActivePlanet())->FUN_00c71e30() != 0;
        for (i = 0; i < citizenCount; ++i) {
            if ((i & 15) == mUpdateCitizenCount) {
                ::SP::cSPCreatureCitizen* citizen = mCitizens[i];
                const float roll = (float)sMathRandom.RandomDoubleUniform();
                unsigned __int64 stimulus;
                if (gWorshipChances[level][0] > roll)
                    stimulus = hasEmpire ? 0x40ui64 : 0x10ui64;
                else if (gWorshipChances[level][0] + gWorshipChances[level][1] > roll)
                    stimulus = 0;
                else
                    stimulus = hasEmpire ? 0x20ui64 : 0x80ui64;
                ((Stimuli*)((char*)citizen->mpBehaviorTreeData + 8))->ResetStimuli();
                if (stimulus)
                    ((Stimuli*)((char*)citizen->mpBehaviorTreeData + 8))->Add((uint32_t)stimulus, (uint32_t)(stimulus >> 32), 3.402823466e38f, 0);
            }
        }
        --mUpdateCitizenCount;
    }

    int kind;
    cSPVector3 point;
    float time;
    if (((CReactionTarget*)((CObjBef8e0_s00be_f8e0*)mpCity->GetCivilization())->AsReference())->f01062ea0(&kind, &point.x, &time)) {
        mMassReactionPoint = point;
        mbMassReaction = true;
        unsigned int sound;
        switch (kind) {
        case 4: mCurrentMassReaction = 0x2481de0; sound = 0x5eb68c63; break;
        case 3: mCurrentMassReaction = 0x2481dd1; sound = 0x4d6ddc3a; break;
        case 1: mCurrentMassReaction = 0x2481de3; sound = 0x192732e4; break;
        case 0: mCurrentMassReaction = 0x2481dd7; sound = 0xb705a326; break;
        case 2:
        default: sound = 0x4bd9f5e1; mCurrentMassReaction = 0x2481de2; break;
        }
        ::AudioSystem* audio = ::GetSystemAT();
        mReactionSoundId = audio ? audio->Create() : 0;
        const cSPVector3 center = mpCity->GetCityCenter();
        Start3dSoundByName_00571f80(sound, mReactionSoundId, center.x, center.y, center.z);
    }
    return result;
}

__forceinline void Elem1CVec::DoInsertValue(Elem1C* pos, Elem1C* value) { ((SlotVector*)this)->Insert((CitySlot*)pos, (const CitySlot*)value); }

struct R_s00d5e5c0 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00d598d0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
extern "C" int __cdecl FUN_00d59890(...);
extern "C" void __cdecl FUN_00d5bf50(...);
struct C_01011cc0_s00d5e5c0 { void FUN_01011cc0(unsigned int); };
struct il2c_m1_00d5e5c0 {
    __forceinline void f_s00d5e5c0() {
        int t1071;
        t1071 = (int)(*(int*)((char*)this));
        if (t1071 != (int)0) {
            if ((int)*(int*)((char*)(t1071) - 4) != (int)0) {
                operator delete[]((void *)t1071);
            }
        }
    }
};
// @ 0x00d5e5c0
__declspec(noinline) void SlotVector::Insert(CitySlot* pPos, const CitySlot* pValue)
{
    int t1078, t1040, t1041, t1042, t1077, t1049, t1050, t1063, t1064, t1076;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)pValue;
        if ((unsigned int)pa8 >= (unsigned int)pPos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 28);
            }
        }
        if (t1004 != 0) {
            ((CitizenVecRec*)t1004)->FUN_00d59630((CitizenVecRec *)(((int)(t1004 + (-28)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        FUN_00d5bf50(pPos, (unsigned int)(t1012 + (-28)), t1012);
        *(int*)(char*)pPos = (int)(((int)(*(int*)pa8)));
        *(unsigned char*)((char*)pPos + 4) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 4))));
        *(unsigned char*)((char*)pPos + 5) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 5))));
        *(unsigned char*)((char*)pPos + 6) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 6))));
        ((C_01011cc0_s00d5e5c0*)(((int)((int)pPos + 8))))->FUN_01011cc0((unsigned int)(pa8 + 8));
        *(int*)((char*)t1003 + 4) += 28;
        return;
    }
    int t1037 = (t1004 - *(int*)t1003) / 28;
    if (t1037 != 0) {
        t1078 = t1037 + t1037;
    } else {
        t1078 = 1;
    }
    if (t1078 != 0) {
        t1040 = (t1078 * 8) - t1078;
        t1041 = t1040 + t1040;
        t1042 = t1041 + t1041;
        t1077 = (int)R_s00d5e5c0::FUN_00f473a0(t1042, (unsigned int)((int)R_s00d5e5c0::g_013f09b4), 0, 0, (unsigned int)((int)R_s00d5e5c0::g_013ebb38), 209);
    } else {
        t1077 = 0;
    }
    t1049 = *(int*)t1003;
    t1050 = (int)FUN_00d59890(t1049, pPos, t1077);
    FUN_00d598d0((void *)t1049, (void *)pPos, (void *)t1077);
    if (t1050 != 0) {
        ((CitizenVecRec*)t1050)->FUN_00d59630((CitizenVecRec *)pValue);
    }
    t1064 = t1050 + 28;
    t1063 = *(int*)((char*)t1003 + 4);
    t1076 = (int)FUN_00d59890(pPos, t1063, t1064);
    FUN_00d598d0((void *)pPos, (void *)t1063, (void *)t1064);
    ((il2c_m1_00d5e5c0*)t1003)->f_s00d5e5c0();
    *(int*)t1003 = t1077;
    *(int*)((char*)t1003 + 4) = t1076;
    char* op1 = (char*)t1003 + 8;
    *(int*)op1 = (int)(((int)(t1077 + (((t1078 * 8) - t1078) * 4))));
}

// @ 0x00d5e730
SP::cCityVisualizer::cCityVisualizer()
    : mPlannerTimer(4, false),
      mbInPlanner(false),
      mCinematicBasedVignetteID((uint)-1),
      mbArtifactMover(false),
      mPoliceActors(0),
      mPoliceActorsNeeded(0),
      mbSimulateInProgress(false),
      mbGateCitizensReserved(false),
      mbMassReaction(false),
      mVisualizedRelationship(0.0f),
      mCurrentBackgroundNoise(0),
      mCurrentReligiousAttackGate(-1),
      mSirenId(0),
      mCaptureMusicId(0),
      mbPlannerCaptureMusic(false),
      mVignetteCheatIndex(-1),
      mUpdateCitizenCount(-1)
{
    cVignette::LoadVignetteGroup(0x4866db0, mVignettes);
    float partyThreshold = 7.0f;
    PropertyListRef propList;
    if (PropertyManager()->GetPropertyList(0x5c770db7, propList.AsOutParam()))
        ReadFloatProperty(propList, 0x1d37a23, partyThreshold);
    mHappyCityThreshold = partyThreshold;
}
typedef char cCityVisualizerSizeCheck[sizeof(SP::cCityVisualizer) == 0xc88 ? 1 : -1];

// @ 0x00d5ed70
__declspec(noinline) void Elem1CVec::push_back()
{
    if (mEnd < mCap) {
        Elem1C* p = mEnd;
        mEnd = p + 1;
        new (p) Elem1C();
    } else {
        Elem1C tmp;
        DoInsertValue(mEnd, &tmp);
    }
}

// @ 0x00d5edc0
SP::cActionCircle* ActionCircleVec::erase(SP::cActionCircle* first, SP::cActionCircle* last)
{
    SP::cActionCircle* oldEnd = mEnd;
    SP::cActionCircle* newEnd = FUN_00d5d530(last, oldEnd, first);
    SP::cActionCircle* e = mEnd;
    SP::cActionCircle* it = newEnd;
    if (newEnd < e) {
        do {
            it->~cActionCircle();
            ++it;
        } while (it < e);
    }
    mEnd -= (last - first);
    return first;
}

// The city visualizer as far as the vignette update reads it.
typedef rw::math::fpu::Vector3Template<float, 0> VignettePoint;
struct UpdatedVignetteDefinition { char mPad[0x7b4]; };
struct UpdatedVignetteActor {                            // AutoRefCount of a creature
    EA::COM::IUnknown32* mpObject;
    ~UpdatedVignetteActor() { if (mpObject) mpObject->Release(); }
};
struct UpdatedVignetteActors {                           // eastl::vector of them
    UpdatedVignetteActor* mpBegin;
    UpdatedVignetteActor* mpEnd;
    UpdatedVignetteActor* mpCapacity;
    u32 mAllocator[2];
    static __forceinline void Destroy(UpdatedVignetteActor* it, UpdatedVignetteActor* last)
    {
        for (; it < last; ++it)
            it->~UpdatedVignetteActor();
    }
    __forceinline ~UpdatedVignetteActors()
    {
        Destroy(mpBegin, mpEnd);
        if (mpBegin && ((uint*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __forceinline UpdatedVignetteActors& operator=(const UpdatedVignetteActors& other)
    {
        ((VecAutoRef*)this)->assign((const VecAutoRef&)other);
        return *this;
    }
};
struct UpdatedVignette {                                 // SP::cCityVisualizer::tVignetteInfo
    uint mId;
    bool mbCaptureEvent;
    bool mbProtestEvent;
    bool mbSpecialVignette;
    UpdatedVignetteActors mActors;
};
struct UpdatedVignetteVector {
    UpdatedVignette* mpBegin;
    UpdatedVignette* mpEnd;
    UpdatedVignette* mpCapacity;
    u32 mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    UpdatedVignette& operator[](int i) { return mpBegin[i]; }
    UpdatedVignette& back() { return *(mpEnd - 1); }
    __forceinline void push_back() { ((Elem1CVec*)this)->push_back(); }
    void FUN_00d5e560(UpdatedVignette* first, UpdatedVignette* last);   // 0x00d5e560 erase
    void clear() { FUN_00d5e560(mpBegin, mpEnd); }
    __forceinline void pop_back()
    {
        --mpEnd;
        mpEnd->~UpdatedVignette();
    }
};
struct UpdatedVignetteCircle {                           // SP::cActionCircle
    char mPad00[0x50];
    VignetteSlot* mpSlots;                               // +0x50
    char mPad54[0x10];
};
struct UpdatedVignetteCity : CityNoun {                  // SP::cCity
    PV2 PV                                               // 0x50..0x58
    virtual const VignettePoint* GetPoliticalCenter(Vector3* out);   // 0x5c, hands its result back by value
    char mPad004[0x29c];
    bool mbCaptured;                                     // +0x2a0
    __forceinline bool IsRiotOn() { return ((bool (__fastcall*)(UpdatedVignetteCity*))&::FUN_00bd7df0)(this); }
    __forceinline int GetCreatureCount() { return ((City_s00bd_8120*)this)->GetCreatureCount(); }
};
struct UpdatedVignetteVisualizer {                       // SP::cCityVisualizer
    char mPad000[0xa40];
    bool mProtestVignetteStarted;                        // +0xa40
    char mPada41[0xa4c - 0xa41];
    int mCinematicBasedVignetteID;                       // +0xa4c
    bool mbSpecialVignetteInProgress;                    // +0xa50
    char mPada51[0xaf0 - 0xa51];
    UpdatedVignetteCity* mpCity;                         // +0xaf0
    char mPadaf4[0xba8 - 0xaf4];
    UpdatedVignetteDefinition* mpDefinitions;            // +0xba8
    UpdatedVignetteDefinition* mpDefinitionsEnd;         // +0xbac
    char mPadbb0[0xbbc - 0xbb0];
    UpdatedVignetteVector mVignettes;                    // +0xbbc
    int mVignetteActorsNeeded;                           // +0xbd0
    UpdatedVignetteCircle mVignetteCircle;               // +0xbd4
    char mPadc38[4];
    int mForcedVignette;                                 // +0xc3c
    SP::cSPTimer mVignetteTimer;                         // +0xc40
    __forceinline void StopVignetteInstance(UpdatedVignette* vignette) { ((cCityVisualizer*)this)->FUN_00d57f80((VignetteInstance*)vignette); }
    __forceinline int FindAppropriateVignette() { return ((Viz_s00d5_b0c0*)this)->FUN_00d5b6c0(); }
    __forceinline void StopGateCitizens() { ((void (__thiscall*)(void*))&::FUN_00d58080)(this); }
};
static __forceinline VignettePoint VignetteMinus(const VignettePoint& a, const VignettePoint& b)
{
    VignettePoint r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline VignettePoint VignetteTimes(const VignettePoint& a, float s)
{
    VignettePoint r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
static __forceinline float VignetteDot(const VignettePoint& a, const VignettePoint& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// The part of v that is perpendicular to the unit vector n.
static __forceinline VignettePoint PerpendicularPart(const VignettePoint& n, const VignettePoint& v)
{
    float along = VignetteDot(v, n);
    return VignetteMinus(v, VignetteTimes(n, along));
}

// Starts a street vignette when the city is captured or rioting, when a cinematic asked for one, or now and then while
// there are few of them, and drops the ones that are over.
// @ 0x00d5ef80
void Viz::FUN_00d5ef80()
{
    UpdatedVignetteVisualizer* const self = (UpdatedVignetteVisualizer*)this;
    if (self->mpDefinitions == self->mpDefinitionsEnd)
        return;
    SimClass* manager = (SimClass*)SP::CinematicManager();
    const int mode = ((SimGlobal*)SP::TribeRelationshipManager())->mode;
    const bool inCinematic = mode == 1 || mode == 2;
    const bool captured = self->mpCity->mbCaptured;
    const bool protest = self->mpCity->IsRiotOn() && !self->mProtestVignetteStarted && !captured && !inCinematic;
    const bool urgent = protest || captured;
    const bool requested = self->mCinematicBasedVignetteID != -1;
    const u64 elapsed = self->mVignetteTimer.GetElapsedTime();
    const float chance = elapsed * 0.00025f;
    const bool due = (self->mVignettes.empty()
                      || (self->mVignettes.size() < self->mpCity->GetCreatureCount() / 20 && SP::sMathRandom.RandomDoubleUniform() < chance))
                     && !inCinematic;
    if (urgent || requested || due) {
        self->mVignetteTimer.Restart();
        bool started = true;
        uint id;
        if (!requested) {
            VignetteSlot* slot;
            if (self->mForcedVignette > -1 || urgent) {
                slot = self->mVignetteCircle.mpSlots;
                if (slot->mOccupied)
                    ((Reg_s00bc_4730*)manager)->resetByKey(slot->mReservingId);
                if (captured)
                    ((Reg_s00bc_4730*)manager)->resetAll();
            } else {
                slot = (VignetteSlot*)((cSurfaceDecalManager*)&self->mVignetteCircle)->FindFreeDecal();
            }
            const int index = self->FindAppropriateVignette();
            if (slot != 0 && index != -1) {
                Vector3 position = slot->mPos;
                Vector3 facing;
                const VignettePoint* toward;
                if (captured || protest) {
                    Vector3 center, unit;
                    toward = self->mpCity->GetPoliticalCenter(&center);
                    const cSPVector3 offset(VignetteMinus(*toward, (const VignettePoint&)position));
                    facing = *(Vector3*)SP::normalized_safe((VignettePoint*)&unit, &offset);
                } else {
                    Vector3 normal, random, unit;
                    const VignettePoint* up = SP::normalized_safe((VignettePoint*)&normal, (const VignettePoint*)&position);
                    toward = RandomDirection3((VignettePoint*)&random);
                    facing = *(Vector3*)SP::normalized_safe((VignettePoint*)&unit, &cSPVector3(PerpendicularPart(*up, *toward)));
                }
                id = manager->CreateEntryCopy((const Sub*)&self->mpDefinitions[index], (const V3_s00bc_6360*)&position, (const V3_s00bc_6360*)&facing);
                ((SP::cActionCircle_s00af_9aa0::tSlot*)slot)->ReserveId(id);
            } else {
                started = false;
            }
        } else {
            id = self->mCinematicBasedVignetteID;
            self->mCinematicBasedVignetteID = -1;
            self->StopGateCitizens();
            for (int i = 0; i < self->mVignettes.size(); ++i) {
                UpdatedVignette& vignette = self->mVignettes[i];
                self->StopVignetteInstance(&vignette);
                if (vignette.mbProtestEvent)
                    self->mProtestVignetteStarted = false;
                ((Reg_s00bc_4730*)SP::CinematicManager())->resetByKey(vignette.mId);
            }
            self->mVignettes.clear();
        }
        if (started) {
            self->mVignettes.push_back();
            self->mVignettes.back().mId = id;
            self->mVignettes.back().mbCaptureEvent = captured;
            self->mVignettes.back().mbProtestEvent = protest;
            self->mVignettes.back().mbSpecialVignette = false;
            if (protest)
                self->mProtestVignetteStarted = true;
        }
    }

    self->mVignetteActorsNeeded = 0;
    self->mbSpecialVignetteInProgress = false;
    for (int i = 0; i < self->mVignettes.size();) {
        UpdatedVignette& vignette = self->mVignettes[i];
        if (((Reg*)manager)->isDisabled(vignette.mId)) {
            self->StopVignetteInstance(&vignette);
            ((SP::cActionCircle_s00af_ab70*)&self->mVignetteCircle)->RemoveSlotsByReservingId(vignette.mId);
            vignette = self->mVignettes.back();
            self->mVignettes.pop_back();
        } else {
            self->mVignetteActorsNeeded += ((Reg*)manager)->findValue(vignette.mId);
            if (vignette.mbSpecialVignette)
                self->mbSpecialVignetteInProgress = true;
            ++i;
        }
    }
}

__forceinline ActorVector::~ActorVector()
{
    for (CitizenRef* it = mpBegin; it < mpEnd; ++it)
        it->~CitizenRef();
    if (mpBegin && ((uint*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}
static inline VignetteSlot& GetCenterSlot(cCityVisualizer* pVisualizer) { return pVisualizer->mpVignetteSlots[0]; }
static inline void AddActor(ActorVector& actors, const CitizenRef& actor) { actors.push_back(actor); }
static inline void TagActors(cCityVisualizer* pVisualizer, Vector3* pCenter, int nCount) { pVisualizer->FUN_00d5c620(pCenter, nCount); }
static inline cSPVector3 UnitVector(const cSPVector3& v)
{
    float fLengthSquared = v.x * v.x + v.y * v.y + v.z * v.z;
    float fInverseLength = 1.0f / sqrtf(fLengthSquared + g_13ec4b8);
    Vector3 unit;
    unit.x = v.x * fInverseLength;
    unit.y = v.y * fInverseLength;
    unit.z = v.z * fInverseLength;
    return unit;
}
// @ 0x00d5f4d0
void cCityVisualizer::StartSpecialVignette(uint vignette_id, CCitizen* pSpecialActor)
{
    SimB* pVM = (SimB*)SP::CinematicManager();
    VignetteSlot* pSlot = &GetCenterSlot(this);
    if (pSlot->mOccupied) {
        uint id = pSlot->mReservingId;
        for (int i = 0; i < mVignetteInstances.size(); ++i) {
            if (mVignetteInstances[i].mId == id) {
                VignetteInstance& instance = mVignetteInstances[i];
                FUN_00d57f80(&instance);
                if (instance.mbProtestEvent)
                    mProtestVignetteStarted = false;
                ((Reg_s00bc_4730*)SP::CinematicManager())->resetByKey(instance.mId);
            }
        }
    }

    Vector3 center = pSlot->mPos;
    Vector3 facing = UnitVector(Difference(mCity->GetPoliticalCenter(), center));
    uint id = ((SimClass*)pVM)->CreateEntry((int)vignette_id, (int)0xa080e6cd, (const V3_s00bc_6360*)&center, (const V3_s00bc_6360*)&facing);
    pSlot->FUN_00afa070(id);
    mbSpecialVignetteInProgress = true;

    mVignetteInstances.push_back();
    VignetteInstance& info = mVignetteInstances.back();
    info.mId = id;
    info.mbProtestEvent = false;
    info.mbCaptureEvent = false;
    info.mbSpecialVignette = true;
    if (pSpecialActor) {
        pVM->FUN_00bc4900((void*)id, pSpecialActor, 0);
        AddActor(info.mActors, pSpecialActor);
    }
    TagActors(this, &center, ((Reg*)pVM)->findValue((int)id));
}

struct T3c;                                                // the waypoint, as SPGonzago/_at_00ac0000.cpp names it
struct Vec3c { void DoInsertValue(T3c* position, const T3c& value); };           // 0x00ac45e0
struct WaypointPath {                                      // eastl::vector<SP::tNavigationWaypoint>
    Waypoint* mpBegin;
    Waypoint* mpEnd;
    Waypoint* mpCapacity;
    __forceinline void push_back(const Waypoint& waypoint)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Waypoint(waypoint);
        else
            ((Vec3c*)this)->DoInsertValue((T3c*)mpEnd, (const T3c&)waypoint);
    }
};
struct AnimalHerd { u8 mPad00[0x192]; bool mbInCity; };    // what 0x00c04590 returns; the flag's meaning is a guess
static inline cSPVector3 Sum(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00d5f780
// Takes in an animal that came to the city.  One that eats plants starts a special vignette, or walks out through the
// nearest gate while such a vignette is running; the citizens near an animal react to it.
void cCityVisualizer::AddAnimal(CCitizen* pAnimal)
{
    mAnimals.push_back(CitizenRef(pAnimal));
    pAnimal->mpGrid->mnField5fc |= 0x1000000;
    CVisualSub* pMotion = pAnimal;
    ((SP::cLocomotiveObject_s00c4_32e0*)pMotion)->InsertUnique((uint)&FUN_00b4c7c0);
    if ((pAnimal->mpGrid->mnField5fc & 0x800000) && ((COps_s00c0_4590*)pAnimal)->FUN_00c04590())
        ((AnimalHerd*)((COps_s00c0_4590*)pAnimal)->FUN_00c04590())->mbInCity = true;

    if (pAnimal->FUN_00c0b7a0()) {
        if (!mbSpecialVignetteInProgress) {
            if (FUN_00c0b780((CB*)pAnimal))
                StartSpecialVignette(0xcf4034d, pAnimal);
            else
                StartSpecialVignette(0x4f8e9bb0, pAnimal);
        } else {
            cCityWalls* pWalls = mCity->GetWalls();
            cSPVector3 position = *pMotion->GetPosition();
            cSPVector3 gate = gEmptyPoint;
            cSPVector3 innerGate = gEmptyPoint;
            float nearest = FLT_MAX;
            for (int i = 0; i < 6; ++i) {
                cSPVector3 candidate = pWalls->GetGatePosition(i);
                float distance = DistanceBetween(position, candidate);
                if (distance < nearest) {
                    nearest = distance;
                    gate = candidate;
                    innerGate = pWalls->GetInnerGatePosition(i);
                }
            }
            ((cSPCreatureBase_s00c1_bad0*)pAnimal)->MoveToPointAtSpeed(
                (void*)3, (Vec3f*)&((SP::cPlanetModel*)::SP::PlanetModel())->DirectionToSurfacePosition(innerGate), 1.0f, 2.0f);

            // Then ten units on from the gate; the position is built anew for each step.
            ::new (&position) cSPVector3(Difference(gate, innerGate));
            ::new (&position) cSPVector3(Sum(Scaled(Normalized(position), 10.0f), gate));
            cSPVector3 ground = ((SP::cPlanetModel*)::SP::PlanetModel())->DirectionToSurfacePosition(position);
            Waypoint waypoint(ground);
            ((WaypointPath*)((cLocoObj*)pMotion)->GetRequest())->push_back(waypoint);
            pAnimal->FUN_00c12310(0x2481db0, -1, 0);
        }
    }

    int nReaction = 0;
    if (FUN_00c0b780((CB*)pAnimal) && !pAnimal->FUN_00c0b7a0())
        nReaction = 2;
    QuickReaction(nReaction, pMotion->GetPosition(), 12.0f);
}

// @ 0x00d5fb60
void Viz::Update(u64 t)
{
    struct Region
    {
        Vector3 mPos;
        float mRadius;
        int mId;
    };
    struct Regions
    {
        Region* mpBegin;
        Region* mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
        Region& operator[](int i) { return mpBegin[i]; }
        static Region* Copy(Region* first, Region* last, Region* result)
        {
            while (first != last) {
                *result = *first;
                ++first;
                ++result;
            }
            return result;
        }
        static void DestroyRange(Region* first, Region* last)
        {
            for (; first < last; ++first)
                first->~Region();
        }
        void erase(Region* first, Region* last)
        {
            Region* const newEnd = Copy(last, mpEnd, first);
            DestroyRange(newEnd, mpEnd);
            mpEnd -= (last - first);
        }
        void clear() { erase(mpBegin, mpEnd); }
    };
    struct Local
    {
        static __forceinline float Distance(const Vector3& a, const Vector3& b)
        {
            float dx = a.x - b.x;
            float dy = a.y - b.y;
            float dz = a.z - b.z;
            float lengthSquared = dx * dx;
            lengthSquared += dz * dz;
            lengthSquared += dy * dy;
            return sqrtf(lengthSquared);
        }
        static __forceinline float Length(const Vector3& d)
        {
            float lengthSquared = d.x * d.x;
            lengthSquared += d.z * d.z;
            lengthSquared += d.y * d.y;
            return sqrtf(lengthSquared);
        }
        static __forceinline float Separation(const cSPVector3& a, const cSPVector3& b)
        {
            float x = a.x;
            float y = a.y;
            float z = a.z;
            cSPVector3 d(x - b.x, y - b.y, z - b.z);
            return Length(d);
        }
        static __forceinline void Assign(EA::AutoRefCount<SP::cSpatialObject>& ref, SP::cSpatialObject* object)
        {
            if (object) object->AddRef();
            SP::cSpatialObject* old = ref.mpObject;
            ref.mpObject = object;
            if (old) old->Release();
        }
        static __forceinline bool NotEqual(const float* a, const Vector3& b) { return a[0] != b.x || a[1] != b.y || a[2] != b.z; }
    };
    struct Pair
    {
        int mBegin;
        int mEnd;
        bool empty() const { return mBegin == mEnd; }
    };
    SP::cCityVisualizer* self = (SP::cCityVisualizer*)this;
    if (!F<City*>(this, 0xaf0)) return;

    int n = (F<int>(this, 0xa68) - F<int>(this, 0xa64)) >> 2;
    if (n != F<City*>(this, 0xaf0)->GetCreatureCount()) {
        FUN_00d5bfa0(0);
        n = (F<int>(this, 0xa68) - F<int>(this, 0xa64)) >> 2;
    }
    float ms = (float)t;
    float dt = ms * 0.001f;
    SimGlobal* g = (SimGlobal*)SP::TribeRelationshipManager();

    if (F<char>(F<City*>(this, 0xaf0), 0x192) ||
        ((g->mode == 1 || g->mode == 2) && !g->b28 && F<int>(g, 0x160) != 0 && F<int>(g, 0x160) != 2)) {
        if (!F<bool>(this, 0xa10)) {
            ((Stopwatch*)((char*)this + 0x9f8))->Restart();
            F<bool>(this, 0xa10) = true;
        }
        t = ((Stopwatch*)((char*)this + 0x9f8))->GetElapsedTime();
        ms = (float)t;
        dt = ms * 0.001f;
        ((Stopwatch*)((char*)this + 0x9f8))->Restart();
        if (t > 0) {
            for (u32 i = 0; i < (u32)((F<int>(this, 0xa68) - F<int>(this, 0xa64)) >> 2); i++) {
                void* cr = F<void**>(this, 0xa64)[i];
                FUN_00b4b040(cr ? (char*)cr + 0xc0 : 0, (void*)(u32)t, (void*)1);
                VC1<void, u32>(cr, 24, (u32)t);
            }
            n = (F<int>(this, 0xa68) - F<int>(this, 0xa64)) >> 2;
            void* p = FUN_00b33f40();
            if (p) VC2<void, float, int>(p, 9, dt, 0);
        }
    } else {
        F<bool>(this, 0xa10) = false;
    }

    F<bool>(this, 0xaf6) = false;
    u32 flags = 0;
    if (g->mode == 1 || g->mode == 2) flags = 0x8000000;
    if (F<bool>(this, 0xaf4)) flags |= 1;
    if (F<City*>(this, 0xaf0)->FUN_00bd7df0() && !F<bool>(F<City*>(this, 0xaf0), 0x2a0))
        F<int>(this, 0xa3c) = (F<int>(this, 0xc4) - F<int>(this, 0xc0)) / 24;
    else
        F<int>(this, 0xa3c) = 0;
    FUN_00d57e20(F<bool>(this, 0xaf4));
    FUN_00d57ef0(F<bool>(this, 0xaf4));
    bool b16 = F<int>(this, 0xc3c) > -1;
    bool b17 = F<int>(this, 0xa4c) != -1;
    FUN_00d5ef80();
    FUN_00d581b0();
    if (F<City*>(this, 0xaf0)->FUN_00bd8240()) flags |= 0x400000;
    if (F<City*>(this, 0xaf0)->FUN_00bd8280()) flags |= 0x2000000;
    if (F<City*>(this, 0xaf0)->FUN_00bd82c0()) flags |= 0x4000000;
    bool b14 = false;
    F<int>(this, 0xa2c) = 0;
    F<int>(this, 0xa34) = n / 2;
    Pair& rubbled = F<Pair>(this, 0xb80);
    F<City*>(this, 0xaf0)->FUN_00bdf7e0(&rubbled);
    bool b15 = !rubbled.empty();
    FUN_00d58d50();
    if (F<int>(this, 0xa44) != -1) flags |= 0x10000;
    if (F<bool>(this, 0xa48)) flags |= 0x20000;

    switch (SP::GetCurrentGameMode()) {
    case 0x1654c04: {
        Pair& flattened = F<Pair>(this, 0xb94);
        F<City*>(this, 0xaf0)->FUN_00bdf880(&flattened);
        b14 = !flattened.empty();
        AllegianceUpdate();
        break;
    }
    case 0x1654c05:
        flags |= SpaceOnlyTick();
        F<int>(this, 0xa3c) = 0;
        break;
    }

    float speed;
    int i;
    void* owner = F<void*>(F<void*>(this, 0xaf0), 0x298);
    if (owner) {
        cSPVector3 pos(*VC0<Vector3*>(owner, 11));
        self->mDraggedObjectRadius = VC0<float>(F<void*>(F<void*>(this, 0xaf0), 0x298), 29);
        float elapsed = ms * 0.001f;
        if (Local::NotEqual((const float*)&self->mDraggedObjectPosition, gEmptyPoint))
            speed = Local::Distance(pos, self->mDraggedObjectPosition) / elapsed;
        else
            speed = 0.0f;
        self->mDraggedObjectPosition = pos;
        self->mDraggedObjectSpeed = speed;
        flags |= 0x4000;
    } else {
        self->mDraggedObjectPosition = (const cSPVector3&)gEmptyPoint;
        self->mDraggedObjectSpeed = 0.0f;
        self->mDraggedObjectRadius = 0.0f;
    }

    float height = (SP::GetCurrentGameMode() == SP::kSpaceMode) ? 15.0f : 3.0f;

    if (ms > 0.0f) {
        for (i = 0; i < n; i++) {
            void* cr = F<void**>(this, 0xa64)[i];
            if (!VC0<bool>(cr, 11)) {
                if (F<bool>(this, 0xaf6))
                    ((Stimuli*)(F<char*>(cr, 0xb4c) + 8))->Add(1, 0, FLT_MAX, 0);
                if (F<int>(this, 0x38c))
                    ((Stimuli*)(F<char*>(cr, 0xb4c) + 8))->Add(0x400, 0, 3.0f, 0);
                int m = F<Regions>(F<void*>(this, 0xaf0), 0x2a4).size();
                cSPVector3 q(*VC0<Vector3*>((char*)cr + 0xc0, 11));
                for (int j = 0; j < m; j++) {
                    Region& region = F<Regions>(F<void*>(this, 0xaf0), 0x2a4)[j];
                    cSPVector3 p(region.mPos);
                    if (region.mRadius > DistanceBetween(p, q)) {
                        Stimulus* s = ((Stimuli*)(F<char*>(cr, 0xb4c) + 8))->Add(4, 0, 15.0f, 0);
                        if (s) {
                            s->x = p.x; s->y = p.y; s->z = p.z;
                            s->radius = height;
                            s->targetId = F<Regions>(F<void*>(this, 0xaf0), 0x2a4)[j].mId;
                        }
                        break;
                    }
                }
                void* c2 = F<void*>(this, 0xaf0);
                m = F<Regions>(c2, 0x2b8).size();
                for (int j = 0; j < m; j++) {
                    if (F<Regions>(c2, 0x2b8)[j].mRadius > Local::Separation(cSPVector3(F<Regions>(c2, 0x2b8)[j].mPos), q)) {
                        ((Stimuli*)(F<char*>(cr, 0xb4c) + 8))->ClearAll(4, 0);
                        break;
                    }
                }
                if (SP::GetCurrentGameMode() == SP::kSpaceMode && SpaceGameGet() && ((SpaceGame*)SpaceGameGet())->GetAvatar()) {
                    void* head = ((SpaceGame*)SpaceGameGet())->GetAvatar()->FUN_00ff5b80();
                    for (float** node = *(float***)head; node != (float**)head; node = (float**)*node) {
                        const Vector3* r = &((SP::cSpatialObject*)((char*)F<void*>(this, 0xaf0) + 0x120))->GetPosition();
                        float dx = ((float*)node)[3] - r->x;
                        float dy = ((float*)node)[4] - r->y;
                        float dz = ((float*)node)[5] - r->z;
                        float distanceSquared = dx * dx;
                        distanceSquared += dz * dz;
                        distanceSquared += dy * dy;
                        if (10000.0f > distanceSquared) {
                            Stimulus* s = ((Stimuli*)(F<char*>(cr, 0xb4c) + 8))->Add(0x200, 0, 100.0f, 0);
                            if (s) {
                                s->x = ((float*)node)[3];
                                s->y = ((float*)node)[4];
                                s->z = ((float*)node)[5];
                            }
                            float prob = 0.7f;
                            if (VC0<int>(cr, 38) != 5) prob = 0.14f;
                            struct RH {
                                static __forceinline double Range0_100() {
                                    double v = sMathRandom.RandomDoubleUniform() * 100.0;
                                    if (v >= 100.0) return 100.0;
                                    if (0.0 > v) return 0.0;
                                    return v;
                                }
                            };
                            if (prob > RH::Range0_100()) {
                                Stimulus* s2 = ((Stimuli*)(F<char*>(cr, 0xb4c) + 8))->Add(4, 0, 100.0f, 0);
                                if (s2) {
                                    s2->x = ((float*)node)[3];
                                    s2->y = ((float*)node)[4];
                                    s2->z = ((float*)node)[5];
                                    s2->radius = 100.0f;
                                    s2->targetId = SP::GetPlayerEmpireID();
                                }
                            }
                        }
                    }
                }
                void* c1 = F<void*>(this, 0xaf0);
                if (F<float>(c1, 0x2d4) != gEmptyPoint.x || F<float>(c1, 0x2d8) != gEmptyPoint.y || F<float>(c1, 0x2dc) != gEmptyPoint.z) {
                    if (Local::Distance(F<Vector3>(c1, 0x2d4), q) < 10.0f) {
                        Stimulus* s = ((Stimuli*)(F<char*>(cr, 0xb4c) + 8))->Add(0x100, 0, 5.0f, 0);
                        if (s) {
                            s->x = F<float>(F<void*>(this, 0xaf0), 0x2d4);
                            s->y = F<float>(F<void*>(this, 0xaf0), 0x2d8);
                            s->z = F<float>(F<void*>(this, 0xaf0), 0x2dc);
                        }
                    }
                }
                u32 fl = flags;
                if (F<int>(this, 0xa38) < F<int>(this, 0xa3c)) fl |= 4;
                if (F<int>(this, 0x9f0)) fl |= 8;
                if (b14) fl |= 0x40;
                if (b15) fl |= 0x80;
                if (F<int>(this, 0x9f4)) fl |= 0x100;
                if (F<int>(this, 0xbd0)) {
                    if (b16 || b17 || F<bool>(F<void*>(this, 0xaf0), 0x2a0))
                        fl |= 0x800;
                    else if (F<bool>(this, 0xa50))
                        fl |= 0x100000;
                    else
                        fl |= 0x400;
                }
                if (F<int>(this, 0xa28) < F<int>(this, 0xa2c)) fl |= 0x2000;
                if (F<int>(this, 0xa5c) < F<int>(this, 0xa60)) fl |= 0x200000;
                if (F<bool>(cr, 0xfbc))
                    fl |= 0x1000;
                else if (F<int>(this, 0xa30) < F<int>(this, 0xa34))
                    fl |= 0x1000000;
                if (F<bool>(this, 8)) {
                    fl |= 0x200;
                    if (!FUN_00d599a0(cr)) fl |= 0x20;
                }
                char* sp2 = F<char*>(cr, 0xb4c);
                if (*(int*)sp2 != 0) {
                    int tt = ((StimSet_s00d5_fb60*)(sp2 + 8))->FUN_00bc9980(dt);
                    float gtd = (float)SP_GameTimeManager()->FUN_00b316c0() * 0.001f;
                    sp2 = F<char*>(cr, 0xb4c);
                    FUN_00d995f0(dt, gtd, (u32)(*(int*)sp2), cr, sp2 + 0x1d0, (u32)(*(int*)(sp2 + 0x5e8)), (u32)fl, (u32)tt);
                }
                void* x = F<void*>(cr, 0xb54);
                if (x) F<int>(x, 0x14c) = 0;
            }
        }

        int m2 = (F<int>(this, 0xacc) - F<int>(this, 0xac8)) >> 2;
        for (i = 0; i < m2; i++) {
            void* inst = F<void**>(this, 0xac8)[i];
            char* sp2 = F<char*>(inst, 0xb4c);
            if (*(int*)sp2 != 0) {
                int tt = ((StimSet_s00d5_fb60*)(sp2 + 8))->FUN_00bc9980(dt);
                float gtd = (float)SP_GameTimeManager()->FUN_00b316c0() * 0.001f;
                sp2 = F<char*>(inst, 0xb4c);
                FUN_00d995f0(dt, gtd, (u32)(*(int*)sp2), inst, sp2 + 0x1d0, (u32)(*(int*)(sp2 + 0x5e8)),
                             (u32)(*(int*)(sp2 + 0x5fc)), (u32)tt);
            }
        }

        {
            void* effMgrOwner = SP::CastingManager();
            void* profile = F<City*>(this, 0xaf0)->FUN_00bd9e40();
            void* civ = F<City*>(this, 0xaf0)->GetCivilization();
            int civv = VC0<int>(civ, 19);
            if (!profile) profile = ((Profile*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
            float s3 = 1.5f, s2 = 0.2f, s1 = 1.0f;
            SP::SetUpCitizenBodyScaleRanges((const SP::cSpeciesProfile*)(profile), s1, s2, s3);
            cSPVector3 rpos(((SP::cSpatialObject*)((char*)F<void*>(this, 0xaf0) + 0x120))->GetPosition());

            for (i = 0; i < 4; i++) {
                SP::cCityVisualizer::tCultureStage& stage = self->mCultureStage[i];
                if (stage.mNumReservedGateCitizens < stage.mNumRequestedGateCitizens) {
                    if (((cSPTimer*)&stage.mNewCitizenTimer)->IsRunning()) {
                        if (((cSPTimer*)&stage.mNewCitizenTimer)->GetElapsedTime() <= stage.mElapsedTimeForNextCitizen)
                            continue;
                    }
                    void* mgr = ((cCastingManager*)effMgrOwner)->UpdateVignettes((void*)0x18eb4b7);
                    if (mgr) {
                        void* eff = VC1<void*, u32>(mgr, 3, 0x4f176642);
                        if (eff) {
                            PlaceCitizen((CCitizen*)(eff), (CTribe*)(this), (int)profile, civv, i, (const Vector3*)(&rpos), s1, s2, s3);
                            {
                                StimulusTarget* __restrict p = (StimulusTarget*)eff;
                                StimulusTarget* tmp = p;
                                p->AddRef();
                                PtrVec& gateCitizens = (PtrVec&)self->mGateCitizens[i];
                                void** endp = gateCitizens.mpEnd;
                                if (endp < gateCitizens.mpCap) {
                                    gateCitizens.mpEnd = endp + 1;
                                    if (endp) {
                                        *endp = eff;
                                        VC0<void>(eff, 0);            // AddRef
                                    }
                                } else {
                                    gateCitizens.pushSlow(endp, (void**)&tmp);
                                }
                                if (tmp) tmp->Release();
                            }
                            stage.mElapsedTimeForNextCitizen = 100;
                            ((cSPTimer*)&stage.mNewCitizenTimer)->Restart();
                        }
                    }
                }
            }

            u32 flags2 = flags | 0x8000;
            char* vecs2;
            for (i = 0, vecs2 = (char*)this + 0xa7c; i < 4; i++, vecs2 += 0x14) {
                char* gp = (char*)F<City*>(this, 0xaf0)->FUN_00bd8d60(i);
                if (F<int>(gp, 0x1d8) == 2 || self->mCultureStage[i].mNumActiveGateCitizens > 0) {
                    self->mCultureStage[i].mNumRequestedGateCitizens = 10;
                    void** it = F<void**>(vecs2, -4);
                    void** end = F<void**>(vecs2, 0);
                    for (; it != end; it++) {
                        void* cr = *it;
                        if (F<bool>(this, 8)) flags2 |= 0x200;
                        char* sp2 = F<char*>(cr, 0xb4c);
                        if (*(int*)sp2 != 0) {
                            int tt = ((StimSet_s00d5_fb60*)(sp2 + 8))->FUN_00bc9980(dt);
                            float gtd = (float)SP_GameTimeManager()->FUN_00b316c0() * 0.001f;
                            sp2 = F<char*>(cr, 0xb4c);
                            FUN_00d995f0(dt, gtd, (u32)(*(int*)sp2), cr, sp2 + 0x1d0, (u32)(*(int*)(sp2 + 0x5e8)),
                                         (u32)flags2, (u32)tt);
                        }
                    }
                }
            }
        }
    }

    FUN_00d58ea0();
    UpdateBackgroundNoise();
    F<bool>(F<void*>(this, 0xaf0), 0x2a0) = false;
    F<Regions>(F<void*>(this, 0xaf0), 0x2a4).clear();
    F<Regions>(F<void*>(this, 0xaf0), 0x2b8).clear();
    *(Vector3*)((char*)F<void*>(this, 0xaf0) + 0x2d4) = gEmptyPoint;
    F<bool>(this, 0xaf4) = false;
    F<bool>(this, 8) = false;
    Local::Assign(self->mAdmireObject, 0);
}

// @ 0x00d60ce0
void Viz_s00d6_0ce0::UpdateSlotCircles()
{
    mSlotCircles.clear();

    SP::cActionCircle& layout = *mpCity->FUN_00bd7f40();
    float defaultRadius = layout.mSlotRadius;
    for (int i = 0; i < (int)layout.mSlots.size(); ++i) {
        SP::cGameData* occupant = layout.GetSlot(i)->GetReservingNoun();
        void* spatial = occupant ? VC1<void*, u32>(occupant, 3, 0x1186577) : 0;
        float radius = spatial ? VC0<float>(spatial, 29) : defaultRadius;
        cSPVector3 position = layout.mSlots[i].mPos;

        mSlotCircles.push_back();
        Vector3 center;
        const Vector3& cityCenter = *mpCity->FUN_00bd9480(&center);
        cSPVector3 offset = Difference(cityCenter, position);
        float lengthSquared = offset.y * offset.y;
        lengthSquared += offset.z * offset.z;
        lengthSquared += offset.x * offset.x;
        float inverseLength = 1.0f / sqrtf(lengthSquared + g_13ec4b8);
        cSPVector3 facing(offset.x * inverseLength, offset.y * inverseLength, offset.z * inverseLength);
        mSlotCircles.back().Init(position, radius, facing, 0.0f);
        mSlotCircles.back().SetCirclePacking(g_f1470f1c, 1.0f, 12);
    }
}

// @ 0x00d60f00
void Viz_s00d6_0ce0::SetCity(City_s00d6_0ce0* city)
{
    F<int>(this, 0xc3c) = -1;
    F<int>(this, 0xa4c) = -1;
    if (!g_Init169ec25) {
        FUN_00bc8fa0(&g_cityQueue);
        FUN_00bc8fa0(&g_1592d00);
        g_Init169ec25 = 1;
    }
    F<bool>(this, 0xaf4) = true;
    SP::CastingManager();

    City_s00d6_0ce0* old = F<City_s00d6_0ce0*>(this, 0xaf0);
    if (city != old) {
        if (old != 0) {
            if (city == 0) {
                DestroyRefMember(this, 0xb60);
                DestroyRefMember(this, 0xb64);
                DestroyRefMember(this, 0xb68);
                DestroyRefMember(this, 0xb5c);
            }
            // cached citizens
            RefVec* citizens = (RefVec*)((char*)this + 0xa64);
            int n = citizens->mpEnd - citizens->mpBegin;
            for (int i = 0; i < n; ++i)
                FUN_00d57940(citizens->mpBegin[i]);
            citizens->erase(citizens->mpBegin, citizens->mpEnd);

            // vignette creature instances
            SpVec<char*>* inst = (SpVec<char*>*)((char*)this + 0xac8);
            int m = inst->mpEnd - inst->mpBegin;
            for (int i = 0; i < m; ++i) {
                char* c = inst->mpBegin[i];
                VC1<void, int>(c, 18, -1);
                char* t = F<char*>(c, 0xb54);
                if (t) {
                    char* u = F<char*>(t, 0x180);
                    if (u)
                        F<u32>(u, 4) &= 0xfffff7ff;
                }
                FUN_00c0d3a0(c);
                ((HostB*)F<void*>(c, 0xb4c))->FUN_00bcb3d0();
                ((VO*)SP::CastingManager())->FUN_00accf80(c);
                ((Creature_s00d6_0ce0*)c)->ResetGateIndex();
            }
            ClearRefs((SpVec<IRef*>*)((char*)this + 0xac8));
            ReleaseGateCitizens();
            ClearRefs((SpVec<IRef*>*)((char*)this + 0x364));
            ClearRefs((SpVec<IRef*>*)((char*)this + 0x378));

            IRef* o = F<IRef*>(this, 0x38c);
            F<IRef*>(this, 0x38c) = 0;
            if (o)
                VC0<void>(o, 48);

            // sound list
            char* sounds = (char*)this + 0xb00;
            StopAndClearSoundList(sounds);
            {
                SpVec<u32>* v = (SpVec<u32>*)sounds;
                u32* first = v->mpBegin;
                u32* last = v->mpEnd;
                memmove(first, last, (char*)v->mpEnd - (char*)last);
                v->mpEnd -= (last - first);
            }
            F<u32>(this, 0xb14) = 0;
            ReleaseAudioHandle(this, 0xb4c);
            {
                u32 h = F<u32>(this, 0xb50);
                if (h != 0) {
                    AudioSystem_s00d6_0ce0* at = GetSystemAT_s00d6_0ce0();
                    if (at) {
                        at->Begin(0x347536b);
                        at->SetParam(0x3475385, h);
                        at->SetParam(0x34753a0, 0);
                        at->Commit();
                    }
                    F<u32>(this, 0xb50) = 0;
                    F<char>(this, 0xb54) = 0;
                }
            }

            // culture stages: actor lists
            Stage* stages = (Stage*)((char*)this + 0x390);
            for (int g = 0; g < 4; ++g) {
                F<City_s00d6_0ce0*>(this, 0xaf0)->FUN_00bd9e80(g);
                for (int j = 0; j < 2; ++j) {
                    ClearRefs(&stages[g].mParticipants[j]);
                    ClearRec18(&stages[g].mGroup[j].mSlots);
                }
            }
            if (F<int>(F<City_s00d6_0ce0*>(this, 0xaf0), 0x2cc) == 0)
                F<int>(F<City_s00d6_0ce0*>(this, 0xaf0), 0x2cc) = 1;

            // vignette instances
            VigVec* vig = (VigVec*)((char*)this + 0xbbc);
            for (int i = 0; i < (int)(vig->mpEnd - vig->mpBegin); ++i) {
                VigInfo* p = vig->mpBegin + i;
                StopVignetteInstance(p);
                if (p->flag5)
                    F<char>(this, 0xa40) = 0;
                ((Reg_s00bc_4730*)SP::CinematicManager())->resetByKey(p->id);
            }
            {
                VigInfo* b = vig->mpBegin;
                VigInfo* e = vig->mpEnd;
                VigInfo* it = CopyVig(e, e, b);
                vig->FUN_00d595d0(it, vig->mpEnd);
                vig->mpEnd -= (e - b);
            }
            F<u32>(this, 0xae4) = 0;
            F<u32>(this, 0xae0) = 0;
            F<u32>(this, 0xadc) = 0;
            {
                ClearIRef(F<IRef*>(this, 0xa54));
                F<char>(this, 0xa51) = 0;
                ClearTreeRef(F<IRef*>(this, 0xa58));
                F<u32>(this, 0xa60) = 0;
                F<u32>(this, 0xa5c) = 0;
            }
        }
        City_s00d6_0ce0* cur = F<City_s00d6_0ce0*>(this, 0xaf0);
        if (city != cur) {
            if (city)
                VC0<void>(city, 0);
            F<City_s00d6_0ce0*>(this, 0xaf0) = city;
            if (cur)
                VC0<void>(cur, 1);
        }
    }

    if (F<City_s00d6_0ce0*>(this, 0xaf0) == 0)
        return;

    City_s00d6_0ce0* c = F<City_s00d6_0ce0*>(this, 0xaf0);
    u32 want = c->GetCreatureCount();
    F<float>(this, 0xb58) = F<City_s00d6_0ce0*>(this, 0xaf0)->GetHappiness();
    ((cSPTimer*)((char*)this + 0xb28))->Restart();
    F<u32>(this, 0xb20) = 0;
    ((CountVec*)((char*)this + 0x364))->FUN_01011cc0(F<City_s00d6_0ce0*>(this, 0xaf0)->GetMembers());
    ((CountVec*)((char*)this + 0x378))->FUN_01011cc0(F<City_s00d6_0ce0*>(this, 0xaf0)->GetCivicObject());
    FUN_00d5bfa0(1);
    F<u32>(this, 0xa28) = 0;
    F<u32>(this, 0xa30) = 0;
    F<u32>(this, 0xc38) = 1;
    ((cSPTimer*)((char*)this + 0xc40))->Restart();
    F<char>(this, 0xa40) = 0;
    FUN_00d5c8c0();
    F<u32>(this, 0x158) = g_PosX_s00d6_0ce0;
    F<u32>(this, 0x15c) = g_PosY_s00d6_0ce0;
    F<u32>(this, 0x160) = g_PosZ_s00d6_0ce0;
    F<int>(this, 0xa44) = -1;

    // resize the per-citizen slot vector to the creature count
    {
        Vec3Vec* v = (Vec3Vec*)((char*)this + 0xb6c);
        u32 size = v->mpEnd - v->mpBegin;
        if (want > size) {
            Vec3_s00d6_0ce0 tmp;
            v->DoInsertN(v->mpEnd, want - size, tmp);
        } else {
            ErasePod(v, v->mpBegin + want, v->mpEnd);
        }
    }

    Stage* stages = (Stage*)((char*)this + 0x390);
    for (int g = 0; g < 4; ++g) {
        F<City_s00d6_0ce0*>(this, 0xaf0)->FUN_00bd9e80(g);
        for (int j = 0; j < 2; ++j) {
            stages[g].mReserved = 0;
            stages[g].mRequested = 0;
            stages[g].mElapsed = 0;
            stages[g].m0c = 0;
            stages[g].mTimer.Reset();
            ClearRec18(&stages[g].mGate.mSlots);
        }
    }
    UpdateSlotCircles();
    SetupVignetteSpots(0);
    UpdateArtifacts();
    ((cSPTimer*)((char*)this + 0xc68))->Restart();
    FUN_00d5c720();

    {
        char* cc = F<char*>(this, 0xaf0);
        SpVec<Rec20>* v = (SpVec<Rec20>*)(cc + 0x2a4);
        ErasePod(v, v->mpBegin, v->mpEnd);
    }
    {
        char* cc = F<char*>(this, 0xaf0);
        SpVec<Rec20>* v = (SpVec<Rec20>*)(cc + 0x2b8);
        ErasePod(v, v->mpBegin, v->mpEnd);
    }
    {
        char* cc = F<char*>(this, 0xaf0);
        Vec3_s00d6_0ce0& position = F<Vec3_s00d6_0ce0>(cc, 0x2d4);
        position.x = g_PosX_s00d6_0ce0;
        position.y = g_PosY_s00d6_0ce0;
        position.z = g_PosZ_s00d6_0ce0;
    }
    F<u32>(F<char*>(this, 0xaf0), 0x2cc) = 0;
    F<u32>(F<char*>(this, 0xaf0), 0x2d0) = 0;
    F<u32>(this, 0xa38) = 0;
    F<u32>(this, 0xa3c) = 0;
}

static inline cSPVector3 Negated(const Vector3& v) { cSPVector3 r(-v.x, -v.y, -v.z); return cSPVector3(r); }
static inline float Distance(const Vector3& a, const Vector3& b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
template <class T> static inline void ClearRef(EA::AutoRefCount<T>& ref)
{
    T* previous = ref.mpObject;
    ref.mpObject = 0;
    if (previous)
        previous->Release();
}
template <class T> struct RefRange {
    const EA::AutoRefCount<T>* mpCurrent;
    const EA::AutoRefCount<T>* mpEnd;
    RefRange(const AutoRefVector<T>& v) : mpCurrent(v.mpBegin), mpEnd(v.mpEnd) {}
};
// @ 0x00d61880
__declspec(noinline) void Viz_s00d6_0ce0::LayoutChanged()
{
    mbLayoutChange = true;
    ClearRef(mAdmireObject);

    int slotCount = 4;
    const AutoRefVector<SP::cBuilding>& buildings = *(const AutoRefVector<SP::cBuilding>*)mpCity->GetMembers();
    const AutoRefVector<CivicObject>& civicObjects = *(const AutoRefVector<CivicObject>*)mpCity->GetCivicObject();

    for (RefRange<SP::cBuilding> range(buildings); range.mpCurrent != range.mpEnd; ++range.mpCurrent) {
        if (!mCachedBuildings.Contains(*range.mpCurrent)) {
            mAdmireObject = range.mpCurrent->mpObject;
            slotCount = 12;
        }
    }
    if (!mAdmireObject) {
        for (RefRange<CivicObject> range(civicObjects); range.mpCurrent != range.mpEnd; ++range.mpCurrent) {
            if (!mCachedCivicObjects.Contains(*range.mpCurrent)) {
                mAdmireObject = range.mpCurrent->mpObject;
            }
        }
    }

    if (mAdmireObject) {
        cSPVector3 facing = Negated(mAdmireObject->GetFacing());
        mNewObjectCircle.Init(mAdmireObject->GetPosition(), ((ISpat2*)mAdmireObject.mpObject)->Get74() + kOne, facing, 0.0f);
        mNewObjectCircle.SetCirclePacking(g_f1470f1c, g_floatEpsilon, slotCount);
    }

    mCachedBuildings = buildings;
    mCachedCivicObjects = civicObjects;
    SetupVignetteSpots(1);

    cSPVector3 plazaCenter;
    float plazaRadius;
    mpCity->FUN_00bd7f70(&plazaCenter, &plazaRadius);
    if (Distance(mPlaza.mCenter, plazaCenter) > g_c147b9a4)
        FUN_00d5c8c0();
    else
        ((Viz_s00d5_b0c0*)this)->FUN_00d5b9f0();
    UpdateSlotCircles();
}

// globals this file uses, with the values the game starts with
char sz_file_13ebb38[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
char sz_name_13f09b4[] = "Simulator";  // 0x013f09b4
uint8_t g_FaceAxes[200] = { 0, 1, 2, 0, 1, 2, 0, 0, 2, 0, 1, 0, 0, 1, 2, 0, 2, 0, 1, 0, 1, 2, 0, 0, 0, 0, 128, 0, 219, 15, 73, 64, 189, 55, 134, 53, 255, 255, 127, 127, 0, 0, 128, 0, 219, 15, 73, 63, 0, 0, 127, 67, 0, 0, 128, 0, 255, 255, 127, 127, 99, 0, 77, 0, 101, 0, 109, 0, 98, 0, 101, 0, 114, 0, 73, 0, 110, 0, 102, 0, 111, 0, 0, 0, 99, 0, 67, 0, 97, 0, 115, 0, 116, 0, 73, 0, 110, 0, 102, 0, 111, 0, 0, 0, 99, 0, 84, 0, 114, 0, 105, 0, 98, 0, 101, 0, 86, 0, 105, 0, 115, 0, 117, 0, 97, 0, 108, 0, 73, 0, 110, 0, 102, 0, 111, 0, 0, 0, 0, 0, 116, 0, 65, 0, 110, 0, 105, 0, 109, 0, 97, 0, 108, 0, 83, 0, 116, 0, 97, 0, 103, 0, 101, 0, 0, 0, 0, 0, 67, 0, 97, 0, 115, 0, 116, 0, 105, 0, 110, 0, 103, 0, 32, 0, 77, 0, 97, 0, 110, 0, 97, 0, 103, 0, 101, 0, 114, 0, 0, 0 };  // 0x0145a090
u32 g_tab147ba00[80] = { 0xc7290bf5u, 0xd11f1463u, 0x63831e8du, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x7475654eu, 0x5f6c6172u, 0x706f6f6cu, 0, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x746f7250u, 0x5f747365u, 0x706f6f6cu, 0, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x70706148u, 0x6f6c5f79u, 28783, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x696e6150u, 0x6f6c5f63u, 28783, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x65656843u, 0x6f6c5f72u, 28783, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x72676e41u, 0x6f6c5f79u, 28783, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x65746e49u, 0x74736572u, 0x6c5f6465u, 0x706f6fu, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x72727553u, 0x65646e65u, 0x6f6c5f72u, 28783, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x766e6f43u, 0x5f747265u, 0x706f6f6cu, 0, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x5f797542u, 0x5f74754fu, 0x706f6f6cu, 0, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x65656863u, 0x65725f72u, 0x67696cu, 0x646f6376u, 0x72635f65u, 0x5f64776fu, 0x65746168u, 0x706c5fu };  // 0x0147ba00
float gConst853E0 = 4.0f;  // 0x014853e0
int DAT_01565cfc = 1;  // 0x01565cfc
float DAT_0167a364 = 0.0f;  // 0x0167a364
float DAT_0167a368 = 0.0f;  // 0x0167a368
float DAT_0167a36c = 0.0f;  // 0x0167a36c
float DAT_0167a370 = 0.0f;  // 0x0167a370
float DAT_0167a374 = 0.0f;  // 0x0167a374
int gStat0 = 0;  // 0x0167a37c
int gStat1 = 0;  // 0x0167a380
int gStat2 = 0;  // 0x0167a384
float DAT_0167a390 = 0.0f;  // 0x0167a390
extern "C" { char g_167a3d0[572]; }  // 0x0167a3d0

#include "eastl/memory.h"

// @ 0x00d5d570
template cActionCircle_s00d5_ccf0* eastl::copy_backward_impl::do_copy<cActionCircle_s00d5_ccf0>(cActionCircle_s00d5_ccf0*, cActionCircle_s00d5_ccf0*, cActionCircle_s00d5_ccf0*);

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_1565f48[];

struct GO_00ac85e0 {
    void Serialize_00ac85e0(void* stream);
};

// @ 0x00ac85e0
void GO_00ac85e0::Serialize_00ac85e0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_1565f48, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_01565f48[];

struct GO_00ac8620 {
    void Serialize_00ac8620(void* stream);
};

// @ 0x00ac8620
void GO_00ac8620::Serialize_00ac8620(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_01565f48, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
