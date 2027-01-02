// addresses retail relocates here, named so the build relocates them too
namespace SP { class cIObjectDatabaseOStream; }
struct TM { static bool F_cd44e0(SP::cIObjectDatabaseOStream* stream, void* data); };   // 0x00cd44e0

#include <string.h>
#include "write_container.h"
#include <float.h>
#pragma intrinsic(strlen)
// src/game/SPGonzago/SPVehicle.cpp -- migrated from slice(s) s01355f90, s01354df0, s01351ae0, s00cb2f70, s00cb1110, s00cb02f0, s00caded0, s00cacf40, s00ca9820, s00ca8710, s00ca75e0, s00ca6630, s00ca5b10, s00ca4f90, s00ca46c0, s00ca3f20, s00ca3030, s00ca2210, s00ca1310, s00c9ffd0, s00c9de50, s00c9ef20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPVehicle.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cCivData.h"
#include "SP/cCultureSet.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Trace/ILogReporter.h"
#include "SP/cVehicle.h"
#include "SP/eModelType.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include "SP/cInteractionAgent.h"
#include "SP/NoOp.h"
#include "SP/GameMode.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cTelemetryItem.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/MathUtilities.h"
#include "EA/Hash/HashString.h"
#include "SP/PropertyHelpers.h"
#include "Simulator/Serialization.h"
#include "EA/UTFWin/Transform.h"
#include "SP/cSPPieMenu.h"
#include "EA/Allocator/GlobalOperators.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "eastl/string.h"

// unnamed retail callees and globals (address in the comment)
extern float  g_1485720;                               // 0x01485720 (1.0f)
extern const float kVectorEpsilon;                      // 0x013ec4b8 (1e-08)
extern float  g_1485548;                               // 0x01485548 (1.5f)
float g_1474a84 = 0.0375f;                               // 0x01474a84 (0.0375f)
float g_157c70c = 15.0f;                               // 0x0157c70c
float kStimulusMaxDuration = 3.402823466e+38f;   // not const: cl would fold the value into the code, and retail loads it
extern "C" void*  gVehicleTicker;                               // 0x01699ab8
extern char   g_1654c10;                                    // 0x01654c10
char g_1654c04;                                             // 0x01654c04
extern "C" char g_01654c05;                                 // 0x01654c05
extern "C" void*  g_1474a70[];                             // 0x01474a70 table
extern "C" void*  g_1474a5c[];                             // 0x01474a5c table
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "SP/cAttachment.h"
#include "SP/cCivilization.h"
#include "SP/cCombatant.h"
#include "SP/cConfigManager.h"
#include "SP/cCreatureAbility.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cString.h"
#include "SP/cTribeTool.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include <new>
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include <float.h>
#include "SP/cActionCircle.h"
#include "SP/cInteractionTarget.h"
#include "SP/cCity.h"
#include <stddef.h>
#include "SP/cTribe.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cSPSpaceToolData.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Swarm/SwarmMath.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/cRelationshipManager.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
#include "SP/SlotMessage.h"
#include "SP/MathHelpers.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
// The file's stand-in vectors have the layout of the library vector the math functions take.
template <class T> __forceinline const rw::math::fpu::Vector3Template<float, 0>* AsRwVector3(const T* v)
{ return reinterpret_cast<const rw::math::fpu::Vector3Template<float, 0>*>(v); }
namespace EA { namespace IO { class IStream; bool ReadInt32(IStream* stream, int* value, unsigned int count, int endian); } }   // 0x0093a780

namespace ContainerWriter {
inline void String::RangeInitialize(const wchar_t* text) {
    ((cWString*)this)->RangeInitialize(text);
}
}
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using SP::cGameNounManager;
struct Owner;
struct Src;
void FUN_00ae72d0(Owner*, Src*);  // 0x00ae72d0
struct ContextInfo;
struct RefObj3;
struct Vec;
struct cTribeList;
struct Opaque_s00ae_6930 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00ae6930();  // 0x00ae6930
};
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
struct C_00bfc380 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void* F(unsigned int);  // 0x00bfc380
};
struct CSlot38_s00bf_c470 {  // defined in SPGonzago/SmallFunctions.cpp
    void DoC470(bool);  // 0x00bfc470
};
struct PropHost_s00c4_1d00 {  // defined in SPGonzago/SmallFunctions.cpp
    void* Get34b(unsigned int) const;  // 0x00c41d00
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct LocoPart_s00c4_21b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLocomotion(RefObj3*);  // 0x00c421b0
};
struct City_s00c8_e810 {  // defined in SPGonzago/SmallFunctions.cpp
    Vec* GetMembers();  // 0x00c8e810
};
struct Loco_s00d2_0610 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetVelocity();  // 0x00d20610
};
struct cCity_s00fa_0e00 {  // defined in SPTerrain/SmallFunctions.cpp
    int* GetLocation();  // 0x00fa0e00
};
bool FUN_00c7e9f0(void*, void**);  // 0x00c7e9f0
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
void FormatVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695010
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930f0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
void NoOp();  // 0x00c2e4e0
namespace Simulator { class ISerializerReadStream; }
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
    void Set4(float*);  // 0x00c886d0
};
struct cTargetList {  // defined in SPGonzago/_at_00c70000.cpp
    void Update();  // 0x00c7dcb0
    void ClearAll();  // 0x00c7dba0
    cTargetList();  // 0x00c7d700
    ~cTargetList();  // 0x00c7d650
};
struct PB_s00f1_ae10 {  // defined in SPGonzago/_at_00f10000.cpp
    void Event(void*, void*);  // 0x00f1aff0
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
void operator delete[](void*);  // 0x00f47380
struct IUnknown_s00a0_3da0;
namespace SP { struct cInt3; }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct StarDeque {  // defined in SPGonzago/SPStarmap.cpp
    void clear();  // 0x00996460
};
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void FUN_00a04af0(IUnknown_s00a0_3da0*);  // 0x00a04af0
    void SetIsAdult(unsigned char);  // 0x00a04ca0
    void FUN_00a04cc0(unsigned char);  // 0x00a04cc0
    void SetSpeedState(int);  // 0x00a04ad0
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
struct cInteractionTarget {  // defined in SPGonzago/InteractionTarget.cpp
    void FUN_00ac0520();  // 0x00ac0520
    void FUN_00ac0450();  // 0x00ac0450
};
struct cSurfaceDecal {  // defined in SPGonzago/SurfaceDecalManager.cpp
    void Emit(unsigned int, float);  // 0x00afef10
};
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void DtorBody();  // 0x00b184c0
}; }
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    cVarListEditor* Construct();  // 0x00bcb2a0
};
struct cCivilization_s00bf_1ba0 {  // defined in SPGonzago/_at_00bf0000.cpp
    float FUN_00bf2170(int, int);  // 0x00bf2170
};
struct SpatialModel {  // defined in SPGonzago/_at_00c80000.cpp
    void SetModelKey3(unsigned int*);  // 0x00c88810
};
struct Strat {  // defined in SPGonzago/SPCityModeStrategy.cpp
    void DoNext(int, char);  // 0x00cfa990
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
struct Vector24 {  // defined in SPGonzago/SPVehicleBehaviorTree.cpp
    void PushUnique(unsigned int);  // 0x00dcc300
};
namespace SP {
struct cCityData_s00fe_ff80 {  // defined in SPGonzago/SPPlanetSim.cpp
    void SetKey(SP::cInt3 const*);  // 0x00ff0430
}; }
struct cSPVector3;
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
void FUN_00c9f130(void*);  // 0x00c9f130
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
struct Obj;
void FUN_00dc4b70(Obj*);  // 0x00dc4b70
struct Creature_s00cb_2480;
struct Vec3;
struct WaypointPath;
bool IsPathAheadClear(Creature_s00cb_2480*, WaypointPath*, Vec3 const*, float*, int*);  // 0x00cb2480
struct SimObjA;
struct SimSpawnOut;
struct SimSpawnSrc;
bool SimTrySpawn(SimSpawnOut*, SimObjA*, RwVector3 const*, SimSpawnSrc*);  // 0x00cadc20
struct SimPanel;
void SimPanelReset(SimPanel*);  // 0x00cadb50
struct NormCtx;
namespace rw { namespace math { namespace fpu { template<class T, int N> struct Vector3Template; } } }
extern "C" void ScaleNormalizedVec(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v, NormCtx* ctx) throw(...);   // 0x00cadb90
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace SP { class cIPropertyManager; class cSPToolManager; }
namespace SP {
cIPropertyManager* PropertyManager();  // 0x0067de30
cSPToolManager* ToolManager();  // 0x00b3d390
}
using SP::cVarListSerializer;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cString;
// Definitions elsewhere in src/game that the stand-ins below forward to.
struct Vec3;
struct VObj;
struct RefObj4;
struct Deque64;
struct SpVec3;
struct SpVecSP3;
struct cRoad;
struct cRoadTail;
struct IRefLite;
struct Vec3_s00bf_4170;
struct cVec3c { void* InitCopy(const cVec3c* src); };                                   // 0x00b45c10
struct cPlanetModel_s00b7e840 { unsigned int GetAverageRadius(float* out); };           // 0x00b7e840
struct cPlanetModel_s00b7_ea80 {
    Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vec3* a);                              // 0x00b7f190
    Quaternion* BuildSurfaceOrientation_2(Quaternion* out, const Vec3* a, const Vec3* b);             // 0x00b7f1f0
    Quaternion* BuildSurfaceOrientation2(Quaternion* out, const Vec3* a, const Vec3* b);              // 0x00b7f250
    Quaternion* BuildSurfaceNormalOrientation(Quaternion* out, const Vec3* a, const Vec3* b, float c);   // 0x00b7f320
};
namespace SP {
struct cPlanetModel_s00b8_7dc0 { void Refresh(); };                                     // 0x00b88420
struct cLocomotiveObject_s00c4_3c10 { bool Read(cIObjectDatabaseIStream& stream); };    // 0x00c43c10
}
namespace ba5650 { void FUN_00ba5df0(int* a, int* b); }                                 // 0x00ba5df0
namespace ns00be2070 { struct C2X { void FUN_00be2420(void* arg); }; }                  // 0x00be2420
struct StarTree { StarTree(); bool ContainsMap(int key); };                                         // 0x00bf2c80
struct Bits3_s00bf9300;
struct CivHelper_s00bf9300 {
    void BuildConstraints(int key);                     // 0x00bf9300
    Bits3_s00bf9300* FUN_00bf9700(int v);               // 0x00bf9700
};
struct Fn00bfc860 { void BaseWriteAsText(RefObj4* q); };                                // 0x00bfc860
struct VtObj { void GameDataCenter(rw::math::fpu::Vector3Template<float, 0>* out); };   // 0x00bfc8a0
void NoOp();                                                                            // 0x00c2e4e0
void* __fastcall FUN_00c6f3d0(void* self, void* edx);                                  // 0x00c6f3d0
float* __cdecl FUN_00c64ad0(float* out, float* in);                                      // 0x00c64ad0
int __fastcall FUN_00c41ed0(cRoad* self, float a, float b);                             // 0x00c41ed0
int* __fastcall GetApproachPoint(cRoad* self);                                          // 0x00c421f0
int* __fastcall FUN_00c423c0(cRoadTail* tail);                                          // 0x00c423c0
bool __fastcall FUN_00c004c0(void* self, void* edx, int index);                         // 0x00c004c0
void __fastcall FUN_00bf3c50(int self, int edx, int noun);                              // 0x00bf3c50
bool __cdecl FUN_00bdd350(void* self, void** other);                                    // 0x00bdd350
void __cdecl Read_00c41210(void* stream, SpVec3* vec);                                  // 0x00c41210
bool __cdecl IsStarRecordDequeEmpty(void* unused, Deque64* deque);                      // 0x00bd0c80
extern "C" int __fastcall FUN_00b21340(char* self, int edx, int a, int b, int c, int d, int e);   // 0x00b21340
extern "C" bool __cdecl FUN_00bdc650(void* source, void** slot);                        // 0x00bdc650
extern "C" void __cdecl FUN_00c40e80(void* stream, SpVecSP3* vec) throw(...);           // 0x00c40e80
extern "C" void* FUN_00c0c320(VObj* const& p) throw(...);                               // 0x00c0c320
extern "C" void __fastcall FUN_00c448a0(char* self, int edx, SP::cIObjectDatabaseOStream* stream);   // 0x00c448a0
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
bool WriteObjectId_lookup(ISerializerWriteStream* stream, void* data);                  // 0x00bd1780
bool Valid_00b6f550(unsigned int a, IRefLite** p);                                      // 0x00b6f550
}
using SP::cSPTimer;
using SP::cLocomotiveObject;

extern float g_negmask;                                 // 0x013eb8b0 (0x80000000 sign mask)

// ---- items of slice s00c9ef20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float  g_1699b08, g_1699b0c, g_1699b10;         // 0x01699b08..
extern void*  g_16c7aa4;                               // 0x016c7aa4
extern "C" void*  g_1474a50[];                             // 0x01474a50 table
extern "C" void*  g_1474a44[];                             // 0x01474a44 table
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef unsigned long long u64;
static inline char* vpt(void* o) { return *(char**)o; }
void* __stdcall SP_PlanetModel(int a);                 // 0x00b3d350 ret 4
__forceinline void* SP_PlanetModel0() { return SP::PlanetModel(); }   // 0x00b3d350
__forceinline void* SP_NounManager(int) { return SP::NounManager(); }   // 0x00b3d300
namespace SP { extern "C" void* CivModeStrategy() throw(...); }   // 0x00cf74c0
void TryCivModeTutorial();  // 0x00c9e5d0
void* FUN_00c9efc0();                                  // 0x00c9efc0 no-arg cdecl getter (Vector24 singleton)
struct Vec3_s00c9f130 { float x, y, z; };
struct PlanetStub {
    Vec3_s00c9f130 FUN_00b81630(const Vec3_s00c9f130& v);   // 0x00b81630
    float* DirectionToSurfacePosition(float* out, float* dir); // 0x00b815a0
    int    GetContinent(float* pos);                        // 0x00b88590
    float  FUN_00b7efe0();                                  // 0x00b7efe0
    float  GetWaterHeight();                                // 0x00b7e390
};
struct NounStub {
    int FUN_00b25f40();                                     // 0x00b25f40
};
struct FieldStub {
    void* FUN_00f3f950(void* arg);                          // 0x00f3f950
};
struct CivMgrStub_s00c9_ef20 {
    void FUN_00cf8d60(void* self, bool changed, u32 flags);  // 0x00cf8d60 ret 0xc
    u8   FUN_00cf7830(void* a);                             // 0x00cf7830 ret 4
};
struct XStub {
    u8 FUN_00c004c0(int a) { return ((u8 (__thiscall*)(void*, int))::FUN_00c004c0)(this, a); }                                 // 0x00c004c0 ret 4
};
struct SimSingletonStub {
    __forceinline void* FUN_00dc7d70();                     // 0x00dc7d70 ctor
    __forceinline void FUN_00dcc300(void* a) { ((Vector24*)this)->PushUnique((unsigned int)a); }
};
struct cVehicleTicker_s00dc_77d0 { cVehicleTicker_s00dc_77d0(); };   // 0x00dc7d70
__forceinline void* SimSingletonStub::FUN_00dc7d70() { return ::new (this) cVehicleTicker_s00dc_77d0; }
struct cSPToolManager_s0105_0070 { bool UseToolStop(cSPToolManager_s0105_0070* tool); };   // 0x0104fa90
struct RefStub {
    u8   FUN_0104bd50();                                    // 0x0104bd50 thiscall, ret 0 (bool in al)
};
struct ToolManagerStub {
    __forceinline void FUN_0104fa90(void* e) { ((cSPToolManager_s0105_0070*)this)->UseToolStop((cSPToolManager_s0105_0070*)e); }
};
static inline RefStub* ToolSlot_00c9f250(char* self, int off)
{
    return *(RefStub**)(*(char**)(self + 0xc64) + off);
}
static inline RefStub* ExtraSlotTool_00c9f250(char* self)
{
    return *(RefStub**)(self + 0xb60);
}
struct CivMgrStub {
    void FUN_00cf8d60(void* self, u32 changed, u32 flags);  // 0x00cf8d60 ret 0xc
    u8   FUN_00cf7830(void* a);                             // 0x00cf7830 ret 4
};
struct Vector24Stub {
};
struct VObjStub {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual u8   v24();
    virtual void v28();
    virtual u8   v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual int  v4c();
    virtual u8   v50();
    virtual void v54();
    virtual u8   v58();
    virtual int  v5c(int a);
};
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    void SetFrom(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct LocoStub {  // the locomotive sub-object (vptr only)
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual u8 v24();
    virtual void v28();
    virtual float* GetPosition();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual u8 v50();
    virtual void v54();
    virtual u8 v58();
};
struct IResIface;
struct cAttachmentChild {
    uint32_t pad00[(0x5f4) / 4];            // +0x000
    uint32_t mFlags;                        // +0x5f4 (attachment + 0x5fc)
    void Func(int a, int b, float c, int d);    // 0x00bc97f0
};
struct cAttachmentFlags {
    uint32_t pad00[(0x5fc - 0x08) / 4];     // +0x008
    uint32_t mFlags;                        // +0x5fc
};
struct cAttachment {
    uint32_t pad00[2];                      // +0x00
    union {
        cAttachmentChild mChild;            // +0x08
        cAttachmentFlags mFlagsView;        // +0x08
        Stimuli mStimuli;                   // +0x08 (the object is an SP::cBehaviorTreeData)
    };
};
extern "C" {
struct cHitSphere {
    void SetSphere(const cSPVector3& position, float radius);   // 0x00c3f160
};
}
struct VehicleIdEntry { uint32_t id; uint32_t a; uint32_t b; };   // 12 bytes, an EA::ResourceMan::Key
extern VehicleIdEntry gVehicleIdTableA[12];   // 0x0169a118 weapon tool ids of the adventure mode
extern VehicleIdEntry gVehicleIdTableB[16];   // 0x0169a1a8 weapon tool ids of the civilization mode
EA::ResourceMan::Key kToolBribe;              // 0x01699ce0
extern const int kAdventureWeaponByLocomotionTable[];             // 0x01474934 weapon index by locomotion and power, adventure mode
extern "C" const int kWeaponByLocomotionTable[];   // 0x01474968 weapon index by locomotion and power
extern float kMinPowerForWeapon[4];           // 0x0157d288
// SP::cSPSpaceToolData as a vehicle weapon: the fields a vehicle sets on it.
struct WeaponTool {
    virtual void v00();
    virtual int AddRef();                                    // +0x04
    virtual int Release();                                   // +0x08
    char pad04[0x140];
    float mDamageMultiplier;  // +0x144
    float mRangeMultiplier;  // +0x148
    float mProjectileScale;  // +0x14c
    bool mbGroundToGround;  // +0x150
    bool IsInUse();                                          // 0x0104bd50
};
struct WeaponToolManager {
    bool CreateToolFromToolID(const EA::ResourceMan::Key& id, WeaponTool** ppTool);   // 0x0104e340
};
struct VStub {
    void FUN_00c3f160(void* a, float f) {                    // 0x00c3f160 ret 8
        ((cHitSphere*)this)->SetSphere(*(const cSPVector3*)a, f);
    }
};
struct VehicleFields : VObjStub {  // the vehicle object as these functions see it (vptr at +0)
    char pad04[0x30];
    LocoStub mLoco;  // +0x34
    char pad38[0x1e0];
    float mF218;  // +0x218
    char pad21c[0x2ec];
    SP::cCombatant mCombatant;  // +0x508
    char pad5d0[0x520];
    cAttachment* mpAttach;  // +0xaf0
    char padaf4[0x28];
    int mMode;  // +0xb1c
    int mModeB;  // +0xb20
    u32 mStance;  // +0xb24
    char padb28[0x34];
    VObjStub* mpB5c;  // +0xb5c
    EA::AutoRefCount<WeaponTool> mpWeapon;  // +0xb60
    EA::AutoRefCount<WeaponTool> mpAuxWeapon;  // +0xb64
    eastl::vector<SP::tVehicleOrders, eastl::sp_vector_allocator> mOrders;  // +0xb68
    IResIface* mpB7c;  // +0xb7c
    char padb80[0xb8];
    u32 mFlagsC38;  // +0xc38
    float mVecC3c[3];  // +0xc3c
    float mFC48;  // +0xc48
    float mFC4c;  // +0xc4c
    float mPowerStat;  // +0xc50
    char padc54[0x8];
    float mFC5c;  // +0xc5c
    float mRangeMultiplier;  // +0xc60
    char padc64[0x14];
    int mIC78;  // +0xc78
    int mIC7c;  // +0xc7c
    int mIC80;  // +0xc80
    int mIC84;  // +0xc84
    char padc88[0x40];
    VStub* mpVCC8;  // +0xcc8
    int* mpICCC;  // +0xccc
    char padcd0[0x8];
    SP::cSPTimer mTimerCD8;  // +0xcd8
    u32 mCF8;  // +0xcf8
};
typedef char VehicleFields_mLoco_at_34[offsetof(VehicleFields, mLoco) == 0x34 ? 1 : -1];
typedef char VehicleFields_mF218_at_218[offsetof(VehicleFields, mF218) == 0x218 ? 1 : -1];
typedef char VehicleFields_mCombatant_at_508[offsetof(VehicleFields, mCombatant) == 0x508 ? 1 : -1];
typedef char VehicleFields_mpAttach_at_af0[offsetof(VehicleFields, mpAttach) == 0xaf0 ? 1 : -1];
typedef char VehicleFields_mMode_at_b1c[offsetof(VehicleFields, mMode) == 0xb1c ? 1 : -1];
typedef char VehicleFields_mStance_at_b24[offsetof(VehicleFields, mStance) == 0xb24 ? 1 : -1];
typedef char VehicleFields_mpB5c_at_b5c[offsetof(VehicleFields, mpB5c) == 0xb5c ? 1 : -1];
typedef char VehicleFields_mOrders_at_b68[offsetof(VehicleFields, mOrders) == 0xb68 ? 1 : -1];
typedef char VehicleFields_mpB7c_at_b7c[offsetof(VehicleFields, mpB7c) == 0xb7c ? 1 : -1];
typedef char VehicleFields_mFlagsC38_at_c38[offsetof(VehicleFields, mFlagsC38) == 0xc38 ? 1 : -1];
typedef char VehicleFields_mVecC3c_at_c3c[offsetof(VehicleFields, mVecC3c) == 0xc3c ? 1 : -1];
typedef char VehicleFields_mFC4c_at_c4c[offsetof(VehicleFields, mFC4c) == 0xc4c ? 1 : -1];
typedef char VehicleFields_mIC78_at_c78[offsetof(VehicleFields, mIC78) == 0xc78 ? 1 : -1];
typedef char VehicleFields_mpVCC8_at_cc8[offsetof(VehicleFields, mpVCC8) == 0xcc8 ? 1 : -1];
typedef char VehicleFields_mTimerCD8_at_cd8[offsetof(VehicleFields, mTimerCD8) == 0xcd8 ? 1 : -1];
typedef char VehicleFields_mCF8_at_cf8[offsetof(VehicleFields, mCF8) == 0xcf8 ? 1 : -1];
float __fastcall GetGroundRadius(void* self, int edxUnused, float radius);   // 0x00c9ffd0
extern "C" void __stdcall FUN_00c9ff40(int, float*, float*);     // 0x00c9ff40
struct CStub_s00c9_ef20 : VehicleFields {
    // ---- 00c9ef20
    u8 FUN_00c9ef20();  // 0x00c9ef20 (CStub::FUN_00c9ef20)
    // ---- 00c9ef60
    void FUN_00c9ef60(u32 ms);  // 0x00c9ef60 (CStub::FUN_00c9ef60)
    // ---- 00c9f1c0
    void* FUN_00c9f1c0();
    // ---- 00c9f1e0
    void* FUN_00c9f1e0();
    // ---- 00c9f250
    int FUN_00c9f250();
    // ---- 00c9f2d0
    void FUN_00c9f2d0(int a);
    // ---- 00c9f330
    float FUN_00c9f330();
    // ---- 00ca2ae0
    void CreateDefaultTool();
    // ---- 00c9f380
    float FUN_00c9f380();
    // ---- 00c9f3d0
    void* GetNearestCity();
    // ---- 00c9f410
    u8 FUN_00c9f410();
    // ---- 00c9f490
    u8 FUN_00c9f490(void* a, void* b);  // 0x00c9f490 (CStub::FUN_00c9f490)
    // ---- 00c9f5c0
    void UpdatePosseState();
    // ---- 00c9f650
    float* FUN_00c9f650(Vec3& out);
    // ---- 00c9f6c0
    void FUN_00c9f6c0();
    // ---- 00c9f750
    void FUN_00c9f750(char on);  // 0x00c9f750 (CStub::FUN_00c9f750)
    // ---- 00c9f7c0
    void FUN_00c9f7c0();  // 0x00c9f7c0 (CStub::FUN_00c9f7c0)
    // ---- 00c9fa30
    void ModifyOrderTarget(void* p);
    // ---- 00c9fa70
    void SetStance(u32 stance, char b);  // 0x00c9fa70 (CStub::SetStance)
    // ---- 00c9fb10
    int FUN_00c9fb10(void* p);  // 0x00c9fb10 (CStub::FUN_00c9fb10)
    // ---- 00c9fb40
    void FUN_00c9fb40(float a, int b, int c, float d, float e);  // 0x00c9fb40 (CStub::FUN_00c9fb40)
    // ---- 00c9fc60
    void FUN_00c9fc60(void* p);  // 0x00c9fc60 (CStub::FUN_00c9fc60)
    // ---- 00c9fd40
    void FUN_00c9fd40(void* p);  // 0x00c9fd40 (CStub::FUN_00c9fd40)
    // ---- 00c9fdc0
    float* FUN_00c9fdc0(Vec3& out);  // 0x00c9fdc0 (CStub::FUN_00c9fdc0)
    // ---- 00c9fe40
    u8 CanTargetCity(VehicleFields* p);  // 0x00c9fe40 (CStub::CanTargetCity)
    // ---- 00c9fee0
    void* GetChaseTarget();  // 0x00c9fee0 (CStub::GetChaseTarget)
    // ---- 00c9ff40
    void FUN_00c9ff40(int a, float* out1, float* out2);  // 0x00c9ff40 (CStub::FUN_00c9ff40)
    // ---- external callees declared as members
    void  FUN_00c88670(void* p);                            // 0x00c88670 ret 4
    void  FUN_00c886d0(void* p);                            // 0x00c886d0 ret 4
    __forceinline float* FUN_00d20610() { return (float*)((Loco_s00d2_0610*)this)->GetVelocity(); }
    float FUN_00c9eb80();                                   // 0x00c9eb80

    char pad[4];
};
struct IVehicleIface {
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
    virtual u8   v50();
};
struct IResIface {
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
    virtual u8   v2c();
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
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual void* vb8(int id);
    virtual void vbc();
    virtual void vc0();
};
struct CStub : VehicleFields {
    void FUN_00befd80(float f, unsigned char c);   // 0x00befd80
    // ---- 00c9ef20
    int FUN_00c9ef20();
    // ---- 00c9ef60
    void FUN_00c9ef60(u32 ms);
    // ---- 00c9f1c0  (free __fastcall, declared later)
    // ---- 00c9f1e0
    void* FUN_00c9f1e0();
    // ---- 00c9f250
    int FUN_00c9f250();
    // ---- 00c9f2d0
    void FUN_00c9f2d0(int a);
    // ---- 00c9f330
    float FUN_00c9f330();
    // ---- 00c9f380
    float FUN_00c9f380();
    // ---- 00c9f3d0
    void* GetNearestCity();
    // ---- 00c9f410
    u8 FUN_00c9f410();
    // ---- 00c9f490
    u8 FUN_00c9f490(void* a, void* b);
    // ---- 00c9f5c0
    void UpdatePosseState();
    // ---- 00c9f650
    float* FUN_00c9f650(float* out);
    // ---- 00c9f6c0
    void FUN_00c9f6c0();
    // ---- 00c9f750
    void FUN_00c9f750(char on);
    // ---- 00c9f7c0
    void FUN_00c9f7c0();
    // ---- 00c9fa30
    void ModifyOrderTarget(void* p);
    // ---- 00c9fa70
    void SetStance(u32 stance, char b);
    // ---- 00c9fb10
    int FUN_00c9fb10(void* p);
    // ---- 00c9fb40
    void FUN_00c9fb40(float a, int b, int c, float d, float e);
    // ---- 00c9fc60
    void FUN_00c9fc60(void* p);
    // ---- 00c9fd40
    void FUN_00c9fd40(void* p);
    // ---- 00c9fdc0
    float* FUN_00c9fdc0(float* out);
    // ---- 00c9fe40
    u8 CanTargetCity(VehicleFields* p);
    // ---- 00c9fee0
    void* GetChaseTarget();
    // ---- 00c9ff40
    void FUN_00c9ff40(int a, float* out1, float* out2);
    // ---- external callees declared as members
    void  FUN_00c88670(void* p);                            // 0x00c88670 ret 4
    void  FUN_00c886d0(void* p);                            // 0x00c886d0 ret 4
    __forceinline float* FUN_00d20610() { return (float*)((Loco_s00d2_0610*)this)->GetVelocity(); }
    float FUN_00c9eb80();                                   // 0x00c9eb80

};
// ---- items of slice s00c9ef20 end

// ---- items of slice s00c9de50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint8_t gModeFour;             // 0x01654c04
extern const uint8_t gModeFive;             // 0x01654c05
extern const uint8_t gNullObjectKey;        // 0x0137e8e0
extern const char kSerializerName[];        // 0x01a80d26
extern const uint32_t kSerializerKey;       // 0x0157cac8
extern const float kModeScaleA;             // 0x01474900
extern const float kModeScaleB;             // 0x01474904
extern const float kModeScaleC;             // 0x01474908
extern const float kModeScaleD;             // 0x0147490c
extern const float g_13eb95c;            // 0x013eb95c
extern const float kAreaScale;              // 0x013ec5b4
extern const float kTwo;                    // 0x01470f1c
extern const float kHalf;                   // 0x01471064
extern const float kRealOne;                // 0x01485720
extern "C" const uint32_t kRadiusTable1[];      // 0x01474a28
uint32_t gVehicleTemplateIDs[15] = { 0x7d433fad, 0x8f963dcb, 0x441cd3e6, 0x9ad7d4aa, 0x1f2a25b6, 0x449c040f, 0xf670aa43, 0x2a5147a9, 0x1a4e0708, 0xc0b74287, 0xc0b74287, 0xc0b74287, 0, 0, 0 };      // 0x014749ec
struct Float3 { float x, y, z; };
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
struct cVehicle;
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

    bool  Write(void* ar) { return ((bool (__thiscall*)(void*, void*))::FUN_00c448a0)(this, ar); }                  // 0x00c448a0
    void  SetValue(float v, int n);         // 0x00c9ece0
    void  SetProperty(float v, int n);      // 0x00c41d20
    void  FormatName(cString* out);         // 0x00c9e5a0
    bool  IsLocalPlayer();                  // 0x00c9e690
};
struct cChild5d0 { uint32_t mWord; void* Find(uint32_t id); };   // 0x00abf740
struct cChild638 { uint32_t mWord; void* Find(uint32_t id); };   // 0x00ac0320
struct cChild650 { uint32_t mWord; void* Find(uint32_t id); };   // 0x00c7d050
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
struct cCombatant : Vt21 {
    virtual void Slot54();
    virtual float GetFraction();            // +0x58
    uint32_t pad04[(0x38 - 4) / 4];         // +0x04
    float    mValue;                        // +0x38

    bool  Write(void* ar) {  // 0x00bfc4a0
        return ((const SP::cCombatant*)this)->SP::cCombatant::Write(*(SP::cIObjectDatabaseOStream*)ar);
    }
    float GetValue();                       // 0x00bfc490
};
struct cVehicle : Vt05 {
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
    cCombatant mCombatant;                  // +0x508
    uint32_t pad544[(0x5d0 - 0x544) / 4];   // +0x544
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
    cAttachment* mpFieldAF0;                // +0xaf0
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
    Float3   mVecC3c;                       // +0xc3c
    float    mFieldC48;                     // +0xc48
    float    mFieldC4C;                     // +0xc4c
    uint32_t padC50[(0xd04 - 0xc50) / 4];   // +0xc50
    int      mFieldD04;                     // +0xd04
    uint32_t padD08[(0xd24 - 0xd08) / 4];   // +0xd08
    uint32_t mFieldD24;                     // +0xd24
    uint32_t mFieldD28;                     // +0xd28

    void   BaseWriteAsText(void* ar) { ((Fn00bfc860*)this)->BaseWriteAsText((RefObj4*)ar); }       // 0x00bfc860
    char   BaseRemoveOwner();               // 0x00bfc3a0
    bool   BaseWrite(void* ar);             // 0x00b18590

    cVehicle* Find(uint32_t id);            // 0x00c9e610
    void UpdateDamageState();               // 0x00c9e700
    void WriteAsText(void* ar);             // 0x00c9e760
    bool RemoveOwner(int owner);            // 0x00c9e790
    float GetHealthFraction();              // 0x00c9e7c0
    bool CheckAndReplaceData();             // 0x00cacc60
    void GetC3C(Float3* out, float* a, float* b);   // 0x00c9e8a0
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
struct cConfigManager : Vt10 {
    virtual void v28();
    virtual void v2c();
    virtual uint32_t Slot30(uint32_t id);   // +0x30
};
struct cCivModeStrategy {
    int HasCivTutorialOccurred(uint32_t id);   // 0x00cf7830
};
struct cPlanetModel {
    Vec3* GetNormalAt(Vec3* out, const Vec3* pos);   // 0x00b7e3b0
    uint32_t GetAverageRadius(int data) { return ((cPlanetModel_s00b7e840*)this)->GetAverageRadius((float*)data); }    // 0x00b7e840
    int      GetContinent(int data);        // 0x00b88590
};
struct cCivilization {
    uint32_t pad00[(0x430) / 4];            // +0x000
    uint8_t  mField430;                     // +0x430
};
namespace SP { extern "C" void* CivModeStrategy() throw(...); }   // 0x00cf74c0
__forceinline cCivModeStrategy* CivModeStrategyGet() { return (cCivModeStrategy*)SP::CivModeStrategy(); }
struct ResourceKey;
bool PropertyPairRead(const ResourceKey* pair, float* outFirst, float* outSecond);  // 0x00eed0b0
// ---- items of slice s00c9de50 end

// ---- items of slice s00c9ffd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* SP_PlanetModel() { return SP::PlanetModel(); }   // 0x00b3d350
__forceinline int SP_GetAverageRadius(void* self, const void* p) { return ((cPlanetModel_s00b7e840*)self)->GetAverageRadius((float*)p); }   // 0x00b7e840
extern "C" void* __cdecl ShadowWorld() throw(...);                         // 0x0067cb20
void* __fastcall FUN_00c6f660(void* self, void* edx);                       // 0x00c6f660
extern "C" bool  __cdecl FUN_00c9f490(void*, void*);                // 0x00c9f490 (ret 8)
extern "C" void  __cdecl FUN_00b452f0(void*);                       // 0x00b452f0
extern "C" void  __cdecl FUN_00b4c600(void*, void*, float);         // 0x00b4c600
extern "C" void* __cdecl FUN_00b3d290(void* str, void* v);          // 0x00b3d290
extern "C" char  __fastcall FUN_00feba90(void*);                    // 0x00feba90 IsRunning

float gQuarterSineScale;
float gQuarterSineStep;
extern float g_0157c908;     // cached vector (init -1.0f)
extern "C" float g_0157c914;     // cached vector (init -1.0f) 0x0157c914
extern const float g_13eb1bc;   // -1.0f
float kFloatRoundMagic = 12582912.0f;   // not const: cl would fold the value into the code, and retail loads it
extern const float DAT_01471064;   // 0.5f  // 0x01471064
extern const float g_1470f1c;   // 2.0f
extern const float g_157d284;   // 8.0f
extern "C" const float DAT_01477fbc;   // 200.0f  // 0x01477fbc
extern "C" float gSinCosTable[];      // 16-entry (float,float) quarter-sine table  // 0x01677840
typedef void  (__thiscall* TFnV)(void*);
typedef void  (__thiscall* TFnVV)(void*, void*);
typedef void  (__thiscall* TFnVF)(void*, float);
typedef void  (__thiscall* TFnVII)(void*, int, int);
typedef void  (__thiscall* TFnVI)(void*, int);
typedef int   (__thiscall* TFnIII)(void*, int, int);
typedef int   (__thiscall* TFnIU)(void*, unsigned);
typedef void* (__thiscall* TFnP)(void*);
typedef void* (__thiscall* TFnPI)(void*, int);
typedef float*(__thiscall* TFnPF)(void*);
typedef float (__thiscall* TFnF)(void*);
typedef char  (__thiscall* TFnPUUP)(void*, unsigned, unsigned, void**);
typedef bool  (__thiscall* TFnPK)(void*, int);
#define VTFN(p, slot)  ((*(void***)(p))[slot])
struct IDummy {
};
extern const float g_1485720_s00c9_ffd0;   // 1.0f
extern const float kVectorEpsilon;   // 1e-08f
#define REF_CALL(p, slot)  do { void* _p = (p); \
    if (_p) (*(TFnV)VTFN(_p, slot))(_p); } while(0)
#define IOREF_ADDREF(p)  REF_CALL(p, 0x18)
#define IOREF_RELEASE(p) REF_CALL(p, 0x19)
#define REF_ADDREF(p)   REF_CALL(p, 0)
struct Obj {
    char  pad00[0x34];
    void* vptr34;         // +0x34 subobject vptr
    char  pad38[0xc4 - 0x38];
    char  propC4[0x20];   // +0xc4 (PropertyPairRead source)
    char  pade4[0x7d0 - 0xe4];
    SP::cSPTimer mTimer7D0;  // +0x7d0
    unsigned mDuration7F0; // +0x7f0
    char  pad7f4[0xb1c - 0x7f4];
    int   mLocomotion;    // +0xb1c
    char  padb20[0xbc0 - 0xb20];
    void* mpArray;        // +0xbc0
    char  padbc4[0xd00 - 0xbc4];
    void* mpCreature;     // +0xd00 (cAnimatingCreature)
    char  padd04[0xd64 - 0xd04];
    int   f_d64, f_d68;   // +0xd64, +0xd68
    int   f_d6c, f_d70;   // +0xd6c, +0xd70
    int   f_d74, f_d78;   // +0xd74, +0xd78
    int   f_d7c, f_d80;   // +0xd7c, +0xd80
    int   f_d84, f_d88;   // +0xd84, +0xd88
    float f_d8c;          // +0xd8c
    float f_d90;          // +0xd90
    void* mpEA;           // +0xd94

    // ---- methods (in original address order) ----
    int   __thiscall GetAltTarget();
    int   __thiscall GetArrayCount();
    int   __thiscall CreateInteract(int key);
    void  __thiscall ClearCreature();
    void  __thiscall ProcessEA();
    int   __thiscall TimerExpired();
    int fn25080(Obj *);
};
struct RefSlot0 { virtual void AddRef(); virtual void Release(); };
struct RefSlot1 { virtual void v00(); virtual void AddRef(); virtual void Release(); };
struct RefOps {
    union {
        RefSlot0* mpRef0;
        RefSlot1* mpRef1;
    };
    union {
        struct { float mX, mY, mZ; unsigned m10, m14; };
        struct { unsigned mWord04, mWord08; union { unsigned mWord0C; unsigned char mByte0C; }; unsigned mWord10, mWord14; };
    };
    void* __thiscall CopyCtor(RefOps* src);      // 0x00ca0900
    void* __thiscall AssignA(RefOps* src);       // 0x00ca0940
    void* __thiscall AssignB(RefOps* src);       // 0x00ca09a0
};
struct V3f_E18 { float x, y, z; };
struct E18 { void* p; V3f_E18 v; unsigned u0, u1; };
struct E16 { void* p; unsigned u0, u1; unsigned char b0; };
// ---- items of slice s00c9ffd0 end

// ---- items of slice s00ca1310 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gVehicleTwoPi;     // runtime init
extern const float kHalfPi;   // 0x0157c724
extern const float kPi;       // 0x0157c728
struct PathRequest {
    RwVector3  startPos;      // +0x00
    RwVector3  endPos;        // +0x0c
    RwVector3  startHeading;  // +0x18
    RwVector3  endHeading;    // +0x24
    bool  startCW;       // +0x30
    bool  endCW;         // +0x31
    float radius;        // +0x34
    float curveSpeed;    // +0x38
    float straightSpeed; // +0x3c
    float c0x, c0y;      // +0x40 center of the start circle (in the tangent frame)
    float c1x, c1y;      // +0x48 center of the end circle
    float t0x, t0y;      // +0x50 tangent point on the start circle
    float t1x, t1y;      // +0x58 tangent point on the end circle
    float arc0;          // +0x60 arc length on the start circle
    float arc1;          // +0x64 arc length on the end circle
    float straight;      // +0x68 straight segment length
    float total;         // +0x6c
    float ang0;          // +0x70 start angle on the start circle
    float ang1;          // +0x74 start angle on the end circle
    float lineAng;       // +0x78 heading of the straight segment
    float lineAng2;      // +0x7c
    RwVector3  side;          // +0x80 normal of the travel plane
    RwVector3  dir;           // +0x8c unit vector from start to end
    RwVector3  mid;           // +0x98 normalized bisector
    float startOrient;   // +0xa4
    float angleToP;      // +0xa8
    float finalAngle;    // +0xac
};
float SignedAngle(const RwVector3* a, const RwVector3* b, const RwVector3* axis);   // 0x006994a0 (cdecl)
static inline void WrapInline(float& x)
{
    while (gVehicleTwoPi < x) x -= gVehicleTwoPi;
    while (x < 0.0f) x += gVehicleTwoPi;
}
struct cPlanetModel_s00ca_1310 {
    __forceinline void FUN_00c9ff40(const void* pos, float* height, float* offset) { ((CStub*)this)->FUN_00c9ff40((int)pos, height, offset); }
    void* FUN_00b7f190(void* out, const RwVector3* pos) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((::Quaternion*)out, (const Vec3*)pos); }
};
struct SurfaceFrame {
    float m[4];
};
struct PathNode {
    RwVector3  mPos;                 // +0x00
    char  mPad[0x30];           // +0x0c
};
struct PathSplineData {
    PathNode* mpBegin;          // +0x00
    PathNode* mpEnd;            // +0x04
    char      mPad08[0x0c];     // +0x08
    RwVector3      mCenter;          // +0x14
    char      mPad20[0x24];     // +0x20
};
struct PathSegment {
    RwVector3  mStartPos;            // +0x00
    char  mPad0c[0x24];         // +0x0c
    bool  mStartCW;             // +0x30
    bool  mEndCW;               // +0x31
    char  mPad32[2];            // +0x32
    float mRadius;              // +0x34
    char  mPad38[8];            // +0x38
    float mCenter40x;           // +0x40
    float mCenter40y;           // +0x44
    float mCenter48x;           // +0x48
    float mCenter48y;           // +0x4c
    float mCenter50x;           // +0x50
    float mCenter50y;           // +0x54
    char  mPad58[8];            // +0x58
    float mStartTime;           // +0x60
    float mMidFlag;             // +0x64
    float mMidDuration;         // +0x68
    float mEndTime;             // +0x6c
    float mPrePhase;            // +0x70
    char  mPad74[4];            // +0x74
    float mStraightAngle;       // +0x78
    float mMidPhase;            // +0x7c
    RwVector3  mBasisU;              // +0x80
    RwVector3  mBasisV;              // +0x8c
};
struct PathSolver {
    char mPad[0x10];                   // +0x00
    cPlanetModel_s00ca_1310* mPlanet;             // +0x10
    float WrapAngle(float a);          // 0x00ca11c0
    bool  Solve(PathRequest* p);       // 0x00ca1310
    void  FUN_00ca1c60(PathSplineData* p);                         // 0x00ca1c60
    void  Evaluate(PathSegment* seg, float t, RwVector3* pos, RwVector3* out); // 0x00ca1dc0
    RwVector3 FUN_00ca1210(const PathSegment* seg, float angle); // 0x00ca1210
};
RwVector3* FUN_0059aed0(RwVector3* out, const RwVector3* v, const void* orient);              // 0x0059aed0
bool FUN_0059ab70(const RwVector3* v);                                              // 0x0059ab70
extern cSPVector3 g_AxisYaw;  // 0x0169a28c
#define kDefaultDir (*(RwVector3*)&g_AxisYaw)
// ---- items of slice s00ca1310 end

// ---- items of slice s00ca2210 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define SIM_MODE_ADDR ((void*)0x01654c10)
struct cVehicle_s00ca_2210 {
    bool  FUN_00ca2210(void* p);            // 0x00ca2210
    void  CreateDefaultTool(void);          // 0x00ca2ae0
};
// ---- items of slice s00ca2210 end

// ---- items of slice s00ca3030 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_14853e0;   // 0x014853e0
extern const float g_1486114;   // 0x01486114
extern const float g_013ec4b4;   // 0x013ec4b4
#pragma intrinsic(sin, cos, sqrt)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
namespace SP {
class cPlanetModel_s00ca_3030 {
public:
    int GetContinent(const Vector3* p);           // 0x00b88590 (thiscall)
    float GetRadius();                            // 0x00b7e4d0 (thiscall, returns float in st0)
    uint32_t GetTerrainFlags(const Vector3* p);   // 0x00b7e840 (thiscall, ret 4)
    void Project(Vector3* out, const Vector3* in);   // 0x00b81630 (thiscall, ret 8)
};
}
namespace SP {
}
using SP::cPlanetModel_s00ca_3030;
struct cSpatialObject_s00ca_3030 {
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
    virtual const Vector3* GetPosition();       // +0x2c  (slot 11)
    virtual void s12();                         // +0x30
    virtual float GetScale();                   // +0x34  (slot 13, returns float in st0)
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
    virtual bool GetFlag48();                   // +0x48  (slot 18)
    virtual void s19();                         // +0x4c
    virtual bool GetFlag50();                   // +0x50  (slot 20)
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
    virtual float GetRadius();                  // +0x74  (slot 29, returns float in st0)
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
    virtual void s42();                         // +0xa8
    virtual void* GetTransform();               // +0xac  (slot 43)
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
    virtual void s48();                         // +0xc0
    virtual void ApplyRadius(float r, int zero); // +0xc4  (slot 49)
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
    virtual void s54();                         // +0xd8
    virtual void SubmitGoal(const void* block); // +0xdc  (slot 55)
    void FUN_00ca3410(const Vector3* p, float a, float b, char useCam);   // 0x00ca3410
};
class cGameData_s00ca_3030;
// One weapon mount of a vehicle: which transform of the model's weapon transform list it fires from.
struct cWeaponHardpoint {
    uint32_t mWord00;
    int32_t  mTransformIndex;                    // +0x04
    uint32_t mWord08[2];
};
class cGameDataSub {
public:
    cGameData_s00ca_3030& Owner();                          // enclosing object (one named cast)
    cSPVector3 GetWeaponPosition();              // 0x00ca3030
    uint8_t pad500[0x500];
};
class cGameData_s00ca_3030 {
public:
    virtual void g00(); virtual void g01(); virtual void g02(); virtual void g03();
    virtual void g04(); virtual void g05(); virtual void g06(); virtual void g07();
    virtual void g08(); virtual void g09(); virtual void g10();
    virtual bool GetIsDestroyed();               // +0x2c

    // +0x000 vtable
    uint8_t pad004[0x34 - 0x04];
    cSpatialObject_s00ca_3030 mSpatial;                     // +0x34
    uint8_t pad038[0xa0 - 0x38];
    uint8_t mCivMode;                            // +0xa0  (written by 0x00ca3350)
    uint8_t pad0a1[0xab - 0xa1];
    uint8_t mSpatialFlag;                        // +0xab  (read by 0x00ca31f0)
    uint8_t pad0ac[0xd0 - 0xac];
    struct ModelProperties { uint8_t pad000[0x90]; SP::cPropertyList* mPropertyList; };
    ModelProperties* mpModelProperties;          // +0xd0
    uint8_t pad0d4[0x164 - 0xd4];
    uint8_t pad164[0x218 - 0x164];
    uint32_t mCameraScale;                       // +0x218 (multiplied by the mode scale)
    uint8_t pad21c[0x270 - 0x21c];
    uint32_t m270;                               // +0x270
    uint8_t pad274[0x2a4 - 0x274];
    uint32_t m2a4;                               // +0x2a4  (cleared by 0x00ca3410)
    uint8_t pad2a8[0x508 - 0x2a8];
    cGameDataSub mSub;                           // +0x508 (0x500 bytes)
    uint8_t pad_a08[0xaf0 - 0xa08];
    uint32_t mpFlagHolder;                       // +0xaf0
    int32_t  mReadValue;                         // +0xaf4
    uint8_t pad_af8[0xb20 - 0xaf8];
    uint32_t mSubFlag618;                        // +0xb20
    uint32_t mMode;                              // +0xb24
    uint8_t pad_b28[0xb68 - 0xb28];
    uint32_t mListBegin;                         // +0xb68
    uint32_t mListEnd;                           // +0xb6c
    uint8_t pad_b70[0xb80 - 0xb70];
    Vector3 mMarkerPos;                          // +0xb80
    uint8_t pad_b8c[0xc64 - 0xb8c];
    eastl::vector<cWeaponHardpoint, eastl::sp_vector_allocator> mHardpoints;   // +0xc64
    int32_t mCurrentHardpoint;                   // +0xc78

    void FUN_00ca31f0();                         // 0x00ca31f0
    void FUN_00ca3350(char enable);              // 0x00ca3350
    void FUN_00ca33b0(const Vector3* p);         // 0x00ca33b0
    uint8_t FUN_00ca3660(SP::cIObjectDatabaseIStream* stream);          // 0x00ca3660
    void FUN_00c9fb40(float x, float y, float z, float zero, float radius);   // 0x00c9fb40
    void FUN_00c9fb40(Vector3 pos, float zero, float radius);                 // 0x00c9fb40
    __forceinline void FUN_00c9f6c0() { ((CStub_s00c9_ef20*)this)->FUN_00c9f6c0(); }
};
__forceinline Vector3* GetGameDataOwner2(cGameData_s00ca_3030* self, Vector3* out) { ((VtObj*)self)->GameDataCenter((rw::math::fpu::Vector3Template<float, 0>*)out); return out; }   // 0x00bfc8a0
inline cGameData_s00ca_3030& cSpatial_Owner(cSpatialObject_s00ca_3030* self) {
    return *(cGameData_s00ca_3030*)((char*)self - 0x34);
}
cGameData_s00ca_3030& cGameDataSub::Owner() {
    return *(cGameData_s00ca_3030*)((char*)this - 0x508);
}
extern const float g_1485720_s00ca_3030;   // 0x01485720  _HK_REAL_ONE
extern const float kVectorEpsilon;   // 0x013ec4b8
extern const float kStimulusMaxDuration_s00ca_3030;   // 0x014749a8
struct cWorldDesc { uint8_t mFlagAt20; };
struct cCivModeStrategy_s00ca_3030 {
    uint8_t pad000[0x148];
    uint8_t mFlag148;                            // +0x148
    __forceinline unsigned char HasCivTutorialOccurred(uint32_t id) { return (unsigned char)((cCivModeStrategy*)this)->HasCivTutorialOccurred(id); }
};
void TryCivModeTutorial();                                      // 0x00c9e5d0
void FUN_00c9fb40(cGameData_s00ca_3030* self, float x, float y, float z, float a, float b);  // 0x00c9fb40
void* FUN_00f3f950(void* a, void* b);                           // 0x00f3f950
extern "C" bool __cdecl FUN_006a0c30(SP::cPropertyList* list, uint32_t id, int* count, cSPTransform** transforms) throw(...);  // 0x006a0c30 GetPropertyAsTransformArray
void Transform_Ctor(void* transform);                           // 0x00409930
__forceinline void AssignTransformOps(void* transform, const void* src) { *(cSPTransform*)transform = *(const cSPTransform*)src; }   // 0x00537dc0
struct Transform;
struct SpatialObjS_s00b308f0 {
    void ScaleToFit(float* minSize, float* maxSize);  // 0x00c893f0
    void LocalToWorldTransform(Transform* out);     // 0x00c897e0
};
void LocalToWorldTransform(const void* self, void* out);        // 0x00c897e0
__forceinline void FUN_00b7e3b0(void* self, Vector3* out, const Vector3* in) { ((cPlanetModel*)self)->GetNormalAt((Vec3*)out, (const Vec3*)in); }   // 0x00b7e3b0
struct MatOwner {  // defined in SPEngine/_at_006b0000.cpp
    void SetB(int, int);  // 0x006ba840
};
__forceinline void MatOwner_SetB(void* self, const Vector3* p, const Vector3* q) { ((MatOwner*)self)->SetB((int)p, (int)q); }
Vector3* DirectionToSurfacePosition(cPlanetModel_s00ca_3030* pm, Vector3* out, const Vector3* in);  // 0x00b815a0
struct cNavigationGoal { cNavigationGoal* InitToward(float* p, float* dir, float a, float b); };   // 0x00ad2a50
__forceinline void cNavigationGoal_InitToward(void* goal, const Vector3* p, const Vector3* dir, float a, float b)
{ ((cNavigationGoal*)goal)->InitToward((float*)p, (float*)dir, a, b); }
struct cGroundLayer { void addInterpolated(const void* desc, float blend); };   // 0x00ac7680
bool cGameData_Read(cGameData_s00ca_3030* self, void* stream);             // 0x00b18600
__forceinline bool FUN_00c43c10(void* self, void* stream) { return ((SP::cLocomotiveObject_s00c4_3c10*)self)->Read(*(SP::cIObjectDatabaseIStream*)stream); }                    // 0x00c43c10
__forceinline void cVarListSerializer_Ctor(void* self, cGameData_s00ca_3030* data, SP::cDataSerializerGeneric* schema, uint32_t id)   // 0x00692f90
{ ::new (self) SP::cVarListSerializer(data, schema, id); }
bool cVarListSerializer_Read(void* self, void* stream);         // 0x00693e10
__forceinline void FUN_00c9f7c0(cGameData_s00ca_3030* self) { ((CStub*)self)->FUN_00c9f7c0(); }   // 0x00c9f7c0
struct cSPTransform_s00ca_3030 {
    uint16_t mFlags;                    // +0x00
    uint16_t mModificationCount;        // +0x02
    uint16_t pad04;
    Vector3 mTranslation;               // +0x08
    float mScale;                       // +0x14
};
struct cNavGoalBlock {
    uint32_t* mpBuffer0;                // +0x00  (freed after submit)
    uint32_t mWord04;                   // +0x04
    uint32_t mWord08;                   // +0x08
    uint32_t mWord0c;                   // +0x0c
    uint32_t mWord10;                   // +0x10
    Vector3 mDirect;                    // +0x14
    uint32_t mWord20;                   // +0x20
    uint32_t mWord24;                   // +0x24
    uint32_t pad28[0x24 / 4];           // +0x28
    uint32_t mWord4c;                   // +0x4c
    uint32_t mWord50;                   // +0x50
    uint32_t mWord54;                   // +0x54
    uint32_t mWord58;                   // +0x58
    uint32_t mWord5c;                   // +0x5c
    uint32_t mWord60;                   // +0x60
    uint32_t mWord64;                   // +0x64
    uint32_t mWord68;                   // +0x68
    uint32_t mWord6c;                   // +0x6c
    uint32_t mWord70;                   // +0x70
    uint32_t* mpBuffer74;               // +0x74  (freed after submit)
};
// ---- items of slice s00ca3030 end

// ---- items of slice s00ca3f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cInterface {
    void* mpVtable;                                          // +0x00
};
struct cManaged {
    cInterface* mpInterface;                                 // +0x00
    uint32_t    mFlags04;                                    // +0x04
    uint32_t    mPad08[14];                                  // +0x08 .. +0x3f
    int32_t     mRefCount40;                                 // +0x40
};
struct cOwner {
    uint8_t   mPad00[0xd0];                                  // +0x00 .. +0xcf
    cManaged* mpManaged;                                     // +0xd0

    void Clear();
};
// ---- items of slice s00ca3f20 end

// ---- items of slice s00ca46c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_RateA = 0.0f;       // 0x0169a274 (base rate; x2 or x4)
float g_TwoPiA = 0.0f;      // 0x0169a280
float g_PiA = 3.1415927f;         // 0x0157c728
float g_TwoPiB = 6.2831855f;      // 0x0157c710
float g_PiB = 3.1415927f;         // 0x01474998
extern cSPVector3 g_AxisYaw;   // 0x0169a28c
extern cSPVector3 g_AxisPitch; // 0x0169a298
cSPVector3 g_AxisRoll;  // 0x0169a2a4
float __cdecl SignedAngle(const cSPVector3* a, const cSPVector3* b, const cSPVector3* axis);   // 0x0069b760
float __cdecl AngleStepToward(float current, float target, float step);                 // 0x0069b840
cSPVector3* __cdecl RotateByQuat(cSPVector3* out, const cSPVector3* v, const Quaternion* q);   // 0x0059aed0
extern "C" Quaternion* __cdecl FUN_007dcb00(Quaternion* out, const Quaternion* a, const Quaternion* b) throw(...); // 0x007dcb00
struct ICameraState {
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
    virtual const cSPVector3* GetPosition();                  // +0x2c
    virtual const Quaternion* GetOrientation();            // +0x30
virtual void s13();
virtual void s14();
    virtual void SetOrientation(const Quaternion* q);      // +0x3c
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
    virtual void GetUpReference(cSPVector3* out);             // +0x5c
};
struct CameraOwner {
    uint32_t pad[13];
    ICameraState mState;   // +0x34
};
struct cCameraFollow {
    uint32_t pad[4];
    CameraOwner* mpOwner;  // +0x10
    int mMode;             // +0x14
    bool Step(const cSPVector3* pTarget, float dt);
};
__forceinline float WrapSigned(float v)
{
    float r = (float)fmod((double)v, (double)g_TwoPiA);
    if (r > g_PiA)
        r -= g_TwoPiA;
    else if (-g_PiA > r)
        r += g_TwoPiA;
    return r;
}
__forceinline float WrapDelta(float v)
{
    float r = (float)fmod((double)v, (double)g_TwoPiB);
    if (r >= g_PiB)
        r -= g_TwoPiB;
    return r;
}
__forceinline void RotateAbout(Quaternion& cur, const cSPVector3& axis, float angle)
{
    float s = (float)sin((double)(angle * 0.5f));
    float c = (float)cos((double)(angle * 0.5f));
    Quaternion q;
    q.x = s * axis.x;
    q.y = s * axis.y;
    q.z = s * axis.z;
    q.w = c;
    Quaternion out;
    cur = *FUN_007dcb00(&out, &cur, &q);
}
// ---- items of slice s00ca46c0 end

// ---- items of slice s00ca4f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kQuarterPi;   // 0x0157c720
extern const float kTwoPi;       // 0x0157c710
extern const float kPiB;         // 0x01474998
float gTurnRateScale = 1.0f;     // 0x0157c708 (1.0f)
float gPitchRate = 0.0f;           // 0x0169a278
float gRollRate = 0.0f;          // 0x0169a27c
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct Vector3_s00ca_4f90 {
    float x, y, z;
    Vector3_s00ca_4f90() {}
    Vector3_s00ca_4f90(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00ca_4f90(const Vector3_s00ca_4f90& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00ca_4f90& operator=(const Vector3_s00ca_4f90& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vector3_s00ca_4f90 Cross(const Vector3_s00ca_4f90& b) const
    {
        return Vector3_s00ca_4f90(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    float Dot(const Vector3_s00ca_4f90& b) const { return x * b.x + y * b.y + z * b.z; }
};
struct Quaternion_s00ca_4f90 {
    float x, y, z, w;
    Quaternion_s00ca_4f90() {}
    Quaternion_s00ca_4f90(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
    Quaternion_s00ca_4f90(const Quaternion_s00ca_4f90& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}

    Quaternion_s00ca_4f90 operator*(const Quaternion_s00ca_4f90& b) const
    {
        Vector3_s00ca_4f90 av(x, y, z);
        Vector3_s00ca_4f90 bv(b.x, b.y, b.z);
        Vector3_s00ca_4f90 c = av.Cross(bv);
        return Quaternion_s00ca_4f90(w * b.x + b.w * x + c.x,
                          w * b.y + b.w * y + c.y,
                          w * b.z + b.w * z + c.z,
                          w * b.w - av.Dot(bv));
    }
    __forceinline Quaternion_s00ca_4f90& operator*=(const Quaternion_s00ca_4f90& b)
    {
        Quaternion_s00ca_4f90 r = *this * b;
        x = r.x; y = r.y; z = r.z; w = r.w;
        return *this;
    }
    Quaternion_s00ca_4f90 Normalized() const
    {
        float inv = 1.0f / sqrtf(w * w + z * z + y * y + x * x);
        return Quaternion_s00ca_4f90(x * inv, y * inv, z * inv, w * inv);
    }
};
inline Quaternion_s00ca_4f90 AxisAngle(const Vector3_s00ca_4f90& axis, float angle)
{
    float h = angle * 0.5f;
    float s = sinf(h);
    float c = cosf(h);
    return Quaternion_s00ca_4f90(axis.x * s, axis.y * s, axis.z * s, c);
}
Vector3_s00ca_4f90 RotateByQuaternion(const Vector3_s00ca_4f90& v, const Quaternion_s00ca_4f90& q);                    // 0x0059aed0
float SignedAngleNormalized(const rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*,
                            const rw::math::fpu::Vector3Template<float, 0>*);   // 0x0069b760
__forceinline float SignedAngleNormalized(const Vector3_s00ca_4f90& a, const Vector3_s00ca_4f90& b, const Vector3_s00ca_4f90& axis)  // 0x0069b760
{ return SignedAngleNormalized(AsRwVector3(&a), AsRwVector3(&b), AsRwVector3(&axis)); }
float AngleStepToward(float a, float b, float maxStep);                               // 0x0069b840
extern cSPVector3 g_AxisYaw;    // 0x0169a28c
extern cSPVector3 g_AxisPitch;  // 0x0169a298
#define kAxisRoll (*(const Vector3_s00ca_4f90*)&g_AxisYaw)
#define kAxisPitch (*(const Vector3_s00ca_4f90*)&g_AxisPitch)   // also the reference heading
#define kAxisTurn (*(const Vector3_s00ca_4f90*)&g_AxisRoll)
struct ILocomotion {
    PV8 PV2 PV
    virtual const Vector3_s00ca_4f90& GetPosition();              // +0x2c
    virtual const Quaternion_s00ca_4f90& GetOrientation();        // +0x30
    PV2
    virtual void SetOrientation(const Quaternion_s00ca_4f90& q);  // +0x3c
    PV4 PV2 PV
    virtual Vector3_s00ca_4f90 GetFacing();                       // +0x5c
};
struct cLocomotionOwner {
    uint32_t pad00[0xd];
    ILocomotion mLocomotion;                         // +0x34
    uint8_t pad38[0xac4];
    bool mbAFC;                                      // +0xafc
    int GetMoveType();                               // 0x00c9eaf0
};
struct cPathLocomotion {
    uint32_t vtbl;
    uint32_t pad04[3];
    cLocomotionOwner* mpOwner;                       // +0x10
    uint32_t pad14[0xf];
    bool mbBankBefore;                               // +0x50
    bool mbBankAfter;                                // +0x51
    uint8_t pad52[0x2e];
    float mSpanStart;                                // +0x80
    float mBankAfter;                                // +0x84
    float mSpanLength;                               // +0x88
    uint32_t pad8c[0x11];
    float mT;                                        // +0xd0

    void Steer(Vector3_s00ca_4f90 dir, float dt, float speed, int accelSign);
};
static inline float WrapAngleMod(float a)
{
    float x = (float)fmod((double)a, (double)gVehicleTwoPi);
    if (x > kPi)
        x -= gVehicleTwoPi;
    else if (x < -kPi)
        x += gVehicleTwoPi;
    return x;
}
static inline float WrapAngle(float x)
{
    x = (float)fmod((double)x, (double)kTwoPi);
    if (kPiB <= x)
        x -= kTwoPi;
    return x;
}
static inline Vector3_s00ca_4f90 RejectFrom(const Vector3_s00ca_4f90& v, const Vector3_s00ca_4f90& n)
{
    float d = v.Dot(n);
    return Vector3_s00ca_4f90(v.x - d * n.x, v.y - n.y * d, v.z - n.z * d);
}
// ---- items of slice s00ca4f90 end

// ---- items of slice s00ca5b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The game's vector and quaternion derive from a math-library base; the operations live in and return the base.
struct Vector3Base_s00ca_5b10 {
    float x, y, z;
    Vector3Base_s00ca_5b10() {}
    Vector3Base_s00ca_5b10(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3Base_s00ca_5b10(const Vector3Base_s00ca_5b10& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3Base_s00ca_5b10& operator=(const Vector3Base_s00ca_5b10& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vector3Base_s00ca_5b10 Cross(const Vector3Base_s00ca_5b10& b) const
    {
        return Vector3Base_s00ca_5b10(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    Vector3Base_s00ca_5b10 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return Vector3Base_s00ca_5b10(x * inv, y * inv, z * inv);
    }
    float Dot(const Vector3Base_s00ca_5b10& b) const { return x * b.x + y * b.y + z * b.z; }
    Vector3Base_s00ca_5b10 operator-(const Vector3Base_s00ca_5b10& b) const { return Vector3Base_s00ca_5b10(x - b.x, y - b.y, z - b.z); }
    Vector3Base_s00ca_5b10 operator+(const Vector3Base_s00ca_5b10& b) const { Vector3Base_s00ca_5b10 r(*this); r.x += b.x; r.y += b.y; r.z += b.z; return r; }
};
inline Vector3Base_s00ca_5b10 operator*(float s, const Vector3Base_s00ca_5b10& v) { return Vector3Base_s00ca_5b10(s * v.x, s * v.y, s * v.z); }
struct Vector3_s00ca_5b10 : Vector3Base_s00ca_5b10 {
    Vector3_s00ca_5b10() {}
    Vector3_s00ca_5b10(float _x, float _y, float _z) : Vector3Base_s00ca_5b10(_x, _y, _z) {}
    Vector3_s00ca_5b10(const Vector3_s00ca_5b10& v) : Vector3Base_s00ca_5b10(v) {}
    Vector3_s00ca_5b10(const Vector3Base_s00ca_5b10& v) : Vector3Base_s00ca_5b10(v) {}
    Vector3_s00ca_5b10& operator=(const Vector3_s00ca_5b10& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct QuaternionBase_s00ca_5b10 {
    float x, y, z, w;
    QuaternionBase_s00ca_5b10() {}
    QuaternionBase_s00ca_5b10(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
    QuaternionBase_s00ca_5b10(const QuaternionBase_s00ca_5b10& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}

    QuaternionBase_s00ca_5b10 operator*(const QuaternionBase_s00ca_5b10& b) const
    {
        Vector3Base_s00ca_5b10 av(x, y, z);
        Vector3Base_s00ca_5b10 bv(b.x, b.y, b.z);
        Vector3Base_s00ca_5b10 v;
        v = w * bv + b.w * av + av.Cross(bv);
        QuaternionBase_s00ca_5b10 r;
        r.x = v.x; r.y = v.y; r.z = v.z; r.w = w * b.w - av.Dot(bv);
        return r;
    }
    QuaternionBase_s00ca_5b10 Normalized() const
    {
        float inv = 1.0f / sqrtf(w * w + z * z + y * y + x * x);
        QuaternionBase_s00ca_5b10 r;
        r.x = x * inv; r.y = y * inv; r.z = z * inv; r.w = w * inv;
        return r;
    }
};
struct Quaternion_s00ca_5b10 : QuaternionBase_s00ca_5b10 {
    Quaternion_s00ca_5b10() {}
    Quaternion_s00ca_5b10(float _x, float _y, float _z, float _w) : QuaternionBase_s00ca_5b10(_x, _y, _z, _w) {}
    Quaternion_s00ca_5b10(const Quaternion_s00ca_5b10& q) : QuaternionBase_s00ca_5b10(q) {}
    Quaternion_s00ca_5b10(const QuaternionBase_s00ca_5b10& q) : QuaternionBase_s00ca_5b10(q) {}
    __forceinline Quaternion_s00ca_5b10& operator*=(const QuaternionBase_s00ca_5b10& b)
    {
        QuaternionBase_s00ca_5b10 r = *this * b;
        x = r.x; y = r.y; z = r.z; w = r.w;
        return *this;
    }
};
inline QuaternionBase_s00ca_5b10 AxisAngle_s00ca_5b10(const Vector3_s00ca_5b10& axis, float angle)
{
    float h = angle * 0.5f;
    float s = sinf(h);
    float c = cosf(h);
    QuaternionBase_s00ca_5b10 r;
    r.x = axis.x * s;
    r.y = axis.y * s;
    r.z = axis.z * s;
    r.w = c;
    return r;
}
Vector3_s00ca_5b10 RotateByQuaternion(const Vector3_s00ca_5b10& v, const Quaternion_s00ca_5b10& q);                    // 0x0059aed0
__forceinline float SignedAngleNormalized(const Vector3Base_s00ca_5b10& a, const Vector3Base_s00ca_5b10& b, const Vector3Base_s00ca_5b10& axis)  // 0x0069b760
{ return SignedAngleNormalized(AsRwVector3(&a), AsRwVector3(&b), AsRwVector3(&axis)); }
#define kAxisRoll_s00ca_5b10 (*(const Vector3_s00ca_5b10*)&g_AxisYaw)
#define kAxisPitch_s00ca_5b10 (*(const Vector3_s00ca_5b10*)&g_AxisPitch)
#define kAxisTurn_s00ca_5b10 (*(const Vector3_s00ca_5b10*)&g_AxisRoll)
struct ILocomotion_s00ca_5b10 {
    PV8 PV2 PV
    virtual const Vector3_s00ca_5b10& GetPosition();              // +0x2c
    virtual const Quaternion_s00ca_5b10& GetOrientation();        // +0x30
    PV2
    virtual void SetOrientation(const Quaternion_s00ca_5b10& q);  // +0x3c
    PV4 PV2 PV
    virtual Vector3_s00ca_5b10 GetFacing();                       // +0x5c
};
struct cLocomotionOwner_s00ca_5b10 {
    uint32_t pad00[0xd];
    ILocomotion_s00ca_5b10 mLocomotion;                         // +0x34
};
struct cPathLocomotion_s00ca_5b10 {
    uint32_t vtbl;
    uint32_t pad04[3];
    cLocomotionOwner_s00ca_5b10* mpOwner;                       // +0x10
    uint32_t pad14[3];
    uint32_t mPath[0xe];                             // +0x20
    uint32_t pad58[0x1e];
    float mT;                                        // +0xd0

    void Evaluate(void* path, float t, Vector3_s00ca_5b10* pos, Vector3_s00ca_5b10* dir);   // 0x00ca1dc0
    void Turn(Vector3_s00ca_5b10 dir, float dt);
};
static inline float WrapAngleMod_s00ca_5b10(float a)
{
    float x = (float)fmod((double)a, (double)gVehicleTwoPi);
    if (x > kPi)
        return x - gVehicleTwoPi;
    if (x < -kPi)
        return x + gVehicleTwoPi;
    return x;
}
static inline float WrapAngle_s00ca_5b10(float x)
{
    float r = (float)fmod((double)x, (double)kTwoPi);
    if (kPiB <= r)
        return r - kTwoPi;
    return r;
}
static inline Vector3_s00ca_5b10 RejectFrom_s00ca_5b10(const Vector3_s00ca_5b10& v, const Vector3_s00ca_5b10& n)
{
    return v - v.Dot(n) * n;
}
// ---- items of slice s00ca5b10 end

// ---- items of slice s00ca6630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl atexit(void (__cdecl*)(void));
Vector3 gVehicleInvalidPosition;
float g_1400a58 = 128.0f;         // 0x01400a58
unsigned int g_list_a_flags = 0;     // 0x01699adc
int g_list_a_data[3];            // 0x01699ac8
extern "C" int g_list_a_alt;                // 0x0169a104
struct ExtObj {
    void __thiscall ClearCreature();                    // 0x00ca0430
    void __thiscall ResetModel();                       // 0x00ca42c0
    void __thiscall ResetCreature();                    // 0x00ca3f20
    void* __thiscall GetProfile(void* key);             // 0x004df550
    void __thiscall SetFlags(int, int, float, int);     // 0x00bc97f0
    void* __thiscall Get74(void* self);                 // 0x00f3f950
    void* __thiscall GetData();                         // 0x00b18530
    char __thiscall Test(int offset);                   // 0x00f25080
    void __thiscall SetA(void* value);                  // 0x00ca33b0
    void __thiscall KillEffect(void* value);            // not used directly
};
struct EastlString {
};
void __cdecl FUN_013c4400(void);
extern "C" void* __cdecl GetSystemAT(void) throw(...);                       // EA::Audio::GetSystemAT
void __cdecl FUN_00d9a290(int a, void* b, void* c, int* d);
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }   // 0x00883860
extern "C" bool TerrainFlagForType(int type, int data) throw(...);   // 0x00c9e8e0
struct cCity;
struct NounContainer {                                               // eastl::vector<EA::AutoRefCount<cCity> >
    cCity** mpBegin;                                                 // +0x00
    cCity** mpEnd;                                                   // +0x04
};
struct cCity {
    cSPVector3 GetVehicleSpawnPoint(int locomotion);                 // 0x00bdca30
};
struct NearestObjectTag { bool mUnused; NearestObjectTag() : mUnused(false) {} };
extern "C" cCity* __cdecl FUN_00ac9310(const NounContainer* objects, const cSPVector3& position, NearestObjectTag tag);  // 0x00ac9310
struct Timer {
    unsigned __int64 __thiscall GetElapsedTime();        // 0x00bc3190
    void __thiscall Restart();                           // 0x00bc3130
};
struct PlanetModel_s00ca_6630 {
    unsigned int GetTerrainFlags(const cSPVector3& position) { return ((cPlanetModel_s00b7e840*)this)->GetAverageRadius((float*)&position); }   // 0x00b7e840
};
#define G_GAME_DATA      (*(int*)0x016c7aa4)
struct BlockList;
struct ObjectAt508 {
    void** mpVtbl;          // +0x00
};
struct Object71d0;   // the vehicle, as the callers of FUN_00ca71d0 declare it
struct StringOwner {
    char pad00[0xd14];
    char mString;           // +0xd14
    void __thiscall FUN_00ca7250(char* text);
};
struct ModelKey {
    char pad00[4];
    unsigned mMagic;        // +0x04
};
struct SpatialObject {
    char pad00[0xcd0];
    void* mpProfile;        // +0xcd0
    void __thiscall FUN_00ca7520(ModelKey* key);
};
struct Self6db0 {
    char pad00[0x18];
    void* mp18;             // +0x18
    char pad1c[0x34 - 0x1c];
    ObjectAt508 mSub34;     // +0x34
    char pad38[0x2a0 - 0x38];
    float m2a0;             // +0x2a0
    char pad2a4[0xaf0 - 0x2a4];
    int* mpAf0;             // +0xaf0
    char padAf4[0xafc - 0xaf4];
    unsigned char mAfC;     // +0xafc
    char padAfD[0xb00 - 0xafd];
    void* mpB00;            // +0xb00
};
struct MessageBasicRC5 {
    void* mpVtbl;           // +0x00
    volatile int mRefCount; // +0x04
    void* mData0;           // +0x08
    char pad0c[0x10 - 0x0c];
    unsigned mData1;        // +0x10
    char pad14[0x30 - 0x14];
    unsigned mId;           // +0x30
    char pad34[0x38 - 0x34];
    int mRCFlags;           // +0x38
    char pad3c[4];
};
extern "C" const uint32_t g_1474b10[];   // 0x01474b10 per-mode recorder events
extern "C" const uint32_t g_1474b04[3] = { 0x62ee3e31, 0xec819b9e, 0x44d0a08d };   // 0x01474b04
extern "C" const uint32_t g_1474af8[3] = { 0xe55c7abc, 0x59c4c383, 0x915b9388 };   // 0x01474af8
struct Self6ff0 {
    char pad34[0x34];
    ObjectAt508 mSub34;     // +0x34
    char pad38[0xaf0 - 0x38];
    int* mpAf0;             // +0xaf0
    char padAf4[0xb20 - 0xaf4];
    int mB20;               // +0xb20
    char padB24[0xbcc - 0xb24];
    unsigned char mBcc;     // +0xbcc
    char padBcd[0xc88 - 0xbcd];
    Timer mTimer1;          // +0xc88 (an empty class here)
    char padC89[0xca8 - 0xc89];
    Timer mTimer2;          // +0xca8
    void __thiscall FUN_00ca6ff0(void* arg);
};
// ---- items of slice s00ca6630 end

// ---- items of slice s00ca75e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_0093c5a0(void* out, int value, int unused);                               // 0x0093c5a0 EA::ConvertToString16


float g_01473c70 = 10.0f;   // 0x01473c70
float g_013ef568 = 0.33f;   // 0x013ef568
extern "C" float DAT_01485720;   // 0x01485720  _HK_REAL_ONE
extern float g_013eb1bc;   // 0x013eb1bc
extern "C" char  g_1667bad;   // 0x01667bad
extern "C" wchar_t g_1667bae[];   // 0x01667bae
extern wchar_t gEmptyString16[];   // 0x01667bac
extern const wchar_t g_01565b2c[];  // 0x01565b2c
extern const wchar_t g_01565b40[];  // 0x01565b40
extern const wchar_t g_01565b54[];  // 0x01565b54
#define VF(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
struct eWstring {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mAllocator;
    void FUN_0056e2d0(const void* other);                          // 0x0056e2d0 eastl::wstring copy-ctor
};
struct DeqIter {
    uint32_t*  mpCurrent;
    uint32_t*  mpBegin;
    uint32_t*  mpEnd;
    uint32_t** mpCurrentArrayPtr;
};
struct UIntDeque {
    uint32_t* mpPtrArray;      // +0x00
    uint32_t  mnPtrArraySize;  // +0x04
    DeqIter   mItBegin;        // +0x08
    DeqIter   mItEnd;          // +0x18
    uint32_t  mAllocator;      // +0x28

    void FUN_0098b5e0();        // 0x0098b5e0 deque::~deque
    void FUN_01045370(const uint32_t* v);  // 0x01045370 deque::push_back slow path

    void push_back(const uint32_t& value) {
        uint32_t* cur = mItEnd.mpCurrent;
        uint32_t* nxt = cur + 1;
        if (nxt != mItEnd.mpEnd) {
            mItEnd.mpCurrent = nxt;
            if (cur) *cur = value;
        } else {
            FUN_01045370(&value);
        }
    }
};
struct cGonzagoTimer {
    void**  mpVtbl;        // +0x00
    uint8_t mData[0x1c];   // +0x04

    void FUN_00b63890() { ::new (this) SP::cGonzagoTimer(); }        // 0x00b63890 ctor
    void FUN_00b638b0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }        // 0x00b638b0 dtor
    bool FUN_00feba90() { return ((SP::cSPTimer*)this)->IsRunning(); }        // 0x00feba90 IsRunning
    void FUN_00bc3130();        // 0x00bc3130 Restart
    void FUN_00bc3110();        // 0x00bc3110 Stop
};
struct Opaque {
    void FUN_00b18660();   // 0x00b18660 SP::cGameData::cGameData
    void FUN_00c43860();   // 0x00c43860 ctor at +0x34
    void FUN_00c432e0() { ((SP::cLocomotiveObject*)this)->SP::cLocomotiveObject::~cLocomotiveObject(); }   // 0x00c432e0 dtor at +0x34
    void FUN_00bfd4e0();   // 0x00bfd4e0 SP::cCombatant::cCombatant
    void FUN_00bfcd00();   // 0x00bfcd00 dtor at +0x508


    void FUN_00ca75a0();   // 0x00ca75a0 dtor at +0xb68
    void FUN_00ca43e0();   // 0x00ca43e0 dtor at +0xc64
    void FUN_00ca09f0(int); // 0x00ca09f0 deque init at +0xb2c
};
struct OpaqueInit { void FUN_00ca09f0(int n); };
struct ContainerB68 { uint32_t m[5]; };  // size 0x14 (+0xb68)
struct ContainerC64 { uint32_t m[5]; };  // size 0x14 (+0xc64)
struct IntsB8C      { uint32_t m[3]; };  // size 0x0c (+0xb8c)
struct Base650 {
    void**  mpVtbl;        // +0x000
    uint8_t mRest[0x49c];  // +0x004
};
class cListArchive {
public:
    virtual void  v00(const wchar_t* name);  // +0x00 begin list
    virtual void  v04(const wchar_t* name);  // +0x04 end list
    virtual void  v08();                     // +0x08
    virtual void  v0c();                     // +0x0c
    virtual void  v10();                     // +0x10
    virtual void  v14();                     // +0x14
    virtual void* v18();                     // +0x18
    virtual void* v1c();                     // +0x1c
    virtual EA::ResourceMan::Record* v20();  // +0x20
    virtual void  v24();                     // +0x24
    virtual void  v28();                     // +0x28
    virtual void  v2c(void* v);              // +0x2c
};
struct cPlanetModel_s00ca_75e0 {
    uint8_t pad0[0x64];
    int32_t mI64;                            // +0x64
    void* FUN_00b88590(RwVector3* pos);     // 0x00b88590 GetContinent
};
struct cCity_s00ca_75e0 {
    void*       GetContinent();  // 0x00bd8210 GetContinent
};
struct OrderMgr { void FUN_00bcae90(); };  // 0x00bcb2a0 ctor / 0x00bcae90 dtor
namespace Simulator {
struct IReleaseAt4 { virtual void v00(); virtual void Release(); };
struct IReleaseAt8 { virtual void v00(); virtual void v04(); virtual void Release(); };
struct IReleaseAtC0 {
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
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void Release();
};
class cVehicle_s00ca_75e0 {
public:
    // +0x000
    void** mpVtbl000;
    void** mpVtbl004;
    uint8_t mPad008[0x2c];
    void** mpVtbl034;          // +0x034 locomotor sub-object vptr
    uint8_t mPad038[0x50];
    int32_t mI088;             // +0x088
    uint8_t mPad08C[0x7c];
    void** mpVtbl108;          // +0x108
    uint8_t mPad10C[0xd0];
    RwVector3 mVec1DC;        // +0x1dc
    RwVector3 mVec1E8;        // +0x1e8
    float mF1F4;               // +0x1f4
    float mF1F8;               // +0x1f8
    uint8_t mPad1FC[0x1c];
    float mF218;               // +0x218
    uint8_t mPad21C[0x88];
    int32_t mI2A4;             // +0x2a4
    uint8_t mPad2A8[0x244];
    uint32_t mU4EC;            // +0x4ec
    uint8_t mPad4F0[0x18];
    void** mpVtbl508;          // +0x508
    uint8_t mPad50C[5];
    uint8_t mB511;             // +0x511
    uint8_t mPad512[0x2e];
    float mF540;               // +0x540
    uint8_t mPad544[0x8c];
    void** mpVtbl5D0;          // +0x5d0
    uint8_t mPad5D4[0x64];
    void** mpVtbl638;          // +0x638
    uint8_t mPad63C[0x14];
    Base650 mBase650;          // +0x650
    void* mPaf0;               // +0xaf0
    uint8_t mBaf4;             // +0xaf4
    uint8_t mPadAF5[3];
    uint32_t mUaf8;            // +0xaf8
    uint8_t mBafc;             // +0xafc
    uint8_t mPadAFD[3];
    uint32_t mUb00;            // +0xb00
    uint32_t mUb04;            // +0xb04
    int32_t mIb08;             // +0xb08
    float mFb0c;               // +0xb0c
    float mFb10;               // +0xb10
    float mFb14;               // +0xb14
    float mFb18;               // +0xb18
    int32_t mIb1c;             // +0xb1c
    uint32_t mUb20;            // +0xb20
    uint32_t mUb24;            // +0xb24
    uint32_t mUb28;            // +0xb28
    UIntDeque mEvents;         // +0xb2c
    float mFb58;               // +0xb58
    IReleaseAt4* mPb5c;               // +0xb5c
    IReleaseAt8* mPb60;               // +0xb60
    IReleaseAt8* mPb64;               // +0xb64
    ContainerB68 mContainerB68; // +0xb68
    IReleaseAtC0* mPb7c;               // +0xb7c
    float mFb80;               // +0xb80
    float mFb84;               // +0xb84
    float mFb88;               // +0xb88
    IntsB8C mB8C;              // +0xb8c
    uint8_t mPadB98[8];
    cGonzagoTimer mTimerBA0;   // +0xba0
    IReleaseAt4* mPbc0;               // +0xbc0
    int32_t mIbc4;             // +0xbc4
    uint32_t mUbc8;            // +0xbc8
    uint8_t mBcc[6];           // +0xbcc
    uint8_t mPadBD2[6];
    cGonzagoTimer mTimerBD8;   // +0xbd8
    cGonzagoTimer mTimerBF8;   // +0xbf8
    cGonzagoTimer mTimerC18;   // +0xc18
    uint32_t mUc38;            // +0xc38
    uint8_t mPadC3C[0xc];
    float mFc48;               // +0xc48
    float mFc4c;               // +0xc4c
    float mFc50;               // +0xc50
    float mFc54;               // +0xc54
    float mFc58;               // +0xc58
    float mFc5c;               // +0xc5c
    float mFc60;               // +0xc60
    ContainerC64 mContainerC64; // +0xc64
    uint32_t mUc78;            // +0xc78
    uint32_t mUc7c;            // +0xc7c
    uint32_t mUc80;            // +0xc80
    uint32_t mUc84;            // +0xc84
    cGonzagoTimer mTimerC88;   // +0xc88
    cGonzagoTimer mTimerCA8;   // +0xca8
    eastl::string16 mName;     // +0xcc8
    cGonzagoTimer mTimerCD8;   // +0xcd8
    uint8_t mPadCF8[4];
    IReleaseAt4* mPcfc;               // +0xcfc
    IDummy* mPd00;               // +0xd00
    uint32_t mUd04;            // +0xd04
    uint32_t mUd08;            // +0xd08
    uint32_t mUd0c;            // +0xd0c
    uint8_t mBd10;             // +0xd10
    uint8_t mPadD11[3];
    eWstring mWd14;            // +0xd14
    uint32_t mUd24;            // +0xd24
    uint8_t mPadD28[4];
    float mFd2c;               // +0xd2c
    int32_t mId30;             // +0xd30
    RwVector3 mVecD34;        // +0xd34
    RwVector3 mVecD40;        // +0xd40
    RwVector3 mVecD4C;        // +0xd4c
    RwVector3 mVecD58;        // +0xd58
    uint32_t mUd64;            // +0xd64
    float mFd68;               // +0xd68
    uint32_t mUd6c;            // +0xd6c
    uint32_t mUd70;            // +0xd70
    uint32_t mUd74;            // +0xd74
    uint32_t mUd78;            // +0xd78
    uint32_t mUd7c;            // +0xd7c
    uint32_t mUd80;            // +0xd80
    uint32_t mUd84;            // +0xd84
    uint32_t mUd88;            // +0xd88
    float mFd8c;               // +0xd8c
    float mFd90;               // +0xd90
    IReleaseAt4* mPd94;               // +0xd94

    cVehicle_s00ca_75e0();
    ~cVehicle_s00ca_75e0();

    void FUN_00ca80e0(uint32_t v);
    void ContinueAngryCrowdAttack(bool force);  // 0x00ca8120 (cVehicle::ContinueAngryCrowdAttack)
    void EndAngryCrowdAttack();  // 0x00ca8180 (cVehicle::EndAngryCrowdAttack)
    bool FUN_00ca8340(cCity_s00ca_75e0* city);
};  // namespace Simulator
}
static void buildListName(eWstring* name, int key)
{
    if (key == 0) {
        eWstring tmp;
        tmp.mpBegin = 0;
        tmp.mpEnd = 0;
        tmp.mpCapacity = 0;
        ((cWString*)&tmp)->RangeInitialize(0);
        name->FUN_0056e2d0(&tmp);
        if (tmp.mpBegin
            && (int)(((char*)tmp.mpCapacity - (char*)tmp.mpBegin) & ~1u) > 2)
            operator delete[](tmp.mpBegin);
    } else {
        eWstring tmp;
        FUN_0093c5a0(&tmp, key, -1);
        name->FUN_0056e2d0(&tmp);
        if (tmp.mpBegin
            && (int)(((char*)tmp.mpCapacity - (char*)tmp.mpBegin) & ~1u) > 2)
            operator delete[](tmp.mpBegin);
    }
}
static void freeName(eWstring* name)
{
    if (name->mpBegin
        && (int)(((char*)name->mpCapacity - (char*)name->mpBegin) & ~1u) > 2)
        operator delete[](name->mpBegin);
}
using Simulator::cVehicle_s00ca_75e0;
// ---- items of slice s00ca75e0 end

// ---- items of slice s00ca8710 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char* kLocomotionString[];    // 0x0157d2b0
extern const char* kPurposeString[];       // 0x0157d2bc
extern const char* kCargoTypeString[];     // 0x0157d29c
inline float Clamp(float value, float minValue, float maxValue)
{
    value = value > minValue ? value : minValue;
    value = value < maxValue ? value : maxValue;
    return value;
}
template <typename T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
template <typename T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
struct Vector3_s00ca_8710 {
    float x, y, z;
    Vector3_s00ca_8710() {}
    Vector3_s00ca_8710(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00ca_8710(const Vector3_s00ca_8710& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00ca_8710 Cross(const Vector3_s00ca_8710& b) const
    {
        return Vector3_s00ca_8710(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
};
struct Matrix3 { float m[9]; };
extern "C" Matrix3 FUN_00afa0c0(const Vector3_s00ca_8710& a, const Vector3_s00ca_8710& b, const Vector3_s00ca_8710& c) throw(...);   // 0x00afa0c0 (rows c, a, b)
float* Matrix33ToQuaternion(float* out, const float* m);                          // 0x0046d660
Quaternion NormalizedQuaternion(const Quaternion& q);                           // 0x00c64ad0
struct cPlanetModel_s00ca_8710 {
    uint8_t pad00[0xf0];
    bool mbF0;                                                                  // +0xf0
    Quaternion BuildSurfaceOrientation(const Vector3_s00ca_8710& pos, const Vector3_s00ca_8710& dir); // 0x00b7f250
};
extern float g_1699b08;   // 0x01699b08
#define kZeroVector (*(const Vector3_s00ca_8710*)&g_1699b08)
#define kDefaultFacing (*(const Vector3_s00ca_8710*)&g_AxisYaw)
struct Waypoint { uint32_t data[15]; };  // 0x3c bytes
struct LocoGoal {
    Waypoint* mpBegin;         // +0x00 queued path waypoints
    Waypoint* mpEnd;           // +0x04
    uint32_t pad08[3];
    Waypoint mCurrent;         // +0x14
    Vector3_s00ca_8710 mFacing;           // +0x50
    int mMode;                 // +0x5c
    Waypoint* erase(Waypoint* it);   // 0x00b47520 (vector::erase)
};
struct ILocomotion_s00ca_8710 {
    PV8 PV2 PV
    virtual const Vector3_s00ca_8710& GetPosition();            // +0x2c
    PV2 PV
    virtual void SetOrientation(const Quaternion& q); // +0x3c
    PV4 PV2 PV
    virtual Vector3_s00ca_8710 GetFacing();                     // +0x5c
    PV PV PV PV PV                                   // +0x60 .. +0x70
    virtual float v74(struct cMovePreference* pref); // +0x74: this + one 0x10-byte object by pointer
    PV8 PV8 PV2 PV2                                  // +0x78 .. +0xc4
    virtual float GetMaxSpeed();                     // +0xc8
    PV                                               // +0xcc
    virtual float GetMaxAcceleration();              // +0xd0
    PV PV PV                                         // +0xd4 .. +0xdc
    virtual void vE0(int a, struct cMoveRequest* req); // +0xe0: this, int by value, one object by pointer
    PV2                                              // +0xe4 .. +0xe8
    virtual void OnPathFailed();                     // +0xec
    bool Forward(int a, float b, float c);           // 0x00ca9770
};
struct cLocomotionOwner_s00ca_8710 {
    uint32_t pad00[0xd];
    ILocomotion_s00ca_8710 mLocomotion;                         // +0x34
    uint32_t pad38[0x9b];
    uint32_t mFlags;                                 // +0x2a4
    uint8_t pad2a8[0x84c];
    bool mbStopped;                                  // +0xaf4
    uint8_t padaf5[7];
    bool mbAFC;                                      // +0xafc
    __forceinline void GetOrbit(const Vector3_s00ca_8710* pos, float* radius, float* other) { ((CStub*)this)->FUN_00c9ff40((int)pos, radius, other); }
};
struct LocoUpdateParams {
    Vector3_s00ca_8710 mVelocity;         // +0x00 (out)
    float mUnk0c;
    float mDeltaTime;          // +0x10
};
struct VehicleObject;
struct cPathLocomotion_s00ca_8710 {                      // cPathAndTurnLocomotion
    uint32_t vtbl;
    bool mbRestart;                                  // +0x04
    uint8_t pad05[0xb];
    union {
        cLocomotionOwner_s00ca_8710* mpOwner;        // +0x10
        VehicleObject* mpVehicle;                    // +0x10 the same object with its real base classes
    };
    int mMode;                                       // +0x14
    float mSpeed;                                    // +0x18
    bool mbWaiting;                                  // +0x1c
    uint8_t pad1d[3];
    PathRequest mTurnInfo;                           // +0x20
    float mT;                                        // +0xd0

    bool NextSegment();                                                         // 0x00ca2370
    bool ShouldStop(float dt);                                                  // 0x00ca28a0
    void Steer(Vector3_s00ca_8710 dir, float dt, float speed, int accelSign);              // 0x00ca4f90
    void Turn(Vector3_s00ca_8710 dir, float dt);                                           // 0x00ca5b10

    void Update(LocoUpdateParams* params);
};
struct EastlString_s00ca_8710 {
    EastlString_s00ca_8710* append_sprintf(const char* format, ...);
};
struct IntQueue {
    uint8_t pad00[0x18];
    int* mpEnd;                  // +0x18
    int* mpCapacityBegin;        // +0x1c
    int* mpCapacityEnd;          // +0x20

    void Grow(int* value);       // 0x01045370

    void push_back(int value)
    {
        int* next = mpEnd + 1;
        if (next != mpCapacityEnd) {
            int* slot = mpEnd;
            mpEnd = next;
            if (slot)
                *slot = value;
        } else {
            Grow(&value);
        }
    }
};
struct cVehicle_s00ca_8710 {
    uint8_t pad00[0x34];
    ILocomotion_s00ca_8710 mLocomotion;                             // +0x34
    uint8_t pad38[0x238];
    uint8_t mFlags;                                      // +0x270
    uint8_t pad271[0xac4 - 0x271];
    int32_t mSubtype;                                    // +0xac4
    uint8_t padac8[0xae8 - 0xac8];
    int32_t mLocomotionType;                             // +0xae8
    int32_t mPurpose;                                    // +0xaec
    uint8_t padf0[0xaf4 - 0xaf0];
    int32_t mCargoType;                                  // +0xaf4
    uint8_t padf8[0xb1c - 0xaf8];
    int32_t mGameMode;                                   // +0xb1c
    uint8_t padb20[0xb24 - 0xb20];
    float mCargoAmount;                                  // +0xb24
    uint8_t padb28[0xb2c - 0xb28];
    IntQueue mPathQueue;                                 // +0xb2c
    uint8_t padb50[0xb58 - 0xb50];
    const int* mpHostilesBegin;                          // +0xb58
    const int* mpHostilesEnd;                            // +0xb5c
    uint8_t padb60[0xbcc - 0xb60];
    bool mbCrowdTimerArmed;                              // +0xbcc
    uint8_t padbcd[0xbd1 - 0xbcd];
    bool mbPathWaitTimerArmed;                           // +0xbd1
    uint8_t padbd2[0xbd8 - 0xbd2];
    cSPTimer mTimerBD8;                                  // +0xbd8
    cSPTimer mTimerBF8;                                  // +0xbf8
    uint8_t padc18[0xc1c - 0xc18];
    float mPower;                                        // +0xc1c
    float mDefense;                                      // +0xc20
    float mSpeedValue;                                   // +0xc24
    uint8_t padc28[0xc88 - 0xc28];
    cSPTimer mTimerC88;                                  // +0xc88

    void GetDebugToolTip(EastlString_s00ca_8710* out);              // 0x00ca95c0
    void UpdateCrowdTimers();                            // 0x00ca96b0
    void MoveWithFlag(int a, float b, float c);          // 0x00ca97a0
    void EndAngryCrowdAttack();                          // 0x00ca8180
};
struct DebugItem { uint8_t mData[0x10]; };
struct RefCounted {
    PV8 PV8 PV8
    virtual void AddRef();    // +0x60
    virtual void Release();   // +0x64
};
struct ClosestRef {
    RefCounted* mpObject;
    ClosestRef(const ClosestRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ClosestRef() { if (mpObject) mpObject->Release(); }
    ClosestRef& operator=(const ClosestRef& x) { return operator=(x.mpObject); }
    ClosestRef& operator=(RefCounted* pObject) {
        if (pObject != mpObject) {
            RefCounted* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator RefCounted*() const { return mpObject; }
};
struct Vec4 {
    float x, y, z, w;
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    __forceinline bool Closer(RefCounted* a, RefCounted* b) const { return ((CStub*)this)->FUN_00c9f490(a, b) != 0; }
    bool operator()(RefCounted* a, RefCounted* b) const { return Closer(a, b); }
};
extern "C" void __cdecl FUN_00ca7830(char* begin, char* end, Vector4 v) throw(...);   // 0x00ca7830
// ---- items of slice s00ca8710 end

// ---- items of slice s00ca9820 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
class cRefObj16 {
public:
    virtual void v000();                                 // +0x00
    virtual void AddRef();                               // +0x04
    virtual void Release();                              // +0x08
};
// SP::tWeaponInfo as the vector functions see it (the weapon tool is reference-counted through its second vtable slot).
struct tSlot16 {
    cRefObj16* mpObj;                                    // +0x00
    int        mToolIndex;                               // +0x04
    int        mAnimationGroup;                          // +0x08
    bool       mbIsAnimating;                            // +0x0c

    tSlot16(const tSlot16& x)
        : mpObj(x.mpObj)
    {
        if (mpObj)
            mpObj->AddRef();
        mToolIndex = x.mToolIndex;
        mAnimationGroup = x.mAnimationGroup;
        mbIsAnimating = x.mbIsAnimating;
    }
};
void* FUN_00c9f0a0(void** first, void** last, void** dest);   // 0x00c9f0a0
__forceinline tSlot16* UninitializedMoveStart(tSlot16* first, tSlot16* last, tSlot16* dest) { return (tSlot16*)FUN_00c9f0a0((void**)first, (void**)last, (void**)dest); }   // 0x00c9f0a0
tSlot16* UninitializedMoveCommit(tSlot16* first, tSlot16* last, tSlot16* dest);   // 0x00c9f0f0
static __forceinline tSlot16* UninitializedMove(tSlot16* first, tSlot16* last, tSlot16* dest)
{
    tSlot16* const result = UninitializedMoveStart(first, last, dest);
    UninitializedMoveCommit(first, last, dest);
    return result;
}
class cRefObj24 {
public:
    virtual void v000();                                 // +0x00
    virtual void Release();                              // +0x04
};
struct tSlot24 {
    cRefObj24* mpObj;                                    // +0x00
    uint8_t    pad004[0x14];                             // +0x04 .. +0x17
};
struct E16;
struct E18;
E16* __cdecl FUN_00ca0e80(E16* s, E16* last, E16* d);   // 0x00ca0e80
E18* __cdecl FUN_00ca0da0(E18* s, E18* last, E18* d);   // 0x00ca0da0
class cSlotVector16 {
public:
    tSlot16* Erase(tSlot16* pFirst, tSlot16* pLast);      // 0x00ca9cc0
    void DoInsertValue(tSlot16* position, const tSlot16& value);   // 0x00ca9d20

    tSlot16* mpBegin;                                    // +0x00
    tSlot16* mpEnd;                                      // +0x04
    tSlot16* mpCapacity;                                 // +0x08
};
class cSlotVector24 {
public:
    tSlot24* Erase(tSlot24* pFirst, tSlot24* pLast);

    tSlot24* mpBegin;                                    // +0x00
    tSlot24* mpEnd;                                      // +0x04
    tSlot24* mpCapacity;                                 // +0x08
};
// The vehicle with its real base classes at their retail offsets: SP::cGameData (+0x00), SP::cSpatialObject (+0x34) and
// SP::cAStarClient (+0x108); the last two are the bases of SP::cLocomotiveObject.
struct WaypointVector {
    SP::tNavigationWaypoint* mpBegin;                    // +0x00
    SP::tNavigationWaypoint* mpEnd;                      // +0x04
    SP::tNavigationWaypoint* mpCapacity;                 // +0x08
    uint32_t mAllocator[2];                              // +0x0c
    bool empty() const { return mpBegin == mpEnd; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    SP::tNavigationWaypoint* erase(SP::tNavigationWaypoint* position);   // 0x00b47520
};
struct NavigationGoal {                                  // SP::tNavigationGoal
    WaypointVector path;                                 // +0x00
    cSPVector3 mNextDestination;                         // +0x14 the next waypoint
    uint32_t mNextWaypointRest[12];                      // +0x20
    cSPVector3 facing;                                   // +0x50
    int movementMode;                                    // +0x5c
    float acceptableStopDistance;                        // +0x60
    float stopFacing;                                    // +0x64
    float cachedDistanceToGoal;                          // +0x68
    float noProgressTime;                                // +0x6c
    uint32_t movementFlags;                              // +0x70
    NavigationGoal(const WaypointVector& waypoints);     // 0x00c1bad0
    ~NavigationGoal()
    {
        for (SP::tNavigationWaypoint* p = path.mpBegin; p < path.mpEnd; ++p)
            p->~tNavigationWaypoint();
        if (path.mpBegin && ((int*)path.mpBegin)[-1])
            operator delete[](path.mpBegin);
    }
};
struct VehicleGameData {
    PV2 PV
    virtual void* AsInterface(uint32_t id);              // +0x0c
    PV4 PV2 PV                                           // +0x10 .. +0x28
    virtual bool GetIsDestroyed() const;                 // +0x2c
    uint32_t mPad04[12];                                 // +0x04
};
struct VehicleSpatial;
extern const float kSPSmallFloat;                        // 0x014749ac (1.5258789e-05f)
struct NeighborVector {                                  // eastl::vector<EA::AutoRefCount<SP::cSpatialObject> >
    VehicleSpatial** mpBegin;                            // +0x00
    VehicleSpatial** mpEnd;                              // +0x04
};
namespace Simulator { class cFlyLocoPrimaryBase; }
namespace SP { struct cLocomotiveObject_s00c4_32e0 { void InsertUnique(uint32_t value); void Shutdown(); }; }  // 0x00c43fe0, defined in SPGonzago/SPLocomotiveObject.cpp
struct VehicleSpatial {
    const NavigationGoal& GetGoal() const;               // 0x00c41ec0 (SP::cLocomotiveObject)
    const NeighborVector& GetNeighbors() const;          // 0x00c420d0 (SP::cLocomotiveObject)
    __forceinline void SetLocomotion(Simulator::cFlyLocoPrimaryBase* locomotion) { ((LocoPart_s00c4_21b0*)this)->SetLocomotion((RefObj3*)locomotion); }   // 0x00c421b0 (SP::cLocomotiveObject)
    __forceinline void AddStrategy(void (__cdecl* strategy)(void*)) { ((SP::cLocomotiveObject_s00c4_32e0*)this)->InsertUnique((uint32_t)strategy); }   // 0x00c43fe0 (SP::cLocomotiveObject)
    PV8 PV2 PV
    virtual const cSPVector3& GetPosition() const;       // +0x2c
    virtual const Quaternion& GetOrientation() const;    // +0x30
    virtual float GetScale() const;                      // +0x34
    virtual void SetPosition(const cSPVector3& position);   // +0x38
    PV4 PV2                                              // +0x3c .. +0x50
    virtual void SetIsSelected(bool selected);           // +0x54
    virtual bool GetIsPlayerOwned() const;               // +0x58
    virtual cSPVector3 GetFacing() const;                // +0x5c
    PV4                                                  // +0x60 .. +0x6c
    virtual float GetSlotSpacing() const;                // +0x70 (dev name unknown; the slot radius of an action circle)
    virtual float GetRadius() const;                     // +0x74
    PV8 PV8                                              // +0x78 .. +0xb4
    virtual void* AsInterface(uint32_t id);              // +0xb8
    PV2                                                  // +0xbc, +0xc0
    virtual void SetDesiredSpeed(float speed, bool forced);   // +0xc4
    virtual float GetDesiredSpeed() const;               // +0xc8
    virtual float GetStandardSpeed() const;              // +0xcc
    PV2 PV                                               // +0xd0 .. +0xd8
    virtual void SetGoal(const NavigationGoal& goal);    // +0xdc
    virtual void MoveToPointAtStandardSpeed(const cSPVector3& point, float stopDistance, float minDistance, bool forced);   // +0xe0
    virtual void MoveToPointAtStandardSpeedPathPlan(const cSPVector3& point, float stopDistance);   // +0xe4
    PV                                                   // +0xe8
    virtual void ClearGoalAndStop();                     // +0xec

    uint8_t mPad04[0x6c];                                // +0x04
    bool mField70;                                       // +0x70
    uint8_t mPad71[4];                                   // +0x71
    bool mField75;                                       // +0x75
    uint8_t mPad76[0x1a];                                // +0x76
    EA::ResourceMan::Key mModelKey;                      // +0x90
    uint8_t mPad9C[0x38];                                // +0x9c
};
struct VehicleAStarClient {
    virtual void* AsInterface(uint32_t id);              // +0x00
    virtual void OnPathCompleted(bool success);          // +0x04
    void* mpQueueEntry;                                  // +0x04
};
struct cVehiclePathFinder {                              // CAStar in _at_00ac0000.cpp
    void addRequest(const void* costs, const cSPVector3& from, const cSPVector3& to, float minRange, float maxRange,
                    WaypointVector* path, VehicleAStarClient* client, bool lowPriority, uint32_t callback);   // 0x00ac65d0
};
struct VehicleObject : VehicleGameData, VehicleSpatial, VehicleAStarClient {
    enum eMoveStatusFlags { kYielding = 2, kWaitingForPath = 4, kLastPathFailed = 8 };
    enum eMoveRequest { kMrNormal = 0, kMrNearestPoint = 1, kMrConsolationPath = 2, kMrNone = 3 };

    virtual void OnPathCompleted(bool success);          // 0x00ca9820 (SP::cAStarClient)
    virtual void MoveToPointAtStandardSpeedPathPlan(const cSPVector3& point, float stopDistance);   // 0x00cad880
    void DestroyVehicle(bool bDestroyedByMilitary, unsigned int attackerCivId);   // 0x00caa360
    __forceinline cSPVector3 GetFinalTargetPosition() const { cSPVector3 r; ((CStub*)this)->FUN_00c9fdc0((float*)&r); return r; }  // 0x00c9fdc0
    VehicleSpatial* GetChaseTarget() const;              // 0x00c9fee0
    void PopToNearestValidSpot();                        // 0x00ca72a0
    bool NeedsPathPlan(const cSPVector3& goal);          // 0x00ca0170
    void InitLocomotionByPurpose();                      // 0x00ca2e80
    static void DebugChangeWeapons(uint32_t weaponIndex);   // 0x00cac1a0
    void MoveWithinRangeInternal(const cSPVector3& point, float minRange, float maxRange, bool setSpeed);   // 0x00ca81d0

    uint8_t mPad110[0x1dc - 0x110];
    cSPVector3 mPrStart;                                 // +0x1dc
    cSPVector3 mPrEnd;                                   // +0x1e8
    float mPrMinRange;                                   // +0x1f4
    float mPrMaxRange;                                   // +0x1f8
    uint8_t mPad1FC[0x21c - 0x1fc];
    float mTurnRate;                                     // +0x21c (radians per second)
    uint8_t mPad220[4];
    int mMovementType;                                   // +0x224 (7, 6, 5 for locomotion 0, 1, 2)
    uint8_t mPad228[0x2a4 - 0x228];
    uint32_t mMoveStatusFlags;                           // +0x2a4
    uint8_t mPad2A8[0x4ec - 0x2a8];
    WaypointVector mPathInQueue;                         // +0x4ec
    uint8_t mPad500[8];
    SP::cCombatant mCombatant;                           // +0x508
    uint8_t mPad5D0[0xaf0 - 0x508 - sizeof(SP::cCombatant)];
    cAttachment* mpAttach;                               // +0xaf0
    uint8_t mPadAF4[0xb1c - 0xaf4];
    int mLocomotion;                                     // +0xb1c
    int mPurpose;                                        // +0xb20
    uint8_t mPadB24[0xb2c - 0xb24];
    IntQueue mEvents;                                    // +0xb2c
    uint8_t mPadB50[0xb60 - 0xb50];
    EA::AutoRefCount<WeaponTool> mpWeapon;               // +0xb60
    EA::AutoRefCount<WeaponTool> mpAuxWeapon;            // +0xb64
    uint8_t mPadB68[0xba0 - 0xb68];
    SP::cSPTimer mTimerBA0;                              // +0xba0
    uint8_t mPadBC0[4];
    int mMovePriority;                                   // +0xbc4
    int mFieldBC8;                                       // +0xbc8
    bool mbNextMoveImmediate;                            // +0xbcc
    bool mbDead;                                         // +0xbcd
    uint8_t mPadBCE[2];
    bool mbIsVehicleBeingDisbanded;                      // +0xbd0
    uint8_t mPadBD1[0xc48 - 0xbd1];
    float mAcceptableMinDist;                            // +0xc48
    uint8_t mPadC4C[0xc64 - 0xc4c];
    cSlotVector16 mWeapons;                              // +0xc64
    uint8_t mPadC70[0xd04 - 0xc70];
    int mFieldD04;                                       // +0xd04
    uint8_t mPadD08[0xd24 - 0xd08];
    uint32_t mPathCallback;                              // +0xd24
    uint8_t mPadD28[4];
    float mTurnSpeedFloor;                               // +0xd2c
    int mCurrentMoveRequest;                             // +0xd30 (eMoveRequest)
    cSPVector3 mLastMoveRequestCenter;                   // +0xd34
    cSPVector3 mNearPointStart;                          // +0xd40
    cSPVector3 mNearPointEnd;                            // +0xd4c
};
typedef char VehicleObject_mTimerBA0_at_ba0[offsetof(VehicleObject, mTimerBA0) == 0xba0 ? 1 : -1];
typedef char VehicleObject_mPathCallback_at_d24[offsetof(VehicleObject, mPathCallback) == 0xd24 ? 1 : -1];
typedef char VehicleObject_mPrStart_at_1dc[offsetof(VehicleObject, mPrStart) == 0x1dc ? 1 : -1];
typedef char VehicleObject_mNearPointEnd_at_d4c[offsetof(VehicleObject, mNearPointEnd) == 0xd4c ? 1 : -1];
void AddPoint_s00c44940(cSPVector3 point);               // 0x00c44940
// SP::nRouter::LineIntersectsSphere.  noalias: retail knew that the call keeps no pointer to the line.
__declspec(noalias) bool RaySphere(const rw::math::fpu::Vector3Template<float, 0>* start, const rw::math::fpu::Vector3Template<float, 0>* line,
                                   float lineLengthSquared, const rw::math::fpu::Vector3Template<float, 0>* center, float radius, float* hitT);   // 0x00af16f0
inline rw::math::fpu::Vector3Template<float, 0> ScaleVector(const cSPVector3& v, float scale)
{
    rw::math::fpu::Vector3Template<float, 0> scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
inline rw::math::fpu::Vector3Template<float, 0> SubtractVector(const RwVector3& a, const RwVector3& b)
{
    rw::math::fpu::Vector3Template<float, 0> difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
namespace SP { cSPVector3 normalized_safe(const cSPVector3& v); }   // 0x00449c20
inline cSPVector3 NormalizedInline(cSPVector3 v)         // the body of SP::normalized_safe, where cl inlined it
{
    const float inverseLength = 1.0f / sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z) + 1e-8f);
    v.x *= inverseLength;
    v.y *= inverseLength;
    v.z *= inverseLength;
    return v;
}
inline float TurnRadius(const VehicleObject* vehicle, float speed)
{
    const float fullTurnTime = gVehicleTwoPi / vehicle->mTurnRate;
    return fullTurnTime / gVehicleTwoPi * speed;
}
inline float ApproximateTravelTime(const PathRequest& turn)
{
    const float inverseCurveSpeed = 1.0f / turn.curveSpeed;
    float time = inverseCurveSpeed * turn.arc0 + turn.straight / turn.straightSpeed;
    time += turn.arc1 * inverseCurveSpeed;
    return time;
}
__forceinline float Distance(const cSPVector3& a, const cSPVector3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
struct TelemetryItem {                                   // SP::cTelemetryItem
    uint8_t mPad00[0xc];
    int* mpData;                                         // +0x0c
    void SetDataSize(int size) { ((SP::cTelemetryItem*)this)->SetDataSize(size); }   // 0x007eb820
};
struct CitySimulator {
    TelemetryItem* CivTelemetry_Add(int type, cSPVector3 position);   // 0x00ae37c0
};
CitySimulator* GetCitySimulator();                       // 0x00b26930
struct EventLog_s00dd_7620 { bool Fn(uint32_t ownerId, bool bRemove, uint32_t tag); };   // 0x00dd7620
struct VehicleEventLog {
    void RemoveAllEventsOfSameType(uint32_t type, int a, int b);      // 0x00dd7620
};
struct VehicleCivilization {
    int GetTotalVehicleCount() const;                    // 0x00bf0c50
};
struct VehicleEffectsManager {                           // EA::Swarm::cIEffectsManager with its retail slots
    PV8 PV2 PV
    virtual bool CreateVisualEffect(uint32_t id, int flags, EA::Swarm::cIVisualEffect** ppEffect);   // +0x2c
};
extern const rw::math::fpu::Vector3Template<float, 0> kFXZero3;        // 0x0169a0e8
extern const rw::math::fpu::Matrix33Template<float, 0> kFXIdentity3;   // 0x0169a0c4
namespace SP { rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& out,
                                                              const rw::math::fpu::QuaternionTemplate<float, 0>& q); }   // 0x004a9b40
__forceinline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = kFXZero3.x;
    mTranslation.y = kFXZero3.y;
    mTranslation.z = kFXZero3.z;
    mScale = 1.0f;
    mRotation.Assign(kFXIdentity3);
}
inline void EA::Swarm::cTransform::SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    mScale = scale;
    ++mModificationCount;
}
// ---- items of slice s00ca9820 end

// ---- items of slice s00cacf40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char kTypeTribes;                                        // 0x018c6de8
extern char kTypeTribes2;                                       // 0x018c43e8
extern char g_13f94d4;                                      // 0x013f94d4
extern "C" void* __cdecl memset(void*, int, size_t);
extern const float kVectorEpsilon;                                  // 0x013ec4b8
extern "C" const float DAT_013eb8a0;                                        // 0x013eb8a0
extern const float kPathTwo;                                        // 0x013eeda0
extern const float g_13ec4d0;                                // 0x013ec4d0
#define VSLOT(o, off) ((*(void***)(o))[(off) / 4])
static __forceinline RwVector3* PosOf(void* o) { return ((RwVector3*(__thiscall*)(void*))VSLOT(o, 0x2c))(o); }
static __forceinline void SpAddRef(void* o) { ((void(__thiscall*)(void*))VSLOT(o, 0xbc))(o); }
static __forceinline void SpRelease(void* o) { ((void(__thiscall*)(void*))VSLOT(o, 0xc0))(o); }
static __forceinline void* SpCast(void* o, uint32_t id) { return ((void*(__thiscall*)(void*, uint32_t))VSLOT(o, 0xb8))(o, id); }
static __forceinline void CrAddRef(void* o) { ((void(__thiscall*)(void*))VSLOT(o, 0x60))(o); }
static __forceinline void CrRelease(void* o) { ((void(__thiscall*)(void*))VSLOT(o, 0x64))(o); }
static __forceinline void TrAddRef(void* o) { ((void(__thiscall*)(void*))VSLOT(o, 0x0))(o); }
static __forceinline void TrRelease(void* o) { ((void(__thiscall*)(void*))VSLOT(o, 0x4))(o); }
static __forceinline float DistXYZ(const RwVector3* a, const RwVector3* b)
{
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float d = dx * dx;
    d += dy * dy;
    d += dz * dz;
    return sqrtf(d);
}
static __forceinline float DistZYX(const RwVector3* a, const RwVector3* b)
{
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    return sqrtf((dz * dz + dy * dy) + dx * dx);
}
struct SpList {                     // eastl::vector<AutoRefCount<spatial>> (4-byte elements)
    void** mBegin; void** mEnd; void** mCap;
    __declspec(noalias) void DoInsertValue(void** pos, void* const& v);        // 0x00bab900
};
struct CrList {                     // eastl::vector<AutoRefCount<creature>>
    void** mBegin; void** mEnd; void** mCap;
    __declspec(noalias) void DoInsertValue(void** pos, void* const& v);        // 0x00ae6ed0
};
void** __cdecl CopyPtrRange(void** first, void** last, void** dest);       // 0x00ae6880
static __forceinline void** FindEntry(void** first, void** last, void* const& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
static __forceinline void AddUnique(SpList* v, void* p)
{
    void** const last = v->mEnd;
    void** it = FindEntry(v->mBegin, last, p);
    if (it != v->mEnd)
        return;
    void* tmp = p;
    if (tmp) SpAddRef(tmp);
    if (v->mEnd < v->mCap) {
        void** slot = v->mEnd++;
        if (slot) {
            *slot = tmp;
            if (tmp) SpAddRef(tmp);
        }
    } else {
        v->DoInsertValue(v->mEnd, tmp);
    }
    if (tmp) SpRelease(tmp);
}
static __forceinline void EraseCreatures(CrList* v, void** first, void** last)
{
    void** p = CopyPtrRange(last, v->mEnd, first);
    void** const end = v->mEnd;
    for (; p < end; ++p)
        if (*p) CrRelease(*p);
    v->mEnd -= (last - first);
}
struct PtrRange { void** mBegin; void** mEnd; };
struct GameDataVec { int pad0; PtrRange vec; };
typedef void (__cdecl *GameDataFn)();
struct NounMgr {
    GameDataVec* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d, void* type) { return ((GameDataVec* (__thiscall*)(void*, GameDataFn, GameDataFn, GameDataFn, GameDataFn, void*))::FUN_00b21340)(this, a, b, c, d, type); }  // 0x00b21340
};
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector() throw(...);     // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420() throw(...);     // 0x00d3d420
extern "C" void __cdecl FUN_00ae72d0();     // 0x00ae72d0
extern "C" void __cdecl FUN_00b1e500();     // 0x00b1e500
struct Owner;
struct Src;
void FUN_00acdff0(Owner*, Src*);     // 0x00acdff0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct SimList { void** mBegin; void** mEnd; };
struct SimSingleton {
    char data[0x58];
    SimSingleton();                                             // 0x00dc7d70
    SimList* GetObjects();                                      // 0x00ad2800
};
SimSingleton* gSimSingleton = 0;                             // 0x01699ab8
struct CivStrategy;
__forceinline CivStrategy* GetCivStrategy() { return (CivStrategy*)SP::CivModeStrategy(); }
struct MemberVec { void** mBegin; void** mEnd; };
struct OwnerInfo { char pad[0x14]; float v14; };
struct Gauge {
virtual void g0();
virtual void g1();
virtual void g2();
virtual void g3();
    virtual int GetOwnerId();                                   // +0x10
    float GetBaseRange();                                       // 0x00bfc400
};
struct TribeInfo { char pad[0x25c]; float radius; };
struct Spatial_s00cacf40 {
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
    virtual const RwVector3* GetPosition();                     // +0x2c
};
struct Noun_s00cacf40 {
    char pad[0x34];
    Spatial_s00cacf40 spatial;                                  // +0x34 (position provider subobject)
};
struct Tribe {
    virtual void AddRef();                                      // +0x00
    virtual void Release();                                     // +0x04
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
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual TribeInfo* GetInfo();                               // +0x6c
    char pad[0x120 - 4];
    Spatial_s00cacf40 spatial;                                  // +0x120 (position provider subobject)
    char pad2[0x354 - 0x124];
    void** mAgentsBegin;                                        // +0x354
    void** mAgentsEnd;                                          // +0x358
    void Attach(Gauge* g);                                      // 0x00be2390
    void Detach(Gauge* g) { ((ns00be2070::C2X*)this)->FUN_00be2420(g); }                                      // 0x00be2420
};
struct TribeRef {                   // counted reference to a tribe
    Tribe* mPtr;
    __forceinline TribeRef() : mPtr(0) {}
    __forceinline ~TribeRef() { if (mPtr) mPtr->Release(); }
    __forceinline TribeRef& operator=(Tribe* p)
    {
        if (p != mPtr) {
            Tribe* const old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    __forceinline Tribe* operator->() const { return mPtr; }
    __forceinline operator Tribe*() const { return mPtr; }
};
struct Tracker {
    void Update();                                              // 0x00c7dcb0
};
struct RelMgr {
};
struct CrHelper {
    bool Test();                                                // 0x00c0c0e0
};
struct Real {
    virtual void r0();
    char pad04[0x4c - 4];
    void FinalStep();                                           // 0x00cabe70
};
static __forceinline void PushCreature(CrList* v, void* c)
{
    void* tmp = c;
    if (tmp) CrAddRef(tmp);
    if (v->mEnd < v->mCap) {
        void** slot = v->mEnd++;
        if (slot) {
            *slot = tmp;
            if (tmp) CrAddRef(tmp);
        }
    } else {
        v->DoInsertValue(v->mEnd, tmp);
    }
    if (tmp) CrRelease(tmp);
}
static __forceinline void* CastOrNull(void** slot, uint32_t id)
{
    void* o = *slot;
    return o ? SpCast(o, id) : 0;
}
struct Agent34 {
    virtual void a0();
    char pad04[0x26c - 4];
    float mSenseRange;                                          // +0x26c
    char pad270[8];
    SpList mNear;                                               // +0x278
    char pad284[0x4d4 - 0x284];
    Gauge mGauge;                                               // +0x4d4
    char pad4d8[0x61c - 0x4d8];
    Tracker mTracker;                                           // +0x61c
    char pad61d[0xab4 - 0x61d];
    float mOwnerValue;                                          // +0xab4
    char pad_ab8[0xb28 - 0xab8];
    Tribe* mNearest;                                            // +0xb28
    char padb2c[0xb58 - 0xb2c];
    CrList mCreatures;                                          // +0xb58

    void BaseUpdate();                                          // 0x00c42350
    Real* R() { return (Real*)((char*)this - 0x34); }
    void Update();
};
struct IRef2 {
    virtual void AddRef();
    virtual void Release();                                         // +4
};
struct SimSlot {
    void ResetSerializer() { ((void (__thiscall*)(void*))::NoOp)(this); }                                         // 0x00c2e4e0
    uint8_t pad00[0x100];                                           // sizeof == 0x100
};
struct SimPanel {
    SimSlot mSlotArray[8];                                          // +0x000
    IRef2*  mRefArray[8];                                           // +0x800
    void Shutdown();
};
struct NormCtx {
    __forceinline float GetScale(const RwVector3& v) { return ((float (__thiscall*)(const void*, const void*))::GetGroundRadius)(this, &v); }
};
struct SimTarget {
virtual void V00();
virtual void V01();
virtual void V02();
virtual void V03();
virtual void V04();
virtual void V05();
virtual void V06();
virtual void V07();
virtual void V08();
virtual void V09();
virtual void V10();
virtual void V11();
virtual void V12();
virtual void V13();
virtual void V14();
virtual void V15();
virtual void V16();
virtual void V17();
virtual void V18();
virtual void V19();
virtual void V20();
virtual void V21();
virtual void V22();
virtual void V23();
    virtual void AddRef();                                          // +0x60
    virtual void Release();                                         // +0x64
};
struct SimTargetVec {                   // eastl::vector<AutoRefCount<SimTarget>>
    EA::AutoRefCount<SimTarget>* mpBegin;                           // +0x684
    EA::AutoRefCount<SimTarget>* mpEnd;                             // +0x688
    EA::AutoRefCount<SimTarget>* mpEndOfStorage;                    // +0x68c
    EA::AutoRefCount<SimTarget>* begin() { return mpBegin; }
    EA::AutoRefCount<SimTarget>* end() { return mpEnd; }
    void PushBack(const EA::AutoRefCount<SimTarget>& value);
    __declspec(noalias) void Grow(EA::AutoRefCount<SimTarget>* pEnd, const EA::AutoRefCount<SimTarget>& value); // 0x00ae6ed0 (DoInsertValue)
};
void SimTargetVec::PushBack(const EA::AutoRefCount<SimTarget>& value)
{
    if (mpEnd < mpEndOfStorage)
        new (mpEnd++) EA::AutoRefCount<SimTarget>(value);
    else
        Grow(mpEnd, value);
}
struct SimObject {
    uint8_t pad00[0x684];
    SimTargetVec mTargets;                                          // +0x684
    void AddTarget(SimTarget* target);
};
// The part of the owning object in front of SimObject, which sits at +0x508 (where cCombatant is in a vehicle).
struct SimOwnerHead {
    uint8_t pad00[0x508];
    void FUN_00cabe70();                                            // 0x00cabe70
};
struct SimSub {
virtual void V00();
virtual void V01();
virtual void V02();
virtual void V03();
virtual void V04();
virtual void V05();
virtual void V06();
virtual void V07();
virtual void V08();
virtual void V09();
virtual void V10();
    virtual RwVector3* GetPos();                                         // +0x2c
virtual void V12();
virtual void V13();
virtual void V14();
virtual void V15();
virtual void V16();
virtual void V17();
virtual void V18();
virtual void V19();
virtual void V20();
virtual void V21();
virtual void V22();
virtual void V23();
virtual void V24();
virtual void V25();
virtual void V26();
virtual void V27();
    virtual void V28();
    virtual float GetPathScale();                                   // +0x74
virtual void V30();
virtual void V31();
virtual void V32();
virtual void V33();
virtual void V34();
virtual void V35();
virtual void V36();
virtual void V37();
virtual void V38();
virtual void V39();
virtual void V40();
virtual void V41();
virtual void V42();
virtual void V43();
virtual void V44();
virtual void V45();
virtual void V46();
virtual void V47();
virtual void V48();
virtual void V49();
virtual void V50();
virtual void V51();
virtual void V52();
virtual void V53();
virtual void V54();
virtual void V55();
virtual void V56();
    virtual void SetDestination(const RwVector3& v, float radius);       // +0xe4
};
struct SimObjA : NormCtx {
    uint8_t pad00[0x34];
    SimSub  mSub;                                                   // +0x34
    uint8_t pad38[0x2a4 - 0x38];
    uint32_t mFlags;                                                // +0x2a4
};
struct SimObjB {
    uint8_t pad00[0x14];
    RwVector3    mDir;                                                   // +0x14
    uint8_t pad20[0x50 - 0x20];
    RwVector3    mVel;                                                   // +0x50
    int32_t mMode;                                                  // +0x5c
    uint8_t pad60[0x68 - 0x60];
    float   mTimer;                                                 // +0x68
    float   mTimer2;                                                // +0x6c
};
struct SimStepProvider {
    uint8_t pad00[0x10];
    float mStep;                                                    // +0x10
};
__forceinline RwVector3 NormSafe(const RwVector3& v) {  // 0x00449c20
    RwVector3 out;
    SP::normalized_safe(&out, &v);
    return out;
}
struct SimSpawnOut {
    RwVector3    mPos;                                                   // +0x00
    uint8_t pad0c[0x50 - 0x0c];
    RwVector3    mVel;                                                   // +0x50
    int32_t mKind;                                                  // +0x5c
    float   mScale;                                                 // +0x60
};
struct SimSpawnSrc {
    void**  mpBegin;                                                // +0x00
    void**  mpEnd;                                                  // +0x04
    uint8_t pad08[0x14 - 0x08];
    RwVector3    mVec;                                                   // +0x14
    float   mRadiusIn;                                              // +0x20
    uint8_t pad24[0x50 - 0x24];
    RwVector3    mVel;                                                   // +0x50
    int32_t mKind;                                                  // +0x5c
    float   mScale;                                                 // +0x60
};
// ---- items of slice s00cacf40 end

// ---- items of slice s00caded0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s00ca_ded0 {
    float x, y, z;
    Vector3_s00ca_ded0() {}
    Vector3_s00ca_ded0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00ca_ded0(const Vector3_s00ca_ded0& v) : x(v.x), y(v.y), z(v.z) {}
    float Dot(const Vector3_s00ca_ded0& b) const { return x * b.x + y * b.y + z * b.z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vector3_s00ca_ded0 Cross(const Vector3_s00ca_ded0& b) const
    {
        return Vector3_s00ca_ded0(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    Vector3_s00ca_ded0 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return Vector3_s00ca_ded0(x * inv, y * inv, z * inv);
    }
};
inline Vector3_s00ca_ded0 operator*(const Vector3_s00ca_ded0& a, float s) { return Vector3_s00ca_ded0(a.x * s, a.y * s, a.z * s); }
Vector3_s00ca_ded0 kZeroVector_s00ca_ded0;         // 0x0169A37C (0, 0, 0)
struct cCreatureFlyer {
    uint32_t pad00[0x34 / 4];
    cLocomotiveObject mLocomotion;                    // +0x34
    __forceinline float GetGroundRadius(const Vector3_s00ca_ded0& pos) { return ((float (__thiscall*)(const void*, const void*))::GetGroundRadius)(this, &pos); }
};
bool SweepTest(cLocomotiveObject* pObject, const Vector3_s00ca_ded0& from, const Vector3_s00ca_ded0& to,
               Vector3_s00ca_ded0* pHit, int flags);                                       // 0x00B53BC0
namespace Simulator {
class cFlyLocoPrimaryBase {
public:
    cFlyLocoPrimaryBase() {}
    virtual ~cFlyLocoPrimaryBase();
    bool mbGoalChanged;                            // +0x04  (SP::cILocomotion; left uninitialised by the ctor)
};
}
namespace Simulator {
class RefCountVTemplateInt {                       // EA::RefCountVTemplate<int>
public:
    RefCountVTemplateInt() : mRefCount(0) {}
    virtual ~RefCountVTemplateInt();
    int mRefCount;                                 // +0x0c
};
}
namespace Simulator {
class cFlyingLocomotion_s00ca_ded0 : public cFlyLocoPrimaryBase, public RefCountVTemplateInt {
public:
    float   mUnk10;        // +0x10
    Vector3_s00ca_ded0 mUnk14;        // +0x14
    Vector3_s00ca_ded0 mUnk20;        // +0x20
    float   mUnk2c;        // +0x2c  (left uninitialised by the ctor)
    int     mUnk30;        // +0x30
    bool    mbAligned;     // +0x34
    float   mLift;         // +0x38

    cFlyingLocomotion_s00ca_ded0();
    virtual void Update();
};
}
// ---- items of slice s00caded0 end

// ---- items of slice s00cb02f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kFlyAlignThreshold = 0.97f;            // 0x0157D33C (0.97)
float kFlyLiftRate = 2.0f;                  // 0x0157D338 (2.0)
extern float kPI;                           // 0x0157D2E8
extern float kTwoPI;                        // 0x0169A3F8
#pragma pack(push, 4)
struct Vector3_s00cb_02f0 {
    float x, y, z;
    Vector3_s00cb_02f0() {}
    Vector3_s00cb_02f0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00cb_02f0(const Vector3_s00cb_02f0& v) : x(v.x), y(v.y), z(v.z) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    float Dot(const Vector3_s00cb_02f0& b) const { return x * b.x + y * b.y + z * b.z; }
    Vector3_s00cb_02f0 Cross(const Vector3_s00cb_02f0& b) const
    {
        return Vector3_s00cb_02f0(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    Vector3_s00cb_02f0 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return Vector3_s00cb_02f0(x * inv, y * inv, z * inv);
    }
    bool operator==(const Vector3_s00cb_02f0& b) const { return x == b.x && y == b.y && z == b.z; }
};
inline Vector3_s00cb_02f0 operator+(const Vector3_s00cb_02f0& a, const Vector3_s00cb_02f0& b) { return Vector3_s00cb_02f0(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3_s00cb_02f0 operator-(const Vector3_s00cb_02f0& a, const Vector3_s00cb_02f0& b) { return Vector3_s00cb_02f0(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3_s00cb_02f0 operator*(const Vector3_s00cb_02f0& a, float s) { return Vector3_s00cb_02f0(a.x * s, a.y * s, a.z * s); }
inline Vector3_s00cb_02f0 operator-(const Vector3_s00cb_02f0& a) { return Vector3_s00cb_02f0(-a.x, -a.y, -a.z); }
// The vector cFlyingLocomotion::Update works with. Its operators return the base type, which decides where cl makes
// temporaries. SimPathUpdate and TurnTowards need the plain vector above as it is.
struct FlightVector3Base_s00cb_02f0 {
    float x, y, z;
    FlightVector3Base_s00cb_02f0() {}
    FlightVector3Base_s00cb_02f0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    FlightVector3Base_s00cb_02f0(const FlightVector3Base_s00cb_02f0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct FlightVector3_s00cb_02f0 : public FlightVector3Base_s00cb_02f0 {
    FlightVector3_s00cb_02f0() {}
    FlightVector3_s00cb_02f0(float px, float py, float pz) : FlightVector3Base_s00cb_02f0(px, py, pz) {}
    FlightVector3_s00cb_02f0(const FlightVector3Base_s00cb_02f0& v) : FlightVector3Base_s00cb_02f0(v) {}
    FlightVector3_s00cb_02f0(const FlightVector3_s00cb_02f0& v) : FlightVector3Base_s00cb_02f0(v) {}
    void Set(const FlightVector3_s00cb_02f0& v) { x = v.x; y = v.y; z = v.z; }
    void Set(float _x, float _y, float _z) { x = _x; y = _y; z = _z; }
    FlightVector3_s00cb_02f0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    FlightVector3_s00cb_02f0& operator+=(const FlightVector3Base_s00cb_02f0& b) { x += b.x; y += b.y; z += b.z; return *this; }
    FlightVector3_s00cb_02f0& operator-=(const FlightVector3Base_s00cb_02f0& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    float Dot(const FlightVector3_s00cb_02f0& b) const { return x * b.x + y * b.y + z * b.z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    float Length() const { return sqrtf(LengthSquared()); }
    FlightVector3_s00cb_02f0 Cross(const FlightVector3_s00cb_02f0& b) const
    {
        return FlightVector3Base_s00cb_02f0(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    FlightVector3_s00cb_02f0 Normalized() const;
    bool operator==(const FlightVector3_s00cb_02f0& b) const { return x == b.x && y == b.y && z == b.z; }
};
inline FlightVector3_s00cb_02f0 operator+(const FlightVector3Base_s00cb_02f0& a, const FlightVector3Base_s00cb_02f0& b) { return FlightVector3Base_s00cb_02f0(a.x + b.x, a.y + b.y, a.z + b.z); }
inline FlightVector3_s00cb_02f0 operator-(const FlightVector3Base_s00cb_02f0& a, const FlightVector3Base_s00cb_02f0& b) { return FlightVector3Base_s00cb_02f0(a.x - b.x, a.y - b.y, a.z - b.z); }
inline FlightVector3_s00cb_02f0 operator*(const FlightVector3Base_s00cb_02f0& a, float s) { return FlightVector3Base_s00cb_02f0(a.x * s, a.y * s, a.z * s); }
inline FlightVector3_s00cb_02f0 FlightVector3_s00cb_02f0::Normalized() const { return FlightVector3_s00cb_02f0(*this) *= 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f); }
// Each call takes that many of cl's symbol numbers and emits no code. The numbers decide the operand order of float
// sums and products.
struct SymbolNumbers_s00cb_02f0 {
    static __forceinline void Reserve1()
    {
        int n0 = 0;
    }
    static __forceinline void Reserve4()
    {
        int n0 = 0, n1 = 0, n2 = 0, n3 = 0;
    }
    static __forceinline void Reserve16()
    {
        int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0;
        int n8 = 0, n9 = 0, n10 = 0, n11 = 0, n12 = 0, n13 = 0, n14 = 0, n15 = 0;
    }
    static __forceinline void Reserve64()
    {
        int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0;
        int n8 = 0, n9 = 0, n10 = 0, n11 = 0, n12 = 0, n13 = 0, n14 = 0, n15 = 0;
        int n16 = 0, n17 = 0, n18 = 0, n19 = 0, n20 = 0, n21 = 0, n22 = 0, n23 = 0;
        int n24 = 0, n25 = 0, n26 = 0, n27 = 0, n28 = 0, n29 = 0, n30 = 0, n31 = 0;
        int n32 = 0, n33 = 0, n34 = 0, n35 = 0, n36 = 0, n37 = 0, n38 = 0, n39 = 0;
        int n40 = 0, n41 = 0, n42 = 0, n43 = 0, n44 = 0, n45 = 0, n46 = 0, n47 = 0;
        int n48 = 0, n49 = 0, n50 = 0, n51 = 0, n52 = 0, n53 = 0, n54 = 0, n55 = 0;
        int n56 = 0, n57 = 0, n58 = 0, n59 = 0, n60 = 0, n61 = 0, n62 = 0, n63 = 0;
    }
};
#define kZeroVector_s00cb_02f0 (*(Vector3_s00cb_02f0*)&kZeroVector_s00ca_ded0)
__forceinline Vector3_s00cb_02f0 NormSafe(const Vector3_s00cb_02f0& v) {  // 0x00449c20
    Vector3_s00cb_02f0 out;
    SP::normalized_safe((RwVector3*)&out, (const RwVector3*)&v);
    return out;
}
float SignedAngle(const Vector3_s00cb_02f0& from, const Vector3_s00cb_02f0& to, const Vector3_s00cb_02f0& axis); // 0x006994A0
struct cPlanetModel_s00cb_02f0 {
    FlightVector3_s00cb_02f0 IntersectRay(const Vector3_s00cb_02f0& origin, const Vector3_s00cb_02f0& dir);         // 0x00B82110
};
struct LocoWaypoint {
    FlightVector3_s00cb_02f0 mPosition;              // +0x00
    float mGoalStopDistance;        // +0x0C
    uint32_t pad10[11];
};
struct cLocomotionRequest {
    LocoWaypoint* mpBegin;          // +0x00
    LocoWaypoint* mpEnd;            // +0x04
    uint32_t pad08[3];
    LocoWaypoint mGoal;             // +0x14
    uint32_t pad50[3];
    int mMode;                      // +0x5C
    float mAcceptableStopDistance;  // +0x60
    float field_64;                 // +0x64
    float mLastDistance;            // +0x68
    float mStallTime;               // +0x6C
    LocoWaypoint* begin() { return mpBegin; }
    LocoWaypoint* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    LocoWaypoint& front() { return *mpBegin; }
    LocoWaypoint& operator[](int n) { return *(mpBegin + n); }
    void erase(LocoWaypoint* it);                                           // 0x00B47520
};
struct cCreatureFlyer_s00cb_02f0;
struct cLocomotiveObject_s00cb_02f0 {
    PV8 PV2 PV
    virtual const FlightVector3_s00cb_02f0* GetPosition();            // +0x2c
    PV8 PV2 PV
    virtual FlightVector3_s00cb_02f0 GetFacing();                     // +0x5c
    PV4 PV
    virtual float GetHoverHeight();                  // +0x74
    PV8 PV8
    virtual cCreatureFlyer_s00cb_02f0* Cast(uint32_t type);     // +0xb8
    PV8 PV4
    virtual void StopMovement();                     // +0xec
};
struct cCreatureFlyer_s00cb_02f0 {
    uint32_t pad00[0x34 / 4];
    cLocomotiveObject_s00cb_02f0 mLocomotion;                   // +0x34
    uint32_t pad38[(0x21C - 0x38) / 4];
    float mTurnRate;                                 // +0x21C
    float GetMaxSpeed();                                                    // 0x00C9F380
    __forceinline float GetGroundRadius(const Vector3_s00cb_02f0& pos) { return ((float (__thiscall*)(const void*, const void*))::GetGroundRadius)(this, &pos); }
};
struct Vector3_s00ca_ded0;
struct cCreatureFlyer;
Vector3_s00ca_ded0 ProjectToFlightSurface(const Vector3_s00ca_ded0& pos, cCreatureFlyer* pFlyer);   // 0x00CAE0E0
__forceinline Vector3_s00cb_02f0 ProjectToFlightSurface(const Vector3_s00cb_02f0& pos, cCreatureFlyer_s00cb_02f0* pFlyer) { return ((Vector3_s00cb_02f0 (__cdecl*)(const Vector3_s00cb_02f0&, cCreatureFlyer_s00cb_02f0*))(Vector3_s00ca_ded0 (*)(const Vector3_s00ca_ded0&, cCreatureFlyer*))ProjectToFlightSurface)(pos, pFlyer); }
__forceinline Vector3_s00cb_02f0 AvoidSurface(const Vector3_s00cb_02f0& pos, cCreatureFlyer_s00cb_02f0* pFlyer) { return ((Vector3_s00cb_02f0 (__cdecl*)(const Vector3_s00cb_02f0&, cCreatureFlyer_s00cb_02f0*))ScaleNormalizedVec)(pos, pFlyer); }
extern "C" Vector3_s00cb_02f0 TurnTowards(const Vector3_s00cb_02f0& from, const Vector3_s00cb_02f0& to, float turnRate, float dt) throw(...); // 0x00CADF50
bool SweepTest(cLocomotiveObject_s00cb_02f0* pObject, const Vector3_s00cb_02f0& from, const Vector3_s00cb_02f0& to, Vector3_s00cb_02f0* pHit, int flags); // 0x00B53BC0
struct LocoSteerParams {
    FlightVector3_s00cb_02f0 mVelocity;              // +0x00 (out)
    float mUnk0c;
    float mDeltaTime;               // +0x10
    cLocomotiveObject_s00cb_02f0* mpObject;    // +0x14
};
struct cFlyingLocomotion_s00cb_02f0 {
    void* vtable;
    bool mbReset;                   // +0x04
    uint8_t pad05[0x34 - 5];
    bool mbAligned;                 // +0x34
    float mLift;                    // +0x38

    void FlyTo(cCreatureFlyer_s00cb_02f0* pFlyer, const Vector3_s00cb_02f0& target, LocoSteerParams* params); // 0x00CAFE90
    void ApplyFacing(cCreatureFlyer_s00cb_02f0* pFlyer, const Vector3_s00cb_02f0& dir, float dt);             // 0x00CAF650
    void Update(LocoSteerParams* params);
};
// ---- items of slice s00cb02f0 end

// ---- items of slice s00cb1110 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_ReadWriteBarrier)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
#define EASTL_ALLOCATOR_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct TraceCache
{
    char mBytes[0x820];          // 8 * 0x100 hit records followed by 8 cached object pointers
};
struct Value                       // the hashtable value (0x824 bytes)
{
    unsigned   mKey;               // +0x000
    TraceCache mTrace;             // +0x004 .. +0x823

    Value(const Value& src);       // 0x00cb02a0
};
struct Node
{
    Value mValue;                  // +0x000 .. +0x823
    Node* mpNext;                  // +0x824
};
struct Iter                        // eastl hash iterator (8 bytes)
{
    Node*  mpNode;                 // +0x00
    Node** mpBucket;               // +0x04
};
struct InsertResult                // eastl insert() result (12 bytes)
{
    Node*  mpNode;                 // +0x00
    Node** mpBucket;               // +0x04
    bool   mInserted;              // +0x08
};
struct RehashResult                // prime_rehash_policy::RehashResult (8 bytes)
{
    bool     first;                // +0x00
    unsigned second;               // +0x04
};
struct RehashPolicy
{
    float    mfMaxLoadFactor;      // +0x00
    float    mfGrowthFactor;       // +0x04
    unsigned mnNextResize;         // +0x08

    // 0x00921440
    RehashResult GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd);
};
struct Ht                          // global instance at 0x0157d30c
{
    void*        mField00;         // +0x00 (hash functor)
    Node**       mpBuckets;        // +0x04
    unsigned     mBucketCount;     // +0x08
    unsigned     mSize;            // +0x0c
    RehashPolicy mRehashPolicy;    // +0x10

    void Find(Iter* out, const unsigned* key);                            // 0x00cb00d0
    TraceCache* FindOrInsert(const unsigned* key);                        // 0x00c2b080
    void DoRehash(unsigned newBucketCount);                               // 0x00c29710

    Node* DoFindNode(Node* pNode, unsigned key)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (key == pNode->mValue.mKey)
                return pNode;
        }
        return 0;
    }

    Node* DoAllocateNode(const Value& value)
    {
        Node* const pNode = (Node*)operator new[](sizeof(Node), "Simulator", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
        if (pNode)
            ::new (&pNode->mValue) Value(value);
        pNode->mpNext = 0;
        return pNode;
    }

    InsertResult DoInsertValue(const Value& value, bool trueType);        // 0x00cb1110
};
extern "C" Ht g_157d30c;
// ---- items of slice s00cb1110 end

// ---- items of slice s00cb2f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_157d340 = 2.0f;
Vector3 gVehiclePathInvalidPosition;
float g_147510c = 3.402823466e+38f;
struct VObj { void** vt; };
typedef void*  (__thiscall *FnVp1i)(void*, int);
typedef float* (__thiscall *FnVp0p)(void*);
typedef void   (__thiscall *FnVp1v)(void*, void*);
struct PathSlot;
struct LocoSub34 {
    void** vt;                              // +0x00
};
struct RawLoco {
    void** vt;                              // +0x00
    char   pad04[0x1a0 - 0x04];
    float  mf1a0;                           // +0x1a0
    bool   __thiscall IsNearGoal();         // 0x00c42e20
    unsigned char FUN_00c41ed0(float a, float b) { return (unsigned char)((int (__thiscall*)(void*, float, float))::FUN_00c41ed0)(this, a, b); } // 0x00c41ed0
};
struct SimWorld {
    char       pad00[0x34];
    LocoSub34  mSub;                        // +0x34
    char       pad38[0x21c - 0x38];
    float      mf21c;                       // +0x21c
    char       pad220[0x2a4 - 0x220];
    uint32_t   mFlags2a4;                   // +0x2a4
    char       pad2a8[0xb1c - 0x2a8];
    int        mB1c;                        // +0xb1c
    char       padB20[0xbcd - 0xb20];
    char       mbcd;                        // +0xbcd
    __forceinline float GetGroundRadius(float* p) { return ((float (__thiscall*)(const void*, const void*))::GetGroundRadius)(this, p); }
    __forceinline float FUN_00c9f380() { return ((CStub_s00c9_ef20*)this)->FUN_00c9f380(); }
};
struct PathSlot {
    int   mBegin;                       // +0x00
    int   mEnd;                         // +0x04
    float mf08;                         // +0x08
    char  pad0c[0x14 - 0x0c];
    float mPos[3];                      // +0x14
    float mf20;                         // +0x20
    char  pad24[0x4c - 0x24];
    unsigned char mFlag4c;              // +0x4c
    char  pad4d[0x5c - 0x4d];
    int   mCount5c;                     // +0x5c
    char  pad60[0x68 - 0x60];
    float mf68;                         // +0x68
    float mf6c;                         // +0x6c
};
struct NavObj { char pad00[0x14]; RawLoco* mp14; };
struct LocoRequestLocal {
    void* mData;                            // +0x00
    void* __thiscall ctor();                // 0x00ac9850
};
struct LocoRequest {
    int   m00;                          // +0x00
    int   m04;                          // +0x04
    int   m08;                          // +0x08
    char  pad0c[0x14 - 0x0c];
    float mPos[3];                      // +0x14
    float mf20;                         // +0x20
    char  pad24[0x28 - 0x24];
    int   m28;                          // +0x28
    char  pad2c[0x50 - 0x2c];
    unsigned char m50;                  // +0x50
    char  pad51[0x54 - 0x51];
    float mf54;                         // +0x54
    float mf58;                         // +0x58
    float mf5c;                         // +0x5c
    int   m60;                          // +0x60
    float mf64;                         // +0x64
    char  pad68[0x6c - 0x68];
    float mf6c;                         // +0x6c
    float mf70;                         // +0x70
    int   m74;                          // +0x74
};
union FloatBytes4 { float f; unsigned char bytes[4]; };
struct TraceCache;
TraceCache* FUN_00cb1210(unsigned key);   // 0x00cb1210
struct SimStepProvider;
struct SimObjB;
struct SimObjA;
extern "C" void SimPathUpdate(SimStepProvider* step, SimObjA* a, SimObjB* b, bool armed, float dt) throw(...);   // 0x00cadd50
__forceinline void FUN_00cadd50(NavObj* obj, SimWorld* w, PathSlot* p, float f, float d) { ((void (__cdecl*)(NavObj*, SimWorld*, PathSlot*, float, float))SimPathUpdate)(obj, w, p, f, d); }
uint32_t   __cdecl FUN_00cb2770(SimWorld* w, float* a, PathSlot* p, float* b, float* c,
                                float* d, void** e);                               // 0x00cb2770
void       __cdecl FUN_00b47520(void* p);                                          // 0x00b47520
struct LocoSteerParams_s00cae280;
void LocomotiveSteer_s00cae280(LocoSteerParams_s00cae280* params);   // 0x00cae280
__forceinline void FUN_00cae280(NavObj* obj) { LocomotiveSteer_s00cae280((LocoSteerParams_s00cae280*)obj); }
// ---- items of slice s00cb2f70 end

// ---- items of slice s01351ae0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void U_01352460_0_38();   // 0x00b1fbf0
struct PropDesc {
    const char* mName;   // +0x00
    u32 mHash;   // +0x04
    u32 mOffset;   // +0x08
    u32 mPad0C;   // +0x0c
    u32 mPad10;   // +0x10
    u32 mPad14;   // +0x14
    u32 mZero18;   // +0x18
    u32 mZero1C;   // +0x1c
    void* mDefault;   // +0x20
    union {   // +0x24
        bool (*mRead)(Simulator::ISerializerReadStream*, void*);
        bool (*mReadWaterStatus)(void*, void**);
    };
    void (*mFn28)();   // +0x28
    void (*mFn2C)();   // +0x2c
    void (*mFn30)();   // +0x30
    void (*mFn34)();   // +0x34
    void (*mFn38)();   // +0x38
};
extern "C" PropDesc g_1579c58;
PropDesc gTargetPropDesc;
PropDesc gActionPropDesc;
PropDesc gMovePointPropDesc;
PropDesc gPlayerIDPropDesc;
extern "C" PropDesc g_157ca50;
// ---- items of slice s01351ae0 end

// ---- items of slice s01354df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SimAttr {
    const char* mName;      // +0x00  attribute name
    const char* mDesc;      // +0x04  name token / hash
    int         mIndex;     // +0x08  table index
    int         mPad0;      // +0x0c  never assigned here
    int         mPad1;      // +0x10  never assigned here
    int         mPad2;      // +0x14  never assigned here
    int         mZero0;     // +0x18  zero
    int         mZero1;     // +0x1c  zero
    void*       mDefault;   // +0x20  Simulator::Attribute::DefaultOffset
    void*       mFn0;       // +0x24
    void*       mFn1;       // +0x28
    void*       mFn2;       // +0x2c
    void*       mFn3;       // +0x30
    void*       mFn4;       // +0x34
    void*       mFn5;       // +0x38
};
#define ATTRS  ((SimAttr*)0x0157b7d0)
// ---- items of slice s01354df0 end

// ---- items of slice s01355f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00bca960() throw(...);   // 0x00bca960



extern "C" void WriteSingleItem() throw(...);     // 0x00c87090
typedef int            s32;
typedef float          f32;
// ---- items of slice s01355f90 end

// ---- items of slice s00ca4320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cObjectInstanceInventoryItem;
struct cInventory
{
virtual void vpad0();
virtual void vpad1();
virtual void vpad2();
virtual void vpad3();
virtual void vpad4();
virtual void vpad5();
virtual void vpad6();
virtual void vpad7();
virtual void vpad8();
virtual void vpad9();
virtual void vpad10();
virtual void vpad11();
virtual void vpad12();
virtual void vpad13();
virtual void vpad14();
virtual void vpad15();
virtual void vpad16();
virtual void vpad17();
virtual void vpad18();
virtual void vpad19();
virtual void vpad20();
virtual void vpad21();
virtual void vpad22();
virtual void vpad23();
virtual void vpad24();
virtual void vpad25();
virtual void vpad26();
virtual void vpad27();
virtual void vpad28();
virtual void vpad29();
virtual void vpad30();
virtual void vpad31();
    virtual void AddItem(cObjectInstanceInventoryItem* item, int a, int b);   // +0x80
};
struct cObjectInstanceInventoryItem
{
    virtual void vpad0();                              // +0x00
    virtual void AddRef();                             // +0x04
    virtual void Func8();                              // +0x08
    cObjectInstanceInventoryItem* Construct() { return ((cObjectInstanceInventoryItem* (__thiscall*)(void*))::FUN_00c6f3d0)(this); }         // 0x00c6f3d0
    void SetOwner(void* owner);                        // 0x00c6f5e0
};
struct GameGlobalAt78
{
    void Func(void* owner, void* param);               // 0x00f1aff0
};
struct GameGlobal
{
    uint8_t m_pad0[0x78];                              // +0x00
    GameGlobalAt78* m_at78;                            // +0x78
};
extern "C" void* gpGlobalUI;                            // 0x016c7aa4
struct cVehicle_s00ca4320
{
    uint8_t m_pad0[0xaf0];                             // +0x0000
    void* mpAF0;                                       // +0x0af0
    uint8_t m_padAf4[0xd94 - 0xaf4];                   // +0x0af4
    cInventory* mpInventoryD94;                        // +0x0d94

    void ProcessEA();                                  // 0x00ca04a0
    bool FUN_00ca4320(void* param);
};
// ---- items of slice s00ca4320 end

// ---- items of slice s00ca4600 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV8_s00ca_4600 PV PV PV PV PV PV PV PV
struct RefCounted_s00ca_4600 {
    PV8_s00ca_4600 PV8_s00ca_4600 PV8_s00ca_4600
    virtual void AddRef();    // +0x60
    virtual void Release();   // +0x64
};
struct Vec4_s00ca_4600 {
    float x, y, z, w;
    Vec4_s00ca_4600(const Vec4_s00ca_4600& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct RefHolder {
    RefCounted_s00ca_4600* p;
    RefHolder(RefCounted_s00ca_4600* q) : p(q) { if (p) p->AddRef(); }
    RefHolder(const RefHolder& o) : p(o.p) {}
    ~RefHolder() { if (p) p->Release(); }
};
// ---- items of slice s00ca4600 end

// @ 0x00c9e5d0
__declspec(noinline) void TryCivModeTutorial()
{
    if (!((cConfigManager*)SP::ConfigManager())->Slot30((uint32_t)((const uint8_t*)0x04ea96cb)))
        return;
    cCivModeStrategy* pStrategy = CivModeStrategyGet();
    if ((unsigned char)pStrategy->HasCivTutorialOccurred((uint32_t)((const uint8_t*)0x064e6678)))
        ((Strat*)pStrategy)->DoNext((uint32_t)((const uint8_t*)0x064e6679), 1);
}

// @ 0x00c9e610
cVehicle* cVehicle::Find(uint32_t id)
{
    if (id != (uint32_t)&gNullObjectKey) {
        cVehicle* pFound;
        if ((pFound = (cVehicle*)((PropHost_s00c4_1d00*)&mLoco)->Get34b(id)) != 0)
            return pFound;
        if ((pFound = (cVehicle*)((cGameData_s00b1_8460*)this)->AsInterface(id)) != 0)
            return pFound;
        if ((pFound = (cVehicle*)((C_00bfc380*)&mCombatant)->F(id)) != 0)
            return pFound;
        if ((pFound = (cVehicle*)mChild650.Find(id)) != 0)
            return pFound;
        if ((pFound = (cVehicle*)mChild638.Find(id)) != 0)
            return pFound;
        return (cVehicle*)mChild5d0.Find(id);
    }
    return this;
}

// @ 0x00c9e690
bool cLoco::IsLocalPlayer()
{
    const uint8_t* pMode = (const uint8_t*)SP::GetCurrentGameMode();
    if (pMode == (const uint8_t*)&g_1654c10)
        return false;
    int empire = ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID();
    // mLoco sits at +0x34 of the complete vehicle object.
    cVehicle* pOwner = (cVehicle*)((char*)this - 0x34);
    return pOwner->Slot4c() == empire;
}

// @ 0x00c9e6d0
extern "C" uint32_t RadiusTableValue(int a, int b) throw(...)
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        return kRadiusTable1[b];
    return gVehicleTemplateIDs[a * 3 + b];
}

// @ 0x00c9e700
void cVehicle::UpdateDamageState()
{
    if (SP::GetCurrentGameMode() != SP::kCivMode)
        return;
    if (!mLoco.Slot58())
        return;
    if (kModeScaleA >= ((SP::cCombatant*)&mCombatant)->GetHealthPointPercent()) {
        if (((SP::cCombatant*)&mCombatant)->GetHealthPointPercent() > 0.0f)
            ((cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mField430 = 1;
    }
}

// @ 0x00c9e760
void cVehicle::WriteAsText(void* ar)
{
    BaseWriteAsText(ar);
    if (mField77c > 100)
        mField778 = mField774;
    mField77c = 0;
}

// @ 0x00c9e790
bool cVehicle::RemoveOwner(int owner)
{
    if (!Slot14())
        return false;
    return BaseRemoveOwner() ? true : false;
}

// @ 0x00c9e7c0
float cVehicle::GetHealthFraction()
{
    float value = mCombatant.mValue;
    float ratio = value / mCombatant.GetFraction();
    ratio = SseClamp(ratio, 0.0f, 1.0f);
    cCivilization* civilization = ((cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(Slot4c()));
    return ((cCivilization_s00bf_1ba0*)civilization)->FUN_00bf2170(mFieldB20, mFieldB1c) * (ratio * 0.5f);
}

// @ 0x00c9e8a0
void cVehicle::GetC3C(Float3* out, float* a, float* b)
{
    *out = mVecC3c;
    *a = mFieldC48;
    *b = mFieldC4C;
}

// @ 0x00c9e8e0
extern "C" bool TerrainFlagForType(int type, int data) throw(...)
{
    cPlanetModel* pModel = (cPlanetModel*)SP::PlanetModel();
    switch (type) {
    case 0:
        return (int)(pModel->GetAverageRadius(data) & 0x98000000) == 0;
    case 1:
        return (int)(pModel->GetAverageRadius(data) & 0x58000000) == 0;
    case 2:
        return ((~(pModel->GetAverageRadius(data) >> 29)) & 1) != 0;
    }
    return true;
}

// @ 0x00c9e960
bool cVehicle::CanOccupyTerrain(int data)
{
    if (!TerrainFlagForType(mFieldB1c, data))
        return false;
    if (mFieldB1c == 2)
        return true;
    cPlanetModel* pModel = (cPlanetModel*)SP::PlanetModel();
    int continent = pModel->GetContinent(mLoco.Slot2c());
    return continent == pModel->GetContinent(data);
}

extern "C" SP::cDataSerializerGeneric gVehicleSerializationFields[]; // 0x0157cac8
static inline void WriteVehicleType(EA::IO::IStream* stream, uint32_t type)
{
    EA::IO::WriteUint32(stream, &type, 1, 0);
}

// @ 0x00c9e9e0
bool cVehicle::Write(cArchive* ar)
{
    SP::cIObjectDatabaseOStream* output = reinterpret_cast<SP::cIObjectDatabaseOStream*>(ar);
    WriteVehicleType(output->GetRecord()->GetStream(), 0x0137e8e0);
    bool ok = BaseWrite(ar) && mCombatant.Write(ar) && mLoco.Write(ar);
    SP::cVarListSerializer serializer(this, gVehicleSerializationFields,
                                      SP::cVarListSerializer::kSignature);
    if (serializer.Serialize(*output) && ok)
        return true;
    return false;
}

struct FieldVec;
// Retail method of cVarListSerializer that the generated header does not declare (defined in SPEngine/SPLoadSaveHelp.cpp).
struct VarListSerializer : SP::cVarListSerializer {
    int GetFields(FieldVec& out);   // 0x00695960
};
struct GO_00c9ea90 {
    void Serialize_00c9ea90(void* stream);
};

// @ 0x00c9ea90
void GO_00c9ea90::Serialize_00c9ea90(void* stream)
{
    SP::cVarListSerializer serializer(this, gVehicleSerializationFields,
                                      SP::cVarListSerializer::kSignature);
    ((VarListSerializer*)&serializer)->GetFields(*(FieldVec*)stream);
}

// @ 0x00c9eaf0
int cVehicle::GetMode()
{
    if (mFieldD04 != 0)
        return 6;
    switch (mFieldB1c) {
    case 0:
        if (mFieldAF8 & 4)
            return 0;
        return 1;
    case 1:
        return 2;
    }
    if (mPairIdB == 0x476a98c7)
        return 7;
    if (mFieldAF8 & 1)
        return 4;
    return (mFieldAF8 & 2) ? 5 : 3;
}

// @ 0x00c9eb60
extern "C" float ModeRadiusScale() throw(...)
{
    if (SP::GetCurrentGameMode() == 0x1654c10)
        return kModeScaleC;
    return kModeScaleB;
}

// @ 0x00c9eb80
float cVehicle::GetModeRadius()
{
    // the carrier type is read before each GetMode call in the retail code; the volatile access keeps
    // this load ordered in front of the call (GetMode may clobber ecx on some paths).
    int type = ((volatile const cVehicle*)this)->mFieldB1c;
    float radius;
    if (type == 2) {
        if (GetMode() == 7)
            return kModeScaleD;
        if (SP::GetCurrentGameMode() == 0x1654c10)
            radius = kModeScaleC;
        else
            radius = kModeScaleB;
        return radius;
    }
    if (GetMode() == 1)
        return g_13eb95c;
    return 0.0f;
}

// @ 0x00c9ec00
float cVehicle::GetFraction()
{
    float a, b;
    PropertyPairRead((const ResourceKey*)&mPairIdA, &b, &a);
    return mLoco.Slot34() / (a - b);
}

// @ 0x00c9ec50
float cVehicle::GetArea()
{
    return (float)(mFieldB90 * mFieldB90) * kAreaScale;
}

// @ 0x00c9ec80
void cVehicle::SetDrone(bool on)
{
    mFieldBCE = (uint8_t)on;
    if (on)
        mpFieldAF0->mFlagsView.mFlags |= 0x40;
    else
        mpFieldAF0->mFlagsView.mFlags &= ~0x40u;
}

// @ 0x00c9ecb0
void cVehicle::SetJustEyeCandy(bool on)
{
    if (on)
        mpFieldAF0->mFlagsView.mFlags |= 0x80;
    else
        mpFieldAF0->mFlagsView.mFlags &= ~0x80u;
}

// @ 0x00c9ece0
void cLoco::SetValue(float v, int n)
{
    SetProperty(v, n);
}

// @ 0x00c9ed00
int WeaponClassFromHash(uint32_t hash)
{
    switch (static_cast<SP::eModelType>(hash)) {
    case SP::kModelTypeVehicleMilitaryLand:
    case SP::kModelTypeVehicleCulturalLand:
    case SP::kModelTypeVehicleColonyLand:
    case SP::kModelTypeVehicleHarvester:
    case SP::kModelTypeVehicleEconomicLand:
        return 0;
    case SP::kModelTypeVehicleMilitaryWater:
    case SP::kModelTypeVehicleColonyWater:
    case SP::kModelTypeVehicleCulturalWater:
    case SP::kModelTypeVehicleEconomicWater:
        return 1;
    case SP::kModelTypeVehicleEconomicAir:
    case SP::kModelTypeVehicleUFO:
    case SP::kModelTypeVehicleMilitaryAir:
    case SP::kModelTypeVehicleColonyAir:
    case SP::kModelTypeVehicleCulturalAir:
        return 2;
    }
    return 0;
}

// Declarations the functions below use (from s00c9de50.cpp).
namespace port_00c9ed80 {
struct GameMode;
}

namespace port_00c9ed80 {
extern GameMode gSpaceMode;
}

namespace port_00c9ed80 {
GameMode* GetGameMode();
}

namespace port_00c9ed80 {
// @ 0x00c9ed80
int __cdecl GetToolKind(int nId)
{
    switch (nId) {
    case (int)0x9ad7d4aa:
    case (int)0x1f2a25b6:
    case (int)0x449c040f:
        return 1;
    case (int)0x1a4e0708:
    case (int)0xf670aa43:
    case (int)0x2a5147a9:
        return 2;
    case (int)0xc0b74287:
        return 3;
    case (int)0xbc1041e6:
    case (int)0xc15695da:
    case (int)0x2090a11b:
        if (GetGameMode() == &gSpaceMode)
            return 0;
        break;
    case (int)0x8f963dcb:
    case (int)0x98e03c0d:
    case (int)0x441cd3e6:
    case (int)0x7d433fad:
        return 0;
    }
    return 0;
}
}

// @ 0x00c9ee30
void cVehicle::SetTimer(int v)
{
    mFieldD28 = (uint32_t)v;
    mFieldD24 = (uint32_t)v;
}

// @ 0x00c9ee50
void cVehicle::ConsumeTimer()
{
    mFieldD24 = mFieldD28;
    mFieldD28 = 0;
}

// @ 0x00c9eea0
void cVehicle::PlaySomething()
{
    ((Stimuli*)&mpFieldAF0->mChild)->Add(0x1000, 0, kTwo, 0);
}

// @ 0x00c9eed0
bool cVehicle::HasBit2000()
{
    unsigned __int64 bits = *(unsigned __int64*)&mpField5e8->mBits;   // 64-bit flag word at +0x1c8
    return (bits & 0x2000) != 0;
}

// @ 0x00c9eef0
bool cVehicle::IsFlying()
{
    switch (mFieldB1c) {
    case 0:
        return ((~(mFieldAF8 >> 2)) & 1) != 0;
    case 1:
        return true;
    case 2:
        return true;
    }
    return false;
}

// @ 0x00c9ef20
__declspec(noinline) int CStub::FUN_00c9ef20()
{
    if (mTimerCD8.IsRunning()) {
        u64 t = ((SP::cSPTimer*)&mTimerCD8)->GetElapsedTime();
        if (t < mCF8)
            return 1;
    }
    return 0;
}

// @ 0x00c9ef60
__declspec(noinline) void CStub::FUN_00c9ef60(u32 ms)
{
    if (mTimerCD8.IsRunning()) {
        u32 prev = mCF8;
        u64 t = ((SP::cSPTimer*)&mTimerCD8)->GetElapsedTime();
        if (t < prev) {
            mCF8 = prev + ms;
            return;
        }
    }
    mCF8 = ms;
    ((SP::cSPTimer*)&mTimerCD8)->Restart();
}

// @ 0x00c9f0a0
__declspec(noinline) void* __cdecl FUN_00c9f0a0(void** src, void** end, void** dst)
{
    if (src != end) {
        do {
            if (dst != 0) {
                void* p = *src;
                *dst = p;
                if (p != 0)
                    (**(void(__thiscall**)(void*))(vpt(p) + 4))(p);
                dst[1] = src[1];
                dst[2] = src[2];
                *(char*)((char*)dst + 0xc) = *(char*)((char*)src + 0xc);
            }
            src += 4;
            dst += 4;
        } while (src != end);
    }
    return dst;
}

// Closest attempt, same size as retail. The first object's calls and both
// distances match, and `d2 > d1 ? 1 : 0` gives the two full-width epilogues.
// Left: the second position call keeps its slot in edx, and each kind check
// loads the vtable into eax instead of edx.

// @ 0x00c9f130
void __cdecl FUN_00c9f130(void* pv)
{
    int* p = (int*)pv;
    PlanetStub* pm = (PlanetStub*)SP_PlanetModel0();
    *(Vec3_s00c9f130*)((char*)p + 0x14) = pm->FUN_00b81630(*(Vec3_s00c9f130*)((char*)p + 0x14));
    int n = (p[1] - p[0]) / 0x3c;
    for (int i = 0; i < n; ++i) {
        Vec3_s00c9f130* q = (Vec3_s00c9f130*)(p[0] + i * 0x3c);
        *q = pm->FUN_00b81630(*q);
    }
}

// @ 0x00c9f1c0
void* CStub_s00c9_ef20::FUN_00c9f1c0()
{
    void* f = *(void**)((char*)g_16c7aa4 + 0x74);
    return ((FieldStub*)f)->FUN_00f3f950(this);
}

__forceinline void* GetCurrentGameMode_s00c9f1e0() { return (void*)SP::GetCurrentGameMode(); }   // 0x00b5b800
void* __cdecl FUN_00befb60_s00c9f1e0(void* p);  // 0x00befb60 ret 4

// @ 0x00c9f1e0
void* CStub_s00c9_ef20::FUN_00c9f1e0()
{
    if (*(int*)((char*)this + 0x614) != 2 && *(int*)((char*)this + 0x618) == 0) {
        if (GetCurrentGameMode_s00c9f1e0() != (void*)&g_1654c10) {
            if (*(void**)((char*)this + 0x48) != 0) {
                _ReadWriteBarrier();
                VObjStub* c = *(VObjStub**)((char*)this + 0x48);
                if (c == 0)
                    return *(void**)((char*)this + 0x658);
                int r = c->v5c(0x137e8e0);
                if (r != 0 && *(int*)((char*)r + 0xb1c) == 2)
                    return *(void**)((char*)this + 0x65c);
            } else {
                if (*(void**)((char*)this + 0x44) == 0)
                    return *(void**)((char*)this + 0x658);
                int r = (int)FUN_00befb60_s00c9f1e0((char*)this + 0x44);
                if (r != 0 && *(int*)((char*)r + 0xb1c) == 2)
                    return *(void**)((char*)this + 0x65c);
            }
        }
    }
    return *(void**)((char*)this + 0x658);
}

// @ 0x00c9f250
int CStub_s00c9_ef20::FUN_00c9f250()
{
    char* self = (char*)this;
    int n = (*(int*)(self + 0xc68) - *(int*)(self + 0xc64)) >> 4;
    if (n > 0) {
        int off = 0;
        int cnt = n;
        do {
            if (ToolSlot_00c9f250(self, off)->FUN_0104bd50())
                ((cSPToolManager_s0105_0070*)SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070*)ToolSlot_00c9f250(self, off));
            off += 0x10;
            --cnt;
        } while (cnt != 0);
    }
    if (*(RefStub**)(self + 0xb60) != 0 &&
        (*(RefStub**)(self + 0xb60))->FUN_0104bd50())
        ((cSPToolManager_s0105_0070*)SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070*)ExtraSlotTool_00c9f250(self));
    return n;
}

// @ 0x00c9f2d0
void CStub_s00c9_ef20::FUN_00c9f2d0(int a)
{
    mIC80 -= a;
    if (!(mIC80 > 0)) {
        if (mModeB != 1) {
            int r = FUN_00c9f250();
            ++mIC78;
            if (mIC78 >= r)
                mIC78 = 0;
        }
        mIC80 = mIC7c;
    }
    mIC84 += a;
}

// @ 0x00c9f330
float CStub_s00c9_ef20::FUN_00c9f330()
{
    float k = g_1485720;
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        void* f = *(void**)((char*)g_16c7aa4 + 0x74);
        int r = (int)((FieldStub*)f)->FUN_00f3f950(this);
        if (r != 0)
            k = *(float*)(r + 0x494);
    }
    return mFC5c * k;
}

// @ 0x00c9f380
float CStub_s00c9_ef20::FUN_00c9f380()
{
    float k = g_1485720;
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        void* f = *(void**)((char*)g_16c7aa4 + 0x74);
        int r = (int)((FieldStub*)f)->FUN_00f3f950(this);
        if (r != 0)
            k = *(float*)(r + 0x490);
    }
    return mF218 * k;
}

// @ 0x00c9f3d0
void* CStub_s00c9_ef20::GetNearestCity()
{
    VObjStub* p = mpB5c;
    if (p != 0) {
        if (p->v2c()) {
            VObjStub* q = mpB5c;
            if (q != 0) {
                mpB5c = 0;
                q->v04();
            }
        }
    }
    return mpB5c;
}

// @ 0x00c9f410
u8 CStub_s00c9_ef20::FUN_00c9f410()
{
    VObjStub* p = mpB5c;
    if (p != 0 && p->v2c()) {
        VObjStub* q = mpB5c;
        if (q != 0) {
            mpB5c = 0;
            q->v04();
        }
    }
    VObjStub* r = mpB5c;
    if (r != 0) {
        int a = r->v4c();
        int b = v4c();
        if (a == b) {
            if (((XStub*)r)->FUN_00c004c0(0) || ((XStub*)r)->FUN_00c004c0(1))
                return 1;
        }
    }
    return 0;
}

struct FObj {
    virtual void v00();
    virtual void v04();
    virtual FObj* v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual const float* v2c();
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
    virtual int  v5c(int tag);
};
// @ 0x00c9f490
__declspec(noinline) u8 CStub::FUN_00c9f490(void* a, void* b)
{
    if (a == 0)
        return 0;
    if (b == 0)
        return 1;
    float* self = (float*)this;
    FObj* oa = (FObj*)a;
    FObj* ob = (FObj*)b;
    const float* p1 = oa->v08()->v2c();
    float dx1 = self[0] - p1[0];
    float dy1 = self[1] - p1[1];
    float dz1 = self[2] - p1[2];
    float d1 = sqrtf(dx1 * dx1 + dy1 * dy1 + dz1 * dz1);
    const float* p2 = ob->v08()->v2c();
    float dx2 = self[0] - p2[0];
    float dy2 = self[1] - p2[1];
    float dz2 = self[2] - p2[2];
    float d2 = sqrtf(dx2 * dx2 + dy2 * dy2 + dz2 * dz2);
    if (d1 < self[3]) {
        if (oa->v5c(0x436f315) != 0 || oa->v5c(0x137e8e0) != 0)
            d1 = 0.0f;
    }
    if (d2 < self[3]) {
        if (ob->v5c(0x436f315) != 0 || ob->v5c(0x137e8e0) != 0)
            d2 = 0.0f;
    }
    return d2 > d1 ? 1 : 0;
}

// @ 0x00c9f5c0
void CStub_s00c9_ef20::UpdatePosseState()
{
    if (SP::GetCurrentGameMode() != SP::kCivMode)
        return;
    if (!mLoco.v58())
        return;
    u32 flags = 0;
    if (mLoco.v50())
        flags = 1;
    if (mCombatant.GetIsHighlighting() || mLoco.v24())
        flags |= 2;
    bool changed = flags != mFlagsC38;
    if (changed)
        mFlagsC38 = flags;
    ((CivMgrStub_s00c9_ef20*)SP::CivModeStrategy())->FUN_00cf8d60(this, changed, flags);
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cBlobShadowManager; }
namespace SP { SP::cBlobShadowManager * BlobShadowManager(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
struct Obj;

struct il2c_vc0_s00c9f650 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
extern "C" unsigned char g_01699b08[];
extern "C" unsigned char g_01699b0c[];
extern "C" unsigned char g_01699b10[];
// @ 0x00c9f650
float* CStub_s00c9_ef20::FUN_00c9f650(Vec3& out)
{
    int t1003;
    char* __restrict rp_a4 = (char*)&out;
    int t1010 = (int)((SP::cGameNounManager*)((int)SP::NounManager()))->GetCivilizationById((unsigned int)(((il2c_vc0_s00c9f650*)this)->s19()));
    if (t1010 != 0) {
        *(float*)rp_a4 = (float)(*(float*)((char*)t1010 + 196));
        *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)t1010 + 200));
        *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)t1010 + 204));
        return (float*)(int)((int)&out);
    }
    *(float*)rp_a4 = (float)(float)(*(float*)g_01699b08);
    *(float*)(rp_a4 + 4) = (float)(float)(*(float*)g_01699b0c);
    *(float*)(rp_a4 + 8) = (float)(float)(*(float*)g_01699b10);
    return (float*)((int)((int)((int)&out)));
}

// @ 0x00c9f6c0
void CStub_s00c9_ef20::FUN_00c9f6c0()
{
    if (gVehicleTicker == 0) {
        void* p = operator new[](0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        gVehicleTicker = (p != 0) ? ((SimSingletonStub*)p)->FUN_00dc7d70() : 0;
    }
    int i1 = mMode;
    ((SimSingletonStub*)gVehicleTicker)->FUN_00dcc300(g_1474a50[i1]);
    if (gVehicleTicker == 0) {
        void* p = operator new[](0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        gVehicleTicker = (p != 0) ? ((SimSingletonStub*)p)->FUN_00dc7d70() : 0;
    }
    int i2 = mModeB;
    ((SimSingletonStub*)gVehicleTicker)->FUN_00dcc300(g_1474a44[i2]);
}

// @ 0x00c9f750
void CStub::FUN_00c9f750(char on)
{
    if (on != 0) {
        if (!((IVehicleIface*)this)->v50() && SP::GetCurrentGameMode() == SP::kCivMode) {
            int m = (int)SP::CivModeStrategy();
            if (*(char*)(m + 0x148) != 0) {
                if (!(u8)((cCivModeStrategy*)SP::CivModeStrategy())->HasCivTutorialOccurred(0x64e6678))
                    return;
            }
            ((CStub_s00c9_ef20*)((char*)this - 0x34))->FUN_00c9f6c0();
            *((char*)this + 0x6c) = on;
            TryCivModeTutorial();
            return;
        }
    }
    *((char*)this + 0x6c) = on;
}

// @ 0x00c9f7c0
// Raises the behavior stimulus that belongs to the action of the vehicle's first order.
__declspec(noinline) void CStub::FUN_00c9f7c0()
{
    if (mOrders.empty())
        return;
    int action = mOrders.begin()->mAction;
    mpAttach->mStimuli.Add(1, 0, kStimulusMaxDuration, 0);
    switch (action) {
    case 1:
        mpAttach->mStimuli.Add(2, 0, kStimulusMaxDuration, 0);
        break;
    case 2:
        mpAttach->mStimuli.Add(4, 0, kStimulusMaxDuration, 0);
        break;
    case 3:
        mpAttach->mStimuli.Add(0x10, 0, kStimulusMaxDuration, 0);
        break;
    case 4:
        mpAttach->mStimuli.Add(0x20, 0, kStimulusMaxDuration, 0);
        break;
    case 5:
        mpAttach->mStimuli.Add(0x40, 0, kStimulusMaxDuration, 0);
        break;
    case 7:
        mpAttach->mStimuli.Add(0x100, 0, kStimulusMaxDuration, 0);
        break;
    case 6:
        mpAttach->mStimuli.Add(0x80, 0, kStimulusMaxDuration, 0);
        break;
    case 8:
        mpAttach->mStimuli.Add(0x200, 0, kStimulusMaxDuration, 0);
        break;
    case 9:
        mpAttach->mStimuli.Add(0x400, 0, kStimulusMaxDuration, 0);
        break;
    case 10: {
        mpAttach->mStimuli.Add(0x800, 0, kStimulusMaxDuration, 0);
        Stimulus* stimulus = mpAttach->mStimuli.Add(0x800, 0, kStimulusMaxDuration, 0);
        if (stimulus)
            stimulus->pad0c[0] = 0;
        break;
    }
    case 11: {
        mpAttach->mStimuli.Add(0x800, 0, kStimulusMaxDuration, 0);
        Stimulus* stimulus = mpAttach->mStimuli.Add(0x800, 0, kStimulusMaxDuration, 0);
        if (stimulus)
            stimulus->pad0c[0] = 1;
        break;
    }
    case 12:
        mpAttach->mStimuli.Add(0x4000, 0, kStimulusMaxDuration, 0);
        break;
    }
}

// @ 0x00c9fa30
void CStub_s00c9_ef20::ModifyOrderTarget(void* p)
{
    if (p == 0)
        return;
    void** slot = (void**)&mOrders.begin()->mpTarget;
    void* old = *slot;
    if (p == old)
        return;
    (**(void(__thiscall**)(void*))(vpt(p)))(p);
    *slot = p;
    if (old != 0)
        (**(void(__thiscall**)(void*))(vpt(old) + 4))(old);
}

// @ 0x00c9fa70
void CStub::SetStance(u32 stance, char b)
{
    mStance = stance;
    mpAttach->mFlagsView.mFlags &= 0xfffffcff;
    switch (mStance) {
    case 1:
        mpAttach->mFlagsView.mFlags |= 0x200;
        if (b == 0) {
            ((Vector24*)FUN_00c9efc0())->PushUnique((u32)g_1474a70[mModeB]);
            return;
        }
        break;
    case 0:
        mpAttach->mFlagsView.mFlags |= 0x100;
        if (b == 0) {
            ((Vector24*)FUN_00c9efc0())->PushUnique((u32)g_1474a5c[mModeB]);
            return;
        }
        break;
    }
}

// @ 0x00c9fb10
int CStub::FUN_00c9fb10(void* p)
{
    if (*(int*)this == *(int*)p &&
        *(int*)((char*)this + 0x10) == *(int*)((char*)p + 0x10) &&
        *(int*)((char*)this + 0x14) == *(int*)((char*)p + 0x14))
        return 1;
    return 0;
}

// @ 0x00c9fb40
void CStub::FUN_00c9fb40(float a, int b, int c, float d, float e)
{
    float* v = mVecC3c;
    *(int*)v = *(int*)&a;
    *(int*)&mVecC3c[1] = b;
    *(int*)&mVecC3c[2] = c;
    float len = ((cVehicle*)this)->GetModeRadius();
    if (len > 0.0f) {
        float x = v[0], y = v[1], z = v[2];
        float inv = 1.0f / sqrtf(z * z + (y * y + x * x) + kVectorEpsilon);
        float out[3];
        PlanetStub* pm = (PlanetStub*)SP_PlanetModel0();
        float* sp = pm->DirectionToSurfacePosition(out, v);
        float nx = (x * inv) * len;
        float ny = (y * inv) * len;
        float nz = (z * inv) * len;
        v[0] = sp[0] + nx;
        v[1] = sp[1] + ny;
        v[2] = sp[2] + nz;
    }
    mFC48 = d;
    mFC4c = e;
}

// @ 0x00c9fc60
void CStub::FUN_00c9fc60(void* p)
{
    ((VecThing*)this)->Set3((float*)p);
    SP::cSPTimer* timer = *(SP::cSPTimer**)&mTimerCD8;
    if (timer != 0)
        ((SP::cCityData_s00fe_ff80*)timer)->SetKey((SP::cInt3 const*)p);
    if (mpVCC8 != 0) {
        float* vel = FUN_00d20610();
        float lo = g_1485720;
        float hi = g_1485548;
        float spd = sqrtf(vel[0] * vel[0] + vel[1] * vel[1] + vel[2] * vel[2]) * g_1474a84;
        spd = SseClamp(spd, lo, hi);
        volatile float factor = spd;
        float m = ((float(__thiscall*)(void*))((void**)*(void***)this)[0x70 / 4])(this);
        mpVCC8->FUN_00c3f160(p, m * factor);
    }
    int* q = mpICCC;
    if (q != 0) {
        int* src = (int*)p;
        q[1] = src[0];
        q[2] = src[1];
        q[3] = src[2];
    }
}

struct il2c_fs4_s00c9fd40 { float f0; float f1; float f2; float f3; };
// @ 0x00c9fd40
void CStub::FUN_00c9fd40(void* p)
{
    il2c_fs4_s00c9fd40 v_g16;
    int t1004 = (int)this;
    ((VecThing*)this)->Set4((float *)p);
    int t1008 = *(int*)&mpICCC;
    if (t1008 != 0) {
        v_g16.f0 = *(float*)((char*)p + 4);
        v_g16.f1 = (float)-*(float*)(char*)p;
        v_g16.f2 = *(float*)((char*)p + 12);
        v_g16.f3 = (float)-*(float*)((char*)p + 8);
        *(il2c_fs4_s00c9fd40*)((char*)t1008 + 16) = v_g16;
    }
}

// Closest attempt, 118 vs 121. The virtual call now keeps its target in edx,
// and the empty-path compare matches. The last element is reloaded into ecx
// and x is read at [ecx-0x3c]. cl still folds `p -= 1` away, so y and z stay
// at [ecx-0x38] and [ecx-0x34] instead of retail's `sub ecx, 0x3c` then [ecx+4]
// and [ecx+8].
struct Rec3C_s00c9_fdc0 {
    float x, y, z;
    char pad[0x30];
};

// @ 0x00c9fdc0
__declspec(noinline) float* CStub::FUN_00c9fdc0(float* out)
{
    if (*(int*)((char*)this + 0x284) == 0) {
        float* p = ((float*(__thiscall*)(void*))((void**)*(void***)((char*)this + 0x34))[11])((char*)this + 0x34);
        out[0] = p[0];
        out[1] = p[1];
        out[2] = p[2];
        return out;
    }
    if (*(volatile int*)((char*)this + 0x228) == *(int*)((char*)this + 0x22c)) {
        out[0] = *(float*)((char*)this + 0x23c);
        out[1] = *(float*)((char*)this + 0x240);
        out[2] = *(float*)((char*)this + 0x244);
        return out;
    }
    Rec3C_s00c9_fdc0* p = *(Rec3C_s00c9_fdc0* volatile*)((char*)this + 0x22c);
    p -= 1;
    out[0] = p->x;
    out[1] = p->y;
    out[2] = p->z;
    return out;
}

// Same-continent check gated by the mode at this+0xb1c. The continent table
// at planet+0x64 is re-read inside each case (no hoisted local), each case
// tail spells its own copy of the p position vcall, and the final compare is
// a `? 1 : 0` ternary: that one result temporary is what rotates the
// allocator onto retail's registers (this in ebx, continent index in edi,
// two vcall copies with swapped scratch pairs).

// @ 0x00c9fe40
u8 CStub::CanTargetCity(VehicleFields* p)
{
    PlanetStub* planet = (PlanetStub*)SP_PlanetModel0();
    if (planet == 0)
        return 0;
    float* pos = mLoco.GetPosition();
    int c1 = planet->GetContinent(pos);
    switch (mMode) {
    case 1:
        if (*(char*)(*(int*)((char*)planet + 0x64) + c1) != 0)
            return 1;
        {
            float* pos2 = p->mLoco.GetPosition();
            return c1 == planet->GetContinent(pos2) ? 1 : 0;
        }
    case 0:
        if (*(char*)(*(int*)((char*)planet + 0x64) + c1) == 0) {
            return 1;
        } else {
            float* pos2 = p->mLoco.GetPosition();
            return c1 == planet->GetContinent(pos2) ? 1 : 0;
        }
    case 2:
        return 0;
    default:
        return 0;
    }
}

// @ 0x00c9fee0
void* CStub::GetChaseTarget()
{
    if (mpB7c != 0) {
        _ReadWriteBarrier();
        IResIface* q = mpB7c;
        if (q != 0) {
            void* r = q->vb8(0x17f243b);
            if (r != 0 && ((IResIface*)r)->v2c()) {
                IResIface* s = mpB7c;
                mpB7c = 0;
                if (s != 0)
                    s->vc0();
            }
        }
    }
    return mpB7c;
}

// @ 0x00c9ff40
__declspec(noinline) void CStub::FUN_00c9ff40(int a, float* out1, float* out2)
{
    PlanetStub* pm = (PlanetStub*)SP_PlanetModel(a);
    float f = pm->FUN_00b7efe0();
    if (mMode == 2) {
        PlanetStub* pm2 = (PlanetStub*)SP_PlanetModel0();
        float wh = ((SP::cPlanetModel*)pm2)->GetWaterHeight();
        float base = ((cVehicle*)this)->GetModeRadius() + wh;
        *out1 = base;
        if (base - g_157c70c < f)
            *out1 = g_157c70c + f;
    } else {
        *out1 = ((cVehicle*)this)->GetModeRadius() + f;
    }
    *out2 = *out1 - f;
}

// @ 0x00c9ffd0
__declspec(noinline) float __fastcall GetGroundRadius(void* self, int edxUnused, float radius)
{
    // The helper takes the float's bits as its first argument and two out slots (only the first
    // is read back, as the float result).
    int offset;
    ((CStub*)self)->FUN_00c9ff40(*(int*)&radius, &radius, (float*)&offset);
    return radius;
}

// @ 0x00ca0040
int __thiscall Obj::GetAltTarget()
{
    Obj* o = this;
    if (o->f_d6c == 0 && o->f_d70 == 0) return o->f_d64;

    float a, b;
    PropertyPairRead((const ResourceKey*)o->propC4, &a, &b);

    float dt = (*(TFnF)VTFN(&o->vptr34, 0x34 / 4))(&o->vptr34);

    float ratio = dt / (b - a);
    int altTarget = o->f_d6c;
    if (altTarget != 0 && o->f_d8c > ratio) {
        switch (o->mLocomotion) {
        case 0: if (o->f_d74) return o->f_d74; return altTarget;
        case 1: if (o->f_d7c) return o->f_d7c; return altTarget;
        case 2: if (o->f_d84) return o->f_d84; return altTarget;
        default: return altTarget;
        }
    }
    altTarget = o->f_d70;
    if (altTarget != 0 && ratio > o->f_d90) {
        switch (o->mLocomotion) {
        case 0: if (o->f_d78) return o->f_d78; return altTarget;
        case 1: if (o->f_d80) return o->f_d80; return altTarget;
        case 2: if (o->f_d78 != o->mLocomotion - 2) return o->f_d80; return altTarget;
        default: return altTarget;
        }
    }
    return o->f_d64;
}

// The check of TerrainFlagForType (0x00c9e8e0), which retail inlines in the loops of 0x00ca0170 and 0x00ca72a0.
inline bool TerrainAllowsLocomotion(int locomotion, const cSPVector3& position)
{
    PlanetModel_s00ca_6630* model = (PlanetModel_s00ca_6630*)SP::PlanetModel();
    switch (locomotion) {
    case 0: return (model->GetTerrainFlags(position) & 0x98000000) == 0;
    case 1: return (model->GetTerrainFlags(position) & 0x58000000) == 0;
    case 2: return ((model->GetTerrainFlags(position) >> 29) & 1) == 0;
    }
    return true;
}

inline RwVector3 AddVector(const RwVector3& a, const RwVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
inline cSPVector3 DivideVector(const cSPVector3& v, float divisor)
{
    float inverse = 1.0f / divisor;
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}

// @ 0x00ca0170
// True when the goal is far away, or when the straight way to it crosses terrain that the vehicle cannot occupy.
__declspec(noinline) bool VehicleObject::NeedsPathPlan(const cSPVector3& goal)
{
    if (mLocomotion == 2 && SP::GetCurrentGameMode() == 0x1654c10)
        return false;

    SP::PlanetModel();
    cSPVector3 delta = SubtractVector(goal, GetPosition());
    float distance = delta.z * delta.z;
    distance += delta.y * delta.y;
    distance += delta.x * delta.x;
    distance = sqrtf(distance);
    if (distance > DAT_01477fbc)
        return true;

    cSPVector3 step = DivideVector(delta, distance);
    int count = SseRoundToInt(distance * 0.6666667f);
    cSPVector3 probe = AddVector(GetPosition(), step);
    for (int i = 0; i < count; ++i) {
        if (!TerrainAllowsLocomotion(mLocomotion, probe))
            return true;
        probe.x += step.x;
        probe.y += step.y;
        probe.z += step.z;
    }
    return false;
}

// @ 0x00ca0340
int __thiscall Obj::TimerExpired()
{
    if (mTimer7D0.IsRunning()) {
        uint64_t t = mTimer7D0.GetElapsedTime();
        if (t < (uint64_t)mDuration7F0) return 0xacf33281;
    }
    return 0;
}

// @ 0x00ca0380
int __thiscall Obj::GetArrayCount()
{
    void* a = this->mpArray;
    if (a) return (*(int*)((char*)a + 0x54) - *(int*)((char*)a + 0x50)) >> 2;
    return 0;
}

// 0x00ca03a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ca03a0/s00ca03a0.cpp
int __thiscall Obj::CreateInteract(int key)
{
    int result = 0;
    if (this->mpCreature != 0) {
        void* lm = ShadowWorld();
        if ((*(TFnPK)VTFN(lm, 0x40 / 4))(lm, key)) {
            result = (*(TFnIII)VTFN(this->mpCreature, 2))(this->mpCreature, key, 0);
            (*(TFnVII)VTFN(this->mpCreature, 3))(this->mpCreature, result, 1);
            (*(TFnVI)VTFN(this->mpCreature, 6))(this->mpCreature, result);
            (*(TFnVII)VTFN(this->mpCreature, 0x10))(this->mpCreature, result, key);
            (*(TFnVII)VTFN(this->mpCreature, 0xf))(this->mpCreature, result, 0);
        }
    }
    return result;
}

// declarations needed by FUN_00ca03a0 (moved from _at_00ca03a0.cpp)
struct il2c_vc0 {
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
    virtual int s16(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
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
    virtual void s16(int, int);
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
    virtual void s15(int, int);
};

namespace SP { extern "C" void* ShadowWorld() throw(...); }

// @ 0x00ca03a0
extern "C" int __fastcall FUN_00ca03a0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1019;
    int t1023;
    int t1025;
    int t1031;
    int t1037;
    int t1043;
    int t1049;
    t1004 = ((int)(self));
    t1005 = 0;
    if ((int)*(int*)((char*)(t1004) + 3328) != t1005) {
        t1007 = (int)((void*)SP::ShadowWorld());
        t1010 = (a4);
        t1011 = t1007;
        t1014 = (int)((il2c_vc0*)(t1011))->s16(t1010);
        if (t1014 == 0) {
            return 0;
        }
        t1019 = (*(int*)((char*)(t1004) + 3328));
        t1023 = (int)((il2c_vc1*)(t1019))->s2(t1010, 0);
        t1005 = t1023;
        t1025 = (*(int*)((char*)(t1004) + 3328));
        ((il2c_vc2*)(t1025))->s3(t1005, ((int)1));
        t1031 = (*(int*)((char*)(t1004) + 3328));
        ((il2c_vc3*)(t1031))->s6(t1005);
        t1037 = (*(int*)((char*)(t1004) + 3328));
        ((il2c_vc4*)(t1037))->s16(t1005, t1010);
        t1043 = (*(int*)((char*)(t1004) + 3328));
        ((il2c_vc5*)(t1043))->s15(t1005, 0);
    }
    t1049 = t1005;
    return t1049;
}

// @ 0x00ca0430
void __thiscall Obj::ClearCreature()
{
    if (this->mpCreature == 0) return;
    void* p = (*(TFnP)VTFN(this->mpCreature, 0x1c))(this->mpCreature);
    if (!p) return;

    ((cAnimatingCreature_s00a0_3da0*)this->mpCreature)->FUN_00a04af0(0);
    void* q = (*(TFnP)VTFN(this->mpCreature, 0x1c))(this->mpCreature);
    (*(TFnVV)VTFN(q, 0xf))(q, this->mpCreature);

    if (this->mpCreature) {
        void* old = this->mpCreature;
        this->mpCreature = 0;
        ((cAnimatingCreature_s00a0_4d20*)old)->Release();
    }

    (*(TFnVF)VTFN(&this->vptr34, 0x40 / 4))(&this->vptr34, 1.0f);
}

// The vehicle's model set (+0xd94): it hands out the entries whose models are still waiting for a position.
struct cModelRef_ca04a0 {
    virtual void Slot00();
    virtual void AddRef();                                                // +0x04
    virtual void Release();                                               // +0x08
};
struct cKeyedModel_ca04a0 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual cModelRef_ca04a0* AsInterface(uint32_t id);                   // +0x0c
};
struct cModelOwner_ca04a0 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual SP::cSpatialObject* AsInterface(uint32_t id);                 // +0x0c
};
struct cModelEntry_ca04a0 {
    uint8_t pad_00[0xc];
    cKeyedModel_ca04a0 mKeyed;                                            // +0x0c
};
struct cModelSet_ca04a0 {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04(); virtual void S05();
    virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11();
    virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17();
    virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
    virtual cModelEntry_ca04a0* GetEntry(int index);                      // +0x60
    virtual void S25(); virtual void S26();
    virtual int FindEntry(int kind, int start);                           // +0x6c
    virtual void S28(); virtual void S29();
    virtual void Remove(cModelRef_ca04a0* pModel);                        // +0x78
};
static __forceinline cSPVector3 Scaled_ca04a0(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline cSPVector3 Sum_ca04a0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline float Length_ca04a0(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f); }
static __forceinline cSPVector3 Normalized_ca04a0(const cSPVector3& v) { return Scaled_ca04a0(v, 1.0f / Length_ca04a0(v)); }

// @ 0x00ca04a0
// The same code as cOwnerT::RefreshModelKeys (0x00bcda90) in SPBuildings.cpp, on the vehicle.
__declspec(noinline) void __thiscall Obj::ProcessEA()
{
    if (!mpEA)
        return;
    int index;
    do {
        index = ((cModelSet_ca04a0*)mpEA)->FindEntry(8, 0);
        if (index != -1) {
            cModelEntry_ca04a0* const entry = ((cModelSet_ca04a0*)mpEA)->GetEntry(index);
            if (!entry)
                continue;
            cModelRef_ca04a0* const model = entry->mKeyed.AsInterface(0x73905ae);
            if (!model)
                continue;
            model->AddRef();
            ((cModelSet_ca04a0*)mpEA)->Remove(model);
            cModelOwner_ca04a0* const owner = ((cModelOwner_ca04a0* (__thiscall*)(void*))::FUN_00c6f660)(model);
            if (owner) {
                SP::cSpatialObject* const object = owner->AsInterface(0x01186577);
                if (object) {
                    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)&vptr34;
                    object->SetPosition(spatial->GetPosition());
                    object->SetOrientation(spatial->GetOrientation());
                    ((uint8_t*)object)[0x71] = 0;

                    // Throw it forwards and up, away from the planet's centre.
                    const cSPVector3 up = Normalized_ca04a0(spatial->GetPosition());
                    spatial->GetFacing();
                    const cSPVector3 direction = Sum_ca04a0(spatial->GetFacing(), Scaled_ca04a0(up, 0.5f));
                    const cSPVector3 heading(direction);
                    const cSPVector3 impulse = Scaled_ca04a0(Normalized_ca04a0(heading), g_157d284);
                    SP::GonzagoPhysics()->ApplyImpulse(object, impulse, false);
                    SP::GonzagoPhysics()->IgnoreCollisions(spatial, object, 2.0f);
                }
            }
            model->Release();
        }
    } while (index != -1);
}

// 0x00ca07f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ca07f0/s00ca07f0.cpp
extern "C" char gCombatantSerializerList[];   // 0x01570858 cCombatant serializer list
bool __cdecl FUN_00ca07f0(ProfileParent* parent, unsigned** range)
{
    unsigned* begin = range[0];
    unsigned* end = range[1];
    for (; begin != end; begin++) {
        if (*begin) parent->AddChild(*begin, gCombatantSerializerList, L"cCombatant");
    }
    return true;
}

// @ 0x00ca0900
void* __thiscall RefOps::CopyCtor(RefOps* src)
{
    mpRef0 = src->mpRef0;
    if (mpRef0) mpRef0->AddRef();
    mX = src->mX;
    mY = src->mY;
    mZ = src->mZ;
    m10 = src->m10;
    m14 = src->m14;
    return this;
}

// @ 0x00ca0940
void* __thiscall RefOps::AssignA(RefOps* src)
{
    RefSlot0* old = mpRef0;
    RefSlot0* nw = src->mpRef0;
    if (nw != old) {
        if (nw) nw->AddRef();
        mpRef0 = nw;
        if (old) old->Release();
    }
    mWord04 = src->mWord04; mWord08 = src->mWord08; mWord0C = src->mWord0C; mWord10 = src->mWord10; mWord14 = src->mWord14;
    return this;
}

// @ 0x00ca09a0
void* __thiscall RefOps::AssignB(RefOps* src)
{
    RefSlot1* old = mpRef1;
    RefSlot1* nw = src->mpRef1;
    if (nw != old) {
        if (nw) nw->AddRef();
        mpRef1 = nw;
        if (old) old->Release();
    }
    mWord04 = src->mWord04; mWord08 = src->mWord08;
    mByte0C = src->mByte0C;
    return this;
}


// @ 0x00ca07f0
extern "C" bool __cdecl FUN_00ca07f0(int a4, int a8)
{
    int t1000;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    bool t1012;
    t1000 = a8;
    t1002 = (*(int*)((char*)(t1000)));
    t1004 = (*(int*)((char*)(t1000) + 4));
    if (t1002 != t1004) {
        t1006 = a4;
        do {
            t1000 = (*(int*)((char*)(t1002)));
            if (t1000 != 0) {
                t1007 = t1006;
                t1000 = (int)((ProfileParent*)(t1007))->AddChild(t1000, gCombatantSerializerList, L"cCombatant");
            }
            t1002 = t1002 + 4;
        } while (t1002 != t1004);
    }
    t1012 = true;
    return (bool)(t1012);
}

struct IRefSort {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void AddRef();
    virtual void Release();
};
// @ 0x00ca0ad0
void SortClosestBegin(RefCounted** first, RefCounted** last, Vec4 p)
{
    if (first == last)
        return;
    for (RefCounted** it = first + 1; it != last; it++) {
        RefCounted* val = *it;
        if (val)
            val->AddRef();
        RefCounted** hole = it;
        while (hole != first && p.Closer(val, hole[-1])) {
            RefCounted* moved = hole[-1];
            RefCounted* dst = *hole;
            if (moved != dst) {
                if (moved)
                    moved->AddRef();
                *hole = moved;
                if (dst)
                    dst->Release();
            }
            hole--;
        }
        RefCounted* dst = *hole;
        if (val != dst) {
            if (val)
                val->AddRef();
            *hole = val;
            if (dst)
                dst->Release();
        }
        if (val)
            val->Release();
    }
}

struct RefV_ca0 {
    void* mp;
    RefV_ca0(void* p) : mp(p) {}
    RefV_ca0(const RefV_ca0& o) : mp(o.mp) { IOREF_ADDREF(mp); }
    ~RefV_ca0() { IOREF_RELEASE(mp); }
    RefV_ca0& operator=(const RefV_ca0& o) { return operator=(o.mp); }
    RefV_ca0& operator=(void* p) {
        if (p != mp) { void* old = mp; IOREF_ADDREF(p); mp = p; IOREF_RELEASE(old); }
        return *this;
    }
    operator void*() const { return mp; }
};
struct CompareV_ca0 { __forceinline bool operator()(void* a, void* b) const { return ((CStub*)this)->FUN_00c9f490(a, b) != 0; } };
// @ 0x00ca0ba0 ?FUN_00ca0ba0@@YAXPAPAX0UCompareV_ca0@@@Z
void __cdecl FUN_00ca0ba0(void** first0, void** last0, CompareV_ca0 compare)
{
    RefV_ca0* first = (RefV_ca0*)first0;
    RefV_ca0* last = (RefV_ca0*)last0;
    for (RefV_ca0* current = first; current != last; ++current) {
        RefV_ca0* end = current;
        RefV_ca0* prev = current;
        const RefV_ca0 value(*current);

        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;

        *end = value;
    }
}

struct il2c_vc0_s00ca0cf0 {
    virtual void s0();
};
// @ 0x00ca0cf0
E18* __cdecl FUN_00ca0cf0(E18* s, E18* last, E18* d)
{
    if ((*(int*)&s) != (int)last) {
        int t1006 = (*(int*)&d) + 12;
        int t1007 = (*(int*)&s) + 12;
        do {
            if ((*(int*)&d) != 0) {
                int t1008 = *(int*)((char*)((*(int*)&s)));
                *(int*)((char*)((*(int*)&d))) = t1008;
                if (t1008 != 0) {
                    ((il2c_vc0_s00ca0cf0*)t1008)->s0();
                }
                *(float*)((char*)t1006 - 8) = (float)(*(float*)((char*)t1007 - 8));
                *(float*)((char*)t1006 - 4) = (float)(*(float*)((char*)t1007 - 4));
                *(float*)t1006 = (float)(*(float*)t1007);
                *(int*)((char*)t1006 + 4) = *(int*)((char*)t1007 + 4);
                *(int*)((char*)t1006 + 8) = *(int*)((char*)t1007 + 8);
            }
            (*(int*)&s) = (int)((*(int*)&s) + 24);
            t1007 = t1007 + 24;
            (*(int*)&d) = (int)((*(int*)&d) + 24);
            t1006 = t1006 + 24;
        } while ((*(int*)&s) != (int)last);
        return (E18*)(*(int*)&d);
    }
    return (E18*)((int)((*(int*)&d)));
}

// @ 0x00ca0da0
__declspec(noinline) E18* __cdecl FUN_00ca0da0(E18* s, E18* last, E18* d)
{
    while (s != last) {
        void* nw = s->p;
        void* old = d->p;
        if (nw != old) {
            if (nw) (*(TFnV)VTFN(nw, 0))(nw);
            d->p = nw;
            if (old) (*(TFnV)VTFN(old, 1))(old);
        }
        d->v = s->v;
        d->u0 = s->u0;
        d->u1 = s->u1;
        s++; d++;
    }
    return d;
}

// @ 0x00ca0e10
E18* __cdecl FUN_00ca0e10(E18* first, E18* s, E18* d)
{
    while (s != first) {
        s--; d--;
        void* nw = s->p;
        void* old = d->p;
        if (nw != old) {
            if (nw) (*(TFnV)VTFN(nw, 0))(nw);
            d->p = nw;
            if (old) (*(TFnV)VTFN(old, 1))(old);
        }
        d->v = s->v;
        d->u0 = s->u0;
        d->u1 = s->u1;
    }
    return d;
}

// @ 0x00ca0e80
__declspec(noinline) E16* __cdecl FUN_00ca0e80(E16* s, E16* last, E16* d)
{
    if (s != last) {
        do {
            void* nw = s->p;
            void* old = d->p;
            if (nw != old) {
                if (nw) (*(TFnV)VTFN(nw, 1))(nw);
                d->p = nw;
                if (old) (*(TFnV)VTFN(old, 2))(old);
            }
            d->u0 = s->u0;
            d->u1 = s->u1;
            d->b0 = s->b0;
            s++; d++;
        } while (s != last);
    }
    return d;
}

// @ 0x00ca0ef0
E16* __cdecl FUN_00ca0ef0(E16* first, E16* s, E16* d)
{
    if (s != first) {
        do {
            s--; d--;
            void* nw = s->p;
            void* old = d->p;
            if (nw != old) {
                if (nw) (*(TFnV)VTFN(nw, 1))(nw);
                d->p = nw;
                if (old) (*(TFnV)VTFN(old, 2))(old);
            }
            d->u0 = s->u0;
            d->u1 = s->u1;
            d->b0 = s->b0;
        } while (s != first);
    }
    return d;
}

typedef void (__thiscall* RefFn_ca0f60)(void*);
inline void RefAdd_ca0f60(void* o) { ((RefFn_ca0f60)(*(void***)o)[0x60 / 4])(o); }
inline void RefRelease_ca0f60(void* o) { ((RefFn_ca0f60)(*(void***)o)[0x64 / 4])(o); }
struct P_ca0f60 {
    void* p;
    P_ca0f60() : p(0) {}
    P_ca0f60(const P_ca0f60& o) : p(o.p) { if (p) RefAdd_ca0f60(p); }
    P_ca0f60& operator=(const P_ca0f60& o) {
        void* q = o.p;
        void* old = p;
        if (q != old) {
            if (q) RefAdd_ca0f60(q);
            p = q;
            if (old) RefRelease_ca0f60(old);
        }
        return *this;
    }
    ~P_ca0f60() { if (p) RefRelease_ca0f60(p); }
};
struct Cmp_ca0f60 {
    __forceinline char FUN_00c9f490(void* a, void* b) { return ((CStub*)this)->FUN_00c9f490(a, b); }
};
// @ 0x00ca0f60
__declspec(noinline) void __cdecl FUN_00ca0f60(P_ca0f60* first, int top, int hole, P_ca0f60 value, Cmp_ca0f60 comp)
{
    int parent = (hole - 1) >> 1;
    while (hole > top) {
        void* vv = value.p;
        void* pp = first[parent].p;
        if (!comp.FUN_00c9f490(pp, vv))
            break;
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    first[hole] = value;
}

// @ 0x00ca1010
void __cdecl FUN_00ca1010(void** a, void** b)
{
    void* av = *a;
    IOREF_ADDREF(av);
    void* bv = *b;
    void* cur = *a;
    if (bv != cur) {
        IOREF_ADDREF(bv);
        *a = bv;
        IOREF_RELEASE(cur);
    }
    void* bv2 = *b;
    if (av != bv2) {
        IOREF_ADDREF(av);
        *b = av;
        IOREF_RELEASE(bv2);
    }
    IOREF_RELEASE(av);
}

// @ 0x00ca10a0
float* __cdecl FUN_00ca10a0()
{
    if (g_0157c908 == g_13eb1bc) {
        void* local = 0;
        void* pm = SP::PropertyManager();
        if (local) { void* t = local; local = 0; (*(TFnV)VTFN(t, 1))(t); }
        char ok = (*(TFnPUUP)VTFN(pm, 0x2c / 4))(pm, 0x4529f96f, 0x40646200, &local);
        if (ok) SP::GetPropertyAsVector3((SP::cPropertyList const*)local, 0x48f5b53, (cSPVector3*)&g_0157c908);
        if (local) (*(TFnV)VTFN(local, 1))(local);
    }
    return &g_0157c908;
}

// @ 0x00ca1130
float* __cdecl FUN_00ca1130()
{
    if (g_0157c914 == g_13eb1bc) {
        void* local = 0;
        void* pm = SP::PropertyManager();
        if (local) { void* t = local; local = 0; (*(TFnV)VTFN(t, 1))(t); }
        char ok = (*(TFnPUUP)VTFN(pm, 0x2c / 4))(pm, 0x4529f96f, 0x40646200, &local);
        if (ok) SP::GetPropertyAsVector3((SP::cPropertyList const*)local, 0x48f5b54, (cSPVector3*)&g_0157c914);
        if (local) (*(TFnV)VTFN(local, 1))(local);
    }
    return &g_0157c914;
}

// @ 0x00ca11c0
inline __declspec(noinline) float PathSolver::WrapAngle(float a)
{
    while (gVehicleTwoPi < a) a -= gVehicleTwoPi;
    while (a < 0.0f) a += gVehicleTwoPi;
    return a;
}

// @ 0x00ca1210
__declspec(noinline) RwVector3 PathSolver::FUN_00ca1210(const PathSegment* seg, float angle)
{
    float rounded = angle * gQuarterSineScale + kFloatRoundMagic;
    unsigned steps = (unsigned&)rounded;
    unsigned entry = (steps & 0xf) * 2;
    float rest = angle - (float)((int)steps - 0x4b400000) * gQuarterSineStep;
    float s0 = gSinCosTable[entry];
    float c0 = gSinCosTable[entry + 1];
    float halfSin = (s0 * rest) * DAT_01471064;
    float s = (c0 - halfSin) * rest + s0;
    float halfCos = (c0 * rest) * DAT_01471064;
    float c = c0 - (halfCos + s0) * rest;
    RwVector3 v;
    v.x = seg->mBasisV.x * s;
    v.y = seg->mBasisV.y * s;
    v.z = seg->mBasisV.z * s;
    RwVector3 u;
    u.x = seg->mBasisU.x * c;
    u.y = seg->mBasisU.y * c;
    u.z = seg->mBasisU.z * c;
    RwVector3 facing;
    facing.x = u.x + v.x;
    facing.y = u.y + v.y;
    facing.z = u.z + v.z;
    return facing;
}

// @ 0x00ca1310
bool PathSolver::Solve(PathRequest* p)
{
    if (p->startPos.x == p->endPos.x && p->startPos.y == p->endPos.y && p->startPos.z == p->endPos.z) {
        p->arc0 = 0.0f;
        p->straight = 0.0f;
        p->total = 0.0f;
        return true;
    }

    float ibx = 1.0f / sqrtf(((p->endPos.x * p->endPos.x + p->endPos.y * p->endPos.y) + p->endPos.z * p->endPos.z) + 1e-8f);
    float iax = 1.0f / sqrtf((p->startPos.x * p->startPos.x + (p->startPos.y * p->startPos.y + p->startPos.z * p->startPos.z)) + 1e-8f);
    RwVector3 d;
    d.x = p->startPos.x * iax + p->endPos.x * ibx;
    d.z = p->startPos.z * iax + p->endPos.z * ibx;
    d.y = p->startPos.y * iax + p->endPos.y * ibx;
    float id = 1.0f / sqrtf((d.y * d.y + (d.z * d.z + d.x * d.x)) + 1e-8f);
    d.x = id * d.x;
    d.y = d.y * id;
    d.z = d.z * id;

    float t = (p->startHeading.x * d.x + p->startHeading.z * d.z) + p->startHeading.y * d.y;
    RwVector3 u;
    float ux = p->startHeading.x - t * d.x;
    u.y = p->startHeading.y - d.y * t;
    u.z = p->startHeading.z - d.z * t;
    float iu = 1.0f / sqrtf((u.y * u.y + (u.z * u.z + ux * ux)) + 1e-8f);
    u.z = u.z * iu;
    u.y = u.y * iu;
    u.x = iu * ux;
    float dist = sqrtf((p->endPos.x - p->startPos.x) * (p->endPos.x - p->startPos.x) +
                       ((p->endPos.y - p->startPos.y) * (p->endPos.y - p->startPos.y) +
                        (p->endPos.z - p->startPos.z) * (p->endPos.z - p->startPos.z)));

    float t2 = (p->endHeading.x * d.x + p->endHeading.z * d.z) + p->endHeading.y * d.y;
    RwVector3 v;
    float vx = p->endHeading.x - t2 * d.x;
    v.y = p->endHeading.y - d.y * t2;
    v.z = p->endHeading.z - d.z * t2;
    float iv = 1.0f / sqrtf((v.y * v.y + (v.z * v.z + vx * vx)) + 1e-8f);
    v.y = v.y * iv;
    v.z = v.z * iv;
    v.x = iv * vx;

    RwVector3 dir;
    float idist = 1.0f / dist;
    dir.z = (p->endPos.z - p->startPos.z) * idist;
    dir.x = idist * (p->endPos.x - p->startPos.x);
    dir.y = (p->endPos.y - p->startPos.y) * idist;
    RwVector3 n;
    n.x = dir.y * d.z - dir.z * d.y;
    n.y = dir.z * d.x - d.z * dir.x;
    n.z = d.y * dir.x - dir.y * d.x;

    float angU = SignedAngle(&n, &u, &d);
    float angV = SignedAngle(&n, &v, &d);
    p->side = n;
    p->dir = dir;
    p->mid = d;

    bool cwA = p->startCW;
    float ta, tb;
    if (cwA) ta = angU - kHalfPi; else ta = kHalfPi + angU;
    if (p->endCW) tb = angV - kHalfPi; else tb = kHalfPi + angV;
    WrapInline(ta);
    WrapInline(tb);

    float r = p->radius;
    float c0x = cosf(ta) * r;
    float c0y = sinf(ta) * r;
    float c1x = cosf(tb) * r;
    float c1y = sinf(tb) * r + dist;
    float dx = c1x - c0x;
    float dy = c1y - c0y;
    float seg = sqrtf(dx * dx + dy * dy);
    float ang = atan2f(dy, dx);
    WrapInline(ang);

    float arc0, arc1, ta2, h, tx0, ty0, tx1, ty1;
    if (cwA == p->endCW) {
        float off = kHalfPi;
        if (!cwA) off = -off;
        float hh = ang + off;
        WrapInline(hh);
        ta2 = ta + kPi;
        tx0 = cosf(hh) * r + c0x;
        ty0 = sinf(hh) * r + c0y;
        tx1 = tx0 + dx;
        ty1 = ty0 + dy;
        WrapInline(ta2);
        float a0 = cwA ? ta2 - hh : hh - ta2;
        WrapInline(a0);
        arc0 = a0 * r;
        float tbp = tb + kPi;
        WrapInline(tbp);
        float a1 = p->endCW ? hh - tbp : tbp - hh;
        WrapInline(a1);
        arc1 = a1 * r;
        h = hh;
    } else {
        float two = r * 2.0f;
        float dd = sqrtf((c0y - c1y) * (c0y - c1y) + (c0x - c1x) * (c0x - c1x));
        if (two > dd) return false;
        float ac = acosf(two / dd);
        float h0 = cwA ? ang + ac : ang - ac;
        float hh = WrapAngle(h0);
        h = WrapAngle(hh + kPi);
        tx0 = cosf(hh) * r + c0x;
        ty0 = sinf(hh) * r + c0y;
        tx1 = cosf(h) * r + c1x;
        ty1 = sinf(h) * r + c1y;
        float ey = ty1 - ty0;
        float ex = tx1 - tx0;
        ang = WrapAngle(atan2f(ey, ex));
        seg = sqrtf(ex * ex + ey * ey);
        ta2 = WrapAngle(ta + kPi);
        float a0 = cwA ? ta2 - hh : hh - ta2;
        arc0 = WrapAngle(a0) * r;
        float tbp = WrapAngle(tb + kPi);
        float a1 = p->endCW ? h - tbp : tbp - h;
        arc1 = WrapAngle(a1) * r;
    }
    p->c0x = c0x;
    p->c0y = c0y;
    p->arc1 = arc1;
    p->c1x = c1x;
    p->c1y = c1y;
    p->straight = seg;
    p->t0x = tx0;
    p->t0y = ty0;
    p->t1x = tx1;
    p->t1y = ty1;
    p->arc0 = arc0;
    p->total = (arc1 + arc0) + seg;
    p->ang0 = ta2;
    p->ang1 = tb;
    p->lineAng = ang;
    p->lineAng2 = h;
    return true;
}

// A path point: a vector class with its own copies, so that they go component by component.
struct PathPoint : RwVector3 {
    PathPoint() {}
    PathPoint(float px, float py, float pz) { x = px; y = py; z = pz; }
    PathPoint(const PathPoint& v) { x = v.x; y = v.y; z = v.z; }
    PathPoint& operator=(const PathPoint& v) { x = v.x; y = v.y; z = v.z; return *this; }
    PathPoint Normalized() const
    {
        const float inverse = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return PathPoint(x * inverse, y * inverse, z * inverse);
    }
    PathPoint operator*(float scale) const { return PathPoint(x * scale, y * scale, z * scale); }
};
__forceinline PathPoint& AsPathPoint(RwVector3& position) { return static_cast<PathPoint&>(position); }
__forceinline float GetPathHeight(cPlanetModel_s00ca_1310* planet, const RwVector3& position)
{
    float height;
    float offset;
    planet->FUN_00c9ff40(&position, &height, &offset);
    return height;
}
static __forceinline RwVector3 Scaled(const RwVector3& v, float scale)
{
    RwVector3 r;
    r.x = v.x * scale;
    r.y = v.y * scale;
    r.z = v.z * scale;
    return r;
}
static __forceinline RwVector3 Sum(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
struct PlanePoint { float x, y; };

// @ 0x00ca1c60
void PathSolver::FUN_00ca1c60(PathSplineData* p)
{
    // Puts the centre and every node at the height of the path over the planet.
    SP::PlanetModel();
    AsPathPoint(p->mCenter) = AsPathPoint(p->mCenter).Normalized() * GetPathHeight(mPlanet, p->mCenter);
    const int count = p->mpEnd - p->mpBegin;
    for (int i = 0; i < count; i++)
        AsPathPoint(p->mpBegin[i].mPos) = AsPathPoint(p->mpBegin[i].mPos).Normalized() * GetPathHeight(mPlanet, p->mpBegin[i].mPos);
}

// @ 0x00ca1dc0
void PathSolver::Evaluate(PathSegment* seg, float t, RwVector3* pos, RwVector3* out)
{
    if (seg->mEndTime == 0.0f) {
        *pos = seg->mStartPos;
        SurfaceFrame frame;
        RwVector3 tmp;
        AsPathPoint(*out) = AsPathPoint(*FUN_0059aed0(&tmp, &kDefaultDir, ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((::Quaternion*)&frame, (const Vec3*)pos)));
        if (!FUN_0059ab70(out))
            *out = kDefaultDir;
        return;
    }

    if (t > seg->mEndTime)
        t = seg->mEndTime;
    float x, y;
    {
        float sine, cosine;
        if (seg->mStartTime > t) {
            const bool clockwise = seg->mStartCW;
            t = (clockwise ? -1.0f : 1.0f) / seg->mRadius * t + seg->mPrePhase;
            WrapInline(t);
            EA::Swarm::sincosf_fast(t, &sine, &cosine);
            x = seg->mRadius * cosine + seg->mCenter40x;
            y = seg->mRadius * sine + seg->mCenter40y;
            float angle = clockwise ? t - kHalfPi : kHalfPi + t;
            WrapInline(angle);
            t = angle;
        } else {
            const float arcStart = seg->mMidDuration + seg->mStartTime;
            if (!(arcStart > t) && seg->mMidFlag != 0.0f) {
                const bool clockwise = seg->mEndCW;
                t -= arcStart;
                t = WrapAngle((clockwise ? -1.0f : 1.0f) / seg->mRadius * t + seg->mMidPhase);
                EA::Swarm::sincosf_fast(t, &sine, &cosine);
                PlanePoint p;
                p.x = seg->mRadius * cosine + seg->mCenter48x;
                p.y = seg->mRadius * sine + seg->mCenter48y;
                t = WrapAngle(clockwise ? t - kHalfPi : kHalfPi + t);
                x = p.x;
                y = p.y;
            } else {
                const float angle = seg->mStraightAngle;
                t -= seg->mStartTime;
                EA::Swarm::sincosf_fast(angle, &sine, &cosine);
                x = cosine * t + seg->mCenter50x;
                y = sine * t + seg->mCenter50y;
                t = angle;
            }
        }
    }
    *pos = Sum(Sum(seg->mStartPos, Scaled(seg->mBasisU, x)), Scaled(seg->mBasisV, y));

    float height;
    float offset;
    mPlanet->FUN_00c9ff40(pos, &height, &offset);
    AsPathPoint(*pos) = AsPathPoint(*pos).Normalized() * height;

    *out = FUN_00ca1210(seg, t);
}

// Planet terrain tests that 0x00ca2210 inlines.
static __forceinline uint32_t TerrainFlags_00ca2210(cPlanetModel* pPlanet, const RwVector3& vPosition) { return pPlanet->GetAverageRadius((int)&vPosition); }
static __forceinline bool IsFlagSet_00ca2210(unsigned n, int nBit) { return (n >> nBit & 1) != 0; }
static __forceinline bool CanPass_00ca2210(cVehicle* pVehicle, const RwVector3& vPosition)
{
    bool bClear = true;
    const int nTerrain = pVehicle->mFieldB1c;
    cPlanetModel* const pPlanet = (cPlanetModel*)SP::PlanetModel();
    switch (nTerrain) {
    case 0:
        bClear = (TerrainFlags_00ca2210(pPlanet, vPosition) & 0x98000000) == 0;
        break;
    case 1:
        bClear = (TerrainFlags_00ca2210(pPlanet, vPosition) & 0x58000000) == 0;
        break;
    case 2:
        bClear = !IsFlagSet_00ca2210(TerrainFlags_00ca2210(pPlanet, vPosition), 29);
        break;
    }
    if (!bClear)
        return false;
    bool bSame = true;
    if (pVehicle->mFieldB1c != 2) {
        cPlanetModel* const pModel = (cPlanetModel*)SP::PlanetModel();
        bSame = pModel->GetContinent(pVehicle->mLoco.Slot2c()) == pModel->GetContinent((int)&vPosition);
    }
    return bSame;
}

// @ 0x00ca2210
// Whether the vehicle can follow the planned path; this is the path locomotion, with its vehicle at +0x10.
bool cVehicle_s00ca_2210::FUN_00ca2210(void* p)
{
    const PathRequest* path = (const PathRequest*)p;
    cVehicle* const& pVehicle = *(cVehicle**)&((PathSolver*)this)->mPlanet;
    if (path->total > 5000.0f)
        return false;
    if (!pVehicle->CanOccupyTerrain((int)&path->startPos) && pVehicle->CanOccupyTerrain((int)&path->endPos))
        return true;
    for (float fDistance = 2.0f; path->total > fDistance; fDistance += 2.0f) {
        RwVector3 vPosition;
        RwVector3 vDirection;
        ((PathSolver*)this)->Evaluate((PathSegment*)path, fDistance, &vPosition, &vDirection);
        if (!CanPass_00ca2210(pVehicle, vPosition))
            return false;
    }
    return true;
}

// @ 0x00ca2370
// Plans the turn to the next waypoint: tries the four left/right combinations of the two arcs, slowing down step by step
// until one of them needs no arc of half a circle or more.
bool cPathLocomotion_s00ca_8710::NextSegment()
{
    PathRequest turn[4];
    const NavigationGoal& goal = mpVehicle->GetGoal();
    turn[0].startPos = mpVehicle->GetPosition();
    turn[0].endPos = goal.mNextDestination;
    turn[0].startHeading = mpVehicle->GetFacing();
    if (goal.path.empty()) {
        if (goal.movementMode == 3)
            turn[0].endHeading = goal.facing;
        else if (mpVehicle->GetChaseTarget())
            turn[0].endHeading = SP::normalized_safe(SubtractVector(mpVehicle->GetChaseTarget()->GetPosition(), turn[0].endPos));
        else
            turn[0].endHeading = SP::normalized_safe(SubtractVector(turn[0].endPos, turn[0].startPos));
    } else {
        turn[0].endHeading = NormalizedInline(SubtractVector(goal.path.mpBegin->destination, turn[0].endPos));
    }
    turn[0].straightSpeed = mpVehicle->GetDesiredSpeed();
    if (turn[0].straightSpeed == 0.0f)
        turn[0].straightSpeed = ((CStub_s00c9_ef20*)mpVehicle)->FUN_00c9f380();
    turn[0].startCW = false;
    turn[0].endCW = false;
    for (int i = 1; i < 4; ++i) {
        PathRequest& candidate = turn[i];
        candidate = turn[0];
        candidate.startCW = (i & 1) != 0;
        candidate.endCW = (i & 2) != 0;
    }

    bool bDesirableTurn = false;
    bool bPossibleTurn = false;
    float testSpeed = turn[0].straightSpeed;
    const float speedDecrement = testSpeed * 0.1f;
    if (speedDecrement == 0.0f)
        return false;
    float speedMinimum = mpVehicle->mTurnSpeedFloor;
    if (speedMinimum == 0.0f)
        speedMinimum = speedDecrement;
    bool bLastTry = false;
    const float longest = kStimulusMaxDuration;
    mTurnInfo.total = longest;
    mTurnInfo.arc0 = longest;
    mTurnInfo.arc1 = longest;
    while (!bDesirableTurn && testSpeed >= speedMinimum) {
        for (int i = 0; i < 4; ++i) {
            PathRequest& candidate = turn[i];
            candidate.radius = TurnRadius(mpVehicle, testSpeed);
            candidate.curveSpeed = testSpeed;
            bool bValid = ((PathSolver*)this)->Solve(&candidate);
            if (bValid) {
                const float candidateTime = ApproximateTravelTime(candidate);
                const float bestTime = ApproximateTravelTime(mTurnInfo);
                if (bestTime > candidateTime || !bPossibleTurn) {
                    if (!bLastTry)
                        bValid = ((cVehicle_s00ca_2210*)this)->FUN_00ca2210(&candidate);
                    if (bValid) {
                        if (!bPossibleTurn) {
                            mTurnInfo = candidate;
                            bPossibleTurn = true;
                        }
                        if (bestTime > candidateTime) {
                            if (candidate.arc0 / candidate.radius < kPi && candidate.arc1 / candidate.radius < kPi) {
                                bDesirableTurn = true;
                                mTurnInfo = candidate;
                            } else if (!bDesirableTurn) {
                                mTurnInfo = candidate;
                            }
                        }
                    }
                }
            }
        }
        testSpeed -= speedDecrement;
        if (speedMinimum >= testSpeed - speedDecrement)
            bLastTry = true;
    }
    mT = 0.0f;
    if (bPossibleTurn)
        return true;
    return false;
}

// @ 0x00ca28a0
bool cPathLocomotion_s00ca_8710::ShouldStop(float dt)
{
    const float lookAheadDistance = mpVehicle->GetDesiredSpeed() * 0.3f;
    mpVehicle->mMoveStatusFlags &= ~VehicleObject::kYielding;
    const float dist2 = lookAheadDistance * lookAheadDistance;
    const float radius = mpVehicle->GetRadius();
    const cSPVector3 testLine = ScaleVector(mpVehicle->GetFacing(), lookAheadDistance);
    const cSPVector3 testStart = mpVehicle->GetPosition();
    const NeighborVector& neighbors = mpVehicle->GetNeighbors();
    for (VehicleSpatial **it = neighbors.mpBegin, **itEnd = neighbors.mpEnd; it != itEnd; ++it) {
        VehicleSpatial* const object = *it;
        if (!object->mField70 || !object->mField75)
            continue;
        VehicleObject* const other = (VehicleObject*)object->AsInterface((uint32_t)&gNullObjectKey);
        if (!other || other->GetIsDestroyed())
            continue;
        const float objectRadius = object->GetRadius();
        const cSPVector3& position = object->GetPosition();
        const float clearance = objectRadius + radius;
        float hitT;
        if (!RaySphere(&testStart, &testLine, dist2, &position, clearance, &hitT))
            continue;
        if (other->GetDesiredSpeed() > kSPSmallFloat || (other->mMoveStatusFlags & VehicleObject::kWaitingForPath)) {
            // The other vehicle moves too: the one with the higher priority goes first, the address breaks a tie.
            if (Distance(position, testStart) > clearance) {
                if (mpVehicle->mMovePriority < other->mMovePriority)
                    return true;
                if (other->mMovePriority == mpVehicle->mMovePriority && other > mpVehicle)
                    return true;
            }
        } else {
            // It stands still: stop only when it occupies the goal.
            const cSPVector3 goalPoint = mpVehicle->GetFinalTargetPosition();
            if (clearance > Distance(goalPoint, position)) {
                mpVehicle->mMoveStatusFlags |= VehicleObject::kYielding;
                return true;
            }
        }
    }
    return false;
}

// @ 0x00ca2ae0
__declspec(noinline) void CStub_s00c9_ef20::CreateDefaultTool()
{
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        int power = 0;
        for (int i = 1; i < 4; ++i) {
            if (mPowerStat >= kMinPowerForWeapon[i])
                power = i;
        }
        ((WeaponToolManager*)SP::ToolManager())->CreateToolFromToolID(
            (const EA::ResourceMan::Key&)gVehicleIdTableA[kAdventureWeaponByLocomotionTable[mMode * 4 + power]], mpWeapon.AsPPTypeParam());
        mpWeapon->mDamageMultiplier = FUN_00c9f330();
        mpWeapon->mRangeMultiplier = mRangeMultiplier;
        mpWeapon->mProjectileScale = mPowerStat;
        mpWeapon->mbGroundToGround = mMode != 2;
    } else if (mModeB == 0) {
        int power = 0;
        for (int i = 1; i < 4; ++i) {
            if (mPowerStat >= kMinPowerForWeapon[i])
                power = i;
        }
        ((WeaponToolManager*)SP::ToolManager())->CreateToolFromToolID(
            (const EA::ResourceMan::Key&)gVehicleIdTableB[kWeaponByLocomotionTable[mMode * 4 + power]], mpWeapon.AsPPTypeParam());
        mpWeapon->mDamageMultiplier = FUN_00c9f330();
        mpWeapon->mRangeMultiplier = mRangeMultiplier;
        mpWeapon->mProjectileScale = mPowerStat;
        mpWeapon->mbGroundToGround = mMode != 2;
        if (mMode != 2) {
            EA::ResourceMan::Key id(0xc15384f4, 0, 0);
            ((WeaponToolManager*)SP::ToolManager())->CreateToolFromToolID(id, mpAuxWeapon.AsPPTypeParam());
            mpAuxWeapon->mDamageMultiplier = FUN_00c9f330();
            mpAuxWeapon->mRangeMultiplier = mRangeMultiplier;
            mpAuxWeapon->mProjectileScale = mPowerStat;
            mpAuxWeapon->mbGroundToGround = false;
        }
    } else if (mModeB == 1) {
        EA::ResourceMan::Key kCultureTool1(0x5a7c0045, 0, 0);
        ((WeaponToolManager*)SP::ToolManager())->CreateToolFromToolID(kCultureTool1, mpWeapon.AsPPTypeParam());
        mpWeapon->mDamageMultiplier = FUN_00c9f330();
        mpWeapon->mRangeMultiplier = mRangeMultiplier;
        mpWeapon->mProjectileScale = mPowerStat;
        mpWeapon->mbGroundToGround = mMode != 2;
    } else if (mModeB == 2) {
        ((WeaponToolManager*)SP::ToolManager())->CreateToolFromToolID(kToolBribe, mpWeapon.AsPPTypeParam());
    }
}

extern float g_169a268;                                  // 0x0169a268 turn rate, locomotion 0
extern float g_169a26c;                                  // 0x0169a26c turn rate, locomotion 1
extern float g_169a270;                                  // 0x0169a270 turn rate, locomotion 0 with mFieldD04 set
void __cdecl FUN_00b493e0(void* object);                 // 0x00b493e0
namespace Simulator {
class cPathAndTurnLocomotion : public cFlyLocoPrimaryBase, public RefCountVTemplateInt {
public:
    cPathAndTurnLocomotion(VehicleObject* vehicle) : mpVehicle(vehicle), mSpeed(0.0f), mbWaiting(false), mField1D(false)
    {
        mMode = vehicle->mLocomotion;
    }
    virtual void Update();

    VehicleObject* mpVehicle;                            // +0x10
    int mMode;                                           // +0x14
    float mSpeed;                                        // +0x18
    bool mbWaiting;                                      // +0x1c
    bool mField1D;                                       // +0x1d
    uint8_t mPad1E[0xd4 - 0x1e];
};
class cDrivingLocomotion : public cFlyLocoPrimaryBase, public RefCountVTemplateInt {
public:
    cDrivingLocomotion() {}
    virtual void Update();
    void Execute(NavObj* object);                        // 0x00cb34d0  slot 3, SP::cILocomotion::Execute(tPhysicsData&)
};
}

// @ 0x00ca2e80
// Sets the turn rate and creates the locomotion object that moves the vehicle.
void VehicleObject::InitLocomotionByPurpose()
{
    bool adventure = SP::GetCurrentGameMode() == 0x1654c10;
    float turnRate;
    switch (mLocomotion) {
    case 1:
        turnRate = g_169a26c;
        mMovementType = 6;
        break;
    case 2:
        mMovementType = 5;
        AddStrategy(FUN_00b493e0);
        turnRate = adventure ? kHalfPi : g_RateA;
        mpAttach->mFlagsView.mFlags |= 0x20;
        break;
    default:
        mMovementType = 7;
        turnRate = mFieldD04 ? g_169a270 : g_169a268;
        break;
    }

    if (adventure)
        mTurnRate = gTurnRateScale * turnRate;
    else
        mTurnRate = turnRate;

    if (!adventure)
        SetLocomotion(new ("Simulator/cPathAndTurnLocomotion", 0, 0, 0, 0) Simulator::cPathAndTurnLocomotion(this));
    else if (mLocomotion == 2)
        SetLocomotion(new ("Simulator/cFlyingLocomotion", 0, 0, 0, 0) Simulator::cFlyingLocomotion_s00ca_ded0);
    else
        SetLocomotion(new ("Simulator/cDrivingLocomotion", 0, 0, 0, 0) Simulator::cDrivingLocomotion);
}

// cCombatant::GetWeaponPosition (0x00bfc8a0), what a vehicle without a usable weapon mount falls back to.
static inline cSPVector3 CombatantWeaponPosition(cGameDataSub* combatant)
{
    cSPVector3 position;
    ((VtObj*)combatant)->GameDataCenter(&position);
    return position;
}

// @ 0x00ca3030
// cVehicle::GetWeaponPosition: where the current weapon mount is in the world.
cSPVector3 cGameDataSub::GetWeaponPosition()
{
    if (!Owner().GetIsDestroyed() && (Owner().mSubFlag618 == 0 || Owner().mSubFlag618 == 1) && !Owner().mHardpoints.empty()) {
        if (Owner().mCurrentHardpoint >= (int)Owner().mHardpoints.size())
            Owner().mCurrentHardpoint = 0;

        int count = 0;
        cSPTransform* transforms = 0;
        SP::cPropertyList* const properties = Owner().mpModelProperties->mPropertyList;
        if (FUN_006a0c30(properties, 0xf1fae963, &count, &transforms)) {
            int index = Owner().mHardpoints[Owner().mCurrentHardpoint].mTransformIndex;
            if (index < count) {
                cSPVector3 position(transforms[index].mTranslation);
                cSPTransform transform;
                if (Owner().mSpatial.GetTransform())
                    transform = *(const cSPTransform*)((const char*)Owner().mSpatial.GetTransform() + 8);
                else {
                    ((SpatialObjS_s00b308f0*)&Owner().mSpatial)->LocalToWorldTransform((Transform*)&transform);
                    transform.SetScale(Owner().mSpatial.GetScale());
                }
                transform.TransformPoint(position);
                return position;
            }
        }
        return (const cSPVector3&)*Owner().mSpatial.GetPosition();
    }
    return CombatantWeaponPosition(this);
}

struct il2c_fr0_s00ca31f0 {
    int v_l92[3];
    int v_l80[3];
    int v_l68[3];
    int v_l56[14];
};
struct il2c_vc0_s00ca31f0 {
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
struct il2c_vc1_s00ca31f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18();
};
struct il2c_vc2_s00ca31f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s00ca31f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00ca31f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s00ca31f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct C_00409930_s00ca31f0 { void FUN_00409930(); };
struct C_00ac7680_s00ca31f0 { void FUN_00ac7680(unsigned int, float); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b815a0_s00ca31f0 { int FUN_00b815a0(unsigned int, unsigned int); };
// @ 0x00ca31f0
void cGameData_s00ca_3030::FUN_00ca31f0()
{
    int t1034;
    int t1055, t1056, t1059;
    float t1072;
    float t26;
    il2c_fr0_s00ca31f0 fr0;
    int t1004 = (int)this;
    int t1005 = (int)SP::BlobShadowManager();
    int t1013 = (int)((il2c_vc0_s00ca31f0*)(((int)(((int)(t1004 + 52))))))->s43();
    if (*(unsigned char*)((char*)t1005 + 32) != 0) {
        if (t1013 != 0) {
            int t1016 = *(int*)((char*)t1013 + 4);
            if ((unsigned char)((unsigned char)((unsigned int)t1016 >> 14) & (unsigned char)1) != (unsigned char)0) {
                if ((unsigned char)((unsigned char)((unsigned int)t1016 >> 18) & (unsigned char)1) == (unsigned char)0) {
                    if ((unsigned char)((int)((il2c_vc1_s00ca31f0*)(((int)(((int)(t1004 + 52))))))->s18()) != (unsigned char)0) {
                        ((C_00409930_s00ca31f0*)(((int)((int)&fr0.v_l56))))->FUN_00409930();
                        ((cPlanetModel*)((int)FUN_00b3d350()))->GetNormalAt((Vec3 *)(((int)((int)&fr0.v_l80))), (Vec3 const *)(((il2c_vc2_s00ca31f0*)(((int)(((int)(t1004 + 52))))))->s11()));
                        *(float*)&fr0.v_l92[0] = (float)0;
                        (*(float*)&fr0.v_l92[1]) = (float)0;
                        (*(float*)&fr0.v_l92[2]) = 1.0f;
                        ((MatOwner*)((int)&fr0.v_l56))->SetB((int)((int)&fr0.v_l92), (int)((int)&fr0.v_l80));
                        t1055 = ((int)(t1004 + 52));
                        if (mSpatialFlag != 0) {
                            t1056 = (int)((il2c_vc3_s00ca31f0*)t1055)->s11();
                        } else {
                            t1056 = (int)((C_00b815a0_s00ca31f0*)((int)FUN_00b3d350()))->FUN_00b815a0((unsigned int)(((int)((int)&fr0.v_l68))), (unsigned int)(((il2c_vc4_s00ca31f0*)t1055)->s11()));
                        }
                        *(float*)&fr0.v_l92[0] = *(float*)t1056;
                        (*(float*)&fr0.v_l92[1]) = *(float*)((char*)t1056 + 4);
                        t1072 = *(float*)((char*)t1056 + 8);
                        *(unsigned short*)&fr0.v_l56[0] = (unsigned short)((unsigned short)((fr0.v_l56[0])) | 4);
                        (*(float*)&fr0.v_l92[2]) = t1072;
                        (fr0.v_l56[1]) = (fr0.v_l92[0]);
                        (fr0.v_l56[2]) = (fr0.v_l92[1]);
                        (fr0.v_l56[3]) = (fr0.v_l92[2]);
                        *(unsigned short*)((char*)&fr0.v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&fr0.v_l56 + 2)) + 1);
                        t26 = ((float)((il2c_vc5_s00ca31f0*)(((int)(((int)(t1004 + 52))))))->s29()) * 2.5f;
                        *(unsigned short*)((char*)&fr0.v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&fr0.v_l56 + 2)) + 1);
                        (*(float*)&fr0.v_l56[4]) = t26;
                        ((C_00ac7680_s00ca31f0*)t1005)->FUN_00ac7680((unsigned int)(((int)((int)&fr0.v_l56))), (float)1);
                    }
                }
            }
        }
    }
}

// @ 0x00ca3350
void cGameData_s00ca_3030::FUN_00ca3350(char enable)
{
    cCivModeStrategy_s00ca_3030* civ = (cCivModeStrategy_s00ca_3030*)SP::CivModeStrategy();
    if (civ->mFlag148 != 0) {
        if (!(unsigned char)((cCivModeStrategy*)SP::CivModeStrategy())->HasCivTutorialOccurred(0x64e6678))
            return;
    }
    if (enable != 0 && !mSpatial.GetFlag50())
        FUN_00c9f6c0();
    mCivMode = (uint8_t)enable;
    if (enable != 0)
        TryCivModeTutorial();
}

// @ 0x00ca33b0
void cGameData_s00ca_3030::FUN_00ca33b0(const Vector3* p)
{    mMarkerPos = *p;
    float radius = mSpatial.GetRadius();
    FUN_00c9fb40(*p, 0.0f, radius * g_14853e0);
}

// The goal handed to SubmitGoal: it lies on the stack, and its waypoint vector is freed there.
struct VehicleGoal {
    uint32_t* mpBegin;                  // +0x00
    uint32_t* mpEnd;                    // +0x04
    uint32_t* mpCapacity;               // +0x08
    uint32_t  mAllocator[2];            // +0x0c
    Vector3   mDestination;             // +0x14
    float     mGoalStopDistance;        // +0x20
    uint32_t  mWaypointType;            // +0x24
    uint32_t  mPad28[9];                // +0x28
    uint8_t   mWaypointFlags;           // +0x4c
    Vector3   mFacing;                  // +0x50
    uint32_t  mType;                    // +0x5c
    float     mAcceptableStopDistance;  // +0x60
    float     mField64;                 // +0x64
    float     mPrevDistance;            // +0x68
    float     mElapsed;                 // +0x6c
    uint32_t  mField70;                 // +0x70

    VehicleGoal() {}    // empty: Toward fills it in
    __forceinline VehicleGoal(const Vector3& destination, float stopDistance, float acceptableStop)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mDestination.x = destination.x;
        mDestination.y = destination.y;
        mDestination.z = destination.z;
        mGoalStopDistance = stopDistance;
        mWaypointType = 0;
        mWaypointFlags = 0;
        mFacing.x = 0.0f;
        mFacing.y = 0.0f;
        mFacing.z = 0.0f;
        mType = 1;
        mAcceptableStopDistance = acceptableStop;
        mField64 = g_013ec4b4;
        mPrevDistance = kStimulusMaxDuration_s00ca_3030;
        mElapsed = 0.0f;
        mField70 = 0;
    }
    __forceinline ~VehicleGoal()
    {
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    VehicleGoal& Toward(const Vector3& destination, const Vector3& facing, float stopDistance, float acceptableStop)
    {
        return *(VehicleGoal*)((cNavigationGoal*)this)->InitToward((float*)&destination, (float*)&facing, stopDistance, acceptableStop);
    }
};
typedef rw::math::fpu::Vector3Template<float, 0> GoalVectorBase;
static inline GoalVectorBase GoalDifference(const ::cSPVector3& a, const ::cSPVector3& b) { return ::cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline GoalVectorBase GoalScaled(const ::cSPVector3& v, float f) { return ::cSPVector3(v.x * f, v.y * f, v.z * f); }
static inline float GoalLengthSquared(const ::cSPVector3& v)
{
    float sum = v.y * v.y;      // y first, as retail adds them
    sum += v.z * v.z;
    sum += v.x * v.x;
    return sum;
}
static inline ::cSPVector3 GoalUnit(const ::cSPVector3& v) { const float s = 1.0f / sqrtf(GoalLengthSquared(v) + 1e-8f); return GoalScaled(v, s); }
static inline ::cSPVector3 GoalDirection(const ::cSPVector3& to, const ::cSPVector3& from) { return GoalUnit(GoalDifference(to, from)); }
static inline const VehicleGoal& GoalToward(const VehicleGoal& goal, const Vector3& destination, GoalVectorBase facing, float stopDistance, float acceptableStop)
{
    return ((VehicleGoal&)goal).Toward(destination, (const Vector3&)::cSPVector3(facing), stopDistance, acceptableStop);
}

// @ 0x00ca3410
void cSpatialObject_s00ca_3030::FUN_00ca3410(const Vector3* p, float a, float b, char useCam)
{
    SubmitGoal(&(useCam
        ? GoalToward(VehicleGoal(), *p, GoalDirection((const ::cSPVector3&)*p, *(const ::cSPVector3*)GetPosition()), a, b)
        : (const VehicleGoal&)VehicleGoal(*p, a, b)));

    cGameData_s00ca_3030& vehicle = cSpatial_Owner(this);
    float speedFactor = 1.0f;
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        void* const row = ((FieldStub*)*(void**)((char*)g_16c7aa4 + 0x74))->FUN_00f3f950(&vehicle);
        if (row)
            speedFactor = *(float*)((char*)row + 0x490);
    }
    ApplyRadius((float&)vehicle.mCameraScale * speedFactor, 0);
    *(uint32_t*)((char*)this + 0x270) = 0;
}

struct il2c_gm0_s00ca3660 { int m(); };
typedef int (il2c_gm0_s00ca3660::*il2c_gp0_s00ca3660)();
struct il2c_vc1_s00ca3660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_0157cac8[];
struct C_00693e10_s00ca3660 { int FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00b18600_s00ca3660 { int FUN_00b18600(unsigned int); };
struct C_00ca2e80_s00ca3660 { void FUN_00ca2e80(); };
// @ 0x00ca3660
uint8_t cGameData_s00ca_3030::FUN_00ca3660(SP::cIObjectDatabaseIStream* stream)
{
    int t1007, t1009, t1015;
    int v_l2584;
    unsigned char t1034;
    int v_l2580[645];
    bool t1043;
    bool t1064;
    t1007 = (int)this;
    t1009 = (int)(((il2c_gm0_s00ca3660*)stream)->*(*(il2c_gp0_s00ca3660*)&(*(int*)((char*)(((int)(*(int*)(char*)stream))) + 32))))();
    t1015 = (int)((il2c_vc1_s00ca3660*)t1009)->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1015, (int *)(((int)((int)&v_l2584))), 1, 0);
    do {
        if ((unsigned char)((int)((C_00b18600_s00ca3660*)t1007)->FUN_00b18600((unsigned int)stream)) != (unsigned char)0) {
            if ((unsigned char)((int)((SP::cCombatant*)(((int)(t1007 + 1288))))->Read(*(SP::cIObjectDatabaseIStream*)stream)) != (unsigned char)0) {
                if ((unsigned char)((int)((SP::cLocomotiveObject_s00c4_3c10*)(((int)(t1007 + 52))))->Read(*(SP::cIObjectDatabaseIStream*)stream)) != (unsigned char)0) {
                    t1034 = 1;
                    break;
                }
            }
        }
        t1034 = 0;
    } while (0);
    ((SP::cVarListSerializer*)(((int)((int)&v_l2580))))->SP::cVarListSerializer::cVarListSerializer((void const *)t1007, (SP::cDataSerializerGeneric *)g_0157cac8, 27790630);
    do {
        if ((unsigned char)((int)((C_00693e10_s00ca3660*)(((int)((int)&v_l2580))))->FUN_00693e10((unsigned int)stream)) != (unsigned char)0) {
            if (t1034 != 0) {
                t1043 = true;
                break;
            }
        }
        t1043 = false;
    } while (0);
    ((C_00ca2e80_s00ca3660*)t1007)->FUN_00ca2e80();
    ((void(__cdecl*)(...))&FUN_00dc4b70)((unsigned int)(t1007));
    *(int*)((char*)mpFlagHolder + 1532) &= (-769);
    switch ((unsigned int)(((int)(mMode)))) {
      case 1:
        *(int*)((char*)mpFlagHolder + 1532) |= 512;
        break;
      case 0:
        *(int*)((char*)mpFlagHolder + 1532) |= 256;
    }
    if ((int)mListBegin != (int)mListEnd) {
        ((CStub*)t1007)->FUN_00c9f7c0();
    }
    return (uint8_t)(t1043);
}

// @ 0x00ca42c0
void cOwner::Clear()
{
    if (mpManaged) {
        cInterface* iface = mpManaged->mpInterface;
        ((void (__thiscall*)(cInterface*, cManaged*, int))
            ((void**)iface->mpVtable)[0x16c / 4])(iface, mpManaged, 0);
    }
    if (mpManaged) {
        cManaged* p = mpManaged;
        mpManaged = 0;
        if (p->mRefCount40 > 1) {
            --p->mRefCount40;
        } else {
            cInterface* iface = p->mpInterface;
            unsigned char flag = (unsigned char)((p->mFlags04 >> 31) & 1);
            ((void (__thiscall*)(cInterface*, cManaged*, unsigned char))
                ((void**)iface->mpVtable)[0x170 / 4])(iface, p, flag);
        }
    }
}

// @ 0x00ca4320
bool cVehicle_s00ca4320::FUN_00ca4320(void* param)
{
    if (mpInventoryD94 != 0) {
        ((Obj*)this)->ProcessEA();

        cObjectInstanceInventoryItem* item = (cObjectInstanceInventoryItem*)
            operator new[](0x80, "Simulator/cObjectInstanceInventoryItem", 0, 0, 0, 0);
        if (item != 0) {
            item = item->Construct();
            if (item != 0) {
                item->AddRef();
                item->SetOwner(param);
                mpInventoryD94->AddItem(item, 0, 1);

                if (SP::GetCurrentGameMode() == 0x1654c10)
                    ((PB_s00f1_ae10*)((GameGlobal*)gpGlobalUI)->m_at78)->Event(this, param);
                item->Func8();
                return true;
            }
        }
    }

    ((Stimuli*)((char*)mpAF0 + 8))->ClearAll(0x8000, 0);
    return false;
}

// ---- items of slice s00ca44f0 begin
struct DistanceCompare_s00ca44f0 {
    float x, y, z, w;
    DistanceCompare_s00ca44f0(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    DistanceCompare_s00ca44f0(const DistanceCompare_s00ca44f0& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    __forceinline bool IsCloser(void* a, void* b) { return ((CStub*)this)->FUN_00c9f490(a, b) != 0; }
};
namespace Simulator {
struct IRecord_s00ca4420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual EA::IO::IStream* GetStream();   // +0x18
};
struct ISerializerWriteStream_s00ca4420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();                       // +0x1c
    virtual IRecord_s00ca4420* GetRecord();     // +0x20
};
struct DequeIterU32_s00ca4420 {
    uint32_t*  mpCurrent;
    uint32_t*  mpBegin;
    uint32_t*  mpEnd;
    uint32_t** mpCurrentArrayPtr;

    DequeIterU32_s00ca4420(const DequeIterU32_s00ca4420& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}

    uint32_t& operator*() const { return *mpCurrent; }
    DequeIterU32_s00ca4420& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 0x40;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIterU32_s00ca4420& x) const { return mpCurrent != x.mpCurrent; }
};
struct DequeU32_s00ca4420 {
    uint32_t     pad0[2];
    DequeIterU32_s00ca4420 mItBegin;    // +8
    DequeIterU32_s00ca4420 mItEnd;      // +0x18
};
static inline bool WriteValue_s00ca4420(EA::IO::IStream* stream, uint32_t value)
{
    return EA::IO::WriteUint32(stream, &value, 1, 0);
}
}

// @ 0x00ca4420
bool Write_00ca4420(Simulator::ISerializerWriteStream_s00ca4420* pStream, void* pData)
{
    Simulator::DequeU32_s00ca4420* d = (Simulator::DequeU32_s00ca4420*)pData;
    uint32_t n = (uint32_t)((d->mItEnd.mpCurrent - d->mItEnd.mpBegin)
               + (((d->mItEnd.mpCurrentArrayPtr - d->mItBegin.mpCurrentArrayPtr) - 1) << 6)
               + (d->mItBegin.mpEnd - d->mItBegin.mpCurrent));
    Simulator::WriteValue_s00ca4420(pStream->GetRecord()->GetStream(), n);

    Simulator::DequeIterU32_s00ca4420 it = d->mItBegin;
    Simulator::DequeIterU32_s00ca4420 itEnd = d->mItEnd;
    for (; it != itEnd; ++it)
    {
        uint32_t value = *it;
        Simulator::WriteValue_s00ca4420(pStream->GetRecord()->GetStream(), value);
    }
    return pStream->Close();
}

struct RefArg_s00ca44f0 {
    RefCounted* p;
    RefArg_s00ca44f0(const ClosestRef& o) : p(o.mpObject) { if (p) p->AddRef(); }
    RefArg_s00ca44f0(const RefArg_s00ca44f0& o) : p(o.p) { if (p) p->AddRef(); }
    ~RefArg_s00ca44f0() { if (p) p->Release(); }
};
// @ 0x00ca44f0
__declspec(noinline) void AdjustHeap(RefCounted** first, int topPosition, int heapSize, int position, RefArg_s00ca44f0 value, DistanceCompare_s00ca44f0 cmp)
{
    int child = 2 * position + 2;
    while (child < heapSize) {
        RefCounted* left = first[child - 1];
        RefCounted* right = first[child];
        if (cmp.IsCloser(right, left))
            --child;
        RefCounted* src = first[child];
        RefCounted* old = first[position];
        if (src != old) {
            if (src)
                src->AddRef();
            first[position] = src;
            if (old)
                old->Release();
        }
        position = child;
        child = 2 * child + 2;
    }
    if (child == heapSize) {
        RefCounted* src = first[child - 1];
        RefCounted* old = first[position];
        if (src != old) {
            if (src)
                src->AddRef();
            first[position] = src;
            if (old)
                old->Release();
        }
        position = child - 1;
    }
    ((void (__cdecl*)(RefCounted**, int, int, RefArg_s00ca44f0, DistanceCompare_s00ca44f0))(void (__cdecl*)())FUN_00ca0f60)(first, topPosition, position, value, cmp);
}
// ---- items of slice s00ca44f0 end

// @ 0x00ca4600
extern "C" __declspec(noinline) void ShiftClosest(RefCounted_s00ca_4600** slot, int pos, Vec4_s00ca_4600 p) throw(...)
{
    RefCounted_s00ca_4600** it = (RefCounted_s00ca_4600**)pos;

    RefCounted_s00ca_4600* item = it[-1];
    if (item)
        item->AddRef();

    RefCounted_s00ca_4600* current = *slot;
    RefCounted_s00ca_4600* old = it[-1];
    if (current != old) {
        if (current)
            current->AddRef();
        it[-1] = current;
        if (old)
            old->Release();
    }

    ((void (__cdecl*)(RefCounted_s00ca_4600**, int, int, int, RefHolder, Vec4_s00ca_4600))(void (__cdecl*)())AdjustHeap)(slot, 0, (int)(it - slot) - 1, 0, RefHolder(item), p);
    if (item)
        item->Release();
}

// @ 0x00ca46c0
bool cCameraFollow::Step(const cSPVector3* pTarget, float dt)
{
    const cSPVector3* pPos = mpOwner->mState.GetPosition();
    float px = pPos->x, py = pPos->y, pz = pPos->z;
    float dy = pTarget->y - py;
    float dz = pTarget->z - pz;
    float dx = pTarget->x - px;
    float len = (float)sqrt((dy * dy + dz * dz) + dx * dx);
    if (len < 0.01)
        return true;
    float inv = 1.0f / len;
    cSPVector3 dir;
    dir.x = inv * dx;
    dir.y = dy * inv;
    dir.z = dz * inv;

    cSPVector3 look;
    mpOwner->mState.GetUpReference(&look);

    float ninv = 1.0f / (float)sqrt(((px * px + pz * pz) + py * py) + 1e-8f);
    cSPVector3 up;
    up.x = ninv * px;
    up.y = py * ninv;
    up.z = pz * ninv;

    cSPVector3 right;
    right.x = look.y * up.z - look.z * up.y;
    right.y = look.z * up.x - up.z * look.x;
    right.z = up.y * look.x - look.y * up.x;
    cSPVector3 fwd;
    fwd.x = right.z * up.y - right.y * up.z;
    fwd.y = up.z * right.x - right.z * up.x;
    fwd.z = right.y * up.x - up.y * right.x;

    cSPVector3 tmp;
    cSPVector3 ref = *RotateByQuat(&tmp, &g_AxisPitch, mpOwner->mState.GetOrientation());

    float rate = mMode == 2 ? g_RateA * 2.0f : g_RateA * 4.0f;

    float a0 = WrapSigned(SignedAngle(&fwd, &look, &right));

    float rd = (ref.z * fwd.z + ref.y * fwd.y) + ref.x * fwd.x;
    ref.x = ref.x - rd * fwd.x;
    ref.y = ref.y - rd * fwd.y;
    ref.z = ref.z - rd * fwd.z;
    float a1 = WrapSigned(SignedAngle(&right, &ref, &fwd));

    float a2 = WrapSigned(SignedAngle(&fwd, &look, &up));

    float dd = (up.z * dir.z + up.y * dir.y) + up.x * dir.x;
    dir.x = dir.x - dd * up.x;
    dir.y = dir.y - dd * up.y;
    dir.z = dir.z - dd * up.z;
    float a3 = WrapSigned(SignedAngle(&fwd, &dir, &up));

    float d0 = WrapDelta(AngleStepToward(a0, 0.0f, gPitchRate * dt) - a0);
    float d1 = WrapDelta(AngleStepToward(a1, 0.0f, gRollRate * dt) - a1);
    float d2 = WrapDelta(AngleStepToward(a2, a3, rate * dt) - a2);

    const Quaternion* pq = mpOwner->mState.GetOrientation();
    Quaternion q;
    q.x = pq->x; q.y = pq->y; q.z = pq->z; q.w = pq->w;
    if (d2 != 0.0f)
        RotateAbout(q, g_AxisRoll, d2);
    if (d0 != 0.0f)
        RotateAbout(q, g_AxisPitch, d0);
    if (d1 != 0.0f)
        RotateAbout(q, g_AxisYaw, d1);

    float qinv = 1.0f / (float)sqrt(((q.x * q.x + q.w * q.w) + q.z * q.z) + q.y * q.y);
    q.x = qinv * q.x;
    q.w = q.w * qinv;
    q.y = q.y * qinv;
    q.z = q.z * qinv;
    mpOwner->mState.SetOrientation(&q);
    return fabs(a2 - a3) < 0.1f;
}

// @ 0x00ca4f90
void cPathLocomotion::Steer(Vector3_s00ca_4f90 dir, float dt, float speed, int accelSign)
{
    Vector3_s00ca_4f90 facing = mpOwner->mLocomotion.GetFacing();
    const Vector3_s00ca_4f90& pos = mpOwner->mLocomotion.GetPosition();
    float inv = 1.0f / sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z + 1e-8f);
    Vector3_s00ca_4f90 up(pos.x * inv, inv * pos.y, inv * pos.z);
    Vector3_s00ca_4f90 right = facing.Cross(up);
    Vector3_s00ca_4f90 forward = up.Cross(right);

    Vector3_s00ca_4f90 heading;
    heading = RotateByQuaternion(kAxisPitch, mpOwner->mLocomotion.GetOrientation());
    float pitch = WrapAngleMod(SignedAngleNormalized(forward, facing, right));
    float roll = WrapAngleMod(SignedAngleNormalized(right, RejectFrom(heading, forward), forward));
    float turn = SignedAngleNormalized(forward, RejectFrom(dir, up), up);

    bool before = mT < mSpanStart;
    bool after = mT > mSpanLength + mSpanStart && mBankAfter > 0.0f;
    float targetRoll = 0.0f;
    if (speed > 0.0f && (before || after) && ((cVehicle*)mpOwner)->GetMode() != 4) {
        bool bank = before ? mbBankBefore : mbBankAfter;
        targetRoll = kQuarterPi;
        if (!bank)
            targetRoll = -targetRoll;
    }

    float targetPitch = SignedAngleNormalized(forward, RejectFrom(dir, right), right);
    if (((cVehicle*)mpOwner)->GetMode() == 5) {
        if (accelSign > 0)
            targetPitch -= kQuarterPi * 0.75f;
        else if (accelSign < 0)
            targetPitch += kQuarterPi * 0.1f;
    }

    float pitchStep = (mpOwner->mbAFC ? gTurnRateScale : 1.0f) * gPitchRate * dt;
    float rollRate = (mpOwner->mbAFC ? gTurnRateScale : 1.0f) * gRollRate;
    pitch = WrapAngle(AngleStepToward(pitch, targetPitch, pitchStep) - pitch);
    roll = WrapAngle(AngleStepToward(roll, targetRoll, rollRate * dt) - roll);

    Quaternion_s00ca_4f90 q = mpOwner->mLocomotion.GetOrientation();
    if (turn != 0.0f)
        q *= AxisAngle(kAxisTurn, turn);
    if (pitch != 0.0f)
        q *= AxisAngle(kAxisPitch, pitch);
    if (roll != 0.0f)
        q *= AxisAngle(kAxisRoll, roll);
    q = q.Normalized();
    mpOwner->mLocomotion.SetOrientation(q);
}

// @ 0x00ca5b10
void cPathLocomotion_s00ca_5b10::Turn(Vector3_s00ca_5b10 dir, float dt)
{
    static float sTurnRate = gVehicleTwoPi * 2.0f;   // 0x01699ac0 (guard 0x01699ac4)

    Vector3_s00ca_5b10 facing = mpOwner->mLocomotion.GetFacing();
    Vector3_s00ca_5b10 up = mpOwner->mLocomotion.GetPosition().Normalized();
    Vector3Base_s00ca_5b10 right = facing.Cross(up);
    Vector3Base_s00ca_5b10 forward = up.Cross(right);

    Vector3_s00ca_5b10 heading;
    heading = RotateByQuaternion(kAxisPitch_s00ca_5b10, mpOwner->mLocomotion.GetOrientation());
    float pitch = WrapAngleMod_s00ca_5b10(SignedAngleNormalized(forward, facing, right));
    float roll = WrapAngleMod_s00ca_5b10(SignedAngleNormalized(right, RejectFrom_s00ca_5b10(heading, forward), forward));
    float turn = WrapAngleMod_s00ca_5b10(SignedAngleNormalized(forward, facing, up));

    Vector3_s00ca_5b10 pathPos;
    float targetTurn;
    {
        Vector3_s00ca_5b10 pathDirInPlane;
        {
            Vector3_s00ca_5b10 pathDir;
            ((PathSolver*)this)->Evaluate((PathSegment*)mPath, mT + 16.0f, (RwVector3*)&pathPos, (RwVector3*)&pathDir);
            pathDirInPlane = RejectFrom_s00ca_5b10(pathDir, up);
        }
        targetTurn = WrapAngleMod_s00ca_5b10(SignedAngleNormalized(forward, Vector3_s00ca_5b10(pathDirInPlane), up));
    }

    float pitchStep = WrapAngle_s00ca_5b10(AngleStepToward(pitch, 0.0f, gPitchRate * dt) - pitch);
    float rollStep = WrapAngle_s00ca_5b10(AngleStepToward(roll, 0.0f, gRollRate * dt) - roll);
    float turnStep = WrapAngle_s00ca_5b10(AngleStepToward(turn, targetTurn, sTurnRate * dt) - turn);

    Quaternion_s00ca_5b10 q = mpOwner->mLocomotion.GetOrientation();
    if (turnStep != 0.0f)
        q *= AxisAngle_s00ca_5b10(kAxisTurn_s00ca_5b10, turnStep);
    if (pitchStep != 0.0f)
        q *= AxisAngle_s00ca_5b10(kAxisPitch_s00ca_5b10, pitchStep);
    if (rollStep != 0.0f)
        q *= AxisAngle_s00ca_5b10(kAxisRoll_s00ca_5b10, rollStep);
    q = q.Normalized();
    mpOwner->mLocomotion.SetOrientation(q);
}

// ---- items of slice s00ca6630 begin
struct Vec3_s00ca6630 { float x, y, z; };
struct ResourceKey_s00ca6630 { uint32_t instanceID, typeID, groupID; };
struct RefObj_s00ca6630 {
    virtual void AddRef();     // +0
    virtual void Release();    // +4
};
struct Noun_s00ca6630 : RefObj_s00ca6630 {
    virtual void s2();
    virtual RefObj_s00ca6630* Cast(uint32_t id);   // +0xc
};
typedef EA::Variant Property_s00ca6630;
struct PropertyList_s00ca6630 {
    virtual void AddRef();
    virtual void Release();              // +4
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s00ca6630*& prop);   // +0x24
};
struct PropertyMgr_s00ca6630 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, PropertyList_s00ca6630** ppList);                     // +0x30
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s00ca6630** ppList);   // +0x2c
};
struct PropRef_s00ca6630 {
    PropertyList_s00ca6630* p;
    PropRef_s00ca6630() : p(0) {}
    ~PropRef_s00ca6630() { if (p) p->Release(); }
    PropertyList_s00ca6630** Out() {
        if (p) { PropertyList_s00ca6630* t = p; p = 0; t->Release(); }
        return &p;
    }
};
namespace FM_s00ca6630 {
enum Sentinel { kEndConstraint = 0 };
enum EqualConstraint { kEquals = 0 };
struct Constraint_s00ca6630 {
    uint32_t mParameter, mType, mA, mB;
    Constraint_s00ca6630* mpBegin;
    Constraint_s00ca6630* mpEnd;
    Constraint_s00ca6630* mpCapacity;
    const char* mpName;
    uint32_t mFlags;
    Constraint_s00ca6630(Sentinel);                                       // 0x00558830
    Constraint_s00ca6630(uint32_t param, EqualConstraint, int value);     // 0x00558960
    static void DestroyValues(Constraint_s00ca6630* first, Constraint_s00ca6630* last)
    {
        for (; first < last; ++first)
            first->~Constraint_s00ca6630();
    }
    ~Constraint_s00ca6630()
    {
        DestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
    }
};
}
struct KeyVec_s00ca6630 {
    ResourceKey_s00ca6630* mpBegin;
    ResourceKey_s00ca6630* mpEnd;
    ResourceKey_s00ca6630* mpCapacity;
    uint32_t mAllocator[2];
    KeyVec_s00ca6630() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec_s00ca6630() { if (mpBegin && ((int*)mpBegin)[-1]) ::operator delete[](mpBegin); }
};
struct TemplateDB_s00ca6630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void FindV(KeyVec_s00ca6630* out, int one, ...);     // +0x28, constraints up to a kEndConstraint one
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21();
    virtual void Register(ResourceKey_s00ca6630* key, int one);                                      // +0x58
    void Find(KeyVec_s00ca6630* out, int one, const FM_s00ca6630::Constraint_s00ca6630& constraint, const FM_s00ca6630::Constraint_s00ca6630& end)
    {
        FindV(out, one, constraint, end);
    }
};
struct NounMgr_s00ca6630 {
    Noun_s00ca6630* CreateNoun(uint32_t id) {  // 0x00b20c60
        return (Noun_s00ca6630*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)id);
    }
};
void __stdcall FUN_00ceec10(unsigned int loco, float x, float y, float z, unsigned int c, unsigned int b, unsigned int a);   // 0x00ceec10
struct LocoTable_s00ca6630 {
    __forceinline void Lookup(uint32_t loco, float x, float y, float z, float* c, float* b, float* a) { ((void (__thiscall*)(void*, uint32_t, float, float, float, float*, float*, float*))::FUN_00ceec10)(this, loco, x, y, z, c, b, a); }
};
struct Sub34_s00ca6630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual Vec3_s00ca6630* GetPosition();                                // +0x2c
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual bool IsPlayerOwned();                               // +0x58
    virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual float GetBoundingRadius();                          // +0x70
    virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(); virtual void s35(); virtual void s36();
    virtual void LoadModel(ResourceKey_s00ca6630* key);                   // +0x94
};
struct Vehicle_s00ca6630;
struct HitSphere_s00ca6630 : RefObj_s00ca6630 {
    void SetRange(float lo, float hi);                          // 0x00c3f1b0, ret 8
    void Attach(Vehicle_s00ca6630* v);                                    // 0x00c3f2d0, ret 4
};
typedef SP::cSPTimer Timer_s00ca6630;
struct BtData_s00ca6630 { char pad[0x5fc]; uint32_t flags; };
struct Vehicle_s00ca6630 {
    char pad0[0x34];
    Sub34_s00ca6630 sub34;                                                // +0x34
    char pad38[0x218 - 0x38];
    float f218;
    char pad21c[0x2a0 - 0x21c];
    float f2a0;
    char pad2a4[0xaf0 - 0x2a4];
    BtData_s00ca6630* mpBehaviorTreeData;                                 // +0xaf0
    char padaf4[0xb1c - 0xaf4];
    uint32_t mLocomotion;                                       // +0xb1c
    uint32_t mPurpose;                                          // +0xb20
    uint32_t mStance;                                           // +0xb24
    char padb28[0xc7c - 0xb28];
    uint32_t mDefaultWeaponCycleTimeMS;                         // +0xc7c
    char padc80[0xc88 - 0xc80];
    Timer_s00ca6630 mCombatStatusTimer;                                   // +0xc88
    Timer_s00ca6630 mCombatVoxTimer;                                      // +0xca8
    char padcc8[0xcfc - 0xcc8];
    EA::AutoRefCount<HitSphere_s00ca6630> mpHitSphere;                    // +0xcfc
    char padd00[0xd6c - 0xd00];
    uint32_t mTunable[8];                                       // +0xd6c .. +0xd88
    float mTunableF[2];                                         // +0xd8c, +0xd90
    RefObj_s00ca6630* mpExtra;                                            // +0xd94

    __forceinline void CreateDefaultTool() { ((CStub_s00c9_ef20*)this)->CreateDefaultTool(); }
    void SetupFlags();                                          // 0x00ca2e80

    __forceinline void SetStance(uint32_t stance)
    {
        mStance = stance;
        mpBehaviorTreeData->flags &= 0xfffffcff;
        switch (mStance) {
        case 0:
            mpBehaviorTreeData->flags |= 0x100;
            break;
        case 1:
            mpBehaviorTreeData->flags |= 0x200;
            break;
        }
    }

    void Init(uint32_t locomotion, uint32_t purpose, ResourceKey_s00ca6630 model);
};
__forceinline unsigned     GetCurrentGameMode_s00ca6630() { return (unsigned)SP::GetCurrentGameMode(); }   // 0x00b5b800
extern "C" void __cdecl FUN_00421cf0(void* message);                      // 0x00421cf0 SlotMessage::Destruct
extern "C" void* __cdecl FUN_00b5b800(void);                              // 0x00b5b800 SP::GetCurrentGameMode


__forceinline NounMgr_s00ca6630* NounManager_s00ca6630() { return (NounMgr_s00ca6630*)SP::NounManager(); }   // 0x00b3d300

extern "C" TemplateDB_s00ca6630* ObjectTemplateDB_0067cb40();                        // 0x0067cb40
__forceinline PropertyMgr_s00ca6630* GetPropertyManager_s00ca6630() { return (PropertyMgr_s00ca6630*)SP::PropertyManager(); }
extern "C" char g_169c9c8;                                            // 0x0169c9c8: the locomotion table, defined in SPCityGameFormulas.cpp
extern uint32_t     gVehicleTemplateIDs[];                             // 0x014749ec ([loco + 3 * purpose])
extern uint32_t     gTunablesGroup_s00ca6630;                             // 0x0157c904
extern f32 g140c6e8;                                                      // 0x0140c6e8, 32.0f
static __forceinline uint32_t FistpToUInt_s00ca6630(float f) { return (uint32_t)X87RoundToInt64(f); }
static __forceinline void ReadUInt_s00ca6630(PropRef_s00ca6630& l, uint32_t id, uint32_t& out)
{
    Property_s00ca6630* p;
    if (l.p && l.p->GetProperty(id, p) && p->mTypeId == 10)
        out = *p->GetUint32();
}
static __forceinline void ReadFloat_s00ca6630(PropRef_s00ca6630& l, uint32_t id, float& out)
{
    Property_s00ca6630* p;
    if (l.p && l.p->GetProperty(id, p) && p->mTypeId == 13)
        out = *p->GetFloat();
}

// ---- what 0x00ca3f20 needs; the field names without a source are guesses from the use
struct Quat_s00ca3f20 { float x, y, z, w; Quat_s00ca3f20() {} Quat_s00ca3f20(const Quat_s00ca3f20& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} Quat_s00ca3f20(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Color_s00ca3f20 { float r, g, b, a; Color_s00ca3f20() {} Color_s00ca3f20(float R, float G, float B, float A) : r(R), g(G), b(B), a(A) {} Color_s00ca3f20(const Color_s00ca3f20& o) : r(o.r), g(o.g), b(o.b), a(o.a) {} Color_s00ca3f20& operator=(const Color_s00ca3f20& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; } };
float gDefaultIdentityColor[4] = { 1.0f, 1.0f, 1.0f, 1.0f };          // 0x0157c750
extern "C" float g_15d9650[6];                                        // 0x015d9650: speed per gear, defined in SPCreatureBase.cpp
struct Corner_s00ca3f20 { float x, y, z; Corner_s00ca3f20() {} Corner_s00ca3f20(float a, float b, float c) : x(a), y(b), z(c) {} Corner_s00ca3f20(const Corner_s00ca3f20& o) : x(o.x), y(o.y), z(o.z) {} };
struct Box_s00ca3f20 { Corner_s00ca3f20 mMin, mMax; Box_s00ca3f20() {} Box_s00ca3f20(const Corner_s00ca3f20& a, const Corner_s00ca3f20& b) : mMin(a), mMax(b) {} };
struct Spatial_s00ca3f20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual const Vec3_s00ca6630& GetPosition();                 // +0x2c
    virtual const Quat_s00ca3f20& GetOrientation();             // +0x30
    virtual float GetScale();                              // +0x34
    virtual void s14(); virtual void s15();
    virtual void SetScale(float);                          // +0x40
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24();
    virtual void SetBounds(const Box_s00ca3f20& box, float scale);   // +0x64
};
struct Combatant_s00ca3f20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual uint32_t GetOwner();                           // +0x10
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float GetMaxHealthPoints();                    // +0x58
    char pad[0x28];
    float mSpeed;    // +0x534
    char pad2[8];
    float mHealth;   // +0x540
};
#include "SPCreatureAnim/SmallFunctions.h"
struct S_00a02c30 { int f(); };
struct IUnknown_s00a0_3da0;
struct Animator_s00ca3f20 { void FUN_009b3410(float value); };          // 0x009b3410 stores it at +0x3ec
struct Creature_s00ca3f20 {
    char pad0[0x3c];
    float mScale;                     // +0x3c
    char pad40[0x74 - 0x40];
    Color_s00ca3f20 mColor;                // +0x74
    bool mbColor;                     // +0x84
    char pad85[0x17c - 0x85];
    Animator_s00ca3f20** mpAnimator;       // +0x17c
    __forceinline void AddRef() { ((S_00a02c30*)this)->f(); }
    __forceinline void Release() { ((cAnimatingCreature_s00a0_4d20*)this)->Release(); }
};
struct CreatureRef_s00ca3f20 {
    Creature_s00ca3f20* p;
    __forceinline CreatureRef_s00ca3f20& operator=(Creature_s00ca3f20* q) { if (q != p) { Creature_s00ca3f20* old = p; if (q) q->AddRef(); p = q; if (old) old->Release(); } return *this; }
    Creature_s00ca3f20* operator->() const { return p; }
};
struct Profile_s00ca3f20 {
    char pad0[0x504];
    ResourceKey_s00ca6630 mKey;       // +0x504
    char pad510[0x544 - 0x510];
    int mGear;                        // +0x544
    char pad548[0x554 - 0x548];
    Vec3_s00ca6630 mSize;             // +0x554
};
struct CreatureWorld_s00ca3f20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual Creature_s00ca3f20* Create(const ResourceKey_s00ca6630& key, int, const Vec3_s00ca6630& pos, const Quat_s00ca3f20& q, int);   // +0x30
};
extern "C" void* FUN_00b33f40();
extern "C" int __fastcall FUN_00ca03a0(char* self, int edx_unused, int a4);
struct CivColor_s00ca3f20 { Vec3_s00ca6630 mRgb; float mAlpha; };
struct Civ_s00ca3f20 { char pad[0xc4]; Vec3_s00ca6630 mColor; };
struct VehicleWithModel {
    char pad0[0x34];
    Spatial_s00ca3f20 mSpatial;            // +0x34
    char pad38[0x218 - 0x38];
    float mRadius;                    // +0x218
    float mTurn;                      // +0x21c
    char pad220[0x508 - 0x220];
    Combatant_s00ca3f20 mCombatant;        // +0x508
    char pad544[0xb1c - 0x544];
    uint32_t mLocomotion;             // +0xb1c
    char padb20[0xc50 - 0xb20];
    Vec3_s00ca6630 mStats;            // +0xc50
    float mC5c;                       // +0xc5c
    char padc60[0xd00 - 0xc60];
    CreatureRef_s00ca3f20 mCreature;       // +0xd00
    Profile_s00ca3f20* mpProfile;          // +0xd04
    char padd08[0xd2c - 0xd08];
    float mD2c;                       // +0xd2c
    void ResetCreature();
};
// @ 0x00ca3f20
// Makes the vehicle's animated model from its profile, and takes the vehicle's size and speed from the locomotion table.
void VehicleWithModel::ResetCreature()
{
    if (!mpProfile)
        return;
    Quat_s00ca3f20 orientation;
    {
        ResourceKey_s00ca6630 key = mpProfile->mKey;
        ::new (&orientation) Quat_s00ca3f20(mSpatial.GetOrientation());
        orientation = Quat_s00ca3f20(orientation.y, -orientation.x, orientation.w, -orientation.z);
        if (FUN_00b33f40())
            mCreature = ((CreatureWorld_s00ca3f20*)FUN_00b33f40())->Create(key, 0, mSpatial.GetPosition(), orientation, 1);
    }
    if (!mCreature.p)
        return;

    mSpatial.SetScale(10.0f);
    mCreature->mScale = mSpatial.GetScale();
    Civ_s00ca3f20* civilization =
        (Civ_s00ca3f20*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(mCombatant.GetOwner());
    Color_s00ca3f20 color = (const Color_s00ca3f20&)gDefaultIdentityColor;
    if (civilization) {
        CivColor_s00ca3f20 identity;
        identity.mRgb = civilization->mColor;
        color.b = identity.mRgb.z;
        color.g = identity.mRgb.y;
        color.r = identity.mRgb.x;
    }
    mCreature->mColor = color;
    mCreature->mbColor = true;
    ((cAnimatingCreature_s00a0_3da0*)mCreature.p)->FUN_00a04af0((IUnknown_s00a0_3da0*)this);
    if (mCreature->mpAnimator)
        (*mCreature->mpAnimator)->FUN_009b3410(g_15d9650[mpProfile->mGear]);
    ((cAnimatingCreature_s00a0_4c80*)mCreature.p)->SetTurnRate(6);
    ((cAnimatingCreature_s00a0_3da0*)mCreature.p)->SetIsAdult(1);
    ((cAnimatingCreature_s00a0_3da0*)mCreature.p)->FUN_00a04cc0(1);
    ((cAnimatingCreature_s00a0_3da0*)mCreature.p)->SetSpeedState(2);
    ((int (__thiscall*)(VehicleWithModel*, int))FUN_00ca03a0)(this, 0x2481db0);

    float radius, speed, maxSpeed;
    ((LocoTable_s00ca6630&)g_169c9c8).Lookup(mLocomotion, mStats.x, mStats.y, mStats.z, &maxSpeed, &speed, &radius);
    mC5c = maxSpeed;
    mRadius = radius;
    mCombatant.mSpeed = speed;
    if (mCombatant.mHealth == -1.0f)
        mCombatant.mHealth = mCombatant.GetMaxHealthPoints();
    mD2c = mRadius * 0.1f;
    mTurn = kQuarterPi;

    Corner_s00ca3f20 size = (const Corner_s00ca3f20&)mpProfile->mSize;
    Corner_s00ca3f20 low(size.x * -0.5f, size.y * -0.5f, 0.0f);
    mSpatial.SetBounds(Box_s00ca3f20(low, Corner_s00ca3f20(-low.x, -low.y, size.z)), mSpatial.GetScale());
}

// @ 0x00ca6630
void Vehicle_s00ca6630::Init(uint32_t locomotion, uint32_t purpose, ResourceKey_s00ca6630 model)
{
    mLocomotion = locomotion;
    mPurpose = purpose;
    mpBehaviorTreeData->flags = 0;
    mCombatStatusTimer.Restart();
    mCombatVoxTimer.Restart();

    PropRef_s00ca6630 list;
    if (GetPropertyManager_s00ca6630()->GetPropertyList(0xb6a5c63d, list.Out())) {
        float a, c, b;
        Vec3_s00ca6630 zero_unused = {0.0f, 0.0f, 0.0f};
        ((LocoTable_s00ca6630&)g_169c9c8).Lookup(mLocomotion, 0.0f, 0.0f, 0.0f, &b, &c, &a);
        f218 = a;
        float cycle = 2.0f;
        if (list.p) {
            Property_s00ca6630* p;
            if (list.p->GetProperty(0x3a36e7c, p) && p->mTypeId == 13)
                cycle = *p->GetFloat();
        }
        mDefaultWeaponCycleTimeMS = FistpToUInt_s00ca6630(cycle * 1000.0f);
    }

    if (model.instanceID != 0xffffffff && model.instanceID != 0) {
        sub34.LoadModel(&model);
    } else {
        uint32_t loco = mLocomotion;
        uint32_t purp = mPurpose;
        uint32_t templateID;
        if (SP::GetCurrentGameMode() == SP::kSpaceMode)
            templateID = kRadiusTable1[loco];
        else
            templateID = gVehicleTemplateIDs[loco + purp * 3];
        KeyVec_s00ca6630 keys;
        TemplateDB_s00ca6630* db = ObjectTemplateDB_0067cb40();
        db->Find(&keys, 1, FM_s00ca6630::Constraint_s00ca6630(0x2dc9d1e, FM_s00ca6630::kEquals, templateID), FM_s00ca6630::Constraint_s00ca6630(FM_s00ca6630::kEndConstraint));
        if (keys.mpBegin != keys.mpEnd) {
            model = *keys.mpBegin;
            sub34.LoadModel(&model);
            ObjectTemplateDB_0067cb40()->Register(&model, 1);
        }
    }

    if (mPurpose == 0)
        mpBehaviorTreeData->flags |= 1;
    else if (mPurpose == 1)
        mpBehaviorTreeData->flags |= 2;
    else if (mPurpose == 2)
        mpBehaviorTreeData->flags |= 4;
    else
        mpBehaviorTreeData->flags |= 8;

    CreateDefaultTool();
    f2a0 = g140c6e8;
    SetStance(0);
    if (!sub34.IsPlayerOwned()) {
        mpBehaviorTreeData->flags |= 0x10;
        if (mPurpose == 2)
            SetStance(1);
    }
    SetupFlags();

    if ((const uint8_t*)SP::GetCurrentGameMode() != (const uint8_t*)&g_1654c10) {
        NounMgr_s00ca6630* nm = NounManager_s00ca6630();
        Noun_s00ca6630* n = nm->CreateNoun(0x2e72cae);
        HitSphere_s00ca6630* hs = n ? (HitSphere_s00ca6630*)n->Cast(0x2e71a5a) : 0;
        mpHitSphere = hs;
        ((cHitSphere*)mpHitSphere.get())->SetSphere(*(const cSPVector3*)sub34.GetPosition(), sub34.GetBoundingRadius());
        mpHitSphere->SetRange(0.0f, 3.402823466e+38f);
        mpHitSphere->Attach(this);
    }
    FUN_00dc4b70((Obj*)this);

    if ((const uint8_t*)SP::GetCurrentGameMode() == (const uint8_t*)&g_1654c10) {
        PropRef_s00ca6630 tun;
        if (GetPropertyManager_s00ca6630()->GetPropertyList(0xf14790c7, gTunablesGroup_s00ca6630, tun.Out()) && tun.p) {
            ReadUInt_s00ca6630(tun, 0xbf5cb754, mTunable[0]);
            ReadUInt_s00ca6630(tun, 0x56a51680, mTunable[1]);
            ReadUInt_s00ca6630(tun, 0x28dc8e73, mTunable[2]);
            ReadUInt_s00ca6630(tun, 0xdc7e88d7, mTunable[3]);
            ReadUInt_s00ca6630(tun, 0x302f343d, mTunable[4]);
            ReadUInt_s00ca6630(tun, 0x54c2dd99, mTunable[5]);
            ReadUInt_s00ca6630(tun, 0x3170db50, mTunable[6]);
            ReadUInt_s00ca6630(tun, 0x4dfb4144, mTunable[7]);
            ReadFloat_s00ca6630(tun, 0x5d43cab4, mTunableF[0]);
            ReadFloat_s00ca6630(tun, 0x44aeb188, mTunableF[1]);
        }
        Noun_s00ca6630* n = (Noun_s00ca6630*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x21ffa3f);
        RefObj_s00ca6630* extra = n ? n->Cast(0xb075dec5) : 0;
        RefObj_s00ca6630* old = mpExtra;
        if (extra != old) {
            if (extra) extra->AddRef();
            mpExtra = extra;
            if (old) old->Release();
        }
    }
}
// ---- items of slice s00ca6630 end

struct il2c_vc0_s00ca6db0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00ca6db0 {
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
    virtual void s60(); virtual void s61();
};
struct il2c_vc2_s00ca6db0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_016c7aa4[];
struct C_00b18530_s00ca6db0 { int FUN_00b18530(); };
struct C_00f3f950_s00ca6db0 { int FUN_00f3f950(unsigned int); };
// @ 0x00ca6db0
extern "C" void __fastcall FUN_00ca6db0(Self6db0* self) throw(...)
{
    int t1005, t1009, t1010, t1011, t1013, t1026, t1034, t1036, t1041, t1056, t1057, t1058, t1061, t1067, t1071;
    t1005 = (int)self;
    t1009 = *(int*)((char*)*(int*)((char*)(*(int*)g_016c7aa4) + 120) + 184);
    t1010 = t1005 + 52;
    t1011 = t1005 + 2816;
    t1013 = t1010;
    ((void(__cdecl*)(...))&FUN_00d9a290)((unsigned int)t1009, (unsigned int)((int)(*(int*)((char*)t1005 + 24))), (unsigned int)((int)((il2c_vc0_s00ca6db0*)t1013)->s11()), (unsigned int)t1011);
    t1026 = (int)((C_00f3f950_s00ca6db0*)*(int*)((char*)(*(int*)g_016c7aa4) + 116))->FUN_00f3f950((unsigned int)t1005);
    (((CSlot38_s00bf_c470*)(t1005 + 1288))->*reinterpret_cast<void (CSlot38_s00bf_c470::*)(unsigned int)>(&CSlot38_s00bf_c470::DoC470))((unsigned int)*(unsigned char*)((char*)t1026 + 1));
    t1034 = *(int*)((char*)*(int*)((char*)(*(int*)g_016c7aa4) + 120) + 184);
    if (t1034 > 0) {
        t1036 = (int)((C_00b18530_s00ca6db0*)t1005)->FUN_00b18530();
        t1041 = ((t1034 * 1248) + *(int*)((char*)t1036 + 112)) + (-1248);
        if ((unsigned char)(((int)((Obj*)t1026)->fn25080((Obj *)t1041))) != (unsigned char)0) {
            ((Stimuli*)(*(int*)((char*)t1005 + 2800) + 8))->Add(1, 0, 3.402823466e38f, (StimulusTarget *)0);
        }
    }
    *(int*)((char*)*(int*)((char*)t1005 + 2800) + 1532) &= (-31745);
    switch ((unsigned int)((*(int*)((char*)t1026 + 1196) - 1))) {
      case 0:
        *(int*)((char*)*(int*)((char*)t1005 + 2800) + 1532) |= 8192;
        break;
      case 1:
        *(int*)((char*)*(int*)((char*)t1005 + 2800) + 1532) |= 2048;
        break;
      case 2:
        t1056 = *(int*)((char*)t1005 + 2800);
        *(int*)((char*)t1056 + 1532) |= 4096;
        break;
      case 3:
        t1057 = *(int*)((char*)t1005 + 2800);
        *(int*)((char*)t1057 + 1532) |= 16384;
        break;
      case 4:
        t1058 = *(int*)((char*)t1005 + 2800);
        *(int*)((char*)t1058 + 1532) |= 1024;
    }
    t1061 = t1010;
    ((il2c_vc1_s00ca6db0*)t1061)->s61();
    float* hs_p1 = (float*)((char*)t1005 + 672);
    *hs_p1 = *(float*)((char*)t1026 + 1156);
    t1067 = t1010;
    t1071 = t1005;
    ((cGameData_s00ca_3030*)t1071)->FUN_00ca33b0((Vector3 const *)(((int)((il2c_vc2_s00ca6db0*)t1067)->s11())));
    *(unsigned char*)((char*)t1005 + 2812) = (unsigned char)1;
    return;
}

// @ 0x00ca6f20
int* __fastcall FUN_00ca6f20(char* self)
{
    int zero = 0;

    if (*(int*)(self + 0x550) != zero) {
        int one = 1;
        if ((g_list_a_flags & one) == 0) {
            g_list_a_flags |= one;
            g_list_a_data[0] = zero;
            g_list_a_data[1] = zero;
            g_list_a_data[2] = zero;
            atexit(FUN_013c4400);
        }
        return g_list_a_data;
    }
    return &g_list_a_alt;
}

// The front and back iterators of an eastl::deque<unsigned> with blocks of 64.
struct EventIterator {
    unsigned*  mpCurrent;
    unsigned*  mpBegin;
    unsigned*  mpEnd;
    unsigned** mpCurrentArrayPtr;
    void SetSubarray(unsigned** ppArray)
    {
        mpCurrentArrayPtr = ppArray;
        mpBegin = *ppArray;
        unsigned*& end = mpEnd;
        end = mpBegin + 64;
    }
};
struct EventQueue {
    EventIterator mItBegin;
    EventIterator mItEnd;
    bool empty() const { return mItBegin.mpCurrent == mItEnd.mpCurrent; }
    unsigned& front() { return *mItBegin.mpCurrent; }
    void DoFreeSubarray(unsigned* p) { if (p) delete[] p; }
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
struct BlockList {
    char       pad00[0xb34];
    EventQueue mEvents;     // +0xb34
};
// @ 0x00ca6f70
unsigned __fastcall FUN_00ca6f70(BlockList* self)
{
    if (self->mEvents.empty())
        return 0;
    const unsigned event = self->mEvents.front();
    self->mEvents.pop_front();
    return event;
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00ca6ff0 {
    unsigned int mData[12];
    MessageData_00ca6ff0() { mData[10] = 0; }
};
struct AtomicInt_00ca6ff0 {
    volatile long mnValue;
    AtomicInt_00ca6ff0(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00ca6ff0 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00ca6ff0 mnRefCount;   // +0x04
    MessageInterface_00ca6ff0() : mnRefCount(0) {}
};
struct SlotMessage_00ca6ff0 : MessageData_00ca6ff0, MessageInterface_00ca6ff0 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00ca6ff0() : mField38(0) {}
    ~SlotMessage_00ca6ff0();   // 0x00421cf0
    virtual void Slot0();
};
struct MessageServer_00ca6ff0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, MessageInterface_00ca6ff0* message, int flags);   // +0x14
};
struct AudioSystem_00ca6ff0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual unsigned GetState();   // +0x20
};
inline unsigned GetAudioState_00ca6ff0()
{
    AudioSystem_00ca6ff0* const audio = (AudioSystem_00ca6ff0*)GetSystemAT();
    return audio ? audio->GetState() : 0;
}
struct GameObject_00ca6ff0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54();
    virtual bool IsActive();              // +0x58
    virtual void* Cast(unsigned int type);  // +0x5c
};
struct Trike_00ca6ff0 {
    char pad00[0xb20];
    int mB20;   // +0xb20
};

// @ 0x00ca6ff0
void Self6ff0::FUN_00ca6ff0(void* arg)
{
    if (mTimer1.GetElapsedTime() > 1000) {
        SlotMessage_00ca6ff0 msg;
        msg.mData[10] = 0x354b9e8;
        msg.mData[0] = (unsigned int)this;
        msg.mData[2] = 0xffff0000;
        ((MessageServer_00ca6ff0*)EA::Messaging::GetServer())->Post(msg.mData[10], &msg, 0);
        mTimer1.Restart();
        mBcc = 1;
    }

    if (SP::GetCurrentGameMode() == 0x1654c10) {
        if ((*(unsigned*)((char*)mpAf0 + 0x5fc) & 0x3000) == 0)
            return;
        if (mTimer2.GetElapsedTime() <= 10000)
            return;
        mTimer2.Restart();
        RecordEvent2(g_1474b10[mB20], GetAudioState_00ca6ff0());
        return;
    }

    if (!((GameObject_00ca6ff0*)&mSub34)->IsActive())
        return;
    if (mTimer2.GetElapsedTime() <= 60000)
        return;
    mTimer2.Restart();
    if (arg) {
        Trike_00ca6ff0* const trike = (Trike_00ca6ff0*)((GameObject_00ca6ff0*)arg)->Cast(0x0137e8e0);
        if (trike && trike->mB20 == 1) {
            RecordEvent2(g_1474b04[mB20], GetRecorderState());
            return;
        }
    }
    RecordEvent2(g_1474af8[mB20], GetAudioState_00ca6ff0());
}

// The vehicle's first order, or "no orders" when it has none (cVehicle::GetFrontOrder in the development build).
inline SP::tVehicleOrders::tVehicleOrders() {}
inline SP::tVehicleOrders::~tVehicleOrders() {}

// @ 0x00ca71d0
extern "C" __declspec(noinline) void* __fastcall FUN_00ca71d0(Object71d0* self) throw(...)
{
    static SP::tVehicleOrders sNoOrders;   // 0x01699ae0, its init guard 0x01699af8

    VehicleFields* const vehicle = (VehicleFields*)self;
    if (!vehicle->mOrders.empty())
        return vehicle->mOrders.begin();

    sNoOrders.mpTarget = 0;
    sNoOrders.mAction = SP::kVoNoOrders;
    sNoOrders.mPlayerID = vehicle->mCombatant.GetOwner();
    return &sNoOrders;
}

// @ 0x00ca7250
void StringOwner::FUN_00ca7250(char* text)
{
    if (text != 0) {
        char* end = text + strlen(text);
        ((BasicString*)&mString)->assign(text, end);
    } else {
        ((BasicString*)&mString)->assign("",
                                         "");
    }
}

extern "C" int __fastcall FUN_00af9cf0(char* self, int edx_unused, int a4, float a8, int a12, float a16);  // 0x00af9cf0
typedef void (__thiscall* ActionCircleInitFn)(SP::cActionCircle*, const cSPVector3&, float, const cSPVector3&, float);

// @ 0x00ca72a0
// Moves a vehicle that stands on terrain it cannot occupy to the nearest spot around it that it can, or else to the
// spawn point of the nearest city of its civilization.
__declspec(noinline) void VehicleObject::PopToNearestValidSpot()
{
    cSPVector3 position = GetPosition();
    if (TerrainFlagForType(mLocomotion, (int)&position))
        return;

    SP::cActionCircle circle;
    ((ActionCircleInitFn)FUN_00af9cf0)(&circle, position, g_1400a58, GetFacing(), 0.0f);
    circle.SetPacking(SP::cActionCircle::kHexPacking, GetSlotSpacing());

    int count = (circle.mSlots.mpEnd - circle.mSlots.mpBegin);
    for (int i = 0; i < count; ++i) {
        cSPVector3 spot = circle.mSlots[i].mPos;
        if (TerrainAllowsLocomotion(mLocomotion, spot)) {
            SetPosition(spot);
            return;
        }
    }

    cCivilization_s00be_f6c0* civilization = (cCivilization_s00be_f6c0*)((SP::cGameNounManager*)SP::NounManager())
        ->GetCivilizationById(mCombatant.GetOwner());
    if (civilization) {
        const NounContainer* cities = (const NounContainer*)civilization->GetTribes();
        if (cities->mpBegin != cities->mpEnd) {
            cities = (const NounContainer*)civilization->GetTribes();
            cCity* city = FUN_00ac9310(cities, position, NearestObjectTag());
            position = city->GetVehicleSpawnPoint(mLocomotion);
            if (position.x != gVehicleInvalidPosition.x || position.y != gVehicleInvalidPosition.y
                || position.z != gVehicleInvalidPosition.z)
                SetPosition(position);
        }
    }
}

// @ 0x00ca7520
void SpatialObject::FUN_00ca7520(ModelKey* key)
{
    switch (key->mMagic) {
    case 0x24682294:
    case 0x476a98c7:
        ((Obj*)((char*)this - 0x34))->ClearCreature();
        mpProfile = 0;
        ((SpatialModel*)this)->SetModelKey3((unsigned int*)key);
        return;

    case 0x2b978c46: {
        void* profile = ((ExtObj*)SP::GetSpeciesManagerInstance())->GetProfile(key);
        mpProfile = profile;
        if (profile == 0)
            return;
        SpatialObject* base = (SpatialObject*)((char*)this - 0x34);
        ((Obj*)base)->ClearCreature();
        ((cOwner*)base)->Clear();
        ((ExtObj*)base)->ResetCreature();
        return;
    }
    }
}

struct ArchiveView0_s00ca75e0 {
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
struct ArchiveView1_s00ca75e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct ArchiveView2_s00ca75e0 {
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
struct ArchiveView3_s00ca75e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct ArchiveView4_s00ca75e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

// @ 0x00ca75e0
void __cdecl FUN_00ca75e0(cListArchive* mgr, UIntDeque* q)
{
    int x8;
    int t1003;
    int t1005;
    int t1009;
    int t1012;
    int t1013;
    int t1017;
    int t1019;
    int t1026;
    int t1029;
    int t1030;
    int t1034;
    int t1036;
    int t1043;
    int t1044;
    int t1045;
    int t1047;
    int t1053;
    t1003 = (int)((int)q);
    t1005 = (int)(t1003);
    ((StarDeque*)t1005)->clear();
    t1009 = (int)((int)mgr);
    t1012 = (int)(t1009);
    ArchiveView0_s00ca75e0* __restrict rq1 = (ArchiveView0_s00ca75e0*)(t1009);
    *(int*)&(x8) = (int)((int)0);
    t1013 = (int)rq1->s8();
    t1017 = (int)(t1013);
    t1019 = (int)((ArchiveView1_s00ca75e0*)(t1017))->s6();
    ((void (__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1019), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1026 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1026)) {
        int v_l4;
        do {
            int x4;
            t1029 = (int)(t1009);
            t1030 = (int)((ArchiveView2_s00ca75e0*)(t1029))->s8();
            t1034 = (int)(t1030);
            t1036 = (int)((ArchiveView3_s00ca75e0*)(t1034))->s6();
            ((void (__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1036), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1043 = (int)(*(int*)((char*)(t1003) + 24));
            t1044 = (int)((int)(x4));
            t1045 = (int)(t1043 + (int)4);
            v_l4 = (int)(t1044);
            if (t1045 != (int)*(int*)((char*)(t1003) + 32)) {
                *(int*)((char*)(t1003) + 24) = (int)(t1045);
                if (t1043 != (int)0) {
                    *(int*)((char*)(t1043)) = (int)(t1044);
                }
            } else {
                t1047 = (int)(t1003);
                ((UIntDeque*)t1047)->FUN_01045370((const uint32_t*)&v_l4);
            }
            t1026 = (int)(t1026 + (int)1);
        } while ((unsigned int)(t1026) < (unsigned int)((int)(x8)));
    }
    t1053 = (int)(t1009);
    ((ArchiveView4_s00ca75e0*)(t1053))->s7();
    return;
}

// @ 0x00ca7690
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
};
void __cdecl FUN_00ca7690(cListArchive* a, PtrVec* vec)
{
    uint32_t count = vec->mpEnd - vec->mpBegin;
    EA::ResourceMan::Record* __restrict s0 = a->v20();
    uint32_t n = count;
    EA::IO::IStream* stream0 = s0->GetStream();
    EA::IO::WriteUint32(stream0, &n, 1, 0);
    void** p = vec->mpBegin;
    void** e = vec->mpEnd;
    for (; p != e; ++p) {
        void* elem = *p;
        uint32_t r = 0;
        if (elem)
            r = ((uint32_t(__thiscall*)(void*, int))VF(elem, 0x5c / 4))(elem, 0x179c807);
        a->v2c((void*)r);
    }
    a->v1c();
}

struct RefObj_ca77 {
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
    virtual void AddRef();     // +0x60
};
struct RefPtr_ca77 {
    RefObj_ca77* p;
    __forceinline RefPtr_ca77(const RefPtr_ca77& o) : p(o.p) { if (p) p->AddRef(); }
};
struct Vec4c_ca77 {
    float x, y, z, w;
    __forceinline Vec4c_ca77(const Vector4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};

// @ 0x00ca77b0
__declspec(noinline) void __cdecl FUN_00ca77b0(char* begin, char* end, Vector4 v)
{
    int n = (int)((end - begin) >> 2);
    if (n < 2)
        return;
    int i = ((n - 2) >> 1) + 1;
    do {
        --i;
        ((void (__cdecl*)(void*, int, int, int, RefPtr_ca77, Vec4c_ca77))(void (__cdecl*)())AdjustHeap)(begin, i, n, i, ((RefPtr_ca77*)begin)[i], v);
    } while (i != 0);
}

struct RefCounted_s00ca_4600;
struct Vec4_s00ca_4600;
extern "C" void ShiftClosest(RefCounted_s00ca_4600** slot, int pos, Vec4_s00ca_4600 p) throw(...);   // 0x00ca4600 heap pop

// @ 0x00ca7830
extern "C" __declspec(noinline) void __cdecl FUN_00ca7830(char* begin, char* end, Vector4 v) throw(...)
{
    void** first = (void**)begin;
    for (void** last = (void**)end; (last - first) > 1; --last)
        ((void (__cdecl*)(void*, void*, Vec4c_ca77))ShiftClosest)(first, last, v);
}

extern "C" void* g_1474c08[];
extern "C" void* g_1474bf8[];
extern "C" void* g_1474c60[];
extern "C" void* g_1474bf0[];
extern "C" void* g_1474d60[];
extern "C" void* g_1474b88[];
extern "C" void* g_1474b6c[];
extern "C" void* g_1474b54[];

static __forceinline void ClearIter(DeqIter& i)
{
    i.mpCurrent = 0;
    i.mpBegin = 0;
    i.mpEnd = 0;
    i.mpCurrentArrayPtr = 0;
}

static __forceinline void ConstructTimer(cGonzagoTimer& timer)
{
    ((SP::cGonzagoTimer*)&timer)->SP::cGonzagoTimer::cGonzagoTimer();
}

static __forceinline void ConstructEvents(UIntDeque& events)
{
    events.mpPtrArray = 0;
    events.mnPtrArraySize = 0;
    ClearIter(events.mItBegin);
    ClearIter(events.mItEnd);
    ((OpaqueInit*)&events)->FUN_00ca09f0(0);
}

static __forceinline void ConstructName(eastl::string16& name)
{
    name.mpBegin = gEmptyString16;
    name.mpEnd = gEmptyString16;
    name.mpCapacity = gEmptyString16 + 1;
}

static __forceinline void ClearVector(uint32_t* m)
{
    m[0] = 0;
    m[1] = 0;
    m[2] = 0;
}

static __forceinline void SetVector3(float* v, float x, float y, float z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

// @ 0x00ca78a0
Simulator::cVehicle_s00ca_75e0::cVehicle_s00ca_75e0()
{
    ((Opaque*)&mpVtbl000)->FUN_00b18660();
    ((Opaque*)&mpVtbl034)->FUN_00c43860();
    ((Opaque*)&mpVtbl508)->FUN_00bfd4e0();
    ((SP::cInteractionAgent*)&mpVtbl5D0)->SP::cInteractionAgent::cInteractionAgent();
    ((SP::cInteractionTarget*)&mpVtbl638)->SP::cInteractionTarget::cInteractionTarget();
    ((cTargetList*)&mBase650)->cTargetList::cTargetList();

    mpVtbl508  = g_1474d60;
    mpVtbl034  = g_1474c60;
    mpVtbl000  = g_1474c08;
    mpVtbl004  = g_1474bf8;
    mpVtbl108  = g_1474bf0;
    mpVtbl5D0  = g_1474b88;
    mpVtbl638  = g_1474b6c;
    mBase650.mpVtbl = g_1474b54;

    mPaf0 = 0;
    mBaf4 = 0;
    mUaf8 = 0;
    mBafc = 0;
    mUb00 = 0;
    mUb04 = 0;
    mIb08 = 1;
    SetVector3(&mFb0c, 0.0f, 0.0f, 0.0f);
    mFb18 = g_01473c70;
    mIb1c = 0;
    mUb20 = 0;
    mUb24 = 0;
    mUb28 = 0;

    ConstructEvents(mEvents);

    mFb58 = 0.0f;
    mPb5c = 0;
    mPb60 = 0;
    mPb64 = 0;
    mContainerB68.m[0] = 0;
    mContainerB68.m[1] = 0;
    mContainerB68.m[2] = 0;
    mPb7c = 0;
    mFb80 = gVehicleInvalidPosition.x;
    mFb84 = gVehicleInvalidPosition.y;
    mFb88 = gVehicleInvalidPosition.z;
    mB8C.m[0] = 0;
    mB8C.m[1] = 0;
    mB8C.m[2] = 0;

    ConstructTimer(mTimerBA0);
    mPbc0 = 0;
    mIbc4 = 1;
    mUbc8 = 0;
    mBcc[0] = 0; mBcc[1] = 0; mBcc[2] = 0;
    mBcc[3] = 0; mBcc[4] = 0; mBcc[5] = 0;

    ConstructTimer(mTimerBD8);
    ConstructTimer(mTimerBF8);
    ConstructTimer(mTimerC18);

    mFc48 = 0.0f;
    mFc4c = 0.0f;
    mFc50 = 0.33f;
    mFc54 = 0.33f;
    mFc58 = 0.33f;
    mUc38 = 0;
    mFc5c = 1.0f;
    mFc60 = 1.0f;
    ClearVector(mContainerC64.m);
    mUc78 = 0;
    mUc7c = 0x7d0;
    mUc80 = 0x7d0;
    mUc84 = 0;

    ConstructTimer(mTimerC88);
    ConstructTimer(mTimerCA8);

    ConstructName(mName);

    ConstructTimer(mTimerCD8);

    mPcfc = 0;
    mPd00 = 0;
    mUd04 = 0;
    mUd08 = 0;
    mUd0c = 0;
    mBd10 = 0;

    mWd14.mpBegin = gEmptyString16;
    mWd14.mpEnd = gEmptyString16;
    mWd14.mpCapacity = &g_1667bad;

    mUd24 = 0;
    mFd2c = 0.0f;
    mId30 = 3;
    mVecD34.x = gVehicleInvalidPosition.x; mVecD34.y = gVehicleInvalidPosition.y; mVecD34.z = gVehicleInvalidPosition.z;
    mVecD40.x = gVehicleInvalidPosition.x; mVecD40.y = gVehicleInvalidPosition.y; mVecD40.z = gVehicleInvalidPosition.z;
    mVecD4C.x = gVehicleInvalidPosition.x; mVecD4C.y = gVehicleInvalidPosition.y; mVecD4C.z = gVehicleInvalidPosition.z;
    mVecD58.x = gVehicleInvalidPosition.x; mVecD58.y = gVehicleInvalidPosition.y; mVecD58.z = gVehicleInvalidPosition.z;
    mUd64 = 0;
    mFd68 = 1.0f;
    mUd6c = 0; mUd70 = 0; mUd74 = 0; mUd78 = 0;
    mUd7c = 0; mUd80 = 0; mUd84 = 0; mUd88 = 0;
    mFd8c = 0.0f;
    mFd90 = 0.0f;
    mPd94 = 0;
    mF218 = 2.0f;
    const float limit = g_013eb1bc;
    mI088 = 7;
    mF540 = limit;
    void* p = operator new[](0x670, "Simulator/cBehaviorTreeData", 0, 0, 0, 0);
    mPaf0 = p ? ((cVarListEditor*)p)->Construct() : 0;

    mB511 = 1;

    const wchar_t* const name = L"UNINITIALIZED VEHICLE NAME";
    const wchar_t* end = name;
    while (*end)
        ++end;
    mName.assign(name, name + (uint32_t)(end - name));
}


extern "C" void* g_1474c08[];
extern "C" void* g_1474bf8[];
extern "C" void* g_1474c60[];
extern "C" void* g_1474bf0[];
extern "C" void* g_1474d60[];
extern "C" void* g_1474b88[];
extern "C" void* g_1474b6c[];
extern "C" void* g_1474b54[];
// @ 0x00ca7ef0
Simulator::cVehicle_s00ca_75e0::~cVehicle_s00ca_75e0()
{
    void* order = mPaf0;

    mpVtbl000 = g_1474c08;
    mpVtbl004 = g_1474bf8;
    mpVtbl034 = g_1474c60;
    mpVtbl108 = g_1474bf0;
    mpVtbl508 = g_1474d60;
    mpVtbl5D0 = g_1474b88;
    mpVtbl638 = g_1474b6c;
    mBase650.mpVtbl = g_1474b54;

    if (order) {
        ((OrderMgr*)order)->FUN_00bcae90();
        operator delete[](order);
    }

    IReleaseAt4* pD94 = mPd94;
    if (pD94)
        pD94->Release();

    if ((int)((char*)mWd14.mpCapacity - (char*)mWd14.mpBegin) > 1
        && mWd14.mpBegin)
        operator delete[](mWd14.mpBegin);

    if (mPd00)
        ((cAnimatingCreature_s00a0_4d20*)mPd00)->Release();

    IReleaseAt4* pCfc = mPcfc;
    if (pCfc)
        pCfc->Release();

    mTimerCD8.FUN_00b638b0();

    if ((int)(((char*)mName.mpCapacity - (char*)mName.mpBegin) & ~1u) > 2
        && mName.mpBegin)
        operator delete[](mName.mpBegin);

    mTimerCA8.FUN_00b638b0();
    mTimerC88.FUN_00b638b0();
    ((Opaque*)&mContainerC64)->FUN_00ca43e0();
    mTimerC18.FUN_00b638b0();
    mTimerBF8.FUN_00b638b0();
    mTimerBD8.FUN_00b638b0();

    IReleaseAt4* pBc0 = mPbc0;
    if (pBc0)
        pBc0->Release();

    mTimerBA0.FUN_00b638b0();
    ((Opaque_s00ae_6930*)&mB8C)->FUN_00ae6930();

    IReleaseAtC0* pB7c = mPb7c;
    if (pB7c)
        pB7c->Release();

    ((Opaque*)&mContainerB68)->FUN_00ca75a0();

    if (mPb64)
        mPb64->Release();
    if (mPb60)
        mPb60->Release();
    if (mPb5c)
        mPb5c->Release();

    mEvents.FUN_0098b5e0();
    ((cTargetList*)&mBase650)->cTargetList::~cTargetList();
    ((cInteractionTarget*)&mpVtbl638)->FUN_00ac0520();
    ((SP::cInteractionAgent*)&mpVtbl5D0)->SP::cInteractionAgent::~cInteractionAgent();
    ((Opaque*)&mpVtbl508)->FUN_00bfcd00();
    ((Opaque*)&mpVtbl034)->FUN_00c432e0();

    ((SP::cGameData_s00b1_81d0*)&mpVtbl000)->DtorBody();
}

// @ 0x00ca80e0
__declspec(noinline) void Simulator::cVehicle_s00ca_75e0::FUN_00ca80e0(uint32_t v)
{
    mEvents.push_back(v);
}

// @ 0x00ca8120
void Simulator::cVehicle_s00ca_75e0::ContinueAngryCrowdAttack(bool force)
{
    if (((SP::cSPTimer*)&mTimerBF8)->IsRunning() || force) {
        ((SP::cSPTimer*)&mTimerBF8)->Restart();
        mEvents.push_back(0x1a);
    }
}

// @ 0x00ca8180
void Simulator::cVehicle_s00ca_75e0::EndAngryCrowdAttack()
{
    ((SP::cSPTimer*)&mTimerBF8)->Stop();
    mEvents.push_back(0x1b);
}

// @ 0x00ca81d0
// Asks the path finder for a route to within the given range of the point.
void VehicleObject::MoveWithinRangeInternal(const cSPVector3& point, float minRange, float maxRange, bool setSpeed)
{
    PopToNearestValidSpot();
    mPrStart = GetPosition();
    mPrEnd = point;
    mPrMinRange = minRange;
    mPrMaxRange = maxRange;
    mMoveStatusFlags = kWaitingForPath;
    mLastMoveRequestCenter = point;
    mCurrentMoveRequest = kMrNormal;

    VObjStub* self = (VObjStub*)static_cast<VehicleGameData*>(this)->AsInterface(0x17f243b);
    if (self) {
        SP::GetPlayerEmpire();
        self->v4c();
    }

    const void* costs;
    switch (mLocomotion) {
    case 1:  costs = g_01565b2c; break;
    case 2:  costs = g_01565b40; break;
    default: costs = g_01565b54; break;
    }
    if (setSpeed)
        SetDesiredSpeed(0.0f, false);
    ((cVehiclePathFinder*)SP::GamePathManager())->addRequest(costs, GetPosition(), point, minRange, maxRange,
                                                            &mPathInQueue, this, mFieldBC8 == 1, mPathCallback);
    mFieldBC8 = 0;
    mTimerBA0.Stop();
}

struct il2c_vc0_s00ca8340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00ca8340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00ca8340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_01699b08[];
extern "C" unsigned char g_01699b0c[];
extern "C" unsigned char g_01699b10[];
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590_s00ca8340 { int FUN_00b88590(unsigned int); };
struct IObj;
void __fastcall GetContinent(IObj* object, void* edx);  // 0x00bd8210
// @ 0x00ca8340
bool Simulator::cVehicle_s00ca_75e0::FUN_00ca8340(cCity_s00ca_75e0* city)
{
    bool t1032;
    int t1054;
    int t1007 = ((int)FUN_00b3d350());
    if (t1007 == 0) {
        return false;
    }
    int t1015 = (int)this + 52;
    int t1024 = ((int)((C_00b88590_s00ca8340*)t1007)->FUN_00b88590((unsigned int)((int)((il2c_vc0_s00ca8340*)t1015)->s11())));
    switch ((unsigned int)(((int)(mIb1c)))) {
      default:
        t1032 = false;
        return t1032;
      case 1:
        if (*(unsigned char*)((char*)t1024 + ((int)(*(int*)((char*)t1007 + 100)))) != 0) {
            ((VehicleObject*)this)->PopToNearestValidSpot();
            t1024 = ((int)((C_00b88590_s00ca8340*)t1007)->FUN_00b88590((unsigned int)((int)((il2c_vc1_s00ca8340*)t1015)->s11())));
        }
        t1054 = ((int)((cCity_s00fa_0e00*)city)->GetLocation());
        if (!(*(float*)t1054 != (float)(*(float*)g_01699b08))) {
            if (!(*(float*)((char*)t1054 + 4) != (float)(*(float*)g_01699b0c))) {
                if (*(float*)((char*)t1054 + 8) == (float)(*(float*)g_01699b10)) {
                    t1032 = false;
                    return t1032;
                }
            }
        }
        if ((int)((int(__cdecl*)(...))&FUN_00b5b800)() == (int)g_01654c04) {
          case 2:
            return true;
        }
        return (((t1024 == (int)(((int)((C_00b88590_s00ca8340*)t1007)->FUN_00b88590((unsigned int)((int)((cCity_s00fa_0e00*)(int)city)->GetLocation())))))));
      case 0:
        if (*(unsigned char*)((char*)t1024 + ((int)(*(int*)((char*)t1007 + 100)))) == 0) {
            ((VehicleObject*)this)->PopToNearestValidSpot();
            t1024 = ((int)((C_00b88590_s00ca8340*)t1007)->FUN_00b88590((unsigned int)((int)((il2c_vc2_s00ca8340*)t1015)->s11())));
        }
        return (((t1024 == (int)(((int)((int (__fastcall*)(void*))&GetContinent)(city))))));
    }
}

// @ 0x00ca8470 ??$WriteContents@U?$List@U?$Unwritten@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$Deque@U?$Record@$03@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Deque@U?$Record@$03@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<List<Unwritten<Record<4> > >, Deque<List<Unwritten<Record<4> > >::Element> >(Writer*, const char*, const Deque<List<Unwritten<Record<4> > >::Element>*);
}  // namespace ContainerWriter

// @ 0x00ca85c0 ??$WriteVector@U?$List@U?$Object@U?$Record@$0BI@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Record@$0BI@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<Object<Record<24> > > >(Writer*, const char*, const List<Object<Record<24> > >::Vector*);
}  // namespace ContainerWriter

// @ 0x00ca8710
namespace ContainerWriter {
template bool WriteVector<List<Object<DebugItem> > >(Writer*, const char*, const List<Object<DebugItem> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00ca89b0
void UpdateClosest(RefCounted** slot, RefCounted** begin, RefCounted** end, Vec4 p)
{
    ClosestRef* const first = (ClosestRef*)slot;
    ClosestRef* const middle = (ClosestRef*)begin;
    ClosestRef* const last = (ClosestRef*)end;
    typedef void (__cdecl* HeapOperation)(RefCounted**, RefCounted**, Vec4);
    reinterpret_cast<HeapOperation>(FUN_00ca77b0)(slot, begin, p);
    for (ClosestRef* i = middle; i < last; ++i) {
        if (p(*i, *first)) {
            const ClosestRef temp(*i);
            *i = *first;
            AdjustHeap(slot, 0, begin - slot, 0, temp, p);
        }
    }
    reinterpret_cast<HeapOperation>(FUN_00ca7830)(slot, begin, p);
}

// @ 0x00ca8b10
void cPathLocomotion_s00ca_8710::Update(LocoUpdateParams* params)
{
    struct Math {
        static __forceinline float Length(const Vector3_s00ca_8710& v)
        {
            return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
        }
        static __forceinline Vector3_s00ca_8710 Divide(const Vector3_s00ca_8710& v, float f)
        {
            float inv = 1.0f / f;
            return Vector3_s00ca_8710(v.x * inv, v.y * inv, v.z * inv);
        }
        static __forceinline void Set(Vector3_s00ca_8710& out, float x, float y, float z)
        {
            out.x = x;
            out.y = y;
            out.z = z;
        }
        static __forceinline void Scale(float& x, float& y, float& z, float dx, float dy, float dz, float f)
        {
            x = dx * f;
            y = dy * f;
            z = dz * f;
        }
        static __forceinline Vector3_s00ca_8710 Scale(const Vector3_s00ca_8710& v, float f)
        {
            return Vector3_s00ca_8710(v.x * f, v.y * f, v.z * f);
        }
        static __forceinline Vector3_s00ca_8710 Subtract(const Vector3_s00ca_8710& a, const Vector3_s00ca_8710& b)
        {
            return Vector3_s00ca_8710(a.x - b.x, a.y - b.y, a.z - b.z);
        }
    };
    LocoGoal* goal = ((LocoGoal*)((Spatial*)&mpOwner->mLocomotion)->GetContext());
    if (mMode == 1 && ((cPlanetModel_s00ca_8710*)SP::PlanetModel())->mbF0)
        return;

    if ((mpOwner->mFlags & 4) && mpOwner->mLocomotion.GetMaxSpeed() == 0.0f) {
        mpOwner->mbStopped = true;
        params->mVelocity = kZeroVector;
        return;
    }

    bool active = goal->mMode != 0;
    if (mbRestart) {
        mbWaiting = false;
        if (active) {
            if (mMode == 1)
                FUN_00c9f130(goal);
            else if (mMode == 2)
                ((PathSolver*)this)->FUN_00ca1c60((PathSplineData*)goal);
            if (1.5258789e-05f > mSpeed &&
                (((cVehicle*)mpOwner)->GetMode() == 5 || ((cVehicle*)mpOwner)->GetMode() == 1 || ((cVehicle*)mpOwner)->GetMode() == 6)) {
                mbWaiting = true;
            } else if (!NextSegment()) {
                mpOwner->mLocomotion.OnPathFailed();
                uint32_t f = mpOwner->mFlags;
                mpOwner->mFlags = f | 8;
                active = false;
            }
        } else {
            mpVehicle->PopToNearestValidSpot();
        }
        mbRestart = false;
    }

    if (!active) {
        mSpeed = 0.0f;
        params->mVelocity = kZeroVector;
        mpOwner->mbStopped = false;
        if (mMode == 2) {
            Vector3_s00ca_8710 pos = mpOwner->mLocomotion.GetPosition();
            __assume(pos.x == pos.x);
            Vector3_s00ca_8710 n = Math::Divide(pos, Math::Length(pos));
            float radius, other;
            mpOwner->GetOrbit(&pos, &radius, &other);
            Vector3_s00ca_8710 d = Math::Subtract(Math::Scale(n, radius), pos);
            float invDt = 1.0f / params->mDeltaTime;
            Math::Set(params->mVelocity, d.x * invDt, d.y * invDt, d.z * invDt);
            Vector3_s00ca_8710 b = n.Cross(mpOwner->mLocomotion.GetFacing().Cross(n));
            Steer(Math::Divide(b, Math::Length(b)), params->mDeltaTime, 0.0f, 0);
        }
        return;
    }

    if (mbWaiting) {
        if (!((cCameraFollow*)this)->Step((cSPVector3 const*)&goal->mCurrent, params->mDeltaTime)) {
            params->mVelocity = kZeroVector;
            return;
        }
        mbWaiting = false;
        if (!NextSegment()) {
            mpOwner->mLocomotion.OnPathFailed();
            uint32_t f = mpOwner->mFlags;
            mpOwner->mFlags = f | 8;
        }
    }

    float remaining = params->mDeltaTime;
    Vector3_s00ca_8710 pos = kZeroVector;
    Vector3_s00ca_8710 dir = kDefaultFacing;
    float targetSpeed;
    float accel = mpOwner->mLocomotion.GetMaxAcceleration();
    int accelSign = 0;
    float t = mT;
    if (mTurnInfo.arc0 > t || t > mTurnInfo.straight + mTurnInfo.arc0)
        targetSpeed = mTurnInfo.curveSpeed;
    else
        targetSpeed = mTurnInfo.straightSpeed;

    if (goal->mpBegin == goal->mpEnd) {
        float distLeft = mTurnInfo.total - t;
        float brakeDist;
        if (mpOwner->mbAFC)
            brakeDist = targetSpeed / accel * targetSpeed * 0.5f;
        else
            brakeDist = accel * 0.25f;
        if (brakeDist > distLeft) {
            float speed = SseClamp(distLeft / brakeDist, 0.0f, 1.0f) * targetSpeed;
            if (!mpOwner->mbAFC) {
                float lo, hi;
                if (targetSpeed > 5.0f) {
                    lo = 5.0f;
                    hi = targetSpeed;
                } else {
                    lo = targetSpeed;
                    hi = 5.0f;
                }
                targetSpeed = SseClamp(speed, lo, hi);
            } else {
                targetSpeed = speed;
            }
        }
    }

    mpOwner->mbStopped = ShouldStop(params->mDeltaTime);
    if (mpOwner->mbStopped)
        targetSpeed = 0.0f;

    float speed = mSpeed;
    if (targetSpeed > speed) {
        float dt = params->mDeltaTime;
        float next = speed + dt * accel;
        mSpeed = Min(next, targetSpeed);
        accelSign = 1;
    } else if (speed > targetSpeed) {
        float dt = params->mDeltaTime;
        float next = speed - dt * accel;
        mSpeed = Max(next, targetSpeed);
        accelSign = -1;
    }

    if (remaining > 0.0f) {
        do {
            float nextT = mT + params->mDeltaTime * mSpeed;
            float end = mTurnInfo.total;
            if (end > nextT) {
                ((PathSolver*)this)->Evaluate((PathSegment*)&mTurnInfo, nextT, (RwVector3*)&pos, (RwVector3*)&dir);
                mT = nextT;
                break;
            }
            remaining -= (end - mT) / mTurnInfo.straightSpeed;
            mT = end;
            ((PathSolver*)this)->Evaluate((PathSegment*)&mTurnInfo, end, (RwVector3*)&pos, (RwVector3*)&dir);
            if (goal->mpBegin == goal->mpEnd) {
                mpOwner->mLocomotion.OnPathFailed();
                break;
            }
            Waypoint* first = goal->mpBegin;
            goal->mCurrent = *first;
            goal->erase(first);
            if (!NextSegment()) {
                mpOwner->mLocomotion.OnPathFailed();
                break;
            }
        } while (remaining > 0.0f);
    }

    const Vector3_s00ca_8710& cur = mpOwner->mLocomotion.GetPosition();
    float dt = params->mDeltaTime;
    float dx = pos.x - cur.x;
    float dy = pos.y - cur.y;
    float dz = pos.z - cur.z;
    float invDt = 1.0f / dt;
    float vx, vy, vz;
    Math::Scale(vx, vy, vz, dx, dy, dz, invDt);
    Math::Set(params->mVelocity, vx, vy, vz);

    switch (mMode) {
    case 0:
        if (((cVehicle*)mpOwner)->GetMode() == 6) {
            mpOwner->mLocomotion.SetOrientation(((cPlanetModel_s00ca_8710*)SP::PlanetModel())->BuildSurfaceOrientation(pos, dir));
            return;
        }
        if (((cVehicle*)mpOwner)->GetMode() == 0) {
            Vector3_s00ca_8710 forward = dir;
            Vector3_s00ca_8710 up;
            ((cPlanetModel*)SP::PlanetModel())->GetNormalAt((Vec3*)&up, (const Vec3*)&pos);
            Vector3_s00ca_8710 side = forward.Cross(up);
            forward = up.Cross(side);
            Quaternion q;
            Matrix3 m;
            Matrix33ToQuaternion((float*)&q, (const float*)((Matrix3* (__cdecl*)(Matrix3*, const Vector3_s00ca_8710&, const Vector3_s00ca_8710&, const Vector3_s00ca_8710&))FUN_00afa0c0)(&m, forward, up, side));
            q = NormalizedQuaternion(q);
            mpOwner->mLocomotion.SetOrientation(q);
            return;
        }
        Turn(dir, dt);
        break;
    case 1:
        mpOwner->mLocomotion.SetOrientation(((cPlanetModel_s00ca_8710*)SP::PlanetModel())->BuildSurfaceOrientation(pos, dir));
        return;
    case 2:
        Steer(dir, dt,
              sqrtf(vx * vx + vy * vy + vz * vz),
              accelSign);
        return;
    }
}

// @ 0x00ca95c0
void cVehicle_s00ca_8710::GetDebugToolTip(EastlString_s00ca_8710* out)
{
    out->append_sprintf("\n%s %s vehicle (subtype %x)",
                        kLocomotionString[mLocomotionType],
                        kPurposeString[mPurpose],
                        mSubtype);
    out->append_sprintf("\nPower: %.1f  Defense: %.1f  Speed: %.1f",
                        (double)mPower,
                        (double)mDefense,
                        (double)mSpeedValue);
    if (mPurpose != 0 && mCargoType != 0) {
        out->append_sprintf("\nCargo: %.1f %s",
                            (double)mCargoAmount,
                            kCargoTypeString[mCargoType]);
    }
    out->append_sprintf("\n%d hostile units detected", (mpHostilesEnd - mpHostilesBegin));
    if (mFlags & 2)
        out->append_sprintf("\n==Goal Blocked==");
    if (mFlags & 4)
        out->append_sprintf("\n==Waiting for Path==");
}

// @ 0x00ca96b0
void cVehicle_s00ca_8710::UpdateCrowdTimers()
{
    if (mbCrowdTimerArmed) {
        if (mTimerC88.GetElapsedTime() > 0xc1c)
            mbCrowdTimerArmed = false;
    }
    if (mbPathWaitTimerArmed) {
        if (mTimerBD8.GetElapsedTime() > 0x9c4) {
            mbPathWaitTimerArmed = false;
            mPathQueue.push_back(0x19);
        }
    }
    if (mTimerBF8.IsRunning()) {
        if (mTimerBF8.GetElapsedTime() > 0x1388) {
            ((Simulator::cVehicle_s00ca_75e0*)this)->EndAngryCrowdAttack();
            return;
        }
    }
}

// @ 0x00ca9770
bool ILocomotion_s00ca_8710::Forward(int a, float b, float c)
{
    cVehicle_s00ca_8710* owner = (cVehicle_s00ca_8710*)((char*)this - 0x34);
    ((VehicleObject*)owner)->MoveWithinRangeInternal(*(const cSPVector3*)a, b, c, true);
    return true;
}

// @ 0x00ca97a0
void cVehicle_s00ca_8710::MoveWithFlag(int a, float b, float c)
{
    if (mGameMode == 2 && SP::GetCurrentGameMode() == 0x01654c10) {
        ((void(__thiscall*)(void*, int, float, float, int))VTFN(&mLocomotion, 0xe0 / 4))(&mLocomotion, a,
            ((float(__thiscall*)(void*))VTFN(&mLocomotion, 0x74 / 4))(&mLocomotion) + b,
            ((float(__thiscall*)(void*))VTFN(&mLocomotion, 0x74 / 4))(&mLocomotion) + c, 0);
    } else {
        ((VehicleObject*)this)->MoveWithinRangeInternal(*(const cSPVector3*)a, b, c, false);
    }
}

// @ 0x00ca9820
void VehicleObject::OnPathCompleted(bool success)
{
    if (success) {
        if (mCurrentMoveRequest == kMrNormal || mCurrentMoveRequest == kMrConsolationPath) {
            if (mPathInQueue.size() > 1)
                mPathInQueue.erase(mPathInQueue.mpBegin);
        } else if (mCurrentMoveRequest == kMrNearestPoint) {
            mNearPointStart = mPathInQueue.mpBegin->destination;
            mNearPointEnd = (mPathInQueue.mpEnd - 1)->destination;
            MoveToPointAtStandardSpeedPathPlan((mPathInQueue.mpEnd - 1)->destination, 1.0f);
            mCurrentMoveRequest = kMrConsolationPath;
            return;
        }
    } else {
        if (mCurrentMoveRequest == kMrNormal) {
            cSPVector3 nearestPoint = ((SP::cVehicle*)this)->FindNearestReachablePoint(mLastMoveRequestCenter,
                SP::GetCurrentGameMode() == 0x1654c10 ? mAcceptableMinDist : mCombatant.GetWeaponRange());
            if (nearestPoint.x != gVehicleInvalidPosition.x || nearestPoint.y != gVehicleInvalidPosition.y
                || nearestPoint.z != gVehicleInvalidPosition.z) {
                mNearPointStart = mLastMoveRequestCenter;
                mNearPointEnd = nearestPoint;
                mFieldBC8 = 0;
                MoveToPointAtStandardSpeedPathPlan(nearestPoint, 1.0f);
                mCurrentMoveRequest = kMrConsolationPath;
                return;
            }
        }
        mMoveStatusFlags = 0;
        ClearGoalAndStop();
    }

    if (success) {
        if (!mPathInQueue.empty()) {
            mMoveStatusFlags &= ~(uint32_t)kWaitingForPath;
            SetGoal(NavigationGoal(mPathInQueue));
            SetDesiredSpeed(((CStub_s00c9_ef20*)this)->FUN_00c9f380(), true);
        }
    } else {
        mMoveStatusFlags = kLastPathFailed;
        AddPoint_s00c44940(mPrStart);
        AddPoint_s00c44940(mPrEnd);
    }
    if (mCurrentMoveRequest == kMrConsolationPath)
        mMoveStatusFlags |= kLastPathFailed;
}

// @ 0x00ca9b00
tSlot24* __thiscall cSlotVector24::Erase(tSlot24* pFirst, tSlot24* pLast)
{    tSlot24* pOldEnd = mpEnd;
    tSlot24* pNewEnd = (tSlot24*)FUN_00ca0da0((E18*)pLast, (E18*)pOldEnd, (E18*)pFirst);
    tSlot24* pEnd = mpEnd;
    for (tSlot24* p = pNewEnd; p < pEnd; ++p) {
        if (p->mpObj)
            p->mpObj->Release();
    }
    mpEnd -= (int32_t)(pLast - pFirst);
    return pFirst;}

struct E18Vector_s00ca9b70 { void DoInsertValue(E18* position, const E18* value); };   // 0x00ca9b70
extern "C" char g_013ebb38[];
extern "C" char g_013f09b4[];
extern "C" void __cdecl FUN_00ca0d60(...);
struct E18Block_s00ca9b70 {
    __forceinline void Free()
    {
        int begin = *(int*)this;
        if (begin != 0) {
            if (*(int*)(begin - 4) != 0)
                operator delete[]((void*)begin);
        }
    }
};
// @ 0x00ca9b70  eastl::vector<E18>::DoInsertValue for the 24-byte slot entries.
void E18Vector_s00ca9b70::DoInsertValue(E18* position, const E18* value)
{
    int self = (int)this;
    int end = *(int*)(self + 4);
    if (end != *(int*)(self + 8)) {
        int source = (int)value;
        if ((unsigned int)value >= (unsigned int)position) {
            if ((unsigned int)value < (unsigned int)end)
                source = (int)value + 24;
        }
        if (end != 0)
            ((RefOps*)end)->CopyCtor((RefOps*)(end - 24));
        int oldEnd = *(int*)(self + 4);
        FUN_00ca0e10((E18*)position, (E18*)(oldEnd - 24), (E18*)oldEnd);
        ((RefOps*)position)->AssignA((RefOps*)source);
        *(int*)(self + 4) += 24;
        return;
    }
    int bytes = end - *(int*)self;
    int count = bytes / 24;
    int newCount;
    if (count != 0)
        newCount = count + count;
    else
        newCount = 1;
    int newBegin;
    if (newCount != 0) {
        int twice = newCount * 2;
        int size = newCount + twice;
        size = size + size;
        size = size + size;
        size = size + size;
        newBegin = (int)operator new[]((size_t)size, (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209);
    } else {
        newBegin = 0;
    }
    int oldBegin = *(int*)self;
    int newPosition = (int)FUN_00ca0cf0((E18*)oldBegin, (E18*)position, (E18*)newBegin);
    FUN_00ca0d60(oldBegin, (int)position, newBegin);
    if (newPosition != 0)
        ((RefOps*)newPosition)->CopyCtor((RefOps*)value);
    int after = newPosition + 24;
    int last = *(int*)(self + 4);
    int newEnd = (int)FUN_00ca0cf0((E18*)position, (E18*)last, (E18*)after);
    FUN_00ca0d60((int)position, last, after);
    ((E18Block_s00ca9b70*)self)->Free();
    *(int*)self = newBegin;
    *(int*)(self + 4) = newEnd;
    int twiceCount = newCount * 2;
    int triple = newCount + twiceCount;
    int capacityBytes = triple * 8;
    *(int*)(self + 8) = newBegin + capacityBytes;
}

// @ 0x00ca9cc0
tSlot16* __thiscall cSlotVector16::Erase(tSlot16* pFirst, tSlot16* pLast)
{    tSlot16* pOldEnd = mpEnd;
    tSlot16* pNewEnd = (tSlot16*)FUN_00ca0e80((E16*)pLast, (E16*)pOldEnd, (E16*)pFirst);
    tSlot16* pEnd = mpEnd;
    for (tSlot16* p = pNewEnd; p < pEnd; ++p) {
        if (p->mpObj)
            p->mpObj->Release();
    }
    mpEnd -= (int32_t)(pLast - pFirst);
    return pFirst;
}

// @ 0x00ca9d20
__declspec(noinline) void cSlotVector16::DoInsertValue(tSlot16* position, const tSlot16& value)
{
    if (mpEnd != mpCapacity) {
        const tSlot16* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) tSlot16(*(mpEnd - 1));
        FUN_00ca0ef0((E16*)position, (E16*)(mpEnd - 1), (E16*)mpEnd);
        ((RefOps*)position)->AssignB((RefOps*)pValue);
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        tSlot16* const pNewData = nNewSize ? (tSlot16*)operator new[](nNewSize * sizeof(tSlot16), "Simulator", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
        tSlot16* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) tSlot16(value);
        ++pNewEnd;
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00ca9e90
void __cdecl FUN_00ca9e90()
{
}

// The distance comparator eastl::sort passes by value (the same four floats as Vec4); its copy
// constructor copies member by member.
struct ClosestCompare {
    float x, y, z, w;
    ClosestCompare(const cSPVector3& position, float range) : x(position.x), y(position.y), z(position.z), w(range) {}
    ClosestCompare(const ClosestCompare& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};

void ClosestQuickSort(RefCounted** first, RefCounted** last, int recursionCount, ClosestCompare p);  // 0x00ca9e90
void ClosestInsertionSort(RefCounted** first, RefCounted** last, ClosestCompare p);                  // 0x00ca0ad0
void ClosestInsertionSortSimple(RefCounted** first, RefCounted** last, ClosestCompare p);            // 0x00ca0ba0

inline int ClosestSortLog2(int n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

// @ 0x00caa0c0
// eastl::sort of combatant pointers, nearest to p first: quick sort down to runs of 28, then insertion sort.
__declspec(noinline) void SortClosest(RefCounted** first, RefCounted** last, ClosestCompare p)
{
    if (first != last) {
        ClosestQuickSort(first, last, 2 * ClosestSortLog2(int(last - first)), p);
        if (last - first > 28) {
            ClosestInsertionSort(first, first + 28, p);
            ClosestInsertionSortSimple(first + 28, last, p);
        } else
            ClosestInsertionSort(first, last, p);
    }
}

namespace Ns00ae6240 { struct IRefB; struct VecTB { IRefB** erase(IRefB** first, IRefB** last); }; }   // 0x00ae6e70
struct Obj_s57a0;
void __cdecl FUN_00dc6370(Obj_s57a0* object);                       // 0x00dc6370
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct VehicleRef0_s00caa1c0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct VehicleRef1_s00caa1c0 {
    virtual void s0();
    virtual void s1();
};
struct VehicleRef2_s00caa1c0 {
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
    virtual int s11();
};
struct VehicleRef3_s00caa1c0 {
    virtual void s0();
    virtual void s1();
};
struct VehicleRef4_s00caa1c0 {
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
};
struct VehicleRef5_s00caa1c0 {
    virtual void s0();
    virtual void s1();
};
struct VehicleRef6_s00caa1c0 {
    virtual void s0();
    virtual void s1();
};
struct VehicleRef7_s00caa1c0 {
    virtual void s0();
    virtual void s1();
};

// @ 0x00caa1c0  cVehicle shutdown: releases every subsystem and reference.
void __fastcall FUN_00caa1c0(char* self)
{
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1037;
    int t1041;
    int t1047;
    int t1051;
    int t1054;
    int t1057;
    int t1061;
    int t1068;
    int t1074;
    int t1080;
    int t1081;
    int t1082;
    int t1086;
    int t1089;
    int t1093;
    int t1097;
    int t1103;
    int t1107;
    int t1111;
    int t1115;
    t1003 = (int)((int)(self));
    ((CStub_s00c9_ef20*)((int)(self)))->FUN_00c9f250();
    t1007 = (int)(*(int*)((char*)(t1003) + 3176));
    t1008 = (int)(*(int*)((char*)(t1003) + 3172));
    t1009 = (int)(t1003 + (int)3172);
    ((cSlotVector16*)(t1009))->Erase((tSlot16*)(unsigned int)(t1008), (tSlot16*)(unsigned int)(t1007));
    t1013 = (int)(*(int*)((char*)(t1003) + 2912));
    t1014 = (int)((int)0);
    if (t1013 != t1014) {
        *(int*)((char*)(t1003) + 2912) = (int)(t1014);
        _ReadWriteBarrier();
        ((VehicleRef0_s00caa1c0*)(t1013))->s2();
    }
    FUN_00dc6370((Obj_s57a0*)t1003);
    t1024 = (int)(t1003 + (int)1288);
    t1025 = (int)(t1024);
    ((SP::cCombatant*)(t1025))->ReleaseSlots();
    t1029 = (int)(t1003 + (int)1488);
    ((SP::cInteractionAgent*)(t1029))->SP::cInteractionAgent::Shutdown();
    t1033 = (int)(t1003 + (int)1592);
    ((cInteractionTarget*)(t1033))->FUN_00ac0450();
    t1037 = (int)(t1003 + (int)52);
    ((SP::cLocomotiveObject_s00c4_32e0*)(t1037))->Shutdown();
    t1041 = (int)(*(int*)((char*)(t1003) + 44));
    if (t1041 != t1014) {
        *(int*)((char*)(t1003) + 44) = (int)(t1014);
        _ReadWriteBarrier();
        ((VehicleRef1_s00caa1c0*)(t1041))->s1();
    }
    t1047 = (int)(t1003 + (int)1616);
    ((cTargetList*)(t1047))->ClearAll();
    t1051 = (int)(*(int*)((char*)(t1003) + 2908));
    if (t1051 != t1014) {
        t1054 = (int)((VehicleRef2_s00caa1c0*)(t1051))->s11();
        if ((unsigned char)(t1054) == (unsigned char)0) {
            t1057 = (int)(*(int*)((char*)(t1003) + 2908));
            ((ns00be2070::C2X*)(t1057))->FUN_00be2420((void*)(unsigned int)(t1024));
        }
    }
    t1061 = (int)(*(int*)((char*)(t1003) + 2908));
    if (t1061 != t1014) {
        *(int*)((char*)(t1003) + 2908) = (int)(t1014);
        _ReadWriteBarrier();
        ((VehicleRef3_s00caa1c0*)(t1061))->s1();
    }
    *(int*)((char*)(t1003) + 3336) = (int)(t1014);
    *(int*)((char*)(t1003) + 3340) = (int)(t1014);
    _ReadWriteBarrier();
    t1068 = (int)(*(int*)((char*)(t1003) + 2940));
    if (t1068 != t1014) {
        *(int*)((char*)(t1003) + 2940) = (int)(t1014);
        _ReadWriteBarrier();
        ((VehicleRef4_s00caa1c0*)(t1068))->s48();
    }
    t1074 = (int)(*(int*)((char*)(t1003) + 3008));
    if (t1074 != t1014) {
        *(int*)((char*)(t1003) + 3008) = (int)(t1014);
        _ReadWriteBarrier();
        ((VehicleRef5_s00caa1c0*)(t1074))->s1();
    }
    t1080 = (int)(*(int*)((char*)(t1003) + 2960));
    t1081 = (int)(*(int*)((char*)(t1003) + 2956));
    t1082 = (int)(t1003 + (int)2956);
    ((Ns00ae6240::VecTB*)(t1082))->erase((Ns00ae6240::IRefB**)(unsigned int)(t1081), (Ns00ae6240::IRefB**)(unsigned int)(t1080));
    if ((int)*(int*)((char*)(t1003) + 3324) != t1014) {
        t1086 = (int)SP::NounManager();
        if (t1086 != (int)0) {
            t1089 = (int)(*(int*)((char*)(t1003) + 3324));
            ((SP::cGameNounManager*)(((int)SP::NounManager())))->RemoveNoun((SP::cGameData*)(unsigned int)(t1089));
        }
        t1097 = (int)(*(int*)((char*)(t1003) + 3324));
        *(int*)((char*)(t1003) + 3324) = (int)(t1014);
        if (t1097 != t1014) {
            ((VehicleRef6_s00caa1c0*)(t1097))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1003) + 3332) != t1014) {
        t1103 = (int)(t1003);
        ((Obj*)(t1103))->ClearCreature();
        *(int*)((char*)(t1003) + 3332) = (int)(t1014);
    }
    t1107 = (int)(*(int*)((char*)(t1003) + 3476));
    if (t1107 != t1014) {
        ((SP::cGameNounManager*)(((int)SP::NounManager())))->RemoveNoun((SP::cGameData*)(unsigned int)(t1107));
        t1115 = (int)(*(int*)((char*)(t1003) + 3476));
        if (t1115 != t1014) {
            *(int*)((char*)(t1003) + 3476) = (int)(t1014);
            _ReadWriteBarrier();
            ((VehicleRef7_s00caa1c0*)(t1115))->s1();
            return;
        }
    }
    return;
}

// @ 0x00caa360
__declspec(noinline) void VehicleObject::DestroyVehicle(bool bDestroyedByMilitary, unsigned int attackerCivId)
{
    ((CStub_s00c9_ef20*)this)->FUN_00c9f250();
    mWeapons.Erase(mWeapons.mpBegin, mWeapons.mpEnd);
    mpWeapon.Reset();
    mEvents.push_back(0x19);
    SetIsSelected(false);

    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
    if (bDestroyedByMilitary) {
        uint32_t effectId = 0xeab8865c;
        if (SP::GetCurrentGameMode() == 0x1654c10)
            effectId = 0x86e8e7ae;
        if (((VehicleEffectsManager*)SP::EffectsManager())->CreateVisualEffect(effectId, 0, effect.AsPPTypeParam())) {
            int intParams[2] = { mModelKey.mInstance, mModelKey.mGroup };
            effect->SetIntParams(EA::Swarm::cIVisualEffect::kParamIntUser2, intParams, 2);
            EA::Swarm::cTransform t;
            rw::math::fpu::Matrix33Template<float, 0> rotation;
            t.SetRotation(SP::QuaternionToMatrix(rotation,
                reinterpret_cast<const rw::math::fpu::QuaternionTemplate<float, 0>&>(GetOrientation())));
            t.SetTranslation(GetPosition());
            t.SetScale(GetScale());
            effect->SetSourceTransform(t);
            effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
    }
    if (GetIsPlayerOwned()) {
        if (!mbIsVehicleBeingDisbanded) {
            TelemetryItem* item = GetCitySimulator()->CivTelemetry_Add(8, GetPosition());
            item->SetDataSize(11);
            item->mpData[9] = mPurpose;
            item->mpData[10] = mLocomotion;
        }
        if (((VehicleCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetTotalVehicleCount() == 1)
            ((EventLog_s00dd_7620*)SP::EventLog())->Fn(0x6889d3f5, false, 0);
    }
    mbDead = true;
}

// ---- items of slice s00caa610 begin
typedef unsigned int   u32_s00caa610;
typedef unsigned char  u8_s00caa610;
typedef int            i32_s00caa610;
struct Vec3_s00caa610 { float x, y, z; };
class cRefObj24_s00caa610 {
public:
    virtual void v000();                                 // +0x00
    virtual void v004();                                 // +0x04
    virtual void Release();                              // +0x08
};
struct tSlot24_s00caa610 {
    cRefObj24_s00caa610* mpObj;                                    // +0x00
    float      mF0;                                      // +0x04
    float      mF1;                                      // +0x08
    float      mF2;                                      // +0x0c
    u32_s00caa610        mI0;                                      // +0x10
    u32_s00caa610        mI1;                                      // +0x14
};
class cSlotVector24_s00caa610 {
public:
    tSlot24_s00caa610* Erase(tSlot24_s00caa610* pFirst, tSlot24_s00caa610* pLast);     // 0x00ca9b00
    tSlot24_s00caa610* mpBegin;                                    // +0x00
    tSlot24_s00caa610* mpEnd;                                      // +0x04
    tSlot24_s00caa610* mpCapacity;                                 // +0x08
};
class cRefObjC0_s00caa610 {
public:
    virtual void v000();                                 // +0x00
    virtual void v0c0();                                 // +0xc0
};
class cBehaviorStimuli_s00caa610 {
public:
    void ClearAll(u32_s00caa610 nMask, int nValue) { ((Stimuli*)this)->ClearAll(nMask, nValue); }                // 0x00bc98f0
};
struct cVehicleSpatial_s00caa610 { void** mpVtbl; };
struct cSpatialTarget_s00caa610 {
    u8_s00caa610    pad000[0x14];                                  // +0x00 .. +0x13
    float m_radius;                                      // +0x14
};
struct cVehicle_s00caa610 {
    void**          m_vtbl;                              // +0x000
    u8_s00caa610              m_pad004[0x34 - 0x04];               // +0x004
    cVehicleSpatial_s00caa610 m_spatial;                           // +0x034
    u8_s00caa610              m_pad038[0xc4 - 0x38];               // +0x038
    u32_s00caa610             m_fieldC4;                           // +0x0c4
    u8_s00caa610              m_padC8[0xcc - 0xc8];                // +0x0c8
    u32_s00caa610             m_fieldCC;                           // +0x0cc
    u8_s00caa610              m_padD0[0x218 - 0xd0];               // +0x0d0
    float           m_field218;                          // +0x218
    u8_s00caa610              m_pad21c[0x508 - 0x21c];             // +0x21c
    u8_s00caa610              m_weapon508[0x14];                   // +0x508
    u8_s00caa610              m_pad51c[0x5d0 - 0x51c];             // +0x51c
    u32_s00caa610             m_behaviorHandle;                    // +0x5d0
    u8_s00caa610              m_pad5d4[0xaf0 - 0x5d4];             // +0x5d4
    void*           m_pBehaviorTree;                     // +0xaf0
    u8_s00caa610              m_padAf4[0xb68 - 0xaf4];             // +0xaf4
    cSlotVector24_s00caa610   m_slotsB68;                          // +0xb68
    u8_s00caa610              m_padB74[0xb7c - 0xb74];             // +0xb74
    cRefObjC0_s00caa610*      m_ptrB7c;                            // +0xb7c
    u8_s00caa610              m_padB80[0xbd0 - 0xb80];             // +0xb80
    u8_s00caa610              m_fieldBd0;                          // +0xbd0
    u8_s00caa610              m_padBd1[0xd08 - 0xbd1];             // +0xbd1
    void*           m_ptrD08;                            // +0xd08
    int             m_ptrD0c;                            // +0xd0c

    void DisbandUnit(bool refund);                       // 0x00caa610 (ret 4)
};
#define VFN_s00caa610(o)  (*(void***)(o))
// The effects the view manager plays when a vehicle is disbanded, as retail's vtable has them.
struct cVehicleEffectPlayer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void PlayValueEffect(uint32_t effect, const cSPVector3& position, const cSPVector3& direction, int unused, int value, float scale);   // +0x5c
    virtual void PlayEffect(uint32_t effect, const cSPVector3& position, const cSPVector3& direction);                                // +0x60
};
struct cVehicleBehaviorRegistry {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void RemoveAgent(void* agent);               // +0x3c
};
struct cPoliticalObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48();
    virtual uint32_t GetPoliticalID();                   // +0x4c
};

namespace vehicle_disband {
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 operator*(float s, const cSPVector3& v) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
inline cSPVector3 Normalized(const cSPVector3& v)
{
    const float scale = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + kVectorEpsilon);
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
inline cSPVector3 ScaledBy(const float& scale, const cSPVector3& v) { return cSPVector3(scale * v.x, scale * v.y, scale * v.z); }
inline RwVector3 SumOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
}

struct cFacingObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual const cSPVector3& GetFacing(cSPVector3* out);
};

// @ 0x00caa610
void cVehicle_s00caa610::DisbandUnit(bool refund)
{
    using namespace vehicle_disband;
    SP::cCivilization* civilization = SP::NounManager()->GetCivilizationById(((cPoliticalObject*)this)->GetPoliticalID());
    if (refund) {
        const float health = ((cVehicle*)this)->GetHealthFraction();
        ((CStub*)civilization)->FUN_00befd80(health, 0);
    }

    cSPVector3 facing;
    m_fieldBd0 = 1;
    {
        const cSPBoundingBox& extents = ((SP::cSpatialObject*)&m_spatial)->GetLocalExtents();
        const cSPVector3 offset = ScaledBy(extents.mMax.z, Normalized(((SP::cSpatialObject*)&m_spatial)->GetPosition()));
        const cSPVector3 top = SumOf(((SP::cSpatialObject*)&m_spatial)->GetPosition(), offset);
        ((cVehicleEffectPlayer*)SP::GameViewManager())->PlayEffect(0x42a3491, top, ((cFacingObject*)&m_spatial)->GetFacing(&facing));
    }
    if (((SP::cSpatialObject*)&m_spatial)->GetIsPlayerOwned() && refund) {
        SP::cSpatialObject* const spatial = (SP::cSpatialObject*)&m_spatial;
        const cSPBoundingBox& extents = spatial->GetLocalExtents();
        const cSPVector3 offset = ScaledBy(extents.mMax.z, Normalized(spatial->GetPosition()));
        const cSPVector3 top = SumOf(spatial->GetPosition(), offset);
        ((cVehicleEffectPlayer*)SP::GameViewManager())->PlayValueEffect(0x64bf470, top, ((cFacingObject*)spatial)->GetFacing(&facing), -1,
            SseRoundToInt(((cVehicle*)this)->GetHealthFraction()), 1.0f);
    }

    ((VehicleObject*)this)->DestroyVehicle(false, (unsigned int)-1);
    void* agent = 0;   // the interaction agent inside this vehicle
    if (this)
        agent = &m_behaviorHandle;
    ((cVehicleBehaviorRegistry*)SP::BehaviorManager())->RemoveAgent(agent);
    if (m_ptrD08) {
        ((SP::cCivData*)m_ptrD08)->EraseVehicle((SP::cVehicleData*)m_ptrD0c);   // 0x00ff1ff0
        m_ptrD0c = 0;
    }

    civilization = SP::NounManager()->GetCivilizationById(((cPoliticalObject*)this)->GetPoliticalID());
    if (civilization)
        ((void (__thiscall*)(SP::cCivilization*, void*))::FUN_00bf3c50)(civilization, this);
    else
        SP::NounManager()->RemoveNoun((SP::cGameData*)this);
}

// @ 0x00caa900
__declspec(noinline) void __fastcall FUN_00caa900(cVehicle_s00caa610* this_)
{
    cBehaviorStimuli_s00caa610* stimuli = (cBehaviorStimuli_s00caa610*)((char*)this_->m_pBehaviorTree + 8);
    stimuli->ClearAll(0x4ff6, 0);

    cSlotVector24_s00caa610* vec = &this_->m_slotsB68;
    tSlot24_s00caa610* p = vec->mpBegin;
    if (p != vec->mpEnd) {
        cRefObj24_s00caa610* obj = p->mpObj;
        if (obj != 0) {
            this_->m_slotsB68.mpBegin->mpObj = 0;
            obj->v004();
        }
    }
    vec->Erase(vec->mpBegin, vec->mpEnd);

    cRefObjC0_s00caa610* r = this_->m_ptrB7c;
    if (r != 0) {
        this_->m_ptrB7c = 0;
        ((void (__thiscall*)(void*))(*(void***)r)[0xc0 / 4])(r);
    }
}

// ---- ReadWeaponsFromPropList (slice s00caa610) ------------------------------
class EditorObject { public: int GetField78(); };
namespace SP { extern "C" bool GetPropertyAsString16(SP::cPropertyList const* list, unsigned int id, eastl::basic_string<wchar_t, eastl::allocator>* text) throw(...); }   // 0x006a1400
bool GetPropertyAsKeyArray(SP::cPropertyList const* list, unsigned int id, int* count, EA::ResourceMan::Key** keys);   // 0x006a0ae0
struct TextAsset_s00caa980 {
    virtual int AddRef();                                      // +0x00
    virtual int Release();                                     // +0x04
    virtual void v08();
    virtual TextAsset_s00caa980* Cast(uint32_t type);          // +0x0c
    const wchar_t* GetName() { return (const wchar_t*)((EditorObject*)this)->GetField78(); }   // 0x00414e10
};
struct TextRef_s00caa980 {
    TextAsset_s00caa980* mpObject;
    TextRef_s00caa980() : mpObject(0) {}
    ~TextRef_s00caa980() { if (mpObject) mpObject->Release(); }
    __forceinline void operator=(TextAsset_s00caa980* object)
    {
        if (object != mpObject) {
            TextAsset_s00caa980* const previous = mpObject;
            if (object) object->AddRef();
            mpObject = object;
            if (previous) previous->Release();
        }
    }
    TextAsset_s00caa980* operator->() const { return mpObject; }
    operator TextAsset_s00caa980*() const { return mpObject; }
};
inline bool IsSameKey_s00caa980(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
// The vehicle as ReadWeaponsFromPropList sees it.
struct PropListHolder_s00caa980 {
    char pad000[0x90];
    EA::AutoRefCount<PropertyList_s00ca6630> mpPropList;       // +0x90
};
struct Spatial_s00caa980 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual void SetSpeed(float speed, int flag);              // +0xc4
    virtual float GetSpeed();                                  // +0xc8
};
struct WeaponSlot_s00caa980 {
    EA::AutoRefCount<WeaponTool> mpTool;                       // +0x00
    int mToolIndex;                                            // +0x04
    int mAnimationGroup;                                       // +0x08
    bool mbIsAnimating;                                        // +0x0c
};
struct WeaponSlots_s00caa980 {
    WeaponSlot_s00caa980* mpBegin;
    WeaponSlot_s00caa980* mpEnd;
    WeaponSlot_s00caa980* mpCapacity;
    void clear() { ((cSlotVector16*)this)->Erase((tSlot16*)mpBegin, (tSlot16*)mpEnd); }
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) WeaponSlot_s00caa980;
        else
            ((cSlotVector16*)this)->DoInsertValue((tSlot16*)mpEnd, (const tSlot16&)WeaponSlot_s00caa980());
    }
    WeaponSlot_s00caa980& back() { return *(mpEnd - 1); }
};
struct VehicleWeapons_s00caa980 {
    char pad000[0x34];
    Spatial_s00caa980 mSpatial;                                // +0x034
    char pad038[0xc4 - 0x38];
    uint32_t mInstanceID;                                      // +0x0c4
    uint32_t mTypeID;                                          // +0x0c8
    uint32_t mGroupID;                                         // +0x0cc
    PropListHolder_s00caa980* mpProperties;                    // +0x0d0
    char pad0d4[0x218 - 0xd4];
    float m218;                                                // +0x218
    char pad21c[0x224 - 0x21c];
    uint32_t m224;                                             // +0x224
    char pad228[0x508 - 0x228];
    Combatant_s00ca3f20 mCombatant;                            // +0x508
    char pad544[0xaf8 - 0x508 - sizeof(Combatant_s00ca3f20)];
    uint32_t mFlagsAf8;                                        // +0xaf8
    char padafc[0xb18 - 0xafc];
    float mB18;                                                // +0xb18
    uint32_t mLocomotion;                                      // +0xb1c
    uint32_t mPurpose;                                         // +0xb20
    char padb24[0xc50 - 0xb24];
    float mC50;                                                // +0xc50
    float mC54;                                                // +0xc54
    float mC58;                                                // +0xc58
    float mC5c;                                                // +0xc5c
    float mC60;                                                // +0xc60
    WeaponSlots_s00caa980 mWeapons;                            // +0xc64
    char padc70[0xcc8 - 0xc70];
    eastl::string16 mName;                                     // +0xcc8
    char padcd8[0xd64 - 0xcc8 - sizeof(eastl::string16)];
    uint32_t mD64;                                             // +0xd64
    float mD68;                                                // +0xd68

    // Swaps a weapon of another locomotion for the one of this locomotion with the same power.
    __forceinline void RemapWeapon(EA::ResourceMan::Key& weapon) const
    {
        for (int locomotion = 0; locomotion < 3; ++locomotion) {
            for (int power = 0; power < 4; ++power) {
                if (IsSameKey_s00caa980((const EA::ResourceMan::Key&)gVehicleIdTableB[kWeaponByLocomotionTable[locomotion * 4 + power]], weapon)) {
                    if (locomotion != (int)mLocomotion)
                        weapon = (const EA::ResourceMan::Key&)gVehicleIdTableB[kWeaponByLocomotionTable[mLocomotion * 4 + power]];
                    return;
                }
            }
        }
        weapon = (const EA::ResourceMan::Key&)gVehicleIdTableB[kWeaponByLocomotionTable[mLocomotion * 4]];
    }
};
static inline void ReadUInt_s00caa980(PropertyList_s00ca6630* list, uint32_t id, uint32_t& out)
{
    Property_s00ca6630* p;
    if (list && list->GetProperty(id, p) && p->mTypeId == 10)
        out = *p->GetUint32();
}
static inline void ReadFloat_s00caa980(PropertyList_s00ca6630* list, uint32_t id, float& out)
{
    Property_s00ca6630* p;
    if (list && list->GetProperty(id, p) && p->mTypeId == 13)
        out = *p->GetFloat();
}
namespace SP { __declspec(noalias) bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result); }   // 0x0040cf10
static inline uint32_t CharStrlen_s00caa980(const wchar_t* text)
{
    const wchar_t* end = text;
    while (*end)
        ++end;
    return (uint32_t)(end - text);
}

// @ 0x00caa980
__declspec(noinline) void __fastcall ReadWeaponsFromPropList_s00caa980(cVehicle_s00caa610* this_)
{
    VehicleWeapons_s00caa980* const self = (VehicleWeapons_s00caa980*)this_;
    ((CStub_s00c9_ef20*)this_)->FUN_00c9f250();
    self->mWeapons.clear();
    if (!self->mpProperties->mpPropList)
        return;

    EA::AutoRefCount<TextAsset_s00caa980> asset;
    TextRef_s00caa980 text;
    if (SP::ResourceManager()->GetResource(EA::ResourceMan::Key(self->mInstanceID, 0x30bdee3, self->mGroupID), (EA::ResourceMan::Resource**)asset.AsPPTypeParam(), 0, 0, 0, 0) && asset)
        text = asset->Cast(0x30bdee3);
    if (text) {
        const wchar_t* const name = text->GetName();
        self->mName.assign(name, name + CharStrlen_s00caa980(name));
    } else {
        SP::GetPropertyAsString16((const SP::cPropertyList*)self->mpProperties->mpPropList.get(), 0x43afa7e, &self->mName);
    }

    ReadFloat_s00caa980(self->mpProperties->mpPropList, 0x720be500, self->mC58);
    ReadFloat_s00caa980(self->mpProperties->mpPropList, 0x720be501, self->mC50);
    ReadFloat_s00caa980(self->mpProperties->mpPropList, 0x720be502, self->mC54);
    ReadUInt_s00caa980(self->mpProperties->mpPropList, 0x46d0560, self->mD64);
    ReadFloat_s00caa980(self->mpProperties->mpPropList, 0x46d0572, self->mD68);
    ReadUInt_s00caa980(self->mpProperties->mpPropList, 0x5b567d1, self->mFlagsAf8);

    if (self->mLocomotion == 0)
        self->m224 = (((uint32_t)(uint8_t)self->mFlagsAf8 & 4) | 10) >> 1;

    float mountX, mountY, mountZ;
    ((LocoTable_s00ca6630&)g_169c9c8).Lookup(self->mLocomotion, self->mC50, self->mC54, self->mC58, &mountX, &mountZ, &mountY);
    self->mC5c = mountX;
    if (self->mSpatial.GetSpeed() == self->m218 || self->mSpatial.GetSpeed() > mountY)
        self->mSpatial.SetSpeed(mountY, 0);
    self->m218 = mountY;
    if ((const uint8_t*)SP::GetCurrentGameMode() == (const uint8_t*)&g_1654c10)
        self->m218 *= gTurnRateScale;

    Combatant_s00ca3f20* const combatant = &self->mCombatant;
    const float health = combatant->mHealth;
    float previous = self->mCombatant.mSpeed;
    self->mCombatant.mSpeed = mountZ;
    self->mB18 = mountZ;
    if (health == -1.0f) {
        self->mCombatant.mHealth = self->mCombatant.GetMaxHealthPoints();
    } else {
        if (previous <= 0.0f)
            previous = 1.0f;
        self->mCombatant.mHealth = self->mCombatant.mHealth / previous * mountZ;
        if (self->mCombatant.mHealth > mountZ)
            self->mCombatant.mHealth = self->mCombatant.GetMaxHealthPoints();
    }

    PropRef_s00ca6630 tuning;
    PropertyMgr_s00ca6630* const manager = GetPropertyManager_s00ca6630();
    tuning.Out();
    float scale = 1.0f;
    if (manager->GetPropertyList(0xa4c2f6bd, &tuning.p)) {
        switch (self->mLocomotion) {
        case 0: SP::GetFloatProperty((const SP::cPropertyList*)tuning.p, 0x97e02ab9, scale); break;
        case 1: SP::GetFloatProperty((const SP::cPropertyList*)tuning.p, 0xc930af25, scale); break;
        case 2: SP::GetFloatProperty((const SP::cPropertyList*)tuning.p, 0xc9ce9128, scale); break;
        }
    }
    self->mC60 = scale;

    int nWeapons;
    EA::ResourceMan::Key* weapons;
    if (GetPropertyAsKeyArray((const SP::cPropertyList*)self->mpProperties->mpPropList.get(), 0xf1fae962, &nWeapons, &weapons)) {
        int nGroups;
        int* groups;
        if (!SP::GetPropertyAsInt32Array((const SP::cPropertyList*)self->mpProperties->mpPropList.get(), 0x4caccce, &nGroups, &groups))
            nGroups = 0;
        if (self->mPurpose != 0)
            nWeapons = 1;
        for (int i = 0; i < nWeapons; ++i) {
            EA::AutoRefCount<WeaponTool> tool;
            EA::ResourceMan::Key weapon(weapons[i].mInstance, 0, 0);
            if (self->mPurpose == 0)
                self->RemapWeapon(weapon);
            self->mWeapons.push_back();
            self->mWeapons.back().mToolIndex = i;
            self->mWeapons.back().mAnimationGroup = i < nGroups ? groups[i] : -1;
            self->mWeapons.back().mbIsAnimating = false;
            ((WeaponToolManager*)SP::ToolManager())->CreateToolFromToolID(weapon, tool.AsPPTypeParam());
            if (tool) {
                tool->mDamageMultiplier = mountX;
                tool->mRangeMultiplier = scale;
                tool->mProjectileScale = self->mC50;
                tool->mbGroundToGround = self->mLocomotion != 2;
                self->mWeapons.back().mpTool = tool;
            }
        }
    }
    ((CStub_s00c9_ef20*)this_)->CreateDefaultTool();
}

// ---- cVehicleSpatialView::LoadModel (slice s00caa610) -----------------------
struct Vec3_s00cab360 { float x, y, z; };
struct cPropHolder_s00cab360 {
    u8_s00caa610  pad000[0x04];
    u32_s00caa610 m_flags004;                 // +0x04
    u8_s00caa610  pad008[0x4c - 0x08];
    Vec3_s00cab360 m_scale;                   // +0x4c
    u8_s00caa610  pad058[0x90 - 0x58];
    void*         mpPropertyList;             // +0x90
};
struct cVehicleSpatialView_s00cab360 {
    void**                 mpVtbl;            // +0x000
    u8_s00caa610           pad004[0x9c - 0x04];
    cPropHolder_s00cab360* m_pPropHolder;     // +0x09c
    u8_s00caa610           padA0[0xae8 - 0xa0];
    u32_s00caa610          m_faction;         // +0x0ae8
    u8_s00caa610           padAEC[0xcdc - 0xaec];
    u8_s00caa610           m_fieldD10;        // +0x0cdc

    char LoadModel(int modelType);            // 0x00cab360
};
extern "C" {
    void  FUN_00c9f650_s00cab360();            // 0x00c9f650
    void  FUN_006a0ca0_s00cab360(void*, u32_s00caa610, int, void*); // 0x006a0ca0
    extern Vec3_s00cab360 DAT_0157c714_s00cab360;                    // 0x0157c714
}
struct Spatial;
bool __fastcall LoadModel(Spatial* s, void*, void* model);              // 0x00c8a550
inline char CallC8a550_s00cab360(void* self, int t) {
    return ((char (__thiscall*)(void*, int))LoadModel)(self, t);
}
inline void CallC893f0_s00cab360(void* self, Vec3_s00cab360* a, Vec3_s00cab360* b) {
    ((SpatialObjS_s00b308f0*)self)->ScaleToFit((float*)a, (float*)b);
}
struct cVehicleScaleView_s00cab360 { Vec3_s00cab360 GetModelScale(); };  // 0x00c9f650

// @ 0x00cab360
char cVehicleSpatialView_s00cab360::LoadModel(int modelType)
{
    cVehicleSpatialView_s00cab360* self = this;
    if (CallC8a550_s00cab360(self, modelType) != 0) {
        if ((u32_s00caa610)SP::GetCurrentGameMode() != 0x01654c10u) {
            const Vec3_s00cab360& pa = *(Vec3_s00cab360*)FUN_00ca10a0();
            Vec3_s00cab360 a;
            a.x = pa.x; a.y = pa.y; a.z = pa.z;
            const Vec3_s00cab360& pb = *(Vec3_s00cab360*)FUN_00ca1130();
            Vec3_s00cab360 b;
            b.x = pb.x; b.y = pb.y; b.z = pb.z;
            CallC893f0_s00cab360(self, &b, &a);
        }

        self->m_pPropHolder->m_flags004 |= 4;

        if ((u32_s00caa610)SP::GetCurrentGameMode() == 0x01654c10u) {
            self->m_pPropHolder->m_flags004 &= 0xfffff7ffu;
            self->m_pPropHolder->m_flags004 &= 0xfffffffbu;
            self->m_pPropHolder->m_scale = DAT_0157c714_s00cab360;
        } else if (((char (__thiscall*)(cVehicleSpatialView_s00cab360*))self->mpVtbl[0x58 / 4])(self) != 0) {
            self->m_pPropHolder->m_flags004 &= 0xfffff7ffu;
            self->m_pPropHolder->m_flags004 |= 4;
            cPropHolder_s00cab360* h = self->m_pPropHolder;
            h->m_scale = ((cVehicleScaleView_s00cab360*)((char*)this - 0x34))->GetModelScale();
        } else {
            self->m_pPropHolder->m_flags004 |= 0x800u;
            self->m_pPropHolder->m_flags004 |= 4;
            cPropHolder_s00cab360* h = self->m_pPropHolder;
            h->m_scale = ((cVehicleScaleView_s00cab360*)((char*)this - 0x34))->GetModelScale();
        }

        if (self->m_pPropHolder->mpPropertyList != 0) {
            u8_s00caa610 bit = (self->m_faction == 1) ? 1 : 0;
            FUN_006a0ca0_s00cab360(self->m_pPropHolder->mpPropertyList, 0x4e5f251c, 1, &bit);
            bit = (bit == 0) ? 1 : 0;
            FUN_006a0ca0_s00cab360(self->m_pPropHolder->mpPropertyList, 0xd4b5ed03, 1, &bit);
        }

        u32_s00caa610 w = self->m_pPropHolder->m_flags004;
        self->m_fieldD10 = (u8_s00caa610)((~(w >> 0x12)) & 1);

        cVehicle_s00caa610* veh = (cVehicle_s00caa610*)((char*)this - 0x34);
        ((void (__fastcall*)(cVehicle_s00caa610*))ReadWeaponsFromPropList_s00caa980)(veh);
        ((CStub*)veh)->FUN_00c9f7c0();
        return 1;
    }
    return 0;
}

// ---- weapon-slot serializer read (slice s00caa610) -------------------------
class ISerializer_s00cab0e0 {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018();
    virtual void EndItem();                              // +0x1c
    virtual void* GetWriter();                           // +0x20
    virtual void v024();
};
class ISerializerStream_s00cab0e0 {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014();
    virtual EA::IO::IStream* GetStream();                // +0x18
};
struct cVarListSerializer_s00cab0e0 {
    u8_s00caa610 mData[0xa14];
    cVarListSerializer_s00cab0e0() {}
    cVarListSerializer_s00cab0e0(void* pObject, void* pList, u32_s00caa610 signature);  // 0x00692f90
    char Read(void* pStream);                                                           // 0x00693e10
};
extern "C" {


    void FUN_00ca8860_s00cab0e0();                            // 0x00ca8860  reserve
}

struct il2c_vc0_s00cab0e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00cab0e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00cab0e0 {
    virtual void s0();
};
struct il2c_vc3_s00cab0e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00cab0e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
extern "C" unsigned char g_0157c920[];
struct C_00692f90_s00cab0e0 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10_s00cab0e0 { void FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00ca8860_s00cab0e0 { void FUN_00ca8860(unsigned int); };

// @ 0x00cab0e0
void __cdecl FUN_00cab0e0(ISerializer_s00cab0e0* pSerializer, cSlotVector24_s00caa610* pSlots)
{
    int v_l2612[2];
    int v_l2604[6];
    int v_l2580[645];
    int t1069;
    ((cSlotVector24*)pSlots)->Erase((tSlot24 *)((unsigned int)*(int*)(char*)pSlots), (tSlot24 *)((unsigned int)*(int*)((char*)pSlots + 4)));
    (v_l2612[0]) = 0;
    int t1021 = (int)((il2c_vc1_s00cab0e0*)((int)((il2c_vc0_s00cab0e0*)pSerializer)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1021, (int *)((unsigned int)&v_l2612), 1, 0);
    ((C_00ca8860_s00cab0e0*)pSlots)->FUN_00ca8860((unsigned int)(v_l2612[0]));
    (v_l2612[1]) = 0;
    if ((unsigned int)((v_l2612[0])) > 0) {
        do {
            (v_l2604[0]) = 0;
            ((SP::cVarListSerializer*)((C_00692f90_s00cab0e0*)&v_l2580))->SP::cVarListSerializer::cVarListSerializer((void const *)((unsigned int)&v_l2604), (SP::cDataSerializerGeneric *)g_0157c920, 27790630);
            ((C_00693e10_s00cab0e0*)&v_l2580)->FUN_00693e10((unsigned int)pSerializer);
            int t1043 = *(int*)((char*)pSlots + 4);
            if ((unsigned int)t1043 < (unsigned int)*(int*)((char*)pSlots + 8)) {
                *(int*)((char*)pSlots + 4) = (t1043 + 24);
                if (t1043 != 0) {
                    *(int*)t1043 = (v_l2604[0]);
                    int t1046 = (v_l2604[0]);
                    if (t1046 != 0) {
                        ((il2c_vc2_s00cab0e0*)t1046)->s0();
                    }
                    *(float*)((char*)t1043 + 4) = (float)(*(float*)&v_l2604[1]);
                    *(float*)((char*)t1043 + 8) = (float)(*(float*)&v_l2604[2]);
                    *(float*)((char*)t1043 + 12) = (float)(*(float*)&v_l2604[3]);
                    *(int*)((char*)t1043 + 16) = (v_l2604[4]);
                    *(int*)((char*)t1043 + 20) = (v_l2604[5]);
                }
            } else {
                ((E18Vector_s00ca9b70*)pSlots)->DoInsertValue((E18*)t1043, (E18*)&v_l2604);
            }
            int t1062 = (v_l2604[0]);
            if (t1062 != 0) {
                ((il2c_vc3_s00cab0e0*)t1062)->s1();
            }
            t1069 = (v_l2612[1]) + 1;
            (v_l2612[1]) = t1069;
        } while ((unsigned int)t1069 < (unsigned int)((v_l2612[0])));
    }
    ((il2c_vc4_s00cab0e0*)pSerializer)->s7();
}
// ---- items of slice s00caa610 end

// ---- items moved from _at_00ca0000.cpp (slice s00cab210) ----
namespace EA { namespace IO { struct IStream; } }


namespace Simulator {

struct IRecord_s00cab210 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                           virtual EA::IO::IStream* GetStream(); };   // +0x18
struct ISerializerReadStream_s00cab210 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();            // +0x1c
    virtual IRecord_s00cab210* GetRecord();    // +0x20
};

struct cRefObj16_s00cab210 { virtual void v0(); virtual void AddRef(); virtual void Release(); };   // +4, +8

struct tSlot16_s00cab210 {
    cRefObj16_s00cab210* mpObj;
    uint32_t   m4;
    uint32_t   m8;
    uint8_t    mc;
    tSlot16_s00cab210() : mpObj(0) {}
    tSlot16_s00cab210(const tSlot16_s00cab210& o) : mpObj(o.mpObj) { if (mpObj) mpObj->AddRef(); m4 = o.m4; m8 = o.m8; mc = o.mc; }
    ~tSlot16_s00cab210() { if (mpObj) mpObj->Release(); }
};

struct cSlotVector16_s00cab210 {
    tSlot16_s00cab210* mpBegin;
    tSlot16_s00cab210* mpEnd;
    tSlot16_s00cab210* mpCapacity;
    tSlot16_s00cab210* Erase(tSlot16_s00cab210* pFirst, tSlot16_s00cab210* pLast);    // 0x00ca9cc0
    void     reserve(unsigned n);                       // 0x00ca7710
    __forceinline void InsertRealloc(tSlot16_s00cab210* pos, const tSlot16_s00cab210* v) { ((::cSlotVector16*)this)->DoInsertValue((::tSlot16*)pos, *(const ::tSlot16*)v); }
};

struct cVarListSerializer_s00cab210 {
    char data[0xa14];
    cVarListSerializer_s00cab210(const void* pObject, const void* pList, unsigned signature);   // 0x00692f90
    bool Serialize(ISerializerReadStream_s00cab210* s);                                         // 0x00693e10
};

// @ 0x00cab210
bool Read_00cab210(ISerializerReadStream_s00cab210* pStream, void* pData)
{
    cSlotVector16_s00cab210* v = (cSlotVector16_s00cab210*)pData;
    v->Erase(v->mpBegin, v->mpEnd);
    unsigned count = 0;
    EA::IO::IStream* stream = pStream->GetRecord()->GetStream();
    EA::IO::ReadInt32(stream, (int*)&count, 1, 0);
    v->reserve(count);
    for (unsigned i = 0; i < count; ++i) {
        tSlot16_s00cab210 slot;
        cVarListSerializer_s00cab210 ser(&slot, &g_157ca50, 0x1a80d26);
        ser.Serialize(pStream);
        if (v->mpEnd < v->mpCapacity) {
            tSlot16_s00cab210* p = v->mpEnd++;
            if (p) new (p) tSlot16_s00cab210(slot);
        } else {
            v->InsertRealloc(v->mpEnd, &slot);
        }
    }
    return pStream->Close();
}

}  // namespace Simulator

// ---- items of slice s00cab550 begin
struct Vec3_s00cab550 { float x, y, z; };
struct Vec4_s00cab550 { float x, y, z, w; };
struct Mat3_s00cab550 { float m[9]; };
struct IRefV_s00cab550 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct PropV_s00cab550 {
    virtual void p0();  virtual void p1();  virtual void p2();  virtual void p3();
    virtual void p4();  virtual void p5();  virtual void p6();  virtual void p7();
    virtual void p8();  virtual void p9();  virtual void p10();
    virtual bool Check();                       // +0x2c
};
struct CombatantIface_s00cab550 {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual PropV_s00cab550* GetProp(uint32_t id);        // +0x5c
    virtual void Release60();                   // +0x60
    virtual void Release64();                   // +0x64
};
struct CombatantVt_s00cab550 {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual uint32_t GetPoliticalID();          // +0x10
};
struct Elem18_s00cab550 {
    IRefV_s00cab550* obj;      // +0x00
    Vec3_s00cab550 position;  // +0x04
    int f10;         // +0x10
    int f14;         // +0x14
};
struct Vec18_s00cab550 {
    Elem18_s00cab550* begin;   // +0x00
    Elem18_s00cab550* end;     // +0x04
    Elem18_s00cab550* cap;     // +0x08
    void FUN_00ca9b70(Elem18_s00cab550* pos, Elem18_s00cab550* value);
};
typedef Stimuli IdleHost_s00cab550;
struct IdleOwner_s00cab550 {
    char pad[8];
    IdleHost_s00cab550 host;                             // +0x8
};
struct LocoV_s00cab550 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual const Vec3_s00cab550* GetPosition();         // 0x2c
};
struct CombatantV_s00cab550 {
    char pad1[0x2c];
    float mMaxHealth;                          // +0x2c
    int   pad30;
    int   mDamageState;                        // +0x34
    float mHealth;                             // +0x38
    char pad2[0x5e8 - 0x3c];
    IdleOwner_s00cab550* mpIdleOwner;                    // +0x5e8

    int  GetDamageState() { return ((SP::cCombatant*)this)->GetDamageState(); }  // 0x008e7f80
    float F_bfc400() { return ((SP::cCombatant*)this)->GetWeaponRange(); }                          // 0x00bfc400 (NodeValue)
};
struct cVehicle_s00caa610;
void __fastcall FUN_00caa900(cVehicle_s00caa610* this_);   // 0x00caa900
struct HostileVector : eastl::vector<EA::AutoRefCount<SP::cCombatant>, eastl::sp_vector_allocator> {
    EA::AutoRefCount<SP::cCombatant>& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; mpEnd->~AutoRefCount(); }
};
struct VehicleExt_s00cab550 {
    char pad00[0x34];
    LocoV_s00cab550 loco;                                     // +0x34
    char pad38[0x508 - 0x38];
    CombatantVt_s00cab550 combatant;                          // +0x508
    char pad50c[0xaf0 - 0x50c];
    IdleOwner_s00cab550* mpIdle;                              // +0xaf0
    char padaf4[0xb68 - 0xaf4];
    Vec18_s00cab550 list;                                     // +0xb68
    char padb74[0xb8c - 0xb74];
    HostileVector mHostiles;                                  // +0xb8c
    char padba0[0xbc8 - 0xba0];
    int fieldbc8;                                   // +0xbc8

    __forceinline Elem18_s00cab550* FUN_00ca71d0() { return (Elem18_s00cab550*)((void* (__thiscall*)(void*))::FUN_00ca71d0)(this); }
    __forceinline void FUN_00caa900() { ((void (__thiscall*)(void*))::FUN_00caa900)(this); }
    __forceinline void FUN_00c9f7c0() { ((CStub*)this)->FUN_00c9f7c0(); }
    void FUN_00cabe70();
    void FUN_00cac000(IRefV_s00cab550* p2, int p3, int p4);
    void MoveOrder(Vec3_s00cab550 position, uint32_t p5);
};

// ---- cVehicle::TakeDamage (slice s00cab550) --------------------------------
extern "C" {

    void FUN_00b5f950_s00cab550td();                      // 0x00b5f950 AutoRefCount::operator=
}
struct Vec3_s00cab550td { float x, y, z; };
struct Mat3_s00cab550td { float m[9]; };
struct XformMsg { XformMsg(); };   // 0x00434040
struct GameData_s00cab550td { char pad[4]; };
struct GameDataRef_s00cab550td {
    GameData_s00cab550td* mp;
    void Assign(GameData_s00cab550td* p) {
        ((void (__thiscall*)(void*, GameData_s00cab550td*))FUN_00b5f950_s00cab550td)(this, p);
    }
};
struct IdleAnim_s00cab550td {
    char pad0[8]; float mDuration; float mDamage; char pad1[0x2c - 0x10];
    GameDataRef_s00cab550td mSource;                       // +0x2c
};
struct IdleHost_s00cab550td {
    IdleAnim_s00cab550td* PlayIdleAnimation(uint32_t flags, int z);                        // 0x00bc96a0
    IdleAnim_s00cab550td* StartIdle(uint32_t flags, int z, float dur, GameData_s00cab550td* src) { return (IdleAnim_s00cab550td*)((Stimuli*)this)->Add(flags, z, dur, (StimulusTarget*)src); } // 0x00bc97f0
    void FUN_00bc98f0(uint32_t flags, uint32_t mask);
};
struct IdleOwner_s00cab550td { char pad[8]; IdleHost_s00cab550td host; };
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };   // 0x00a16f40
struct EffectsManager_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual bool CreateEffect(uint32_t id, int z, AutoRefCount* out);
};
extern "C" {
    void  FUN_00bd9bf0_s00cab550td();                      // 0x00bd9bf0 GetCivilization
    __forceinline void* FUN_00b3d260_s00cab550td() { return SP::BehaviorManager(); }                      // 0x00b3d260
    void* FUN_00c9efc0_s00cab550td();                      // 0x00c9efc0
    __forceinline void* FUN_00b3d480_s00cab550td() { return SP::CastingManager(); }                      // 0x00b3d480
    __forceinline void* FUN_00b5b800_s00cab550td() { return (void*)::SP::GetCurrentGameMode(); }                      // 0x00b5b800
    extern uint32_t kPurposeA_s00cab550td[];               // 0x01474ed8
    extern uint32_t kPurposeB_s00cab550td[];               // 0x01474ee4
    extern uint32_t kPurposeC_s00cab550td[];               // 0x01474ef0
    extern uint32_t kPurposeD_s00cab550td[];               // 0x01474efc
    void* FUN_0069b440_s00cab550td(Mat3_s00cab550td* dst, const Vec3_s00cab550td* facing, const Vec3_s00cab550td* up); // 0x0069b440

    void FUN_00e3c7c0_s00cab550td(uint32_t a, int b, const void* key, Vec3_s00cab550td* pos, uint32_t civ, int c, int d); // 0x00e3c7c0
}
struct Civ_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    uint32_t GetPoliticalID();                              // 0x4c
    char pad40[0x40 - 4]; int mField40;                    // +0x40
    void RemoveVehicle(void* v);                            // 0x00bf3b50
    int F_bef950();                                         // 0x00bef950
};
struct City_s00cab550td {
    Civ_s00cab550td* GetCivilization() {
        return ((Civ_s00cab550td* (__thiscall*)(void*))FUN_00bd9bf0_s00cab550td)(this);
    }
};                                                          // 0x00bd9bf0
struct Timer_s00cab550td {
    char pad[0x20];
    bool IsRunning() {
        return ((SP::cSPTimer*)this)->IsRunning();
    }
    uint64_t GetElapsedTime() {
        return ((SP::cSPTimer*)this)->GetElapsedTime();
    }
    void Restart() {
        ((SP::cSPTimer*)this)->Restart();
    }
};
struct Loco_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual const Vec3_s00cab550td* GetPosition(); // 0x2c
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual bool IsOnView(); // 0x48
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual Vec3_s00cab550td* GetDirection(Vec3_s00cab550td* out); // 0x5c
    virtual void s24(); virtual void s25();
    virtual const float* GetLocalExtents();                 // 0x68
    virtual float* GetWorldExtents(float* out);             // 0x6c
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37();
    virtual const void* GetModelKey();                      // 0x98
};
struct Veh_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual bool IsDestroyed();         // 0x2c
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual uint32_t GetPoliticalID();                      // 0x4c
    __forceinline void DestroyVehicle(bool flag, uint32_t id) { ((VehicleObject*)this)->DestroyVehicle(flag, id); }
    __forceinline void F_ca04a0() { ((Obj*)this)->ProcessEA(); }
    __forceinline void F_ca80e0(int v) { ((Simulator::cVehicle_s00ca_75e0*)this)->FUN_00ca80e0(v); }
    __forceinline bool F_c9ef20() { return (unsigned char)((CStub*)this)->FUN_00c9ef20() != 0; }
    __forceinline void F_c9ef60(int v) { ((CStub*)this)->FUN_00c9ef60(v); }
};
struct Combatant_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual GameData_s00cab550td* ToGameData();            // 0xc
    virtual uint32_t GetPoliticalID();                      // 0x10
    virtual void s5();
    virtual void TakeDamage(float damage, uint32_t id, int type, const Vec3_s00cab550td& dir, Combatant_s00cab550td* attacker); // 0x18
    char pad1[0x2c - 4]; float mMaxHealth; int pad30; int mDamageState; float mHealth;
    char pad2[0x5e8 - 0x3c]; IdleOwner_s00cab550td* mpIdleOwner; // +0x5e8
    char pad3[0x614 - 0x5ec]; int mLocomotion; int mPurpose;    // +0x614 / +0x618
    char pad4[0x6c7 - 0x61c]; bool mFlag6c7; char pad5; bool mFlag6c9; // +0x6c7 / +0x6c9
    char pad6[0x6d0 - 0x6ca]; Timer_s00cab550td mTimer6d0;      // +0x6d0
    char pad7[0x710 - 0x6f0]; Timer_s00cab550td mTimer710;      // +0x710
    char pad8[0x800 - 0x730]; void* mpTrail; int mTrailArg;     // +0x800 / +0x804

    Veh_s00cab550td* Veh() { return (Veh_s00cab550td*)((char*)this - 0x508); }
    int GetDamageState() { return ((SP::cCombatant*)this)->GetDamageState(); }   // 0x008e7f80
    void TakeHit(float damage, uint32_t id, int type, const Vec3_s00cab550td& dir, Combatant_s00cab550td* attacker); // 0x00bfcdd0
    void F_bfc640(int ms) { ((SP::cCombatant*)this)->AddStunTime(ms); }                                  // 0x00bfc640
    float F_bfc490() { return ((SP::cCombatant*)this)->GetHealthPointPercent(); }                                       // 0x00bfc490
};
struct Trail_s00cab550td { void Release(int v); };          // 0x00ff1ff0
struct cAbandonCitizen;
struct cAbandonedCitizenVisualizer { void MakeCitizensAbandonVehicle(cAbandonCitizen* pCitizen); };   // 0x00d5d360
struct AbandonVisualizer_s00cab550td { __forceinline void MakeCitizensAbandonVehicle(Veh_s00cab550td* v) { ((cAbandonedCitizenVisualizer*)this)->MakeCitizensAbandonVehicle((cAbandonCitizen*)v); } };
struct AbandonOwner_s00cab550td { char pad[0xbc]; AbandonVisualizer_s00cab550td* mpVis; };
struct BehaviorMgrStub_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void Remove(void* agent);                        // 0x3c
};
struct cCellGrid { int CellFromDirection(float* direction); };      // 0x00b894a0
struct Vector_s00cab550td;
struct Corner_s00cab550td : Vec3_s00cab550td { __forceinline float Height() const { return z; } };
struct Box_s00cab550td {
    Corner_s00cab550td mMin; Corner_s00cab550td mMax;
    __forceinline const Corner_s00cab550td& Max() const { return mMax; }
    __forceinline Vector_s00cab550td Center() const;
};
struct Vector_s00cab550td : Vec3_s00cab550td {
    __forceinline Vector_s00cab550td(float vx, float vy, float vz) { x = vx; y = vy; z = vz; }
};
static __forceinline Vector_s00cab550td Sum(const Vec3_s00cab550td& a, const Vec3_s00cab550td& b) { return Vector_s00cab550td(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vector_s00cab550td Scaled(const Vec3_s00cab550td& v, float scale) { return Vector_s00cab550td(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline Vector_s00cab550td Above(Loco_s00cab550td* unit, const Vec3_s00cab550td& axis, float height) { return Sum(Scaled(axis, height), *unit->GetPosition()); }
struct Transform_s00cab550td : XformMsg {
    uint16_t mFlags; uint16_t mCount; Vec3_s00cab550td mPos; float mScale; Mat3_s00cab550td mMat;
    __forceinline void SetTranslation(const Vec3_s00cab550td& position) { mPos = position; mFlags |= 4; ++mCount; }
    __forceinline void SetRotation(const Mat3_s00cab550td& rotation) { mMat = rotation; mFlags |= 2; ++mCount; }
    __forceinline void SetScale(float scale) { mScale = scale; ++mCount; }
};
struct Effect_s00cab550td {
    virtual void v0(); virtual void Release(); virtual void Stop(int arg);
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void Send(Transform_s00cab550td* msg);
};
struct EffectPtr_s00cab550td : AutoRefCount {
    Effect_s00cab550td* mp;
    __forceinline EffectPtr_s00cab550td() : mp(0) {}
    __forceinline ~EffectPtr_s00cab550td() { if (mp) mp->Release(); }
};
struct Civ2_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual uint32_t GetPoliticalID();                      // 0x4c
    char pad4[0x3c - 4];
    struct Owner { int pad; int mId; __forceinline int Id() const { return mId; } } mOwner;   // +0x3c
};
struct Spawner_s00cab550td {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void SpawnEffect(uint32_t id, const Vec3_s00cab550td& position, const Vec3_s00cab550td* facing); // 0x60
};
__forceinline Vector_s00cab550td Box_s00cab550td::Center() const { return Scaled(Sum(mMin, mMax), 0.5f); }
struct EventKey_s00cab550td {
    uint32_t mInstance, mType, mGroup;
    __forceinline EventKey_s00cab550td(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};

// @ 0x00cab550
void Combatant_s00cab550td::TakeDamage(float damage, uint32_t id, int type, const Vec3_s00cab550td& dir, Combatant_s00cab550td* attacker)
{
    if (Veh()->IsDestroyed() || GetDamageState() == 2)
        return;

    if (FUN_00b5b800_s00cab550td() == &g_1654c10) {
        int prev = GetDamageState();
        TakeHit(damage, id, type, dir, attacker);
        if (attacker != 0) {
            IdleAnim_s00cab550td* anim = mpIdleOwner->host.PlayIdleAnimation(0x10000, 0);
            if (anim != 0) {
                Combatant_s00cab550td* cur = (Combatant_s00cab550td*)::FUN_00c0c320(*(VObj* const*)&anim->mSource);
                if (cur == 0 || cur == attacker || cur->GetDamageState() == 2 ||
                    ((Veh_s00cab550td*)cur->ToGameData())->IsDestroyed()) {
                    anim->mSource.Assign(attacker->ToGameData());
                    anim->mDuration = 10.0f;
                }
            } else {
                IdleAnim_s00cab550td* a = (IdleAnim_s00cab550td*)((Stimuli*)&mpIdleOwner->host)->Add(0x10000, 0, 10.0f, (StimulusTarget*)attacker->ToGameData());
                if (a != 0)
                    a->mDamage = damage;
            }
        }
        if (GetDamageState() == 2 && prev != 2) {
            if (FUN_00b5b800_s00cab550td() == &g_1654c10)
                Veh()->F_ca04a0();
            Veh()->DestroyVehicle(true, id);
        }
        return;
    }

    Civ2_s00cab550td* civA = (Civ2_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(id);
    Civ2_s00cab550td* civB = (Civ2_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(Veh()->GetPoliticalID());

    if (type == 0xf) {
        if (civA != civB)
            return;
        ((Vector24*)FUN_00c9efc0_s00cab550td())->PushUnique(kPurposeD_s00cab550td[mPurpose]);
        Veh()->F_c9ef60(SseRoundToInt(damage * 1000.0f));
        return;
    }
    if (Veh()->F_c9ef20())
        damage = 0.0f;
    if (type == 0xe) {
        ((Vector24*)FUN_00c9efc0_s00cab550td())->PushUnique(kPurposeC_s00cab550td[mPurpose]);
        F_bfc640(SseRoundToInt(damage * 1000.0f));
        return;
    }
    if (type == 4) {
        if (civA != civB) {
            ((Vector24*)FUN_00c9efc0_s00cab550td())->PushUnique(kPurposeB_s00cab550td[mPurpose]);
            IdleAnim_s00cab550td* anim = mpIdleOwner->host.PlayIdleAnimation(0x2000, 0);
            if (anim == 0 || damage > anim->mDuration)
                ((Stimuli*)&mpIdleOwner->host)->Add(0x2000, 0, damage, 0);
        }
    } else if (type != 0xc && type != 10 && type != 0x10 && civA != 0) {
        City_s00cab550td* city = (City_s00cab550td*)((cCellGrid*)SP::PlanetModel())->CellFromDirection((float*)((Loco_s00cab550td*)((char*)this - 0x4d4))->GetPosition());
        if ((city == 0 || (Civ2_s00cab550td*)city->GetCivilization() != civA) && FUN_00b5b800_s00cab550td() == &g_1654c04) {
            if (type == 3)
                ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordFoughtEnemyEvent(civB->GetPoliticalID(), civA->GetPoliticalID(),
                    (SP::eRelationshipEvents)0x526e504, 1.0f);
            else
                ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordFoughtEnemyEvent(civB->GetPoliticalID(), civA->GetPoliticalID(),
                (SP::eRelationshipEvents)0x526e501, 1.0f);
            if (civA == (Civ2_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization()) {
                if (!mTimer710.IsRunning() || mTimer710.GetElapsedTime() > 5000) {
                    if (((Loco_s00cab550td*)((char*)this - 0x4d4))->IsOnView()) {
                        EffectPtr_s00cab550td effect;
                        if (((EffectsManager_s00cab550td*)SP::EffectsManager())->CreateEffect(0xbe84009d, 0, effect.AsPPTypeParam())) {
                            Transform_s00cab550td transform;
                            float height = ((const Box_s00cab550td*)((Loco_s00cab550td*)((char*)this - 0x4d4))->GetLocalExtents())->mMax.Height() + 0.2f;
                            {
                            Vec3_s00cab550td up;
                            transform.SetTranslation(Above(((Loco_s00cab550td*)((char*)this - 0x4d4)), *(Vec3_s00cab550td*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&up,
                                AsRwVector3(((Loco_s00cab550td*)((char*)this - 0x4d4))->GetPosition())), height));
                            }
                            {
                            Vec3_s00cab550td facing;
                            Mat3_s00cab550td rotation;
                            transform.SetRotation(*(const Mat3_s00cab550td*)FUN_0069b440_s00cab550td(&rotation, ((Loco_s00cab550td*)((char*)this - 0x4d4))->GetDirection(&facing), ((Loco_s00cab550td*)((char*)this - 0x4d4))->GetPosition()));
                            }
                            transform.SetScale(4.0f);
                            effect.mp->Send(&transform);
                            effect.mp->Stop(0);
                        }
                    }
                    mTimer710.Restart();
                }
            }
        }
        if (type == 3 && id != Veh()->GetPoliticalID()) {
            if (!mFlag6c9) {
                mFlag6c9 = true;
                Veh()->F_ca80e0(0x18);
            }
            mTimer6d0.Restart();
        }
    }

    int prevState = GetDamageState();
    if (type == 10) {
        if (id != Veh()->GetPoliticalID())
            return;
        if (damage > 0.0f && mMaxHealth > mHealth) {
            ((Vector24*)FUN_00c9efc0_s00cab550td())->PushUnique(kPurposeA_s00cab550td[mPurpose]);
            float extents[6];
            Vec3_s00cab550td facing;
            ((Spawner_s00cab550td*)SP::GameViewManager())->SpawnEffect(0x498da10, ((const Box_s00cab550td*)((Loco_s00cab550td*)((char*)this - 0x4d4))->GetWorldExtents(extents))->Center(), ((Loco_s00cab550td*)((char*)this - 0x4d4))->GetDirection(&facing));
        }
    }
    bool destroyFlag;
    int hitType;
    if (type == 3 || type == 4) {
        destroyFlag = false;
        hitType = 1;
    } else {
        destroyFlag = true;
        hitType = type;
    }
    TakeHit(damage, id, hitType, dir, 0);

    if (!mFlag6c7 && F_bfc490() <= 0.0f) {
        mFlag6c7 = true;
        AbandonOwner_s00cab550td* o = (AbandonOwner_s00cab550td*)FUN_00b3d480_s00cab550td();
        if (o != 0)
            ((cAbandonedCitizenVisualizer*)o->mpVis)->MakeCitizensAbandonVehicle((cAbandonCitizen*)Veh());
    }

    if (GetDamageState() != 2 || prevState == 2)
        return;

    if (GetPoliticalID() == (uint32_t)((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID()) {
        switch (mLocomotion) {
        case 0:
            FUN_00e3c7c0_s00cab550td(0xdc72339b, ((Civ_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->F_bef950() + 0x504,
                ((Loco_s00cab550td*)((char*)this - 0x4d4))->GetModelKey(), (Vec3_s00cab550td*)&EventKey_s00cab550td(0, 0, 0), ((Civ2_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mOwner.Id(), 0, 0);
            break;
        case 1:
            FUN_00e3c7c0_s00cab550td(0xeae0f265, ((Civ_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->F_bef950() + 0x504,
                ((Loco_s00cab550td*)((char*)this - 0x4d4))->GetModelKey(), (Vec3_s00cab550td*)&EventKey_s00cab550td(0, 0, 0), ((Civ2_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mOwner.Id(), 0, 0);
            break;
        case 2:
            FUN_00e3c7c0_s00cab550td(0xd5296db2, ((Civ_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->F_bef950() + 0x504,
                ((Loco_s00cab550td*)((char*)this - 0x4d4))->GetModelKey(), (Vec3_s00cab550td*)&EventKey_s00cab550td(0, 0, 0), ((Civ2_s00cab550td*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mOwner.Id(), 0, 0);
            break;
        }
    }

    Veh()->DestroyVehicle(destroyFlag, id);
    void* agent = Veh() ? (char*)this + 0xc8 : 0;
    ((BehaviorMgrStub_s00cab550td*)FUN_00b3d260_s00cab550td())->Remove(agent);
    ((Civ_s00cab550td*)civB)->RemoveVehicle(Veh());
    if (mpTrail != 0) {
        ((Trail_s00cab550td*)mpTrail)->Release(mTrailArg);
        mTrailArg = 0;
    }
}

// @ 0x00cabe70
// cVehicle::UpdateHostiles: drops the hostiles that are incapacitated or destroyed, then sorts the rest by distance.
void VehicleExt_s00cab550::FUN_00cabe70()
{
    for (int i = 0; i < (int)mHostiles.size();) {
        SP::cCombatant* hostile = mHostiles[i];
        bool remove = false;
        if (hostile->GetDamageState() == SP::cCombatant::kIncapacitated)
            remove = true;
        else {
            PropV_s00cab550* data = hostile ? (PropV_s00cab550*)hostile->AsInterface((EA::COM::InterfaceId)0x17f243b) : 0;
            if (data && data->Check())
                remove = true;
        }
        if (remove) {
            mHostiles[i] = mHostiles.back();
            mHostiles.pop_back();
        } else
            ++i;
    }

    if (mHostiles.empty()) {
        mpIdle->host.ClearAll(8, 0);
    } else {
        float range = ((SP::cCombatant*)&combatant)->GetWeaponRange();
        const cSPVector3 position((const cSPVector3&)*loco.GetPosition());
        RefCounted** last = (RefCounted**)mHostiles.end();
        RefCounted** first = (RefCounted**)mHostiles.begin();
        SortClosest(first, last, ClosestCompare(position, range));
        mpIdle->host.Add(8, 0, 4.0f, 0);
    }
}

// @ 0x00cac000
void VehicleExt_s00cab550::FUN_00cac000(IRefV_s00cab550* p2, int p3, int p4)
{
    Elem18_s00cab550* cur = FUN_00ca71d0();
    if (cur->obj == p2 && cur->f10 == p3)
        return;

    FUN_00caa900();

    Vec18_s00cab550* l = &list;
    Elem18_s00cab550* e = l->end;
    if (e < l->cap) {
        l->end = e + 1;
        if (e != 0) e->obj = 0;
    } else {
        Elem18_s00cab550 tmp;
        tmp.obj = 0;
        l->FUN_00ca9b70(e, &tmp);
        if (tmp.obj != 0) tmp.obj->v1();
    }

    Elem18_s00cab550* node = list.end - 1;
    IRefV_s00cab550* old = node->obj;
    if (p2 != old) {
        if (p2 != 0) p2->v0();
        node->obj = p2;
        if (old != 0) old->v1();
    }
    node->f10 = p3;
    node->f14 = (int)((CombatantVt_s00cab550*)((char*)this + 0x508))->GetPoliticalID();
    fieldbc8 = p4;
    FUN_00c9f7c0();
}

// @ 0x00cac0e0
void VehicleExt_s00cab550::MoveOrder(Vec3_s00cab550 position, uint32_t p5)
{
    FUN_00caa900();
    {
        Vec18_s00cab550* l = &list;
        Elem18_s00cab550* e = l->end;
        if (e < l->cap) {
            l->end = e + 1;
            if (e != 0) e->obj = 0;
        } else {
            Elem18_s00cab550 tmp;
            tmp.obj = 0;
            l->FUN_00ca9b70(e, &tmp);
            if (tmp.obj != 0) tmp.obj->v1();
        }
    }
    list.end[-1].position = position;
    list.end[-1].f10 = 6;
    Elem18_s00cab550* node = list.end - 1;
    node->f14 = (int)combatant.GetPoliticalID();
    fieldbc8 = p5;
    FUN_00c9f7c0();
}

struct VehicleVector {                                    // eastl::vector<SP::cVehicle*>
    VehicleObject** mpBegin;
    VehicleObject** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    VehicleObject* operator[](int i) const { return mpBegin[i]; }
};
struct VehicleDataVector {                                // SP::cGameNounManager::tGameDataVector
    uint32_t mType;                                       // +0x00
    VehicleVector mObjects;                               // +0x04
};
struct VehicleNounManager {
    VehicleDataVector* GetGameDataVector(void (__cdecl* create)(), void (__cdecl* destroy)(), void (__cdecl* add)(),
                                         void (__cdecl* matches)(), uint32_t type)   // 0x00b21340
    {
        typedef void (__cdecl* Callback)();
        return ((VehicleDataVector* (__thiscall*)(void*, Callback, Callback, Callback, Callback, uint32_t))::FUN_00b21340)(
            this, create, destroy, add, matches, type);
    }
};

// @ 0x00cac1a0
// Gives every military vehicle the weapon with the given index, or a random one when the index is out of range.
void VehicleObject::DebugChangeWeapons(uint32_t weaponIndex)
{
    // 0x30 in retail: the count of words in the table, not of its 16 entries
    const uint32_t kNumWeapons = sizeof(gVehicleIdTableB) / sizeof(uint32_t);
    VehicleNounManager* nounManager = (VehicleNounManager*)SP::NounManager();
    const VehicleVector& vehicles = nounManager->GetGameDataVector((void (__cdecl*)())CreateGameDataVector, Fn_00d3d420, FUN_00ae72d0, FUN_00b1e500, 0x018c6de8)->mObjects;
    for (int i = 0, count = vehicles.size(); i < count; ++i) {
        EA::AutoRefCount<WeaponTool> weapon;
        if (vehicles[i]->mPurpose == 0) {
            uint32_t index = weaponIndex < kNumWeapons ? weaponIndex : SP::sMathRandom.RandomUint32Uniform(kNumWeapons);
            EA::ResourceMan::Key id = (const EA::ResourceMan::Key&)gVehicleIdTableB[index];
            if (((WeaponToolManager*)SP::ToolManager())->CreateToolFromToolID(id, weapon.AsPPTypeParam())) {
                EA::AutoRefCount<WeaponTool> previous = vehicles[i]->mpWeapon;
                if (previous->IsInUse())
                    ((cSPToolManager_s0105_0070*)SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070*)(WeaponTool*)previous);
                weapon->mDamageMultiplier = previous->mDamageMultiplier;
                weapon->mRangeMultiplier = previous->mRangeMultiplier;
                weapon->mProjectileScale = previous->mProjectileScale;
                weapon->mbGroundToGround = vehicles[i]->mLocomotion != 2;
                vehicles[i]->mpWeapon = weapon;
            }
        }
    }
}
// ---- items of slice s00cab550 end

// ---- items of slice s00cac360 begin
typedef unsigned int   u32_s00cac360;
typedef unsigned char  u8_s00cac360;
struct Vec3_s00cac360 { float x, y, z;
    Vec3_s00cac360() {}
    Vec3_s00cac360(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_s00cac360(const Vec3_s00cac360& o) : x(o.x), y(o.y), z(o.z) {} };
struct CGoal_s00cac360;
struct CSteeringSub_s00cac360 {
    void **m_vtbl;                 // +0x00
    void* FUN_00c41ec0();  // 0x00c41ec0
    CGoal_s00cac360* FUN_00c421f0() { return ((CGoal_s00cac360* (__thiscall*)(void*))::GetApproachPoint)(this); }  // 0x00c421f0
};
struct CPropFlags_s00cac360 {
    u32_s00cac360 m_pad0;                    // +0x00
    u32_s00cac360 m_flags;                   // +0x04
};
struct CVehicle_s00cac360 {
    void **m_vtbl;                 // +0x000
    u8_s00cac360  m_pad004[0x34 - 0x04];     // +0x004
    CSteeringSub_s00cac360 m_steering;       // +0x034
    u8_s00cac360  m_pad038[0xd0 - 0x38];     // +0x038
    CPropFlags_s00cac360 *m_propD0;          // +0x0d0
    u8_s00cac360  m_padD4[0x108 - 0xd4];     // +0x0d4
    u8_s00cac360  m_subObject108;            // +0x108
    u8_s00cac360  m_pad109[0x2a4 - 0x109];   // +0x109
    u32_s00cac360 m_flags2a4;                // +0x2a4
    u8_s00cac360  m_pad2a8[0x508 - 0x2a8];   // +0x2a8
    u8_s00cac360  m_weaponList508[0x14];     // +0x508
    u8_s00cac360  m_pad51c[0xb1c - 0x51c];   // +0x51c
    u32_s00cac360 m_factionB1c;              // +0xb1c
    u32_s00cac360 m_modelB20;                // +0xb20
    u8_s00cac360  m_padB24[0xc3c - 0xb24];   // +0xb24
    Vec3_s00cac360  m_posC3c;                // +0xc3c
    float m_altC48;                // +0xc48
    float m_altC4c;                // +0xc4c
    u8_s00cac360  m_padC50[0xd10 - 0xc50];   // +0xc50
    u8_s00cac360  m_boolD10;                 // +0xd10
    u8_s00cac360  m_padD11[0xd24 - 0xd11];   // +0xd11
    void *m_ptrD24;                // +0xd24
    void FUN_00c9fb40(cSPVector3 position, float zero, float radius);  // 0x00c9fb40
};
struct CCurvePoint_s00cac360 {
    Vec3_s00cac360 m_pos;                    // +0x00
    float m_w;                     // +0x0c
    u32_s00cac360   m_u10;                   // +0x10
    u8_s00cac360    m_pad14[0x38 - 0x14];    // +0x14
    u8_s00cac360    m_b38;                   // +0x38
    void FUN_00ac1ff0(CCurvePoint_s00cac360* src);  // 0x00ac1ff0
};
struct CGoal_s00cac360 {
    Vec3_s00cac360 m_pos;                    // +0x00
    u8_s00cac360 m_rest[0x3c - 0x0c];        // +0x0c
};
struct CCurve_s00cac360 {
    CCurvePoint_s00cac360 *m_begin;          // +0x00
    CCurvePoint_s00cac360 *m_end;            // +0x04
    CCurvePoint_s00cac360 *m_cap;            // +0x08
    u8_s00cac360  m_pad0c[0x14 - 0x0c];      // +0x0c
    CCurvePoint_s00cac360 m_start;           // +0x14
    float m_f50;                   // +0x50
    float m_f54;                   // +0x54
    float m_f58;                   // +0x58
    u32_s00cac360   m_u5c;                   // +0x5c
    float m_f60;                   // +0x60
    float m_f64;                   // +0x64
    float m_f68;                   // +0x68
    float m_f6c;                   // +0x6c
    u32_s00cac360   m_u70;                   // +0x70
};
struct GameDataList_s00cac360 {
    u8_s00cac360 m_pad0[4];                  // +0x00
    CVehicle_s00cac360 **m_begin;            // +0x04
    CVehicle_s00cac360 **m_end;              // +0x08
};

struct PlanetMdlT_s00cac360 { void FUN_00b88420() { ((SP::cPlanetModel_s00b8_7dc0*)this)->Refresh(); } };
struct NounMgrT_s00cac360 {
    void* FUN_00b21340(u32_s00cac360 a, u32_s00cac360 b, u32_s00cac360 c, u32_s00cac360 d, u32_s00cac360 e) { return ((void* (__thiscall*)(void*, u32_s00cac360, u32_s00cac360, u32_s00cac360, u32_s00cac360, u32_s00cac360))::FUN_00b21340)(this, a, b, c, d, e); }
};
typedef SP::cCombatant WeaponListT_s00cac360;
struct CAStar {
    bool release(void* node);   // 0x00ac4ef0
    void findPathFast(void* costs, void* from, void* to, void* path, void* client, int lowPriority, void* callback);   // 0x00ac6a10
};

typedef rw::math::fpu::Vector3Template<float, 0> PlainVector3;
static inline cSPVector3 VectorFromTo(const PlainVector3& from, const PlainVector3& to)
{
    return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z);
}
static inline float DotOf(const PlainVector3& a, const PlainVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float LengthOf(const PlainVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// Does the line from start to end come within radius of center?
static __forceinline bool LineTouchesArea(const cSPVector3& start, const cSPVector3& end, const cSPVector3& center, float radius)
{
    if (radius > LengthOf(VectorFromTo(center, start)))
        return true;
    const cSPVector3 fromCenter = VectorFromTo(center, start);
    const cSPVector3 line = VectorFromTo(start, end);
    const float a = DotOf(line, line);
    const float b = DotOf(line, fromCenter);
    const float c = DotOf(fromCenter, fromCenter) - radius * radius;
    const float discriminant = b * b - c * a;
    if (discriminant < 0.0f)
        return false;
    const float root = sqrtf(discriminant);
    const float first = -b - root;
    const float second = root - b;
    if (second < 0.0f)
        return false;
    if (first > a)
        return false;
    return true;
}
struct cGoalPoint {                          // a copy of the point that a vehicle heads for
    CCurvePoint_s00cac360 mPoint;
    __forceinline cGoalPoint(const CGoal_s00cac360& goal) { mPoint.FUN_00ac1ff0((CCurvePoint_s00cac360*)&goal); }
};

// @ 0x00cac360
// The ground around position can no longer be used: a vehicle whose goal is there stops, one whose path leads
// through it plans its way again.
void SP::cVehicle::NotifyInvalidArea(cSPVector3 position, float radius)
{
    ((PlanetMdlT_s00cac360*)SP::PlanetModel())->FUN_00b88420();
    GameDataList_s00cac360* const vehicles = (GameDataList_s00cac360*)((NounMgrT_s00cac360*)SP::NounManager())
        ->FUN_00b21340((u32_s00cac360)&CreateGameDataVector, (u32_s00cac360)&Fn_00d3d420,
                       (u32_s00cac360)(void (__cdecl*)())&FUN_00ae72d0, (u32_s00cac360)&FUN_00b1e500, 0x018c6de8);
    const int count = (int)(vehicles->m_end - vehicles->m_begin);
    for (int i = 0; i < count; ++i) {
        CVehicle_s00cac360* const vehicle = vehicles->m_begin[i];
        if (((bool (__thiscall*)(CVehicle_s00cac360*))vehicle->m_vtbl[0x2c / 4])(vehicle))
            continue;
        if (((WeaponListT_s00cac360*)&vehicle->m_weaponList508)->GetDamageState() == 2)
            continue;

        CSteeringSub_s00cac360* const steering = &vehicle->m_steering;
        CCurve_s00cac360* const path = (CCurve_s00cac360*)steering->FUN_00c41ec0();
        cSPVector3 previous = *((PlainVector3* (__thiscall*)(CSteeringSub_s00cac360*))steering->m_vtbl[0x2c / 4])(steering);
        if (!path->m_u5c)
            continue;

        cGoalPoint goal(*steering->FUN_00c421f0());
        if (radius > LengthOf(VectorFromTo(position, (const PlainVector3&)goal.mPoint.m_pos))) {
            ((void (__thiscall*)(CSteeringSub_s00cac360*))steering->m_vtbl[0xec / 4])(steering);
            vehicle->m_flags2a4 &= 0x10;
            continue;
        }

        if (path->m_begin == path->m_end)
            continue;
        const int pointCount = (int)(path->m_end - path->m_begin);
        const CCurvePoint_s00cac360* point = path->m_begin;
        for (int j = 0; j < pointCount; ++j, ++point) {
            const cSPVector3 next = (const PlainVector3&)point->m_pos;
            if (LineTouchesArea(next, previous, position, radius)) {
                if (vehicle->m_altC48 == 0.0f) {
                    ((void (__thiscall*)(CSteeringSub_s00cac360*, Vec3_s00cac360*, float))steering->m_vtbl[0xe4 / 4])
                        (steering, &vehicle->m_posC3c, 1.0f);
                } else {
                    ((void (__thiscall*)(CSteeringSub_s00cac360*, Vec3_s00cac360*, float, float))steering->m_vtbl[0xe8 / 4])
                        (steering, &vehicle->m_posC3c, vehicle->m_altC48, vehicle->m_altC4c);
                    vehicle->FUN_00c9fb40((const PlainVector3&)vehicle->m_posC3c, vehicle->m_altC48, vehicle->m_altC4c);
                }
                break;
            }
            (PlainVector3&)previous = next;
        }
    }
}

// @ 0x00cac710
void __fastcall FUN_00cac710(CVehicle_s00cac360 *v)
{
    if (v->m_boolD10 == 0) {
        CPropFlags_s00cac360 *p = v->m_propD0;
        if (p != 0) {
            u8_s00cac360 f = (u8_s00cac360)(p->m_flags >> 0x12);
            if ((f & 1) == 0) {
                v->m_boolD10 = 1;
                ReadWeaponsFromPropList_s00caa980((cVehicle_s00caa610*)v);
            }
        }
    }
}

// ---- nearest vehicle curve hand-off (slice s00cac360) ----------------------
extern "C" {
    void FUN_00ac1ff0_s00cac740();                          // 0x00ac1ff0
    void FUN_00ac45e0_s00cac740();                          // 0x00ac45e0
    void FUN_00ac4570_s00cac740();                          // 0x00ac4570
}
inline void CurveCopy_s00cac740(void* dst, void* src) {
    ((cVec3c*)dst)->InitCopy((const cVec3c*)src);
}
inline void PointCopy_s00cac740(void* dst, void* src) {
    ((void (__thiscall*)(void*, void*))FUN_00ac1ff0_s00cac740)(dst, src);
}
inline void CurveInsert_s00cac740(void* c, void* pos, void* val) {
    ((void (__thiscall*)(void*, void*, void*))FUN_00ac45e0_s00cac740)(c, pos, val);
}
inline void CurveErase_s00cac740(void* c, void* first, void* last) {
    ((void (__thiscall*)(void*, void*, void*))FUN_00ac4570_s00cac740)(c, first, last);
}

static __forceinline Vec3_s00cac360 Difference(const Vec3_s00cac360& a, const Vec3_s00cac360& b)
{
    return Vec3_s00cac360(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline float LengthOf(const Vec3_s00cac360& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline Vec3_s00cac360* PositionOf(CSteeringSub_s00cac360* sub)
{
    return ((Vec3_s00cac360 *(__thiscall*)(CSteeringSub_s00cac360*))sub->m_vtbl[0x2c / 4])(sub);
}
struct VehicleRange {
    CVehicle_s00cac360** mBegin;
    CVehicle_s00cac360** mEnd;
};

// @ 0x00cac740
__declspec(noinline) char __fastcall FUN_00cac740_s00cac740(CVehicle_s00cac360 *v, float px, float py, float pz, float a, float b)
{
    if (v->m_ptrD24 == 0)
        return 0;

    CVehicle_s00cac360 *best = 0;
    float bestDist = 3.402823466e+38f;

    const VehicleVector& vehicles = ((VehicleNounManager*)SP::NounManager())->GetGameDataVector(
        (void (__cdecl*)())CreateGameDataVector, Fn_00d3d420, FUN_00ae72d0, FUN_00b1e500, (uint32_t)&kTypeTribes)->mObjects;
    VehicleRange range = { (CVehicle_s00cac360**)vehicles.mpBegin, (CVehicle_s00cac360**)vehicles.mpEnd };
    for (; range.mBegin != range.mEnd; ++range.mBegin) {
        CVehicle_s00cac360 *o = *range.mBegin;
        if (o != v && o->m_ptrD24 == v->m_ptrD24 && o->m_factionB1c == v->m_factionB1c) {
            CCurve_s00cac360 *c = (CCurve_s00cac360 *)o->m_steering.FUN_00c41ec0();
            if (c->m_u5c != 0) {
                const Vec3_s00cac360 goal = *(Vec3_s00cac360*)o->m_steering.FUN_00c421f0();
                const Vec3_s00cac360 offset = Difference(goal, Vec3_s00cac360(px, py, pz));
                const float distance = sqrtf(offset.x * offset.x + offset.z * offset.z + offset.y * offset.y);
                if ((a < distance && distance < b) || (a == 0.0f && distance < 128.0f)) {
                    if (c->m_begin != c->m_end) {
                        Vec3_s00cac360 cp = c->m_begin->m_pos;
                        if (((cVehicle*)v)->CanOccupyTerrain((int)&cp)) {
                            const float sd = LengthOf(Difference(cp, *PositionOf(&v->m_steering)));
                            if (sd < bestDist && sd < 64.0f) {
                                best = o;
                                bestDist = sd;
                            }
                        }
                    }
                }
            }
        }
    }
    if (best != 0) {
        CCurve_s00cac360 *src = (CCurve_s00cac360 *)best->m_steering.FUN_00c41ec0();
        CCurve_s00cac360 tmp;
        CurveCopy_s00cac740(&tmp, src);
        PointCopy_s00cac740(&tmp.m_start, &src->m_start);
        tmp.m_f50 = src->m_f50; tmp.m_f54 = src->m_f54; tmp.m_f58 = src->m_f58;
        tmp.m_u5c = src->m_u5c; tmp.m_f60 = src->m_f60; tmp.m_f64 = src->m_f64;
        tmp.m_f68 = src->m_f68; tmp.m_f6c = src->m_f6c; tmp.m_u70 = src->m_u70;

        if (a == 0.0f) {
            CCurvePoint_s00cac360 np;
            np.m_pos.x = px; np.m_pos.y = py; np.m_pos.z = pz;
            np.m_w = 1.0f; np.m_u10 = 0; np.m_b38 = 0;
            if (tmp.m_end < tmp.m_cap) {
                CCurvePoint_s00cac360* const slot = tmp.m_end++;
                if (slot != 0)
                    PointCopy_s00cac740(slot, &np);
            } else {
                CurveInsert_s00cac740(&tmp, tmp.m_end, &np);
            }
        }

        CSteeringSub_s00cac360 *sub = &v->m_steering;
        CCurvePoint_s00cac360 *p = tmp.m_begin;
        CCurvePoint_s00cac360 *const end = tmp.m_end;
        CCurvePoint_s00cac360 *chosen = p;
        float nearDist = 3.402823466e+38f;
        const Vec3_s00cac360 center = *PositionOf(sub);
        for (; p != end; ++p) {
            Vec3_s00cac360 cp = p->m_pos;
            const Vec3_s00cac360 delta = Difference(cp, center);
            const float d = delta.y * delta.y + delta.z * delta.z + delta.x * delta.x;
            if (d < nearDist && !((VehicleObject*)v)->NeedsPathPlan(*(const cSPVector3*)&cp)) {
                chosen = p;
                nearDist = d;
            }
        }
        if (chosen != tmp.m_begin)
            CurveErase_s00cac740(&tmp, tmp.m_begin, chosen);
        ((void (__thiscall*)(CSteeringSub_s00cac360*, CCurve_s00cac360*))sub->m_vtbl[0xdc / 4])(sub, &tmp);
        if (tmp.m_begin != 0 && ((u32_s00cac360*)tmp.m_begin)[-1] != 0)
            ::operator delete[](tmp.m_begin);
        return 1;
    }
    return 0;
}

// @ 0x00cacbe0
void __fastcall FUN_00cacbe0(CVehicle_s00cac360 *v)
{
    if ((v->m_flags2a4 & 4) != 0) {
        if (((char (__fastcall *)(CVehicle_s00cac360 *, Vec3_s00cac360, float, float))FUN_00cac740_s00cac740)(
                    v, v->m_posC3c, v->m_altC48, v->m_altC4c) != 0) {
            void **vtbl = v->m_steering.m_vtbl;
            void *self = &v->m_steering;
            ((void (__thiscall *)(void *, float, int))vtbl[0xc4 / 4])(self,
                    ((CStub_s00c9_ef20*)v)->FUN_00c9f380(), 0);
            void* __restrict sub108 = &v->m_subObject108;
            ((CAStar*)SP::GamePathManager())->release(sub108);
        }
    }
}
// ---- the replacement of missing vehicle models
struct Vec3_s00bf_4170;
void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue);   // 0x00bf4a60
struct ModelHolder_s00bf_9770 { void GetModelTypeKey(); };                                  // 0x00bf9770
struct cCity;
struct Vec3;
struct cCommunityEditor { void CreateVehicleFromModelType(cCity* pCity, const Vec3* pPosition); };   // 0x00bf4b10
struct tGameDataVectorT;
tGameDataVectorT* FUN_00b21080();                                                           // 0x00b21080
void FUN_00b236c0(Owner*, Src*);                                                            // 0x00b236c0

namespace vehicle_models {
using EA::ResourceMan::Key;

inline bool operator==(const Key& a, const Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}

// SP::cCultureSet: the model key of every model type
struct cModelKeyMap : StarTree {
    ~cModelKeyMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
    void DoNukeSubtree(eastl::rbtree_node_base* node)
    {
        while (node) {
            ((WorldMapStorage*)this)->DoNukeSubtree(node->mpNodeRight);
            eastl::rbtree_node_base* const next = node->mpNodeLeft;
            ::operator delete[](node);
            node = next;
        }
    }
    bool HasModelTypeKey(uint32_t type) { return ContainsMap(type); }
    void SelectModelTypeKey(uint32_t type) { ((CivHelper_s00bf9300*)this)->BuildConstraints(type); }
    const Key& GetModelTypeKey(uint32_t type) { return *(const Key*)((CivHelper_s00bf9300*)this)->FUN_00bf9700(type); }
    void SetModelTypeKey(uint32_t type, const Key& key)
    {
        ((void (__thiscall*)(void*, uint32_t, const Key&))::SetModelTypeKey)(this, type, key);
    }

    uint32_t mCompare;                                    // +0x00
    eastl::rbtree_node_base mAnchor;                      // +0x04
    uint32_t mSize;                                       // +0x14
    uint32_t mAllocator;                                  // +0x18
};

struct cModelCivilization {
    bool HasModelTypeKey(uint32_t type) { return mCultureSet.HasModelTypeKey(type); }
    const Key& GetModelTypeKey(uint32_t type)
    {
        typedef const Key& (ModelHolder_s00bf_9770::*Getter)(uint32_t);
        return (((ModelHolder_s00bf_9770*)this)->*(Getter)&ModelHolder_s00bf_9770::GetModelTypeKey)(type);
    }
    void SetModelTypeKey(uint32_t type, const Key& key)
    {
        ((cCommunityEditor*)this)->CreateVehicleFromModelType((cCity*)type, (const Vec3*)&key);
    }

    uint8_t      mPad000[0x6c];
    cModelKeyMap mCultureSet;                             // +0x6c
};
struct cModelVehicle {
    uint8_t mPad000[0x34];
    void*   mSpatial;                                     // +0x34
};
template <class T> struct tObjectVector {
    T** mpBegin;
    T** mpEnd;
    T** begin() const { return mpBegin; }
    T** end() const { return mpEnd; }
};
template <class T> struct tObjectData {
    uint32_t         mType;                               // +0x00
    tObjectVector<T> mObjects;                            // +0x04
};
typedef void (__cdecl* Callback)();

// The clear callback of a list. Retail's linker merged those of all lists, their code is the same.
template <class T> void ClearObjects(tObjectData<T>* data)
{
    typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> RefCountedVector;
    RefCountedVector& objects = (RefCountedVector&)data->mObjects;
    objects.erase(objects.begin(), objects.end());
}
template <class T> inline const tObjectVector<T>& GetObjects(void* create, void (__cdecl* clear)(tObjectData<T>*), void* add, uint32_t type)
{
    typedef tObjectData<T>* (__thiscall* Getter)(void*, void*, void*, void*, void*, uint32_t);
    SP::cGameNounManager* const nouns = SP::NounManager();
    return ((Getter)::FUN_00b21340)(nouns, create, (void*)clear, add, (void*)&FUN_00b1e500, type)->mObjects;
}
}
extern SP::cCultureSet gSpecialtyCultureSets[3];   // 0x0168caf0

// @ 0x00cacc60
// Gives a vehicle whose model is gone a new one, here and everywhere else that model was in use.
bool cVehicle::CheckAndReplaceData()
{
    using namespace vehicle_models;
    const Key oldKey = ((SP::cSpatialObject*)&mLoco)->GetModelKey();
    SP::NounManager()->GetCivilizationById(((cPoliticalObject*)this)->GetPoliticalID());

    const int locomotion = mFieldB1c;
    const int purpose = mFieldB20;
    uint32_t modelType;
    if ((uint32_t)SP::GetCurrentGameMode() == 0x1654c05)
        modelType = kRadiusTable1[locomotion];
    else
        modelType = gVehicleTemplateIDs[locomotion + purpose * 3];

    const uint32_t modelTypes[14] = {
        0x7d433fad, 0x8f963dcb, 0x441cd3e6, 0xf670aa43,
        0x2a5147a9, 0x1a4e0708, 0x9ad7d4aa, 0x1f2a25b6,
        0x449c040f, 0xc0b74287, 0xbc1041e6, 0xc15695da,
        0x2090a11b, 0x98e03c0d
    };

    if (oldKey.mInstance != 0 && !SP::ResourceManager()->GetResource(oldKey, 0, 0, 0, 0, 0)) {
        cModelKeyMap cultureSet;
        Key newKey;
        cultureSet.SelectModelTypeKey(modelType);
        newKey = cultureSet.GetModelTypeKey(modelType);
        ba5650::FUN_00ba5df0((int*)&oldKey, (int*)&newKey);

        for (int set = (int)gSpecialtyCultureSets; set < (int)(gSpecialtyCultureSets + 3); set += sizeof(SP::cCultureSet)) {
            for (uint32_t i = 0; i < 14; ++i) {
                const uint32_t type = modelTypes[i];
                if (((cModelKeyMap*)set)->HasModelTypeKey(type) && ((cModelKeyMap*)set)->GetModelTypeKey(type) == oldKey)
                    ((cModelKeyMap*)set)->SetModelTypeKey(type, newKey);
            }
        }

        const tObjectVector<cModelCivilization>& civilizations = GetObjects<cModelCivilization>((void*)&FUN_00b21080, &ClearObjects<cModelCivilization>, (void*)&FUN_00b236c0, 0x18c816a);
        for (cModelCivilization **it = civilizations.begin(), **end = civilizations.end(); it != end; ++it) {
            if ((*it)->HasModelTypeKey(modelType) && (*it)->GetModelTypeKey(modelType) == oldKey)
                (*it)->SetModelTypeKey(modelType, newKey);
        }

        if ((uint32_t)SP::GetCurrentGameMode() == 0x1654c05) {
            const tObjectVector<cModelVehicle>& vehicles = GetObjects<cModelVehicle>((void*)&CreateGameDataVector, (void (__cdecl*)(tObjectData<cModelVehicle>*))&Fn_00d3d420, (void*)(void (__cdecl*)())&FUN_00ae72d0, 0x18c6de8);
            for (cModelVehicle** it = vehicles.begin(); it != vehicles.end(); ++it) {
                cModelVehicle* const vehicle = *it;
                if (((SP::cSpatialObject*)&vehicle->mSpatial)->GetModelKey() == oldKey)
                    ((SP::cSpatialObject*)&vehicle->mSpatial)->SetModelKey(newKey);
            }
        }
    }
    return true;
}

// ---- items of slice s00cac360 end

// @ 0x00cacf40
void Agent34::Update()
{
    BaseUpdate();
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        OwnerInfo* info = ((OwnerInfo*(__thiscall*)(void*))VSLOT(this, 0x68))(this);
        mOwnerValue = info->v14;
        ((cTargetList*)&mTracker)->Update();
    }
    float range;
    if (SP::GetCurrentGameMode() != 0x1654c10)
        range = ((SP::cCombatant*)&mGauge)->GetWeaponRange() + 60.0f;
    else
        range = mSenseRange;

    // 1. all other tribes
    PtrRange* gv = &((NounMgr*)SP::NounManager())->GetGameDataVector((void (__cdecl*)())CreateGameDataVector, Fn_00d3d420, FUN_00ae72d0, FUN_00b1e500, &kTypeTribes)->vec;
    void** it = gv->mBegin;
    void** end = gv->mEnd;
    if (it != end) {
        do {
            void* t = *it;
            if (t != (void*)R()) {
                RwVector3* a = PosOf(this);
                RwVector3* b = PosOf((char*)t + 0x34);
                if (DistXYZ(a, b) < range)
                    AddUnique(&mNear, (char*)t + 0x34);
            }
            ++it;
        } while (it != end);
    }

    // 2. the SimSingleton object list
    if (!gSimSingleton)
        gSimSingleton = new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
    SimList* sl = gSimSingleton->GetObjects();
    it = sl->mBegin;
    end = sl->mEnd;
    if (it != end) {
        do {
            void* sp = *it;
            RwVector3* a = PosOf(this);
            RwVector3* b = PosOf(sp);
            if (DistZYX(a, b) < range)
                AddUnique(&mNear, sp);
            ++it;
        } while (it != end);
    }

    // 3. nearest tribe and its members / agents
    if (GetCivStrategy()) {
        float bestDist = 3.40282346e+38f;
        Tribe* best = 0;
        PtrRange* gv2 = &((NounMgr*)SP::NounManager())->GetGameDataVector((void (__cdecl*)())CreateGameDataVector, Fn_00d3d420, (void (__cdecl*)())FUN_00acdff0, FUN_00b1e500, &kTypeTribes2)->vec;
        int n = (gv2->mEnd - gv2->mBegin);
        for (int i = 0; i < n; ++i) {
            Tribe* t = (Tribe*)gv2->mBegin[i];
            RwVector3* a = PosOf(this);
            RwVector3* b = PosOf(&t->spatial);
            float d = DistZYX(a, b);
            if (d < bestDist) {
                bestDist = d;
                if (t != best) {
                    TrAddRef(t);
                    Tribe* old = best;
                    best = t;
                    if (old) TrRelease(old);
                }
            }
            TribeInfo* ti = ((TribeInfo*(__thiscall*)(void*))VSLOT(t, 0x6c))(t);
            if (d - ti->radius < range) {
                MemberVec* mv = ((MemberVec*)((City_s00c8_e810*)t)->GetMembers());
                void** mp = mv->mBegin;
                void** me = mv->mEnd;
                if (mp != me) {
                    do {
                        char* m = (char*)*mp;
                        RwVector3* a2 = PosOf(this);
                        RwVector3* b2 = PosOf(m + 0x34);
                        if (DistZYX(a2, b2) < range)
                            AddUnique(&mNear, m + 0x34);
                        ++mp;
                    } while (mp != me);
                }
                void** ap = t->mAgentsBegin;
                void** ae = t->mAgentsEnd;
                if (ap != ae) {
                    do {
                        char* m = (char*)*ap;
                        RwVector3* a2 = PosOf(this);
                        RwVector3* b2 = PosOf(m + 0x34);
                        if (DistZYX(a2, b2) < range)
                            AddUnique(&mNear, m + 0x34);
                        ++ap;
                    } while (ap != ae);
                }
            }
        }
        if (best != mNearest) {
            if (mNearest)
                mNearest->Detach(R() ? &mGauge : 0);
            if (best)
                best->Attach(R() ? &mGauge : 0);
            Tribe* old = mNearest;
            if (best != old) {
                if (best) TrAddRef(best);
                mNearest = best;
                if (old) TrRelease(old);
            }
        }
        if (best) TrRelease(best);
    }

    // 4. rebuild the creature list from the near list
    CrList* const creatures = &mCreatures;
    EraseCreatures(creatures, creatures->mBegin, creatures->mEnd);
    int myId = mGauge.GetOwnerId();
    void** np = mNear.mBegin;
    void** ne = mNear.mEnd;
    for (; np != ne; ++np) {
        void* item = *np;
        void* c;
        if (item && (c = SpCast(item, (uint32_t)&g_13f94d4)) != 0) {
            void* q1 = CastOrNull(np, 0x4f176642);
            void* q2 = CastOrNull(np, 0x403df5f);
            void* q3 = CastOrNull(np, 0x116d858);
            void* q4 = CastOrNull(np, 0xb033b403);
            if (!q1 && !q2 && !q3 && !q4) {
                if (SP::GetCurrentGameMode() != 0x1654c10) {
                    int v = ((int (__thiscall*)(void*))VSLOT(c, 0x10))(c);
                    if (v != myId && v != -1) {
                        void* rel = ((void*(__thiscall*)(void*))VSLOT(c, 0xc))(c);
                        int a = ((int(__thiscall*)(void*))VSLOT(R(), 0x4c))(R());
                        int b = ((int(__thiscall*)(void*))VSLOT(rel, 0x4c))(rel);
                        RelBook* rels = (RelBook*)SP::RelationshipManager();
                        if (rels->GetRelLevel(b, a, 1) > 1)
                            continue;
                    } else {
                        void* r = ((void*(__thiscall*)(void*, uint32_t))VSLOT(c, 0x5c))(c, 0xce9f6639);
                        if (!r || !((C_s00c0_bd70*)r)->Flag388())
                            continue;
                    }
                } else if (((int (__thiscall*)(void*))VSLOT(c, 0x10))(c) == myId) {
                    continue;
                }
                PushCreature(creatures, c);
            }
        }
    }
    R()->FinalStep();
}

inline EA::AutoRefCount<SimTarget>* FindTarget(EA::AutoRefCount<SimTarget>* first, EA::AutoRefCount<SimTarget>* last,
                                               SimTarget* const& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}

// @ 0x00cad7e0
void SimObject::AddTarget(SimTarget* target)
{
    EA::AutoRefCount<SimTarget>* it = FindTarget(mTargets.begin(), mTargets.end(), target);
    if (it == mTargets.end())
        mTargets.PushBack(EA::AutoRefCount<SimTarget>(target));

    SimOwnerHead* owner = reinterpret_cast<SimOwnerHead*>(this) - 1;
    owner->FUN_00cabe70();
    reinterpret_cast<Self6ff0*>(owner)->FUN_00ca6ff0(target);       // 0x00ca6ff0, defined above
}

template <class T>
__forceinline T* VehicleAsInterface(VehicleGameData* object, uint32_t id)
{
    return object ? (T*)object->AsInterface(id) : 0;
}
// 0x00cac740: joins the route of a vehicle on the same errand whose goal lies between the two ranges of ours.
inline bool JoinNearbyPath(VehicleObject* vehicle, const cSPVector3& goal, float minRange, float maxRange)
{
    return ((bool (__thiscall*)(void*, cSPVector3, float, float))&FUN_00cac740_s00cac740)(vehicle, goal, minRange, maxRange);
}

// @ 0x00cad880
// Moves the vehicle to the point: straight there when nothing is in the way, else along a route from the path finder.
void VehicleObject::MoveToPointAtStandardSpeedPathPlan(const cSPVector3& point, float stopDistance)
{
    PopToNearestValidSpot();

    cSPVector3 start = GetPosition();
    if (mLocomotion == 2)
        start = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(start);
    cSPVector3 goal = point;

    mPrStart = start;
    mPrEnd = goal;
    mPrMaxRange = 0.0f;
    mPrMinRange = 0.0f;
    mCurrentMoveRequest = kMrNormal;
    mLastMoveRequestCenter = goal;

    if (!NeedsPathPlan(goal)) {
        MoveToPointAtStandardSpeed(goal, stopDistance, 2.0f, false);
        return;
    }
    if (mFieldBC8 == 2 && JoinNearbyPath(this, goal, 0.0f, stopDistance)) {
        SetDesiredSpeed(((CStub_s00c9_ef20*)this)->FUN_00c9f380(), false);
        return;
    }

    mMoveStatusFlags = kWaitingForPath;
    VObjStub* self = VehicleAsInterface<VObjStub>(this, 0x17f243b);
    if (self) {
        SP::GetPlayerEmpire();
        self->v4c();
    }

    const void* costs;
    switch (mLocomotion) {
    case 1:  costs = g_01565b2c; break;
    case 2:  costs = g_01565b40; break;
    default: costs = g_01565b54; break;
    }
    SetDesiredSpeed(0.0f, false);
    // The original declaration takes the flag as a bool, _at_00ac0000.cpp defines the function with an int.
    typedef void (CAStar::*FindPathFast)(void*, void*, void*, void*, void*, bool, void*);
    (((CAStar*)SP::GamePathManager())->*(FindPathFast)&CAStar::findPathFast)(
        (void*)costs, (void*)&start, (void*)&goal, &mPathInQueue, (VehicleAStarClient*)this, mFieldBC8 == 1,
        (void*)mPathCallback);
    mFieldBC8 = 0;
    mTimerBA0.Stop();
}

// @ 0x00cadb00
void SimPanel::Shutdown()
{
    IRef2** p = &mRefArray[8];
    for (int i = 7; i >= 0; --i)
    {
        IRef2* r = *--p;
        if (r)
            r->Release();
    }
    SimSlot* q = &mSlotArray[8];
    for (int j = 7; j >= 0; --j)
        (--q)->ResetSerializer();
}

// @ 0x00cadb50
__declspec(noinline) void SimPanelReset(SimPanel* panel)
{
    memset(panel, 0, 0x800);
    for (int i = 0; i < 8; ++i)
    {
        IRef2* r = panel->mRefArray[i];
        if (r)
        {
            panel->mRefArray[i] = 0;
            r->Release();
        }
    }
}

// @ 0x00cadb90
extern "C" __declspec(noinline) void ScaleNormalizedVec(RwVector3* out, const RwVector3* v, NormCtx* ctx) throw(...)
{
    float scale = ctx->GetScale(*v);
    float inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + kVectorEpsilon);
    RwVector3 dir;
    dir.x = v->x * inv;
    dir.y = v->y * inv;
    dir.z = v->z * inv;
    out->x = dir.x * scale;
    out->y = dir.y * scale;
    out->z = dir.z * scale;
}

struct SimSpawnDelta {
    float x, y, z;
    __forceinline SimSpawnDelta(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline float LengthSquared() const { return x * x + y * y + z * z; }
};

// @ 0x00cadc20
// Sends an object on its way to a goal that is out of reach. True when there is nothing to do.
bool SimTrySpawn(SimSpawnOut* out, SimObjA* self, const RwVector3* target, SimSpawnSrc* src)
{
    if (src->mpBegin == src->mpEnd) {
        const float radius = src->mRadiusIn + src->mScale + 100.0f;
        if (!(self->mFlags & 4) && SimSpawnDelta(src->mVec.x - target->x, src->mVec.y - target->y, src->mVec.z - target->z).LengthSquared() > radius * radius) {
            const float radiusIn = src->mRadiusIn;
            RwVector3 velocity;
            velocity.x = src->mVel.x;
            velocity.y = src->mVel.y;
            velocity.z = src->mVel.z;
            const int kind = src->mKind;
            const float scale = src->mScale;
            out->mPos.x = 0.0f;
            out->mPos.y = 0.0f;
            out->mPos.z = 0.0f;
            self->mSub.SetDestination(src->mVec, radiusIn);
            SimSpawnOut* const spawn = (SimSpawnOut*)((Spatial*)&self->mSub)->GetContext();
            spawn->mKind = kind;
            spawn->mScale = scale;
            spawn->mVel = velocity;
            return false;
        }
    }
    return true;
}

// @ 0x00cadd50
extern "C" __declspec(noinline) void SimPathUpdate(SimStepProvider* step, SimObjA* a, SimObjB* b, bool armed, float dt) throw(...)
{
    typedef Vector3_s00cb_02f0 Vec;
    const bool update = dt >= b->mTimer || (a->mFlags & 0xb);
    if (update)
    {
        b->mTimer2 += step->mStep;
        if (b->mTimer2 > 0.25f)
        {
            // The function returns the vector through its first argument.
            b->mDir = ((RwVector3 (__cdecl*)(const RwVector3&, NormCtx*))ScaleNormalizedVec)(b->mDir, a);
            if (b->mTimer2 > 8.0f)
            {
                if (armed && b->mMode == 3)
                {
                    const float k = a->mSub.GetPathScale();
                    Vec toGoal = (Vec&)b->mVel * k + (Vec&)b->mDir;
                    const RwVector3* pos = a->mSub.GetPos();
                    const float x = toGoal.x - pos->x;
                    const float y = toGoal.y - pos->y;
                    const float z = toGoal.z - pos->z;
                    _ReadWriteBarrier();
                    toGoal.x = x;
                    toGoal.y = y;
                    toGoal.z = z;
                    RwVector3 out;
                    b->mVel = *SP::normalized_safe(&out, (const RwVector3*)&toGoal);
                    a->mFlags &= ~0xbu;
                }
                else
                {
                    a->mFlags |= 1;
                }
            }
        }
    }
    else
    {
        b->mTimer2 = 0.0f;
    }
}

// @ 0x00caded0
__declspec(noinline) Simulator::cFlyingLocomotion_s00ca_ded0::cFlyingLocomotion_s00ca_ded0()
: mUnk10(0.0f)
    , mUnk14(kZeroVector_s00ca_ded0)
    , mUnk20(kZeroVector_s00ca_ded0)
    , mUnk30(0)
    , mbAligned(false)
    , mLift(0.0f)
{
}

// ---- items moved from _at_00ca0000.cpp (slice s00caded0) ----
__forceinline float SignedAngleTurnTowards(const Vector3_s00cb_02f0& from, const Vector3_s00cb_02f0& to, const Vector3_s00cb_02f0& axis)   // 0x006994A0
{ return SP::AngleBetweenNormalizedVectors(*AsRwVector3(&from), *AsRwVector3(&to), *AsRwVector3(&axis)); }
extern "C" Vector3_s00cb_02f0 RotateTowards_00b0fd00(const Vector3_s00cb_02f0& from, const Vector3_s00cb_02f0& to, float t) throw(...);   // 0x00B0FD00

static __forceinline Vector3_s00cb_02f0 Cross_s00cadf50(const Vector3_s00cb_02f0& a, const Vector3_s00cb_02f0& b)
{
    Vector3_s00cb_02f0 result;
    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;
    return result;
}
static __forceinline Vector3_s00cb_02f0& ScaleInPlace_s00cadf50(Vector3_s00cb_02f0& v, float s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}
static __forceinline Vector3_s00cb_02f0 Scale_s00cadf50(const Vector3_s00cb_02f0& v, float s)
{
    return ScaleInPlace_s00cadf50(Vector3_s00cb_02f0(v), s);
}
static __forceinline float WrapAngle_s00cadf50(float angle)
{
    const float wrapped = fmodf(angle, kTwoPI);
    if (wrapped > kPI)
        return wrapped - kTwoPI;
    if (wrapped < -kPI)
        return wrapped + kTwoPI;
    return wrapped;
}

// @ 0x00cadf50
extern "C" __declspec(noinline) Vector3_s00cb_02f0 TurnTowards(const Vector3_s00cb_02f0& from, const Vector3_s00cb_02f0& to, float turnRate, float dt) throw(...)
{
    Vector3_s00cb_02f0 result(to);
    const Vector3_s00cb_02f0 axis = Cross_s00cadf50(from, to);
    const float x = axis.x, y = axis.y;
    float inverse = 0.0f;
    float square = axis.z * axis.z;
    square += y * y;
    square += x * x;
    inverse = 1.0f / (float)sqrt(square + 1.0e-8f);
    const float angle = fabsf(WrapAngle_s00cadf50(SignedAngleTurnTowards(from, to, Scale_s00cadf50(axis, inverse))));
    const float limit = turnRate * dt;
    if (fabsf(angle) > limit)
        result = RotateTowards_00b0fd00(from, to, limit / angle);
    return result;
}

// ---- items of slice s00cae280 begin
struct Vector3_s00cae280 {
    float x, y, z;
    Vector3_s00cae280() {}
    Vector3_s00cae280(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00cae280(const Vector3_s00cae280& v) : x(v.x), y(v.y), z(v.z) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Dot(const Vector3_s00cae280& b) const { return x * b.x + y * b.y + z * b.z; }
    Vector3_s00cae280 Cross(const Vector3_s00cae280& b) const
    {
        return Vector3_s00cae280(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    Vector3_s00cae280& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline Vector3_s00cae280 operator+(const Vector3_s00cae280& a, const Vector3_s00cae280& b) { return Vector3_s00cae280(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3_s00cae280 operator-(const Vector3_s00cae280& a, const Vector3_s00cae280& b) { return Vector3_s00cae280(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3_s00cae280 operator*(const Vector3_s00cae280& a, float s) { return Vector3_s00cae280(a.x * s, a.y * s, a.z * s); }
inline Vector3_s00cae280 operator-(const Vector3_s00cae280& a) { return Vector3_s00cae280(-a.x, -a.y, -a.z); }
struct Quaternion_s00cae280 { float x, y, z, w; };
__forceinline Vector3_s00cae280 NormSafe280(const Vector3_s00cae280& v) {  // 0x00449c20
    Vector3_s00cae280 out;
    SP::normalized_safe((RwVector3*)&out, (const RwVector3*)&v);
    return out;
}
bool operator!=(const Vector3_s00cae280& a, const Vector3_s00cae280& b);                         // 0x0041dd30
__forceinline float Dot3_s00cae280(const Vector3_s00cae280& v)                                   // 0x004885d0 (squared length)
{ return SP::Dot3(*AsRwVector3(&v)); }
Vector3_s00cae280 RotateTowards_s00cae280(const Vector3_s00cae280& from, const Vector3_s00cae280& to, float t);      // 0x00b0fd00
Vector3_s00cae280 CircleTangentPoint_s00cae280(const Vector3_s00cae280& center, float radius,
                            const Vector3_s00cae280& from, const Vector3_s00cae280& dir);        // 0x00699800
extern "C" Quaternion_s00cae280 QuaternionFromFacingAndUp_0069b600(const Vector3_s00cae280& facing, const Vector3_s00cae280& up); // 0x0069b600
struct cPlanetModel_s00cae280 {
    Quaternion_s00cae280* SnapOrientationToSurface(Quaternion_s00cae280* out, const Vector3_s00cae280* pos, const Quaternion_s00cae280* q, float height) { return (Quaternion_s00cae280*)((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceNormalOrientation((::Quaternion*)out, (const Vec3*)pos, (const Vec3*)q, height); } // 0x00b7f320 (ret 16)
    Quaternion_s00cae280* AlignOrientationToSurface(Quaternion_s00cae280* out, const Vector3_s00cae280* pos, const Quaternion_s00cae280* q) { return (Quaternion_s00cae280*)((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation_2((::Quaternion*)out, (const Vec3*)pos, (const Vec3*)q); }             // 0x00b7f1f0 (ret 12)
};
__forceinline cPlanetModel_s00cae280* PlanetModel_s00cae280() { return (cPlanetModel_s00cae280*)SP::PlanetModel(); }   // 0x00b3d350
#define kZeroVector_s00cae280 (*(const Vector3_s00cae280*)&kZeroVector_s00ca_ded0)
float kTurnCircleTolerance_s00cae280 = 0.9f;
float kGoalCircleTolerance_s00cae280 = 0.9f;
float kSlowTurnAngle_s00cae280 = 0.1f;
struct LocoGoal_s00cae280 {
    Vector3_s00cae280* mpBegin;          // +0x00 path points
    Vector3_s00cae280* mpEnd;            // +0x04
    uint32_t pad08[3];
    Vector3_s00cae280 mTarget;           // +0x14
    uint32_t pad20[12];
    Vector3_s00cae280 mFacing;           // +0x50 arrival facing
    int mMode;                 // +0x5c
    float mStopDistance;       // +0x60
    const Vector3_s00cae280* GetNextPoint() { return ((const Vector3_s00cae280* (__thiscall*)(void*))::FUN_00c423c0)(this); }   // 0x00c423c0
};
struct cLocomotiveObject_s00cae280 {
    virtual void pv_s00cae280_00(); virtual void pv_s00cae280_01();
    virtual void pv_s00cae280_02(); virtual void pv_s00cae280_03();
    virtual void pv_s00cae280_04(); virtual void pv_s00cae280_05();
    virtual void pv_s00cae280_06(); virtual void pv_s00cae280_07();
    virtual void pv_s00cae280_08(); virtual void pv_s00cae280_09();
    virtual void pv_s00cae280_10();
    virtual const Vector3_s00cae280& GetPosition();            // +0x2c
    virtual void pv_s00cae280_12(); virtual void pv_s00cae280_13();
    virtual void pv_s00cae280_14(); virtual void pv_s00cae280_15();
    virtual void pv_s00cae280_16(); virtual void pv_s00cae280_17();
    virtual void pv_s00cae280_18(); virtual void pv_s00cae280_19();
    virtual void pv_s00cae280_20(); virtual void pv_s00cae280_21();
    virtual void pv_s00cae280_22(); virtual void pv_s00cae280_23();
    virtual void pv_s00cae280_24(); virtual void pv_s00cae280_25();
    virtual void pv_s00cae280_26(); virtual void pv_s00cae280_27();
    virtual void pv_s00cae280_28(); virtual void pv_s00cae280_29();
    virtual void pv_s00cae280_30(); virtual void pv_s00cae280_31();
    virtual void pv_s00cae280_32(); virtual void pv_s00cae280_33();
    virtual void pv_s00cae280_34(); virtual void pv_s00cae280_35();
    virtual void pv_s00cae280_36(); virtual void pv_s00cae280_37();
    virtual void pv_s00cae280_38(); virtual void pv_s00cae280_39();
    virtual void pv_s00cae280_40(); virtual void pv_s00cae280_41();
    virtual void pv_s00cae280_42(); virtual void pv_s00cae280_43();
    virtual void* Cast(uint32_t type);               // +0xb8
    uint32_t pad04[0x9b];
    int mFlags;                                      // +0x270
    LocoGoal_s00cae280* GetGoal();                             // 0x00c41ec0
    bool IsNearGoal();                               // 0x00c42e20
};
struct ILocomotion_s00cae280 {
    virtual void pv_s00cae280_i00(); virtual void pv_s00cae280_i01();
    virtual void pv_s00cae280_i02(); virtual void pv_s00cae280_i03();
    virtual void pv_s00cae280_i04(); virtual void pv_s00cae280_i05();
    virtual void pv_s00cae280_i06(); virtual void pv_s00cae280_i07();
    virtual void pv_s00cae280_i08(); virtual void pv_s00cae280_i09();
    virtual void pv_s00cae280_i10(); virtual void pv_s00cae280_i11();
    virtual void SetOrientation(const Quaternion_s00cae280& q); // +0x3c (slot 15)
    virtual void pv_s00cae280_i16(); virtual void pv_s00cae280_i17();
    virtual void pv_s00cae280_i18(); virtual void pv_s00cae280_i19();
    virtual void pv_s00cae280_i20(); virtual void pv_s00cae280_i21();
    virtual void pv_s00cae280_i22();
    virtual Vector3_s00cae280 GetFacing();                     // +0x5c (slot 23)
    virtual void pv_s00cae280_i24(); virtual void pv_s00cae280_i25();
    virtual void pv_s00cae280_i26(); virtual void pv_s00cae280_i27();
    virtual void pv_s00cae280_i28(); virtual void pv_s00cae280_i29();
    virtual void pv_s00cae280_i30(); virtual void pv_s00cae280_i31();
    virtual void pv_s00cae280_i32(); virtual void pv_s00cae280_i33();
    virtual void pv_s00cae280_i34(); virtual void pv_s00cae280_i35();
    virtual void pv_s00cae280_i36(); virtual void pv_s00cae280_i37();
    virtual void pv_s00cae280_i38(); virtual void pv_s00cae280_i39();
    virtual void pv_s00cae280_i40(); virtual void pv_s00cae280_i41();
    virtual void pv_s00cae280_i42(); virtual void pv_s00cae280_i43();
    virtual void pv_s00cae280_i44(); virtual void pv_s00cae280_i45();
    virtual void pv_s00cae280_i46(); virtual void pv_s00cae280_i47();
    virtual void pv_s00cae280_i48(); virtual void pv_s00cae280_i49();
    virtual float GetMaxSpeed();                     // +0xc8 (slot 50)
    virtual void pv_s00cae280_i51();
    virtual float GetMaxAcceleration();              // +0xd0 (slot 52)
};
struct cCreatureLocomotion_s00cae280 {
    uint32_t pad00[0xd];
    ILocomotion_s00cae280 mLocomotion;                         // +0x34
    uint32_t pad38[0x79];
    float mTurnRate;                                 // +0x21c
    uint32_t pad220[0x236];
    uint8_t mFlagsAF8;                               // +0xaf8
    uint8_t padaf9[0x23];
    int mbB1C;                                       // +0xb1c
    uint8_t padb20[0xad];
    bool mbBCD;                                      // +0xbcd
    float GetSpeedA();                               // 0x00c9ee90
    float GetSpeedB();                               // 0x00c9f380
};
struct LocoSteerParams_s00cae280 {
    Vector3_s00cae280 mVelocity;         // +0x00 (in/out)
    float mUnk0c;
    float mDeltaTime;          // +0x10
    cLocomotiveObject_s00cae280* mpObject; // +0x14
};
static __forceinline float ArrivalSpeed_s00cae280(float maxSpeed, float dist, float dt, float accel)
{
    float a = Min(maxSpeed, dist / dt);
    return Min(a, sqrtf(accel * dist));
}

// @ 0x00cae280
__declspec(noinline) void LocomotiveSteer_s00cae280(LocoSteerParams_s00cae280* params)
{
    cLocomotiveObject_s00cae280* object = params->mpObject;
    cCreatureLocomotion_s00cae280* owner = object ? (cCreatureLocomotion_s00cae280*)object->Cast(0x137e8e0) : 0;
    bool slowTurn = owner->mbB1C != 0 || (owner->mFlagsAF8 & 4) != 0;

    float speed = params->mVelocity.Length();
    float dt = params->mDeltaTime;
    ILocomotion_s00cae280* loco = &owner->mLocomotion;
    float maxSpeed = loco->GetMaxSpeed();
    float speedA = owner->GetSpeedA();
    float speedB = owner->GetSpeedB() * 0.2f;
    float refSpeed = speedB > speedA ? speedB : speedA;
    float turnScale;
    if (slowTurn && refSpeed > 0.0f)
        turnScale = SseClamp(speed / refSpeed, 0.1f, 1.0f);
    else
        turnScale = 1.0f;
    float maxTurnRate = owner->mTurnRate * turnScale;
    float speedRatio = speed / maxTurnRate;
    float radius = 1.0f > speedRatio ? 1.0f : speedRatio;

    const Vector3_s00cae280& pos = object->GetPosition();
    Vector3_s00cae280 facing = loco->GetFacing();
    LocoGoal_s00cae280* goal = object->GetGoal();
    bool hasMode = goal->mMode != 0;
    bool nearGoal = object->IsNearGoal();
    Vector3_s00cae280 toGoal = goal->mTarget - pos;
    float distToGoal = toGoal.Length();
    const Vector3_s00cae280& nextPoint = *goal->GetNextPoint();
    float stopDistance = goal->mStopDistance;
    bool pathEmpty = goal->mpBegin == goal->mpEnd;
    int flags = object->mFlags;
    Vector3_s00cae280 desiredVelocity = kZeroVector_s00cae280;
    Vector3_s00cae280 newFacing = facing;
    float distToNext = (nextPoint - pos).Length();
    float accel = loco->GetMaxAcceleration();

    if (owner->mbBCD) {
        accel = owner->GetSpeedB() * 4.0f;
    } else if (((flags >> 2) & 1) != 0 || !hasMode || nearGoal) {
        accel *= 2.0f;
    } else {
        Vector3_s00cae280 dir = NormSafe280(distToGoal > 1.5258789e-05f ? toGoal : params->mVelocity);
        if (pathEmpty) {
            switch (goal->mMode) {
            case 1:
            case 4: {
                float s = ArrivalSpeed_s00cae280(maxSpeed, distToNext, dt, accel);
                desiredVelocity = dir * s;
                if (stopDistance > distToNext)
                    accel *= 16.0f;
                break;
            }
            case 2:
                desiredVelocity = dir * maxSpeed;
                break;
            case 3: {
                Vector3_s00cae280 up = NormSafe280(goal->mTarget);
                Vector3_s00cae280 side = goal->mFacing.Cross(up);
                if (side.Dot(dir) > 0.0f)
                    side = -side;
                Vector3_s00cae280 center = goal->mTarget + side * radius;
                if (kTurnCircleTolerance_s00cae280 * radius <= (pos - center).Length()) {
                    Vector3_s00cae280 aim;
                    if (goal->mFacing.Dot(dir) < 0.0f)
                        aim = goal->mTarget + side * (radius * 2.0f);
                    else
                        aim = goal->mTarget - goal->mFacing * (distToNext * 0.5f);
                    Vector3_s00cae280 tangent = CircleTangentPoint_s00cae280(center, radius, pos, NormSafe280(aim - pos));
                    if (tangent != kZeroVector_s00cae280) {
                        Vector3_s00cae280 toTangent = tangent - pos;
                        dir = NormSafe280(toTangent);
                        distToNext = (tangent - goal->mTarget).Length() + toTangent.Length();
                    }
                }
                float s = ArrivalSpeed_s00cae280(maxSpeed, distToNext, dt, accel);
                desiredVelocity = dir * s;
                if (stopDistance > distToNext)
                    accel *= 16.0f;
                break;
            }
            }
        } else {
            float goalRadius = 1.0f > speedRatio ? 1.0f : speedRatio;
            Vector3_s00cae280 up = NormSafe280(goal->mTarget);
            Vector3_s00cae280 toFirst = *goal->mpBegin - goal->mTarget;
            Vector3_s00cae280 along = NormSafe280(toFirst - up * up.Dot(toFirst));
            Vector3_s00cae280 side = along.Cross(up);
            if (side.Dot(dir) > 0.0f)
                side = -side;
            Vector3_s00cae280 center = goal->mTarget + side * goalRadius;
            if (goalRadius * kGoalCircleTolerance_s00cae280 <= (pos - center).Length()) {
                Vector3_s00cae280 aim;
                if (along.Dot(dir) < 0.0f)
                    aim = goal->mTarget + side * (goalRadius * 2.0f);
                else
                    aim = goal->mTarget - along * (distToGoal * 0.5f);
                Vector3_s00cae280 tangent = CircleTangentPoint_s00cae280(center, goalRadius, pos, NormSafe280(aim - pos));
                if (tangent != kZeroVector_s00cae280) {
                    Vector3_s00cae280 toTangent = tangent - pos;
                    dir = NormSafe280(toTangent);
                    distToGoal = (tangent - goal->mTarget).Length() + toTangent.Length();
                }
            }
            float s = ArrivalSpeed_s00cae280(maxSpeed, distToNext, dt, accel);
            desiredVelocity = dir * s;
        }

        if (goal->mMode != 4) {
            if (stopDistance > distToNext && Dot3_s00cae280(goal->mFacing) > 1.5258789e-05f)
                newFacing = goal->mFacing;
            else if (desiredVelocity.SquaredLength() > 1.5258789e-05f)
                newFacing = NormSafe280(desiredVelocity);

            float angle = acosf(SseClamp(newFacing.Dot(facing), -1.0f, 1.0f));
            if (angle > 1.5258789e-05f) {
                float turnRate = owner->mTurnRate;
                float timeToGoal = maxSpeed > 1.5258789e-05f ? distToGoal / maxSpeed : 1.0f;
                if (timeToGoal > 1.5258789e-05f)
                    turnRate = angle / timeToGoal * 2.0f;
                float t = Min(maxTurnRate, turnRate) * dt / angle;
                facing = RotateTowards_s00cae280(facing, newFacing, Min(1.0f, t));
            } else {
                facing = newFacing;
            }
            facing = NormSafe280(facing);
            Vector3_s00cae280 up = NormSafe280(pos);
            Quaternion_s00cae280 q = QuaternionFromFacingAndUp_0069b600(facing, up);
            Quaternion_s00cae280 orientation;
            if (owner->mbB1C == 0)
                PlanetModel_s00cae280()->SnapOrientationToSurface(&orientation, &pos, &q, 5.0f);
            else
                PlanetModel_s00cae280()->AlignOrientationToSurface(&orientation, &pos, &q);
            loco->SetOrientation(orientation);
        }
    }

    float turnAngle = acosf(SseClamp(newFacing.Dot(facing), -1.0f, 1.0f));
    Vector3_s00cae280 targetVelocity = desiredVelocity;
    if (slowTurn && goal->mMode != 4 && turnAngle > kSlowTurnAngle_s00cae280)
        targetVelocity = facing * desiredVelocity.Length();
    Vector3_s00cae280 accelVec = (targetVelocity - params->mVelocity) * (1.0f / dt);
    if (accelVec.Dot(facing) > 0.0f) {
        float len = accelVec.Length();
        if (len > accel)
            accelVec *= accel / len;
    }
    Vector3_s00cae280 velocity = accelVec * dt + params->mVelocity;
    params->mVelocity = velocity;
    float len = velocity.Length();
    if (len > maxSpeed)
        params->mVelocity = velocity * (maxSpeed / len);
    if (slowTurn && goal->mMode != 4 && turnAngle > kSlowTurnAngle_s00cae280)
        params->mVelocity = facing * params->mVelocity.Length();
}
// ---- items of slice s00cae280 end

// @ 0x00cae0e0
__declspec(noinline) Vector3_s00ca_ded0 ProjectToFlightSurface(const Vector3_s00ca_ded0& pos, cCreatureFlyer* pFlyer)
{
    float radius = pFlyer->GetGroundRadius(pos);
    Vector3_s00ca_ded0 dir = pos.Normalized();
    Vector3_s00ca_ded0 from = dir * (radius + 128.0f);
    Vector3_s00ca_ded0 to = dir * radius;
    Vector3_s00ca_ded0 hit;
    if (SweepTest(pFlyer ? &pFlyer->mLocomotion : 0, from, to, &hit, 1)) {
        float dist = hit.Length() + 5.0f;
        return dir * dist;
    }
    return to;
}

// ---- items of slice s00caf650 begin
typedef unsigned int u32_s00cafe90;
struct Vector3_s00cafe90 { float x, y, z;
    Vector3_s00cafe90() {}
    Vector3_s00cafe90(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s00cafe90 operator+(const Vector3_s00cafe90& v) const { return Vector3_s00cafe90(x + v.x, y + v.y, z + v.z); }
    Vector3_s00cafe90 operator-(const Vector3_s00cafe90& v) const { return Vector3_s00cafe90(x - v.x, y - v.y, z - v.z); }
    Vector3_s00cafe90 operator*(float s) const { return Vector3_s00cafe90(x * s, y * s, z * s); }
    Vector3_s00cafe90& operator+=(const Vector3_s00cafe90& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3_s00cafe90& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
struct Quaternion_s00cafe90 { float x, y, z, w; };
struct cLocomotiveObject_s00cafe90 {
    virtual void pv_s00cafe90_00(); virtual void pv_s00cafe90_01();
    virtual void pv_s00cafe90_02(); virtual void pv_s00cafe90_03();
    virtual void pv_s00cafe90_04(); virtual void pv_s00cafe90_05();
    virtual void pv_s00cafe90_06(); virtual void pv_s00cafe90_07();
    virtual void pv_s00cafe90_08(); virtual void pv_s00cafe90_09();
    virtual void pv_s00cafe90_10();
    virtual const Vector3_s00cafe90* GetPosition();                 // +0x2c (slot 11)
    virtual const Quaternion_s00cafe90* GetOrientation();           // +0x30 (slot 12)
    virtual void pv_s00cafe90_13(); virtual void pv_s00cafe90_14();
    virtual void SetOrientation(const Quaternion_s00cafe90& q);     // +0x3c (slot 15)
    virtual void pv_s00cafe90_16(); virtual void pv_s00cafe90_17();
    virtual void pv_s00cafe90_18(); virtual void pv_s00cafe90_19();
    virtual void pv_s00cafe90_20(); virtual void pv_s00cafe90_21();
    virtual void pv_s00cafe90_22();
    virtual Vector3_s00cafe90 GetFacing();                          // +0x5c (slot 23)
};
struct cCreatureFlyer_s00cafe90 {
    u32_s00cafe90 pad00[0x34 / 4];
    cLocomotiveObject_s00cafe90 mLocomotion;                        // +0x34
    u32_s00cafe90 pad38[(0xF0 - 0x38) / 4];
    int mField_F0;                                                  // +0x0f0
    u32_s00cafe90 padF4[(0x21C - 0xF4) / 4];
    float mTurnRate;                                                // +0x21c
    float GetSpeed();                                               // 0x00c9f380
};
struct SteeringState_s00cafe90 {
    Vector3_s00cafe90 mDir;                                         // +0x000
    u32_s00cafe90 mPad0C;                                           // +0x00c
    float mTime;                                                    // +0x010
};
struct cFlyingLocomotion_s00cafe90 {
    void* vtable;
    u32_s00cafe90 pad04[3];
    float mBank;                                                    // +0x10
    void ApplyFacing(cCreatureFlyer_s00cafe90* pFlyer, const Vector3_s00cafe90& dir, float dt);  // 0x00caf650
    void UpdateSteering(cCreatureFlyer_s00cafe90* flyer, const Vector3_s00cafe90* target, SteeringState_s00cafe90* state);  // 0x00cafe90
};
extern Vector3_s00cafe90 RotateByQuat_s00cafe90(const Vector3_s00cafe90& v, const Quaternion_s00cafe90& q);                 // 0x0059aed0
__forceinline Vector3_s00cafe90 RotateTowardsRate_s00cafe90(const Vector3_s00cafe90& from, const Vector3_s00cafe90& to, float rate, float dt) { return ((Vector3_s00cafe90 (__cdecl*)(const Vector3_s00cafe90&, const Vector3_s00cafe90&, float, float))TurnTowards)(from, to, rate, dt); }   // 0x00cadf50
Vector3_s00cafe90 kBoneAxis_s00cafe90;                              // 0x0169a3fc

inline void CopyVector(Vector3_s00cafe90& to, const Vector3_s00cafe90& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}

// @ 0x00cafe90
// Turns the flyer along the ground towards its target and steers the velocity there, capped at the flyer's speed.
void cFlyingLocomotion_s00cafe90::UpdateSteering(cCreatureFlyer_s00cafe90* flyer, const Vector3_s00cafe90* target, SteeringState_s00cafe90* state)
{
    cLocomotiveObject_s00cafe90* loco = &flyer->mLocomotion;
    Vector3_s00cafe90 facing = loco->GetFacing();
    Quaternion_s00cafe90 q;
    ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2((::Quaternion*)&q, (const Vec3*)loco->GetPosition(), (const Vec3*)&facing);
    Vector3_s00cafe90 up;
    CopyVector(up, RotateByQuat_s00cafe90(kBoneAxis_s00cafe90, q));
    float turnRate = flyer->mTurnRate;
    up = RotateTowardsRate_s00cafe90(facing, up, turnRate, state->mTime);
    ApplyFacing(flyer, up, state->mTime);

    Vector3_s00cafe90 delta = *target - *loco->GetPosition();
    float distance = sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
    if (distance < 1.0f) {
        state->mDir *= 0.25f;
        return;
    }
    state->mDir += (delta - state->mDir) * 0.5f;
    float speed = flyer->GetSpeed();
    float lengthSquared = state->mDir.x * state->mDir.x + state->mDir.y * state->mDir.y + state->mDir.z * state->mDir.z;
    if (sqrtf(lengthSquared) > speed) {
        float inverse = 1.0f / sqrtf(lengthSquared + 1e-8f);
        Vector3_s00cafe90 direction = state->mDir * inverse;
        state->mDir.x = direction.x * speed;
        state->mDir.y = direction.y * speed;
        state->mDir.z = direction.z * speed;
    }
}
// ---- items of slice s00caf650 end

// ---- items of slice s00caf650 begin (bone-state copy helpers)
// RefCounted (EA/RefCounted.h) and Vector3 (rw/math/fpu/VectorTemplates.h) are header
// classes: the ref-counted base here is only a vptr and the axis a plain xyz, so both
// get stand-in names.  The layouts below are the slice's exact byte layouts.
struct RefCounted_s00cb01e0 {
    virtual void AddRef();    // vtable +0x00
    virtual void Release();   // vtable +0x04
};
struct SmartPtr_s00cb01e0 {
    RefCounted_s00cb01e0* mPtr;   // +0x00 (4 bytes)
};
struct Vec3_s00cb01e0 { float x, y, z; };
struct cOrientation {
    unsigned int mFlags;                    // +0x000
    char pad04[0x1c];
    RefCounted_s00cb01e0* mTarget;          // +0x020 (raw pointer, refcounted separately)
    char pad24[0xcc];
    float mAngle;                           // +0x0f0
    Vec3_s00cb01e0 mAxis;                   // +0x0f4
    cOrientation& operator=(const cOrientation& o);   // 0x00af1910
};
struct BoneSet {
    cOrientation mOrients[8];               // +0x000 (0x100 bytes each)
    SmartPtr_s00cb01e0 mPtrs[8];            // +0x800
};
struct NodeCore {
    unsigned int mField0;                   // +0x000
    cOrientation mOrients[8];               // +0x004
    SmartPtr_s00cb01e0 mPtrs[8];            // +0x804
    NodeCore* CopyConstruct(const NodeCore& src);   // 0x00cb02a0
};
extern "C" void __stdcall CopyCtorIterator(void* dst, const void* src, unsigned int size, int count, void* ctor);
extern "C" void OrientationCopyCtor();   // 0x00c29ab0
extern "C" void SmartPtrCopyCtor();      // 0x00ac8980
static __forceinline void AssignSmartPtr_cb01e0(SmartPtr_s00cb01e0& sp, RefCounted_s00cb01e0* p)
{
    if (p != sp.mPtr) {
        RefCounted_s00cb01e0* old = sp.mPtr;
        if (p) p->AddRef();
        sp.mPtr = p;
        if (old) old->Release();
    }
}
// ---- items of slice s00caf650 end

// ---- items of slice s00caf650 begin (bucket release, port_00cb0130)
// Object / Model / the hashtable node are header classes; only their vptr / xyz-like byte layouts are used here, so
// they keep the slice's exact layouts under stand-in names in their own namespace (they must not collide with the
// global Node / Value above).  The layouts below are the slice's exact byte layouts.
namespace port_00cb0130 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct ObjectRef {
    Object* mpObject;
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
struct Model {
    int mnData[64];
    ~Model();                                                       // 0x00c2e4e0
};
struct Entry {
    Model     mModels[8];
    ObjectRef mObjects[8];          // +0x800
};
struct Value {
    int   first;
    Entry second;                   // +0x04
};
struct Node {
    Value mValue;
    Node* mpNext;                   // +0x824
};
// eastl::hashtable
struct EntryTable {
    int      mnHash;
    Node**   mpBucketArray;         // +0x04
    unsigned mnBucketCount;         // +0x08
    int      mnElementCount;        // +0x0c
    void DoFreeNode(Node* pNode)
    {
        pNode->~Node();
        ::operator delete[](pNode);
    }
    void DoFreeNodes(Node** pNodeArray, unsigned n);
};

}  // namespace port_00cb0130

namespace port_00cb0130 {
// @ 0x00cb0130
void EntryTable::DoFreeNodes(Node** pNodeArray, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        Node* pNode = pNodeArray[i];
        while (pNode) {
            Node* const pTemp = pNode;
            pNode = pNode->mpNext;
            DoFreeNode(pTemp);
        }
        pNodeArray[i] = 0;
    }
}
}

// ---- items of slice s00caf650 end

// @ 0x00cb01e0
__declspec(noinline) void CopyBoneSet(const cOrientation* src, BoneSet* dst)
{
    for (int i = 0; i < 8; ++i) {
        const cOrientation& s = src[i];
        cOrientation& d = dst->mOrients[i];
        d = s;
        d.mAngle = s.mAngle;
        d.mAxis = s.mAxis;
        if (s.mFlags)
            AssignSmartPtr_cb01e0(dst->mPtrs[i], s.mTarget);
        else
            AssignSmartPtr_cb01e0(dst->mPtrs[i], 0);
    }
}

// @ 0x00cb02a0
NodeCore* NodeCore::CopyConstruct(const NodeCore& src)
{
    mField0 = src.mField0;
    const cOrientation* s = src.mOrients;
    cOrientation* d = mOrients;
    CopyCtorIterator(d, s, 0x100, 8, (void*)&OrientationCopyCtor);
    CopyCtorIterator(d + 8, s + 8, 4, 8, (void*)&SmartPtrCopyCtor);
    return this;
}

// ---- items of slice s00caf650 end

// @ 0x00cb02f0
void cFlyingLocomotion_s00cb_02f0::Update(LocoSteerParams* params)
{
    struct SpeedRamp {
        static __forceinline float Approach(float value, float limit, float rate, const float& deltaTime)
        {
            if (limit > value) {
                value += rate * deltaTime;
                if (value > limit)
                    value = limit;
            }
            else if (value > limit) {
                value -= rate * deltaTime;
                if (value < limit)
                    value = limit;
            }
            return value;
        }
    };
    struct AngleWrapper {
        static __forceinline float Wrap(float angle)
        {
            if (angle > kPI)
                return angle - kTwoPI;
            if (angle < -kPI)
                return angle + kTwoPI;
            return angle;
        }
    };
    struct LiftRamp {
        static __forceinline float Approach(float& value, float limit, float deltaTime)
        {
            if (value > limit) {
                value -= deltaTime;
                if (value < 0.0f)
                    value = 0.0f;
            }
            else if (value < limit) {
                value += deltaTime;
                if (value > limit)
                    value = limit;
            }
            return value;
        }
    };
    typedef FlightVector3_s00cb_02f0 (__cdecl *ProjectFn)(const FlightVector3_s00cb_02f0&, cCreatureFlyer_s00cb_02f0*);
#define FLYTO(t) ((cFlyingLocomotion_s00cafe90*)this)->UpdateSteering((cCreatureFlyer_s00cafe90*)pFlyer, (const Vector3_s00cafe90*)t, (SteeringState_s00cafe90*)params)
#define PROJECTTO ((void (__cdecl*)(FlightVector3_s00cb_02f0*, const FlightVector3_s00cb_02f0&, cCreatureFlyer_s00cb_02f0*))(Vector3_s00ca_ded0 (*)(const Vector3_s00ca_ded0&, cCreatureFlyer*))ProjectToFlightSurface)
#define PROJECT ((ProjectFn)(Vector3_s00ca_ded0 (*)(const Vector3_s00ca_ded0&, cCreatureFlyer*))ProjectToFlightSurface)
    if (mbReset) {
        cCreatureFlyer_s00cb_02f0* pFlyer = params->mpObject ? params->mpObject->Cast(0x137E8E0) : 0;
        cLocomotionRequest* request = ((cLocomotionRequest*)((Spatial*)params->mpObject)->GetContext());
        if (request->mMode != 0) {
            int count = request->size();
            for (int i = 0; i < count; i++) {
                FlightVector3_s00cb_02f0& position = (*request)[i].mPosition;
                position = PROJECT((*request)[i].mPosition, pFlyer);
            }
            request->mGoal.mPosition = PROJECT(request->mGoal.mPosition, pFlyer);
        }
        request->mLastDistance = 0.0f;
        mbReset = false;
    }

    cCreatureFlyer_s00cb_02f0* pFlyer = params->mpObject ? params->mpObject->Cast(0x137E8E0) : 0;
    cLocomotiveObject_s00cb_02f0* loco = &pFlyer->mLocomotion;
    cLocomotionRequest* request = ((cLocomotionRequest*)((Spatial*)loco)->GetContext());
    if (request->mMode == 0) {
        FlightVector3_s00cb_02f0 idle;
        PROJECTTO(&idle, *loco->GetPosition(), pFlyer);
        FLYTO(&idle);
        return;
    }

    FlightVector3_s00cb_02f0 pos = *loco->GetPosition();
    FlightVector3_s00cb_02f0 up = pos.Normalized();
    FlightVector3_s00cb_02f0 facing = loco->GetFacing();
    SymbolNumbers_s00cb_02f0::Reserve64();
    SymbolNumbers_s00cb_02f0::Reserve1();
    FlightVector3_s00cb_02f0 target = request->mGoal.mPosition;
    FlightVector3_s00cb_02f0 toTarget = target - pos;
    float dist = toTarget.Length();
    bool reached = request->mGoal.mGoalStopDistance > dist ||
        (request->mStallTime > 0.5f && request->mAcceptableStopDistance > dist);
    if (reached) {
        mbAligned = false;
        if (request->empty()) {
            loco->StopMovement();
            FLYTO(&target);
            return;
        }
        request->mGoal = request->front();
        request->erase(request->begin());
        target = request->mGoal.mPosition;
        dist = (target - pos).Length();
        request->mStallTime = 0.0f;
    }
    else {
        if (dist >= request->mLastDistance) {
            float deltaTime = params->mDeltaTime;
            request->mStallTime += deltaTime;
            request->mLastDistance = dist;
        }
        else {
            request->mStallTime = 0.0f;
            request->mLastDistance = dist;
        }
    }

    SymbolNumbers_s00cb_02f0::Reserve16();
    SymbolNumbers_s00cb_02f0::Reserve4();
    SymbolNumbers_s00cb_02f0::Reserve4();
    SymbolNumbers_s00cb_02f0::Reserve1();
    toTarget = target - pos;
    FlightVector3_s00cb_02f0 dir = toTarget.Normalized();
    if (pos.Normalized().Dot(up) < 0.97f) {
        FlightVector3_s00cb_02f0 avoid;
        ((void (__cdecl*)(FlightVector3_s00cb_02f0*, const FlightVector3_s00cb_02f0*, cCreatureFlyer_s00cb_02f0*))ScaleNormalizedVec)(&avoid, &(pos + dir * 16.0f), pFlyer);
        dir = (avoid - pos).Normalized();
        target = avoid;
    }

    SymbolNumbers_s00cb_02f0::Reserve16();
    SymbolNumbers_s00cb_02f0::Reserve4();
    SymbolNumbers_s00cb_02f0::Reserve4();
    SymbolNumbers_s00cb_02f0::Reserve1();
    float alignment = dir.Dot(up);
    if (!mbAligned && (alignment > kFlyAlignThreshold || alignment < -kFlyAlignThreshold))
        mbAligned = true;
    if (mbAligned) {
        FLYTO(&target);
        return;
    }

    float hover = loco->GetHoverHeight();
    float cruiseSpeed = pFlyer->GetMaxSpeed();
    float lookAhead = Min(dist, cruiseSpeed * 2.0f + hover);
    float clearance = Min(dist, pFlyer->GetMaxSpeed() * 4.0f);
    float altitude = pos.Length() - Max(pFlyer->GetGroundRadius((const Vector3_s00cb_02f0&)pos), target.Length());

    FlightVector3_s00cb_02f0 lateral = (dir - up * dir.Dot(up)).Normalized();
    SymbolNumbers_s00cb_02f0::Reserve16();
    FlightVector3_s00cb_02f0 side = facing.Cross(up).Normalized();
    SymbolNumbers_s00cb_02f0::Reserve16();
    SymbolNumbers_s00cb_02f0::Reserve4();
    FlightVector3_s00cb_02f0 forward = (facing - up * facing.Dot(up)).Normalized();
    // Codeless locals: like SymbolNumbers_s00cb_02f0, they only move cl's symbol numbers.
    int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0, n8 = 0, n9 = 0;
    int n10 = 0, n11 = 0, n12 = 0, n13 = 0, n14 = 0, n15 = 0, n16 = 0, n17 = 0, n18 = 0, n19 = 0;
    int n20 = 0, n21 = 0, n22 = 0, n23 = 0, n24 = 0, n25 = 0, n26 = 0, n27 = 0, n28 = 0, n29 = 0;
    int n30 = 0, n31 = 0, n32 = 0;
    FlightVector3_s00cb_02f0 steer;
    if (forward.Dot(lateral) > 0.0f)
        steer = lateral;
    else if (side.Dot(lateral) < 0.0f) {
        steer.x = -side.x;
        steer.y = -side.y;
        steer.z = -side.z;
    }
    else
        steer = side;

    FlightVector3_s00cb_02f0 hitPos;
    bool blocked = SweepTest(loco, (const Vector3_s00cb_02f0&)pos, (const Vector3_s00cb_02f0&)(pos + dir * lookAhead), (Vector3_s00cb_02f0*)&hitPos, 0);
    if (!blocked) {
        FlightVector3_s00cb_02f0 groundHit = ((cPlanetModel_s00cb_02f0*)SP::PlanetModel())->IntersectRay((const Vector3_s00cb_02f0&)pos, (const Vector3_s00cb_02f0&)dir);
        SymbolNumbers_s00cb_02f0::Reserve4();
        SymbolNumbers_s00cb_02f0::Reserve1();
        SymbolNumbers_s00cb_02f0::Reserve1();
        blocked = !(groundHit == *(const FlightVector3_s00cb_02f0*)&kZeroVector_s00ca_ded0) && (groundHit - pos).Length() < clearance;
    }
    float liftTarget = blocked ? kFlyLiftRate : 0.0f;

    if (LiftRamp::Approach(mLift, liftTarget, params->mDeltaTime) > 0.0f) {
        steer = (steer + up * mLift).Normalized();
    }
    else if (altitude > 0.0f) {
        float descent = Min(altitude, 5.0f) * 0.2f;
        FlightVector3_s00cb_02f0 safe;
        steer = *(FlightVector3_s00cb_02f0*)SP::normalized_safe((RwVector3*)&safe, (const RwVector3*)&(steer - up * descent));
    }

    float turnRate = pFlyer->mTurnRate;
    steer = ((FlightVector3_s00cb_02f0 (__cdecl*)(const FlightVector3_s00cb_02f0&, const FlightVector3_s00cb_02f0&, float, float))TurnTowards)(facing, steer, turnRate, params->mDeltaTime);
    float speed = ((const FlightVector3_s00cb_02f0*)((Loco_s00d2_0610*)loco)->GetVelocity())->Length();
    float maxSpeed = pFlyer->GetMaxSpeed();
    float desiredSpeed = maxSpeed;
    if (request->empty() && maxSpeed > dist)
        desiredSpeed = dist;
    float angle = AngleWrapper::Wrap(fmodf(SignedAngle((const Vector3_s00cb_02f0&)facing, (const Vector3_s00cb_02f0&)dir, (const Vector3_s00cb_02f0&)up), kTwoPI));
    float turnSpeed = pFlyer->mTurnRate / fabsf(angle) * dist;
    if (turnSpeed < maxSpeed)
        desiredSpeed = turnSpeed;
    SymbolNumbers_s00cb_02f0::Reserve4();
    SymbolNumbers_s00cb_02f0::Reserve4();
    speed = SpeedRamp::Approach(speed, desiredSpeed, maxSpeed * 0.5f, params->mDeltaTime);
    params->mVelocity.Set(steer * speed);
    ApplyFacing(pFlyer, (const Vector3_s00cb_02f0&)steer, params->mDeltaTime);
}
#pragma pack(pop)

// @ 0x00cb1110
InsertResult Ht::DoInsertValue(const Value& value, bool trueType)
{
    const unsigned c = value.mKey;
    unsigned n = c % mBucketCount;
    Node* const pNode = DoFindNode(mpBuckets[n], value.mKey);
    InsertResult result;
    if (pNode == 0) {
        const RehashResult bRehash = mRehashPolicy.GetRehashRequired(mBucketCount, mSize, 1);
        Node* const pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBuckets[n];
        mpBuckets[n] = pNodeNew;
        ++mSize;
        result.mpNode = pNodeNew;
        result.mInserted = true;
        result.mpBucket = mpBuckets + n;
        return result;
    }
    result.mpNode = pNode;
    result.mInserted = false;
    result.mpBucket = mpBuckets + n;
    return result;
}

// @ 0x00cb1210
__declspec(noinline) TraceCache* FUN_00cb1210(unsigned key)
{
    Ht* const ht = &g_157d30c;
    Iter it;

    ht->Find(&it, &key);
    Node* const pNode = it.mpNode;
    _ReadWriteBarrier();
    if (pNode == ht->mpBuckets[ht->mBucketCount]) {
        TraceCache* cache = ht->FindOrInsert(&key);
        SimPanelReset((SimPanel*)cache);
        return cache;
    }
    return &pNode->mValue.mTrace;
}

// ---- items of slice s00cb2480 begin
struct Vec3Base_s00cb2770 {
    float x, y, z;
    Vec3Base_s00cb2770() {}
    Vec3Base_s00cb2770(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3Base_s00cb2770(const Vec3Base_s00cb2770& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vec3_s00cb2770 : public Vec3Base_s00cb2770 {
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(float a, float b, float c) : Vec3Base_s00cb2770(a, b, c) {}
    Vec3_s00cb2770(const Vec3Base_s00cb2770& v) : Vec3Base_s00cb2770(v) {}
    Vec3_s00cb2770(const Vec3_s00cb2770& v) : Vec3Base_s00cb2770(v) {}
    Vec3_s00cb2770& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00cb2770& operator-=(const Vec3Base_s00cb2770& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
};
inline bool operator==(const Vec3Base_s00cb2770& a, const Vec3Base_s00cb2770& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
inline float LengthSquared(const Vec3Base_s00cb2770& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float Length(const Vec3Base_s00cb2770& v) { return sqrtf(LengthSquared(v)); }
inline Vec3_s00cb2770 operator-(const Vec3Base_s00cb2770& a, const Vec3Base_s00cb2770& b) { return Vec3_s00cb2770(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3_s00cb2770 operator*(const Vec3Base_s00cb2770& a, float s) { return Vec3_s00cb2770(a.x * s, a.y * s, a.z * s); }
inline Vec3_s00cb2770 Normalized(const Vec3Base_s00cb2770& v) { const float s = 1.0f / sqrtf(LengthSquared(v) + 1e-08f); return Vec3Base_s00cb2770(v.x * s, v.y * s, v.z * s); }
inline bool operator!=(const Vec3Base_s00cb2770& a, const Vec3Base_s00cb2770& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
struct Waypoint_s00cb2770 {
    Vec3_s00cb2770 pos;        // 0x00
    float weight;     // 0x0c
    int   kind;       // 0x10
    Vec3_s00cb2770 v14, v20, v2c;
    unsigned char flags;   // 0x38 (bit 0 = "tracked" waypoint)
    char  pad39[3];
    Waypoint_s00cb2770(const Vec3_s00cb2770& p) : pos(p), weight(1.0f), kind(0) { flags = 0; }
    Waypoint_s00cb2770(const Waypoint_s00cb2770& o);                        // 0x00ac1ff0
};
class cActionCircle;
extern "C" unsigned char __cdecl FUN_00c27ff0(cActionCircle* pCircle) throw(...);   // 0x00c27ff0 tests bit 0 of +0x38 (Waypoint flags)
unsigned char* __cdecl FUN_00c28000(unsigned char* pBegin, unsigned char* pEnd, unsigned char* pOut, bool (__cdecl* pPred)(unsigned char*));   // 0x00c28000 eastl::remove_copy_if
__forceinline Waypoint_s00cb2770* FindFlagged_s00cb2770(Waypoint_s00cb2770* first, Waypoint_s00cb2770* last)
{
    while (first != last && !(first->flags & 1))
        ++first;
    return first;
}
__forceinline Waypoint_s00cb2770* RemoveFlagged_s00cb2770(Waypoint_s00cb2770* first, Waypoint_s00cb2770* last)
{
    first = FindFlagged_s00cb2770(first, last);
    if (first != last) {
        Waypoint_s00cb2770* i(first);
        return (Waypoint_s00cb2770*)FUN_00c28000((unsigned char*)++i, (unsigned char*)last, (unsigned char*)first, (bool (__cdecl*)(unsigned char*))FUN_00c27ff0);
    }
    return first;
}
struct T3c;
struct SpVec3c { T3c* erase(T3c* first, T3c* last); };                        // 0x00ac4570, SPGonzago/_at_00ac0000.cpp
struct Vec3c { void DoInsertValue(T3c* position, const T3c& value); };        // 0x00ac45e0, SPGonzago/_at_00ac0000.cpp
struct Vector003c { void reserve(unsigned n); };                              // 0x00c199e0, SPGonzago/SPCreatureBase.cpp
namespace port_00b96360 {
struct Item;
struct ForwardTag { ForwardTag() {} };                                        // eastl forward_iterator_tag
struct ItemVector { void DoInsertFromIterator(Item* position, const Item* first, const Item* last, ForwardTag); };  // 0x00b96360
}
struct WaypointPath_s00cb2770 {
    Waypoint_s00cb2770* mpBegin;               // +0x00
    Waypoint_s00cb2770* mpEnd;                 // +0x04
    Waypoint_s00cb2770* mpCapacity;            // +0x08
    int       mAlloc;                // +0x0c
    int       pad10;
    Waypoint_s00cb2770  cur;                   // +0x14 current waypoint
    char      pad50[0x20];
    unsigned  mode;                  // +0x70 (bit 1 = hold)
    void      EraseOne(Waypoint_s00cb2770* where);                                  // 0x00b47520
    Waypoint_s00cb2770& front() { return *mpBegin; }
    static __forceinline Waypoint_s00cb2770* Copy(Waypoint_s00cb2770* in, Waypoint_s00cb2770* last, Waypoint_s00cb2770* out)
    {
        for (; in != last; ++in, ++out)
            *out = *in;
        return out;
    }
    __forceinline void Advance()
    {
        cur = *mpBegin;
        Waypoint_s00cb2770* where = mpBegin;
        if (where + 1 < mpEnd)
            Copy(where + 1, mpEnd, where);
        --mpEnd;
    }
};
struct LocalWaypoints_s00cb2770 {              // fixed_vector<Waypoint, 8>
    Waypoint_s00cb2770* mpBegin;
    Waypoint_s00cb2770* mpEnd;
    Waypoint_s00cb2770* mpCapacity;
    int       pad0c;
    int       pad10;
    int       mAlloc;
    uint32_t  storage[8 * 15];
    void push_back(const Waypoint_s00cb2770& v)
    {
        if (mpEnd < mpCapacity) {
            Waypoint_s00cb2770* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                new (p) Waypoint_s00cb2770(v);
        } else {
            ((Vec3c*)this)->DoInsertValue((T3c*)mpEnd, *(const T3c*)&v);
        }
    }
};
struct Hit_s00cb2770 {
    char  p00[4];
    int   f04;                       // +0x04 (cache entry: "has limit")
    float f08;                       // +0x08 (cache entry: limit)
    int   f0c;                       // +0x0c (cache entry: kind)
    char  p10[0x20 - 0x10];
    unsigned id;                     // +0x20
    char  p24[0x34 - 0x24];
    Vec3_s00cb2770  normal;                    // +0x34
    bool  flag;                      // +0x40
    char  p41[3];
    float dist;                      // +0x44
    char  p48[0xf0 - 0x48];
    float w;                         // +0xf0
    Vec3_s00cb2770  pos;                       // +0xf4
    Hit_s00cb2770();                           // 0x00af4da0
    ~Hit_s00cb2770();                          // 0x00c2e4e0 (just `ret`)
};
struct TraceCtx_s00cb2770 {
    void* self;
    Vec3_s00cb2770  pos;
    Vec3_s00cb2770  goal;
    float radius;
    TraceCtx_s00cb2770(void* s, const Vec3_s00cb2770& p, const Vec3_s00cb2770& g, float r) : self(s), pos(p), goal(g), radius(r) {}
};
typedef float (__cdecl* CastFn_s00cb2770)(TraceCtx_s00cb2770*, const Vec3_s00cb2770*, const Vec3_s00cb2770*, float, Hit_s00cb2770*);
int __cdecl TracePlanetPath_s00cb2770(TraceCtx_s00cb2770* ctx, const Vec3_s00cb2770* initDir, float p3, CastFn_s00cb2770 cast, const Vec3_s00cb2770* start,
                             const Vec3_s00cb2770* end, Hit_s00cb2770* out, int maxHits, unsigned* state, float* outLen,
                             const Hit_s00cb2770* prev, int extra);                 // 0x00af6bf0
__forceinline Hit_s00cb2770* GetTraceCache_s00cb2770(void* creature) { return (Hit_s00cb2770*)FUN_00cb1210((unsigned)creature); }
struct cOrientation;
struct BoneSet;
void CopyBoneSet(const cOrientation* src, BoneSet* dst);   // 0x00cb01e0
__forceinline void SaveHits_s00cb2770(const Hit_s00cb2770* src, Hit_s00cb2770* dst) { CopyBoneSet((const cOrientation*)src, (BoneSet*)dst); }
__forceinline void FUN_00cadb50_s00cb2770(Hit_s00cb2770* cache) { SimPanelReset((SimPanel*)cache); }   // 0x00cadb50
__forceinline Vec3_s00cb2770* SnapToSurface_s00cb2770(Vec3_s00cb2770* out, const Vec3_s00cb2770* p, void* creature) { return ((Vec3_s00cb2770* (__cdecl*)(Vec3_s00cb2770*, const Vec3_s00cb2770*, void*))ScaleNormalizedVec)(out, p, creature); }   // 0x00cadb90
float __cdecl Dot3_s00455cc0(const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);                        // 0x00455cc0
#define kZeroVector_s00cb2770 (*(const Vec3_s00cb2770*)&kZeroVector_s00ca_ded0)
#define PAD_s00cb2770(n) virtual void pad_s00cb2770_##n();
struct SpatialPart_s00cb2770 {
    PAD_s00cb2770(0) PAD_s00cb2770(1) PAD_s00cb2770(2) PAD_s00cb2770(3) PAD_s00cb2770(4) PAD_s00cb2770(5) PAD_s00cb2770(6) PAD_s00cb2770(7) PAD_s00cb2770(8) PAD_s00cb2770(9) PAD_s00cb2770(10)
    virtual const Vec3_s00cb2770* GetPosition();            // +0x2c
    PAD_s00cb2770(12) PAD_s00cb2770(13) PAD_s00cb2770(14) PAD_s00cb2770(15) PAD_s00cb2770(16) PAD_s00cb2770(17) PAD_s00cb2770(18) PAD_s00cb2770(19) PAD_s00cb2770(20) PAD_s00cb2770(21) PAD_s00cb2770(22) PAD_s00cb2770(23)
    PAD_s00cb2770(24) PAD_s00cb2770(25) PAD_s00cb2770(26) PAD_s00cb2770(27) PAD_s00cb2770(28)
    virtual float GetRadius();                    // +0x74
    __forceinline const Vec3_s00cb2770* GetVelocity() { return (const Vec3_s00cb2770*)((Loco_s00d2_0610*)this)->GetVelocity(); }
};
struct Creature_s00cb2770 {
    char pad0[0x34];
    char pad34[0x2a4 - 0x34];
    unsigned flags;                               // +0x2a4
    bool  IsOnSurface(const Vec3_s00cb2770* p);             // 0x00c9e940
    __forceinline float SurfaceHeight(const Vec3_s00cb2770* p) { return ((float (__thiscall*)(const void*, const void*))::GetGroundRadius)(this, p); }
};

// moved from _at_00cb0000.cpp: the sweep/path declarations those two functions need.
namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);  // 0x0041dd30
} } }
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520

// ---- items of slice s00cb1270 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cFoodMatState_s00c9_0460 {  // defined in SPGonzago/SmallFunctions.cpp
    int IsEmpty();  // 0x00c90460
};
// Types owned by SweepQueries.cpp (opaque here; only used as pointer parameters).
struct World;
struct Block;
struct cSweepResult_s00af_7c60;
struct Vec3_s00c289b0;
float f_00c297d0(Vec3_s00c289b0 const*, Vec3_s00c289b0 const*, Vec3_s00c289b0 const*, Vec3_s00c289b0 const*);  // 0x00c297d0
#ifdef AT
#undef AT
#endif
#ifdef VT
#undef VT
#endif
#define AT(T, p, off) (*(T*)((char*)(p) + (off)))
#define VT(p) (*(void***)(p))
struct Goal {
    float* mpPoints;          // +0x00: array of 0x3c-byte records, xyz first
    char pad04[0x10];
    Vec3 target;              // +0x14
    char pad20[0x3c];
    int mActive;              // +0x5c
    unsigned Count();         // FUN_00ac15f0
};
struct Loco {                 // SP::cLocomotiveObject sub-object (at owner + 0x34)
    bool IsNearGoal();        // 0xc42e20
};
struct Mesh {
    char pad00[0x40];
    char data40[0xc];
    Vec3* mpBegin;            // +0x4c
    Vec3* mpEnd;              // +0x50
};
struct MeshRef {
};
struct Obj_s00cb1270 {        // spatial object seen through the entity's component
    void LocalToWorldTransform(EA::UTFWin::Transform* xf);     // 0xc897e0
};
struct Creature {
};
struct Flag10c {
};
struct Hit { void* first; void* second; };
struct HitVec {               // fixed-capacity vector of 16 hits
    Hit* mpBegin;
    Hit* mpEnd;
    Hit* mpCapacity;
    int pad0c;
    Hit* mpFixed;
    int pad14;
    Hit buf[16];
    HitVec() { mpBegin = buf; mpEnd = buf; mpCapacity = buf + 16; mpFixed = buf; }
    void erase(Hit* first, Hit* last);             // 0xd018d0
};
struct Filter { int a, b, c, d, e; char f, g; };
struct Ctx {
    void* self;
    char sub[0x18];
    float radius;
};
struct SweepOut {
    int type;
    void* hitObj;
    float hitFrac;
    int hitFlag;
    char pad10[0x10];
    int count20;
    char pad24[0x10];
    Vec3 hitVec;
};
Vec3* __cdecl normalized_safe(Vec3* out, const Vec3* in);
float __cdecl Dot3(const Vec3* a, const Vec3* b);
extern "C" float __cdecl f_00c29880(const Vec3* origin, const Vec3* vel, const Vec3* pos, const Vec3* velV, float r) throw(...);
extern "C" void* __cdecl FUN_00ae6760(void* o) throw(...);
extern "C" void* __cdecl FUN_00ac80d0_00ac80d0(void* o, unsigned id) throw(...);
extern "C" void* __cdecl FUN_00f19200(void* o) throw(...);
extern "C" bool __cdecl FUN_00af5400(SweepOut* out, void* other, const Vec3* origin, const Vec3* pos, const Vec3* seg,
                          const Vec3* dir, float* t, float one, EA::UTFWin::Transform* xf, void* meshData, float rad,
                          Vec3* tris, unsigned nTris, float radius, int zero, SweepOut* out2) throw(...);
// Defined in SweepQueries.cpp with RenderWare vector types and real names.
bool __cdecl SweepWorld(World* dst, unsigned id, const RwVector3* origin, const RwVector3* center,
                        const RwVector3* dir, RwVector3* tvec, float scale, float radius, unsigned char flag,
                        const Block* blk);  // 0x00af17f0
bool __cdecl SweepSphereVsTerrain(const RwVector3* pos, const RwVector3* dir, float radius, float scale,
                                  unsigned mask, bool refine, cSweepResult_s00af_7c60* result,
                                  float* dist);  // 0x00af7c60
bool __cdecl FUN_00af3e50(const RwVector3* origin, const RwVector3* dir, float t0, float unused,
                          float minHeight, float waterBias, void* ctx, float* tMax, bool noWaterHit);  // 0x00af3e50
bool __cdecl FUN_00af4870(const RwVector3* origin, const RwVector3* dir, float t0, float step,
                          void* ctx, float* tMax);  // 0x00af4870
bool FUN_00af4870(Vec3 const*, Vec3 const*, float, float, void*, float*);  // 0x00af4870
typedef void* (__thiscall* FnPtr1)(void*, unsigned);
typedef Vec3* (__thiscall* FnVec0)(void*);
typedef float (__thiscall* FnF0)(void*);
typedef void* (__thiscall* FnP1)(void*, void*);
typedef void* (__thiscall* FnP0)(void*);
typedef unsigned (__thiscall* FnU0)(void*);
typedef int (__thiscall* FnI0)(void*);
typedef void (__thiscall* FnWorld)(void*, const Vec3*, Vec3*, HitVec*, Filter*, float);
// ---- items of slice s00cb1270 end

// ---- items of slice s00cb2480 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline float sqrtf_cb2480(float x) { return (float)sqrt((double)x); }
struct Waypoint_s00cb2480 {
    Vec3  pos;        // 0x00
    float weight;     // 0x0c
    int   kind;       // 0x10
    Vec3  v14, v20, v2c;
    unsigned char flags;   // 0x38 (bit 0 = "tracked" waypoint)
    char  pad39[3];
    Waypoint_s00cb2480(const Vec3& p) : pos(p), weight(1.0f), kind(0) { flags = 0; }
    Waypoint_s00cb2480(const Waypoint_s00cb2480& o);                        // 0x00ac1ff0
};
struct WaypointPath {                // creature path (eastl::vector<Waypoint> + extras)
    Waypoint_s00cb2480* mpBegin;               // +0x00
    Waypoint_s00cb2480* mpEnd;                 // +0x04
    Waypoint_s00cb2480* mpCapacity;            // +0x08
    int       mAlloc;                // +0x0c
    int       pad10;
    Waypoint_s00cb2480  cur;                   // +0x14 current waypoint
    char      pad50[0x20];
    unsigned  mode;                  // +0x70 (bit 1 = hold)
    Waypoint_s00cb2480* erase(Waypoint_s00cb2480* first, Waypoint_s00cb2480* last);                    // 0x00ac4570
    void      InsertRange(Waypoint_s00cb2480* where, Waypoint_s00cb2480* first, Waypoint_s00cb2480* last, float f);   // 0x00b96360
    void      EraseOne(Waypoint_s00cb2480* where);                                  // 0x00b47520
};
struct Hit_s00cb_2480 {
    char  p00[4];
    int   f04;                       // +0x04 (cache entry: "has limit")
    float f08;                       // +0x08 (cache entry: limit)
    int   f0c;                       // +0x0c (cache entry: kind)
    char  p10[0x20 - 0x10];
    unsigned id;                     // +0x20
    char  p24[0x34 - 0x24];
    Vec3  normal;                    // +0x34
    bool  flag;                      // +0x40
    char  p41[3];
    float dist;                      // +0x44
    char  p48[0xf0 - 0x48];
    float w;                         // +0xf0
    Vec3  pos;                       // +0xf4

    Hit_s00cb_2480();                           // 0x00af4da0
    ~Hit_s00cb_2480();                          // 0x00c2e4e0 (just `ret`)
};
struct TraceCtx {                    // context handed to SweepTick
    void* self;
    Vec3  pos;
    Vec3  goal;
    float radius;
};
float __cdecl SweepTick(TraceCtx* ctx, const Vec3* origin, const Vec3* dir, float t, Hit_s00cb_2480* out);   // 0x00cb1270
typedef float (__cdecl* CastFn)(TraceCtx*, const Vec3*, const Vec3*, float, Hit_s00cb_2480*);
int __cdecl TracePlanetPath(TraceCtx* ctx, const Vec3* initDir, float p3, CastFn cast, const Vec3* start,
                            const Vec3* end, Hit_s00cb_2480* out, int maxHits, unsigned* state, float* outLen,
                            const Hit_s00cb_2480* prev, int extra);                 // 0x00af6bf0
#define PAD(n) virtual void pad##n();
struct SpatialPart {                 // sub-object at creature + 0x34
    PAD(0) PAD(1) PAD(2) PAD(3) PAD(4) PAD(5) PAD(6) PAD(7) PAD(8) PAD(9) PAD(10)
    virtual const Vec3* GetPosition();            // +0x2c
    PAD(12) PAD(13) PAD(14) PAD(15) PAD(16) PAD(17) PAD(18) PAD(19) PAD(20) PAD(21) PAD(22) PAD(23)
    PAD(24) PAD(25) PAD(26) PAD(27) PAD(28)
    virtual float GetRadius();                    // +0x74
};
struct Creature_s00cb_2480 {
    char pad0[0x34];
    // SpatialPart lives at +0x34 (accessed through a cast below)
    char pad34[0x2a4 - 0x34];
    unsigned flags;                               // +0x2a4
    bool  IsOnSurface(const Vec3* p);             // 0x00c9e940
    __forceinline float SurfaceHeight(const Vec3* p) { return ((float (__thiscall*)(const void*, const void*))::GetGroundRadius)(this, p); }
};
class cCacheObjectResult {
public:
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
    virtual const Vec3* GetPosition();                 // +0x2c
};
class cCacheObject {
public:
virtual void p00();
virtual void p04();
virtual void p08();
    virtual cCacheObjectResult* Resolve(unsigned int type);   // +0x0c
};
struct CacheHit {                      // 0x100-byte cached trace hit
    char     pad00[4];
    int      f04;                      // +0x04
    float    f08;                      // +0x08
    int      f0c;                      // +0x0c
    char     pad10[0x20 - 0x10];
    unsigned id;                       // +0x20
    char     pad24[4];
    Vec3     pos28;                    // +0x28
    char     pad34[0x40 - 0x34];
    bool     flag;                     // +0x40
    char     pad41[0x100 - 0x41];
};
struct TraceCache_s00cb_2480 {
    CacheHit      hits[8];             // +0x000
    cCacheObject* objects[8];          // +0x800
};
// ---- items of slice s00cb2480 end

// @ 0x00cb2770
unsigned __cdecl UpdatePathAhead_s00cb2770(Creature_s00cb2770* self, const Vec3_s00cb2770* fallbackDir, WaypointPath_s00cb2770* path, char* pBlocked,
                                  float* pDist, float* pScale, int* pKind)
{
    unsigned state = 0;
    float outLen = 0.0f;
    Hit_s00cb2770 hits[8];

    Hit_s00cb2770* cache = GetTraceCache_s00cb2770(self);
    Waypoint_s00cb2770 cur(path->cur);
    SpatialPart_s00cb2770* loco = (SpatialPart_s00cb2770*)((char*)self + 0x34);
    const Vec3_s00cb2770* pos = loco->GetPosition();

    // drop flagged waypoints
    if (path->mpBegin != path->mpEnd) {
        Waypoint_s00cb2770* it = RemoveFlagged_s00cb2770(path->mpBegin, path->mpEnd);
        if (it != path->mpEnd) {
            ((SpVec3c*)path)->erase((T3c*)it, (T3c*)path->mpEnd);
            cur = path->front();
        } else if (cur.flags & 1) {
            cur = path->front();
        }
    }

    // trace direction
    Vec3_s00cb2770 initDir(!(*loco->GetVelocity() == kZeroVector_s00cb2770) ? Normalized(*loco->GetVelocity()) : *fallbackDir);

    TraceCtx_s00cb2770 ctx(self, *pos, cur.pos, loco->GetRadius());

    int n = TracePlanetPath_s00cb2770(&ctx, &initDir, 0.25f, (float (__cdecl*)(TraceCtx_s00cb2770*, const Vec3_s00cb2770*, const Vec3_s00cb2770*, float, Hit_s00cb2770*))SweepTick, pos, &cur.pos, hits, 8, &state, &outLen,
                             cache, 1);

    if (state >= 3) {
        *pScale = 1.0f;
        self->flags &= 0xffffffe4;
        if (state != 5 && hits[0].id != 0 &&
            !(hits[0].normal == kZeroVector_s00cb2770)) {
            if ((hits[0].id < (unsigned)self || Dot3_s00455cc0(&hits[0].normal, loco->GetVelocity()) > 0.0f) && *pScale > 0.5f) {
                *pScale = 0.5f;
                *pKind = 2;
            }
        }

        SaveHits_s00cb2770(hits, cache);
        LocalWaypoints_s00cb2770 vec;
        vec.mAlloc = 0;
        vec.mpBegin = (Waypoint_s00cb2770*)vec.storage;
        vec.mpEnd = vec.mpBegin;
        vec.mpCapacity = (Waypoint_s00cb2770*)(vec.storage + 8 * 15);
        ((Vector003c*)&vec)->reserve(n);
        float limit = cache->f08;
        int kind = cache->f0c;
        if (cache->f04 != 0 && limit < *pScale) {
            *pScale = limit;
            *pKind = kind;
        }

        SP::PlanetModel();
        for (int i = 0; i < n; i++) {
            const Vec3_s00cb2770* hp = &hits[i].pos;
            if (LengthSquared(*hp - cur.pos) < 1.5258789e-05f)
                break;
            if (!self->IsOnSurface(hp))
                break;
            Vec3_s00cb2770 tmp;
            Vec3_s00cb2770* sp = SnapToSurface_s00cb2770(&tmp, hp, self);
            Waypoint_s00cb2770 w(*sp);
            vec.push_back(w);
            vec.mpEnd[-1].flags |= 1;
            vec.mpEnd[-1].weight = 0.2f;
        }

        if (path->mpBegin != path->mpEnd || vec.mpBegin != vec.mpEnd || path->cur.pos != cur.pos) {
            if (!(path->mpBegin != path->mpEnd && vec.mpBegin != vec.mpEnd)) {
                if (self->IsOnSurface(&cur.pos)) {
                    float h = self->SurfaceHeight(&cur.pos);
                    Vec3_s00cb2770 s = Normalized(cur.pos) * h;
                    Waypoint_s00cb2770 w(s);
                    vec.push_back(w);
                }
            }
            if (vec.mpBegin != vec.mpEnd) {
                ((port_00b96360::ItemVector*)path)->DoInsertFromIterator((port_00b96360::Item*)path->mpBegin, (const port_00b96360::Item*)vec.mpBegin, (const port_00b96360::Item*)vec.mpEnd, port_00b96360::ForwardTag());
                path->Advance();
            }
            *pDist = Length(*pos - path->cur.pos);
            *pBlocked = 0;
            if (state == 5 && *pDist <= 0.45f) {
                Waypoint_s00cb2770* b = path->mpBegin;
                if ((int)(path->mpEnd - b) == 1) {
                    path->cur = *b;
                    path->EraseOne(b);
                    if (!(path->mode & 2))
                        self->flags |= 1;
                }
            }
        }
        if (vec.mpBegin && ((int*)vec.mpBegin)[-1] != 0)
            ::operator delete[](vec.mpBegin);
    } else {
        if (path->mode & 2) {
            self->flags &= 0xffffffe4;
        } else {
            FUN_00cadb50_s00cb2770(GetTraceCache_s00cb2770(self));
            switch (state) {
            case 0:
                self->flags |= 8;
                break;
            case 1:
                self->flags = 0;
                break;
            case 2:
                if (hits[0].flag)
                    self->flags |= 2;
                break;
            }
        }
    }
    return state;
}
// ---- items of slice s00cb2480 end

// ---- 0x00cb2f70
struct Point_00cb2f70 {
    float x, y, z;
    Point_00cb2f70() {}
    __forceinline Point_00cb2f70(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline Point_00cb2f70(const Point_00cb2f70& p) : x(p.x), y(p.y), z(p.z) {}
};
struct Leg_00cb2f70 {                       // one stretch of a path, 0x3c bytes
    float mPoint[3];
    float mRest[12];
};
struct Path_00cb2f70 {
    Leg_00cb2f70* mpBegin;
    Leg_00cb2f70* mpEnd;
    char mPad08[0x14 - 0x08];
    Leg_00cb2f70 mCurrent;                  // +0x14 (the tolerance at +0x20, the flags at +0x4c)
    char mPad50[0x5c - 0x50];
    int mActive;                            // +0x5c
    char mPad60[0x68 - 0x60];
    float mDistance;                        // +0x68
    float mTimeStuck;                       // +0x6c
};
struct Request_00cb2f70 {                   // a cLocomotionRequest, 0x74 bytes
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mAllocator[2];
    Point_00cb2f70 mPosition;               // +0x14
    float mTolerance;                       // +0x20
    int mField24;
    char mPad28[0x4c - 0x28];
    bool mField4c;
    float mField50, mField54, mField58;
    int mField5c;
    float mSpeed;                           // +0x60
    float mTurn;                            // +0x64
    float mRange;                           // +0x68
    float mField6c;
    int mField70;
    __forceinline Request_00cb2f70(const Point_00cb2f70& position)
        : mpBegin(0), mpEnd(0), mpCapacity(0), mPosition(position), mTolerance(1.0f), mField24(0), mField4c(false), mField50(0.0f), mField54(0.0f),
          mField58(0.0f), mField5c(1), mSpeed(2.0f), mTurn(0.9f), mRange(3.402823466e+38f), mField6c(0.0f), mField70(0) {}
    Request_00cb2f70();                     // 0x00ac9850
    __forceinline ~Request_00cb2f70() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};
struct Mover_00cb2f70 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual const Point_00cb2f70& GetPosition();              // +0x2c
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void GetDirection(Point_00cb2f70* out);           // +0x5c
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45();
    virtual SimWorld* AsInterface(unsigned int id);           // +0xb8
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54();
    virtual void Move(const Request_00cb2f70& request);       // +0xdc
    char mPad004[0x1a0 - 4];
    float mTimeBlocked;                     // +0x1a0
    __forceinline Path_00cb2f70* Path() { return (Path_00cb2f70*)((Spatial*)this)->GetContext(); }
    __forceinline bool IsNearGoal() { return ((RawLoco*)this)->IsNearGoal(); }
    __forceinline bool HasArrived(float distance, float tolerance) { return ((bool (__thiscall*)(void*, float, float))::FUN_00c41ed0)(this, distance * distance, tolerance); }
};
static __forceinline Mover_00cb2f70* MoverOf_00cb2f70(SimWorld* vehicle) { return (Mover_00cb2f70*)&vehicle->mSub; }
static __forceinline PathSlot* Trace_00cb2f70(SimWorld* vehicle) { return ((PathSlot* (__cdecl*)(SimWorld*))(TraceCache* (*)(unsigned))FUN_00cb1210)(vehicle); }
static __forceinline Point_00cb2f70 Minus_00cb2f70(const Point_00cb2f70& a, const Point_00cb2f70& b) { return Point_00cb2f70(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Point_00cb2f70 Scaled_00cb2f70(const Point_00cb2f70& v, float s) { return Point_00cb2f70(v.x * s, v.y * s, v.z * s); }
static __forceinline float Dot_00cb2f70(const Point_00cb2f70& a, const Point_00cb2f70& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline const float& Larger_00cb2f70(const float& a, const float& b) { return a < b ? b : a; }

// @ 0x00cb2f70
// One step of a vehicle along its path: looks for a new stretch when it has reached or passed the current one, checks that the way
// ahead is clear, and keeps the distance that is left.
void __cdecl FUN_00cb2f70(NavObj* obj)
{
    Mover_00cb2f70* const mover = (Mover_00cb2f70*)obj->mp14;
    SimWorld* const vehicle = mover ? mover->AsInterface(0x137e8e0) : 0;
    const Point_00cb2f70& position = mover->GetPosition();
    Point_00cb2f70 heading;
    MoverOf_00cb2f70(vehicle)->GetDirection(&heading);

    Path_00cb2f70* const path = mover->Path();
    const bool hasPath = path->mActive != 0;
    const bool nearGoal = mover->IsNearGoal();

    const Point_00cb2f70& goal = *(const Point_00cb2f70*)path->mCurrent.mPoint;
    const Point_00cb2f70 here = position;
    const Point_00cb2f70 offset = Minus_00cb2f70(goal, here);
    const float distanceSquared = Dot_00cb2f70(offset, offset);
    const float timeBlocked = mover->mTimeBlocked;
    float distance = sqrtf(distanceSquared);

    const bool isNew = timeBlocked == 0.0f;
    bool checks = isNew;
    if (timeBlocked > g_157d340)
        checks = true;
    if (vehicle->mbcd || (here.x == gVehiclePathInvalidPosition.x && here.y == gVehiclePathInvalidPosition.y && here.z == gVehiclePathInvalidPosition.z)
        || !hasPath || nearGoal)
        checks = false;

    if (hasPath) {
        if (isNew) {
            SimPanelReset((SimPanel*)Trace_00cb2f70(vehicle));
            vehicle->mFlags2a4 &= ~0xbu;
            if (!SimTrySpawn((SimSpawnOut*)obj, (SimObjA*)vehicle, (const RwVector3*)&position, (SimSpawnSrc*)path))
                return;
        }

        const float turnRate = ((cCreatureFlyer_s00cb_02f0*)vehicle)->mTurnRate;
        const float ratio = ((cCreatureFlyer_s00cb_02f0*)vehicle)->GetMaxSpeed() / turnRate;
        float slowness = 1.0f;
        slowness = Larger_00cb2f70(slowness, ratio);
        float tolerance;
        if (path->mpBegin == path->mpEnd)
            tolerance = path->mCurrent.mRest[0];
        else
            tolerance = slowness * 2.0f;
        const bool hasArrived = ((Mover_00cb2f70*)obj->mp14)->HasArrived(distance, tolerance);
        SimPathUpdate((SimStepProvider*)obj, (SimObjA*)vehicle, (SimObjB*)path, hasArrived, distance);
        if ((slowness > distance && 0.9f > Dot_00cb2f70(heading, Scaled_00cb2f70(offset, 1.0f / sqrtf(distanceSquared + 1e-08f)))) || hasArrived) {
            if (path->mpBegin == path->mpEnd) {
                Mover_00cb2f70* const self = MoverOf_00cb2f70(vehicle);
                self->Move(Request_00cb2f70());
                checks = false;
            } else {
                if (((unsigned char*)path)[0x4c] & 1)
                    checks = true;
                path->mCurrent = *path->mpBegin;
                ((void (__thiscall*)(void*, void*))::FUN_00b47520)(path, path->mpBegin);
                const Point_00cb2f70 left = Minus_00cb2f70(*(const Point_00cb2f70*)path->mCurrent.mPoint, position);
                distance = sqrtf(left.y * left.y + left.z * left.z + left.x * left.x);
            }
        }
    }

    {
    float clearance = 1.0f;
    Mover_00cb2f70* blocker;
    float width;
    if (checks && !isNew && (((unsigned char*)path)[0x4c] & 1)) {
        checks = IsPathAheadClear((Creature_s00cb_2480*)vehicle, (WaypointPath*)path, (const Vec3*)&heading, &clearance, (int*)&blocker);
    } else {
        PathSlot* const trace = Trace_00cb2f70(vehicle);
        const float known = trace->mf08;
        if (trace->mEnd && 1.0f > known)
            clearance = known;
    }
    if (checks && FUN_00cb2770(vehicle, (float*)&heading, (PathSlot*)path, &width, &distance, &clearance, (void**)&blocker) >= 3)
        mover->mTimeBlocked = 0.0f;
    }

    const unsigned int flags = vehicle->mFlags2a4;
    if (flags & 0xb) {
        Mover_00cb2f70* const self = MoverOf_00cb2f70(vehicle);
        Path_00cb2f70* const own = self->Path();
        if ((flags & 2) && own->mTimeStuck > 2.0f)
            vehicle->mFlags2a4 = flags & ~2u;
        else if (!(own->mTimeStuck > 30.0f))
            self->Move(Request_00cb2f70(self->GetPosition()));
    }
    path->mDistance = distance;
}

struct GroundPoint : RwVector3 {
    GroundPoint() {}
    GroundPoint(const RwVector3& v) { x = v.x; y = v.y; z = v.z; }
    GroundPoint Normalized() const
    {
        const float inverse = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        GroundPoint r;
        r.x = x * inverse;
        r.y = y * inverse;
        r.z = z * inverse;
        return r;
    }
    GroundPoint operator*(float scale) const
    {
        RwVector3 r;
        r.x = x * scale;
        r.y = y * scale;
        r.z = z * scale;
        return r;
    }
};
// The point of the ground below or above a position.
static __forceinline RwVector3 WayPointOnGround(SimWorld* world, const RwVector3& position)
{
    return static_cast<const GroundPoint&>(position).Normalized() * world->GetGroundRadius((float*)&position.x);
}
static __forceinline GroundPoint GoalOnGround(SimWorld* world, const RwVector3& position)
{
    const float radius = world->GetGroundRadius((float*)&position.x);
    const GroundPoint direction = static_cast<const GroundPoint&>(position).Normalized();
    return direction * radius;
}

// @ 0x00cb34d0
void Simulator::cDrivingLocomotion::Execute(NavObj* object)
{
    void* loco = object->mp14;
    SimWorld* world = loco ? (SimWorld*)((FnVp1i)((VObj*)loco)->vt[0xb8 / 4])(loco, 0x137e8e0) : 0;
    if (world->mB1c == 1 && ((char*)SP::PlanetModel())[0xf0] != 0)
        return;
    if (mbGoalChanged) {
        PathSlot* slot = (PathSlot*)((Spatial*)object->mp14)->GetContext();
        if (slot->mCount5c != 0) {
            // Put the way points and the goal on the ground.
            PathSplineData* path = (PathSplineData*)slot;
            const int count = path->mpEnd - path->mpBegin;
            for (int i = 0; i < count; i++)
                path->mpBegin[i].mPos = WayPointOnGround(world, path->mpBegin[i].mPos);
            path->mCenter = GoalOnGround(world, path->mCenter);
        }
        mbGoalChanged = false;
    }
    FUN_00cb2f70(object);
    FUN_00cae280(object);
}

// @ 0x01352460
void FUN_01352460(void)
{
    PropDesc d;
    d.mName = "mWaterStatus";
    d.mHash = 0x603498b;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mReadWaterStatus = FUN_00c7e9f0;
    d.mFn28 = (void (*)())&TM::F_cd44e0;
    d.mFn2C = NoOp;
    d.mFn30 = (void (*)())ClearBuffer;
    d.mFn34 = (void (__cdecl*)())&SP::AlwaysTrue;
    d.mFn38 = U_01352460_0_38;
    d.mOffset = 0x0;
    g_1579c58 = d;
}

// @ 0x01354df0
void FUN_01354df0(void)
{
    void* const kDef  = (void*)0x00692ca0;  // Simulator::Attribute::DefaultOffset
    void* const kInit = (void*)0x00b1fbf0;  // UTFWin::Window::Initialize
    SimAttr a;

    a.mName    = (const char*)0x01473fb4;   // "mPos"
    a.mDesc    = (const char*)0x006a7f2f9;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00b6e3a0;
    a.mFn1     = (void*)0x00ac88c0;
    a.mFn2     = (void*)0x006930f0;
    a.mFn3     = (void*)0x00695010;
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x00acbba0;
    a.mIndex   = 0;
    ATTRS[0] = a;

    a.mName    = (const char*)0x01473fa4;   // "mCurrentFood"
    a.mDesc    = (const char*)0x006a7f2fa;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00572810;
    a.mFn1     = (void*)0x00ac88f0;
    a.mFn2     = (void*)0x006930b0;
    a.mFn3     = (void*)0x00694fc0;
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x00acbb80;
    a.mIndex   = 0xc;
    ATTRS[1] = a;

    a.mName    = (const char*)0x01473f98;   // "mMaxFood"
    a.mDesc    = (const char*)0x006a7f2fb;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00572810;
    a.mFn1     = (void*)0x00ac88f0;
    a.mFn2     = (void*)0x006930b0;
    a.mFn3     = (void*)0x00694fc0;
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x00acbb80;
    a.mIndex   = 0x10;
    ATTRS[2] = a;

    a.mName    = (const char*)0x01473f88;   // "mResupplyRate"
    a.mDesc    = (const char*)0x006a7f2fc;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00572810;
    a.mFn1     = (void*)0x00ac88f0;
    a.mFn2     = (void*)0x006930b0;
    a.mFn3     = (void*)0x00694fc0;
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x00acbb80;
    a.mIndex   = 0x14;
    ATTRS[3] = a;

    a.mName    = (const char*)0x01473f7c;   // "mCubeIndex"
    a.mDesc    = (const char*)0x006a7f2fd;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00c8ec20;
    a.mFn1     = (void*)0x00c8ec40;
    a.mFn2     = (void*)0x00c2e4e0;         // UTFWin::ILayoutElement::SetSerializer
    a.mFn3     = (void*)0x00692fb0;         // ?ClearBuffer@@YAXPAPAC@Z
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x00ac8050;
    a.mIndex   = 0x18;
    ATTRS[4] = a;

    a.mName    = (const char*)0x01473f68;   // "mpFishingHitSphere"
    a.mDesc    = (const char*)0x006a7f2fe;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00bd0cb0;
    a.mFn1     = (void*)0x00bca960;         // cAgentOrderManager::ActivateOne
    a.mFn2     = (void*)0x00c2e4e0;
    a.mFn3     = (void*)0x00692fb0;         // ?ClearBuffer@@YAXPAPAC@Z
    a.mFn4     = (void*)0x00b6f550;
    a.mFn5     = (void*)0x00ac8050;
    a.mIndex   = 0x24;
    ATTRS[5] = a;

    a.mName    = (const char*)0x01473f54;   // "mpFishingHotSpot"
    a.mDesc    = (const char*)0x006a7f2ff;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00bed160;
    a.mFn1     = (void*)0x00bca960;
    a.mFn2     = (void*)0x00c2e4e0;
    a.mFn3     = (void*)0x00692fb0;         // ?ClearBuffer@@YAXPAPAC@Z
    a.mFn4     = (void*)0x00b6f550;
    a.mFn5     = (void*)0x00ac8050;
    a.mIndex   = 0x28;
    ATTRS[6] = a;

    a.mName    = (const char*)0x01473f48;   // "mStartTime"
    a.mDesc    = (const char*)0x006a7f419;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00aff840;
    a.mFn1     = (void*)0x00aff870;
    a.mFn2     = (void*)0x00692fd0;         // ?ParseInt64@@YAXPAPBDPA_J@Z
    a.mFn3     = (void*)0x00694ec0;
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x00595a70;
    a.mIndex   = 0x30;
    ATTRS[7] = a;

    a.mName    = (const char*)0x01473f3c;   // "mbActive"
    a.mDesc    = (const char*)0x006a7f41a;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00ac8750;
    a.mFn1     = (void*)0x00ac8780;
    a.mFn2     = (void*)0x00693090;         // ?ParseULong@@YAXPAPBDPAK@Z
    a.mFn3     = (void*)0x00694fa0;
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x0057ce00;
    a.mIndex   = 0x38;
    ATTRS[8] = a;

    a.mName    = (const char*)0x01473f2c;   // "mbReplenishing"
    a.mDesc    = (const char*)0x006a7f41b;
    a.mZero0   = 0;
    a.mZero1   = 0;
    a.mDefault = kDef;
    a.mFn0     = (void*)0x00ac8750;
    a.mFn1     = (void*)0x00ac8780;
    a.mFn2     = (void*)0x00693090;
    a.mFn3     = (void*)0x00694fa0;
    a.mFn4     = kInit;
    a.mFn5     = (void*)0x0057ce00;
    a.mIndex   = 0x39;
    ATTRS[9] = a;
}

unsigned int g_0169a0f8;          // 0x0169a0f8
unsigned int g_0169a0fc;          // 0x0169a0fc

// @ 0x01357980
void FUN_01357980()
{
    g_0169a0f8 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1);
}

// @ 0x013579a0
void FUN_013579a0()
{
    g_0169a0fc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1);
}

extern "C" bool FUN_00ac8750(Simulator::ISerializerReadStream*, void*);   // 0x00ac8750
namespace Simulator { struct ISerializerWriteStream_s00ca4420; }
extern "C" bool FUN_00ac8780(Simulator::ISerializerWriteStream_s00ca4420*, void*);   // 0x00ac8780
extern "C" bool FUN_00ac88f0(Simulator::ISerializerWriteStream_s00ca4420*, void*);   // 0x00ac88f0
extern "C" bool FUN_00ae3310_00ae3310();   // 0x00ae3310

namespace Simulator {
struct Attribute_s01357f40;
typedef bool  (*ReadFunction_t_s01357f40)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t_s01357f40)(ISerializerWriteStream_s00ca4420*, void*);
typedef void  (*ReadTextFunction_t_s01357f40)(const eastl::string8&, void*);
typedef void  (*WriteTextFunction_t_s01357f40)(char*, void*);
typedef bool  (*ValidateFunction_t_s01357f40)();
typedef bool  (*ToXmlFunction_t_s01357f40)(void*, const char*, int);
typedef void* (*OffsetFunction_t_s01357f40)(Attribute_s01357f40*);
typedef void  (*SetDefaultFunction_t_s01357f40)(Attribute_s01357f40*);

struct Attribute_s01357f40
{
    Attribute_s01357f40(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t_s01357f40 pRead, WriteFunction_t_s01357f40 pWrite,
              ReadTextFunction_t_s01357f40 pReadText, WriteTextFunction_t_s01357f40 pWriteText,
              ValidateFunction_t_s01357f40 pValidate, ToXmlFunction_t_s01357f40 pToXml,
              SetDefaultFunction_t_s01357f40 pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t_s01357f40)Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }
    Attribute_s01357f40(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t_s01357f40 pRead, WriteFunction_t_s01357f40 pWrite,
              ReadTextFunction_t_s01357f40 pReadText, WriteTextFunction_t_s01357f40 pWriteText,
              ValidateFunction_t_s01357f40 pValidate, ToXmlFunction_t_s01357f40 pToXml,
              SetDefaultFunction_t_s01357f40 pSetDefault, int* pDefault, int defaultValue)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t_s01357f40)Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        *pDefault = defaultValue;
        offset = nOffset;
    }
    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;
    /* 10h */ int field_10;
    /* 14h */ int field_14;
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t_s01357f40 setDefaultFunction;
    /* 20h */ OffsetFunction_t_s01357f40 offsetFunction;
    /* 24h */ ReadFunction_t_s01357f40 readFunction;
    /* 28h */ WriteFunction_t_s01357f40 writeFunction;
    /* 2Ch */ ReadTextFunction_t_s01357f40 readTextFunction;
    /* 30h */ WriteTextFunction_t_s01357f40 writeTextFunction;
    /* 34h */ ValidateFunction_t_s01357f40 validateFunction;
    /* 38h */ ToXmlFunction_t_s01357f40 toXmlFunction;
};

int cVehicle_sStanceDefault;   // 0x01699abc
void SetDefault_00c9f080_s01357f40(Attribute_s01357f40* pAttr);   // 0x00c9f080

template<typename T> bool Read4_s01357f40(ISerializerReadStream* pStream, void* pData);   // 0x00572810
template<typename T> bool Write4_s01357f40(ISerializerWriteStream_s00ca4420* pStream, void* pData);   // 0x00572840
template<typename T> void ReadTextInt_s01357f40(const eastl::string8& text, void* pData);   // 0x00693090
template<typename T> bool AlwaysValid_s01357f40();   // 0x00b1fbf0
struct Vector3_s01357f40;
enum VehicleLocomotion_s01357f40 {};
enum VehiclePurpose_s01357f40 {};
enum CargoType_s01357f40 {};
bool ReadCityPtr(ISerializerReadStream*, void*);
bool ReadObjectPtr_02e71a5a(ISerializerReadStream*, void*);
bool Read_00cab0e0_s01357f40(ISerializerReadStream*, void*);
bool Read_00ca75e0_s01357f40(ISerializerReadStream*, void*);
bool Read_00ca9fe0_s01357f40(ISerializerReadStream*, void*);
bool Write_00ca0710_s01357f40(ISerializerWriteStream_s00ca4420*, void*);
bool Write_00ca0830_s01357f40(ISerializerWriteStream_s00ca4420*, void*);
bool Validate_00ca07b0_s01357f40();
bool Validate_00ca08c0_s01357f40();
extern "C" void FUN_00c6c390();   // 0x00c6c390
struct AttrSlot_s01357f40 { uint32_t d[15]; };
#define cVehicle_sAttributes_s01357f40 ((AttrSlot_s01357f40*)gVehicleSerializationFields)   // 0x0157cac8
inline bool Write_00ca4420_s01357f40(ISerializerWriteStream_s00ca4420* s, void* d) { return Write_00ca4420(s, d); }

#define UINT_ATTR_s01357f40  (ReadFunction_t_s01357f40)ReadInt32, (WriteFunction_t_s01357f40)::WriteUint32Value, (ReadTextFunction_t_s01357f40)ParseULong, (WriteTextFunction_t_s01357f40)FormatInt32, (ValidateFunction_t_s01357f40)SP::AlwaysTrue, ToXmlUint32
#define INT_ATTR_s01357f40   Read4_s01357f40<int>, (WriteFunction_t_s01357f40)::WriteUint32Value, (ReadTextFunction_t_s01357f40)ParseLong, (WriteTextFunction_t_s01357f40)FormatUInt32, AlwaysValid_s01357f40<int>, ToXmlInt32
#define FLOAT_ATTR_s01357f40 Read4_s01357f40<float>, FUN_00ac88f0, (ReadTextFunction_t_s01357f40)ParseFloat, (WriteTextFunction_t_s01357f40)FormatFloat, AlwaysValid_s01357f40<float>, ToXmlFloat
#define BOOL_ATTR_s01357f40  FUN_00ac8750, FUN_00ac8780, (ReadTextFunction_t_s01357f40)ParseULong, (WriteTextFunction_t_s01357f40)FormatBool8, AlwaysValid_s01357f40<bool>, ToXmlBool
#define VEC3_ATTR_s01357f40  ReadInt32x3, (WriteFunction_t_s01357f40)WriteInt32x3, (ReadTextFunction_t_s01357f40)ParseVector3, (WriteTextFunction_t_s01357f40)FormatVector3, AlwaysValid_s01357f40<Vector3_s01357f40>, ToXmlInt32x3
#define TIMER_ATTR_s01357f40 ReadTimer, (WriteFunction_t_s01357f40)WriteTimer, (ReadTextFunction_t_s01357f40)::NoOp, (WriteTextFunction_t_s01357f40)ClearBuffer, FUN_00ae3310_00ae3310, ToXmlObjectPtr
#define ENUM_ATTR_s01357f40(E) Read4_s01357f40<E>, Write4_s01357f40<E>, ReadTextInt_s01357f40<E>, (WriteTextFunction_t_s01357f40)FormatInt32, (ValidateFunction_t_s01357f40)SP::AlwaysTrue, ToXmlUint32
#define ADD_s01357f40(IDX, ...) { Attribute_s01357f40 a(__VA_ARGS__); *(Attribute_s01357f40*)&cVehicle_sAttributes_s01357f40[IDX] = a; }

// @ 0x01357f40
void InitVehicleAttributes()
{
    ADD_s01357f40(0,  "mLocomotion", 0x02620f95, 0xb1c, ENUM_ATTR_s01357f40(VehicleLocomotion_s01357f40))
    ADD_s01357f40(1,  "mPurpose", 0x02620f96, 0xb20, ENUM_ATTR_s01357f40(VehiclePurpose_s01357f40))
    ADD_s01357f40(2,  "mCargoType", 0x02620f97, 0xb28, ENUM_ATTR_s01357f40(CargoType_s01357f40))
    ADD_s01357f40(3,  "mEvents", 0x02620f9a, 0xb2c, Read_00ca75e0_s01357f40, Write_00ca4420_s01357f40, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, (ValidateFunction_t_s01357f40)::IsStarRecordDequeEmpty, (ToXmlFunction_t_s01357f40)&ContainerWriter::WriteContents<ContainerWriter::List<ContainerWriter::Unwritten<ContainerWriter::Record<4> > >, ContainerWriter::Deque<ContainerWriter::List<ContainerWriter::Unwritten<ContainerWriter::Record<4> > >::Element> >)
    ADD_s01357f40(4,  "mCargoUnits", 0x02620f98, 0xb58, FLOAT_ATTR_s01357f40)
    ADD_s01357f40(5,  "mpNearestCity", 0x02620f99, 0xb5c, ReadCityPtr, (WriteFunction_t_s01357f40)::FUN_00bca960, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, (ValidateFunction_t_s01357f40)Valid_00b6f550, ToXmlObjectPtr)
    ADD_s01357f40(6,  "mpWeapon", 0x02620f9b, 0xb60, ReadToolPtr, (WriteFunction_t_s01357f40)WriteObjectId_lookup, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, (ValidateFunction_t_s01357f40)::WriteSingleItem, ToXmlObjectPtr)
    ADD_s01357f40(7,  "mOrders", 0x03b0af2a, 0xb68, Read_00cab0e0_s01357f40, Write_00ca0710_s01357f40, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, Validate_00ca07b0_s01357f40, (ToXmlFunction_t_s01357f40)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::Object<ContainerWriter::Record<24> > > >)
    ADD_s01357f40(8,  "mpChaseTarget", 0x03b0af74, 0xb7c, (ReadFunction_t_s01357f40)::FUN_00bdc650, (WriteFunction_t_s01357f40)::FUN_00bdd350, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, (ValidateFunction_t_s01357f40)Valid_00b6f550, ToXmlObjectPtr)
    ADD_s01357f40(9,  "mIdlePosition", 0x03b0af75, 0xb80, VEC3_ATTR_s01357f40)
    ADD_s01357f40(10, "mHostileUnits", 0x03b0afe4, 0xb8c, Read_00ca9fe0_s01357f40, (WriteFunction_t_s01357f40)::FUN_00ca7690, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, (ValidateFunction_t_s01357f40)(bool (__cdecl*)(int, int))::FUN_00ca07f0, (ToXmlFunction_t_s01357f40)FUN_00c6c390)
    ADD_s01357f40(11, "mUIState", 0x03fea288, 0xc38, UINT_ATTR_s01357f40)
    ADD_s01357f40(12, "mAcceptableCenter", 0x03b0b02b, 0xc3c, VEC3_ATTR_s01357f40)
    ADD_s01357f40(13, "mAcceptableMinDist", 0x03b0b02c, 0xc48, FLOAT_ATTR_s01357f40)
    ADD_s01357f40(14, "mAcceptableMaxDist", 0x03b0b02d, 0xc4c, FLOAT_ATTR_s01357f40)
    ADD_s01357f40(15, "mPowerStat", 0x03b0b02e, 0xc50, FLOAT_ATTR_s01357f40)
    ADD_s01357f40(16, "mDefenseStat", 0x03b0b02f, 0xc54, FLOAT_ATTR_s01357f40)
    ADD_s01357f40(17, "mSpeedStat", 0x03b0b030, 0xc58, FLOAT_ATTR_s01357f40)
    ADD_s01357f40(18, "mDamageMultiplier", 0x04179651, 0xc5c, FLOAT_ATTR_s01357f40)
    ADD_s01357f40(19, "mWeapons", 0x0417967b, 0xc64, (ReadFunction_t_s01357f40)Read_00cab210, Write_00ca0830_s01357f40, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, Validate_00ca08c0_s01357f40, (ToXmlFunction_t_s01357f40)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::Object<DebugItem> > >)
    ADD_s01357f40(20, "mActiveWeaponIndex", 0x03b0b207, 0xc78, INT_ATTR_s01357f40)
    ADD_s01357f40(21, "mDefaultWeaponCycleTimeMS", 0x03b0b20b, 0xc7c, UINT_ATTR_s01357f40)
    ADD_s01357f40(22, "mTimeToCycleWeaponMS", 0x03b0b20e, 0xc80, INT_ATTR_s01357f40)
    ADD_s01357f40(23, "mTimeSinceLastWeaponFireMS", 0x03b0b211, 0xc84, UINT_ATTR_s01357f40)
    ADD_s01357f40(24, "mCombatStatusTimer", 0x03b0b271, 0xc88, TIMER_ATTR_s01357f40)
    ADD_s01357f40(25, "mCombatVoxTimer", 0x04a1cd8a, 0xca8, TIMER_ATTR_s01357f40)
    ADD_s01357f40(26, "mParkingTimer", 0x041f7573, 0xba0, TIMER_ATTR_s01357f40)
    ADD_s01357f40(27, "mbDead", 0x041f7574, 0xbcd, BOOL_ATTR_s01357f40)
    ADD_s01357f40(28, "mbDrone", 0x04cc2134, 0xbce, BOOL_ATTR_s01357f40)
    ADD_s01357f40(29, "mStance", 0x052d8b08, 0xb24, UINT_ATTR_s01357f40, SetDefault_00c9f080_s01357f40, &cVehicle_sStanceDefault, 0)
    ADD_s01357f40(30, "mLocomotionHint", 0x05b56c0d, 0xaf8, UINT_ATTR_s01357f40)
    ADD_s01357f40(31, "mpHitSphere", 0x065bcd6f, 0xcfc, ReadObjectPtr_02e71a5a, (WriteFunction_t_s01357f40)::FUN_00bca960, (ReadTextFunction_t_s01357f40)::NoOp,
            (WriteTextFunction_t_s01357f40)ClearBuffer, (ValidateFunction_t_s01357f40)Valid_00b6f550, ToXmlObjectPtr)
}
}

namespace Simulator {
struct Attribute_s0135a150;
typedef bool  (*ReadFunction_t_s0135a150)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t_s0135a150)(ISerializerWriteStream_s00ca4420*, void*);
typedef void  (*ReadTextFunction_t_s0135a150)(const eastl::string8&, void*);
typedef void  (*WriteTextFunction_t_s0135a150)(char*, void*);
typedef bool  (*ValidateFunction_t_s0135a150)();
typedef bool  (*ToXmlFunction_t_s0135a150)(void*, const char*, int);
typedef void* (*OffsetFunction_t_s0135a150)(Attribute_s0135a150*);
typedef void  (*SetDefaultFunction_t_s0135a150)(Attribute_s0135a150*);
void* StaticOffset_s0135a150(Attribute_s0135a150* pAttr);    // 0x011874d0

struct Attribute_s0135a150
{
    Attribute_s0135a150(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t_s0135a150 pRead, WriteFunction_t_s0135a150 pWrite,
              ReadTextFunction_t_s0135a150 pReadText, WriteTextFunction_t_s0135a150 pWriteText,
              ValidateFunction_t_s0135a150 pValidate, ToXmlFunction_t_s0135a150 pToXml,
              SetDefaultFunction_t_s0135a150 pSetDefault = 0)
    {
        name = pName; id = nID; pCurrentObject = 0; setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t_s0135a150)Info_AddOffset; readFunction = pRead; writeFunction = pWrite;
        readTextFunction = pReadText; writeTextFunction = pWriteText; validateFunction = pValidate;
        toXmlFunction = pToXml; offset = nOffset;
    }
    Attribute_s0135a150(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t_s0135a150 pRead, WriteFunction_t_s0135a150 pWrite,
              ReadTextFunction_t_s0135a150 pReadText, WriteTextFunction_t_s0135a150 pWriteText,
              ValidateFunction_t_s0135a150 pValidate)
    {
        name = pName; id = nID; pCurrentObject = 0; setDefaultFunction = 0;
        offsetFunction = StaticOffset_s0135a150; readFunction = pRead; writeFunction = pWrite;
        readTextFunction = pReadText; writeTextFunction = pWriteText; validateFunction = pValidate;
        toXmlFunction = 0; offset = (uint32_t)pStatic;
    }
    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;
    /* 10h */ int field_10;
    /* 14h */ int field_14;
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t_s0135a150 setDefaultFunction;
    /* 20h */ OffsetFunction_t_s0135a150 offsetFunction;
    /* 24h */ ReadFunction_t_s0135a150 readFunction;
    /* 28h */ WriteFunction_t_s0135a150 writeFunction;
    /* 2Ch */ ReadTextFunction_t_s0135a150 readTextFunction;
    /* 30h */ WriteTextFunction_t_s0135a150 writeTextFunction;
    /* 34h */ ValidateFunction_t_s0135a150 validateFunction;
    /* 38h */ ToXmlFunction_t_s0135a150 toXmlFunction;
};

template<typename T> bool Read4_s0135a150(ISerializerReadStream* pStream, void* pData);
template<typename T> bool Write4_s0135a150(ISerializerWriteStream_s00ca4420* pStream, void* pData);
template<typename T> bool AlwaysValid_s0135a150();
template<typename T> void ReadTextInt_s0135a150(const eastl::string8& text, void* pData);
template<typename T> void WriteTextInt_s0135a150(char* pBuffer, void* pData);
struct Vector3_s0135a150;
class cWeapon_s0135a150;
class cGameData_s0135a150;
class cSpatialObject_s0135a150;
struct Int_mLastPathPointIndex_s0135a150;
struct Int_mLastPointReached_s0135a150;
struct Int_mMotionType_s0135a150;
struct PathVector_s0135a150;
bool ToXml_00c41b00_s0135a150(void*, const char*, int);
struct AttrSlot_s0135a150 { uint32_t d[15]; };
extern AttrSlot_s0135a150 cDefaultToolProjectile_sAttributes_s0135a150[20];   // 0x0157d890
extern AttrSlot_s0135a150 cToolBase_sAttributes_s0135a150[6];                 // 0x0157d398
extern AttrSlot_s0135a150 cPathFollowingLocomotion_sAttributes_s0135a150[10]; // 0x0157d540

#define INTX_ATTR_s0135a150(T) Read4_s0135a150<T>, (WriteFunction_t_s0135a150)::WriteUint32Value, ReadTextInt_s0135a150<T>, WriteTextInt_s0135a150<T>, AlwaysValid_s0135a150<T>, ToXmlIntT_s0135a150<T>
#define INT_ATTR_s0135a150(T) Read4_s0135a150<T>, (WriteFunction_t_s0135a150)::WriteUint32Value, ReadTextInt_s0135a150<T>, WriteTextInt_s0135a150<T>, AlwaysValid_s0135a150<T>, ToXmlInt32
#define FLOAT_ATTR_s0135a150  (ReadFunction_t_s0135a150)ReadInt32, FUN_00ac88f0, (ReadTextFunction_t_s0135a150)ParseFloat, (WriteTextFunction_t_s0135a150)FormatFloat, (ValidateFunction_t_s0135a150)SP::AlwaysTrue, ToXmlFloat
#define VEC3_ATTR_s0135a150   ReadInt32x3, (WriteFunction_t_s0135a150)WriteInt32x3, (ReadTextFunction_t_s0135a150)ParseVector3, (WriteTextFunction_t_s0135a150)FormatVector3, AlwaysValid_s0135a150<Vector3_s0135a150>, ToXmlInt32x3
#define PATH_ATTR_s0135a150   (ReadFunction_t_s0135a150)::Read_00c41210, (WriteFunction_t_s0135a150)::FUN_00c40e80, (ReadTextFunction_t_s0135a150)::NoOp, (WriteTextFunction_t_s0135a150)ClearBuffer, AlwaysValid_s0135a150<PathVector_s0135a150>, ToXml_00c41b00_s0135a150
#define ADD_TO_s0135a150(TABLE, IDX, ...) { Attribute_s0135a150 a(__VA_ARGS__); *(Attribute_s0135a150*)&TABLE[IDX] = a; }

// @ 0x0135a150
void InitPathFollowingLocomotionAttributes()
{
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 0, "mPath", 0x0643fc18, 0x10, PATH_ATTR_s0135a150)
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 1, "mLastPathPointIndex", 0x0643fe1a, 0x24, Read4_s0135a150<Int_mLastPathPointIndex_s0135a150>, (WriteFunction_t_s0135a150)::WriteUint32Value,
        (ReadTextFunction_t_s0135a150)ParseLong, (WriteTextFunction_t_s0135a150)FormatUInt32, AlwaysValid_s0135a150<Int_mLastPathPointIndex_s0135a150>, ToXmlInt32)
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 2, "mDistanceFromLastPoint", 0x0643fe1b, 0x28, FLOAT_ATTR_s0135a150)
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 3, "mCurrentSegmentLength", 0x0643fe1c, 0x2c, FLOAT_ATTR_s0135a150)
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 4, "mLastPointReached", 0x0643fe1d, 0x30, INT_ATTR_s0135a150(Int_mLastPointReached_s0135a150))
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 5, "mToNextPoint", 0x0643fe1e, 0x34, VEC3_ATTR_s0135a150)
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 6, "mMotionType", 0x0643fe1f, 0x40, INT_ATTR_s0135a150(Int_mMotionType_s0135a150))
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 7, "mLowestAltitude", 0x0643fe20, 0x48, FLOAT_ATTR_s0135a150)
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 8, "mHighestAltitude", 0x0643fe21, 0x44, FLOAT_ATTR_s0135a150)
    ADD_TO_s0135a150(cPathFollowingLocomotion_sAttributes_s0135a150, 9, "mLastSpeed", 0x0643fe22, 0x4c, FLOAT_ATTR_s0135a150)
}
}


// @ 0x013579e0
// Static initialiser: 12 ids, each with two zeroed words.
void FUN_013579e0(void)
{
    gVehicleIdTableA[0].id = 0x04c0cd24;
    gVehicleIdTableA[0].a = 0;
    gVehicleIdTableA[0].b = 0;
    gVehicleIdTableA[1].id = 0x04c0cd27;
    gVehicleIdTableA[1].a = 0;
    gVehicleIdTableA[1].b = 0;
    gVehicleIdTableA[2].id = 0x04c0cd26;
    gVehicleIdTableA[2].a = 0;
    gVehicleIdTableA[2].b = 0;
    gVehicleIdTableA[3].id = 0x04c0cd21;
    gVehicleIdTableA[3].a = 0;
    gVehicleIdTableA[3].b = 0;
    gVehicleIdTableA[4].id = 0x04c0cd20;
    gVehicleIdTableA[4].a = 0;
    gVehicleIdTableA[4].b = 0;
    gVehicleIdTableA[5].id = 0x04c0cd23;
    gVehicleIdTableA[5].a = 0;
    gVehicleIdTableA[5].b = 0;
    gVehicleIdTableA[6].id = 0x04c0cd22;
    gVehicleIdTableA[6].a = 0;
    gVehicleIdTableA[6].b = 0;
    gVehicleIdTableA[7].id = 0x04c0cd2d;
    gVehicleIdTableA[7].a = 0;
    gVehicleIdTableA[7].b = 0;
    gVehicleIdTableA[8].id = 0x04c0cd2c;
    gVehicleIdTableA[8].a = 0;
    gVehicleIdTableA[8].b = 0;
    gVehicleIdTableA[9].id = 0x9f82ef9c;
    gVehicleIdTableA[9].a = 0;
    gVehicleIdTableA[9].b = 0;
    gVehicleIdTableA[10].id = 0x9f82ef9d;
    gVehicleIdTableA[10].a = 0;
    gVehicleIdTableA[10].b = 0;
    gVehicleIdTableA[11].id = 0x9f82ef9e;
    gVehicleIdTableA[11].a = 0;
    gVehicleIdTableA[11].b = 0;
}

extern VehicleIdEntry gVehicleIdTableB[16];   // 0x0169a1a8

// @ 0x01357ae0
// Static initialiser: 16 ids, each with two zeroed words.
void FUN_01357ae0(void)
{
    gVehicleIdTableB[0].id = 0xfe53e4ad;
    gVehicleIdTableB[0].a = 0;
    gVehicleIdTableB[0].b = 0;
    gVehicleIdTableB[1].id = 0xfe53e4ae;
    gVehicleIdTableB[1].a = 0;
    gVehicleIdTableB[1].b = 0;
    gVehicleIdTableB[2].id = 0xfe53e4af;
    gVehicleIdTableB[2].a = 0;
    gVehicleIdTableB[2].b = 0;
    gVehicleIdTableB[3].id = 0xfe53e4a8;
    gVehicleIdTableB[3].a = 0;
    gVehicleIdTableB[3].b = 0;
    gVehicleIdTableB[4].id = 0xfe53e4a9;
    gVehicleIdTableB[4].a = 0;
    gVehicleIdTableB[4].b = 0;
    gVehicleIdTableB[5].id = 0xfe53e4aa;
    gVehicleIdTableB[5].a = 0;
    gVehicleIdTableB[5].b = 0;
    gVehicleIdTableB[6].id = 0xfe53e4ab;
    gVehicleIdTableB[6].a = 0;
    gVehicleIdTableB[6].b = 0;
    gVehicleIdTableB[7].id = 0xfe53e4a4;
    gVehicleIdTableB[7].a = 0;
    gVehicleIdTableB[7].b = 0;
    gVehicleIdTableB[8].id = 0xfe53e4a5;
    gVehicleIdTableB[8].a = 0;
    gVehicleIdTableB[8].b = 0;
    gVehicleIdTableB[9].id = 0xff53e61c;
    gVehicleIdTableB[9].a = 0;
    gVehicleIdTableB[9].b = 0;
    gVehicleIdTableB[10].id = 0xff53e61b;
    gVehicleIdTableB[10].a = 0;
    gVehicleIdTableB[10].b = 0;
    gVehicleIdTableB[11].id = 0xff53e61a;
    gVehicleIdTableB[11].a = 0;
    gVehicleIdTableB[11].b = 0;
    gVehicleIdTableB[12].id = 0xff53e619;
    gVehicleIdTableB[12].a = 0;
    gVehicleIdTableB[12].b = 0;
    gVehicleIdTableB[13].id = 0xff53e618;
    gVehicleIdTableB[13].a = 0;
    gVehicleIdTableB[13].b = 0;
    gVehicleIdTableB[14].id = 0xff53e617;
    gVehicleIdTableB[14].a = 0;
    gVehicleIdTableB[14].b = 0;
    gVehicleIdTableB[15].id = 0xff53e616;
    gVehicleIdTableB[15].a = 0;
    gVehicleIdTableB[15].b = 0;
}

// @ 0x01357d00
void FUN_01357d00(void)
{
    PropDesc d;

    d.mName = "mpTarget";
    d.mHash = 0x3b0990b;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mRead = Simulator::ReadGameDataPtr;
    d.mFn28 = FUN_00bca960;
    d.mFn2C = NoOp;
    d.mFn30 = (void (__cdecl*)())&ClearBuffer;
    d.mFn34 = (void (*)())&Simulator::Valid_00b6f550;
    d.mFn38 = (void (__cdecl*)())&Simulator::ToXmlObjectPtr;
    d.mOffset = 0x0;
    gTargetPropDesc = d;

    d.mName = "mAction";
    d.mHash = 0x3b0990c;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mRead = Simulator::ReadInt32;
    d.mFn28 = (void (__cdecl*)())&WriteUint32Value;
    d.mFn2C = (void (__cdecl*)())&ParseLong;
    d.mFn30 = (void (__cdecl*)())&FormatUInt32;
    d.mFn34 = (void (__cdecl*)())&SP::AlwaysTrue;
    d.mFn38 = (void (__cdecl*)())&Simulator::ToXmlInt32;
    d.mOffset = 0x10;
    gActionPropDesc = d;

    d.mName = "mMovePoint";
    d.mHash = 0x5135515;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mRead = Simulator::ReadInt32x3;
    d.mFn28 = (void (__cdecl*)())&Simulator::WriteInt32x3;
    d.mFn2C = (void (__cdecl*)())&ParseVector3;
    d.mFn30 = (void (__cdecl*)())&FormatVector3;
    d.mFn34 = (void (__cdecl*)())&SP::AlwaysTrue;
    d.mFn38 = (void (__cdecl*)())&Simulator::ToXmlInt32x3;
    d.mOffset = 0x4;
    gMovePointPropDesc = d;

    d.mName = "mPlayerID";
    d.mHash = 0x3b0990e;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mRead = Simulator::ReadInt32;
    d.mFn28 = (void (__cdecl*)())&WriteUint32Value;
    d.mFn2C = (void (__cdecl*)())&ParseULong;
    d.mFn30 = (void (__cdecl*)())&FormatInt32;
    d.mFn34 = (void (__cdecl*)())&SP::AlwaysTrue;
    d.mFn38 = (void (__cdecl*)())&Simulator::ToXmlUint32;
    d.mOffset = 0x14;
    gPlayerIDPropDesc = d;
}

// @ 0x01357eb0
void FUN_01357eb0(void)
{
    PropDesc d;

    d.mName = "mTool";
    d.mHash = 0x4179882;
    d.mZero18 = 0x0;
    d.mZero1C = 0x0;
    d.mDefault = (void*)Info_AddOffset;
    d.mRead = Simulator::ReadToolPtr;
    d.mFn28 = (void (*)())&Simulator::WriteObjectId_lookup;
    d.mFn2C = NoOp;
    d.mFn30 = (void (__cdecl*)())&ClearBuffer;
    d.mFn34 = WriteSingleItem;
    d.mFn38 = (void (__cdecl*)())&Simulator::ToXmlObjectPtr;
    d.mOffset = 0x0;
    g_157ca50 = d;
}

// globals this file uses, with the values the game starts with
float g_013eb1bc = -1.0f;  // 0x013eb1bc
float g_0157c908 = -1.0f;  // 0x0157c908
float g_1699b08 = 0.0f;  // 0x01699b08
float g_1699b0c = 0.0f;  // 0x01699b0c
float g_1699b10 = 0.0f;  // 0x01699b10
VehicleIdEntry gVehicleIdTableA[12];  // 0x0169a118
VehicleIdEntry gVehicleIdTableB[16];  // 0x0169a1a8
cSPVector3 g_AxisYaw;  // 0x0169a28c
cSPVector3 g_AxisPitch;  // 0x0169a298
extern "C" float g_0157c914 = -1.0f;  // 0x0157c914
extern "C" int g_list_a_alt = 0;  // 0x0169a104
const char* kCargoTypeString[5] = { "none", "exports", "imports", "gifts", "cultural goods" };  // 0x0157d29c
const char* kLocomotionString[3] = { "ground", "sea", "air" };  // 0x0157d2b0
const char* kPurposeString[4] = { "military", "religious", "economic", "harvester" };  // 0x0157d2bc
float kMinPowerForWeapon[4] = { 0.0f, 0.33f, 0.66f, 0.99f };  // 0x0157d288
uint32_t gTunablesGroup_s00ca6630 = 0x408a0100;  // 0x0157c904
extern "C" Vec3_s00cab360 DAT_0157c714_s00cab360 = { 1.0f, 1.0f, 1.0f };  // 0x0157c714
extern "C" {
uint32_t kPurposeA_s00cab550td[3] = { 0x7e092b02, 0x428a6679, 0xed99ae7e };  // 0x01474ed8
uint32_t kPurposeB_s00cab550td[3] = { 0x4054fe40, 0x35ddd88d, 0x9970e384 };  // 0x01474ee4
uint32_t kPurposeC_s00cab550td[3] = { 0xe7971096, 0xcb0e2ad9, 0x8808ffb2 };  // 0x01474ef0
uint32_t kPurposeD_s00cab550td[3] = { 0x536fd15b, 0x86421a88, 0x9f5354d7 };  // 0x01474efc
}
namespace Simulator { AttrSlot_s0135a150 cPathFollowingLocomotion_sAttributes_s0135a150[10]; }  // 0x0157d540
