// src/game/SPGonzago/SPCity.cpp -- migrated from slice(s) s00be88d0, s00be7bf0, s00beb6d0, s00bea930, s00be9850, s00be6f90, s00be6310, s00be4000, s00be10d0, s00bdfd30, s00bdee20, s00bdde70, s00bdc350, s00bda190, s00bd5ea0, s0132d6d0, s0132abc0, s00be9d60, s00be30e0, s00bdd380, s00bdb3b0, s00bd91e0, s00bd8140 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCity.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1468300[];
extern "C" char g_1468324[];


extern "C" char g_1467f60[];
extern "C" char g_1467f74[];
extern "C" char g_1467f90[];
extern "C" char g_1467fa0[];
extern "C" char g_1467fb0[];
extern "C" char g_14682ac[];
extern "C" char g_14684d8[];
extern "C" char g_14685a0[];
extern "C" char g_1468608[];
extern "C" char g_1468618[];
extern "C" char g_168bd4c[];

#include "game/types.h"
struct MapUU { unsigned int* operator_idx(const unsigned int* k); };                          // 0x00643a40
template <class V> __forceinline V* UIntMapSlot(void* map, const void* key) {
    return (V*)static_cast<MapUU*>(map)->operator_idx(static_cast<const unsigned int*>(key));
}
namespace SP { class cAchievementsController { public: char AwardAchievement(unsigned int id); }; }  // 0x00676710
struct PropSink;
namespace SP { class cPollinator; extern "C" cPollinator* Pollinator_0067cb30() throw(...); }  // 0x0067cb30
struct ResKey;
void SetKeyKind(ResKey* key, unsigned char hi, unsigned char lo);                              // 0x0068c6d0
namespace SP { class cPropertyList; bool GetFloatProperty(const cPropertyList*, unsigned int, float&); }  // 0x0040cf10
#include "SP/cAnimatingCreature.h"
#include "map_index.h"
#include "SP/cCity.h"
#include "SP/cCityWalls.h"
#include "SP/cCivilization.h"
#include "SP/cCulturalTarget.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "sse_helpers.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#include "SP/cStarManager.h"
#include "SP/cTurret.h"
#include "SP/CityHelpers.h"
#include <math.h>
#include "SP/cCombatant.h"
#include "SP/cPollinator.h"
__forceinline SP::cCombatant* CombatantOf(void* p) { return (SP::cCombatant*)p; }
__forceinline int DamageStateOf(const void* c) { return ((const SP::cCombatant*)c)->GetDamageState(); }
#include "SP/cSPTimer.h"
#include "SP/cActionCircle.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cCelestialBody.h"
#include "SP/cEllipticalOrbit.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cInteractionTarget.h"
#include "EA/Random/RandomLinearCongruential.h"
__forceinline EA::Random::RandomLinearCongruential& RandomOf(void* p) { return *(EA::Random::RandomLinearCongruential*)p; }
#include "cSPVector3.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "cSPUILayeredObject.h"
#include <stddef.h>
#include <xmmintrin.h>
#include "SP/cEmptyBubble.h"
#include "EA/Variant.h"
#include "SP/cString.h"
#include <string.h>
#include "SP/cCommunity.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cEffectDesc.h"
#include "SP/cVehicle.h"
#include <stdlib.h>
#include "SP/cCityTerritory.h"
#include "SP/GameMode.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/vpu/Vector4.h"
using rw::math::vpu::Vector4;
using SP::cGonzagoTimer;
typedef SP::cCity::tCultureTargetInfo tCultureTargetInfo;
using SP::cAnimatingCreature;
using SP::cDirectPropertyList;
#include "EA/ResourceMan/Key.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
#include "SP/tVehicleOrders.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/Accessor.h"
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);      // 0x004a9b40
}
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GonzagoSystems.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cBuilding.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetRecord.h"
#include "SP/cITerrainSphere.h"
#include <intrin.h>
#include "types.h"
// ---- definitions in other files that the stand-ins below forward to
#include "SP/eRelationshipEvents.h"
#include "SP/cRelationshipManager.h"
#include "SP/cTerrainEditor.h"
namespace Simulator { struct tGameDataVectorT; }
namespace SP { void* GetActivePlanet(); class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); unsigned int GetPlayerEmpireID(); }
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; extern EA::Random::RandomLinearCongruential sMathRandom; }
namespace SP { class cSPSimPlanetHighLOD_s00ff_a2c0 { public: void BlowUpCity(void*, int); }; }
namespace mig_cf_9040 { class cCivilization_s00cf_9040; class cCivModeStrategy_s00cf_9040 { public: unsigned int PostFeedbackEvent(cCivilization_s00cf_9040*, unsigned int, unsigned int, const void*, const void*, int, int); }; }
namespace mig_cf_9110 { struct CivObject_s00cf_9110; int __stdcall FUN_00cf9110(CivObject_s00cf_9110*, int, int, int, int, int, int, int); }
struct Object71d0;
extern "C" void* __fastcall FUN_00ca71d0(Object71d0*) throw(...);                  // 0x00ca71d0
extern "C" unsigned int RadiusTableValue(int, int) throw(...);                     // 0x00c9e6d0
extern "C" float ModeRadiusScale() throw(...);                                     // 0x00c9eb60
extern "C" void* CivModeStrategy();                                                // 0x00cf74c0
extern "C" void* SpaceGameGet();                                                   // 0x01002bd0
extern "C" bool __cdecl Fd011e0(int, void*);                                       // 0x00d011e0
struct CStub_s00c9_ef20 { int FUN_00c9f250(); };                                   // 0x00c9f250
struct IRefV_s00cab550; struct VehicleExt_s00cab550 { void FUN_00cac000(IRefV_s00cab550*, int, int); };   // 0x00cac000
void __stdcall FUN_00cee8e0(float, int, float*);                                   // 0x00cee8e0
void __stdcall FUN_00cee920(void*, void*, float, void*, float*);                   // 0x00cee920
void __stdcall FUN_00cee9c0(float, float, float*);                                 // 0x00cee9c0
void __stdcall FUN_00ceea20(float, float*, float*);                                // 0x00ceea20
void __stdcall FUN_00ceea90(float, float*);                                        // 0x00ceea90
float __stdcall FUN_00ceeb20(void*, int, float);                                   // 0x00ceeb20
void __fastcall FUN_00ceed50(void*, void*, void*, int*);                           // 0x00ceed50
void __stdcall FUN_00ceedb0(float, int*);                                          // 0x00ceedb0
void FUN_00cf7520();                                                               // 0x00cf7520
struct Strat { void CheckEvents(); void DoNext(int, char); };                      // 0x00cf9ba0, 0x00cfa990
struct RelBook { int GetRelLevel(unsigned int, unsigned int, int); };              // 0x00d00a70
float __cdecl FUN_00d00d00(void*, void*);                                          // 0x00d00d00
struct RefPtrVector; struct RefPtr; __declspec(noalias) int __cdecl EraseRefValue(RefPtrVector*, const RefPtr*);   // 0x00d5aae0
struct EventLog_s00dd_7620 { bool Fn(unsigned int, bool, unsigned int); };         // 0x00dd7620
void __fastcall FUN_00e2adb0(void*);                                               // 0x00e2adb0
struct Rec_s00e3_c7c0;
Rec_s00e3_c7c0* __cdecl FUN_00e3c7c0(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, int, int, int);   // 0x00e3c7c0
struct cCity; struct cCityData_s00ff_21d0; struct cCitySummary;
void __fastcall FUN_00ff2810(cCityData_s00ff_21d0*, void*, cCity*, int);           // 0x00ff2810
void __fastcall FUN_00ff2d50(cCitySummary*, void*, int, cCitySummary*);            // 0x00ff2d50
void* __cdecl FUN_010666a0();                                                      // 0x010666a0
struct MinimapHost_s0106_7e60 { void* GetPanel(); };                               // 0x01067e60
enum eAwarenessAdjustment {
  kAngeredCity, kVisitedEmpirePlanet, kVisitedEmpireStar, kEnteredEmpireStar, kVisitedStarNearEmpire, kAttackedUFO,
  kPlacedColony
};
struct SimUniverse { void AdjustAwareness(unsigned int, eAwarenessAdjustment); };   // 0x01014a80
struct SimSingleton; extern SimSingleton* g_SimSingleton;                          // 0x0167a60c
struct ListUI_s29560; struct Info20_s29560; template <class T> struct Vec2_s29560;
bool __cdecl PopulateAnalysisList(ListUI_s29560*, const char*, Vec2_s29560<Info20_s29560>*);   // 0x00f29650
namespace ContainerWriter {
struct Writer; struct Tree; template <class T> struct ValueType; template <class T> struct TypedValue; template <class K, class V> struct Map;
template <class M> bool WriteTree(Writer*, const char*, const Tree*);              // 0x00fe4be0
}
extern "C" char vtbl_UI_BehaviorMessage[];     // 0x013eb90c
extern "C" char vtbl_SlotMessage[];            // 0x013eb844
extern "C" char vtbl_cLocaleChangeMessage[];   // 0x013eb918
extern "C" char vtbl_IHandlerRC[];             // 0x013eb384
extern "C" const char kAppZoneName[];          // 0x013ebc58
extern "C" char g_13f09b4[];                   // 0x013f09b4 "Simulator"
extern "C" unsigned short const* const g_grobTable[];       // 0x01464450
extern "C" unsigned short const* const g_grobBaseTable[];   // 0x01465d54
extern wchar_t gEmptyString16[];               // 0x01667bac
extern float g_floatEpsilon;                   // 0x01471064 (0.5)
extern float const g_f1470f1c;                 // 0x01470f1c
extern const float kVectorEpsilon;                        // 0x013ec4b8  (1e-08f)
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
void NoOp();  // 0x00c2e4e0
struct cCastingManager { void FUN_00ac8cd0(int, int); void FUN_00ac8d40(int); bool FUN_00ac8d60(int); void FUN_00ac8d00(int, int); };  // 0x00ac8cd0
struct Vec8 { void reserve(unsigned int); };  // 0x00ac4280
__forceinline cCastingManager& CastingOf(void* p) { return *(cCastingManager*)p; }
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }  // 0x00883860
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }  // 0x00a206f0
namespace EA { namespace Hash { unsigned int FNV1_String16(const wchar_t*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace IO { class IStream; bool ReadInt32(IStream*, int*, unsigned int, int); } }  // 0x0093a780
__forceinline void ReadInt32At(void* s, void* p, unsigned int n, int endian) { EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)p, n, endian); }
void FormatUInt64(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ec0
#include "SPCreatureAnim/SmallFunctions.h"
#include "SP/cCityData.h"
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // 0x00ae09b0
struct CamInfo { CamInfo* initDefault(void*); void* getPtr(); };  // 0x00ad7a30 0x00ad7b70
struct AnalysisVec;
struct IStreamProvider;
void RebuildAnalysisFromStream(IStreamProvider*, AnalysisVec*);  // 0x00be0b90
namespace SP { class cIObjectDatabaseOStream; }
void FUN_00ba7590(SP::cIObjectDatabaseOStream*, char*);  // 0x00ba7590
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
void walk_tree_dump(void*, char const*);  // 0x00b03fd0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteKey(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3450
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
struct tCultureTargetInfo_s00bd_a190;
void __stdcall DestroyCultureTargetInfo(tCultureTargetInfo_s00bd_a190*, tCultureTargetInfo_s00bd_a190*);  // 0x00bda710
void FormatUInt8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f80
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlBoolFlag(void*, char const*, int); }  // 0x00595a50
namespace SP { void* CastingManager(); }  // 0x00b3d480
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadUint8(Simulator::ISerializerReadStream*, void*); }  // 0x00bb9cd0
// definitions in other files (or further down) that the stand-ins below forward to
namespace SP { class cSPUIEventLog; cSPUIEventLog* EventLog(); }                  // 0x00b3d3e0
namespace SP { void* TribeRelationshipManager(); void* CinematicManager(); }      // 0x00b3d4d0 0x00b3d4e0
namespace SP { struct cPlanetModel_s00b8_7dc0 { void Refresh(); uint32_t GetCellValue(const rw::math::fpu::Vector3Template<float, 0>* dir); }; }              // 0x00b88420
namespace SP { class cIObjectDatabaseIStream; }
struct PlanetRecord; struct SimSelf { int FUN_00bbe5f0(PlanetRecord*); };          // 0x00bbe5f0
extern "C" bool FUN_00bca960(void*, void*) throw(...);                             // 0x00bca960
struct IRefLite; struct ARCObj;
namespace Simulator { bool Valid_00b6f550(unsigned int, IRefLite**); bool Valid_00b6f860(unsigned int, ARCObj**); }
namespace Simulator { bool ReadObjectPtr_02e71a5a(Simulator::ISerializerReadStream*, void*); }
struct cObjectStream_s00bda190; struct cPtrVec_s00bda190;
void SerializeTradePartners_s00bda470(cObjectStream_s00bda190*, const cPtrVec_s00bda190*);        // 0x00bda470
bool WriteTextCultureTargetInfo_s00bda590(cObjectStream_s00bda190*, const cPtrVec_s00bda190*);    // 0x00bda590
float FUN_00bcde40(unsigned int); float FUN_00bcde70(unsigned int); float FUN_00bcdea0(unsigned int);
struct cCity; struct IObj; struct cAutoRef12; struct Vec3; struct SVector3; struct cCityObject;
void __fastcall FUN_00bd7d90(char*);
void __fastcall FUN_00bd8000(int);
void* FUN_00bd8480(void*, void*, void*);
IObj* __fastcall FUN_00bd8660(cCity*, void*);
int __fastcall FUN_00bd8960(cCity*, void*);
int __fastcall FUN_00bd8a00(cCity*, void*);
int __fastcall FUN_00bd8b10(cCity*, void*);
int __fastcall FUN_00bd8b80(cCity*, void*);
char __fastcall FUN_00bd8f60(cCity*, void*);
cAutoRef12* AssignRefPairRange(cAutoRef12*, cAutoRef12*, cAutoRef12*);              // 0x00bda980
struct cCity_s00bd_81d0 { int GetVehicleSpecialty(); };                             // 0x00bd81d0
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int); };                // 0x00ba9370
struct GameModeFlags_s00b7e4b0 { void FUN_00b7e4b0(); };                            // 0x00b7e4b0
struct cGraphEditor_s00b86500 { void AddEdgeA(unsigned int, unsigned int); void AddEdgeB(unsigned int, unsigned int); };
struct cPlanetModel_s00b8_bb70 { bool FindClosestWater(const SVector3*, float, SVector3*); };      // 0x00b8bb70
struct cPlanetModel_s00b7_ea80 {
    int FUN_ea80(const ::Vec3*);                                                      // 0x00b7ea80
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*);
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*, const Vec3*);
};
struct SelfB; void __fastcall FUN_00bdc350(SelfB*);                                 // 0x00bdc350
extern "C" void FUN_00bdc650();                                                   // 0x00bdc650
struct Range6f0; bool __cdecl FUN_00bdc6f0(void*, Range6f0*);                     // 0x00bdc6f0
bool __cdecl FUN_00bdd350(void*, void**);                                         // 0x00bdd350
struct CElement;
__declspec(noinline) CElement* __cdecl FUN_00bdd5c0(CElement*, CElement*, CElement*);   // 0x00bdd5c0
__declspec(noinline) CElement* __cdecl FUN_00bdd600(CElement*, CElement*, CElement*);   // 0x00bdd600
__declspec(noinline) CElement* __cdecl FUN_00bdd640(CElement*, CElement*, CElement*);   // 0x00bdd640
struct IStreamProvider; struct AnalysisVec; void RebuildAnalysisFromStream(IStreamProvider*, AnalysisVec*);   // 0x00be0b90
struct PtrVec2; bool RemoveItem(PtrVec2*, int**);                                 // 0x00be0c80
namespace ns00be2070 { struct Obj1; struct Obj2; struct Obj3; void F_be2440(Obj1*, Obj2*, Obj3*); }   // 0x00be2440
namespace S00be4c00 { struct cRaidBeh; __declspec(noinline) void __fastcall FUN_00be5180(cRaidBeh*, void*); __declspec(noinline) void* __fastcall FUN_00be53b0(cRaidBeh*, void*, unsigned int, void*); }
namespace S00be5740 { struct cIOStream; struct cBlockVecOwner; void __cdecl FUN_00be6180(cIOStream*, cBlockVecOwner*); }   // 0x00be6180
struct V3_; struct ICivilization_s00be_bdd0 { void Fn_00bebdd0(V3_ const&); };   // 0x00bebdd0
void __fastcall FUN_00bef890(char*);                                              // 0x00bef890
struct S_00bf01e0 { int Count() const; };                                         // 0x00bf01e0
struct CivStub_s00bf_1780 { int FUN_00bf1780(int); };                             // 0x00bf1780
struct C_00bfc380 { void* F(unsigned int); };                                     // 0x00bfc380
bool __fastcall FUN_00c004c0(void*, void*, int);                                  // 0x00c004c0
struct ILaneObject { void ClearLanes(); };                                        // 0x00c01e80
extern "C" void FUN_00c6c390() throw(...);                                                      // 0x00c6c390
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };                                // 0x00c70e00
extern "C" int __fastcall FUN_00c71040(char*, int, int);                          // 0x00c71040
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int) const; };    // 0x00c884f0
struct Strm; struct SpatialObjPart { void Read(Strm*); };                         // 0x00c88b00
struct cGameData_s00b1_8600 { void Read(Strm*); };             // SPGonzago/SmallFunctions.cpp
struct Transform; struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); void LocalToWorldTransform(Transform*); };   // 0x00c89630
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace eastl { class allocator; }
void ParseUChar(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693070
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
namespace Simulator { bool ToXmlInt64(void*, char const*, int); }  // 0x00595a70
extern "C" void ParseInt64_00692fd0(eastl::basic_string<char, eastl::allocator>&, void*) throw(...);  // 0x00692fd0
struct WorldObject;
bool Func6fe50(WorldObject*);  // 0x00c6fe50
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsUint32(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x004af210
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
unsigned int GetClassId(int, int);  // 0x00bebc90
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector() throw(...);  // 0x00cd7d10
struct cAutoRef12;
cAutoRef12* AssignRefPairRangeBackward(cAutoRef12*, cAutoRef12*, cAutoRef12*);  // 0x00bdaae0
struct Owner;
struct Src;
void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
class cIntVector;
class cVector3;
struct IRef;
struct IStreamB;
struct PointVec;
struct RefObj3;
struct cCitizenData;
struct cHallTarget;
namespace EA { namespace UTFWin { class IWindow; } }
namespace SP { class cCivilization_s00cf_e160; }
namespace SP { class cGameData_s00af_ab70; }
namespace SP { class cTerrainSphere; }
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    float GetMoney();  // 0x00bef6d0
    void SpendMoney(float);  // 0x00bef710
    void RestartTimer378();  // 0x00bef830
    void* GetSpeciesProfile();  // 0x00bef950
    int CountFlags();  // 0x00befab0
}; }
struct S_00a02c30 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x00a02c30
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
namespace SP {
class cGameTimeManager { public:  // defined in SPGonzago/SPGameTimeManager.cpp
    unsigned __int64 GetTimeAtStartOfFrame();  // 0x00b316c0
    int DecPauseGate(unsigned int);  // 0x00b32250
    int IncPauseGate(unsigned int);  // 0x00b32220
}; }
struct cBuilding_s00b7_e0a0 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetValue();  // 0x00b7e0a0
};
struct Host_s00bc_c6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    PointVec* GetPoints();  // 0x00bcc6c0
};
struct Host_s00bc_c6d0 {  // defined in SPGonzago/SmallFunctions.cpp
    PointVec* GetNormals();  // 0x00bcc6d0
};
struct cCityHall_s00be_bdb0 {  // defined in SPGonzago/SmallFunctions.cpp
    cHallTarget* GetHallTarget();  // 0x00bebdb0
};
struct CivView_s00be_f870 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00bef870();  // 0x00bef870
};
struct CSlot38_s00bf_c470 {  // defined in SPGonzago/SmallFunctions.cpp
    void DoC470(bool);  // 0x00bfc470
};
struct IObj_s00c3_f2d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void DoF3d2(RefObj3*);  // 0x00c3f2d0
};
struct cNoun_s00c3_f540 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsSpecial();  // 0x00c3f540
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
};




struct ItemObj_s00ff_03b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetId(int);  // 0x00ff03b0
};
struct ItemObj_s00ff_03c0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetValue(float);  // 0x00ff03c0
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
namespace SP {
struct cSPVector3_s00af_ab70;
class cGameData_s00af_9aa0;
class cActionCircle_s00af_9aa0 {  // defined in SPGonzago/SPFormationUtilities.cpp
public:
    class tSlot { public: void Reserve(cGameData_s00af_9aa0*); };  // 0x00afa030
    tSlot* SlotAt(unsigned int);  // 0x00af9ff0
};
class cGameViewManager; cGameViewManager* GameViewManager();  // 0x00b3d240
class cAStar; cAStar* GamePathManager();  // 0x00b3d290
class cGameTimeManager; cGameTimeManager* GameTimeManager();  // 0x00b3d380
class cPlanetModel; cPlanetModel* PlanetModel();  // 0x00b3d350
class cGameNounManager; cGameNounManager* NounManager();  // 0x00b3d300
class cRelationshipManager; cRelationshipManager* RelationshipManager();  // 0x00b3d2c0
}
extern "C" void FUN_00b25ca0();  // 0x00b25ca0
struct cStarRecordVector_s00ae_6970 { void Destroy(); };  // 0x00ae6970
__forceinline SP::cGameNounManager* NounsOf(void* p) { return (SP::cGameNounManager*)p; }
__forceinline SP::cGameData* NounData(void* p) { return (SP::cGameData*)p; }
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int) const; };  // 0x00b18460
namespace Ns00aea5d0 { struct CWriter; struct Vec12; bool SerializeList(CWriter*, char const*, Vec12*); }  // 0x00aeacc0
namespace Ns00ae6240 { struct IQuery04; struct cCitySimulator { void AddSubsystem(IQuery04*); }; }  // 0x00ae7100
namespace SP {

struct cActionCircle_s00af_ab70 {  // defined in SPGonzago/SPFormationUtilities.cpp
    class tSlot;
    int FindSlotByAgent(SP::cGameData*);  // 0x00afad30
    tSlot* FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70*);  // 0x00afad70
    void RemoveAgent(SP::cGameData*);  // 0x00afae50
    ~cActionCircle_s00af_ab70();  // 0x00afbad0
}; }
namespace SP {
struct cActionCircle_s00af_d1c0 {  // defined in SPGonzago/SPFormationUtilities.cpp
    void SetRingSlots(float, float, int);  // 0x00afd6d0
}; }
struct cSurfaceDecal {  // defined in SPGonzago/SurfaceDecalManager.cpp
    void Emit(unsigned int, float);  // 0x00afef10
};
struct cSurfaceDecalManager {  // defined in SPGonzago/SurfaceDecalManager.cpp
    void SortDecals(cVector3 const*, cIntVector*);  // 0x00afeff0
};
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void SetOwner(IRef*);  // 0x00b18550
    void DtorBody();  // 0x00b184c0
    cGameData_s00b1_81d0();  // 0x00b18660
    bool Write(IStreamB*);  // 0x00b18590
}; }
__forceinline SP::cActionCircle_s00af_ab70* CircleOf(void* p) { return (SP::cActionCircle_s00af_ab70*)p; }
__forceinline SP::cActionCircle_s00af_9aa0* SlotsOf(void* p) { return (SP::cActionCircle_s00af_9aa0*)p; }
__forceinline SP::cActionCircle_s00af_9aa0::tSlot* SlotOf(void* p) { return (SP::cActionCircle_s00af_9aa0::tSlot*)p; }
__forceinline SP::cGameData_s00b1_81d0* DataOf(void* p) { return (SP::cGameData_s00b1_81d0*)p; }
struct cPlanetModel_s00b8_32d0 {  // defined in SPGonzago/SPPlanetModel.cpp
    float FUN_00b83620(int, float);  // 0x00b83620
};
struct cTribeTool {  // defined in SPGonzago/SPBuildings.cpp
    int bcc800();  // 0x00bcc800
};
struct cVehicle {  // defined in SPGonzago/SPBuildings.cpp
    int bcd250();  // 0x00bcd250
};
struct cSPCreatureCitizen {  // defined in SPGonzago/_at_00bd0000.cpp
    virtual int AddRef();
    virtual int Release();
    void Init(cCitizenData*);  // 0x00bd2310
};
struct cSPSimulatorSpaceGame_s00bf_1ba0 {  // defined in SPGonzago/SPSimulatorSpaceGame.cpp
    int SpaceTelemetry_Add(unsigned int);  // 0x00bf2100
};
struct cCivilization_s00bf_1ba0 {  // defined in SPGonzago/_at_00bf0000.cpp
    float FUN_00bf2170(int, int);  // 0x00bf2170
    int FUN_00bf1fd0(int);  // 0x00bf1fd0
};
struct Vec20 {  // defined in SPGonzago/SPCommunity.cpp
    void FUN_00c01310();  // 0x00c01310
};
struct cInterCityRoad_s00c4_1360 {  // defined in SPGonzago/SPInterCityRoad.cpp
    void SetupCities(void*, void*, int);  // 0x00c41c60
};
struct SimOrnament {  // defined in SPGonzago/_at_00c60000.cpp
    void SetStyleModel(int, void*, int);  // 0x00c6f770
};
struct SpatialA {  // defined in SPGonzago/_at_00c80000.cpp
    void MaybeCall();  // 0x00c88510
    void SetValue(float);  // 0x00c88530
};
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
};
namespace Simulator {
struct cSpatialObject {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void sub_b2e0();  // 0x00c8b2e0
}; }
namespace Simulator {
struct cVehicle_s00ca_75e0 {  // defined in SPGonzago/SPVehicle.cpp
    void ContinueAngryCrowdAttack(bool);  // 0x00ca8120
}; }
struct cCivRefTable {  // defined in SPGonzago/SPCivComm.cpp
    SP::cCivilization_s00cf_e160* SetField0C(SP::cCivilization_s00cf_e160*);  // 0x00cfe780
};
struct cSPUICursorLayoutWidget {  // defined in SPGonzago/SPUIRolloverCivCity.cpp
    void SetShown(bool);  // 0x00e2a600
};
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPSimulatorSpaceGame.cpp
    void* f5180(int);  // 0x01005180
}; }
namespace SP {
struct cCivModeStrategy_s00cf_8d70 {  // defined in SPGonzago/SPCityModeStrategy.cpp
    void ShowOptionWindows();  // 0x00cf8e00
}; }
struct cVehicle_s00c9_eae0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetCivData(int);  // 0x00c9eae0
};
void operator delete[](void*);  // 0x00f47380
void FUN_00c004a0();  // 0x00c004a0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using EA::ResourceMan::Key;

// unnamed retail callees and globals (address in the comment)
extern "C" extern double sqrt(double);

extern "C" void* __cdecl FUN_00b3d240();                              // 0x00b3d240 (effect manager)

extern "C" void* __cdecl FUN_00b3d480(void* a);                       // 0x00b3d480

__forceinline void* FUN_01021260() { return SP::GetActivePlanet(); } // 0x01021260 GetActivePlanet
__forceinline void* FUN_010212a0() { return SP::GetActivePlanetRecord(); } // 0x010212a0 GetActivePlanetRecord
extern "C" void  __cdecl FUN_00ac8d60(void* a);                       // 0x00ac8d60
extern const float kFifty;         // 0x013f1cac  (50.0f)

extern float g_13ec4d0;         // 0x013ec4d0  (100.0f)
extern const float kPlanetProbeRange = 70.0f;

#pragma warning(disable : 4100)

// ---- items of slice s00bd8140 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
struct cCity;
extern "C" extern double sqrt(double);

extern "C" void* __cdecl FUN_00b3d240();                              // 0x00b3d240 (effect manager)

extern "C" void* __cdecl FUN_00b3d480(void* a);                       // 0x00b3d480



struct cPlanetRecord
{
};
struct cTerraformingMgr
{
int  TerraformCount();                              // 0x00bbe5f0 (thiscall)
};
struct cTriggerMgr
{
u8  pad00[0x2c];
int mMode2c;                                        // +0x2c
int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct Entry80
{
u8    pad00[0x70];
void* mp70;                                         // +0x70
u8    pad74[0x78 - 0x74];
void* mp78;                                         // +0x78
u8    pad7c[0x80 - 0x7c];
};
struct cCivData
{
int** GetCities();                                  // 0x00c5c65e0 (thiscall)
__forceinline void  RemoveAt(int i, void* other) { ((void (__thiscall*)(void*, int, void*))&::FUN_00ff2d50)(this, i, other); } // 0x00ff2d50 (thiscall)
u8    pad000[0x3c];
int*  mBeg3c;                                       // +0x3c
int*  mEnd40;                                       // +0x40
};
struct cPlanet
{
__forceinline cCivData* GetCiv(void* a) { return ((cCivData* (__thiscall*)(void*, void*))&FUN_00c71040)(this, a); }                          // 0x00c71040 (thiscall)
};
extern "C" void  __cdecl FUN_00ac8d60(void* a);                       // 0x00ac8d60
char  __fastcall FUN_00b183f0(void* ecx_this, void* edx, void* a);  // 0x00b183f0
void  __fastcall FUN_00bebdd0(void* ecx_this, void* edx, void* a);  // 0x00bebdd0
char  __fastcall FUN_00ac8d60(void* ecx_this, void* edx, void* a);  // 0x00ac8d60
__forceinline void FUN_00bd7d90(void* a, void* b) { ((void (__fastcall*)(void*, void*))(void (__fastcall*)(char*))&FUN_00bd7d90)(a, b); }           // 0x00bd7d90
extern "C" u32   g_168d248;         // 0x0168d248
extern u32   g_169c088;         // 0x0169c088
extern const float kFifty;         // 0x013f1cac  (50.0f)

extern float g_13ec4d0;         // 0x013ec4d0  (100.0f)

struct cSPTimer
{
    virtual ~cSPTimer();
    u8 pad04[0x20 - 0x04];
    __forceinline char IsRunning() { return (char)((const SP::cSPTimer*)this)->IsRunning(); }                                   // 0x00feba90
    __forceinline long long GetElapsedTime() { return ((const SP::cSPTimer*)this)->GetElapsedTime(); }                         // 0x00bc3190 (edx:eax)
    __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); }
};
struct IObj
{
    virtual void  v00();                                 // +0x00
    virtual void  v04();                                 // +0x04
    virtual void  v08();                                 // +0x08
    virtual void* Cast(u32 id);                          // +0x0c
    virtual void* Slot10();                              // +0x10
    virtual void  v14();                                 // +0x14
    virtual void  v18();                                 // +0x18
    virtual void  v1c();                                 // +0x1c
    virtual void  v20();                                 // +0x20
    virtual void  v24();                                 // +0x24
    virtual void  v28();                                 // +0x28
    virtual Vector3* GetPosition();                       // +0x2c
    virtual void* v30();                                 // +0x30
    virtual void  v34();                                 // +0x34
    virtual u32   GetTypeId();                           // +0x38
    virtual void  v3c();                                 // +0x3c
    virtual void  v40();                                 // +0x40
    virtual void  v44();                                 // +0x44
    virtual void  v48();                                 // +0x48
    virtual u32   Slot4c();                              // +0x4c
    virtual void  v50();                                 // +0x50
    virtual u32   Slot54();                              // +0x54
    virtual u32   Slot58(Vector3* out);                   // +0x58
    virtual Vector3 Slot5c();                            // +0x5c
    virtual void  v60();                                 // +0x60
    virtual void  v64();                                 // +0x64
    virtual void  v68();                                 // +0x68
    virtual u32   Slot6c();                              // +0x6c

    void SetEffectId(u32 id, float v);                   // 0x00c3f160
};
struct CSlot38
{
    u8   pad000[0x1d4 - 0x38];
};
struct cCityRegion38
{
    u8   pad000[0x100 - 0x38];
    IObj mObj100;                                       // +0x100 embedded interface
    u8   pad104[0x120 - 0x104];
    IObj mObj120;                                       // +0x120 embedded spatial object
    u8   pad124[0x1d4 - 0x124];

    CSlot38* AsSlot38() { return (CSlot38*)(void*)this; }
};
struct IFwd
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
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void Call38(void* a);                        // +0x38
};
struct cCom108
{
    u8   pad000[0x70];
    IFwd mFwd70;                                         // +0x70
};
struct cCommunity
{
    u8       pad000[0x108];
    cCom108* mp108;                                      // +0x108
};
struct cGameNounManager
{
    __forceinline IObj* CreateNoun(u32 id) { return (IObj*)NounsOf(this)->CreateNoun((EA::COM::ClassId)(unsigned int)id); }                            // 0x00b20c60
};
extern "C" void __fastcall FUN_00b8d420(char*, int, float);                   // SPGonzago/_at_00b80000.cpp
struct cPlanetModel
{
    void GetContinent(u32 id);                           // 0x00b88590
    void Attach(void* b);                                // 0x00b7e360
    __forceinline void Despawn(void* b) { ((void (__thiscall*)(void*, void*))::FUN_00b8d420)(this, b); }                               // 0x00b8d420
    void Spawn(void* a, void* b);                        // 0x00b86650
    __forceinline void SpawnAlt(void* a, void* b) { ((cGraphEditor_s00b86500*)this)->AddEdgeB((unsigned int)a, (unsigned int)b); }                     // 0x00b866f0
    char Probe(void* target, float a, Vector3* out);      // 0x00b88f60
    Vector3* Sample(Vector3* out);                         // 0x00b81720
};
struct cTarget55c
{
    __forceinline void AddEntry(cCity* a, void* b, int c) { ((cInterCityRoad_s00c4_1360*)this)->SetupCities(a, b, c); }   // 0x00c41c60
    u8   pad000[0x11c];
    void* p11c;                                          // +0x11c
};
struct cElem55c
{
    void*        p0;                                     // +0x00
    cTarget55c*  p4;                                     // +0x04
    int          kind;                                   // +0x08
};
struct ISlot120
{
    __forceinline char Test() { return (char)((SP::cCombatant*)this)->IsStunned(); }                                        // 0x00bfc600
    u8   pad01[4];
};
struct cCombatCarrier : IObj
{
    u8   pad004[0x34 - 0x04];
    IObj mObj34;                                        // +0x34 embedded interface
    u8   pad038[0x120 - 0x38];
    ISlot120 mSlot120;                                  // +0x120
    u8   pad124[0x289 - 0x124];
    u8   b289;                                          // +0x289
    u8   pad28a[0x290 - 0x28a];
    int  i290;                                          // +0x290
    u8   pad294[0x508 - 0x294];
    IObj mObj508;                                       // +0x508 embedded interface
    u8   pad50c[0x588 - 0x50c];
    ISlot120 mSlot588;                                  // +0x588
    u8   pad58c[0x684 - 0x58c];
    int  i684;                                          // +0x684
    u8   pad688[0xb1c - 0x688];
    int  iB1c;                                          // +0xb1c
};
struct IX54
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
    virtual u32  Slot5c(u32 a);                         // +0x5c
};
struct IX508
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
    virtual IX54* Slot54();                             // +0x54
    virtual void  v58();
    virtual u32   Slot5c(u32 a);                        // +0x5c
    __forceinline int GetFileCount() { return DamageStateOf(this); }                               // 0x008e7f80
};
struct cElem1f4
{
    u8    pad000[0x508];
    IX508 mObj508;                                      // +0x508
    u8    pad50c[0xc50 - 0x50c];
    float f0c50;                                        // +0xc50
};
struct cCity
{
    // vtable pointer at +0 (a single vptr; the individual virtual slots are not touched here).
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
    virtual char v2c();                                 // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
    virtual void v40();

    u8    pad04[0x38 - 0x04];
    cCityRegion38 mRegion38;        // +0x38 overlay region (mTurrets & friends)
    u8    b1d4;                     // 0x1d4
    u8    pad1d5[0x1d8 - 0x1d5];
    int   i1d8;                     // 0x1d8
    int   i1dc;                     // 0x1dc
    cCity** mBeg1e0;                // 0x1e0
    cCity** mEnd1e4;                // 0x1e4
    u8    pad1e8[0x1f4 - 0x1e8];
    cElem1f4** mBeg1f4;             // 0x1f4
    cElem1f4** mEnd1f8;             // 0x1f8
    u8    pad1fc[0x208 - 0x1fc];
    IObj* mp208;                    // 0x208
    u8    pad20c[0x230 - 0x20c];
    cSPTimer mTimer230;             // 0x230
    cSPTimer mTimer250;             // 0x250
    cSPTimer mTimer270;             // 0x270
    u32   u290;                     // 0x290  (low half of the timer-270 deadline)
    u32   u294;                     // 0x294  (high half)
    u8    pad298[0x2e3 - 0x298];
    u8    b2e3;                     // 0x2e3
    u8    pad2e4[0x2e5 - 0x2e4];
    u8    b2e5;                     // 0x2e5
    u8    pad2e6[0x2f0 - 0x2e6];
    u32   u2f0;                     // 0x2f0
    int   u2f4;                     // 0x2f4
    int   u2f8;                     // 0x2f8
    u8    b2fc;                     // 0x2fc
    u8    pad2fd[0x300 - 0x2fd];
    float f300;                     // 0x300
    float f304;                     // 0x304
    u8    pad308[0x324 - 0x308];
    IObj* mp324;                    // 0x324
    u8    pad328[0x340 - 0x328];
    cCombatCarrier** mBeg340;       // 0x340
    cCombatCarrier** mEnd344;       // 0x344
    u8    pad348[0x354 - 0x348];
    cCombatCarrier** mBeg354;       // 0x354
    cCombatCarrier** mEnd358;       // 0x358
    u8    pad35c[0x508 - 0x35c];
    IObj  mObj508;                  // 0x508
    u8    pad50c[0x519 - 0x50c];
    u8    b519;                     // 0x519
    u8    pad51a[0x540 - 0x51a];
    int   i540;                     // 0x540
    u8    pad544[0x55c - 0x544];
    cElem55c* mBeg55c;              // 0x55c
    cElem55c* mEnd560;              // 0x560
    u8    pad564[0x62c - 0x564];
    cCity** mBeg62c;                // 0x62c
    cCity** mEnd630;                // 0x630
    u8    pad634[0x678 - 0x634];
    int   i678;                     // 0x678
    u8    pad67c[0x698 - 0x67c];
    u8    b698;                     // 0x698
    u8    pad699[0x6a0 - 0x699];
    cSPTimer mTimer6a0;             // 0x6a0
    u8    b6c0;                     // 0x6c0
    u8    pad6c1[0x6c8 - 0x6c1];
    cSPTimer mTimer6c8;             // 0x6c8

    // ---- slice functions (thiscall) ---------------------------------------------------
    // The 64-bit deadline at 0x290 is the (u294:u290) pair viewed as one qword.
    unsigned long long& Timer270End() { return *(unsigned long long*)&u290; }
    void  SetField2f4(int v);                           // 0x00bd8140
    void  SetField2f8(int v);                           // 0x00bd8170
    void  GetContinent();                               // 0x00bd8210
    char  Timer230Active();                             // 0x00bd8240
    char  Timer250Active();                             // 0x00bd8280
    char  Timer270Under();                              // 0x00bd82c0
    void  AddTimer270(int ms);                          // 0x00bd8300
    void  SetVisitEffectActive(char flag, float v);     // 0x00bd8380
    char  InVisitEffectWindow();                        // 0x00bd8630
    IObj* PickSlot();                                   // 0x00bd8660
    cCity* GetBestCulturalTarget(cCombatCarrier* vehicle);   // 0x00bd8d70
    float* DirToThing(Vector3* out, Vector3* target);     // 0x00bd8750 (free-ish)
    int   CountTypeId();                                // 0x00bd8960
    int   NumBig();                                     // 0x00bd89c0
    int   NumBig2();                                    // 0x00bd8a00
    int   ThreeWay();                                   // 0x00bd8aa0
    int   ThreeWayB();                                  // 0x00bd8b10
    int   WealthAmount();                               // 0x00bd8b80
    void  UpdateVisitEffects();                         // 0x00bd8bd0
    __forceinline bool FUN_00c004c0(int which) { return ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(this, which); }   // 0x00c004c0
    void  GetAmount(float* out, int* n);                // 0x00bd85c0
    char  AnyTwo();                                     // 0x00bd8f30
    char  AnyThree();                                   // 0x00bd8f60
    void  RemoveCiv(unsigned a, unsigned b);            // 0x00bd8fe0
    void  TriggerSomething(IObj* other);                // 0x00bd9060
    void  EmitEffectIds(IObj* other);                   // 0x00bd9140
};
// ---- items of slice s00bd8140 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" u32   g_168d248;         // 0x0168d248
extern u32   g_169c088;         // 0x0169c088

// ---- items of slice s00bd91e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float   kCityFloatMax = 3.402823466e38f;
extern const float   kTenFold;                              // 0x01473c70
float kEmitScale = 4.0f;   // not const: cl would fold the value into the code, and retail loads it
extern const float kVectorEpsilon;                          // 0x013ec4b8
extern const float   kGrowStep;                             // 0x013eeda0
extern const char    kDefaultCivilizationData;              // 0x0156e14c
struct ResourceKey {
    uint32_t mInstanceID;                                   // +0x00
    uint32_t mGroupID;                                      // +0x04
    uint32_t mTypeID;                                       // +0x08
};
template <class T>
struct cVec {
    T*       mpBegin;                                       // +0x00
    T*       mpEnd;                                         // +0x04
    T*       mpCapacity;                                    // +0x08
    void*    mpAllocator;                                   // +0x0c
    uint32_t mPad10;                                        // +0x10

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T&       operator[](uint32_t nIndex) const { return mpBegin[nIndex]; }
};
// ---- definitions the stand-ins below forward to (each in the file named)
class cEapdMessage_s00fc_c210 { public: int GetType(); };                    // SPMovie/SmallFunctions.cpp
class TerraformingManager { public: bool has_unlocks(int); };                 // SPGonzago/_at_00bb0000.cpp
class cSPMissionManager_s00fe_d430 { public: bool DoMissionsPreventHostility(void*, void*); };  // SPGonzago/SPMissionManager.cpp
struct cTerrainSphere_s00c7_5420 { int GetIndex(); };                         // SPGonzago/SmallFunctions.cpp
class cCity_s00bf_4170;
class cCommunityEditor { public: void ReduceCitiesOnPlanet(cCity_s00bf_4170*); void DetachCity(cCity_s00bf_4170*, int); };  // SPGonzago/_at_00bf0000.cpp
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(void*);                 // SPGonzago/SPEmpire.cpp
extern "C" int* __fastcall Fd018d0(void*, int, int*, int*) throw(...);        // SPGonzago/SPLinkMissingB.cpp
struct IntRbNode;
struct IntRbIter { IntRbNode* mpNode; };
struct IntRbTree { IntRbIter find(const int*); };                             // SPGonzago/SPAppData.cpp
struct ModelHolder_s00bf_9770 { void GetModelTypeKey(); };                    // SPGonzago/SmallFunctions.cpp
struct CivStub_s00bf_9780 { void FUN_00bf9780(); };                           // SPGonzago/MoreSmallFunctions.cpp
struct Creature_s00cb2770 { void IsOnSurface(void*); };                       // SPGonzago/MoreSmallFunctions.cpp
void __cdecl FUN_00bd8750(Vector3* out, Vector3* target);
void __fastcall FUN_00bd88c0(struct cCity* ecx_this, void* edx);
int __fastcall FUN_00bd8b10(struct cCity* ecx_this, void* edx);
extern "C" uint32_t RadiusTableValue(int a, int b) throw(...);
struct cObjectStream_s00bda190; struct cPtrVec_s00bda190;
void SerializeCultureTargetInfo(cObjectStream_s00bda190*, const cPtrVec_s00bda190*);  // SPGonzago/_at_00bd0000.cpp
struct E32; struct V32 { void insert(E32*, E32*); };                      // SPGonzago/SPCreatureBase.cpp
extern const float kThousand;               // 0x013ec5b4
extern const float kFifty;                  // 0x013f1cac
extern const float kVectorEpsilon;          // 0x013ec4b8
extern const float kCityPi;                 // 0x0156e15c
extern const double kCameraPitchScale;      // 0x014688e0
extern float g_f169c1b0;                    // 0x0169c1b0
extern float g_13f1160;                     // 0x013f1160

struct cCity_s00bd_91e0;
struct cAnimatingCreature;
struct cGameData {
    void* FUN_00bf2660(int);                                                            // 0x00bf2660
    virtual void       AddRef();                            // +0x00
    virtual void       Release();                           // +0x04
    virtual void       v08();                               // +0x08
    virtual cGameData* Cast(uint32_t nType);                // +0x0c
};
struct cPlanetModel_s00bd_91e0 {
    __forceinline int32_t GetContinent(const Vector3* pPosition) { return ((SP::cPlanetModel_s00b8_7dc0*)this)->GetCellValue(pPosition); }  // 0x00b88590
    __forceinline Quaternion* BuildSurfaceOrientation(Quaternion* pOut, const Vector3* pPosition) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation(pOut, (const ::Vec3*)pPosition); }  // 0x00b7f190
    float DistanceBetweenPoints(const Vector3* pA, const Vector3* pB);               // 0x00b81470
    __forceinline void* FUN_00b8d420(void* pArg) { return ((void* (__thiscall*)(void*, void*))::FUN_00b8d420)(this, pArg); }                         // 0x00b8d420 ret 4
    __forceinline void  AddEdgeA(void* pA, void* pB) { ((cGraphEditor_s00b86500*)this)->AddEdgeA((unsigned int)pA, (unsigned int)pB); }                     // 0x00b86650 ret 8
    __forceinline void  AddEdgeB(void* pA, void* pB) { ((cGraphEditor_s00b86500*)this)->AddEdgeB((unsigned int)pA, (unsigned int)pB); }                     // 0x00b866f0 ret 8
    __forceinline Quaternion* BuildSurfaceOrientation2(Quaternion* pOut, const Vector3* pDirection, const Vector3* pPosition) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2(pOut, (const ::Vec3*)pDirection, (const ::Vec3*)pPosition); }  // 0x00b7f250

    Vector3* GetSurfacePosition(Vector3* pOut, const Vector3* pPosition);           // 0x00b81630
};
struct cGameTimeManager {
};
struct cGameNounManager_s00bd_91e0 {
    __forceinline cGameData* CreateNoun(uint32_t id) { return (cGameData*)NounsOf(this)->CreateNoun((EA::COM::ClassId)(unsigned int)id); }                // 0x00b20c60
    __forceinline int32_t GetAvatar() { return (int32_t)NounsOf(this)->GetAvatar(); }                                 // 0x00b1fdb0
};
struct cStarEmpire;
struct cStarManager {
    __forceinline cStarEmpire* GetEmpireByID(int32_t nEmpireID) { return (cStarEmpire*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(nEmpireID); }          // 0x00ba9370
    cGameData*   GetEmpireData(cStarEmpire* pEmpire);       // 0x00baf700
};
struct cTerraformingManager {
    bool HasEvent(void* pOwner);                            // 0x00bbe5c0
};
struct cCivilization {
    void FUN_00bf0be0(void* noun);                                     // 0x00bf0be0
    int  FUN_00bf0c60(int spec, int continent, int flag, bool zero) const;   // 0x00bf0c60
    int  FUN_00bf0f40();                                               // 0x00bf0f40
    uint8_t CanUseSuperweapon(bool bValue);
    bool CanUseSuperweapon(int type);                       // 0x00bf8a00                 // 0x00bf8a00
    char    mPad000[0xc4];                                  // +0x000 .. +0xc3
    uint8_t mDataC4;                                        // +0xc4
};
struct cSlotObjectVtbl {
    void* mpSlots00[0x30];                                  // +0x00 .. +0xbf
    void (*pRelease)(void* pThis);                          // +0xc0
};
struct cSlotObject {
    cSlotObjectVtbl* mpVtbl;                                // +0x00
};
struct cModeHelper;
__forceinline cModeHelper* GetLiveSimulator() { return (cModeHelper*)SP::GameViewManager(); }                    // 0x00b3d240
struct cLayoutSlot {
    __forceinline cGameData* GetObject() { return (cGameData*)((cEapdMessage_s00fc_c210*)this)->GetType(); }                                 // 0x00fcc210
    __forceinline void Reserve(cGameData* p) { SlotOf(this)->Reserve((SP::cGameData_s00af_9aa0*)p); }                 // 0x00afa030

    bool       mbIsOccupied;                                // +0x00
    uint32_t   mPad04;                                      // +0x04
    cGameData* mpObject;                                    // +0x08
    Vector3    mPosition;                                   // +0x0c
};
extern "C" int __fastcall FUN_00af9cf0(char*, int, int, float, int, float);  // SPGonzago/_at_00af9cf0.cpp
typedef void (__thiscall* SetAtCenterFn)(void*, const void*, float, const void*, float);
__forceinline void LayoutSetAtCenter(void* self, const void* center, float radius, const void* facing, float altitude) { ((SetAtCenterFn)FUN_00af9cf0)(self, center, radius, facing, altitude); }
struct cCommunityLayout {
    __forceinline cLayoutSlot* SlotAt(uint32_t i) { return (cLayoutSlot*)SlotsOf(this)->SlotAt(i); }                   // 0x00af9ff0
    void         SetAtCenter(const Vector3* pCenter, float fRadius, const Vector3* pFacing, float fAltitude); // 0x00af9cf0
    void         EmitCopy(void* pOwner, float fScale);      // 0x00afec00

    Vector3           mDirection;                           // +0x00
    float             mField0C;                             // +0x0c
    float             mField10;                             // +0x10
    Vector3           mOrigin;                              // +0x14
    float             mField20;                             // +0x20
    int32_t           mField24;                             // +0x24
    bool              mbField28;                            // +0x28
    Quaternion        mOrientation;                         // +0x2c
    cVec<int32_t>     mField3C;                             // +0x3c
    cVec<cLayoutSlot> mSlots;                               // +0x50 .. +0x63
};
struct cSpatialObject {
    void bcc6e0(char v);                                   // 0x00bcc6e0
    virtual void     v00();                                 // +0x00
    virtual void     v04();                                 // +0x04
    virtual void     v08();                                 // +0x08
    virtual void     v0c();                                 // +0x0c
    virtual void     v10();                                 // +0x10
    virtual void     v14();                                 // +0x14
    virtual void     v18();                                 // +0x18
    virtual void     v1c();                                 // +0x1c
    virtual void     v20();                                 // +0x20
    virtual void     v24();                                 // +0x24
    virtual void     v28();                                 // +0x28
    virtual Vector3*    GetPosition();                      // +0x2c
    virtual Quaternion* GetOrientation();                   // +0x30
    virtual void        v34();                              // +0x34
    virtual void     SetPosition(const Vector3* pValue);    // +0x38
    virtual void     SetOrientation(const Quaternion* pValue);   // +0x3c
    virtual void     v40();                                 // +0x40
    virtual void     v44();                                 // +0x44
    virtual void     v48();                                 // +0x48
    virtual void     v4c();                                 // +0x4c
    virtual void     v50();                                 // +0x50
    virtual void     v54();                                 // +0x54
    virtual void*    GetPlanetPosition(void* pOut);         // +0x58
    virtual Vector3* v5c(Vector3* pOut);                   // +0x5c

    __forceinline int32_t GetObjectCount() { return DamageStateOf(this); }                               // 0x008e7f80
};
struct cHallObject {
    virtual void     v00(void* pArg);                       // +0x00
    virtual void     v04();
    virtual void     v08();
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24();
    virtual void     v28();
    virtual Vector3*    GetPosition();                      // +0x2c
    virtual Quaternion* GetOrientation();                   // +0x30
    virtual void        v34();                              // +0x34
    virtual void        SetPosition(const Vector3* pValue); // +0x38
    virtual void        SetOrientation(const Quaternion* pValue);   // +0x3c
};
struct cWallsVtbl {
    void*    mpSlots00[0x1b];                               // +0x00 .. +0x6b
    int32_t (*pGetState)(void* pThis);                      // +0x6c
};
struct cCityWalls {
    cWallsVtbl* mpVtbl;                                     // +0x000
    char        mPad004[0x258];                             // +0x004 .. +0x25b
    float       mRadius;                                    // +0x25c

    __forceinline void        FillPoints(void* pOut);                     // 0x00bed3c0
    int32_t     GetState();                                 // vtable slot +0x6c
    rw::math::fpu::Vector3Template<float, 0> GetCenter();
    __forceinline void GetCenter(Vector3* pOut) { (this->*(void (cCityWalls::*)(Vector3*))(rw::math::fpu::Vector3Template<float, 0> (cCityWalls::*)())&cCityWalls::GetCenter)(pOut); }                   // 0x00bec190
    bool        ContainsPoint(const Vector3* pPoint);       // 0x00bec0f0
    cSPVector3 GetGatePosition(int nWhich);
    __forceinline Vector3* RequestPosition(Vector3* pOut, int32_t nWhich) { return (this->*(Vector3* (cCityWalls::*)(Vector3*, int32_t))(cSPVector3 (cCityWalls::*)(int))&cCityWalls::GetGatePosition)(pOut, nWhich); }   // 0x00bec2d0
};
struct cCityObjectVtbl {
    void*    mpSlots00[0x23];                               // +0x00 .. +0x8b
    Vector3* (__fastcall* pGetPosition)(void* pThis);       // +0x8c
};
struct cCityObject {
    cCityObjectVtbl* mpVtbl;                                // +0x000
    char           mPad004[0x30];                           // +0x004 .. +0x033
    cHallObject    mObject34;                               // +0x034
    cHallObject*   GetHallObject() { return &mObject34; }
    char           mPad038[0x38];
    cSpatialObject mSpatial70;                              // +0x070
    char           mPad074[0xac];
    cSpatialObject mSpatial120;                             // +0x120
    char           mPad124[0x165];                          // +0x124 .. +0x288
    uint8_t        mbFlag289;                               // +0x289
};
struct cTurret {
    char           mPad000[0x34];                           // +0x000 .. +0x033
    cHallObject    mObject34;                               // +0x034
    char           mPad038[0x550];                          // +0x038 .. +0x587
    cSpatialObject mSpatial588;                             // +0x588
};
struct cActionTarget {
    char    mPad000[0xc4];                                  // +0x000 .. +0xc3
    Vector3 mPosition;                                      // +0xc4
};
struct cCulturalTarget {
    void*   mpVtbl;                                         // +0x000
    char    mPad004[0x1d4];                                 // +0x004 .. +0x1d7
    int32_t mState;                                         // +0x1d8
};
struct cCityPartner {
    void*   mpInterCityRoad;                                // +0x00 (first dword is the empire id)
    void*   mpPartnerCity;                                  // +0x04
    int32_t mField08;                                       // +0x08
};
struct cCreatureDisplay {
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual void v18();                                     // +0x18
    virtual void v1c();                                     // +0x1c
    virtual void v20();                                     // +0x20
    virtual void v24();                                     // +0x24
    virtual void v28();                                     // +0x28
    virtual void v2c();                                     // +0x2c
    virtual void v30();                                     // +0x30
    virtual void v34();                                     // +0x34
    virtual void v38();                                     // +0x38
    virtual void SetCreature(cAnimatingCreature* pCreature);   // +0x3c
};
struct cModeHelper {
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual void v18();                                     // +0x18
    virtual void v1c();                                     // +0x1c
    virtual void v20();                                     // +0x20
    virtual void v24();                                     // +0x24
    virtual void v28();                                     // +0x28
    virtual void v2c();                                     // +0x2c
    virtual void v30();                                     // +0x30
    virtual void v34();                                     // +0x34
    virtual void v38();                                     // +0x38
    virtual void v3c();                                     // +0x3c
    virtual void v40();                                     // +0x40
    virtual void v44();                                     // +0x44
    virtual void v48();                                     // +0x48
    virtual void v4c();                                     // +0x4c
    virtual void v50();                                     // +0x50
    virtual void v54();                                     // +0x54
    virtual void v58();                                     // +0x58
    virtual void v5c();                                     // +0x5c
    virtual void v60();                                     // +0x60
    virtual void v64();                                     // +0x64
    virtual void v68();                                     // +0x68
    virtual void v6c();                                     // +0x6c
    virtual void v70();                                     // +0x70
    virtual cCreatureDisplay* GetDisplay();                  // +0x74
};
struct cSectionObject {
    __forceinline void OnCityChanged(cCity_s00bd_91e0* pCity, int32_t nValue) { ((void (__thiscall*)(void*, void*, int32_t))(void (__fastcall*)(cCityData_s00ff_21d0*, void*, cCity*, int))&::FUN_00ff2810)(this, pCity, nValue); }       // 0x00ff2810
};
struct cGameModeSection {
    char    mPad000[0x13c];                                 // +0x000 .. +0x13b
    int32_t mField13C;                                      // +0x13c
};
struct cProtectorSource {
    cGameNounManager_s00bd_91e0* GetNounManager();                     // 0x00b8de30
};
struct cCityVtbl {
    void*    mpSlots00[0x16];                               // +0x00 .. +0x57
    void*    (*pGetPlanetPosition)(void* pThis, void* pOut);   // +0x58
    void*    mpSlot5C;                                      // +0x5c
    void*    mpSlots60[3];                                  // +0x60 .. +0x6b
    int32_t  (__fastcall* pGetState)(void* pThis);           // +0x6c
};
struct cCity_s00bd_91e0 {
    cCityVtbl*     mpVtbl;                                  // +0x000
    char           mPad004[0x11c];                          // +0x004 .. +0x11f
    cSpatialObject mSpatial;                                // +0x120
    char           mPad124[0xe0];                           // +0x124 .. +0x203
    cCityWalls*    mpLayoutWalls;                           // +0x204
    char           mPad208[0x6c];                           // +0x208 .. +0x273
    uint8_t        mFlagTable[0x28];                        // +0x274 .. +0x29b (overlaps a timer at +0x270)
    int32_t        mContextState;                           // +0x29c
    char           mPad2a0[0x50];                           // +0x2a0 .. +0x2ef
    cSectionObject* mpSection2F0;                           // +0x2f0
    char           mPad2f4[0x2c];                           // +0x2f4 .. +0x31f
    cCityObject*   mpCityHall;                              // +0x320
    cCityWalls*    mpCityWalls;                             // +0x324
    void*          mpCityTerritory;                         // +0x328
    Vector3        mCityPosition;                           // +0x32c
    char           mPad338[8];                              // +0x338 .. +0x33f
    cVec<cCityObject*> mBuildings;                          // +0x340
    cVec<cTurret*> mTurrets;                                // +0x354 (fixed_vector: 32 entries)
    char           mPad368[0x84];                           // +0x368 .. +0x3eb
    cCommunityLayout mBuildingsLayout;                      // +0x3ec
    cCommunityLayout mDecorationsLayout;                    // +0x450
    cCommunityLayout mTurretsLayout;                        // +0x4b4
    bool           mbSmallCity;                             // +0x518
    bool           mbField519;                              // +0x519
    char           mPad51a[2];                              // +0x51a
    Vector3        mPendingPosition;                        // +0x51c
    char           mPad528[0x18];                           // +0x528 .. +0x53f
    int32_t        mVehicleSpecialty;                       // +0x540
    char           mPad544[0x18];                           // +0x544 .. +0x55b
    cVec<cCityPartner> mTradePartners;                      // +0x55c
    char           mPad570[0x20];                           // +0x570 .. +0x58f
    cCivilization* mpCivilization;                          // +0x590
    char           mPad594[0x84];                           // +0x594 .. +0x617
    cVec<tCultureTargetInfo> mCultureTargetInfo;            // +0x618
    cVec<cCulturalTarget*> mCulturalTargets;                // +0x62c
    char           mPad640[0xc];                            // +0x640 .. +0x64b
    int32_t        mRoboPopulation;                         // +0x64c
    char           mPad650[0x114];                          // +0x650 .. +0x763
    cAnimatingCreature* mpCreature;                         // +0x764
    cGameData*     mpObject768;                             // +0x768
    char           mPad76c[4];                              // +0x76c
    cGonzagoTimer  mMessiahTimer;                           // +0x770
    char           mPad790[0x80];                           // +0x790 .. +0x80f
    cGameData*     mpTarget810;                             // +0x810
    char           mPad814[4];                              // +0x814 .. +0x817 (8-byte class alignment tail)

    // --- methods of this slice ---
    void ShowTransitionWarning();                           // 0x00bd91e0
    bool HasTradePartner(uint32_t nEmpireID);               // 0x00bd9260
    cCity_s00bd_91e0* FindNearestCity(int32_t nReason);                // 0x00bd92d0
    float GetCityRadius();                                  // 0x00bd9470
    Vector3* GetWallsCenter(Vector3* pOut);                 // 0x00bd9480
    void UpdateTurretLayout(void* pOwner);                  // 0x00bd94a0
    void SetField51C(const cVec<Vector3>* pPositions);      // 0x00bd9620
    bool SetDecoration(cCityObject* pObject);               // 0x00bd9660
    void UpdateCityPosition();                              // 0x00bd9710
    cLayoutSlot* FindFarthestTurretSlot();                  // 0x00bd98c0
    void* GetCivilizationData();                            // 0x00bd99e0
    void DoCityAction(cActionTarget* pTarget);              // 0x00bd9a00
    int32_t GetTurretSlotCount();                           // 0x00bd8b10 (helper used by 00bd98c0)
    int32_t CountEmptyTurrets();                            // 0x00bd9b70
    int32_t CountEmptyBuildings();                          // 0x00bd9bb0
    bool  ContainsPoint(const Vector3* pPoint);             // 0x00bd9c00
    bool  IsWithinRadius(const Vector3& rPoint, float fExtra);   // 0x00bd9c30
    Vector3* GetCenter(Vector3* pOut);                      // 0x00bd9ca0
    void* GetPlayerTerrainSphere();                         // 0x00bd9cf0
    bool  HasOnlyCityHall();                                // 0x00bd9d20
    void  ClearCreature();                                  // 0x00bd9dd0
    void  NotifySectionObject();                            // 0x00bd9e50
    tCultureTargetInfo* GetCultureTarget(int32_t nIndex);   // 0x00bd9e80
    void  SetCultureTargetBuckets(int32_t nIndex, int32_t nFirst, int32_t nSecond);   // 0x00bd9ea0
    void  ResetCultureTarget(int32_t nIndex);               // 0x00bd9ed0
    int32_t IsCultureActive();                              // 0x00bd9fa0
    __forceinline bool  IsFestivalActive() { return ((bool (__thiscall*)(void*))&::FUN_00bd8f60)(this); }                               // 0x00bd8f60 (helper used by 00bd9fa0)
    __forceinline bool  HasCultureEvent(bool bValue) { return ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(this, bValue); }                     // 0x00c004c0 (helper used by 00bd9fa0)
    bool  HasLayoutFlag(int32_t nOffset);                   // 0x00bda000
    bool  CanUseSuperweapon(bool bValue);                   // 0x00bda080
    void  ClearCultureState();                              // 0x00bda0a0
    void  SetTarget810(cGameData* pNew);                    // 0x00bda120

    // --- helpers (no markers) ---
    int32_t GetBuildingCount() const { return (int32_t)(mBuildings.mpEnd - mBuildings.mpBegin); }

    void ReleaseCreature()
    {
        if (!mpCreature)
            return;
        cModeHelper* pSimulator = GetLiveSimulator();
        cCreatureDisplay* pDisplay = pSimulator->GetDisplay();
        pDisplay->SetCreature(mpCreature);
        cAnimatingCreature* pOld = mpCreature;
        mpCreature = 0;
        if (pOld)
            pOld->Release();
    }
};
namespace UI {
    extern "C" void __cdecl FUN_00809db0(const ResourceKey* pTable, const ResourceKey* pMessage) throw(...);   // 0x00809db0
}
cGameTimeManager*     __cdecl GameTimeManager();            // 0x00b3d380
__forceinline cPlanetModel_s00bd_91e0* PlanetModel() { return (cPlanetModel_s00bd_91e0*)SP::PlanetModel(); }                // 0x00b3d350
cVec<cCity_s00bd_91e0*>*         __fastcall GetCityList(int32_t nReason);   // 0x00bef6c0
__forceinline cGameModeSection* GetGameModeSection() { return (cGameModeSection*)::SP::GetActivePlanet(); } // 0x01021260
extern "C" bool                  __cdecl TerrainFlagForType(int32_t nMode, const Vector3* pPosition) throw(...);   // 0x00c9e8e0
extern rw::math::fpu::Vector3Template<float, 0> gOriginPosition;   // 0x0168bd70
extern const ResourceKey kTransitionWarningTable;           // 0x0156e29c
extern "C" const ResourceKey kTransitionWarningEcoHostile;      // 0x0156e254
extern "C" const ResourceKey kTransitionWarningEco;             // 0x0156e260
extern "C" const ResourceKey kTransitionWarningTrader;          // 0x0156e26c
extern "C" const ResourceKey kTransitionWarningTraderHostile;   // 0x0156e278
extern "C" const ResourceKey kTransitionWarningMilitaryHostile; // 0x0156e284
extern "C" const ResourceKey kTransitionWarningMilitary;        // 0x0156e290
// ---- items of slice s00bd91e0 end

// ---- items of slice s00bdb3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cRewardTierOwner; extern cRewardTierOwner* gSimUniverse;   // 0x016dc798
extern float g_1485720;                                // 0x01485720 1.0f
float g_13ef580 = 0.02f;                                // 0x013ef580 0.02f
extern const float kUseToolDistanceByKind[4] = { 10.0f, 10.0f, 10.0f, 5.0f };
rw::math::fpu::Matrix33Template<float, 0> gEffectBaseOrientation;
rw::math::fpu::Vector3Template<float, 0> gOriginPosition;
rw::math::fpu::Vector3Template<float, 0> gEffectBasePosition;
extern "C" void* g_168bda0;                                // 0x0168bda0
extern "C" void* g_156e16c;                                // 0x0156e16c resource key
typedef unsigned short u16;
typedef unsigned long long u64;
struct PlanetObjStub;
__forceinline PlanetObjStub* GetPlanetObj() { return (PlanetObjStub*)SP::PlanetModel(); }                 // 0x00b3d350
void* __cdecl SP_PropertyManager();                    // 0x0067de30
struct MissionMgrStub;
struct SimGameStub;
__forceinline SimGameStub* SP_SpaceGameGet() { return (SimGameStub*)::SpaceGameGet(); } // 0x01002bd0
extern "C" void* __cdecl GetSpaceCombatTuning() throw(...);               // 0x01029940
struct CityDataStub {
    __forceinline void FUN_00ff2810(void* city, int kind) { ((void (__thiscall*)(void*, void*, int))(void (__fastcall*)(cCityData_s00ff_21d0*, void*, cCity*, int))&::FUN_00ff2810)(this, city, kind); }           // 0x00ff2810 ret 8
};
struct cSPVector3 GetCulturalTargetPosition(int, const struct cSPVector3&);  // 0x00bda200
int* __cdecl SP_Matrix3FromQuaternion(void* out, void* q); // 0x0059c190 ret 8
struct MissionMgrStub {
    __forceinline u8 DoMissionsPreventHostility(void* pPlanet, void* pKey) { return ((cSPMissionManager_s00fe_d430*)this)->DoMissionsPreventHostility(pPlanet, pKey); }   // 0x00fedea0 ret 8
};
struct XformMsg {
    XformMsg();                                        // 0x00434040
    char m[0x24];
};
struct SimGameStub {
};
struct NounMgrStub {
    __forceinline void* FUN_00b25ca0() { return ((void* (*)())::FUN_00b25ca0)(); }                              // 0x00b25ca0 GetCivilizationList ret 0
};
struct ActivePlanetStub {
    char pad00[0x13c];
    int   m13c;                                        // +0x13c
};
struct DamageStub {
    __forceinline int GetDamageState() { return DamageStateOf(this); }                                // 0x008e7f80 GetDamageState ret 0
};
struct ActionCircleStub {
    __forceinline cLayoutSlot* FUN_00af9ff0(u32 i) { return (cLayoutSlot*)SlotsOf(this)->SlotAt(i); }               // 0x00af9ff0 SlotAt ret 4
    char bytes[0x28];                                  // real cActionCircle extent
};
struct SlotObjStub {
    __forceinline void* FUN_00fcc210() { return (void*)((cEapdMessage_s00fc_c210*)this)->GetType(); }                              // 0x00fcc210 ret 0
};
struct PropObjStub {
    void** vt;                                         // +0x00 (+0x04, +0x0c, +0x18, +0x24, +0x2c, +0x30)
};
struct ToolMgrStub {
    char UseToolStart(void* tool, void* slot, float* pos, int a, int b, int c, int d); // 0x01050070 ret 0x1c
};
struct CivStub {
    __forceinline int* FUN_00bf9770(int key) { return (((ModelHolder_s00bf_9770*)this)->*(int* (ModelHolder_s00bf_9770::*)(int))&ModelHolder_s00bf_9770::GetModelTypeKey)(key); }                        // 0x00bf9770 GetModelTypeKey ret 4
    __forceinline void FUN_00bf9780(int key) { (((CivStub_s00bf_9780*)this)->*(void (CivStub_s00bf_9780::*)(int))&CivStub_s00bf_9780::FUN_00bf9780)(key); }                        // 0x00bf9780 ret 4
    __forceinline int  FUN_00bef950() { return (int)((SP::cCivilization_s00be_eb70*)this)->GetSpeciesProfile(); }                               // 0x00bef950 ret 0
    __forceinline void* FUN_00bf1780(int a) { return (void*)((CivStub_s00bf_1780*)this)->FUN_00bf1780(a); }                         // 0x00bf1780 ret 4
    void** vt;                                         // +0x00
    char pad04[0xc4 - 0x04];
    float mColor[3];                                   // +0xc4 red, green, blue
    char padd0[0x298 - 0xd0];
    int  m298;                                         // +0x298
};
struct PlanetObjStub {
    float* FUN_00b81630(float* out, const float* dir); // 0x00b81630 ret 8
};
struct Tuning2Stub {
    float FUN_01029b90();                              // 0x01029b90 GetCityAngerTime ret 0
};
struct SimUniverseStub {
    __forceinline void FUN_01014a80(int a, int b) { ((SimUniverse*)this)->AdjustAwareness(a, (eAwarenessAdjustment)b); }                   // 0x01014a80 AdjustAwareness ret 8
};
struct RefObj3 {
};
struct RefObj;
struct CreatureOrientation {
    float x, y, z, w;
    CreatureOrientation() {}
    CreatureOrientation(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
struct CreatureColor {
    float r, g, b, a;
    CreatureColor() {}
    CreatureColor(float ar, float ag, float ab, float aa) : r(ar), g(ag), b(ab), a(aa) {}
};
// SP::cAnimatingCreature in retail's layout, as far as the city's ambient creature uses it
struct cCityCreature {
    virtual void v00();
    virtual int PlayAnimation(u32 animation, int blend);               // slot 1 (+0x04)
    virtual int LoadAnimation(u32 animation, int blend);               // slot 2 (+0x08)
    virtual void SetAnimationLooping(int handle, int looping);          // slot 3 (+0x0c)
    virtual void v10();
    virtual void v14();
    virtual void StartAnimation(int handle);                            // slot 6 (+0x18)
    virtual void v1c();
    virtual void v20();
    virtual void SetAnimationSpeed(int handle, float speed);            // slot 9 (+0x24)

    cSPVector3 mPosition;                              // +0x04
    CreatureOrientation mOrientation;                  // +0x10
    char mPad20[0x3c - 0x20];
    float mScale;                                      // +0x3c
    char mPad40[0x74 - 0x40];
    CreatureColor mColor;                              // +0x74

    __forceinline int AddRef() { return ((S_00a02c30*)this)->f(); }
    __forceinline int Release() { return ((cAnimatingCreature_s00a0_4d20*)this)->Release(); }
    __forceinline void SetTurnRate(int rate) { ((cAnimatingCreature_s00a0_4c80*)this)->SetTurnRate(rate); }
    void Teleport(u8 a);                           // 0x00a047d0
    void SetColor(const CreatureColor& color) {
        float& r = mColor.r; float& g = mColor.g; float& b = mColor.b; float& a = mColor.a;
        r = color.r; g = color.g; b = color.b; a = 1.0f;
    }
    static CreatureColor Opaque(const float* rgb) { return CreatureColor(rgb[0], rgb[1], rgb[2], 1.0f); }
};
struct cCityCreatureWorld {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4();
    virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9();
    virtual void w10(); virtual void w11();
    virtual cCityCreature* CreateCreature(const int* modelKey, int kind, const rw::math::fpu::Vector3Template<float, 0>* position, void* const* orientation, int a);   // slot 12 (+0x30)
};
struct cCityCreatureView {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4();
    virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9();
    virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14();
    virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24();
    virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28();
    virtual cCityCreatureWorld* GetCreatureWorld();                 // slot 29 (+0x74)
};
struct CStub {
    void FUN_00befd80(float f, unsigned char flag);      // 0x00befd80
    void FUN_00bf0b00(struct RefObj* p);                  // 0x00bf0b00
    void FUN_00bf0b70(struct RefObj* p);                  // 0x00bf0b70
    void** vt;                                         // +0x00
    char pad04[0x70 - 0x04];
    u8*  m70;                                          // +0x70 point-vector begin
    u8*  m74;                                          // +0x74 point-vector end
    char pad78[0x120 - 0x78];
    void* m120;                                        // +0x120 transform sub-object
    char pad124[0x220 - 0x124];
    float m220;                                        // +0x220 anger timer
    char pad224[0x274 - 0x224];
    u8   m274[0x14];                                   // +0x274 byte grid
    char pad288[0x2f0 - 0x288];
    CityDataStub* m2f0;                                // +0x2f0
    char pad2f4[0x304 - 0x2f4];
    float m304;                                        // +0x304
    char pad308[0x320 - 0x308];
    void* m320;                                        // +0x320
    cCityWalls* m324;                                  // +0x324 city walls
    char pad328[0x32c - 0x328];
    float m32c;                                        // +0x32c
    float m330;                                        // +0x330
    float m334;                                        // +0x334
    char pad338[0x340 - 0x338];
    int* m340;                                         // +0x340 map begin
    int* m344;                                         // +0x344 map end
    char pad348[0x354 - 0x348];
    int* m354;                                         // +0x354 vector begin
    int* m358;                                         // +0x358 vector end
    char pad35c[0x3ec - 0x35c];
    ActionCircleStub m3ec;                             // +0x3ec civic-object layout
    char pad414[0x508 - 0x414];    void* m508;                                        // +0x508
    char pad50c[0x53c - 0x50c];
    float m53c;                                        // +0x53c
    int   m540;                                        // +0x540
    char pad544[0x590 - 0x544];
    CivStub* m590;                                     // +0x590 civilization
    char pad594[0x640 - 0x594];
    int   m640;                                        // +0x640
    int   m644;                                        // +0x644
    u8    m648;                                        // +0x648
    char pad649[0x764 - 0x649];
    EA::AutoRefCount<cCityCreature> mCityCreature;     // +0x764
    char pad768[0x790 - 0x768];
    SP::cSPTimer m790;                                 // +0x790
    int   m7b0;                                        // +0x7b0 effect id
    int   m7b4;                                        // +0x7b4 effect id

    void  FUN_00bdb3b0(int a, int b);                  // 0x00bdb3b0 ret 8
    u8    FUN_00bdb470(int key);                       // 0x00bdb470 ret 4
    int   FUN_00bdb590(int* key, int* out);            // 0x00bdb590 ret 8
    void  FUN_00bdb7f0(int obj, int kind);             // 0x00bdb7f0 ret 8
    bool    FUN_00bdb880(int spec);                      // 0x00bdb880 ret 4
    u8    FUN_00bdb930(int spec, int arg);             // 0x00bdb930 ret 8
    float FUN_00bdb960();                              // 0x00bdb960
    float FUN_00bdba80();                              // 0x00bdba80
    void  FUN_00bdbaa0();                              // 0x00bdbaa0
    void  FUN_00bdbbb0();                              // 0x00bdbbb0
    void  FUN_00bdbc20(int* modelKey);                     // 0x00bdbc20 ret 4
    void  FUN_00bdbe50();                              // 0x00bdbe50
    void  FUN_00bdbf10();                              // 0x00bdbf10
    void  FUN_00bdc050();                              // 0x00bdc050
    void  FUN_00bdc1a0(int kind, const cSPVector3& position);   // 0x00bdc1a0 ret 8
    __forceinline int   FUN_00bd8b80() { return ((int (__thiscall*)(void*))&::FUN_00bd8b80)(this); }                              // 0x00bd8b80 ret 0
    u8    FUN_00bd7e20();                              // 0x00bd7e20 ret 0
    __forceinline u8    FUN_00bda000(int slot) { return ((cCity_s00bd_91e0*)this)->HasLayoutFlag(slot); }                      // 0x00bda000 ret 4
};
struct RelMgrStub {
    __forceinline float FUN_00d06240(int a, int b, int ev, float amount) { return ((SP::cRelationshipManager*)this)->RecordEvent(a, b, (SP::eRelationshipEvents)ev, amount); }   // 0x00d06240 RecordEvent ret 0x10
};
static inline char* vpt(void* o) { return *(char**)o; }
static inline void  timerStop(void* p)    { ((SP::cSPTimer*)p)->Stop(); }
static inline SP::cGameNounManager* nounMgr() { return SP::NounManager(); }
// ---- items of slice s00bdb3b0 end

// ---- items of slice s00bdd380 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void _ReadWriteBarrier(void);
struct ObjVec_s00ad_92d0 { void Destroy(); };  // 0x00ad92d0
struct S_00bdc770; void __stdcall FUN_00bdc770(S_00bdc770*, S_00bdc770*);
extern "C" void FUN_00bdca30();
extern "C" void FUN_00bf57b0();

extern float g_1488874;                      // 0x1488874  0.1f
struct Spatial; extern "C" void __fastcall FUN_00c8a420(Spatial*);
#pragma intrinsic(_ReadWriteBarrier)
struct CRefCounted {
    void **m_vtbl;                     // +0x00
    void AddRef()  { ((void (__thiscall *)(CRefCounted *))m_vtbl[0xbc / 4])(this); }
    void Release() { ((void (__thiscall *)(CRefCounted *))m_vtbl[0xc0 / 4])(this); }
};
struct CElementSub {
    void *m_vtbl;                      // +0x00
    u32   m_u04;                       // +0x04
    u32   m_u08;                       // +0x08
    u32   m_u0c;                       // +0x0c
    u32   m_u10;                       // +0x10
    u32   m_u14;                       // +0x14
    u8    m_u18;                       // +0x18
    u8    m_pad19[3];                  // +0x19
    u32   m_u1c;                       // +0x1c
};
struct CElement {
    u32 m_u00;                         // +0x00
    u32 m_u04;                         // +0x04
    u32 m_u08;                         // +0x08
    u32 m_u0c;                         // +0x0c
    u32 m_u10;                         // +0x10
    u32 m_u14;                         // +0x14
    u32 m_u18;                         // +0x18
    u32 m_u1c;                         // +0x1c
    u8  m_u20;                         // +0x20
    u8  m_pad21[3];                    // +0x21
    float m_f24;                       // +0x24
    float m_f28;                       // +0x28
    float m_f2c;                       // +0x2c
    CElementSub m_a;                   // +0x30
    CElementSub m_b;                   // +0x50
    CRefCounted *m_p70;                // +0x70
    u8  m_u74;                         // +0x74
    u8  m_pad75[3];                    // +0x75
    CRefCounted *m_p78;                // +0x78
    u8  m_pad7c[4];                    // +0x7c

    __declspec(noinline) CElement *CopyConstructFrom(const CElement &src);   // 0x00bdd380
    __declspec(noinline) CElement *CopyAssignFrom(const CElement &src);      // 0x00bdd470
};
#define VTBL_SUB_BASE ((void *)g_grobBaseTable)
#define VTBL_SUB_DERIVED ((void *)g_grobTable)
static __forceinline void CopySub(CElementSub &d, const CElementSub &s)
{
    d.m_vtbl = VTBL_SUB_BASE;
    d.m_u04 = 0;
    d.m_u08 = s.m_u08;
    d.m_u0c = s.m_u0c;
    d.m_u10 = s.m_u10;
    d.m_u14 = s.m_u14;
    d.m_u18 = s.m_u18;
    d.m_u1c = s.m_u1c;
    d.m_vtbl = VTBL_SUB_DERIVED;
}
struct CVtblObj {
    void **m_vtbl;                     // +0x00
    void Slot1() { ((void (__thiscall *)(CVtblObj *))m_vtbl[1])(this); }
    int Call70(void *out) {
        return ((int (__thiscall *)(CVtblObj *, void *))m_vtbl[0x70 / 4])(this, out);
    }
};
struct CVec3 {
    float x, y, z;
};
struct CVec3I {
    int x, y, z;
    CVec3I(int a, int b, int c) : x(a), y(b), z(c) {}
    CVec3I(const CVec3I& o) : x(o.x), y(o.y), z(o.z) {}
};
struct CGonzagoTimer {
    u8 m_pad[0x20];
};
struct CEastlVec12 {
    void *m_begin;                     // +0x00
    void *m_end;                       // +0x04
    void *m_cap;                       // +0x08
};
struct CVector4 {
    void *m_begin;                     // +0x00
    void *m_end;                       // +0x04
    void *m_cap;                       // +0x08
};
typedef CEastlVec12 CVector12;
struct CGameDataBase {
    void *m_vtbl0;                     // +0x00
    void *m_vtbl4;                     // +0x04
    u8 m_pad08[0x2c];                  // +0x08
    void *m_vtbl34;                    // +0x34
    u8 m_pad38[4];                     // +0x38
};
struct CDerivedGameData : CGameDataBase {
    void *m_p3c;                       // +0x3c
    u8 m_pad40[0x18];                  // +0x40
    void *m_p58;                       // +0x58
    u8 m_pad5c[0x14];                  // +0x5c
    void *m_p70;                       // +0x70
    u8 m_pad74[0x10];                  // +0x74
    CEastlVec12 m_vec84;               // +0x84
    u8 m_pad90[0x20];                  // +0x90
    CGonzagoTimer m_timerB0;           // +0xb0
    CEastlVec12 m_vecD0;               // +0xd0
    u8 m_padDC[8];                     // +0xdc
    CEastlVec12 m_vecE4;               // +0xe4
    u8 m_padF0[8];                     // +0xf0
    u8 *m_arrF8;                       // +0xf8
    u8 m_padFC[4];                     // +0xfc
    u8 *m_arrF8End;                    // +0x100
    u8 m_pad104[4];                    // +0x104
    u8 *m_arr108;                      // +0x108
    u8 m_pad10C[4];                    // +0x10c
    u8 *m_arr108End;                   // +0x110
    u8 m_pad114[8];                    // +0x114
    CVtblObj *m_p11c;                  // +0x11c
};

struct CSpatialBlock {
    void *m_vtbl;                      // +0x00
    u8 m_pad04[0xd0];                  // +0x04
};
struct CPaintBlock {
    void *m_vtbl;                      // +0x00
    u8 m_pad04[0x14];                  // +0x04
    void *m_vtbl18;                    // +0x18
};
struct CCity : CDerivedGameData {
    CSpatialBlock m_spatial120;        // +0x120
    CPaintBlock m_paint1f4;            // +0x1f4
    u8 *m_arr210;                      // +0x210
    u8 m_pad214[4];                    // +0x214
    u8 *m_arr218;                      // +0x218
    u8 m_pad21c[0x14];                 // +0x21c
    CGonzagoTimer m_t230;              // +0x230
    CGonzagoTimer m_t250;              // +0x250
    CGonzagoTimer m_t270;              // +0x270
    u8 m_pad290[8];                    // +0x290
    CVtblObj *m_p298;                  // +0x298
    u8 m_pad29c[8];                    // +0x29c
    void *m_p2a4;                      // +0x2a4
    u8 m_pad2a8[0x10];                 // +0x2a8
    void *m_p2b8;                      // +0x2b8
    u8 m_pad2bc[0x4c];                 // +0x2bc
    CVector4 m_vec308;                 // +0x308
    u8 m_pad314[0xc];                  // +0x314
    CVtblObj *m_p320;                  // +0x320
    CVtblObj *m_p324;                  // +0x324
    CVtblObj *m_p328;                  // +0x328
    u8 m_pad32c[0x14];                 // +0x32c
    CVector4 m_vec340;                 // +0x340
    u8 m_pad34c[8];                    // +0x34c
    CVector4 m_vec354;                 // +0x354
    void *m_p360;                      // +0x360
    void *m_p364;                      // +0x364
    u8 m_pad368[0x84];                 // +0x368
    u8 m_action3ec[0x64];              // +0x3ec
    u8 m_action450[0x64];              // +0x450
    u8 m_action4b4[0x64];              // +0x4b4
    u8 m_pad518[0x10];                 // +0x518
    void *m_p528;                      // +0x528
    u8 m_pad52c[0x1c];                 // +0x52c
    CVector4 m_vec548;                 // +0x548
    u8 m_pad554[8];                    // +0x554
    CVector12 m_vec55c;                // +0x55c
    u8 m_pad568[8];                    // +0x568
    WorldMapStorage m_tree570;         // +0x570
    u8 m_pad588[0x8];                  // +0x588
    CVtblObj *m_p590;                  // +0x590
    u8 m_pad594[0xc];                  // +0x594
    WorldMapStorage m_tree5a0;         // +0x5a0
    u8 m_pad5b8[0x4];                  // +0x5b8
    WorldMapStorage m_tree5bc;         // +0x5bc
    u8 m_pad5d4[0x4];                  // +0x5d4
    WorldMapStorage m_tree5d8;         // +0x5d8
    u8 m_pad5f0[0x8];                  // +0x5f0
    CGonzagoTimer m_t5f8;              // +0x5f8
    CVector4 m_vec618;                 // +0x618
    u8 m_pad624[8];                    // +0x624
    CVector4 m_vec62c;                 // +0x62c
    u8 m_pad638[0x4c];                 // +0x638
    void *m_p684;                      // +0x684
    u8 m_pad688[0x18];                 // +0x688
    CGonzagoTimer m_t6a0;              // +0x6a0
    u8 m_pad6c0[8];                    // +0x6c0
    CGonzagoTimer m_t6c8;              // +0x6c8
    CGonzagoTimer m_t6e8;              // +0x6e8
    CGonzagoTimer m_t708;              // +0x708
    CGonzagoTimer m_t728;              // +0x728
    u8 m_pad748[0x1c];                 // +0x748
    void *m_p764;                      // +0x764
    CVtblObj *m_p768;                  // +0x768
    u8 m_pad76c[4];                    // +0x76c
    CGonzagoTimer m_t770;              // +0x770
    CGonzagoTimer m_t790;              // +0x790
    u8 m_pad7b0[8];                    // +0x7b0
    WorldMapStorage m_tree7b8;         // +0x7b8
    u8 m_pad7d0[0x4];                  // +0x7d0
    CVtblObj *m_p7d4;                  // +0x7d4
    u8 m_pad7d8[0x20];                 // +0x7d8
    void *m_p7f8;                      // +0x7f8
    u8 m_pad7fc[0x14];                 // +0x7fc
    CVtblObj *m_p810;                  // +0x810

    int FUN_00bddda0(int a1, int a2, int a3, int a4, int a5, int a6);
};
static __forceinline void FreeChecked(void *p)
{
    if (p != 0 && ((u32 *)p)[-1] != 0)
        operator delete[](p);
}
static __forceinline void DestroyTree(WorldMapStorage &t)
{
    RetailRBNodeBase *node = t.mAnchor.mpNodeParent;
    while (node != 0) {
        t.DoNukeSubtree((eastl::rbtree_node_base *)node->mpNodeRight);
        RetailRBNodeBase *next = node->mpNodeLeft;
        operator delete[](node);
        node = next;
    }
}
static __forceinline void DestroyObjVector4(CVector4 &v)
{
    for (void **p = (void **)v.m_begin; p < (void **)v.m_end; ++p) {
        CVtblObj *o = (CVtblObj *)*p;
        if (o != 0)
            o->Slot1();
    }
}
static __forceinline void DestroySlot64(CVector4 &v)
{
    for (void **p = (void **)v.m_begin; p < (void **)v.m_end; ++p) {
        CVtblObj *o = (CVtblObj *)*p;
        if (o != 0)
            ((void (__thiscall *)(CVtblObj *))o->m_vtbl[0x64 / 4])(o);
    }
}
static __forceinline void DestroyStride12(CVector12 &v)
{
    for (u8 *p = (u8 *)v.m_begin; p < (u8 *)v.m_end; p += 0xc) {
        CVtblObj *a = *(CVtblObj **)(p + 4);
        if (a != 0)
            a->Slot1();
        CVtblObj *b = *(CVtblObj **)p;
        if (b != 0)
            b->Slot1();
    }
}
// ---- items of slice s00bdd380 end

// ---- items of slice s00be30e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kVectorEpsilon;                            // 0x013ec4b8
extern const float kRepairFraction;                         // 0x01470f1c
extern const float kGrowFraction;                           // 0x01485544
extern "C" const float DAT_01485720;                                    // 0x01485720
extern const float kNegOne;                                 // 0x013eb1bc
struct cQuat {
    float x;                                                // +0x00
    float y;                                                // +0x04
    float z;                                                // +0x08
    float w;                                                // +0x0c
};
struct cPtrList {
    void**           mpBegin;                               // +0x00
    void**           mpEnd;                                 // +0x04
    void**           mpCap;                                 // +0x08
};
struct cRefList {
    void**           mpBegin;                               // +0x00
    void**           mpEnd;                                 // +0x04
    void**           mpCap;                                 // +0x08
    void**  erase(void** pFirst, void** pLast);             // 0x00e25bd0
};
struct cUIntMap {
    uint8_t   mPad00[0xac];                                 // +0x00 .. +0xab
    __forceinline uint32_t* operator[](const uint32_t& nKey) { return UIntMapSlot<uint32_t>(this, &nKey); }
};
struct cSpatial {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
    virtual Vector3* GetPosition();                           // +0x2c
virtual void v030();
virtual void v034();
    virtual void SetPosition(const Vector3* pPosition);       // +0x38
    virtual void SetOrientation(const cQuat* pOrientation);      // +0x3c
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
    virtual void* v05c(void* pOut);                         // +0x5c
virtual void v060();
virtual void v064();
    virtual void* v068();                                   // +0x68
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
    virtual void SetKey(const ResourceKey* pKey);           // +0x94
};
struct cCombatant {
    ~cCombatant();                                              // 0x00bfcd00
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
    virtual Vector3* GetPosition();                           // +0x2c
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
    virtual float v058();                                   // +0x58 (health fraction)
    virtual void* v05c(void* pOut);                         // +0x5c

    __forceinline int32_t GetDamageState() { return DamageStateOf(this); }                               // 0x008e7f80
    __forceinline bool    IsDeadOrDying() { int r = ((SP::cCombatant*)this)->IsStunned(); return (bool&)r; }                                // 0x00bfc600
};
struct cIDSource {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
    virtual uint32_t v04c();                                // +0x4c
};
struct cNoun {
    virtual void v000();                                    // +0x00 (on destroy)
    virtual void v004();                                    // +0x04 (release)
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual uint32_t GetDefinitionID();                           // +0x20
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
    virtual uint32_t GetTypeID();                           // +0x38
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
    virtual void v094(const ResourceKey* pKey);             // +0x94
    uint8_t      mPad004[0x30];                             // +0x004 .. +0x033
    cSpatial     mSpatial;                                  // +0x34
    uint8_t      mPad058[0xe8];                             // +0x38 .. +0x11f
    cCombatant   mCombatant;                                // +0x120

};
struct cSlotMgr {
    uint8_t  mPad00[0x64];                                  // +0x00 .. +0x63

    __forceinline void RemoveAgent(void* a) { CircleOf(this)->RemoveAgent(NounData(a)); }                        // 0x00afae50
    __forceinline cLayoutSlot* FindSlot(const Vector3* p) { return (cLayoutSlot*)CircleOf(this)->FindClosestFreeSlotPtr((const SP::cSPVector3_s00af_ab70*)p); }          // 0x00afad70
    __forceinline cLayoutSlot* SlotAt(uint32_t i) { return (cLayoutSlot*)SlotsOf(this)->SlotAt(i); }                    // 0x00af9ff0
};
struct cSPTimer_s00be_30e0 {
    uint8_t  mPad00[0x20];                                  // +0x00 .. +0x1f

};
struct cPlanetModel_s00be_30e0 {
    __forceinline cQuat* BuildSurfaceOrientation2(cQuat* pOut, const Vector3* pPosition, const Vector3* pDirection) { return (cQuat*)((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)pOut, (const ::Vec3*)pPosition, (const ::Vec3*)pDirection); }   // 0x00b7f250
};
struct cEffectEmitter {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
    virtual void v060(uint32_t nEffect, const void* pA, const void* pB);   // +0x60
};
__forceinline void FUN_00be2440(void* pThis, int32_t nA, int32_t nB) { ((void (__cdecl*)(void*, int32_t, int32_t))&ns00be2070::F_be2440)(pThis, nA, nB); }   // 0x00be2440
void  __cdecl FUN_00be2070(void* pNoun, int32_t nFlags);    // 0x00be2070
__forceinline void EraseRefValue(void* pContainer, void** ppOut, void* pArg) { ((void (__cdecl*)(void*, void**, void*))(int (__cdecl*)(RefPtrVector*, const RefPtr*))&EraseRefValue)(pContainer, ppOut, pArg); } // 0x00d5aae0
void  __cdecl FUN_009360d0();                               // 0x009360d0
void* __cdecl operator_new(uint32_t nSize, const char* pFile, int32_t a, int32_t b,
                           const char* pAlloc, int32_t nLine);      // 0x00f473a0
__forceinline cPlanetModel_s00be_30e0* PlanetModel_s00be_30e0() { return (cPlanetModel_s00be_30e0*)SP::PlanetModel(); }   // 0x00b3d350
__forceinline void* SlotCopyRange(void* pFirst, void* pLast, void* pDest) { return FUN_00bdd5c0((CElement*)pFirst, (CElement*)pLast, (CElement*)pDest); }   // 0x00bdd5c0
__forceinline void SlotDestroyRange(void* pFirst, void* pLast, void* pUnused) { FUN_00bd8480(pFirst, pLast, pUnused); }   // 0x00bd8480
__forceinline void SlotMoveBackward(void* pPos, void* pFirst, void* pLast) { FUN_00bdd640((CElement*)pPos, (CElement*)pFirst, (CElement*)pLast); }   // 0x00bdd640
struct cSlotVector {
    CElement* mpBegin;                                      // +0x00
    CElement* mpEnd;                                        // +0x04
    CElement* mpCap;                                        // +0x08

    void Insert(CElement* pPos, const CElement* pValue);    // 0x00be30e0
};
struct cAgentAction {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual Vector3* v058(Vector3* pOut);                       // +0x58 (world position)

    uint8_t      mPad004[0x64];                             // +0x004 .. +0x06b (align pad + 0x60)
    uint8_t      mField6c;                                  // +0x06c
    uint8_t      mPad06d[0x77];                             // +0x06d .. +0x0e3
    cRefList     mRefs0e4;                                  // +0x0e4
    uint8_t      mPad0f0[0x30];                             // +0x0f0 .. +0x11f
    cCombatant   mComponent120;                             // +0x120
    uint8_t      mPad124[0xbc];                             // +0x124 .. +0x1df
    uint32_t*    mpIDs1e0;                                  // +0x1e0
    uint32_t*    mpIDs1e4;                                  // +0x1e4
    uint8_t      mPad1e8[0x48];                             // +0x1e8 .. +0x22f
    cSPTimer_s00be_30e0     mTimer230;                                 // +0x230
    cSPTimer_s00be_30e0     mTimer250;                                 // +0x250
    cSPTimer_s00be_30e0     mTimer270;                                 // +0x270
    uint64_t     mTimestamp290;                             // +0x290
    uint8_t      mPad298[0x58];                             // +0x298 .. +0x2ef
    CityDataStub* mpCityData2f0;                            // +0x2f0
    uint8_t      mPad2f4[0x14];                             // +0x2f4 .. +0x307
    uint8_t      mField308[0x38];                           // +0x308 .. +0x33f
    cPtrList     mAgents340;                                // +0x340
    uint8_t      mPad34c[0x08];                             // +0x34c .. +0x353
    cPtrList     mAgents354;                                // +0x354
    uint8_t      mPad360[0x8c];                             // +0x360 .. +0x3eb
    cSlotMgr     mCircleA3ec;                               // +0x3ec
    cSlotMgr     mCircleB450;                               // +0x450
    cSlotMgr     mCircleC4b4;                               // +0x4b4
    uint8_t      mPad518[0x78];                             // +0x518 .. +0x58f
    cIDSource*   mpField590;                                // +0x590
    uint8_t      mPad594[0x0c];                             // +0x594 .. +0x59f
    cUIntMap     mMap5a0;                                   // +0x5a0 .. +0x649
    int32_t      mField64c;                                 // +0x64c
    float        mField650;                                 // +0x650
    uint8_t      mPad654[0x19c];                            // +0x654 .. +0x7ef
    int32_t      mField7f0;                                 // +0x7f0
    int32_t      mField7f4;                                 // +0x7f4
    uint8_t      mPad7f8[0x18];                             // +0x7f8 .. +0x80f
    cNoun*       mpField810;                                // +0x810

    cLayoutSlot* FindFarthestTurretSlot();                  // 0x00bd98c0
    __forceinline cNoun* MakeNoun();                                      // 0x00be1fb0
    __forceinline void FindAgentsOfType(int32_t nType, cPtrList* pOut);  // 0x00be2b10
    __forceinline char  FUN_00c004c0(int32_t nArg) { return ((char (__thiscall*)(void*, int))&::FUN_00c004c0)(this, nArg); }                       // 0x00c004c0
    void  AgentCommand(int32_t nAction, ResourceKey key);   // 0x00be3720
    bool  RemoveID(uint32_t nID);                           // 0x00be3230
    void  IncrementCounter();                               // 0x00be32b0
    void  IncrementCounterBy(int32_t nTimes);               // 0x00be32f0
    bool  RemoveAgent(void* pAgent);                        // 0x00be3350
    void  DestroyAgent(cNoun* pNoun);                       // 0x00be33e0
    void  DestroyAgentsOfType(uint32_t nUnused, int32_t nType);   // 0x00be3420
    void  RemoveSlotAgent(cNoun* pNoun);                    // 0x00be34a0
    void  RemoveAgentAndFlag(cNoun* pNoun);                 // 0x00be34e0
    __declspec(noinline) bool  SpawnAgent(cNoun* pNoun, bool bNotify);           // 0x00be3500
    bool  FaceTarget();                                     // 0x00be3850
    bool  FaceSlot(uint32_t nSlot);                         // 0x00be3990
    void  UpdateRepair();                                   // 0x00be3ad0
    void  UpdateTimers();                                   // 0x00be3de0
    void  AdvanceFloatCounter(float fDelta);                // 0x00be3f00
    cRefList* ClearRefs();                                  // 0x00be3fe0
};
// ---- items of slice s00be30e0 end

// ---- items of slice s00be9d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t, void* p) throw() { return p; }
namespace SP {
struct Vector3Ops {
    float x, y, z;
    __forceinline Vector3Ops() {}
    __forceinline Vector3Ops(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline Vector3Ops operator-(const Vector3Ops& v) const { return Vector3Ops(x - v.x, y - v.y, z - v.z); }
    __forceinline Vector3Ops operator+(const Vector3Ops& v) const { return Vector3Ops(x + v.x, y + v.y, z + v.z); }
    __forceinline Vector3Ops operator*(float s) const { return Vector3Ops(x * s, y * s, z * s); }
    __forceinline Vector3Ops& operator+=(const Vector3Ops& v) { x += v.x; y += v.y; z += v.z; return *this; }
    __forceinline float Length() const { return sqrtf(x * x + y * y + z * z); }
};
}
namespace SP {
template <class T> __forceinline const T& min_alt(const T& a, const T& b) { return (b < a) ? b : a; }
}
namespace SP {
template <class It, class T> __forceinline It find(It first, It last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
}
namespace SP {
struct sp_vector_allocator {
    uint32_t mData[2];
};
}
namespace SP {
__forceinline void SpFree(void* p)
{
    if (((uint32_t*)p)[-1] != 0)
        operator delete[](p);
}
}
namespace SP {
struct UintVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    sp_vector_allocator mAllocator;

    __forceinline UintVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~UintVector() { if (mpBegin) SpFree(mpBegin); }
    __forceinline void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint32_t(value);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
    }
};
}
namespace SP {
struct cLaneInfo_s00be_9d60 {
    Vector3Ops mPosition;              // +0x0
    UintVector mConnections;        // +0xc
};
}
namespace SP {
__forceinline cLaneInfo_s00be_9d60* CopyLanes(cLaneInfo_s00be_9d60* first, cLaneInfo_s00be_9d60* last, cLaneInfo_s00be_9d60* dest);  // 0x00be0e80 (eastl::copy)
}
namespace SP {
struct LaneVector {
    cLaneInfo_s00be_9d60* mpBegin;
    cLaneInfo_s00be_9d60* mpEnd;
    cLaneInfo_s00be_9d60* mpCapacity;
    sp_vector_allocator mAllocator;

    __forceinline void DestroyValues(cLaneInfo_s00be_9d60* first, cLaneInfo_s00be_9d60* last) { ((void (__thiscall*)(void*, void*, void*))&::FUN_00bdc770)(this, first, last); }               // 0x00bdc770
    void DoInsertValue(cLaneInfo_s00be_9d60* position, const cLaneInfo_s00be_9d60& value);     // 0x00be7aa0
    __forceinline cLaneInfo_s00be_9d60* erase(cLaneInfo_s00be_9d60* first, cLaneInfo_s00be_9d60* last)
    {
        cLaneInfo_s00be_9d60* const pNewEnd = CopyLanes(last, mpEnd, first);
        DestroyValues(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline cLaneInfo_s00be_9d60& push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cLaneInfo_s00be_9d60();
        else
            DoInsertValue(mpEnd, cLaneInfo_s00be_9d60());
        return *(mpEnd - 1);
    }
    __forceinline cLaneInfo_s00be_9d60& back() { return *(mpEnd - 1); }
};
}
namespace SP {
struct LaneCenter {                 // building centre and keep-out radius
    Vector3Ops mPosition;
    float mRadius;
    __forceinline LaneCenter() {}
};
}
namespace SP {
struct LanePoint {                  // one of the 6 ring points around a building
    Vector3Ops mPosition;              // +0x0
    int mMergedInto;                // +0xc  index of the point this one was merged into, or -1
    int mLaneIndex;                 // +0x10 index into mLanes
    int mLink;                      // +0x14 linked point of another ring, or -1
    bool mbInside;                  // +0x18 inside the walls' inner radius
    __forceinline LanePoint() {}
};
}
namespace SP {
struct CenterFixedVector {
    LaneCenter* mpBegin;
    LaneCenter* mpEnd;
    LaneCenter* mpCapacity;
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mPad;
    LaneCenter mBuffer[32];

    __forceinline CenterFixedVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 32;
    }
    __forceinline ~CenterFixedVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void DoInsertValue(LaneCenter* position, const LaneCenter& value);   // 0x00bded00
    __forceinline LaneCenter& push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) LaneCenter();
        else
            DoInsertValue(mpEnd, LaneCenter());
        return *(mpEnd - 1);
    }
};
}
namespace SP {
struct PointFixedVector {
    LanePoint* mpBegin;
    LanePoint* mpEnd;
    LanePoint* mpCapacity;
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mPad;
    LanePoint mBuffer[192];

    __forceinline PointFixedVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 192;
    }
    __forceinline ~PointFixedVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void DoInsertValue(LanePoint* position, const LanePoint& value);     // 0x00bdee20
    __forceinline LanePoint& push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) LanePoint();
        else
            DoInsertValue(mpEnd, LanePoint());
        return *(mpEnd - 1);
    }
    __forceinline LanePoint& back() { return *(mpEnd - 1); }
};
}
namespace SP {
class cSpatialObject_s00be_9d60 {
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
    virtual const Vector3Ops& GetPosition();                                // 0x2c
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
    virtual Vector3Ops GetDirection();                                      // 0x5c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void v70();
    virtual float GetFootprintRadius();                                  // 0x74
};
}
namespace SP {
class cBuilding_s00be_9d60 {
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
    virtual const Vector3Ops& func8Ch();                                    // 0x8c (ModAPI cBuilding)

    uint32_t mGameData[0x34 / 4 - 1];
    cSpatialObject_s00be_9d60 mSpatial;                                             // +0x34
};
}
namespace SP {
class cCityWalls_s00be_9d60 {
public:
    uint32_t pad0[0x258 / 4];
    float mInnerRadius;                                                  // +0x258
    uint32_t pad25c[(0x274 - 0x25c) / 4];
    bool mBuildingLinks[14][14];                                         // +0x274
};
}
namespace SP {
struct cLayoutSlot_s00be_9d60 {
    bool mIsOccupied;
    void* mpObject;
    int field_8;
    Vector3Ops mPosition;                                                   // +0xc
};
}
namespace SP {
class cCommunityLayout_s00be_9d60 {
public:
    cCommunityLayout_s00be_9d60();                                                  // 0x00afba10
    ~cCommunityLayout_s00be_9d60();                                                 // (atexit stub 0x013c31e0)
    __forceinline void SetCenter(const Vector3Ops& pos, float radius, const Vector3Ops& dir, float altitude) { LayoutSetAtCenter(this, &pos, radius, &dir, altitude); }   // 0x00af9cf0

    uint32_t pad0[0x50 / 4];
    cLayoutSlot_s00be_9d60* mSlotsBegin;                                            // +0x50 (mSlots.mpBegin)
    uint32_t pad54[(0x64 - 0x54) / 4];
};
}
namespace SP {
float g_LaneMergeDistance = 8.0f;    // 0x0156e140 (8.0)
}
namespace SP {
float g_LanePushStrength = 0.2f;     // 0x0156e144 (0.2)
}
namespace SP {
class cCity_s00be_9d60 {
public:
    void UpdateLanes();

    uint32_t pad0[0x84 / 4];
    LaneVector mLanes;                                                   // +0x84
    uint32_t pad98[(0x120 - 0x98) / 4];
    cSpatialObject_s00be_9d60 mSpatial;                                             // +0x120
    uint32_t pad124[(0x320 - 0x124) / 4];
    cBuilding_s00be_9d60* mpCityHall;                                               // +0x320
    cCityWalls_s00be_9d60* mpCityWalls;                                             // +0x324
    uint32_t pad328[(0x340 - 0x328) / 4];
    cBuilding_s00be_9d60** mBuildingsBegin;                                         // +0x340 (mBuildings)
    cBuilding_s00be_9d60** mBuildingsEnd;                                           // +0x344
    uint32_t pad348[(0x3ec - 0x348) / 4];
    cCommunityLayout_s00be_9d60 mBuildingLayout;                                    // +0x3ec
};
}
namespace SP {
__forceinline void AddConnection(UintVector& connections, uint32_t id)
{
    if (find(connections.mpBegin, connections.mpEnd, id) == connections.mpEnd)
        connections.push_back(id);
}
}
// ---- items of slice s00be9d60 end

// ---- items of slice s0132abc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0132_abc0; 
}
typedef eastl::string8_s0132_abc0 string8_s0132_abc0;
typedef bool (*ReadFunction_t)(Simulator::ISerializerReadStream*, void*);
typedef bool (*WriteFunction_t)(void*, void*);
typedef void (*ReadTextFunction_t)(eastl::basic_string<char, eastl::allocator>&, void*);
typedef void (*WriteTextFunction_t)(eastl::basic_string<char, eastl::allocator>&, void*);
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
        offsetFunction = (void* (__cdecl*)(void*))&Info_AddOffset;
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
struct TGateIndex{}; struct TAttackStateIdx{}; struct TAttackStateTime{}; struct TAttackerPoliticalID{}; struct TAttackers{}; struct THitSphere{};
template<typename T> bool Valid();                                    // 0x00b1fbf0
template<typename T> bool Read4(Simulator::ISerializerReadStream*, void*); // 0x00572810
template<typename T> bool Write4(void*, void*);                       // 0x00572840
template<typename T> void ReadTextT(eastl::basic_string<char, eastl::allocator>&, void*);           // 0x00692ff0
template<typename T> void WriteTextT(eastl::basic_string<char, eastl::allocator>&, void*);                   // 0x00694ee0
template<typename T> bool ToXmlT(void*, const char*, int);            // 0x0057cde0
extern "C" bool WriteUint8_00bb9d00(void*, void*) throw(...);                                    // 0x00bb9d00
bool Read_00be0810(Simulator::ISerializerReadStream*, void*);          // 0x00be0810
extern "C" bool FUN_00aca730(void*, void*) throw(...);                                    // 0x00aca730




struct AttrSlot { uint32_t d[15]; };
#define ADD_ATTR(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&TABLE[IDX] = a; }
extern AttrSlot sCityAttributes[6];
// ---- items of slice s0132abc0 end

// ---- items of slice s0132d6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void fn_00572810();
extern "C" void FUN_00ac8750() throw(...);
extern "C" void FUN_00ac8780() throw(...);
extern "C" void FUN_00ac88f0() throw(...);
extern "C" void fn_00aca730();
extern "C" void FUN_00ae3310_00ae3310() throw(...);
extern "C" void ReadKey_00ae3430() throw(...);
extern "C" void fn_00ae3470();
extern "C" void fn_00ae3490();
extern "C" void fn_00aeacc0();
extern "C" void fn_00b6f550();
extern "C" void fn_00b6f860();
extern "C" void FUN_00bab620() throw(...);
extern "C" void fn_00bca960();
extern "C" void fn_00bda470();
extern "C" void fn_00bda500();
extern "C" void fn_00bda590();
extern "C" void fn_00bda5d0();
extern "C" void fn_00bda660();
extern "C" void fn_00bdc690();
extern "C" void fn_00bdc6c0();
extern "C" void fn_00bdc6f0();
extern "C" void fn_00bdc740();
extern "C" void fn_00be08f0();
extern "C" void fn_00be09d0();
extern "C" void fn_00be0ab0();
extern "C" void fn_00be2c00();
extern "C" void fn_00be2d80();
extern "C" void fn_00be6180();
extern "C" void FUN_00c6c390() throw(...);
extern "C" void fn_00d011e0();
extern "C" void fn_00f29650();
extern "C" void FUN_00fe4be0() throw(...);
typedef void (*PropFn)();
struct PropDesc {
    const char* mpName;
    uint32_t    mnId;
    uint32_t    mnOffset;
    uint32_t    mUnset[3];   // never written by the original initializer (stack garbage copied)
    uint32_t    mnZero0;
    uint32_t    mnZero1;
    PropFn      mpFn[7];
};
PropDesc gPropDesc_miHousingAmount;
PropDesc gPropDesc_mFrameRate;
PropDesc gPropDesc_mbIsPlayerCity;
PropDesc gPropDesc_mBuildingPlacementAngleDelta;
PropDesc gPropDesc_mBuildingPlacementRadius;
PropDesc gPropDesc_mAngle;
PropDesc gPropDesc_mpCityHall;
PropDesc gPropDesc_mpCityWalls;
PropDesc gPropDesc_mBuildings;
PropDesc gPropDesc_mTradePartners;
PropDesc gPropDesc_mAllegianceBucket;
PropDesc gPropDesc_mAllegianceConversionDeltas;
PropDesc gPropDesc_mAllegianceUnconversionDeltas;
PropDesc gPropDesc_mRoboPopulation;
PropDesc gPropDesc_mSpeciesKey;
PropDesc gPropDesc_mpCityTerritory;
PropDesc gPropDesc_mVehicleSpecialty;
PropDesc gPropDesc_mWaterFraction;
PropDesc gPropDesc_mCulturalTargets;
PropDesc gPropDesc_mbSmallCity;
PropDesc gPropDesc_mTurrets;
PropDesc gPropDesc_mCultureTargetInfo;
PropDesc gPropDesc_mCivicObjects;
PropDesc gPropDesc_mMoneyCount;
PropDesc gPropDesc_mHappyCount;
PropDesc gPropDesc_mUnhappyCount;
PropDesc gPropDesc_mNewBuildings;
PropDesc gPropDesc_mUnused2;
PropDesc gPropDesc_mFinalIncome;
PropDesc gPropDesc_mUnused3;
PropDesc gPropDesc_mUnused4;
PropDesc gPropDesc_mPartyOn;
PropDesc gPropDesc_mRiotOn;
PropDesc gPropDesc_mCapturePercent;
PropDesc gPropDesc_mCaptureID;
PropDesc gPropDesc_mConvertPercent;
PropDesc gPropDesc_mConvertID;
PropDesc gPropDesc_mBuyPercent;
PropDesc gPropDesc_mBuyID;
PropDesc gPropDesc_mFirstHarvester;
PropDesc gPropDesc_mDeferredEvents;
PropDesc gPropDesc_mNpcBuildingAlignment;
PropDesc gPropDesc_mModificationHandleLevel;
PropDesc gPropDesc_mModificationHandleTexture;
PropDesc gPropDesc_mbSkipCaptureCinematic;
PropDesc gPropDesc_mMessiahTimer;
// ---- items of slice s0132d6d0 end

// ---- items of slice s00bd5ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100)
typedef unsigned int   uint;
typedef int   (__thiscall* Fn_i_v)(void*);
#define VT(p, off)     (*(void**)((char*)(*(void**)(p)) + (off)))
struct IRef {
  virtual int AddRef();
  virtual int Release();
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
virtual void SetPosition(cSPVector3 const &);       // vtable +0x38
virtual void SetOrientation(cSPQuaternion const &); // vtable +0x3c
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
#define gStr_1467f50 L"Min"
#define gStr_1467f48 L"Max"
#define gStr_1467f40 L"Mid"
void __fastcall FUN_00b7d2e0(void*, int, short*, int, int);  // SPGonzago/SPCityCivGameMenus.cpp
struct cCityInputStrategy {                        // singleton at 0x0168bd4c
  void Begin();                                    // 0x00b7d390
  __forceinline void AddNode(const wchar_t* name, int id, int flags) { ((void (__thiscall*)(void*, const wchar_t*, int, int))FUN_00b7d2e0)(this, name, id, flags); } // 0x00b7d2e0
  void SelectNode(void* obj, void* arg);           // 0x00b7cc60
};
#define kCityInputStrategy ((cCityInputStrategy*)g_168bd4c)
#define gStrEnergy ((const wchar_t*)g_1467f90)         // 0x01467f90
#define gStrEntertainment ((const wchar_t*)g_1467f74)  // 0x01467f74
#define gStrHappiness ((const wchar_t*)g_1467f60)      // 0x01467f60
#define gStrAll L"All"
#define gStrHunger ((const wchar_t*)g_1467fb0)   // 0x01467fb0
#define gStrHealth ((const wchar_t*)g_1467fa0)   // 0x01467fa0
#define gStrSetMotive L"Set Creature Motives"
#define gStrHappinessW ((const wchar_t*)g_1468324)  // 0x01468324
#define gStrToggleId ((const wchar_t*)g_1468300)    // 0x01468300
#define gStrMaxVehicles L"Max Out Vehicles"
// ---- items of slice s00bd5ea0 end

// ---- items of slice s00bda190 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cPtrVec {
    void*    mpBegin;                                       // +0x00
    void*    mpEnd;                                         // +0x04
    void*    mpCapacity;                                    // +0x08

};
struct cCulturalTarget_s00bd_a190;
struct cHallTarget;
struct cGameData_s00bd_a190 {
    virtual void       AddRef();                            // +0x00
    virtual void       Release();                           // +0x04
    virtual void       v08();                               // +0x08
    virtual cGameData_s00bd_a190* Cast(uint32_t nType);                // +0x0c
    virtual void       v10();                               // +0x10
    virtual void       v14();                               // +0x14
    virtual void       v18();                               // +0x18
    virtual void       v1c();                               // +0x1c
    virtual int32_t    GetDefinitionID();                   // +0x20
    virtual void       v24();                               // +0x24
    virtual void       v28();                               // +0x28
    virtual void       v2c();                               // +0x2c
    virtual void       v30();                               // +0x30
    virtual void       v34();                               // +0x34
    virtual void       v38();                               // +0x38
    virtual void       v3c();                               // +0x3c
    virtual void       v40();                               // +0x40
    virtual void       v44();                               // +0x44
    virtual void       v48();                               // +0x48
    virtual int32_t    GetPoliticalID();                    // +0x4c
virtual void       v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void       v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void       v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void       v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void       v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void       va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void       vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual void       ReleaseGameData();                   // +0xc0

};
struct cSpatialObject_s00bd_a190 {
    virtual void     v00();
    virtual void     v04();
    virtual void     v08();
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24();
    virtual void     v28();
    virtual Vector3* GetPosition();                         // +0x2c
    virtual void     v30();
    virtual void     v34();
    virtual void     SetPosition(const Vector3* pValue);    // +0x38
    virtual void     SetOrientation(const Quaternion* pValue);   // +0x3c
    virtual void     v40();
    virtual void     v44();
    virtual void     v48();
    virtual void     v4c();
    virtual void     v50();
    virtual void     v54();
    virtual cSPVector3 GetPlanetPosition() const;           // +0x58
    virtual void     v5c();

    __forceinline int32_t GetObjectCount() { return DamageStateOf(this); }                              // 0x008e7f80
    void     DestroyBase();                                 // 0x00c8a420 (~cSpatialObject)
};
struct cPlanetObjectVtbl {
    void*    mpSlots00[0xb];                                // +0x00 .. +0x2b
    Vector3* (*pGetPosition)(void* pThis);                  // +0x2c
    void*    mpSlots30[0xa];                                // +0x30 .. +0x57
    bool     (*pIsOccupied)(void* pThis);                   // +0x58
    void*    mpSlots5C[4];                                  // +0x5c .. +0x6b
    void*    (*pGetTerrainSphere)(void* pThis);             // +0x6c
};
struct cPlanetObject {
    cPlanetObjectVtbl* mpVtbl;                              // +0x00
};
struct cPlanetModel_s00bd_a190 {
    cPlanetObject* FindObjectAt(const Vector3* pPosition);  // 0x00b894a0
    __forceinline Quaternion* BuildSurfaceOrientation2(Quaternion* pOut, const Vector3* pDirection, const Vector3* pPosition) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2(pOut, (const ::Vec3*)pDirection, (const ::Vec3*)pPosition); }  // 0x00b7f250

};
__forceinline cPlanetModel_s00bd_a190* PlanetModel_s00bd_a190() { return (cPlanetModel_s00bd_a190*)SP::PlanetModel(); }                        // 0x00b3d350
class cCombatant_s00bd_a190 {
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
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();

    __forceinline void DestroyBase() { ((::cCombatant*)this)->::cCombatant::~cCombatant(); }  // 0x00bfcd00
};
struct cAutoRefData {
    virtual void AddRef();                                  // +0x00
    virtual void Release();                                 // +0x04
};
struct cAutoRef12 {
    cAutoRefData* mpFirst;                                  // +0x00
    cAutoRefData* mpSecond;                                 // +0x04
    uint32_t      mField08;                                 // +0x08
};
struct cRefOps {
    cRefOps*    AssignRefPairObj(const cAutoRef12* pSrc);   // 0x00bda760
    void        CopyTransform50Obj(const void* pSrc);       // 0x00bda7d0
    __forceinline void        DestroyGonzagoTimerObj() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }                   // 0x00b638b0 (~SP::cGonzagoTimer)
};
inline void DestroyGonzagoTimer(void* pTimer)
{
    ((cRefOps*)pTimer)->DestroyGonzagoTimerObj();
}
struct cCulturalTarget_s00bd_a190 {
    cGameData_s00bd_a190      mGameData;                               // +0x000
    char           mPad004[0x34];                           // +0x004 .. +0x037
    cCombatant_s00bd_a190     mCombatant;                              // +0x038
    char           mPad03c[0xc4];                           // +0x03c .. +0x0ff
    cSpatialObject_s00bd_a190 mSpatial;                                // +0x100
    char           mPad104[0xd0];                           // +0x104 .. +0x1d3
    int8_t         mGateIndex;                              // +0x1d4
    char           mPad1d5[3];                              // +0x1d5
    int32_t        mAttackState;                            // +0x1d8
    uint32_t       mAttackerPoliticalID;                    // +0x1dc
    cPtrVec        mAttackOrders;                           // +0x1e0 .. +0x1eb (vector<int>)
    char           mPad1ec[8];                              // +0x1ec .. +0x1f3
    cPtrVec        mAttackers;                              // +0x1f4 .. +0x1ff (vector<AutoRefCount>)
    char           mPad200[8];                              // +0x200 .. +0x207
    cGameData_s00bd_a190*     mpHitSphere;                             // +0x208
    float          mLastDancingCrowdFraction;               // +0x20c
    float          mLastAngryCrowdFraction;                 // +0x210
    int32_t        mAngerLevel;                             // +0x214

    ~cCulturalTarget_s00bd_a190();                                     // 0x00bdace0
    bool RemoveAttacker(cGameData_s00bd_a190* pTarget);                // 0x00bdad60
};
typedef char cCulturalTargetSizeCheck[(sizeof(cCulturalTarget_s00bd_a190) == 0x218) ? 1 : -1];
struct cCityCivVtbl {
    void*    mpSlots00[0x13];                               // +0x00 .. +0x4b
    int32_t  (__thiscall* pGetPoliticalID)(void* pThis);    // +0x4c
};
struct cCityCiv {
    cCityCivVtbl* mpVtbl;                                   // +0x00

    int32_t GetPoliticalID() { return mpVtbl->pGetPoliticalID(this); }
};
struct cTradePartnerCity {
    char           mPad000[0x120];                          // +0x000 .. +0x11f
    cSpatialObject_s00bd_a190 mSpatial;                                // +0x120
    char           mPad124[0x46c];                          // +0x124 .. +0x58f
    cCityCiv*      mpCivilization;                          // +0x590
};
struct cCity_s00bd_a190 {
    char           mPad000[0x120];                          // +0x000 .. +0x11f
    cSpatialObject_s00bd_a190 mSpatial120;                             // +0x120
    char           mPad124[0x21c];                          // +0x124 .. +0x33f
    cPtrVec        mBuildings;                              // +0x340 .. +0x34b
    char           mPad34c[0x210];                          // +0x34c .. +0x55b
    cPtrVec        mTradePartners;                          // +0x55c .. +0x567
    char           mPad568[0xb0];                           // +0x568 .. +0x617
    cPtrVec        mCultureTargetInfo;                      // +0x618 .. +0x623
    char           mPad624[8];                              // +0x624 .. +0x62b
    cCulturalTarget_s00bd_a190* mCulturalTargets[4];                   // +0x62c .. +0x63b

    int32_t CountBuildings(int32_t nDefinitionID, int32_t nPoliticalID);   // 0x00bda190
    bool    HasTradePartnerCiv(int32_t nNounID);            // 0x00bdb200
    cCity_s00bd_a190*  FindTradePartnerCity(int32_t nNounID);          // 0x00bdb280
};
struct cHallTransform {
virtual void      v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void      v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void      v20();
virtual void v24();
virtual void v28();
    virtual Vector3*  GetPosition();                        // +0x2c
virtual void      v30();
virtual void v34();
virtual void v38();
virtual void      v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void      v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void*     MakeTransform(void* pOut);            // +0x5c
virtual void      v60();
virtual void v64();
    virtual cHallTarget* GetTarget();                       // +0x68
    virtual void      v6c();
    virtual float     GetRadius();                          // +0x70
};
struct cHallTarget {
    char  mPad000[0x14];                                    // +0x000 .. +0x013
    float mScale;                                           // +0x014
    char  mPad018[0x220];                                   // +0x018 .. +0x237
    float mRadius;                                          // +0x238
};
struct cCityHall {
    char           mPad000[0x34];                           // +0x000 .. +0x033
    cHallTransform mTransform34;                            // +0x034
    char           mPad0b4[0x290];                          // +0x0b4 .. +0x343
    cHallTarget*   mpTarget344;                             // +0x344

};
struct cCityWalls_s00bd_a190 {
    char  mPad000[0x25c];                                   // +0x000 .. +0x25b
    float mRadius;                                          // +0x25c

    __forceinline void  FillPoints(void* pOut);                           // 0x00bed3c0
};
// eastl::vector<cSPVector3, eastl::sp_vector_allocator>, constructed and destroyed in line
struct cPositionVec : cVec<cSPVector3> {
    cPositionVec() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cPositionVec() { if (mpBegin && ((int32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct cSimObject {
    char           mPad000[0x120];                          // +0x000 .. +0x11f
    cSpatialObject_s00bd_a190 mSpatial120;                             // +0x120
    char           mPad124[0x178];                          // +0x124 .. +0x29b
    int32_t        mContextState;                           // +0x29c
    char           mPad2a0[0x46];                           // +0x2a0 .. +0x2e5
    uint8_t        mbField2E6;                              // +0x2e6
    char           mPad2e7[0x39];                           // +0x2e7 .. +0x31f
    cCityHall*     mpCityHall;                              // +0x320
    cCityWalls_s00bd_a190*    mpCityWalls;                             // +0x324
    char           mPad328[0x304];                          // +0x328 .. +0x62b
    cVec<cCulturalTarget_s00bd_a190*> mCulturalTargets;     // +0x62c

    void UpdateAggregationRadius();                         // 0x00bdaea0
    void FillCulturalTargetPoints();                        // 0x00bdaf50
    void EmitCulturalEffect();                              // 0x00bdb0b0
};
struct cDispatcherVtbl {
    void*    mpSlots00[0x18];                               // +0x00 .. +0x5f
    void     (*pFire)(void* pThis, uint32_t nEffectID, const Vector3* pPosition, void* pTransform);   // +0x60
};
struct cDispatcher {
    cDispatcherVtbl* mpVtbl;                                // +0x00
};
__forceinline cDispatcher* GetDispatcher() { return (cDispatcher*)SP::GameViewManager(); }                       // 0x00b3d240
struct tCultureTargetInfo_s00bd_a190 {
    int32_t mBucketMaxPopulation[2];                        // +0x00
    int32_t mBucketPopulation[2];                           // +0x08
    int32_t mBucketEmigration[2];                           // +0x10
    int32_t mBucketImmigration[2];                          // +0x18
    uint8_t mbClearEverything;                              // +0x20
    char    mPad21[3];                                      // +0x21
    float   mAngryCrowdFraction;                            // +0x24
    float   mDancingCrowdFraction;                          // +0x28
    float   mIndifferentCrowdFraction;                      // +0x2c
    char    mConvertCheckTimer[0x20];                       // +0x30 .. +0x4f
    char    mConvertedTimer[0x20];                          // +0x50 .. +0x6f
    cGameData_s00bd_a190*    mpAttackTarget;                           // +0x70
    uint8_t mbAttackTargetChanged;                          // +0x74
    char    mPad75[3];                                      // +0x75
    cGameData_s00bd_a190* mpCultureObject;                             // +0x78
    char    mPad7c[4];                                      // +0x7c
};

void* __cdecl BuildSurfaceOrientation2(void* pOut, const Vector3* pDirection, const Vector3* pPosition);  // 0x00b7f250
const float    kSqrtEpsilon_s00bd_a190       = 1.0e-8f;                // 0x013ec4b8 (0x322bcc77)
const float    kCultureScaleSpace = 1.3f;                   // 0x013ef578 (0x3fa66666)
const float    kCultureScalePlanet = 0.8f;                  // 0x01486374 (0x3f4ccccd)
const float    kFloatMax_s00bd_a190          = 3.402823466e38f;        // 0x0146847c (0x7f7fffff)
const uint32_t kSpaceGameModeID   = 0x01654c05;
const uint32_t kCulturalEffect0   = 0x04aef54c;
const uint32_t kCulturalEffect1   = 0x05f2281e;
const uint32_t kCulturalEffect2   = 0x05f22835;
const uint32_t kCultureTargetCastType = 0x0137e8e0;
namespace Simulator {
struct CGameDataPart {
    void* volatile mpVtbl;  // +0x00
    __forceinline void Ctor() { DataOf(this)->cGameData_s00b1_81d0::cGameData_s00b1_81d0(); }            // 0x00b18660
};
}
namespace Simulator {
struct CCombatantPart {
    void* volatile mpVtbl;  // +0x00
    void Ctor();            // 0x00bfd4e0
};
}
namespace Simulator {
struct CSpatialPart {
    void* volatile mpVtbl;  // +0x00
    __forceinline void Ctor() { ((::SpatialObjS_s00b308f0*)this)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0(); }            // 0x00c89630
};
}
namespace Simulator {
struct VPtrVec {
    void* volatile mpBegin;     // +0x00
    void* volatile mpEnd;       // +0x04
    void* volatile mpCapacity;  // +0x08
};
}
namespace Simulator {
struct cCulturalTarget_s00bd_a190 {
    CGameDataPart  mGameData;                           // +0x000
    void* volatile mpVtbl04;                            // +0x004
    char           mPad008[0x30];                       // +0x008 .. +0x037
    CCombatantPart mCombatant;                          // +0x038
    char           mPad03c[0xc4];                       // +0x03c .. +0x0ff
    CSpatialPart   mSpatial;                            // +0x100
    char           mPad104[0xd0];                       // +0x104 .. +0x1d3
    uint8_t        volatile mGateIndex;                 // +0x1d4
    char           mPad1d5[3];                          // +0x1d5 .. +0x1d7
    int32_t        volatile mAttackState;               // +0x1d8
    uint32_t       volatile mAttackerPoliticalID;       // +0x1dc
    VPtrVec        mAttackOrders;                       // +0x1e0
    char           mPad1ec[8];                          // +0x1ec .. +0x1f3
    VPtrVec        mAttackers;                          // +0x1f4
    char           mPad200[8];                          // +0x200 .. +0x207
    void*          volatile mpHitSphere;                // +0x208
    float          mLastDancingCrowdFraction;           // +0x20c
    float          mLastAngryCrowdFraction;             // +0x210
    int32_t        volatile mAngerLevel;                // +0x214

    cCulturalTarget_s00bd_a190();
};
}
namespace Simulator {
typedef char cCulturalTargetSizeCheck[(sizeof(cCulturalTarget_s00bd_a190) == 0x218) ? 1 : -1];
}
// ---- items of slice s00bda190 end

// ---- items of slice s00bdc350 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void (__thiscall *Void0)(void*);
typedef void (__thiscall *Void1)(void*, void*);
typedef int  (__thiscall *Int1)(void*, int);
struct Transform2f0 {
    int mX;                 // +0x00
    int mY;                 // +0x04
    int mZ;                 // +0x08
    float mW;               // +0x0c
    int mE;                 // +0x10
    Transform2f0(int x, int y, int z, float w, int e) {
        mE = e;
        mX = x;
        mY = y;
        mZ = z;
        mW = w;
    }
};
struct Holder70 {
    char pad00[0x50];
    Transform2f0 mTransform;    // +0x50
};
struct Obj2f0 {
    char pad00[0x70];
    Holder70* mp70;             // +0x70
    char pad74[0x320 - 0x74];
    int m320;                   // +0x320
    char pad324[0x51c - 0x324];
    int m51c;                   // +0x51c (float bits)
    int m520;                   // +0x520 (float bits)
    int m524;                   // +0x524 (float bits)
};
struct Object7b0 {
    char pad00[0x34];
    int mSub;                   // +0x34
};
struct Matrix3 { float m[9]; };
struct XformMsg_s00bd_c350 {                       // ctor 0x00434040, 0x38 bytes
    u16 mFlags;                         // +0x00
    short mCount;                       // +0x02
    Vector3 mPosition;                  // +0x04
    float mScale;                       // +0x10
    Matrix3 mRotation;                  // +0x14
    __forceinline XformMsg_s00bd_c350() { ((XformMsg*)this)->XformMsg::XformMsg(); }
    void SetPos(const Vector3& v) { mPosition = v; mFlags |= 4; ++mCount; }
    void SetRot(const Matrix3& m) { mRotation = m; mFlags |= 2; ++mCount; }
};
struct IEffect {
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual void Start(int flags);      // +0x08
    virtual void Stop(int flags);       // +0x0c
    virtual void v10();                 // +0x10
    virtual void v14();                 // +0x14
    virtual void SetTransform(XformMsg_s00bd_c350* msg);  // +0x18
};
struct EffectsMgr {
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
    virtual bool CreateEffect(u32 id, int flags, IEffect** out);  // +0x2c
};
struct Obj590 {
    char padC4[0xc4];
    Vector3 mC4;                        // +0xc4
};
struct Timer {
    char m[0x20];
};
struct SelfB {
    char pad00[0x120];
    void* m120Vtbl;                     // +0x120 (inline subobject)
    char pad124[0x220 - 0x124];
    float m220;                         // +0x220
    char pad224[0x2cc - 0x224];
    int m2cc;                           // +0x2cc
    int m2d0;                           // +0x2d0
    char pad2d4[0x320 - 0x2d4];
    void* m320;                         // +0x320
    char pad324[0x58c - 0x324];
    u8 m58c;                            // +0x58c
    char pad58d[0x590 - 0x58d];
    Obj590* m590;                       // +0x590
    char pad594[0x64c - 0x594];
    int m64c;                           // +0x64c
    char pad650[0x758 - 0x650];
    float m758;                         // +0x758
    int m75c;                           // +0x75c
    char pad760[0x764 - 0x760];
    int m764;                           // +0x764
    IEffect* m768;                      // +0x768
    char pad76c[4];
    Timer m770;                         // +0x770
    char pad790[0x7d4 - 0x790];
    IEffect* m7d4;                      // +0x7d4

    int __thiscall F00bf01e0();         // helper on the noun result
    bool __thiscall FUN_00bdc4a0(char enable);
    void __thiscall FUN_00bdc8a0(u64 delta);
    void __thiscall FUN_00bdd120(float amount, int key);
};
extern "C" void __cdecl SP_DoCommunityReaction(void* self, float f, const Vector3& pos) throw(...); // 0x00ff5270
struct RelationshipMgr {
    __forceinline float RecordEvent(int a, int b, u32 ev, float amount) { return ((SP::cRelationshipManager*)this)->RecordEvent(a, b, (SP::eRelationshipEvents)ev, amount); } // 0x00d06240
};
struct RandomGlobal {
};
// ---- items of slice s00bdc350 end

// ---- items of slice s00bdde70 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern char       gAppNameTag;            // 0x01654c05
float kTickLimit = 1000.0f;             // 0x013ec5b4
extern float      kEmpty3[3];             // 0x0168bd70
extern const float kCityPi;
extern float      kC2;               // 0x0156e15c / 0x013ec4d0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00F473A0
enum
{
    kGameModeCiv   = 0x01654c04,
    kGameModeSpace = 0x01654c05,
};
struct Variant_s0082_8c30;
struct cEntryMap {  // defined in Spui/SPUIPropertyLayout.cpp
    bool Set(unsigned int, Variant_s0082_8c30 const*, unsigned int, IRef*);  // 0x00828c30
};
namespace civroll { class cSPUIRolloverFeedbackGrid { public: bool FUN_00e2c840(uint32_t key, int a, int b); }; }  // 0x00e2c840 SPGonzago/SPUIRolloverCivCity.cpp
namespace EA { struct Variant_s0093_d740 { bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned int width, unsigned int isAtomic) throw(); }; }  // 0x0093dd80 UTFSpore_Win32/_at_00930000.cpp
struct IColorable {  // interface cast out of a window (typeID 0xf15f4bd)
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
    virtual void SetColor(unsigned int argb);                          // +0x28
};
struct IWindow {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual IColorable* Cast(unsigned int typeID);                     // +0x0c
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
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
    virtual IWindow* FindWindow(unsigned int id, int recurse);         // +0xf0
};
class cSPUIRolloverCivCityHall
{ public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void Refresh();                                            // +0x20
    char pad04[0x78 - 0x4];
    __forceinline void ClearEntries() { ::FUN_00e2adb0(this); }                                               // 0x00e2adb0
    bool SetPrimaryPopulationGroupId(unsigned int);                                        // 0x00e2ab10 (ret 4)
    void SetSpecialtyIcon(unsigned int id);                            // 0x00e2a7b0 (ret 4)
};
struct cColor3c { };                           // 0x00b6f310 (on civ+0x3c)
struct cCivilization_s00bd_de70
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
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual int GetRelationshipEmpire();                               // +0x4c
    char pad04[0x3c - 0x4];
    cColor3c mColor;                                                   // +0x3c
};
struct cGameNounManager_s00bd_de70
{
};
struct cCivModeStrategy { bool CanBuildSeaVehicles(); void DoCVGCompletionAchievements(); };         // 0x00cfe780 (ret 4)
extern void* g_169d3c8;                                                       // 0x0169d3c8
struct ICityName
{
    virtual void v00();
    virtual const wchar_t* GetName();                                  // +0x4
};
struct RBNode { RBNode* mpRight; RBNode* mpLeft; RBNode* mpParent; int mColor; unsigned int mKey; int mValue; };
RBNode* RBTreeIncrement(RBNode* p);                                    // 0x00921580 (cdecl)
struct cCombatant_s00bd_de70 { __forceinline int GetDamageState() { return DamageStateOf(this); } };                           // 0x008e7f80
struct cCitizen { char pad[0x588]; cCombatant_s00bd_de70 mCombatant; };           // +0x588
__forceinline float GetRelationshipValue(cCivilization_s00bd_de70* pCiv)
{
    if (pCiv == ((cCivilization_s00bd_de70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization()))
        return 50.0f;
    return FUN_00d00d00((void*)pCiv->GetRelationshipEmpire(), (void*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID());
}
static const char kEastlFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct cSPTimer_s00bd_de70 {
    __forceinline long long GetElapsedTime() { return ((const SP::cSPTimer*)this)->GetElapsedTime(); }               // 0x00bc3190 (returns edx:eax)
};
struct SpaceObj {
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
virtual Vector3* v2c();                                 // +0x2c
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
virtual Vector3* v58(Vector3* pOut);                    // +0x58
};
struct cCity_s00bd_de70
{
    char pad000[0x34];
    ICityName mName;                                                   // +0x34 (embedded, own vtable)
    char pad038[0x120 - 0x38];
    SpaceObj mSpatial120;                                              // +0x120 (embedded spatial object)
    char pad124[0x304 - 0x124];
    float mfHappiness;                                                 // +0x304
    char pad308[0x32c - 0x308];
    float mPosX;                                                       // +0x32c (Vector3 position)
    float mPosY;                                                       // +0x330
    float mPosZ;                                                       // +0x334
    char pad338[0x33c - 0x338];
    bool mbIsPlayerCity;                                               // +0x33c
    char pad33d[0x354 - 0x33d];
    cCitizen** mCitizensBegin;                                         // +0x354
    cCitizen** mCitizensEnd;                                           // +0x358
    char pad35c[0x540 - 0x35c];
    int mVehicleSpecialty;                                             // +0x540
    char pad544[0x590 - 0x544];
    cCivilization_s00bd_de70* mpCivilization;                                     // +0x590
    char pad594[0x5a4 - 0x594];
    RBNode* mAllegianceAnchorRight;                                    // +0x5a4 (map<uint,int> anchor)
    RBNode* mAllegianceBegin;                                          // +0x5a8
    char pad5ac[0x668 - 0x5ac];
    int mHappyCount;                                                   // +0x668
    int mUnhappyCount;                                                 // +0x66c
    char pad670[0x678 - 0x670];
    int mFinalIncome;                                                  // +0x678
    char pad67c[0x698 - 0x67c];
    bool mPartyOn;                                                     // +0x698
    char pad699[0x6c0 - 0x699];
    bool mRiotOn;                                                      // +0x6c0
    char pad6c1[0x708 - 0x6c1];
    cSPTimer_s00bd_de70 mTimer;                                                   // +0x708

    __forceinline int GetHousingAmount() { return ((int (__thiscall*)(void*))&::FUN_00bd8960)(this); }                                            // 0x00bd8960
    __forceinline bool FUN_00c004c0(int which) { return ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(this, which); }                                      // 0x00c004c0
};
// eastl::string16 built from a C string, with the eastl members that retail inlines.
struct cString16_s00bd_de70 : eastl::string16 {
    static __forceinline unsigned int CharStrlen(const wchar_t* p)
    {
        const wchar_t* pCurrent = p;
        while (*pCurrent)
            ++pCurrent;
        return (unsigned int)(pCurrent - p);
    }
    static __forceinline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        memcpy(pDestination, pSource, (unsigned int)(pSourceEnd - pSource) * sizeof(wchar_t));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline wchar_t* DoAllocate(unsigned int n)
    {
        return (wchar_t*)operator new[](n * sizeof(wchar_t), "Simulator", 0, 0, kEastlFile, 0xd1);
    }
    __forceinline void AllocateSelf()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline void AllocateSelf(unsigned int n)
    {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            AllocateSelf();
        }
    }
    __forceinline void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const unsigned int n = (unsigned int)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    __forceinline cString16_s00bd_de70(const wchar_t* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(p, p + CharStrlen(p));
    }
    __forceinline ~cString16_s00bd_de70()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
// EA::Variant's typed assignment (0x00428060 is the float instance), inlined by retail.
namespace EA {
template <> __forceinline Variant& Variant::operator=(const float& x)
{
    if (mFlags & kfDestruct)
        Destruct(1);
    if (!(mFlags & kfInvariant) || mTypeId == kTypeFloat) {
        mFloat = x;
        mTypeId = kTypeFloat;
        mFlags &= kfInvariant;
    } else {
        ((Variant_s0093_d740*)this)->Construct(kTypeFloat, 0, &x, sizeof(x), 1);
    }
    return *this;
}
template <> __forceinline Variant& Variant::operator=(const int& x)
{
    if (mFlags & kfDestruct)
        Destruct(1);
    if (!(mFlags & kfInvariant) || mTypeId == kTypeInt32) {
        mInt32 = x;
        mTypeId = kTypeInt32;
        mFlags &= kfInvariant;
    } else {
        ((Variant_s0093_d740*)this)->Construct(kTypeInt32, 0, &x, sizeof(x), 1);
    }
    return *this;
}
template <> __forceinline Variant::Variant(const eastl::string16& x) : mFlags(0), mTypeId(0)
{
    ((Variant_s0093_d740*)this)->Construct(kTypeString16, kfTypeConstruct | kfConstruct, &x, sizeof(x), 1);
}
}
static __forceinline void SetProperty(cSPUIRolloverCivCityHall* pUI, unsigned int id, const EA::Variant& value, unsigned int flags)
{
    ((cEntryMap*)pUI)->Set(id, (const Variant_s0082_8c30*)&value, flags, 0);
}
struct EmptyBubbleRaw { int f00, f04, f08, f0c, f10; };   // trivial-view for eastl::copy
struct CityBubble {                 // 0x50-byte element (Simulator bubble)
    int f00, f04, f08, f0c, f10, f14, f18, f1c;
    int f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c;
};
struct RunInfo {                    // EA::Text::Typesetter::RunInfo (0x10)
    float a, b, c, d;
};
struct RunInfoRaw { int a, b, c, d; };   // trivial-view for eastl::copy
template <class T> struct TripleVector { T* b; T* e; T* cap; void DoInsertValue(T* pos, T* value); };
struct Bucket20;
template <> __declspec(noinline) void TripleVector<Bucket20>::DoInsertValue(Bucket20* pos, Bucket20* value);   // 0x00bde910
extern void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00F473A0
extern "C" void __cdecl FUN_00c50ad0(void* first, void* last, void* dst) throw(...);      // 0x00c50ad0 (copy_backward, 0x14 elems)
void* __cdecl FUN_00bdaa00(void* src, void* dst, void* out);        // 0x00bdaa00 (uninitialized_copy, 0x50 elems)
extern "C" void* __cdecl FUN_00b115c0(void* src, void* dst, void* out) throw(...);        // 0x00b115c0 (uninitialized_copy, 0x10 elems)
extern "C" RunInfo* do_copy_00edba80(RunInfo* first, RunInfo* last, RunInfo* result) throw(...);  // 0x00edba80 (copy_backward, RunInfo)
struct CityVec50 { char pad[4]; CityBubble* e; CityBubble* cap;
    CityBubble* CopyBack(CityBubble* dst, CityBubble* src); };
struct CityElem60 {
    char  pad00[0x40];
    char* mpBegin40;
    char  pad44[4];
    char* mpCap48;
    char  pad4c[4];
    char* mpBegin50;
    char  pad54[4];
    char* mpCap58;
    char  pad5c[4];
};
typedef void (__thiscall *CopyCtorFn)(void* self, const void* src);   // 0x00bda7d0, ret 4
struct Vec50 { CityBubble* b; CityBubble* e; CityBubble* cap;
    void DoInsertValue(CityBubble* pos, CityBubble* value); };
struct Vec10 { RunInfo* b; RunInfo* e; RunInfo* cap;
    void DoInsertValue(RunInfo* pos, RunInfo* value); };
struct Key3  { int a, b, c; };
struct CivVec { void** b; void** e; };
struct CivView {                         // SP::cCivilization field view
    char   pad000[0xb0];
    CivVec cities;                       // +0xb0 (vector of city pointers)
    char   pad0b8[0x298 - 0xb8];
    int    field298;                     // +0x298
    char   pad29c[0x4b0 - 0x29c];
    float  field4b0;                     // +0x4b0

    CivVec* FUN_00bef6c0();              // 0x00bef6c0
    __forceinline int*    FUN_00bf9770(int keyPos) { return (((ModelHolder_s00bf_9770*)this)->*(int* (ModelHolder_s00bf_9770::*)(int))&ModelHolder_s00bf_9770::GetModelTypeKey)(keyPos); }                 // 0x00bf9770 ret 4
};
struct CityObj {                         // SP::city field view (generic)
    char   pad000[0x120];
    SpaceObj mSpatial120;                // +0x120
    char   pad124[0x32c - 0x124];
    float  posX;                         // +0x32c
    float  posY;                         // +0x330
    float  posZ;                         // +0x334
    char   pad338[0x540 - 0x338];
    int    specialty;                    // +0x540
    char   pad544[0xb1c - 0x544];
    int    fieldb1c;                     // +0xb1c
    int    fieldb20;                     // +0xb20

    __forceinline struct CityKind* FUN_00ca71d0() { return (struct CityKind*)::FUN_00ca71d0((Object71d0*)this); }     // 0x00ca71d0
    __forceinline int*   FUN_00bddda0(int specialty, int which, Key3 key, int isTag) { return (((CCity*)this)->*(int* (CCity::*)(int, int, Key3, int))&CCity::FUN_00bddda0)(specialty, which, key, isTag); }   // 0x00bddda0 ret 0x18
    __forceinline void   FUN_00cac000(void* pOwner, int a, int b) { ((VehicleExt_s00cab550*)this)->FUN_00cac000((IRefV_s00cab550*)pOwner, a, b); }   // 0x00cac000 ret 0xc
};
struct CityKind {                        // result of FUN_00ca71d0
    void*  owner;                        // +0x00
    char   pad04[0x10 - 0x4];
    int    kind;                         // +0x10
};
struct RandomLCG { };   // 0x00a68fb0
struct cTerrainSphereStub { __forceinline int FUN_00c75420() { return ((cTerrainSphere_s00c7_5420*)this)->GetIndex(); } };                // 0x00c75420
struct cTerrainEditor { };       // 0x00f67d90

namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041dd30
}}}

// ---- items of slice s00bdde70 end

// ---- items of slice s00bdee20 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* operator_new(uint32_t size) { return ((void* (__cdecl*)(uint32_t))(void* (__cdecl*)(unsigned int, const char*, int, unsigned int, const char*, int))&::operator new[])(size); } // 0x00f473a0
extern "C" void* FUN_00bdaa40(void* a, void* b, void* c, void* d, void* e) throw(...); // range move
extern "C" void* FUN_00ad8220(void* a, void* b, void* c) throw(...);
void** FUN_00c8ee40(void** a, void** b, void** c); __forceinline void* FUN_00c8ee40(void* a, void* b, void* c) { return FUN_00c8ee40((void**)a, (void**)b, (void**)c); }
void** FUN_00c8eeb0(void** a, void** b, void** c);
void* FUN_00bdc7b0(void* a, void* b, void* c, void* d, void* e);
void* RBTreeIncrement(void* node);                              // 0x00921580
void* memcpy(void* dst, const void* src, unsigned n);           // 0x011e0744
void* FUN_00b86790(void* a, void* b);
void* FUN_00b7e360(void* a);
struct BasicString8;
BasicString8* StrSprintf(BasicString8* self, const char* fmt, ...); // 0x00472fe0
void* EA_IO_WriteUint32(void* a, void* b, void* c, void* d);     // 0x0093aa70
struct ElevRecord {
    float mf0, mf1, mf2;            // +0x0 .. +0x8
    uint32_t mu0, mu1, mu2;         // +0xc .. +0x14
    uint8_t mb0;                    // +0x18
    uint8_t mPad[3];
};
struct ElevVec {
    ElevRecord* mpBegin;            // +0x0
    ElevRecord* mpEnd;              // +0x4
    ElevRecord* mpCapacity;         // +0x8
    uint32_t    mAllocator;         // +0xc
    ElevRecord* mpSentinel;         // +0x10

    void insert(ElevRecord* pos, const ElevRecord& value);
};
struct WordVec {                    // vector-ish with 3 pointers, fallback buffer
    uint32_t* mpBegin;              // +0x0
    uint32_t* mpEnd;                // +0x4
    uint32_t* mpCapacity;           // +0x8
    void insert(void* pos, void* first, void* last, int unused);
};
struct CElement_s00bd_ee20 {
    char pad00[0x80];
    __forceinline CElement_s00bd_ee20* CopyAssignFrom(const CElement_s00bd_ee20& src) { return (CElement_s00bd_ee20*)((CElement*)this)->CopyAssignFrom(*(const CElement*)&src); }      // 0x00bdd470
    __forceinline CElement_s00bd_ee20* CopyConstructFrom(const CElement_s00bd_ee20& src) { return (CElement_s00bd_ee20*)((CElement*)this)->CopyConstructFrom(*(const CElement*)&src); }   // 0x00bdd380
};
struct Serializer {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void* Resolve();                        // +0x20
    virtual void v09();                             // +0x24
    virtual void v0a();                             // +0x28
    virtual void Send(void* obj);                   // +0x2c
};
struct SubSerializer {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void* GetIO();                          // +0x18
};
struct cGameDataT { };                 // 0x00b18590
struct cSpatialObjectT { void Write(void* stream); };            // 0x00c88a90
struct Self00c005b0 { void Run(void* stream); };                 // 0x00c005b0 (ecx=this)
struct cGonzagoTimerT { void Write(void* stream); };             // 0x00b638d0
struct cVarListSerializerT {
    void ctor(void* owner, void* a, uint32_t b);                 // 0x00692f90
};
struct cRBTT {   // eastl::set<uint32_t>
    struct InsertResult { void* mpNode; bool mbInserted; };          // eastl::pair<iterator, bool>
    struct UniqueKeys {};                                            // eastl::true_type
    InsertResult Insert(const uint32_t& value, UniqueKeys);          // 0x007d0850
    __forceinline InsertResult insert(const uint32_t& value) { return Insert(value, UniqueKeys()); }
};
struct SavedKey {
    uint32_t mInstance, mType, mGroup;
    SavedKey() {}
    SavedKey(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct SpeciesProfile {
    char mPad000[0x504];
    SavedKey mKey;                                                   // +0x504
};
extern "C" char g_156ea28[];                                         // 0x0156ea28, the variable list of cCity
struct CityWrite {
    char pad000[0x120];
    cSpatialObjectT mSpatial120;                    // +0x120
    char pad121[0x590 - 0x121];
    void* mp590;                                    // +0x590
    char pad594[0x5f8 - 0x594];
    cGonzagoTimerT mTimer5f8;                       // +0x5f8
    char pad5f9[0x654 - 0x5f9];
    SpeciesProfile* mpSpeciesProfile;               // +0x654
    SavedKey mSpeciesKey;                           // +0x658
    char pad664[0x6a0 - 0x664];
    cGonzagoTimerT mTimer6a0;                       // +0x6a0
    char pad6a1[0x6c8 - 0x6a1];
    cGonzagoTimerT mTimer6c8;                       // +0x6c8
    char pad6c9[0x6e8 - 0x6c9];
    cGonzagoTimerT mTimer6e8;                       // +0x6e8
    char pad6e9[0x708 - 0x6e9];
    cGonzagoTimerT mTimer708;                       // +0x708
    char pad709[0x728 - 0x709];
    cGonzagoTimerT mTimer728;                       // +0x728
    char pad729[0x7b8 - 0x729];
    cRBTT mSavedIds;                                // +0x7b8
    void Write(void* stream);
    void WGonzagoWrite0();
};
struct NounManagerT {
};
struct RelationshipMgrT {
    float GetValue();                                           // 0x00d00d60 (ecx=mgr)
};
void* __stdcall FUN_00b3d2c0(void* civ, void* playerCiv, int one);  // 0x00b3d2c0
struct RelCity {
    void BuildRelationshipString(void* out);
};
struct EmptyBubble_s00bd_ee20 {
    float mCenter[3];               // +0x00, left uninitialized by the default constructor
    float mRadius;                  // +0x0c
    uint32_t mSourceID;              // +0x10
};
struct BubbleVec {
    EmptyBubble_s00bd_ee20* mpBegin;    // +0x0
    EmptyBubble_s00bd_ee20* mpEnd;      // +0x4
    EmptyBubble_s00bd_ee20* mpCapacity; // +0x8
    void push_back();
    __forceinline void DoInsertValue(EmptyBubble_s00bd_ee20* pos, const EmptyBubble_s00bd_ee20& value) { ((TripleVector<Bucket20>*)this)->DoInsertValue((Bucket20*)pos, (Bucket20*)&value); } // 0x00bde910, thiscall, ret 8
};

struct RefCounted {
    void** m_vtbl;
    void Release() { ((void (__thiscall*)(RefCounted*))m_vtbl[4 / 4])(this); }
};
struct RefElemVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    __declspec(noinline) void* erase_last(void* pos);
};
struct RefVecElem {
    RefCounted* m_p0;               // +0x0
    RefCounted* m_p4;               // +0x4
    uint32_t    m_u8;               // +0x8

};
struct RefVec2 {
    RefVecElem* mpBegin;            // +0x0
    RefVecElem* mpEnd;              // +0x4
    RefVecElem* mpCapacity;         // +0x8
    void insert(RefVecElem* pos, const RefVecElem& value);
};
struct IdVec {                          // vector<unsigned> at +0x1e0
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAlloc;
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* slot = mpEnd++;
            if (slot) *slot = value;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
        }
    }
};
struct IdHost {                         // the object owning the +0x1e0 vector
    char mPad0[0x1d8];
    int mCount1d8;                      // +0x1d8
    int mPad1dc;
    IdVec mIds;                         // +0x1e0
    bool AddUniqueId(uint32_t id);
};
struct PairVec {
    void* mpBegin;                  // +0x0
    void* mpEnd;                    // +0x4
    void* mpCapacity;               // +0x8
    __forceinline void reserve(uint32_t n) { ((Vec8*)this)->reserve(n); }
    __forceinline void eraseAt(void* first, void* last) { ((void (__thiscall*)(void*, void*, void*))Fd018d0)(this, first, last); }          // 0x00d018d0
    void DoInsertValue(void* pos, void* value);     // 0x00b534c0
};
struct RBNode_s00bd_ee20 {
    RBNode_s00bd_ee20* mpParent;               // +0x0
    RBNode_s00bd_ee20* mpRight;                // +0x4
    RBNode_s00bd_ee20* mpLeft;                 // +0x8
    char pad[0x10 - 0xc];
    uint32_t mKey;                  // +0x10
    uint32_t mValue;                // +0x14
};
struct PairElem { uint32_t mKey, mValue; };
struct RBHeader {
    RBNode_s00bd_ee20* mpParent;    // +0x0
    RBNode_s00bd_ee20* mpFirst;     // +0x4
    RBNode_s00bd_ee20* mpLast;      // +0x8
    char pad0c[4];
    uint32_t mSize;                 // +0x10
};
struct CityFlatten {
    char pad000[0x5a4];
    RBHeader mMap5a4;               // +0x5a4
    char pad5b8[0x5c0 - 0x5b8];
    RBHeader mMap5c0;               // +0x5c0
    char pad5d4[0x5dc - 0x5d4];
    RBHeader mMap5dc;               // +0x5dc
    void Flatten5a4(PairVec* dst);
    void Flatten5c0(PairVec* dst);
    void Flatten5dc(PairVec* dst);
};
struct CreatureHost {
    void RemoveByPointer(void* target);
    void* RemoveById(uint32_t id);
};
struct IdObject {
    void** m_vtbl;
    uint32_t GetId() { return ((uint32_t (__thiscall*)(IdObject*))m_vtbl[0x4c / 4])(this); }
};
struct false_type {};
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);   // 0x006782c0
};
void   FUN_00829110(void* out, void* first, void* last, void* dest, void* cur); // 0x00829110
struct LogReporterVec {
    void**   mpBegin;                                           // +0x00
    void**   mpEnd;                                             // +0x04
    void**   mpCapacity;                                        // +0x08
    uint32_t mAllocator;                                        // +0x0c
    void**   mpInline;                                          // +0x10

    void** DoAllocateAndCopy(int n, void** first, void** last); // 0x00b95280
    void   DoDestroyElements(void** first, void** last);        // 0x00b007f0
    void   do_assign(void** first, void** last, false_type tag);
};
// ---- items of slice s00bdee20 end

// ---- items of slice s00bdfd30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned kMaxEntries;                          // 0x01459c68 (= 14)
extern "C" int g_156e880;                                         // 0x0156e880
struct Point3 {
    float x, y, z;
    Point3() {}
    Point3(float a, float b, float c) : x(a), y(b), z(c) {}
    Point3(const Point3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct PointVec { Point3* mpBegin; Point3* mpEnd; Point3* mpCap; };
struct Combatant {
    __forceinline int GetDamageState() { return DamageStateOf(this); }                                   // 0x008e7f80
};
struct PosIface {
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
    virtual const Point3* GetPos();                           // +0x2c
};
struct Host {                                               // result of QueryInterface(0xe9cb8ba)
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual uint32_t GetType();                             // +0x20
    char pad04[0x34 - 4];
    PosIface pos;                                           // +0x34
    char pad38[0x120 - 0x38];
    Combatant cmb;                                          // +0x120
    char pad121[0x2c8 - 0x121];
};
struct Object {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual Host* QueryInterface(uint32_t type);            // +0x0c
};
struct Entry {                                              // 0x18 bytes
    uint8_t flag;
    char pad[0x17];
    __forceinline Object* Get() { return (Object*)((cEapdMessage_s00fc_c210*)this)->GetType(); }                                          // 0x00fcc210 ([this+4])
};
struct Link {                                               // 0x50 bytes
    int a, b;
    float f0, f1, f2, f3, f4, f5;
    Point3 pa;                                                // +0x20
    Point3 pb;                                                // +0x2c
    Point3 da;                                                // +0x38
    Point3 db;                                                // +0x44
};
struct LinkVec {
    Link* mpBegin; Link* mpEnd; Link* mpCap;
    __forceinline void push_back()
    {
        if (mpEnd < mpCap) {
            mpEnd = mpEnd + 1;
        } else {
            Link tmp;
            ((Vec50*)this)->DoInsertValue((CityBubble*)mpEnd, (CityBubble*)&tmp);  // 0x00bdeb80
        }
    }
};
extern "C" int __cdecl FUN_00ac08f0(PointVec* v, const Point3* p) throw(...);       // 0x00ac08f0
struct MatrixOwner { char pad[0x274]; uint8_t mat[1]; };
struct cCombatLinks {
    char pad000[0x324];
    MatrixOwner* mMatrix;                                   // +0x324
    char pad328[0x43c - 0x328];
    Entry* mEntriesBegin;                                   // +0x43c
    Entry* mEntriesEnd;                                     // +0x440
    char pad444[0x684 - 0x444];
    LinkVec mLinks;                                         // +0x684
    void BuildLinks();                                      // 0x00be0020
};
typedef Point3 Vec3_s00bd_fd30;
static __forceinline Point3 Normalized(const Point3& d)
{
    float inv = (float)(1.0 / sqrt(d.x * d.x + d.y * d.y + d.z * d.z + 1e-8f));
    return Point3(inv * d.x, d.y * inv, d.z * inv);
}
struct GameTime { __forceinline bool IsPlayer(void* p) { return CastingOf(this).FUN_00ac8d60((int)p); } };
__forceinline GameTime* GameTimeQuery() { return (GameTime*)SP::CastingManager(); }                                    // 0x00b3d480
void EndThisPlayer(void* self);                               // 0x00bdbf10
namespace EA {
namespace IO {
struct IStream_s00bd_fd30;
}
}
namespace EA {
namespace IO {
}
}
struct IStreamObj {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
    virtual void* V18();                                      // +0x18
};
struct IStreamProvider {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void Close();                                     // +0x1c
    virtual IStreamObj* GetStream();                          // +0x20
};
__forceinline void* operator_new_simulator(unsigned size) { return ((void* (__cdecl*)(unsigned))(void* (__cdecl*)(unsigned int, const char*, int, unsigned int, const char*, int))&::operator new[])(size); } // 0x00f473a0
extern "C" void FUN_00ae6880(int** first, int** last, int** dst) throw(...);         // 0x00ae6880
struct AnalysisInfo { int w[8]; };                   // 0x20 bytes
struct AnalysisVec {                                 // eastl::vector<AnalysisInfo, sp_vector_allocator>
    AnalysisInfo* mpBegin; AnalysisInfo* mpEnd; AnalysisInfo* mpCap;
    __forceinline void insert(AnalysisInfo* pos, const AnalysisInfo& v) { ((V32*)this)->insert((E32*)pos, (E32*)&v); }   // 0x00c06c30
    void erase(AnalysisInfo* first, AnalysisInfo* last);     // 0x00899420
    void resize(unsigned n);                                 // 0x00f281f0
    __forceinline void push_back(const AnalysisInfo& v) {
        AnalysisInfo* p = mpEnd;
        if (p < mpCap) { mpEnd = p + 1; if (p) *p = v; }
        else insert(p, v);
    }
};
struct cAnalysisOwner {
    char pad0[0x7f8];
    AnalysisVec m7f8;                                // +0x7f8
    void AddAnalysis(const AnalysisInfo& a, long long delta);   // 0x00be06c0
};
struct EmptyBubble_s00bd_fd30 {
    Point3 pos; float w; int id;
    EmptyBubble_s00bd_fd30() : w(0.0f), id(0) {}
    EmptyBubble_s00bd_fd30(float a, float b, float c, float d, int e) : pos(a, b, c), w(d), id(e) {}
};
struct BubbleVec_s00bd_fd30 {                                  // eastl::vector<EmptyBubble, sp_vector_allocator>
    EmptyBubble_s00bd_fd30* mpBegin; EmptyBubble_s00bd_fd30* mpEnd; EmptyBubble_s00bd_fd30* mpCap;
    __forceinline void DoInsertValue(EmptyBubble_s00bd_fd30* pos, const EmptyBubble_s00bd_fd30& v) { ((TripleVector<Bucket20>*)this)->DoInsertValue((Bucket20*)pos, (Bucket20*)&v); }   // 0x00bde910
    __forceinline void push_back() {
        EmptyBubble_s00bd_fd30* p = mpEnd;
        if (p < mpCap) { mpEnd = p + 1; if (p) new ((void*)p) EmptyBubble_s00bd_fd30(); }
        else DoInsertValue(p, EmptyBubble_s00bd_fd30());
    }
    __forceinline void push_back(const EmptyBubble_s00bd_fd30& v) {
        EmptyBubble_s00bd_fd30* p = mpEnd;
        if (p < mpCap) { mpEnd = p + 1; if (p) *p = v; }
        else DoInsertValue(p, v);
    }
};
struct BobbleHost {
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
    virtual const Point3* GetPos();                    // +0x8c
};
struct cCommunity_s00bd_fd30 {
    char pad0[0x70];
    BubbleVec_s00bd_fd30 mBubbles;                              // +0x70  (begin,end,cap)
    char pad7c[0x2a4 - 0x7c];
    BubbleVec_s00bd_fd30 mBubbles2;                             // +0x2a4
    char pad2b0[0x320 - 0x2b0];
    BobbleHost* mHost;                               // +0x320
    char pad324[0x51c - 0x324];
    float m51c, m520, m524;                          // +0x51c,+0x520,+0x524
    void EmitBubbles();                              // 0x00bdfd30
    void EmitBubbleAt(const Point3* p, float w, int id);  // 0x00bdff50
    void EndThisPlayer();                            // 0x00bdbf10
};
struct AutoRefObj {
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
    virtual void v25();                                   // +0x64
};
struct RefVecElem_s00bd_fd30 { AutoRefObj* mpA; AutoRefObj* mpB; int pad; };   // 0xc (only +0,+4 written here)
struct RefVec2_s00bd_fd30 {
    RefVecElem_s00bd_fd30* mpBegin; RefVecElem_s00bd_fd30* mpEnd; RefVecElem_s00bd_fd30* mpCap;
    void insert(RefVecElem_s00bd_fd30* pos, const RefVecElem_s00bd_fd30& v);   // 0x00bdf480
    void AddDefault();                                   // 0x00be0730
};
struct MapNode {
    MapNode* mpLeft;      // +0
    MapNode* mpRight;     // +4
    MapNode* mpParent;    // +8   (header sentinel: the root lives here)
    int mPad;             // +0xc
    int mKey;             // +0x10
    char mVal[0x14];      // +0x14
};
struct KeyFloat_s00be0790 { int32_t mKey_00; float mValue_04; };
struct MapIter_s00be0790 {
    MapNode* mpNode;
    MapIter_s00be0790() : mpNode(0) {}
    MapIter_s00be0790(MapNode* p) : mpNode(p) {}
    MapIter_s00be0790(MapNode* p, float& v) : mpNode(p) { v = 0.0f; }
    MapIter_s00be0790(const MapIter_s00be0790& o) : mpNode(o.mpNode) {}
};
struct FalseTag_s00be0790 { char dummy; FalseTag_s00be0790() : dummy(0) {} };
struct IntMap {
    int mPad0;                                        // +0
    MapNode mHead;                                    // +4
    int* GetOrInsert(const int* key);                 // 0x00be0790
    MapIter_s00be0790 DoInsert(MapIter_s00be0790 pos, const KeyFloat_s00be0790& value,
                               FalseTag_s00be0790 tag);  // 0x00de6a60
};
struct PtrVec2 {
    int** mpBegin; int** mpEnd; int** mpCap;
};
struct FloatVec {                                    // 0x14 bytes: 3 pointers + allocator state
    float* mpBegin; float* mpEnd; float* mpCap;
    int mAllocState[2];
    void DoAllocate(unsigned n, const int* alloc);    // 0x004aa350 (sets begin/end/cap)
    FloatVec& operator=(const FloatVec& o);           // 0x0050d4e0
};
struct InfoRec {                                     // 0x20 bytes
    Point3 pos;
    FloatVec v;
    __declspec(noinline) InfoRec(const InfoRec& o);
};
InfoRec* CopyInfoRecs(InfoRec* first, InfoRec* last, InfoRec* dst);              // 0x00be0dd0
InfoRec* CopyInfoRecsFwd(InfoRec* first, InfoRec* last, InfoRec* dst);           // 0x00be0e80
InfoRec* CopyInfoRecsBwd(InfoRec* first, InfoRec* last, InfoRec* dst);           // 0x00be0ed0
__forceinline SP::cLaneInfo_s00be_9d60* SP::CopyLanes(cLaneInfo_s00be_9d60* first, cLaneInfo_s00be_9d60* last, cLaneInfo_s00be_9d60* dest) { return (cLaneInfo_s00be_9d60*)CopyInfoRecsFwd((InfoRec*)first, (InfoRec*)last, (InfoRec*)dest); }   // 0x00be0e80
struct Spatial {
};
struct OwnerSub {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual int  GetID();                            // +0x10
};
struct OwnerObj {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
    virtual void v08();
    virtual OwnerObj* Cast(uint32_t nType);          // +0x0c
    char pad04[0x508 - 4];
    OwnerSub mSub508;                                // +0x508
};
extern "C" void __fastcall FUN_00aea5d0(char*, int, int, int);  // SPGonzago/_at_00ae0000.cpp
typedef void (__thiscall* InsertFn)(void*, void*, const void*);
__forceinline void InsertPointer(void* self, void* position, const void* value) { ((InsertFn)FUN_00aea5d0)(self, position, value); }
struct OwnerVec {                                    // eastl::vector<EA::AutoRefCount<OwnerObj>>
    OwnerObj** mpBegin;                              // +0x00
    OwnerObj** mpEnd;                                // +0x04
    OwnerObj** mpCap;                                // +0x08

    bool empty() const { return mpBegin == mpEnd; }
    OwnerObj*& front() { return *mpBegin; }
    void erase(OwnerObj** pFirst, OwnerObj** pLast); // 0x00e25bd0 ret 8
    __forceinline void DoInsertValue(OwnerObj** pPos, OwnerObj* const* pValue) { InsertPointer(this, pPos, pValue); }   // 0x00aea5d0 ret 8
    // push_back with its counted temporary, inlined by retail
    __forceinline void push_back(OwnerObj* obj) {
        OwnerObj* temp = obj;
        obj->AddRef();
        OwnerObj* held;
        if (mpEnd < mpCap) {
            OwnerObj** slot = mpEnd++;
            if (slot) {
                *slot = obj;
                obj->AddRef();
            }
            held = obj;
        } else {
            DoInsertValue(mpEnd, &temp);
            held = temp;
        }
        if (held)
            held->Release();
    }
};
struct OwnerLink {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
};
struct SimSub38 {
    char mPad;
};
struct SimData {
    char pad0[0x38];
    SimSub38 m38;                                    // +0x38
    char pad39[0x100 - 0x39];
    Spatial m100;                                    // +0x100
    char pad104[0x1d8 - 0x104];
    int m1d8;                                        // +0x1d8
    int m1dc;                                        // +0x1dc
    int* m1e0;                                       // +0x1e0 vector begin
    int* m1e4;                                       // +0x1e4 vector end
    char pad1e8[0x1f4 - 0x1e8];
    OwnerVec mOwners1f4;                             // +0x1f4 vector of owners
    char pad200[0x208 - 0x200];
    OwnerLink* m208;                                 // +0x208
    void RemoveOwner();                              // 0x00be0f20
    bool AddOwner(OwnerObj* p);                            // 0x00be0fc0
};
// ---- items of slice s00bdfd30 end

// ---- items of slice s00be10d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef          int        i32;
typedef          float      f32;
typedef unsigned __int64    u64_s00be_10d0;
typedef void* (__thiscall* tc0_t)(void*);
typedef void* (__thiscall* tc1_t)(void*, void*);
static inline void* vt0(void* p, int slot) { return ((tc0_t*)(*(void***)p))[slot](p); }
static inline void* vt1p(void* p, int slot, void* a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
static inline void  addref(void* p) { if (p) vt0(p, 0); }
static inline void  relref(void* p) { if (p) vt0(p, 1); }
struct PendingObj { __forceinline void ac8cd0(void* a, int b) { CastingOf(this).FUN_00ac8cd0((int)a, b); } };
struct NounObj {
    char     pad00[0x34];
    cSpatial mSpatial;
};
struct cSPTimer_s00be_10d0 {
    char pad[0x1c];
};
struct HolderObj { char pad[0x18]; void* mpOwner; };
struct Ceeder { __forceinline void ceed50(void* a, u32* out) { ((void (__thiscall*)(void*, void*, u32*))&::FUN_00ceed50)(this, a, out); } }; // 0xceed50
extern Ceeder g_169c255;                                            // 0x0169c255
#define kCeeder (&g_169c255)
__forceinline void FUN_00e3c7c0(u32 nKey, const void* pA, const void* pB, const Vector3* pZero, int nKeyA, int nKeyB, int nZero) { ((void (__cdecl*)(u32, const void*, const void*, const Vector3*, int, int, int))(Rec_s00e3_c7c0* (__cdecl*)(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, int, int, int))&::FUN_00e3c7c0)(nKey, pA, pB, pZero, nKeyA, nKeyB, nZero); } // 0xe3c7c0
void  FUN_00bd2310(void* noun, void* self);                         // 0xbd2310
namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b); // 0x0041dd30 (SPBlobShadow.cpp)
} } }
int   FUN_00bd92d0(void* noun);                                     // 0xbd92d0
extern "C" const f32 kTickThreshold;                                    // 0x169cb60
struct rbNodeBase {
    void* mpNodeRight;                  // +0x00
    void* mpNodeLeft;                   // +0x04
    void* mpNodeParent;                 // +0x08
    char  mColor;                       // +0x0c
    char  pad[3];
};
struct IntMapNode {
    rbNodeBase link;                    // +0x00
    i32 mKey;                           // +0x10
    i32 mValue;                         // +0x14
};
struct IntTreeMap {
    char       pad0[4];                 // +0x00
    rbNodeBase mAnchor;                 // +0x04
    int        mnSize;                  // +0x14
    char       pad18[4];
    __forceinline int& operator[](const int& k) { return *UIntMapSlot<int>(this, &k); }
    __forceinline void* find(void* pOut, const int* pKey) { return (((IntRbTree*)this)->*(void* (IntRbTree::*)(void*, const int*))&IntRbTree::find)(pOut, pKey); }                    // 0x00e39fb0 ret 8
};
struct PtrVec {
    void** mpBegin;                     // +0x00
    void** mpEnd;                       // +0x04
    void** mpCapacity;                  // +0x08
    __forceinline void DoInsertPtr(void** position, void* const& value) { InsertPointer(this, position, &value); }     // 0xaea5d0
    void   erase(void** first, void** last);                     // 0xe25bd0
};
struct RefVec2Elem {
    void* p0;                           // +0x00
    void* p4;                           // +0x04
    i32   f8;                           // +0x08
};
struct RefVec2_s00be_10d0 {
    RefVec2Elem* mpBegin;               // +0x00
    RefVec2Elem* mpEnd;                 // +0x04
    RefVec2Elem* mpCapacity;            // +0x08

};
struct InterCityRoadStub {
};
struct SpeciesCiv {
    char   pad00[0x40];
    int    mKey40;                      // +0x40
    char   pad44[0x89 - 0x44];
    u8     mFlag89;                     // +0x89

};
// eastl::vector<EA::AutoRefCount<T>> with its push_back.
template <class T> struct RefVector_be1fb0 {
    EA::AutoRefCount<T>* mpBegin;
    EA::AutoRefCount<T>* mpEnd;
    EA::AutoRefCount<T>* mpCapacity;
    __declspec(noalias) void FUN_00edafd0(EA::AutoRefCount<T>* position, const EA::AutoRefCount<T>& value);  // 0x00edafd0: eastl::vector::DoInsertValue
    void push_back(const EA::AutoRefCount<T>& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) EA::AutoRefCount<T>(value);
        else
            FUN_00edafd0(mpEnd, value);
    }
};
class cSPPlanetNoun {
public:
    char   pad00[0x6c];
    u8     mFlag6c;                     // +0x6c  dirty flag

    char   pad6d[0xb3];
    cSpatial mSpatial120;               // +0x120 vtbl-bearing sub-object
    char   pad124[0xb4];

    i32    mnLogA;                      // +0x1d8
    i32    mnLogB;                      // +0x1dc
    void*  mpA1e0;                      // +0x1e0
    void*  mpA1e4;                      // +0x1e4
    char   pad1e8[0x0c];
    PtrVec mLogVec1f4;                  // +0x1f4 (erase target; begin@+0x1f4, end@+0x1f8)
    char   pad200[0x0c];
    f32    mf20c;                       // +0x20c
    f32    mf210;                       // +0x210
    i32    mn214;                       // +0x214

    char   pad218[0xf0];
    PtrVec mVec308;                     // +0x308
    char   pad314[0x18];
    Vector3   mPos32c;                     // +0x32c
    char   pad338[0x08];
    PtrVec mVec340;                     // +0x340
    char   pad34c[0x08];
    RefVector_be1fb0<cSPCreatureCitizen> mCitizens354;  // +0x354
    char   pad360[0x1fc];
    RefVec2_s00be_10d0 mRefVec55c;                 // +0x55c
    char   pad568[0x08];

    IntTreeMap mTree570;                // +0x570 rbtree<int,pair<const int,string>> (anchor @ +0x574)
    char   pad58c[0x04];
    void*  mpLog590;                    // +0x590 ILogReporter*
    char   pad594[0x0c];
    IntTreeMap map1;                    // +0x5a0 (mnSize @ +0x5b4)
    IntTreeMap map2;                    // +0x5bc
    IntTreeMap map3;                    // +0x5d8
    char   pad5f4[0x04];
    cSPTimer_s00be_10d0 mTimer5f8;                 // +0x5f8
    char   pad614[0x38];
    i32    mn64c;                       // +0x64c

    void ResetLog();                                            // 0x00be10d0
    __forceinline Vector3* FUN_00bd9480(Vector3* pOut) { return (Vector3*)((cCity_s00bd_91e0*)this)->GetWallsCenter((rw::math::fpu::Vector3Template<float, 0>*)pOut); }                       // 0x00bd9480 ret 4
    void SetLog(void* r);                                       // 0x00be1150
    void Tick1();                                               // 0x00be11f0
    void Activate(cSPPlanetNoun* other, int flag);              // 0x00be1340
    void OnNoun(int id);                                        // 0x00be1820
    __forceinline void* FUN_00bd92d0(void* noun) { return ((cCity_s00bd_91e0*)this)->FindNearestCity((int32_t)noun); }                             // 0xbd92d0
    void PushVec308(void* r);                                   // 0x00be1e80
    __declspec(noinline) void PushVec340(void* r, int flag);                         // 0x00be1ef0
    void* MakeNoun();                                           // 0x00be1fb0
};
__forceinline cNoun* cAgentAction::MakeNoun() { return (cNoun*)((cSPPlanetNoun*)this)->MakeNoun(); }   // 0x00be1fb0
#define VGETID(p) ((int(__thiscall*)(void*))((void**)*(void***)(p))[0x4c / 4])((void*)(p))
// ---- items of slice s00be10d0 end

// ---- items of slice s00be4000 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00bd1ab0();                 // 0xbd1ab0
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, int, int, int);
typedef void* (__thiscall* NounVectorFn)(void*, void*, void*, void*, void*, unsigned int);                 // 0xb21340  cGameNounManager::GetGameDataVector
__forceinline void* NounVector(void* self, void* create, void* destroy, void* read, void* write, unsigned int type) { return ((NounVectorFn)FUN_00b21340)(self, create, destroy, read, write, type); }
extern "C" void  FUN_01050070();                 // 0x1050070 SP::cSPToolManager::UseToolStart
extern "C" void  FUN_00b25ca0();                 // 0xb25ca0  cGameNounManager::GetCivilizationList
extern "C" void* __cdecl FUN_00b3d2c0(int, int); // 0xb3d2c0  SP::RelationshipManager
extern "C" void  FUN_00d06240();                 // 0xd06240  cRelationshipManager::RecordEvent
extern "C" void* __cdecl GetController_00675250(int) throw(...);      // 0x675250  AchievementsController
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
struct PtrRange { void** mpBegin; void** mpEnd; };
struct S {
    void  FillPoints(void* p);                      // 0x00bed3c0
  char    pad000[0x2e2];
  char    mb2e2;                                  // +0x2e2
  char    pad2e3[0x308 - 0x2e3];
  PtrRange mVec308;                               // +0x308
  char    pad310[0x320 - 0x310];
  char*   mp320;                                  // +0x320
  char    pad324[0x340 - 0x324];
  PtrRange mVec340;                               // +0x340
  char    pad348[0x354 - 0x348];
  PtrRange mVec354;                               // +0x354
  char    pad35c[0x590 - 0x35c];
  void*   mp590;                                  // +0x590
  void  FUN_00be4a10(void* civ);                 // 0xbe4a10
  void  FUN_00be4b30(void* civ);                 // 0xbe4b30
  void  LaunchICBMs();                          // 0xbe41b0
  void  FUN_00be4400();                          // 0xbe4400
  char  FUN_00be4000(int* pOther, char bSameOwner); // 0xbe4000
};
__forceinline void cCityWalls::FillPoints(void* pOut) { ((S*)this)->FillPoints(pOut); }   // 0x00bed3c0
__forceinline void cCityWalls_s00bd_a190::FillPoints(void* pOut) { ((S*)this)->FillPoints(pOut); }   // 0x00bed3c0
// ---- items of slice s00be4000 end

// ---- items of slice s00be6310 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float        DAT_013f1cac;                      // +0x013f1cac  50.0f
extern const float        kFlagellaTurnSpeed;                      // +0x01473c70  10.0f
extern const float        DAT_013eecd8;                      // +0x013eecd8  20.0f
float gPerBuildingScale;
extern const float DAT_01471064;                              // +0x01471064  0.5f
extern const float DAT_013eb1c0;                              // +0x013eb1c0  1.2f
extern "C" const float g_1465544;                              // +0x01465544  500.0f
extern const float g_01470f1c;                              // +0x01470f1c  2.0f
struct cCombatant_s00be_6310 {
    int mField00;
    int mField04;
    int mDamageState;                                        // +0x08
    __forceinline int GetDamageState() { return DamageStateOf(this); }                                    // 0x008e7f80  (mov eax,[ecx+8]; ret)
};
struct cFlagHolder {
    unsigned char mRaw000[0x8a];
    unsigned char mFlag8a;                                   // +0x8a
};
struct cRaidParticipant {
virtual void d00();
virtual void d01();
virtual void d02();
virtual void d03();
virtual void d04();
virtual void d05();
virtual void d06();
virtual void d07();
virtual void d08();
virtual void d09();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
    virtual float GetWeight();                               // vtable +0x5c
    unsigned char mRaw004[0x120 - 0x04];
    cCombatant_s00be_6310    mCombatant120;                             // +0x120
};
struct cBuildingScore {
    virtual void d00();
    virtual void Release();                                  // vtable +0x04
    unsigned char mRaw004[0x588 - 0x04];
    cCombatant_s00be_6310    mCombatant588;                             // +0x588
    float Score();                                           // 0x00bd0110
};
struct cPointerVector {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    __forceinline cPointerVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    unsigned Size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline void DoInsertPtr(void** pos, void* const& value) { InsertPointer(this, pos, &value); }         // 0x00aea5d0
};
struct cElem0c {
    int mField00;
    int mField04;
    int mField08;
};
struct cElem0cVector {
    cElem0c* mpBegin;
    cElem0c* mpEnd;
    cElem0c* mpCapacity;
    __forceinline cElem0cVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};
struct cInlinePtrVector {
    void** mpBegin;                                          // +0x00
    void** mpEnd;                                            // +0x04
    void** mpCapacity;                                       // +0x08
    void** mUnused0c;                                        // +0x0c
    void** mpBuffer;                                         // +0x10
    void Reset(void** first, void** last);                   // 0x00e25bd0  eastl::vector::erase
    __forceinline void Append(void** first, void** last, float f) { ((LogReporterVec*)this)->do_assign(first, last, *(false_type*)&f); }         // 0x00bdf600
};
// The same vector with its 32 inline slots behind it.
struct cInlinePtrVector32 : cInlinePtrVector {
    void* mUnused14;                                         // +0x14
    void* mInlineSlots[32];                                  // +0x18
    __forceinline cInlinePtrVector32()
    {
        mpBuffer = mInlineSlots;
        mpBegin = mpEnd = mInlineSlots;
        mpCapacity = mpBegin + 32;
    }
};
struct cActionCircle {
    unsigned char mRaw000[0x64];
    __forceinline void RemoveAgent(void* a) { CircleOf(this)->RemoveAgent(NounData(a)); }                           // 0x00afae50
    void LayoutConstruct();                                  // 0x00afba10
    __forceinline cActionCircle() { LayoutConstruct(); }
};
struct cSpatialObject_s00be_6310 {
    void* mpVtbl;                                            // +0x000  (cCity+0x120)
    unsigned char mRaw004[0xd0];
    void FUN_00be6f60();                                     // 0x00be6f60
    cSpatialObject_s00be_6310();                                        // 0x00c89630
};
struct cCityPrefix {
    void* mpVtbl0;                                           // +0x000
    void* mpVtbl1;                                           // +0x004
    unsigned char mRaw008[0x2c];                             // +0x008..+0x033
    void* mpVtbl2;                                           // +0x034
    unsigned char mRaw038[0xe8];                             // +0x038..+0x11f
    cCityPrefix();                                           // 0x00c011c0
};
struct cInteractionTarget {
    void* mpVtbl;                                            // +0x000
    unsigned char mRaw004[0x14];                             // +0x004..+0x017
    __forceinline cInteractionTarget() { ((SP::cInteractionTarget*)this)->SP::cInteractionTarget::cInteractionTarget(); }  // 0x00ac03d0
    void FUN_00ac0520();                                      // 0x00ac0520
};
struct cTimer {
    unsigned char mRaw[0x20];
    void Construct();                                        // 0x00b63890
    __forceinline cTimer() { Construct(); }
};
extern "C" wchar_t g_emptyString16_s00be6310[];              // 0x01667bac
struct cStr16 {
    void* mpBegin;                                           // +0x00
    void* mpEnd;                                             // +0x04
    void* mpCapacity;                                        // +0x08
    __forceinline cStr16()                                   // empty: points at the shared terminator
    {
        mpBegin = g_emptyString16_s00be6310;
        mpEnd = g_emptyString16_s00be6310;
        mpCapacity = g_emptyString16_s00be6310 + 1;
    }
};
struct cRbTree {
    int           mField00;                                  // +0x00  (never touched)
    void*         mpNodeLeft;                                // +0x04
    void*         mpNodeRight;                               // +0x08
    void*         mpNodeParent;                              // +0x0c
    union {
        unsigned int  mColorWord;                            // +0x10  (zeroed as a dword)
        struct {
            unsigned char mColor;                            // +0x10
            unsigned char mPad11[3];                         // +0x11
        };
    };
    unsigned int  mnSize;                                    // +0x14
    __forceinline cRbTree()                                  // clears the anchor node, then resets the tree
    {
        memset(&mpNodeLeft, 0, 4 * sizeof(void*));
        mpNodeLeft   = &mpNodeLeft;
        mpNodeRight  = &mpNodeLeft;
        mpNodeParent = 0;
        mColor       = 0;
        mnSize       = 0;
    }
};
// A smart pointer as cCity's constructor sees it.
struct cRefSlot {
    void* mpObject;
    __forceinline cRefSlot(void* object) : mpObject(object) {}
};
struct cRefCounted;                                          // vtable below
struct cCultureTargetInfo {
    void*         mPtr00[2];                                 // +0x00
    void*         mPtr08[2];                                 // +0x08
    void*         mPtr10[2];                                 // +0x10
    void*         mPtr18[2];                                 // +0x18
    unsigned char mFlag20;                                   // +0x20
    unsigned char mPad21[3];                                 // +0x21
    float         mF24;                                      // +0x24
    float         mF28;                                      // +0x28
    float         mF2c;                                      // +0x2c
    unsigned char mPad30[0x40];                              // +0x30..+0x6f
    cRefCounted*  mPtr70;                                    // +0x70
    unsigned char mFlag74;                                   // +0x74
    unsigned char mPad75[3];                                 // +0x75
    cRefCounted*  mPtr78;                                    // +0x78
    unsigned char mPad7c[4];                                 // +0x7c
    void ResetFirst();
    void ResetSecond();
};
struct cCultureTargetInfoVector {
    cCultureTargetInfo* mpBegin;                             // +0x00
    cCultureTargetInfo* mpEnd;                               // +0x04
    cCultureTargetInfo* mpCapacity;                          // +0x08
    __forceinline cCultureTargetInfoVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    __forceinline void Resize(int count);                                  // 0x00be60a0
};
struct Mat3 {
    float m[9];
};
// An effect transform (EA::Swarm::cTransform's layout) with the inlined constructor and setters
// that FUN_00be6900 uses; the header's constructor assigns the rotation out of line.
struct cEffectDesc {
    unsigned short mFlags;                                   // +0x00
    short          mCount;                                   // +0x02
    rw::math::fpu::Vector3Template<float, 0> mTranslation;   // +0x04
    float          mScale;                                   // +0x10
    Mat3           mMatrix;                                  // +0x14
    cEffectDesc();
    void SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
    {
        mTranslation = translation;
        mFlags |= 4;
        ++mCount;
    }
    void SetRotation(const Mat3& rotation)
    {
        mMatrix = rotation;
        mFlags |= 2;
        ++mCount;
    }
};
struct cNoun_s00be_6310 {
    virtual void AddRef();                                   // +0x00
    virtual void Release();                                  // +0x04
    virtual void SetVisible(int visible);                    // +0x08
    virtual cNoun_s00be_6310* Cast(unsigned int type);                  // +0x0c
    unsigned char mRaw004[0x6c];                             // +0x04..+0x6f
    SP::cSpatialObject mSpatial;                             // +0x70
};
struct cGameNounManager_s00be_6310 {
    __forceinline cNoun_s00be_6310* CreateNoun(void* id) { return (cNoun_s00be_6310*)NounsOf(this)->CreateNoun((EA::COM::ClassId)(unsigned int)id); }                      // 0x00b20c60
};
__forceinline cGameNounManager_s00be_6310* NounManager_s00be_6310() { return (cGameNounManager_s00be_6310*)SP::NounManager(); }                             // 0x00b3d300
struct cSimOrnament {
};
struct cCityVtbl_s00be_6310 {
virtual void d00();
virtual void d01();
virtual void d02();
virtual void d03();
virtual void d04();
virtual void d05();
virtual void d06();
virtual void d07();
virtual void d08();
virtual void d09();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
    virtual void* Vfn4c();                                   // +0x4c
};
struct cRandomGlobal {
};


struct cGlobalThing {
};

struct cRefCounted {
virtual void d00();
virtual void d01();
virtual void d02();
virtual void d03();
virtual void d04();
virtual void d05();
virtual void d06();
virtual void d07();
virtual void d08();
virtual void d09();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void d33();
virtual void d34();
virtual void d35();
virtual void d36();
virtual void d37();
virtual void d38();
virtual void d39();
virtual void d40();
virtual void d41();
virtual void d42();
virtual void d43();
virtual void d44();
virtual void d45();
virtual void d46();
virtual void d47();
    virtual void Release();                                  // vtable +0xc0
};
__forceinline void ReleaseAndClear(cRefCounted*& ref)
{
    if (ref != 0) {
        cRefCounted* old = ref;
        ref = 0;
        old->Release();
    }
}
__forceinline void cCultureTargetInfo::ResetFirst() { ReleaseAndClear(mPtr70); }
__forceinline void cCultureTargetInfo::ResetSecond() { ReleaseAndClear(mPtr78); }
// The city's turret list, a fixed_vector of 32 smart pointers, with the copy constructor and destructor 0x00be6d90 inlines.
struct TurretList_s00be6d90 : eastl::fixed_vector<EA::AutoRefCount<cBuildingScore>, 32, true, eastl::sp_vector_allocator> {
    __forceinline TurretList_s00be6d90(const cInlinePtrVector& x)
    {
        mpPoolBegin = GetBuffer();
        mpBegin = mpEnd = GetBuffer();
        mpCapacity = mpBegin + 32;
        false_type isIntegral;
        if ((const void*)this != (const void*)&x) {
            ((cInlinePtrVector*)this)->Reset((void**)mpBegin, (void**)mpEnd);
            ((LogReporterVec*)this)->do_assign(x.mpBegin, x.mpEnd, isIntegral);
        }
    }
    static __forceinline void DestroyRange(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    ~TurretList_s00be6d90()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
};
typedef EA::AutoRefCount<cBuildingScore>   TurretRef_s00be6d90;
typedef EA::AutoRefCount<cRaidParticipant> BuildingRef_s00be6d90;
extern "C" char vtbl_cCity[];                                // 0x014687d8
extern "C" char vtbl_cCity_04[];                             // 0x014687c4
extern "C" char vtbl_cCity_34[];                             // 0x01469cc0
extern "C" char vtbl_cCity_SpatialObject[];                  // 0x01468700
extern "C" char vtbl_cCity_InteractionTarget[];              // 0x014686e4
extern "C" char vtbl_cCity_Listener[];                       // 0x014686d4
struct HandlerRC_s00be6310 {
    void* mpVtbl;
    __forceinline HandlerRC_s00be6310() { mpVtbl = vtbl_IHandlerRC; }
};
// cCity's base classes, then the vtable pointers of cCity itself.
struct cCityBases : cCityPrefix, cSpatialObject_s00be_6310 {
    cInteractionTarget  mInteraction;                        // +0x1f4
    HandlerRC_s00be6310 mListener;                           // +0x20c
    __forceinline cCityBases()
    {
        mInteraction.mpVtbl = vtbl_cCity_InteractionTarget;
        mpVtbl0 = vtbl_cCity;
        mpVtbl1 = vtbl_cCity_04;
        mpVtbl2 = vtbl_cCity_34;
        static_cast<cSpatialObject_s00be_6310&>(*this).mpVtbl = vtbl_cCity_SpatialObject;
        mListener.mpVtbl = vtbl_cCity_Listener;
    }
};
struct cCityPart29c {
    int              mI29c;                                   // +0x29c
    unsigned char    mB2a0;                                   // +0x2a0
    unsigned char    mPad2a1[3];                              // +0x2a1
    cPointerVector   mVec2a4;                                 // +0x2a4
    unsigned char    mPad2b0[8];                              // +0x2b0
    cPointerVector   mVec2b8;                                 // +0x2b8
    unsigned char    mPad2c4[8];                              // +0x2c4
    int              mI2cc;                                   // +0x2cc
    int              mI2d0;                                   // +0x2d0
    unsigned char    mPad2d4[12];                             // +0x2d4
    unsigned char    mB2e0[7];                                // +0x2e0..+0x2e6
    unsigned char    mPad2e7[1];                              // +0x2e7
    int              mI2e8;                                   // +0x2e8
    int              mI2ec;                                   // +0x2ec
    int              mI2f0;                                   // +0x2f0
    int              mI2f4;                                   // +0x2f4
    int              mI2f8;                                   // +0x2f8
    unsigned char    mB2fc;                                   // +0x2fc
    unsigned char    mPad2fd[3];                              // +0x2fd
    float            mF300;                                   // +0x300
    float            mF304;                                   // +0x304
    __forceinline cCityPart29c() : mI29c(-1), mB2a0(0), mF300(0.0f), mF304(DAT_013f1cac) { Clear(); }
    __forceinline void Clear()
    {
        mI2cc = 0;
        mI2d0 = 0;
        mB2e0[0] = 0; mB2e0[1] = 0; mB2e0[2] = 0; mB2e0[3] = 0;
        mB2e0[4] = 0; mB2e0[5] = 0; mB2e0[6] = 0;
        mI2e8 = 0;
        mI2ec = 0;
        mI2f0 = 0;
        mI2f4 = 0;
        mI2f8 = 0;
        mB2fc = 0;
    }
};
struct cCityPart58c {
    unsigned char    mB58c;                                   // +0x58c
    unsigned char    mPad58d[3];                              // +0x58d
    cFlagHolder*     mPtr590;                                 // +0x590
    int              mI594;                                   // +0x594
    float            mF598;                                   // +0x598
    int              mI59c;                                   // +0x59c
    __forceinline cCityPart58c(float value) : mB58c(0), mPtr590(0), mI594(0x2d), mF598(value), mI59c(0) {}
};
struct cCityPart570 {
    cRbTree          mRb570;                                  // +0x570
    unsigned char    mPad588[4];                              // +0x588
    cCityPart58c     mPart58c;                                // +0x58c
    __forceinline cCityPart570(float value) : mPart58c(value) {}
};
struct cCity_s00be_6310 : cCityBases {
    cCity_s00be_6310();                                                  // 0x00be6310
    void  FUN_00be6900(char bSpawnEffect);                          // 0x00be6900
    float FUN_00be6d90();                                     // 0x00be6d90
    __forceinline void FUN_00be5180() { ((void (__fastcall*)(void*))&S00be4c00::FUN_00be5180)(this); }                                     // 0x00be5180
    void  FUN_00be6f40();                                     // 0x00be6f40

    cStr16           mName;                                   // +0x210
    unsigned char    mPad21c[4];                              // +0x21c
    float            mF220;                                   // +0x220
    int              mI224;                                   // +0x224
    int              mI228;                                   // +0x228
    unsigned char    mPad22c[4];                              // +0x22c
    cTimer           mTimer230;                               // +0x230
    cTimer           mTimer250;                               // +0x250
    cTimer           mTimer270;                               // +0x270
    unsigned char    mPad290[8];                              // +0x290
    cRefSlot         mI298;                                   // +0x298
    cCityPart29c     mPart29c;                                // +0x29c..+0x307
    cPointerVector   mVec308;                                 // +0x308  mCivicObjects
    unsigned char    mPad314[12];                             // +0x314
    cRefSlot         mI320;                                   // +0x320  mpCityHall
    cRefSlot         mI324;                                   // +0x324  mpCityWalls
    cRefSlot         mI328;                                   // +0x328  mpCityTerritory
    float            mF32c;                                   // +0x32c
    float            mF330;                                   // +0x330
    float            mF334;                                   // +0x334
    float            mF338;                                   // +0x338  mFrameRate
    unsigned char    mPad33c[4];                              // +0x33c
    cPointerVector   mVec340;                                 // +0x340  mBuildings
    unsigned char    mPad34c[8];                              // +0x34c
    cInlinePtrVector32 mVec354;                               // +0x354  mTurrets
    cActionCircle    mAction3ec;                              // +0x3ec  mBuildingsLayout
    cActionCircle    mAction450;                              // +0x450
    cActionCircle    mAction4b4;                              // +0x4b4
    unsigned char    mFlag518;                                // +0x518
    unsigned char    mB519;                                   // +0x519
    unsigned char    mPad51a[14];                             // +0x51a..+0x527
    cElem0cVector    mVec528;                                 // +0x528
    unsigned char    mPad534[8];                              // +0x534
    float            mF53c;                                   // +0x53c
    int              mI540;                                   // +0x540
    int              mI544;                                   // +0x544
    cPointerVector   mVec548;                                 // +0x548
    unsigned char    mPad554[8];                              // +0x554
    cPointerVector   mVec55c;                                 // +0x55c
    unsigned char    mPad568[8];                              // +0x568
    cCityPart570     mPart570;                                // +0x570..+0x59f
    __declspec(property(get = GetPtr590)) cFlagHolder* mPtr590;
    __forceinline cFlagHolder* GetPtr590() const { return mPart570.mPart58c.mPtr590; }
    cRbTree          mRb5a0;                                  // +0x5a0
    unsigned char    mPad5b8[4];                              // +0x5b8
    cRbTree          mRb5bc;                                  // +0x5bc
    unsigned char    mPad5d4[4];                              // +0x5d4
    cRbTree          mRb5d8;                                  // +0x5d8
    unsigned char    mPad5f0[8];                              // +0x5f0
    cTimer           mTimer5f8;                               // +0x5f8
    cCultureTargetInfoVector mCultureTargetInfo;              // +0x618
    unsigned char    mPad624[8];                              // +0x624
    cPointerVector   mVec62c;                                 // +0x62c
    unsigned char    mPad638[0x10];                           // +0x638..+0x647
    unsigned char    mB648;                                   // +0x648
    unsigned char    mPad649[3];                              // +0x649
    int              mI64c;                                   // +0x64c
    float            mF650;                                   // +0x650
    int              mI654;                                   // +0x654
    int              mI658;                                   // +0x658
    int              mI65c;                                   // +0x65c
    int              mI660;                                   // +0x660
    int              mI664;                                   // +0x664
    int              mI668;                                   // +0x668
    int              mI66c;                                   // +0x66c
    int              mI670;                                   // +0x670
    int              mI674;                                   // +0x674
    int              mI678;                                   // +0x678
    int              mI67c;                                   // +0x67c
    int              mI680;                                   // +0x680
    cPointerVector   mVec684;                                 // +0x684
    unsigned char    mPad690[8];                              // +0x690
    unsigned char    mB698;                                   // +0x698
    unsigned char    mPad699[7];                              // +0x699..+0x69f
    cTimer           mTimer6a0;                               // +0x6a0
    unsigned char    mB6c0;                                   // +0x6c0
    unsigned char    mPad6c1[7];                              // +0x6c1
    cTimer           mTimer6c8;                               // +0x6c8
    cTimer           mTimer6e8;                               // +0x6e8
    cTimer           mTimer708;                               // +0x708
    cTimer           mTimer728;                               // +0x728
    float            mF748;                                   // +0x748
    int              mI74c;                                   // +0x74c
    float            mF750;                                   // +0x750
    int              mI754;                                   // +0x754
    float            mF758;                                   // +0x758
    int              mI75c;                                   // +0x75c
    unsigned char    mB760;                                   // +0x760
    unsigned char    mB761;                                   // +0x761
    unsigned char    mB762;                                   // +0x762
    unsigned char    mPad763[1];                              // +0x763
    cRefSlot         mI764;                                   // +0x764
    int              mI768;                                   // +0x768
    unsigned char    mPad76c[4];                              // +0x76c
    cTimer           mTimer770;                               // +0x770
    cTimer           mTimer790;                               // +0x790
    unsigned char    mPad7b0[8];                              // +0x7b0
    cRbTree          mRb7b8;                                  // +0x7b8
    unsigned char    mPad7d0[4];                              // +0x7d0
    cRefSlot         mI7d4;                                   // +0x7d4
    unsigned char    mPad7d8[0x18];                           // +0x7d8..+0x7ef
    int              mI7f0;                                   // +0x7f0
    int              mI7f4;                                   // +0x7f4
    int              mI7f8;                                   // +0x7f8
    int              mI7fc;                                   // +0x7fc
    int              mI800;                                   // +0x800
    unsigned char    mPad804[8];                              // +0x804
    unsigned char    mB80c;                                   // +0x80c
    unsigned char    mPad80d[3];                              // +0x80d
    cRefSlot         mI810;                                   // +0x810
};
// ---- items of slice s00be6310 end

// ---- items of slice s00be6f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char NounNameB[];
extern const char NounNameC[];

struct RefObj { virtual void AddRef(); virtual void Release(); };
template <class T> struct AutoRef {
    T* p;
    AutoRef() : p(0) {}
    ~AutoRef() { if (p) p->Release(); }
    T** __thiscall AsPPTypeParam();      // 0xa16f40 (declared only: stays an out-of-line call)
};
struct PropList : RefObj {};
struct Fx : RefObj {
    virtual void Start(int);                         // 0x08
virtual void s3();
virtual void s4();
virtual void s5();
    virtual void SetTransform(const struct XformMsg_s00be_6f90* m);   // 0x18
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
    virtual void SetParam(int which, const void* v, int n);   // 0x44
};
struct XformMsg_s00be_6f90 {                                    // 0x38 bytes
    u16  flags, count;
    Vector3 pos;
    u32  pad10;
    Mat3 mat;
    __forceinline XformMsg_s00be_6f90() { ((XformMsg*)this)->XformMsg::XformMsg(); }  // 0x434040
    void __thiscall SetPosition(const Vector3* p);      // 0x571d40
};
struct PropMgr {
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
    virtual bool Get(u32 owner, u32 id, PropList** out);         // 0x2c
};
struct EffMgr {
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
    virtual bool Create(u32 id, int flags, Fx** out);            // 0x2c
};
struct Obj120 {                                      // this - 0xec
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
    virtual Vector3* GetPosition();                     // 0x2c
    virtual void* GetOrientation();                  // 0x30
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
    virtual bool IsReady();                          // 0x58
};
struct Sub { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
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
    virtual u32* Flags();                            // 0xac
};
struct Obj118 {                                      // this[0x118]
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
    virtual u32 GetB();                              // 0x64
    virtual void s26();
    virtual u32 GetA();                              // 0x6c
    char pad[0x34 - 4];
};
struct Obj118S : Obj118 { Sub sub; };
struct Node {
    __forceinline u32   Type() { return (u32)((cSPUILayeredObject*)this)->GetWindow(); }                         // 0xfc7e50
    void* __thiscall GetAllocator();                 // 0x7f54d0
};

struct ModelHolder { char pad[0xc4]; Vector3 pos; __forceinline Key* GetModelTypeKey(u32 x) { return (((ModelHolder_s00bf_9770*)this)->*(Key* (ModelHolder_s00bf_9770::*)(u32))&ModelHolder_s00bf_9770::GetModelTypeKey)(x); } };  // 0xbf9770
struct Q {
    void __thiscall A(Node* n);                      // 0xa110b0
};
struct Ctx {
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
    virtual Vector3* GetPosition();                    // +0x2c
virtual void s12();
virtual void s13();
    virtual void Fn38(void* v);                      // +0x38
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
    virtual Vector3* Fn5C(Vector3* out);                 // +0x5c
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
    virtual Ctx* FnB8(u32 key);                      // +0xb8
    virtual void s47();
    virtual void FnC0();                             // +0xc0
    void RefreshTools(); __forceinline void FnBD0000() { RefreshTools(); }                                 // 0x00bd0000
    __forceinline bool CanOccupy(const Vector3* pos) { return (((Creature_s00cb2770*)this)->*(bool (Creature_s00cb2770::*)(const Vector3*))&Creature_s00cb2770::IsOnSurface)(pos); }     // 0x00c9e940 (ret 4)
};
struct Thing2F0 {
    __forceinline void Fn(void* owner, u32 v) { ((void (__thiscall*)(void*, void*, u32))(void (__fastcall*)(cCityData_s00ff_21d0*, void*, cCity*, int))&::FUN_00ff2810)(this, owner, v); }                     // 0x00ff2810 (ret 8)
};
struct Thing320 {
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
    virtual u32 Fn8C();                              // +0x8c
    char pad04[0x34 - 4];
    Ctx ctx;                                         // +0x34
};
struct Thing324 {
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
    virtual void Fn60(u32 v);                        // +0x60
    char pad04[0x34 - 4];
    Ctx ctx;                                         // +0x34
    char pad38[0x108 - 0x38];
    u8  f108;                                        // +0x108
    char pad109[0x25c - 0x109];
    float f25c;                                      // +0x25c
    char pad260[0x34c - 0x260];
    u32 f34c;                                        // +0x34c
};
struct PlanetRec { char pad[0x13c]; u32 f13c; };
struct Thing590 {
    void Fn(void* owner);                            // 0x00bf2660 (ret 4)
};
__forceinline PlanetRec* Fn1021260() { return (PlanetRec*)::SP::GetActivePlanet(); } // 0x01021260
u32 __cdecl FnBebc90(u32 a, u32 b);                  // 0x00bebc90
struct City {
    char pad[0x29c];
    u32  f29c;
    char pad2[0x2f0 - 0x2a0];
    Thing2F0* f2f0;                          // +0x2f0
    char pad2f4[0x320 - 0x2f4];
    Thing320* f320;                          // +0x320
    Thing324* f324;                          // +0x324
    char pad328[0x354 - 0x328];
    Ctx** f354;                              // +0x354 (vector begin)
    Ctx** f358;                              // +0x358 (vector end)
    char pad35c[0x44c - 0x35c];
    Q*   dummy;
    char pad450[0x540 - 0x450];
    u32  f540;                               // +0x540
    char pad544[0x590 - 0x544];
    Thing590* f590;                          // +0x590
    char pad594[0x761 - 0x594];
    u8   f761;                               // +0x761
    __forceinline Q* AddThing(u32 a, u32 type, Key k, int z) { return (((CCity*)this)->*(Q* (CCity::*)(u32, u32, Key, int))&CCity::FUN_00bddda0)(a, type, k, z); }   // 0xbddda0
    void __thiscall F73d0(u32 a, u8 b);             // 0xbe73d0
    u32  __thiscall OverwriteNounsFromNounManager(u32 id);   // 0xbe7370
    __forceinline u32 Fn53b0(const char* name, u32 id) { return (u32)((void* (__thiscall*)(void*, unsigned int, unsigned int))&S00be4c00::FUN_00be53b0)(this, (unsigned int)name, id); }        // 0xbe53b0
    __forceinline void __thiscall FnBDbaa0() { ((CStub*)this)->FUN_00bdbaa0(); }                     // 0x00bdbaa0
    __forceinline void FnBD88c0() { ((void (__thiscall*)(void*))FUN_00bd88c0)(this); }                     // 0x00bd88c0
    void __thiscall Fn6f90();                       // 0x00be6f90
    __forceinline void FnBe5180() { ((void (__fastcall*)(void*))&S00be4c00::FUN_00be5180)(this); }                     // 0xbe5180
    void __thiscall FnBe5dd0();                     // 0xbe5dd0
};
struct Civ { char pad[0x44c]; City* city; };
struct NounMgr { };    // 0xb25fb0
__forceinline NounMgr* NounManager_s00be_6f90() { return (NounMgr*)SP::NounManager(); }                      // 0xb3d300
struct TimeMgr { };        // 0xb32250
__forceinline TimeMgr* __cdecl GameTimeManager_s00be_6f90() { return (TimeMgr*)SP::GameTimeManager(); }                  // 0xb3d380
struct CivStrategy {
    void __thiscall A();                             // 0xcfa120
    __forceinline void C() { ((void (__thiscall*)(void*))FUN_00cf7520)(this); }                             // 0xcf7520
};
__forceinline void* GetActivePlanetRecord() { return ::SP::GetActivePlanetRecord(); } // 0x10212a0
__forceinline void PlanetHook(City* c, u32 a, void* rec) { ((void (__cdecl*)(City*, u32, void*))&ns00be2070::F_be2440)(c, a, rec); } // 0xbe2440
struct Msg {
    u32 pad0, pad4;
    u32 data;        // +8
    u32 padc;
    Node* f10;
    u32 pad14;
    u32 f18;
};
static __forceinline void StartFx(Obj120* o, Fx* fx, const Vector3* pos)
{
    XformMsg_s00be_6f90 m;
    m.SetPosition(o->GetPosition());
    Mat3 tmp;
    m.mat = *(Mat3*)&SP::QuaternionToMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)&tmp, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)o->GetOrientation());
    m.flags |= 2;
    m.count++;
    fx->SetTransform(&m);
    fx->SetParam(5, pos, 3);
    fx->Start(0);
}
struct CityListener {
    char pad0[0xe4];
    u32  fE4;
    char pad1[0x118 - 0xe8];
    Obj118S* f118;
    char pad2[0x334 - 0x11c];
    u32  f334;
    char pad3[0x384 - 0x338];
    ModelHolder* f384;

    bool __thiscall HandleMessage(u32 id, Msg* msg);        // 0xbe7470
};
struct FloatVec_s00be_6f90 {                                    // 0x14 bytes
    float* mpBegin; float* mpEnd; float* mpCap;
    int mAllocState[2];
    __forceinline FloatVec_s00be_6f90& operator=(const FloatVec_s00be_6f90& o) { *(FloatVec*)this = *(const FloatVec*)&o; return *this; }  // 0x0050d4e0
};
struct InfoRec_s00be_6f90 {                                     // 0x20 bytes
    Vector3 pos;
    FloatVec_s00be_6f90 v;
    __forceinline InfoRec_s00be_6f90(const InfoRec_s00be_6f90& o) { ((InfoRec*)this)->InfoRec::InfoRec(*(const InfoRec*)&o); }  // 0x00be0d70
};
__forceinline InfoRec_s00be_6f90* CopyInfoRecs(InfoRec_s00be_6f90* first, InfoRec_s00be_6f90* last, InfoRec_s00be_6f90* dst) { return (InfoRec_s00be_6f90*)CopyInfoRecs((InfoRec*)first, (InfoRec*)last, (InfoRec*)dst); }  // 0x00be0dd0
__forceinline InfoRec_s00be_6f90* CopyInfoRecsBwd(InfoRec_s00be_6f90* first, InfoRec_s00be_6f90* last, InfoRec_s00be_6f90* dst) { return (InfoRec_s00be_6f90*)CopyInfoRecsBwd((InfoRec*)first, (InfoRec*)last, (InfoRec*)dst); }  // 0x00be0ed0
extern "C" void* __cdecl FUN_00bda890(InfoRec_s00be_6f90* first, InfoRec_s00be_6f90* last, InfoRec_s00be_6f90* dst) throw(...);        // 0x00bda890
__forceinline void EFree(void* p) { ::operator delete[](p); } // 0x00f47380
extern "C" char kEastlAllocFile[];                            // 0x013ebb38 "...EASTL/allocator.h"
struct InfoRecVec {
    InfoRec_s00be_6f90* mpBegin;                                // +0
    InfoRec_s00be_6f90* mpEnd;                                  // +4
    InfoRec_s00be_6f90* mpCap;                                  // +8
    void __thiscall Insert(InfoRec_s00be_6f90* pos, InfoRec_s00be_6f90* value);   // 0x00be7aa0
};
struct CtxVec { Ctx** mpBegin; Ctx** mpEnd; Ctx** mpCap; };       // {begin,end,cap}
struct SlotVec { u32* mpBegin; u32* mpEnd; u32* mpCap; };
class cActionCircle_s00be_6f90 {
 public:
    class tSlot {
     public:
        bool mOccupied;                              // +0x0
        char _pad0[3];
        void* mpReserving;                           // +0x4
        u32   mReservingId;                          // +0x8
        Vector3 mPos;                                  // +0xc
        __forceinline void Reserve(Ctx* p) { SlotOf(this)->Reserve((SP::cGameData_s00af_9aa0*)p); }          // 0x00afa030
    };
    struct RawVec { void* b; void* e; void* c; int a[2]; };
    Vector3 mFacing;                                   // +0x0
    float mRadius;                                   // +0xc
    float mSlotRadius;                               // +0x10
    Vector3 mCenter;                                   // +0x14
    float mAltitude;                                 // +0x20
    int   mPacking;                                  // +0x24
    bool  mbRelative;                                // +0x28
    char  _pad28[3];
    float mOrientation[4];                           // +0x2c
    RawVec mAgents;                                  // +0x3c
    RawVec mSlots;                                   // +0x50

    cActionCircle_s00be_6f90();                                 // 0x00afba10
    ~cActionCircle_s00be_6f90();                                // 0x00afbad0
    __forceinline void SetAtCenter(const Vector3* center, float radius,
                                const Vector3* facing, float altitude) { LayoutSetAtCenter(this, center, radius, facing, altitude); }   // 0x00af9cf0
    __forceinline tSlot* SlotAt(u32 i) { return (tSlot*)SlotsOf(this)->SlotAt(i); }             // 0x00af9ff0
};
struct AgentMgr {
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
    virtual void __thiscall FindAgents(const Vector3* center, float radius,
                                       CtxVec* out, int a, int b, int c);   // +0x48
};
__forceinline AgentMgr* FnB3d240() { return (AgentMgr*)SP::GameViewManager(); }                        // 0x00b3d240
struct Callback { __forceinline void FnAc8d40(City* pCity) { CastingOf(this).FUN_00ac8d40((int)pCity); } };
__forceinline Callback* __cdecl FnB3d480() { return (Callback*)SP::CastingManager(); }                        // 0x00b3d480 (ret 0)
struct SimSingleton {                                // 0xc8 bytes
    char pad0[0xa8];
    u8   f0a8;                                       // +0xa8
    SimSingleton();                                  // 0x00ae5c30
    static SimSingleton* Create(void* mem) { return new (mem) SimSingleton(); }
};
extern SimSingleton* gSimSingleton;                  // 0x0167a60c
// ---- items of slice s00be6f90 end

// ---- items of slice s00be9850 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char DAT_01654c05;                   // 0x01654c05
struct IntTreeMap_s00be_9850 {                     // sizeof 0x1c
    char       pad0[4];                 // +0x00
    rbNodeBase mAnchor;                 // +0x04
    int        mnSize;                  // +0x14
    char       pad18[4];                // +0x18
    __forceinline int& operator[](const int& k) { return *UIntMapSlot<int>(this, &k); }
    void reset() {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    void clear() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)mAnchor.mpNodeParent))); reset(); }
};
struct cCivilization_s00be_9850 {
};
struct Avatar {
    __forceinline void FUN00ffa900(void* a, int b) { ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->BlowUpCity(a, b); }       // 0x00ffa900
};
struct cGameNounManager_s00be_9850 {
};
__forceinline cGameNounManager_s00be_9850* GetNounManager() { return (cGameNounManager_s00be_9850*)SP::NounManager(); }         // 0x00b3d300

struct RandomLCG_s00be_9850 {
};

struct Obj {
    char  pad0[0x38];
    int   f38;                              // +0x38
    float f3c;                              // +0x3c
    char  pad1[0x184 - 0x40];
    void* f184;                             // +0x184
    char  pad2[0x194 - 0x188];
    int   f194;                             // +0x194
    __forceinline void* FUN00b8de30() { return (void*)((SP::cPlanetRecord*)this)->GetStarRecord(); }                    // 0x00b8de30
};
float __cdecl GetForeignCityMood(void* pObject);  // 0x00bd9a80 (cdecl, returns float)
extern "C" void  FUN_00c8d060(void* p) throw(...);                // 0x00c8d060 (cdecl)
class Sim {
public:
    char       pad0[0x98];
    int        f98;                         // +0x98
    int        f9c;                         // +0x9c
    char       pad1[0x120 - 0xa0];
    void*      vptr120;                     // +0x120
    char       pad2[0x320 - 0x124];
    void*      p320;                        // +0x320
    char       pad3[0x590 - 0x324];
    void*      p590;                        // +0x590
    char       pad4[0x5a0 - 0x594];
    IntTreeMap_s00be_9850 map1;                        // +0x5a0
    IntTreeMap_s00be_9850 map2;                        // +0x5bc
    IntTreeMap_s00be_9850 map3;                        // +0x5d8
    char       pad5[0x64c - 0x5f4];
    int        f64c;                        // +0x64c
    char       pad6[0x748 - 0x650];
    float      f748;                        // +0x748
    int        f74c;                        // +0x74c

    void  sub_be9850(uint32_t a1, float a2);             // 0x00be9850
    void  sub_be9980(int a1);                       // 0x00be9980
    void  sub_be9cb0(int a1, int a2, int a3, int a4);// 0x00be9cb0
    __forceinline float FUN00be9250(int a1);                      // 0x00be9250
    __forceinline void  sub_be92e0(int, int, int, int, int);      // 0x00be92e0
    __forceinline void  sub_bd9a00(void* p) { ((cCity_s00bd_91e0*)this)->DoCityAction((cActionTarget*)p); }                        // 0x00bd9a00
    void  FUN00bd7d10(int iv, float v);             // 0x00bd7d10
    public: void sub_beb090(int, int);  // 0x00beb090
};
#define VCALL(p,slot) ((void**)*(void***)(p))[(slot) / 4]
#define V120M3(p,slot,a,b,c) ((void*(__thiscall*)(void*,int,int,int))VCALL((char*)(p) + 0x120, slot))((void*)((char*)(p) + 0x120), (a), (b), (c))
#define V120M1(p,slot,a)     ((void*(__thiscall*)(void*,int))VCALL((char*)(p) + 0x120, slot))((void*)((char*)(p) + 0x120), (a))
// ---- items of slice s00be9850 end

// ---- items of slice s00bea930 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* __cdecl S_b3d380() { return SP::GameTimeManager(); }                // 0x00b3d380
extern char DAT_01654c04;                       // 0x01654c04
extern "C" char DAT_0168c398;                       // 0x0168c398
int DAT_0169cbe0 = 0;                        // 0x0169cbe0
extern "C" void Fn_00d3d420() throw(...);                     // 0x00d3d420
extern "C" void FUN_00b1e500() throw(...);                     // 0x00b1e500
struct IntTreeMap_s00be_a930 {                     // sizeof 0x1c
    char       pad0[4];                 // +0x00
    rbNodeBase mAnchor;                 // +0x04
    int        mnSize;                  // +0x14
    char       pad18[4];                // +0x18
    int* Find(const int* key, int* out);    // 0x00e5c780  (thiscall on the map)
    __forceinline int& operator[](const int& k) { return *UIntMapSlot<int>(this, &k); }
    void reset() {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    void clear() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)mAnchor.mpNodeParent)); reset(); }
};
struct Clock { };   // 0x00b316c0
struct cSPTimer_s00be_a930 {                               // 0x20 bytes (embedded in Slot80 at +0x30/+0x50)
    char pad[0x20];
};
class Veh;
struct GameVec {                                 // returned by cGameNounManager::GetGameDataVector
    int  pad0;                                  // +0x00
    Veh** begin;                                // +0x04
    Veh** end;                                  // +0x08
};
struct cGameNounManager_s00be_a930 {
    __forceinline GameVec* GetGameDataVector(void* a0, void* a1, void* a2, void* a3, void* a4) { return (GameVec*)NounVector(this, a0, a1, a2, a3, (unsigned int)a4); }  // 0x00b21340
};
__forceinline cGameNounManager_s00be_a930* GetNounManager_s00be_a930() { return (cGameNounManager_s00be_a930*)SP::NounManager(); }             // 0x00b3d300
class Veh {
public:
    char  pad0[0x1d8];
    int   f1d8;                                 // +0x1d8
    int   f1dc;                                 // +0x1dc
    char  pad1[0x20c - 0x1e0];
    float f20c;                                 // +0x20c
    float f210;                                 // +0x210
    int   f214;                                 // +0x214
    char  pad2[0x762 - 0x218];
    char  f762;                                 // +0x762

};
struct Elem { int type; int _4; unsigned __int64 time; float f; int _14; int v; int _1c; };
struct Slot80 {
    int      w[9];                              // +0x00 .. +0x20
    float    f24;                               // +0x24 q
    float    f28;                               // +0x28 l30
    float    f2c;                               // +0x2c 1 - (q + l30)
    cSPTimer_s00be_a930 t30;                               // +0x30
    cSPTimer_s00be_a930 t50;                               // +0x50
    int      obj70;                             // +0x70
    char     pad74[0xc];                        // +0x74
};
struct Matrix33T { int v[9]; };
struct XformMsg_s00be_a930 {
    unsigned short flags;                       // +0x00
    short          count;                       // +0x02
    int            pos[3];                      // +0x04 (float triple, copied as dwords)
    int            unk10;                       // +0x10
    Matrix33T      mat;                         // +0x14
    void ctor();                                // 0x00434040
};
struct InteractCtx {
    __forceinline void FUN_00cee8e0(float a, int b, float* c) { ((void (__thiscall*)(void*, float, int, float*))&::FUN_00cee8e0)(this, a, b, c); } // 0x00cee8e0
    __forceinline void FUN_00cee920(void* a, int b, float c, int d, float* e) { ((void (__thiscall*)(void*, void*, int, float, int, float*))&::FUN_00cee920)(this, a, b, c, d, e); } // 0x00cee920
    __forceinline void FUN_00cee9c0(float a, float b, float* c) { ((void (__thiscall*)(void*, float, float, float*))&::FUN_00cee9c0)(this, a, b, c); } // 0x00cee9c0
    __forceinline void FUN_00ceea20(float a, float* b, float* c) { ((void (__thiscall*)(void*, float, float*, float*))&::FUN_00ceea20)(this, a, b, c); } // 0x00ceea20
    __forceinline void FUN_00ceedb0(float a, int* b) { ((void (__thiscall*)(void*, float, int*))&::FUN_00ceedb0)(this, a, b); } // 0x00ceedb0
    __forceinline void FUN_00ceea90(float a, float* b) { ((void (__thiscall*)(void*, float, float*))&::FUN_00ceea90)(this, a, b); } // 0x00ceea90
};
struct cPlanetModel_s00be_a930 {
    char  pad0[0x24];
};
__forceinline cPlanetModel_s00be_a930* S_b3d350() { return (cPlanetModel_s00be_a930*)SP::PlanetModel(); }               // 0x00b3d350 (SP::PlanetModel)
struct Noun590 {                                // object at Sim::p590
    char  pad0[0xc4];
    float f0c4;                                 // +0xc4
    float f0c8;                                 // +0xc8
    float f0cc;                                 // +0xcc
    __forceinline void FUN_00bef890() { ::FUN_00bef890((char*)this); }                        // 0x00bef890
};
class Sim_s00be_a930 {
public:
    char       pad0[0x120];
    void*      vptr120;                         // +0x120
    char       pad1[0x590 - 0x124];
    void*      p590;                            // +0x590
    char       pad2[0x5a0 - 0x594];
    IntTreeMap_s00be_a930 map1;                            // +0x5a0
    IntTreeMap_s00be_a930 map2;                            // +0x5bc
    IntTreeMap_s00be_a930 map3;                            // +0x5d8
    char       pad3[0x618 - 0x5f4];
    char*      arr618;                          // +0x618
    char       pad4[0x62c - 0x61c];
    eastl::vector<Veh*> mVehicles;              // +0x62c
    char       pad5[0x64c - 0x62c - sizeof(eastl::vector<Veh*>)];
    int        f64c;                            // +0x64c
    char       pad6[0x750 - 0x650];
    float      f750;                            // +0x750
    int        f754;                            // +0x754
    float      f758;                            // +0x758
    int        i75c;                            // +0x75c
    char       pad7[0x770 - 0x760];
    cSPTimer_s00be_a930   timer770;                        // +0x770
    char       padTimer770[0x88 - 0x20];        // +0x790 .. +0x7f8 (timer770 spans 0x88)
    uint8_t*   begin;                           // +0x7f8
    uint8_t*   end;                             // +0x7fc

    void FUN00c00b00(int, int);                 // 0x00c00b00
    __forceinline void sub_be92e0(int, int, int, int, int);   // 0x00be92e0
    __forceinline void sub_bd9a00(void* p) { ((cCity_s00bd_91e0*)this)->DoCityAction((cActionTarget*)p); }                     // 0x00bd9a00
    void sub_bea930();
    void sub_beaa30();
    void sub_beabb0();
    void sub_beb1c0(int idx, int p);
    void sub_beb5c0();
    __forceinline void sub_bd9ed0(int n) { ((cCity_s00bd_91e0*)this)->ResetCultureTarget(n); }                       // 0x00bd9ed0
};
#define V120M(p,slot) ((void*(__thiscall*)(void*))VCALL((char*)(p) + 0x120, slot))((void*)((char*)(p) + 0x120))
// ---- items of slice s00bea930 end

// ---- items of slice s00beb6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g13eb1bc;      // 0x013eb1bc  -1.0f
struct SpVector {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
    uint8_t  mAllocator[8];
};
struct IObj_s00be_b6d0 {
    virtual void AddRef();
    virtual void Release();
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
    virtual Vector3* v2c();                       // 0x2c  position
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
__forceinline void* NounManager_s00be_b6d0() { return (void*)SP::NounManager(); }                                    // 0x00b3d300
__forceinline int GetPlayerEmpireOrMinus1() { return SP::NounManager()->GetPlayerPoliticalID(); }                        // 0x00b1f9d0
__forceinline void*    __cdecl EventLog() { return SP::EventLog(); }                                       // 0x00b3d3e0
struct Obj; float __cdecl FUN_00b685e0(Obj* obj);                          // 0x00b685e0
extern "C" void __cdecl FUN_00b69930(void* obj, float f, int a);          // 0x00b69930
struct TimerOps {                           // cSPTimer
};
struct TreeOps {                            // eastl rbtree node nuke
};
struct IdHash {                             // FUN_00bd8660
    __forceinline void* FindId() { return ((void* (__thiscall*)(void*))&::FUN_00bd8660)(this); }                         // 0x00bd8660 (fastcall in retail: ecx = object)
};
struct SimOps {                             // Sim
    __forceinline void FUN_00bdbe50();                    // 0x00bdbe50
};
struct EventLogOps {                        // cSPUIEventLog
    __forceinline void RemoveAllEventsOfSameType(uint32_t id, int a, uint32_t b) { ((EventLog_s00dd_7620*)this)->Fn(id, (bool&)a, b); }   // 0x00dd7620 ret 0xc
};
struct Sim_s00be_b6d0 {
    uint8_t pad_000[0x34];
    uint8_t sub_034[1];                // 0x034
    uint8_t pad_035[0xb0 - 0x35];
    uint8_t timer[1];                  // 0x0b0
    uint8_t pad_0b1[0x340 - 0xb1];
    void**  f340;                      // 0x340
    void**  f344;                      // 0x344
    uint8_t pad_348[0x354 - 0x348];
    void**  f354;                      // 0x354
    void**  f358;                      // 0x358
    uint8_t pad_35c[0x5bc - 0x35c];
    uint8_t tree0[0x1c];               // 0x5bc
    uint8_t tree1[0x1c];               // 0x5d8
    uint8_t* m618;                     // 0x618
    uint8_t pad_61c[0x10];
    void*   m62c;                      // 0x62c

    void sub_beb6d0();
};
static inline void ClearTree(uint8_t* tree)
{
    ((WorldMapStorage*)tree)->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)(tree + 0x0c)));
    *(void**)(tree + 0x08) = tree + 4;
    *(void**)(tree + 0x0c) = 0;
    tree[0x10] = 0;
    *(uint32_t*)(tree + 0x14) = 0;
    *(void**)(tree + 0x04) = tree + 4;
}
struct cCityWalls_s00be_b6d0 {
    void*    vtbl_a;             // 0x000
    void*    vtbl_b;             // 0x004
    uint8_t  pad_008[0x2c - 8];
    void*    vfptr_rc;           // 0x02c
    uint8_t  pad_030[0x34 - 0x30];
    uint8_t  sub34[1];           // 0x034  cSpatialObject
    uint8_t  pad_035[0x10c - 0x35];
    uint32_t field_10c;          // 0x10c
    SpVector mDockSlots;         // 0x110
    SpVector field_124;          // 0x124
    uint8_t  pad_138[0x198 - 0x138];
    SpVector field_198;          // 0x198
    uint8_t  pad_1ac[0x254 - 0x1ac];
    uint32_t field_254;          // 0x254
    float    mInnerRadius;       // 0x258
    float    mOuterRadius;       // 0x25c
    float    field_260;          // 0x260
    uint32_t field_264;          // 0x264  cCity*
    uint8_t  pad_268[0x344 - 0x268];
    uint32_t mStyle;             // 0x344
    uint8_t  pad_348[0x354 - 0x348];
    uint32_t field_354;          // 0x354

    ISub34* Sub() const { return (ISub34*)sub34; }
    ISub34* CitySub() const { return (ISub34*)(field_264 + 0x120); }

    void    FUN_00bec060();                       // 0x00bec060
    uint32_t PointInsideWall(const Vector3& p);            // 0x00bec0f0
    uint32_t PointInsideInnerWall(const Vector3& p);       // 0x00bec140
    Vector3 GetCenter();                                  // 0x00bec190
    Vector3 GetInnerGatePosition(int idx);                // 0x00bec1c0
    Vector3 GetGatePosition(int idx);                     // 0x00bec2d0
    Vector3* RequestGatePosition(Vector3* out, int idx, int kind);  // 0x00bec460
    Vector3* FindNearestPosition(Vector3* out, const Vector3* ref, int kind); // 0x00bec660
    void    UpdateGatePosition(int idx);                  // 0x00bec790
    bool GetIsWallBuilt();                                // 0x00bec860
};
// ---- items of slice s00beb6d0 end

// ---- items of slice s00be7bf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);                          // 0x00f473a0
// Vector arithmetic of cCity::Initialize; the order the squares are added in is the one the original adds them in.
namespace CityInitialize {
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
__forceinline float Sqrt(float f) { return sqrtf(f); }
__forceinline cSPVector3& operator*=(cSPVector3& a, float s) { a.x *= s; a.y *= s; a.z *= s; return a; }
__forceinline void operator+=(cSPVector3& a, const cSPVector3& b) { a.x = a.x + b.x; a.y = a.y + b.y; a.z = a.z + b.z; }
__forceinline RwVector3 operator-(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline cSPVector3 operator*(const cSPVector3& a, float s) { cSPVector3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
__forceinline float LengthSquared(const RwVector3& a)
{
    float sum = a.y * a.y;
    sum += a.z * a.z;
    sum += a.x * a.x;
    return sum;
}
__forceinline cSPVector3 Normalized(const RwVector3& a) { cSPVector3 r(a); r *= 1.0f / Sqrt(LengthSquared(a) + 1e-8f); return r; }
}
struct Matrix3_s00be_7bf0 {
    cSPVector3 row[3];
};
Matrix3_s00be_7bf0 g_IdentityMatrix3;   // 0x0168c360  (Matrix3::IDENTITY)
struct Transform_s00bd_68c0 {
    uint16_t mFlags;              // +0x0
    uint16_t mModificationCount;  // +0x2
    cSPVector3  mTranslation;        // +0x4
    float    mScale;              // +0x10
    Matrix3_s00be_7bf0  mRotation;           // +0x14

    __forceinline Transform_s00bd_68c0() : mFlags(0), mModificationCount(0), mTranslation((const cSPVector3&)gOriginPosition),
                                mScale(1.0f)
    {
        mRotation.row[0] = cSPVector3(g_IdentityMatrix3.row[0]);
        mRotation.row[1] = cSPVector3(g_IdentityMatrix3.row[1]);
        mRotation.row[2] = cSPVector3(g_IdentityMatrix3.row[2]);
    }
};
struct ResourceKey_s00be_7bf0 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    __forceinline ResourceKey_s00be_7bf0() {}
    __forceinline ResourceKey_s00be_7bf0(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct sp_vector_allocator_s00be_7bf0 {
    uint32_t mData[2];
};
__forceinline void SpFree_s00be_7bf0(void* p)
{
    if (((uint32_t*)p)[-1] != 0)
        operator delete[](p);
}
template <class T> __forceinline T* CopyConstruct(const T* first, const T* last, T* result)
{
    for (; first != last; ++first, ++result)
        ::new (result) T(*first);
    return result;
}
template <class T> __forceinline T* CopyElements(const T* first, const T* last, T* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class T> struct SpVector_s00be_7bf0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s00be_7bf0 mAllocator;

    __forceinline SpVector_s00be_7bf0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~SpVector_s00be_7bf0() { if (mpBegin) SpFree_s00be_7bf0(mpBegin); }
    void DoInsertValue(T* position, const T& value);                  // 0x00aea5d0 / 0x004b5ad0
    __forceinline T& operator[](size_t i) { return mpBegin[i]; }
    __forceinline void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// The compiler has to see this body: it proves that the element passed by reference is only read here, so
// cCity::Initialize can keep its smart pointer in a register across the other calls of the loop.
template <class T> __declspec(noinline) void SpVector_s00be_7bf0<T>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        ::new (mpEnd) T(*(mpEnd - 1));
        for (T* p = mpEnd - 1; p != position; ) {
            --p;
            p[1] = *p;
        }
        *position = *source;
        ++mpEnd;
    } else {
        const size_t oldSize = (size_t)(mpEnd - mpBegin);
        const size_t newSize = oldSize > 0 ? 2 * oldSize : 1;
        T* const newBegin = newSize ? (T*)operator new(newSize * sizeof(T), "EASTL", 0, 0, 0, 0) : 0;
        T* newEnd = CopyConstruct(mpBegin, position, newBegin);
        ::new (newEnd) T(value);
        newEnd = CopyConstruct(position, mpEnd, newEnd + 1);
        for (T* p = mpBegin; p != mpEnd; ++p)
            p->~T();
        if (mpBegin)
            SpFree_s00be_7bf0(mpBegin);
        mpBegin = newBegin;
        mpEnd = newEnd;
        mpCapacity = newBegin + newSize;
    }
}
struct KeyVector {
    ResourceKey_s00be_7bf0* mpBegin;
    ResourceKey_s00be_7bf0* mpEnd;
    ResourceKey_s00be_7bf0* mpCapacity;
    sp_vector_allocator_s00be_7bf0 mAllocator;

    void DoInsertValues(ResourceKey_s00be_7bf0* position, size_t n, const ResourceKey_s00be_7bf0& value);   // 0x00541030
    __forceinline ResourceKey_s00be_7bf0* erase(ResourceKey_s00be_7bf0* first, ResourceKey_s00be_7bf0* last)
    {
        ResourceKey_s00be_7bf0* const newEnd = CopyElements(last, mpEnd, first);
        for (ResourceKey_s00be_7bf0* p = newEnd; p < mpEnd; ++p)
            p->~ResourceKey_s00be_7bf0();
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void resize(size_t n)
    {
        if (n > (size_t)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (mpEnd - mpBegin), ResourceKey_s00be_7bf0(0, 0, 0));
        else
            erase(mpBegin + n, mpEnd);
    }
    __forceinline ResourceKey_s00be_7bf0& operator[](int i) { return mpBegin[i]; }
};
class PropertyList {
public:
    virtual void AddRef();
    virtual void Release();
};
typedef EA::AutoRefCount<PropertyList> PropertyListPtr;
class IPropManager {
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
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** dst);   // 0x2c
};
__forceinline IPropManager* PropertyManager() { return (IPropManager*)SP::PropertyManager(); }
bool GetArrayKey(const PropertyList* prop, uint32_t propertyID, int& count, ResourceKey_s00be_7bf0*& dst);   // 0x006a0ae0
struct RandomLinearCongruential_s00bd_68c0 {
    __forceinline uint32_t RandomUint32Uniform(uint32_t n) { return RandomOf(this).RandomUint32Uniform(n); }
};

struct DirtyFlags { void Set(); };                                        // 0x00ac1500
__forceinline DirtyFlags* GetDirtyFlags() { return (DirtyFlags*)SP::GamePathManager(); }                                             // 0x00b3d290
class cSpatialObject_s00be_7bf0 {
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
    virtual const cSPVector3& GetPosition();                                // 0x2c
virtual void v30();
virtual void v34();
    virtual void v38(const cSPVector3& v);                                  // 0x38 (SetSurfacePosition)
    virtual void v3c(const cSPVector3& v);                                  // 0x3c (SetSurfaceOrientation)
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual bool IsPlayerOwned();                                        // 0x58
    virtual cSPVector3 GetDirection();                                      // 0x5c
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
    virtual void v94(const ResourceKey_s00be_7bf0& key);                            // 0x94 (SetModelKey)
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
    virtual int AddRef();                                                // 0xbc
    virtual int Release();                                               // 0xc0

    __forceinline void LocalToWorldTransform(Transform_s00bd_68c0& dst) { ((SpatialObjS_s00b308f0*)this)->LocalToWorldTransform((Transform*)&dst); }                          // 0x00c897e0
    uint32_t mSpatialData[0xd4 / 4 - 1];
};
class cCity_s00be_7bf0;
class cGameData_s00be_7bf0 {
public:
    virtual int AddRef();                                                // 0x00
    virtual int Release();                                               // 0x04
    __forceinline void SetOwner(cGameData_s00be_7bf0* owner) { DataOf(this)->SetOwner((IRef*)owner); }                                     // 0x00b18550
    uint32_t mGameData[0x34 / 4 - 1];
};
class cCulturalTargetBase : public cGameData_s00be_7bf0 {
public:
    uint32_t mCombatant[(0x100 - 0x34) / 4];                             // cCombatant at +0x34
};
class cCulturalTarget_s00be_7bf0 : public cCulturalTargetBase, public cSpatialObject_s00be_7bf0 {   // cSpatialObject +0x100
public:
    using cGameData_s00be_7bf0::AddRef;
    using cGameData_s00be_7bf0::Release;
    void Init(int index, cCity_s00be_7bf0* city);                                   // 0x00bd8500
};
class cCityWalls_s00be_7bf0 : public cGameData_s00be_7bf0 {
public:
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
    virtual void SetCity(cCity_s00be_7bf0* city, int arg);                          // 0x54
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
    virtual void SetWallsMode(int mode);                                 // 0x68
    virtual int GetWallLevel();                                          // 0x6c

    __forceinline cSPVector3 GetPosition() { return (((cCityWalls*)this)->*(cSPVector3 (cCityWalls::*)())(rw::math::fpu::Vector3Template<float, 0> (cCityWalls::*)())&cCityWalls::GetCenter)(); }                                               // 0x00bec190

    cSpatialObject_s00be_7bf0 mSpatial;                                             // +0x34
    uint32_t pad108[(0x110 - 0x108) / 4];
    ResourceKey_s00be_7bf0* mpModelKeys;                                            // +0x110 (vector begin)
    uint32_t pad114[(0x254 - 0x114) / 4];
    int mModelIndex;                                                     // +0x254
    uint32_t pad258[(0x34c - 0x258) / 4];
    int field_34C;                                                       // +0x34c
    bool field_350;                                                      // +0x350
};
class cCityTerritory_s00bd_68c0 : public cGameData_s00be_7bf0 {
public:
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
    virtual void SetCity(cSpatialObject_s00be_7bf0* city);                          // 0x54
};
class cBuilding_s00bd_68c0 : public cGameData_s00be_7bf0 {
public:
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
virtual void b30();
virtual void b34();
virtual void b38();
virtual void b3c();
virtual void b40();
virtual void b44();
virtual void b48();
virtual void b4c();
virtual void b50();
    virtual void SetOwnerCity(cCity_s00be_7bf0* city);                              // 0x54

    cSpatialObject_s00be_7bf0 mSpatial;                                             // +0x34
};
class cTerrainSphere_s00be_7bf0 {
public:
    uint32_t pad0[0x1150 / 4];
    ResourceKey_s00be_7bf0 mModelKey;                                               // +0x1150
};
class cGameNounManager_s00be_7bf0 {
public:
    __forceinline cGameData_s00be_7bf0* CreateNoun(uint32_t id) { return (cGameData_s00be_7bf0*)NounsOf(this)->CreateNoun((EA::COM::ClassId)(unsigned int)id); }                              // 0x00b20c60
    __forceinline cTerrainSphere_s00be_7bf0* GetCurrentTerrainSphere() { return (cTerrainSphere_s00be_7bf0*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                           // 0x00f67d90
};
__forceinline cGameNounManager_s00be_7bf0* NounManager() { return (cGameNounManager_s00be_7bf0*)SP::NounManager(); }                                         // 0x00b3d300
__forceinline uint32_t GetCurrentGameMode() { return SP::GetCurrentGameMode(); }                                           // 0x00b5b800
static const uint32_t kGameCiv = 0x1654c04;
static const uint32_t kGameSpace = 0x1654c05;
class cTerrainModifier {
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
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void v50();
    virtual uint32_t AddModification(const Transform_s00bd_68c0& t, PropertyList* prop);   // 0x54
};
class cPlanetModel_s00be_7bf0 {
public:
    uint32_t pad0[0x24 / 4];
    cTerrainModifier* mpTerrain;                                         // +0x24
    __forceinline cTerrainModifier* GetTerrain() { return mpTerrain; }
    __forceinline bool FindClosestWater(const cSPVector3& pos, float radius, cSPVector3* dst) { return ((cPlanetModel_s00b8_bb70*)this)->FindClosestWater((const SVector3*)&pos, radius, (SVector3*)dst); }   // 0x00b8bb70
    void UpdateCell(int cell, int arg, cCity_s00be_7bf0* city);                      // 0x00b841a0
};
cSPVector3 DirectionFromPosition(const cSPVector3& pos);                       // 0x00bd8750
extern "C" __declspec(noinline) int __cdecl FUN_00bebd00(int a4);          // 0x00bebd00
class cPlanetRecord_s00be_7bf0 { public: bool IsValid(); };                        // 0x00c308b0
class cPlanet_s00be_7bf0 { public: __forceinline cPlanetRecord_s00be_7bf0* GetRecord() { return (cPlanetRecord_s00be_7bf0*)((CPlanet*)this)->FUN_00c71e30(); } };                  // 0x00c71e30
__forceinline cPlanet_s00be_7bf0* GetActivePlanet() { return (cPlanet_s00be_7bf0*)::SP::GetActivePlanet(); } // 0x01021260
namespace Ns00ae4fd0 {
struct SimSingleton_s00ae4fd0 {   // SPGonzago/_at_00ae0000.cpp
    SimSingleton_s00ae4fd0();                                            // 0x00ae5c30
    uint32_t pad0[4];
    bool field_10;
    uint32_t pad14[(0xc8 - 0x14) / 4];
};
}
__forceinline Ns00ae4fd0::SimSingleton_s00ae4fd0* GetSimSingleton()
{
    if (!g_SimSingleton)
        g_SimSingleton = (SimSingleton*)new ("Simulator/SimSingleton", 0, 0, 0, 0) Ns00ae4fd0::SimSingleton_s00ae4fd0();
    return (Ns00ae4fd0::SimSingleton_s00ae4fd0*)g_SimSingleton;
}
class cCommunityLayout_s00be_7bf0 {
public:
    void SetCenter(const cSPVector3& pos, float radius, const cSPVector3& dir, float extra);    // 0x00af9cf0
    void SetPoints(SpVector_s00be_7bf0<cSPVector3>* points, float spacing);            // 0x00afec00
    uint32_t data[0x64 / 4];
};
class cCivilization_s00be_7bf0 {
public:
    uint32_t pad0[0x88 / 4];
    uint8_t pad88[2];
    bool field_8A;
    uint8_t pad8B;
    uint32_t pad8C[(0x98 - 0x8C) / 4];
    float mfMoney;                                                       // +0x98
    __forceinline ResourceKey_s00be_7bf0* GetModelTypeKey(uint32_t typeID) { return (((ModelHolder_s00bf_9770*)this)->*(ResourceKey_s00be_7bf0* (ModelHolder_s00bf_9770::*)(uint32_t))&ModelHolder_s00bf_9770::GetModelTypeKey)(typeID); }                       // 0x00bf9770
    __forceinline void BuildConstraints(uint32_t typeID) { (((CivStub_s00bf_9780*)this)->*(void (CivStub_s00bf_9780::*)(uint32_t))&CivStub_s00bf_9780::FUN_00bf9780)(typeID); }                              // 0x00bf9780
    __forceinline void SpendMoney(float amount) { ((SP::cCivilization_s00be_eb70*)this)->SpendMoney(amount); }                                       // 0x00bef710
    __forceinline void AdjustRadius(float radius, bool immediate) { ((CStub*)this)->FUN_00befd80(radius, immediate); }                     // 0x00befd80
};
struct tCultureTargetInfo_s00be_7bf0 {
    uint32_t pad0[0x78 / 4];
    EA::AutoRefCount<cSpatialObject_s00be_7bf0> mCultureObject;                        // +0x78
    uint32_t pad7c;
};
struct cTerrainModHolder {
    uint32_t pad0[0xbc / 4];
    uint32_t mLevel;                                                     // +0xbc
    uint32_t mTexture;                                                   // +0xc0
    __forceinline void SetHandles(uint32_t level, uint32_t texture) { mLevel = level; mTexture = texture; }
};
class cCommunity_s00be_7bf0 : public cGameData_s00be_7bf0 {
public:
    uint32_t pad34[(0x120 - 0x34) / 4];
};
class cCity_s00be_7bf0 : public cCommunity_s00be_7bf0, public cSpatialObject_s00be_7bf0 {                // cSpatialObject +0x120
public:
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
virtual void c1c();
virtual void c20();
virtual void c24();
virtual void c28();
virtual void c2c();
virtual void c30();
virtual void c34();
virtual void c38();
virtual void c3c();
virtual void c40();
virtual void c44();
    virtual void c48();
    virtual int GetCellArg();                                            // 0x4c
virtual void c50();
virtual void c54();
virtual void c58();
virtual void c5c();
virtual void c60();
virtual void c64();
virtual void c68();
virtual void c6c();
virtual void c70();
virtual void c74();
virtual void c78();
virtual void c7c();
    virtual void c80();
    virtual void Refresh();                                              // 0x84

    __forceinline cSpatialObject_s00be_7bf0* Spatial() { return this; }
    void Initialize(int arg1, int arg2, bool arg3, bool arg4);
    void Setup(const cSPVector3& pos, float radius, int citizens, int value670, bool flag33C, int buildingCount,
               int initArg1, int initArg2, const cSPQuaternion* orientation, bool initArg4);
    void InitCulturalTarget();
    __forceinline int GetCulturePointCount() { return ((int (__thiscall*)(void*))&::FUN_00bd8a00)(this); }                                          // 0x00bd8a00
    __forceinline void AddCitizens(int count) { ((cAgentAction*)this)->IncrementCounterBy(count); }                                         // 0x00be32f0
    __forceinline void UpdateBuildings() { ((void (__fastcall*)(void*))&S00be4c00::FUN_00be5180)(this); }                                              // 0x00be5180
    __forceinline void UpdateTerrainAverage() { ((CStub*)this)->FUN_00bdbbb0(); }                                         // 0x00bdbbb0
    __forceinline int GetWantedBuildingCount() { return ((int (__thiscall*)(void*))&::FUN_00bd8b10)(this); }                                        // 0x00bd8b10
    __forceinline void SpawnBuilding() { ((cAgentAction*)this)->FaceTarget(); }                                                // 0x00be3850
    void UpdateLayout();                                                 // 0x00c00490
    __forceinline void UpdatePopulation() { ::FUN_00bd8000((int)this); }                                             // 0x00bd8000

    uint32_t pad1f4[(0x2e8 - 0x1f4) / 4];
    uint32_t mModificationHandleLevel;                                   // +0x2e8
    uint32_t mModificationHandleTexture;                                 // +0x2ec
    cTerrainModHolder* field_2F0;                                        // +0x2f0
    uint32_t pad2f4[(0x320 - 0x2f4) / 4];
    EA::AutoRefCount<cBuilding_s00bd_68c0> mpCityHall;                                 // +0x320
    EA::AutoRefCount<cCityWalls_s00be_7bf0> mpCityWalls;                               // +0x324
    EA::AutoRefCount<cCityTerritory_s00bd_68c0> mpCityTerritory;                       // +0x328
    cSPVector3 field_32C;                                                   // +0x32c
    uint32_t field_338;                                                  // +0x338
    bool field_33C;                                                      // +0x33c
    uint8_t pad33D[3];
    uint32_t pad340[(0x354 - 0x340) / 4];
    int* field_354;                                                      // +0x354
    int* field_358;                                                      // +0x358
    uint32_t pad35c[(0x3ec - 0x35c) / 4];
    cCommunityLayout_s00be_7bf0 mBuildingsLayout;                                   // +0x3ec
    cCommunityLayout_s00be_7bf0 mDecorationsLayout;                                 // +0x450
    uint32_t pad4b4[(0x518 - 0x4b4) / 4];
    bool mbSmallCity;                                                    // +0x518
    bool field_519;                                                      // +0x519
    uint32_t pad51c[3];
    KeyVector field_528;                                                 // +0x528
    uint32_t pad53c[(0x590 - 0x53c) / 4];
    cCivilization_s00be_7bf0* mpCivilization;                                       // +0x590
    uint32_t pad594[(0x618 - 0x594) / 4];
    SpVector_s00be_7bf0<tCultureTargetInfo_s00be_7bf0> mCultureTargetInfo;                     // +0x618
    SpVector_s00be_7bf0<EA::AutoRefCount<cCulturalTarget_s00be_7bf0> > mCulturalTargets;          // +0x62c
    uint32_t pad640[(0x670 - 0x640) / 4];
    int field_670;                                                       // +0x670
    uint8_t pad674[0x761 - 0x674];
    bool field_761;                                                      // +0x761
};
// ---- items of slice s00be7bf0 end

// ---- items of slice s00be88d0 begin (TODO(rewrite): local stubs, replace by canonical classes)



struct Vec3_s00be_88d0 {
  float x, y, z;
  Vec3_s00be_88d0() {}
  Vec3_s00be_88d0(const Vec3_s00be_88d0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct ResKey { uint32_t a, b, c; ResKey() : a(0), b(0), c(0) {} };
struct City_s00be_88d0;
struct Civ_s00be_88d0;
struct VecPtr { char* begin; char* end; };
struct Profile { uint32_t pad[0x141]; };   // object at civ->bef950(); +0x504 is the key field
struct Partner12 { uint32_t a, b, c; };
struct Timer_s00be_88d0 {
  __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); }                           // 0xbc3130
};
struct NameSub {                            // city+0x34 sub-object
  virtual void s0();
  virtual const wchar_t* GetName();        // vt+4
};
struct SpatialSub {                         // city+0x120 sub-object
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
  virtual Vec3_s00be_88d0* GetPosition();              // vt+0x2c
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
  virtual bool Query58();                   // vt+0x58
};
struct CulTarget {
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
  virtual void Notify(int a);               // vt+0x48
};
struct Civ3c { int f0; int f4; int B6f310(); };   // civ+0x3c sub-object; 0xb6f310 is its method
struct Civ_s00be_88d0 {
  virtual void AddRef();                    // vt+0
  virtual void Release();                   // vt+4
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
  virtual bool Query2c();                   // vt+0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
  virtual int GetID();                      // vt+0x4c
  uint32_t pad04[14];
  Civ3c sub3c;                              // +0x3c
  uint32_t pad44[(0x9c - 0x44) / 4];
  VecPtr vec9c;                             // +0x9c
  uint32_t pada4[(0x4c0 - 0xa4) / 4];
  int cnt4c0, cnt4c4, cnt4c8;               // +0x4c0 city counts by type
  __forceinline void F_bf45f0(City_s00be_88d0* c, int z) { ((cCommunityEditor*)this)->DetachCity((cCity_s00bf_4170*)c, z); }            // 0xbf45f0 ret 8
  __forceinline void F_bf4370(City_s00be_88d0* c) { ((cCommunityEditor*)this)->ReduceCitiesOnPlanet((cCity_s00bf_4170*)c); }                   // 0xbf4370 ret 4
  __forceinline void F_bf0b00(City_s00be_88d0* c) { ((CStub*)this)->FUN_00bf0b00((RefObj*)c); }                   // 0xbf0b00 ret 4
  __forceinline void F_bf0be0(City_s00be_88d0* c) { ((cCivilization*)this)->FUN_00bf0be0(c); }                   // 0xbf0be0 ret 4
  __forceinline void F_bf0b70(City_s00be_88d0* c) { ((CStub*)this)->FUN_00bf0b70((RefObj*)c); }                   // 0xbf0b70 ret 4
  __forceinline int  F_bf0f40() { return ((cCivilization*)this)->FUN_00bf0f40(); }                          // 0xbf0f40
  __forceinline int  F_bf01e0() { return ((S_00bf01e0*)this)->Count(); }                          // 0xbf01e0
  Civ3c* GetSub() { return &sub3c; }
  __forceinline Profile* GetProfile() { return (Profile*)((SP::cCivilization_s00be_eb70*)this)->GetSpeciesProfile(); }                    // 0xbef950
  VecPtr* GetVec();                         // 0xbef6c0 (this+0x9c)
};
struct NounMgr_s00be_88d0 {
  __forceinline Civ_s00be_88d0* GetCivById(int id) { return (Civ_s00be_88d0*)NounsOf(this)->GetCivilizationById(id); }                  // 0xb25f40 ret 4
  __forceinline Civ_s00be_88d0* GetPlayerCivilization() { return (Civ_s00be_88d0*)NounsOf(this)->GetPlayerCivilization(); }             // 0xb25fb0
  __forceinline VecPtr* GetAll() { return ((VecPtr* (*)())::FUN_00b25ca0)(); }                         // 0xb25ca0
};
struct RelMgr { __forceinline int Relation(int a, int b, int c) { return ((RelBook*)this)->GetRelLevel(a, b, c); } }; // 0xd00a70 ret 0xc
struct EvLog { __forceinline void RemoveAllEventsOfSameType(uint32_t a, uint32_t b, uint32_t c) { ((EventLog_s00dd_7620*)this)->Fn(a, (bool&)b, c); } }; // 0xdd7620 ret 0xc
struct CivStrategy_s00be_88d0 {
  __forceinline void DoNextCivTutorial(uint32_t id, int f) { ((Strat*)this)->DoNext((int)id, (char)f); }               // 0xcfa990 ret 8
  __forceinline bool CanBuildSeaVehicles() { return ((cCivModeStrategy*)this)->CanBuildSeaVehicles(); }   // 0x00cf75d0
  __forceinline void DoCVGCompletionAchievements() { ((cCivModeStrategy*)this)->DoCVGCompletionAchievements(); }                       // 0xcf7630
  __forceinline void F_cf9ba0() { ((Strat*)this)->CheckEvents(); }                                          // 0xcf9ba0
};
struct MsgServer {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
  virtual void Post(uint32_t id, uint32_t arg, int flag);   // vt+0x14
};
struct MsgServer2 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
  virtual void Post(uint32_t id, void* msg, int flag);      // vt+0x14
};
struct AudioSys {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
  virtual void* Get20();                                    // vt+0x20
};
struct Effect {
  void* pad[3];
  struct { uint32_t pad[9]; uint32_t f24; }* inner;         // +0xc
  void F_7eb820(int a);                                     // ret 4
};
struct EffMgr_s00be_88d0 { Effect* Spawn(int kind, Vec3_s00be_88d0 pos); };       // 0xae37c0 ret 0x10
struct ColorPanel_841a0 { void SetColor(int index, uint32_t value, int param4); };   // 0x00b841a0
struct Planet {
  __forceinline int F_b7ea80(Vec3_s00be_88d0* p) { return ((cPlanetModel_s00b7_ea80*)this)->FUN_ea80((const ::Vec3*)p); }   // 0x00b7ea80
  __forceinline void F_b841a0(int a, int b, City_s00be_88d0* c) { ((ColorPanel_841a0*)this)->SetColor(a, (uint32_t)b, (int)c); }   // 0x00b841a0
  __forceinline void F_b7e4b0() { ((GameModeFlags_s00b7e4b0*)this)->FUN_00b7e4b0(); }                                          // 0xb7e4b0
};
struct UiCtl {
  __forceinline void F_ac8cd0(City_s00be_88d0* c, int a) { ((cCastingManager*)this)->FUN_00ac8cd0((int)c, a); }
  __forceinline bool F_ac8d60(City_s00be_88d0* c) { return ((cCastingManager*)this)->FUN_00ac8d60((int)c); }
};
struct UiSt { uint32_t pad[0xb]; int f2c; };
struct RandLC { __forceinline int RandomUint32Uniform(int n) { return RandomOf(this).RandomUint32Uniform(n); } };          // 0xa68fb0 ret 4
struct City_s00be_88d0 {
  uint32_t pad00[13];
  NameSub name;                              // +0x34
  uint32_t pad38[(0x120 - 0x38) / 4];
  SpatialSub spatial;                        // +0x120
  uint32_t pad124[(0x29c - 0x124) / 4];
  int type;                                  // +0x29c
  uint8_t b2a0; uint8_t pad2a1[0x3f];        // +0x2a0
  uint8_t b2e0, b2e1, b2e2, b2e3, b2e4, b2e5, b2e6; uint8_t pad2e7[0x33c - 0x2e7];
  uint8_t bIsPlayer;                         // +0x33c
  uint8_t pad33d[0x518 - 0x33d];
  uint8_t b518; uint8_t pad519[0x540 - 0x519];
  int vehSpec;                               // +0x540
  uint32_t pad544[(0x55c - 0x544) / 4];
  Partner12* partnersBegin;                  // +0x55c
  Partner12* partnersEnd;                    // +0x560
  uint32_t pad564[(0x58c - 0x564) / 4];
  uint8_t b58c; uint8_t pad58d[3];
  Civ_s00be_88d0* civ;                                  // +0x590
  uint32_t pad594[(0x618 - 0x594) / 4];
  char* cultureInfo;                         // +0x618
  uint32_t pad61c[(0x62c - 0x61c) / 4];
  CulTarget** targetsBegin;                  // +0x62c
  CulTarget** targetsEnd;                    // +0x630
  uint32_t pad634[(0x6c0 - 0x634) / 4];
  uint8_t b6c0; uint8_t pad6c1[7];
  Timer_s00be_88d0 timer6c8;                            // +0x6c8
  uint8_t pad6c9[0x762 - 0x6c9];
  uint8_t b762;

  void ChangeCivilization(int newId, bool arg2, bool arg3);   // 0xbe88d0 ret 0xc
  City_s00be_88d0* F_bdf9e0(int id);                    // ret 4
};
__forceinline NounMgr_s00be_88d0* NounManager_s00be_88d0() { return (NounMgr_s00be_88d0*)SP::NounManager(); }                     // 0xb3d300
__forceinline RelMgr* RelationshipManager_s00be_88d0() { return (RelMgr*)SP::RelationshipManager(); }              // 0xb3d2c0
__forceinline EvLog* EventLog_s00be_88d0() { return (EvLog*)SP::EventLog(); }                          // 0xb3d3e0
__forceinline Planet* PlanetModel_s00be_88d0() { return (Planet*)SP::PlanetModel(); }                      // 0xb3d350
__forceinline UiCtl* GetUiCtl() { return (UiCtl*)SP::CastingManager(); }                          // 0xb3d480
__forceinline UiSt* GetUiSt() { return (UiSt*)SP::TribeRelationshipManager(); }                            // 0xb3d4d0
extern "C" void FUN_00b26930();
__forceinline EffMgr_s00be_88d0* GetEffMgr() { return ((EffMgr_s00be_88d0* (*)())FUN_00b26930)(); }                        // 0xb26930
int __cdecl FUN_00bef920(int type);                   // 0x00bef920
void RecordEvent2(uint32_t a, uint32_t b);            // 0x00435ed0
struct Rec_s00e3_c7c0;
Rec_s00e3_c7c0* FUN_00e3c7c0(uint32_t id, Vector3* p1, Vector3* p2, Vector3* p3, int a4, int a5, int a6);   // 0x00e3c7c0

struct Msg_s00be_88d0 {                                // 0x40-byte stack message (MessageBasicRC<5>-like)
  uint32_t w[16];
};
static __forceinline void KillAudio(uint32_t id) {
  AudioSys* at = (AudioSys*)EA::Audio::GetSystemAT();
  void* r = at ? at->Get20() : 0;
  RecordEvent2(id, (uint32_t)r);
}
static __forceinline Vector3* AsVector(const ResKey& key) { return (Vector3*)&key; }
static __forceinline SP::cCivilization_s00be_eb70* SpeciesOf(void* civ) { return (SP::cCivilization_s00be_eb70*)civ; }
// The value at +0x04 of a civilization's +0x3c sub-object.
static __forceinline int CivKeyOf(void* civ)
{
  const Civ3c& sub = ((Civ_s00be_88d0*)civ)->sub3c;
  return sub.f4;
}
// ---- items of slice s00be88d0 end

// ---- items of slice s00be88d0_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00be_88d0__g7 {
  float x, y, z;
  Vec3_s00be_88d0__g7() {}
  Vec3_s00be_88d0__g7(const Vec3_s00be_88d0__g7& o) : x(o.x), y(o.y), z(o.z) {}
};
struct City_s00be_88d0__g7;
struct Timer_s00be_88d0__g7 {
  uint8_t _p[4];
  __forceinline void Stop() { ((SP::cSPTimer*)this)->Stop(); }                             // 0xbc3110
  __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); }                          // 0xbc3130
};
struct SpatialSub_s00be_88d0__g7 {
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
  virtual Vec3_s00be_88d0__g7* GetPosition();             // vt+0x2c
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
  virtual bool Query58();                  // vt+0x58
};
struct Civ_s00be_88d0__g7 {
  __forceinline int F_befab0() { return ((SP::cCivilization_s00be_eb70*)this)->CountFlags(); }                          // 0xbefab0 thiscall (cCivilization::CountFlags)
  virtual void AddRef();                   // vt+0
  virtual void Release();                  // vt+4
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
  virtual bool Query2c();                  // vt+0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
  virtual int GetID();                     // vt+0x4c
  uint8_t pad04[0xc4 - 4];
  Vec3_s00be_88d0__g7 mPosition;           // +0xc4
  uint8_t padD0[0x44c - 0xd0];
  City_s00be_88d0__g7* mCity44c;                          // +0x44c
  uint8_t pad450[0x4bc - 0x450];
  int mField4bc;                           // +0x4bc
  uint8_t pad4c0[0];
  __forceinline int F_bf01e0() { return ((S_00bf01e0*)this)->Count(); }                          // 0xbf01e0
  __forceinline int F_bf0f40() { return ((cCivilization*)this)->FUN_00bf0f40(); }                          // 0xbf0f40
};
struct NounMgr_s00be_88d0__g7 {
  __forceinline Civ_s00be_88d0__g7* GetCivById(int id) { return (Civ_s00be_88d0__g7*)NounsOf(this)->GetCivilizationById(id); }                 // 0xb25f40 ret 4
  __forceinline Civ_s00be_88d0__g7* GetPlayerCivilization() { return (Civ_s00be_88d0__g7*)NounsOf(this)->GetPlayerCivilization(); }            // 0xb25fb0
};
struct CivStrategy_s00be_88d0__g7 {
  __forceinline bool CanBuildSeaVehicles() { return ((cCivModeStrategy*)this)->CanBuildSeaVehicles(); }   // 0x00cf75d0
  __forceinline void F_cf7520() { ((void (__thiscall*)(void*))::FUN_00cf7520)(this); }   // 0xcf7520
  __forceinline void F_cf8e00() { ((SP::cCivModeStrategy_s00cf_8d70*)this)->ShowOptionWindows(); }                         // 0xcf8e00
};
struct MsgServer_s00be_88d0__g7 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
  virtual void s5();
  virtual void Post(uint32_t id, uint32_t a, int b, int c);   // vt+0x18
};
struct TriggerMgr {
  __forceinline void PostAction(uint32_t id, void* p, int a) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction((int)id, (int)p, a); }
  void PostAction2(uint32_t id, void* p, int a);              // 0xae09b0 ret 0xc
  __forceinline void PostTrigger(const wchar_t* name, int a, int b, int c, int d, int e) { ((::cTriggerMgr*)this)->PostTrigger((int)name, a, b, (unsigned*)c, d, e); }
};
namespace s00addb50 {                      // SPGonzago/_at_00ad0000.cpp
struct TriggerMgr_s00adde90;
struct StringValue_s00adde90;
void __fastcall FUN_00adde90(TriggerMgr_s00adde90* self, int, unsigned int id, const StringValue_s00adde90* value, unsigned int slot);
}
struct CaptureLock_s00be92e0 {             // what the city's +0x810 reference points at
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Enable(bool on);            // vt+0x0c
  virtual bool IsEnabled();                // vt+0x10
};
struct KeyLookup { CaptureLock_s00be92e0* p; void Reset(); };   // 0xdc4c60
struct LineKey_s00be92e0 {                 // a text key: the line, its table and its type
  int id;
  int table;
  unsigned int type;
  LineKey_s00be92e0(int nId, int nTable, unsigned int nType) : id(nId), table(nTable), type(nType) {}
};
struct Cinematics_s00be92e0 {              // the object of SP::CinematicManager
  uint8_t pad00[0x68];
  Vec3_s00be_88d0__g7 mPosition;           // +0x68
  void SetPosition(const Vec3_s00be_88d0__g7& position) { mPosition = position; }
};
struct City_s00be_88d0__g7 {
  uint8_t pad00[0x34];
  NameSub name;                            // +0x34
  uint8_t pad38[0x120 - 0x38];
  SpatialSub_s00be_88d0__g7 spatial;                      // +0x120
  uint8_t pad124[0x230 - 0x124];
  Timer_s00be_88d0__g7 timer230;                          // +0x230
  uint8_t pad234[0x29c - 0x234];
  int type;                                // +0x29c
  uint8_t pad2a0[0x2e0 - 0x2a0];
  uint8_t b2e0, b2e1, b2e2, b2e3, b2e4, b2e5, b2e6;
  uint8_t pad2e7[0x320 - 0x2e7];
  uint32_t* timer320;                      // +0x320
  uint8_t pad324[0x33c - 0x324];
  uint8_t pad33c[0x340 - 0x33c];
  uint32_t* timedBegin;                    // +0x340
  uint32_t* timedEnd;                      // +0x344
  uint8_t pad348[0x540 - 0x348];
  int vehSpec;                             // +0x540
  uint8_t pad544[0x570 - 0x544];
  void** anchor570;                        // +0x570
  void*  root574;                          // +0x574
  uint8_t pad578[0x590 - 0x578];
  Civ_s00be_88d0__g7* civ;                                // +0x590
  uint8_t pad594[0x618 - 0x594];
  uint8_t pad618[0x6c0 - 0x618];
  uint8_t b6c0;
  uint8_t pad6c1[0x6c8 - 0x6c1];
  Timer_s00be_88d0__g7 timer6c8;                          // +0x6c8
  uint8_t pad6cc[0x748 - 0x6cc];
  float f748; int f74c; float f750; int f754; float f758; int f75c;   // +0x748
  uint8_t pad760[2];
  uint8_t b762;                            // +0x762
  uint8_t pad763[0x7d8 - 0x763];
  Vec3_s00be_88d0__g7 mOldOwnerPosition;   // +0x7d8
  Vec3_s00be_88d0__g7 mNewOwnerPosition;   // +0x7e4
  uint8_t pad7f0[0x810 - 0x7f0];
  KeyLookup key810;                        // +0x810

  float F_be9250(int key);                 // @ 0xbe9250
  void F_bd7f70(int* a, float* b);         // 0xbd7f70 thiscall ret 8
  __forceinline float F_be6d90() { return ((cCity_s00be_6310*)this)->FUN_00be6d90(); }                        // 0xbe6d90 thiscall (this in ecx), no stack args -> x87 float
  void  F_be92e0(int newId, int newType, bool keepOwner, bool nuked, bool a6);   // @ 0xbe92e0 ret 0x14
  __forceinline void ChangeCivilization(int newId, int arg2, int arg3) { (((City_s00be_88d0*)this)->*(void (City_s00be_88d0::*)(int, int, int))&City_s00be_88d0::ChangeCivilization)(newId, arg2, arg3); }   // 0xbe88d0 ret 0xc
};
__forceinline float Sim::FUN00be9250(int a1) { return ((City_s00be_88d0__g7*)this)->F_be9250(a1); }   // 0x00be9250
__forceinline void Sim::sub_be92e0(int a, int b, int c, int d, int e) { (((City_s00be_88d0__g7*)this)->*(void (City_s00be_88d0__g7::*)(int, int, int, char, int))&City_s00be_88d0__g7::F_be92e0)(a, b, c, (char)d, e); }   // 0x00be92e0
__forceinline void Sim_s00be_a930::sub_be92e0(int a, int b, int c, int d, int e) { (((City_s00be_88d0__g7*)this)->*(void (City_s00be_88d0__g7::*)(int, int, int, char, int))&City_s00be_88d0__g7::F_be92e0)(a, b, c, (char)d, e); }   // 0x00be92e0
struct Sim_s00be_88d0__g7 { __forceinline void TimedStop() { ((SP::cCombatant*)this)->TimedStop(); } };                  // 0xbfc6a0
struct Sub340 { uint32_t pad[(0x120) / 4]; Sim_s00be_88d0__g7 sim120; };   // the timed object's Sim sits at +0x120
extern "C" int __fastcall FUN_00ad79d0(char*, int, int, int);  // SPGonzago/_at_00ad79d0_b.cpp
struct CActTarget_s00ad_7ad0 { void Dtor(); };          // SPGonzago/SmallFunctions.cpp
struct ActionTarget {
  uint8_t pad[0x20];
  float mRadius;                           // +0x20
  uint8_t pad24[0x30 - 0x24];
  ActionTarget(void* target) { ((CamInfo*)this)->initDefault(target); }
  ActionTarget(int* where, void* target) { ((void (__thiscall*)(void*, int*, void*))FUN_00ad79d0)(this, where, target); }   // 0xad79d0 thiscall ret 8
  ~ActionTarget() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }                  // 0xad7ad0
  __forceinline void* GetPtr() { return ((CamInfo*)this)->getPtr(); }
};
struct TerrainSphere {
  bool Contains(uint32_t flag);            // 0xc772c0 thiscall ret 4
  bool HasFlagOrInsert(uint32_t flag);     // 0xc77bf0 thiscall ret 4
};
struct TerrainEdSph { __forceinline void* GetCurrentTerrainSphere() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } }; // 0xf67d90
__forceinline NounMgr_s00be_88d0__g7* NounManager_s00be_88d0__g7() { return (NounMgr_s00be_88d0__g7*)SP::NounManager(); }                     // 0xb3d300
__forceinline MsgServer_s00be_88d0__g7* MessageServer_s00be_88d0__g7() { return (MsgServer_s00be_88d0__g7*)SP::MessageServer(); }
__forceinline TriggerMgr* GetTriggerMgr() { return (TriggerMgr*)SP::TribeRelationshipManager(); }                // 0xb3d4d0
extern "C" void FUN_00be45b0(SP::cCivilization* civFilter, City_s00be_88d0__g7* city) throw(...);   // 0x00be45b0
__forceinline void Fn_00be45b0(int a, City_s00be_88d0__g7* c) { FUN_00be45b0((SP::cCivilization*)a, c); }                        // 0xbe45b0
__forceinline void Fn_00be2440(City_s00be_88d0__g7* c, int a, int b) { ((void (__cdecl*)(City_s00be_88d0__g7*, int, int))&ns00be2070::F_be2440)(c, a, b); }                 // 0xbe2440
// ---- items of slice s00be88d0_g7 end

// @ 0x00bd68c0
void FUN_00bd68c0(cCheatObject* obj)
{
  kCityInputStrategy->Begin();
  kCityInputStrategy->AddNode(gStr_1467f50, 0x1f41, 0);
  kCityInputStrategy->AddNode(gStr_1467f48, 0x1f43, 0);
  kCityInputStrategy->AddNode(gStr_1467f40, 0x1f42, 0);
  kCityInputStrategy->SelectNode(obj ? (char*)obj + 0x34 : 0, 0);
}

// @ 0x00bd6940
void FUN_00bd6940(cCheatObject* obj)
{
  kCityInputStrategy->Begin();
  kCityInputStrategy->AddNode(gStrEnergy, 0x1f47, 0);
  kCityInputStrategy->AddNode(gStrEntertainment, 0x1f49, 0);
  kCityInputStrategy->AddNode(gStrHappiness, 0x1f4a, 0);
  kCityInputStrategy->AddNode(gStrAll, 0x1f4b, 0);
  kCityInputStrategy->SelectNode(obj ? (char*)obj + 0x34 : 0, 0);
}

// @ 0x00bd69d0
void FUN_00bd69d0(cCheatObject* obj)
{
  kCityInputStrategy->Begin();
  kCityInputStrategy->AddNode(gStrHunger, 0x1f46, 0);
  kCityInputStrategy->AddNode(gStrEnergy, 0x1f47, 0);
  kCityInputStrategy->AddNode(gStrHealth, 0x1f48, 0);
  kCityInputStrategy->AddNode(gStrAll, 0x1f4b, 0);
  kCityInputStrategy->SelectNode(obj ? (char*)obj + 0x34 : 0, 0);
}

// Declarations the functions below use (from _at_00bd0000.cpp).
typedef unsigned short ushort;

// @ 0x00bd6a60
void* __fastcall FUN_00bd6a60(char* self)
{
  if (*(uint*)(self + 0x10) & 0x30)
    return *(void**)self;
  return (*(ushort*)(self + 0x12) != 0) ? (void*)self : 0;
}

// @ 0x00bd6e00
void FUN_00bd6e00(cCheatObject* obj)
{
  kCityInputStrategy->Begin();
  kCityInputStrategy->AddNode(gStrSetMotive, 0x1f40, 0);
  kCityInputStrategy->AddNode(gStrHappinessW, 0x1f44, 0);
  kCityInputStrategy->AddNode(gStrToggleId, 0x1f4c, 0);
  kCityInputStrategy->AddNode(gStrMaxVehicles, 0x1f4d, 0);
  IRef* p = obj->mpDataObject;
  if (p) {
    int v = ((Fn_i_v)VT(p, 0x38))(p);
    if (v == (int)0xee9b2232)
      kCityInputStrategy->AddNode((const wchar_t*)g_14682ac, 0x1f45, 0);
  }
  kCityInputStrategy->SelectNode((SP::cSpatialObject_s00bd_5ea0*)obj, 0);
}

struct cCityWalls_s00bda200 { char mPad000[0x25c]; float mRadius; };

struct cCommunity_s00bda200 {                               // SP::cCommunity with its retail slots
    virtual void CommunitySlot0();
    virtual void CommunitySlot1();
    virtual void CommunitySlot2();
    virtual void CommunitySlot3();
    virtual void CommunitySlot4();
    virtual void CommunitySlot5();
    virtual void CommunitySlot6();
    virtual void CommunitySlot7();
    virtual void CommunitySlot8();
    virtual void CommunitySlot9();
    virtual void CommunitySlot10();
    virtual void CommunitySlot11();
    virtual void CommunitySlot12();
    virtual void CommunitySlot13();
    virtual void CommunitySlot14();
    virtual void CommunitySlot15();
    virtual void CommunitySlot16();
    virtual void CommunitySlot17();
    virtual void CommunitySlot18();
    virtual void CommunitySlot19();
    virtual void CommunitySlot20();
    virtual void CommunitySlot21();
    virtual void CommunitySlot22();
    virtual void CommunitySlot23();
    virtual void CommunitySlot24();
    virtual void CommunitySlot25();
    virtual void CommunitySlot26();
    virtual cCityWalls_s00bda200* GetWalls();               // +0x6c
    char mPad004[0x120 - 0x4];
};

struct cCity_s00bda200 : cCommunity_s00bda200, SP::cSpatialObject {};   // the spatial object is at +0x120

// ---- items of slice s00bd70b0 begin (moved from match/slices/s00bd70b0, types renamed to stand-ins)
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_146837c[];
extern "C" char g_1468380[];
extern "C" char g_14683d0[];
__forceinline void* FUN_00b3d300() { return (void*)SP::NounManager(); }
__forceinline int FUN_00c9e6d0(int a, int b) { return (int)RadiusTableValue(a, b); }

__forceinline void* FUN_00b3d300p() { return (void*)SP::NounManager(); }
__forceinline void* FUN_00b25fb0(void* nm) { return NounsOf(nm)->GetPlayerCivilization(); }



extern "C" void* __cdecl FUN_00cf74c0();
int  DAT_0168bd68;                                              // 0x0168bd68
struct Mat4;
struct Quat4;
Mat4* FUN_00bd7270(Mat4* m, const Quat4* q);                    // 0x00bd7270 (in _at_00bd70b0_b.cpp)
cSPVector3 gCheatObjectUp;                                      // 0x0168bd40
extern "C" void FUN_00accbb0(Owner*, Src*);                     // 0x00accbb0
typedef SP::cGameNounManager::tGameDataVector* (__cdecl *tMakeDataVector)();
typedef void (__cdecl *tDataVectorFn)(SP::cGameNounManager::tGameDataVector*);
typedef void (__cdecl *tDataVectorAddFn)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*);
typedef bool (__cdecl *tNounFilterFn)(SP::cGameData*, unsigned int);
void FUN_00bd7640(int, int);
typedef int   (__thiscall *Fn_i_v_s00bd70b0)(void*);
typedef int   (__thiscall *Fn_i_vi_s00bd70b0)(void*, int);
typedef int   (__thiscall *Fn_i_viii_s00bd70b0)(void*, int, int, int);
typedef char  (__thiscall *Fn_c_v_s00bd70b0)(void*);
typedef void  (__thiscall *Fn_x_v_s00bd70b0)(void*);
typedef void  (__thiscall *Fn_x_vi_s00bd70b0)(void*, void*);
typedef void* (__thiscall *Fn_p_v_s00bd70b0)(void*);
typedef void* (__thiscall *Fn_p_vi_s00bd70b0)(void*, int);
struct cGonzagoSubsystem_s00bd70b0 { void Destroy(); };
struct Obj_s00bd70b0 {
    __forceinline void* m00b18460(int t) { return ((cGameData_s00b1_8460*)this)->AsInterface(t); }
    __forceinline void* m00bfc380(int a) { return ((C_00bfc380*)this)->F(a); }
    __forceinline void* m00c884f0(int a) { return ((cSpatialObject_s00c8_84f0*)this)->Cast_00c884f0(a); }
    void* m00ac0320(int);
    void  m00ac8d40();
    void  m00bbe5f0();
    void  m00ff03b0(int);
    void  m00ff03c0(float);
};
struct ObjMsgsvr_s00bd70b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void m_send(void*, int);                        // vtable +0x20
};
struct CivCity_s00bd70b0 {
    __forceinline int  m00bd81d0() { return ((cCity_s00bd_81d0*)this)->GetVehicleSpecialty(); }                                       // 0x00bd81d0
    __forceinline void m00be73d0(int a, int b) { ((City*)this)->F73d0(a, (u8)b); }                               // 0x00be73d0
    __forceinline int m00bddda0(int a, int b, int c, int d, int e, int f) { return ((CCity*)this)->FUN_00bddda0(a, b, c, d, e, f); }            // 0x00bddda0
};
struct CivMgr_s00bd70b0 {
};
struct CivRoot_s00bd70b0 {
    void* m00bef6c0();                                      // 0x00bef6c0
    __forceinline int   m00bf0c60(int a, int b, int c, int d) { return ((cCivilization*)this)->FUN_00bf0c60(a, b, c, d != 0); }                    // 0x00bf0c60
    __forceinline int   m00bf1fd0(int a) { return ((cCivilization_s00bf_1ba0*)this)->FUN_00bf1fd0(a); }                                   // 0x00bf1fd0
    __forceinline int*  m00bf9770(int key) { return (((ModelHolder_s00bf_9770*)this)->*(int* (ModelHolder_s00bf_9770::*)(int))&ModelHolder_s00bf_9770::GetModelTypeKey)(key); }                                   // 0x00bf9770
};
struct Rand_s00bd70b0 {
    __forceinline unsigned int m00a68fb0(unsigned int n) { return RandomOf(this).RandomUint32Uniform(n); }                   // 0x00a68fb0
};
struct NounMgrCreate_s00bd70b0 {
    __forceinline void* CreateNoun(unsigned id) { return (void*)NounsOf(this)->CreateNoun((EA::COM::ClassId)(unsigned int)id); }                                  // 0x00b20c60
    __forceinline int* GetGameDataVector(void* make, void* fn1, void* fn2, void* fn3, unsigned id) { return (int*)NounVector(this, make, fn1, fn2, fn3, id); } // 0x00b21340
};
namespace rw { namespace math { namespace fpu {
template <class T, int kDummy> class Matrix44Template_s0045_df90 {  // defined in SPGonzago/SPCinematicManager.cpp
public:
    Matrix44Template_s0045_df90(const Matrix44Template_s0045_df90& rows);   // 0x0045dca0
    T m[16];
};
} } }
struct Matrix44_s00bd70b0 : rw::math::fpu::Matrix44Template_s0045_df90<float, 0> {
    typedef rw::math::fpu::Matrix44Template_s0045_df90<float, 0> Rows;
    explicit Matrix44_s00bd70b0(const float* rows) : Rows(*(const Rows*)rows) {}
    // v rotated by the rows, plus the translation row and origin.
    __forceinline cSPVector3 Transform(const cSPVector3& v, const cSPVector3& origin) const {
        return cSPVector3(origin.x + (m[0xc] + (v.x * m[0] + (v.y * m[4] + v.z * m[8]))),
                          origin.y + (m[0xd] + (v.x * m[1] + (v.y * m[5] + v.z * m[9]))),
                          origin.z + (m[0xe] + (v.x * m[2] + (v.y * m[6] + v.z * m[10]))));
    }
};
struct Sim_s00bd70b0 {
    void  FUN_00bd75f0(int* p2);
    bool  FUN_00bd7760(int p2, int* p3);
    void* FUN_00bd7a10(int p2);
    char  FUN_00bd7ad0(int* p2);
    int   FUN_00bd7ca0(int p2);
    void  FUN_00bd7d10(int p2, float p3);
    void  FUN_00bd7f70(int* p2, float* p3);
    bool  ReadyToBuy(int p2);
    bool  FUN_00bd7c60(int p1);
    void** mpVtable;
    unsigned int mUnknown04[(0x758 - 4) / 4];
    float mUpgradeMeter_758;
    int mSelection_75c;
};
typedef char SimUpgradeMeterOffset_s00bd70b0[(offsetof(Sim_s00bd70b0, mUpgradeMeter_758) == 0x758) ? 1 : -1];
typedef char SimSelectionOffset_s00bd70b0[(offsetof(Sim_s00bd70b0, mSelection_75c) == 0x75c) ? 1 : -1];
typedef char SimPrefixSize_s00bd70b0[(sizeof(Sim_s00bd70b0) == 0x760) ? 1 : -1];
struct SimWrite_s00bd70b0 {
    char m00b18590(int*);
    char m00c88a90(int*);
};
struct VarList_s00bd70b0 {
    char m00693e10(int*);
};
struct SimRead_s00bd70b0 {
    char m00b18600(int*);
    char m00bfc540(int*);
    char m00c88b00(int*);
};
struct cSPTimer_s00bd70b0 { __forceinline void m00bc3130() { ((SP::cSPTimer*)this)->Restart(); } };            // 0x00bc3130
struct CivStrat_s00bd70b0 {
    void m00cf9040(void* a, unsigned b, unsigned c, int d); // 0x00cf9040
};
struct NounMgr_s00bd70b0 {
    __forceinline void* GetPlayerCivilization() { return NounsOf(this)->GetPlayerCivilization(); }               // 0x00b25fb0, thiscall
    __forceinline int GetPlayerEmpire() { return NounsOf(this)->GetPlayerPoliticalID(); }                     // 0x00b1f9d0, thiscall
};
extern "C" void __cdecl WriteUint32_s00bd70b0(void*, void*, int, int); // 0x0093aa70


namespace Simulator { struct cCreatureBase { void ClampHunger(float value); }; }                          // 0x00c0b9d0
// The creatures the cheat works on, with the combatant part at its retail offset (the generated SP::cSPCreatureBase has it lower).
struct CheatCreatureBase_s00bd6eb0 { virtual void v00(); char pad004[0x5a8 - 4]; };
struct CheatCreature_s00bd6eb0 : CheatCreatureBase_s00bd6eb0, SP::cCombatant /* +0x5a8 */ {
    __forceinline void ClampHunger(float value) { ((Simulator::cCreatureBase*)this)->ClampHunger(value); }
};
typedef eastl::vector<EA::AutoRefCount<CheatCreature_s00bd6eb0>, eastl::sp_vector_allocator> CheatCreatures_s00bd6eb0;
__forceinline CheatCreatures_s00bd6eb0& CheatCreaturesOf(int* vec) { return *(CheatCreatures_s00bd6eb0*)vec; }


// @ 0x00bd6eb0
void __cdecl FUN_00bd6eb0(int* vec, int command, int amount)
{
    switch (amount) {
        case 0x1f41: amount = 1;   break;
        case 0x1f42: amount = 50;  break;
        case 0x1f43: amount = 100; break;
    }

    if (command != 0x1f4b) {
        command -= 0x1f46;                                               // 2 sets the health, everything else the hunger
        for (uint i = 0; i < CheatCreaturesOf(vec).size(); i++) {
            if (command == 2)
                CheatCreaturesOf(vec)[i]->SetHealthPoints(CheatCreaturesOf(vec)[i]->GetMaxHealthPoints() * (amount * 0.01f));
            else
                CheatCreaturesOf(vec)[i]->ClampHunger((float)amount);
        }
    } else {
        for (uint i = 0; i < CheatCreaturesOf(vec).size(); i++) {
            CheatCreaturesOf(vec)[i]->ClampHunger((float)amount);
            CheatCreaturesOf(vec)[i]->SetHealthPoints(CheatCreaturesOf(vec)[i]->GetMaxHealthPoints() * (amount * 0.01f));
        }
    }
}

// The cheat message's target keeps a component map at +0x120; the component with id 0x4f396a66 holds the factory.
struct FactoryComponent_s00bd7110 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int* GetVector();                                            // slot 36 (+0x90)
};
struct ComponentMap_s00bd7110 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual FactoryComponent_s00bd7110* Find(unsigned int id);           // slot 3 (+0x0c)
};
struct CheatTarget_s00bd7110 {
    char pad000[0x120];
    ComponentMap_s00bd7110* mpComponents;                                // +0x120
};

// @ 0x00bd7110
void __cdecl FUN_00bd7110(CheatTarget_s00bd7110* target, int command, int amount)
{
    if (!target)
        return;
    ComponentMap_s00bd7110* components = target->mpComponents;
    if (!components)
        return;
    FactoryComponent_s00bd7110* factory = components->Find(0x4f396a66);
    if (!factory)
        return;
    FUN_00bd6eb0(factory->GetVector(), command, amount);
}

// Declarations the functions below use (from _at_00bd0000.cpp).
// Object file: SPGonzago/_at_00bd0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too


#define VT_GB1             ((void*)vtbl_IHandlerRC)

namespace SP {
class cGonzagoSubsystem_s00bd_5ea0 {
 public:
  void Construct();                                 // 0x00b5b960
  char m00[0x1c];
};
}

// @ 0x00bd7010
void* __fastcall FUN_00bd7010(char* self)
{
  SP::cGonzagoSubsystem_s00bd_5ea0* base = (SP::cGonzagoSubsystem_s00bd_5ea0*)(self + 4);
  *(void**)self = VT_GB1;
  base->Construct();
  *(char volatile*)(self + 0x20) = 0;
  *(void* volatile*)self = (void*)g_14683d0;
  *(void* volatile*)(self + 4) = (void*)g_1468380;
  *(void* volatile*)(self + 8) = (void*)g_146837c;
  *(uint volatile*)(self + 0x24) = 0;
  *(uint volatile*)(self + 0x28) = 0;
  *(uint volatile*)(self + 0x2c) = 0;
  *(uint volatile*)(self + 0x30) = 0;
  *(uint volatile*)(self + 0x34) = 0;
  return self;
}

// @ 0x00bd70b0
void __fastcall FUN_00bd70b0(int* this_)
{
    this_[0] = (int)g_14683d0;
    int* sub = this_ + 1;
    sub[0] = (int)g_1468380;
    this_[2] = (int)g_146837c;
    _ReadWriteBarrier();
    int h = this_[9];
    if (h != 0) {
        this_[9] = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)this_[10], (const unsigned int*)this_[0xb], this_[0xc], this_[0xd]);
    }
    ((cGonzagoSubsystem_s00bd70b0*)sub)->Destroy();
    this_[0] = (int)g_13eb394;
}

template <class T> struct FleetVector_00bd7160 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](unsigned int i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
};
typedef FleetVector_00bd7160<CivCity_s00bd70b0*> FleetCities_00bd7160;
typedef FleetVector_00bd7160<CivRoot_s00bd70b0*> FleetCivilizations_00bd7160;
struct FleetModel_00bd7160 { unsigned int mInstance, mType, mGroup; };
// Walks a civilization list from the bounds it had at the start.
class FleetCivilizationIterator_00bd7160 {
    CivRoot_s00bd70b0** mpCurrent; CivRoot_s00bd70b0** mpEnd;
public:
    FleetCivilizationIterator_00bd7160(FleetCivilizations_00bd7160& list) : mpCurrent(list.begin()), mpEnd(list.end()) {}
    bool AtEnd() const { return mpCurrent == mpEnd; }
    CivRoot_s00bd70b0* operator*() const { return *mpCurrent; }
    FleetCivilizationIterator_00bd7160& operator++() { ++mpCurrent; return *this; }
};
typedef int (CCity::*AddVehicleFn_00bd7160)(int, int, FleetModel_00bd7160, int);

// @ 0x00bd7160
// Gives every civilization the vehicles it is still missing of each kind, in cities picked at random.
void FUN_00bd7160(void)
{
    FleetCivilizations_00bd7160& civilizations = *(FleetCivilizations_00bd7160*)((void* (__fastcall*)(void*))FUN_00b25ca0)(FUN_00b3d300());
    for (FleetCivilizationIterator_00bd7160 it(civilizations); !it.AtEnd(); ++it) {
        CivRoot_s00bd70b0* const civilization = *it;
        FleetCities_00bd7160& cities = *(FleetCities_00bd7160*)civilization->m00bef6c0();
        if (!cities.empty()) {
            if (cities[0]->m00bd81d0() == -1)
                cities[0]->m00be73d0(0, 0);
            for (int kind = 0; kind < 5; kind++) {
                int missing = ((cCivilization_s00bf_1ba0*)civilization)->FUN_00bf1fd0(kind) - ((cCivilization*)civilization)->FUN_00bf0c60(kind, -1, -1, false);
                while (missing > 0) {
                    const unsigned int pick = SP::sMathRandom.RandomUint32Uniform(cities.size());
                    CivCity_s00bd70b0* const city = cities[pick];
                    const FleetModel_00bd7160& model = *(const FleetModel_00bd7160*)civilization->m00bf9770(FUN_00c9e6d0(kind, 0));
                    (((CCity*)city)->*(AddVehicleFn_00bd7160)&CCity::FUN_00bddda0)(kind, 0, model, 0);
                    --missing;
                }
            }
        }
    }
}

// @ 0x00bd7400
// Places a new cheat object 12 units above a noun and points it at the noun's game data.
static __declspec(noinline) void FUN_00bd7400(SP::cSpatialObject* target)
{
    SP::cGameData* noun = NounsOf(FUN_00b3d300())->CreateNoun((EA::COM::ClassId)0x2a37e35);
    cCheatObject* cheat = noun ? (cCheatObject*)noun->AsInterface((EA::COM::InterfaceId)0x2a37e34) : 0;
    cSPVector3 position = target->GetPosition();
    const cSPQuaternion& source = target->GetOrientation();
    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
    orientation.x = source.x;
    orientation.y = source.y;
    orientation.z = source.z;
    orientation.w = source.w;
    float rotation[16];
    Matrix44_s00bd70b0 toWorld((float*)FUN_00bd7270((Mat4*)rotation, (const Quat4*)&orientation));
    cSPVector3 offset(gCheatObjectUp.x * 12.0f, gCheatObjectUp.y * 12.0f, gCheatObjectUp.z * 12.0f);
    cSPVector3 above;
    above = toWorld.Transform(offset, position);
    cheat->SetPosition(cSPVector3(above));
    cheat->SetOrientation((const cSPQuaternion&)orientation);
    IRef* data = (IRef*)target->AsInterface((EA::COM::InterfaceId)0x17f243b);
    IRef* old = cheat->mpDataObject;
    if (data != old) {
        if (data) data->AddRef();
        cheat->mpDataObject = data;
        if (old) old->Release();
    }
}

// @ 0x00bd7640
// Cheat-menu command dispatch on the selected cheat object.
void NoOp();                                                    // 0x00c2e4e0
extern bool gShowDebugVehicleEffect;                            // 0x0168bcf4
extern int DAT_0168bcf8;
extern int DAT_0168bcfc;
void __cdecl FUN_00bd7640(int object, int command)
{
    int factory = 0;
    int other = 0;
    DAT_0168bcf8 = command;
    if (object != 0) {
        ComponentMap_s00bd7110* components = ((CheatTarget_s00bd7110*)object)->mpComponents;
        if (components != 0) factory = (int)components->Find(0x4f396a66);
        else factory = 0;
        components = ((CheatTarget_s00bd7110*)object)->mpComponents;
        if (components != 0) other = (int)components->Find(0xee9b2232);
        else other = 0;
    }
    switch (command) {
    case 8000:
        if (factory != 0) FUN_00bd69d0((cCheatObject*)object);
        if (other != 0) FUN_00bd6940((cCheatObject*)object);
        break;
    case 0x1f46:
    case 0x1f47:
    case 0x1f48:
    case 0x1f49:
    case 0x1f4a:
    case 0x1f4b:
        DAT_0168bcfc = command;
        FUN_00bd68c0((cCheatObject*)object);
        return;
    case 0x1f41:
    case 0x1f42:
    case 0x1f43:
        FUN_00bd7110((CheatTarget_s00bd7110*)object, DAT_0168bcfc, command);
        return;
    case 0x1f44:
        if (other != 0) {
            ((void (__cdecl*)(int, int))&NoOp)(other, 0);
            return;
        }
        break;
    case 0x1f4c:
        gShowDebugVehicleEffect = (gShowDebugVehicleEffect == 0);
        return;
    case 0x1f4d:
        FUN_00bd7160();
        return;
    }
}

// @ 0x00bd7760
bool Sim_s00bd70b0::FUN_00bd7760(int param_2, int* param_3)
{
    if (param_2 == 0x1a0219e) {
        if (param_3[2] != 3 && param_3[2] != 4)
            return false;
        int* h = (int*)param_3[4];
        if (h != 0) {
            int r = ((Fn_i_vi_s00bd70b0)(*(void***)h)[0xc / 4])(h, 0x1186577);
            if (r != 0) {
                if (param_3[2] == 3)
                    ((Fn_i_vi_s00bd70b0)(*(void***)this)[0x2c / 4])(this, r);
                if (param_3[2] == 4)
                    ((Fn_i_vi_s00bd70b0)(*(void***)this)[0x2c / 4])(this, r);
            }
        }
        return true;
    }
    void* s = ((Fn_p_v_s00bd70b0)(*(void***)param_3)[0x10 / 4])(param_3);
    int* node = (int*)((Fn_i_vi_s00bd70b0)(*(void***)s)[0x1c / 4])(s, 0);
    int* found;
    if ((*(unsigned char*)((char*)node + 0x10) & 0x30) != 0)
        found = (int*)*node;
    else if (*(short*)((char*)node + 0x12) != 0)
        found = node;
    else
        found = 0;
    int* ab = found ? (int*)((Fn_i_vi_s00bd70b0)(*(void***)found)[0xc / 4])(found, 0x17f243b) : 0;
    if (found != 0)
        ((Fn_i_vi_s00bd70b0)(*(void***)found)[0xc / 4])(found, 0x1186577);
    int payload = *(int*)((Fn_i_vi_s00bd70b0)(*(void***)s)[0x1c / 4])(s, 1);
    ((Fn_i_vi_s00bd70b0)(*(void***)s)[0x1c / 4])(s, 2);
    if (ab != 0 && ((Fn_i_vi_s00bd70b0)(*(void***)ab)[0xc / 4])(ab, 0x2a37e34) != 0)
        DAT_0168bd68 = ((Fn_i_vi_s00bd70b0)(*(void***)ab)[0xc / 4])(ab, 0x2a37e34);
    switch (param_2) {
    case 0x2a650a0:
        FUN_00bd6e00(ab ? (cCheatObject*)((Fn_i_vi_s00bd70b0)(*(void***)ab)[0xc / 4])(ab, 0x2a37e34) : 0);
        break;
    case 0x2a650a1:
        FUN_00bd7640(DAT_0168bd68, payload);
        break;
    }
    return true;
}

// @ 0x00bd78e0
// Resets the "Cheat Object" scratch string.
struct BasicString { BasicString* assign(char const*, char const*); };  // 0x00454cb0
void __stdcall FUN_00bd78e0(BasicString* name)
{
    name->assign("Cheat Object", "");
}

// @ 0x00bd7900
// Attaches a cheat object to every city and every tribe.
void __fastcall FUN_00bd7900(int* param_1)
{
    ((Fn_x_v_s00bd70b0)*(void**)(*param_1 + 0x24))(param_1);

    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& cities =
        NounsOf(FUN_00b3d300())->GetGameDataVector((tMakeDataVector)&CreateGameDataVector, (tDataVectorFn)&Fn_00d3d420,
                                                   (tDataVectorAddFn)&FUN_00acdff0, (tNounFilterFn)&FUN_00b1e500, 0x18c43e8)->mObjects;
    uint count = cities.size();
    for (uint i = 0; i < count; ++i) {
        SP::cGameData* noun = NounsOf(FUN_00b3d300())->CreateNoun((EA::COM::ClassId)0x2a37e35);
        if (noun)
            noun->AsInterface((EA::COM::InterfaceId)0x2a37e34);
        FUN_00bd7400((cCity_s00bda200*)cities[i]);
    }

    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& tribes =
        NounsOf(FUN_00b3d300())->GetGameDataVector((tMakeDataVector)&CreateGameDataVector, (tDataVectorFn)&Fn_00d3d420,
                                                   (tDataVectorAddFn)&FUN_00accbb0, (tNounFilterFn)&FUN_00b1e500, 0x18c6d19)->mObjects;
    count = tribes.size();
    for (uint i = 0; i < count; ++i) {
        SP::cGameData* noun = NounsOf(FUN_00b3d300())->CreateNoun((EA::COM::ClassId)0x2a37e35);
        if (noun)
            noun->AsInterface((EA::COM::InterfaceId)0x2a37e34);
        FUN_00bd7400((cCity_s00bda200*)tribes[i]);
    }
}

// @ 0x00bd7a10
void* Sim_s00bd70b0::FUN_00bd7a10(int param_2)
{
    void* r;
    if (param_2 != (int)0xee3f516e && param_2 != 0x3d5c477) {
        r = ((Obj_s00bd70b0*)this)->m00b18460(param_2);
        if (r == 0) {
            r = ((Obj_s00bd70b0*)((char*)this + 0x38))->m00bfc380(param_2);
            if (r == 0)
                return ((Obj_s00bd70b0*)((char*)this + 0x100))->m00c884f0(param_2);
        }
    } else {
        r = this;
    }
    return r;
}

// @ 0x00bd7a80
// Adjusts from the subobject at +0x38 to the one at +0x100.
int __fastcall FUN_00bd7a80(int subobject)
{
    if (subobject - 0x38) return subobject + 200;
    return 0;
}

struct Target_s00bd7ab0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual void Notify();                                  // +0x4c
};
struct Primary_s00bd7ab0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual Target_s00bd7ab0* GetTarget();                  // +0x30
    char mPad004[0x38 - 4];
};
struct Secondary_s00bd7ab0 { virtual void FUN_00bd7ab0(); };
struct Object_s00bd7ab0 : Primary_s00bd7ab0, Secondary_s00bd7ab0 { virtual void FUN_00bd7ab0(); };

// @ 0x00bd7ab0
void Object_s00bd7ab0::FUN_00bd7ab0()
{
    GetTarget()->Notify();
}
extern "C" void __fastcall FUN_00c8a420(Spatial*);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { unsigned int GetPlayerEmpireID(); }
namespace SP { class cPlanetModel; }
namespace SP { SP::cPlanetModel * PlanetModel(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
struct CDerivedGameData;
void __fastcall FUN_00bdd680(CDerivedGameData *);
struct Bucket20;
Bucket20 * CopyBucket20(Bucket20 *, Bucket20 *, Bucket20 *);
struct ElevRecord;
ElevRecord * CopyBucket28(ElevRecord *, ElevRecord *, ElevRecord *);
struct cAutoRef12;
cAutoRef12 * CopyRefPairs(cAutoRef12 *, cAutoRef12 *, cAutoRef12 *);
cAutoRef12 * DestroyRefPairsReturn(cAutoRef12 *, cAutoRef12 *, cAutoRef12 *);
cAutoRef12 * AssignRefPairRangeBackward(cAutoRef12 *, cAutoRef12 *, cAutoRef12 *);
void * FUN_00bd8480(void *, void *, void *);
struct CElement;
CElement * FUN_00bdd5c0(CElement *, CElement *, CElement *);
CElement * FUN_00bdd640(CElement *, CElement *, CElement *);
struct InfoRec;
InfoRec * CopyInfoRecs(InfoRec *, InfoRec *, InfoRec *);
InfoRec * CopyInfoRecsBwd(InfoRec *, InfoRec *, InfoRec *);
float GetForeignCityMood(void *);

extern "C" unsigned char g_0156e2a0[];
struct il2c_vc0_s00bd7ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bd7ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00c88a90_s00bd7ad0 { int FUN_00c88a90(unsigned int); };
// @ 0x00bd7ad0
char Sim_s00bd70b0::FUN_00bd7ad0(int* param_2)
{
    int t1009, t1013;
    int v_l2584;
    int t1015;
    unsigned char t1027;
    unsigned char t1031;
    unsigned char t1036;
    int v_l2580[645];
    t1009 = (int)((il2c_vc0_s00bd7ad0*)param_2)->s8();
    t1013 = t1009;
    il2c_vc1_s00bd7ad0* __restrict rq1 = (il2c_vc1_s00bd7ad0*)t1009;
    v_l2584 = 64341111;
    t1015 = (int)rq1->s6();
    FUN_0093aa70((unsigned int)t1015, (unsigned int)&v_l2584, 1, 0);
    t1027 = (unsigned char)((int)((unsigned char)((int)((SP::cGameData_s00b1_81d0*)(int)this)->Write((IStreamB *)param_2))) != 0);
    do {
        if ((unsigned char)((int)((SP::cCombatant*)((int)this + 56))->SP::cCombatant::Write(*(SP::cIObjectDatabaseOStream*)param_2)) != (unsigned char)0) {
            if (t1027 != 0) {
                t1031 = 1;
                break;
            }
        }
        t1031 = 0;
    } while (0);
    do {
        if ((unsigned char)((int)((C_00c88a90_s00bd7ad0*)((int)this + 256))->FUN_00c88a90((unsigned int)param_2)) != (unsigned char)0) {
            if (t1031 != 0) {
                t1036 = 1;
                break;
            }
        }
        t1036 = (unsigned char)0;
    } while (0);
    ((SP::cVarListSerializer*)((int)&v_l2580))->SP::cVarListSerializer::cVarListSerializer((void const *)this, (SP::cDataSerializerGeneric *)(*(unsigned char(*)[1])&g_0156e2a0), 27790630);
    if ((unsigned char)((int)((SP::cVarListSerializer*)((int)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)param_2)) != (unsigned char)0) {
        if (t1036 != (unsigned char)0) {
            return (char)((bool)true);
        }
    }
    return (char)((bool)false);
}

// ---- items of slice s00bd7b90 begin (lifted byte-exact source)
struct il2c_vc0_s00bd7b90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bd7b90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
extern "C" unsigned char g_0156e2a0[];
struct C_00693e10_s00bd7b90 { __forceinline int FUN_00693e10(unsigned int s) { bool r = ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseIStream*)s); return (int&)r; } };
struct C_00b18600_s00bd7b90 { int FUN_00b18600(unsigned int); };
struct C_00bfc540_s00bd7b90 { __forceinline int FUN_00bfc540(unsigned int s) { bool r = ((SP::cCombatant*)this)->Read(*(SP::cIObjectDatabaseIStream*)s); return (int&)r; } };
struct C_00c88b00_s00bd7b90 { __forceinline int FUN_00c88b00(unsigned int s) { return (((SpatialObjPart*)this)->*(int (SpatialObjPart::*)(unsigned int))&SpatialObjPart::Read)(s); } };

// @ 0x00bd7b90
extern "C" bool __fastcall FUN_00bd7b90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    int v_l2584;
    int t1022;
    unsigned char t1023;
    int t1024;
    unsigned char t1027;
    int t1028;
    int t1029;
    unsigned char t1032;
    int t1033;
    int t1034;
    unsigned char t1037;
    int v_l2580[645];
    int t1043;
    bool t1048;
    bool t1052;
    t1002 = (int)((a4));
    t1007 = (int)((self));
    t1008 = (int)(t1002);
    t1009 = (int)((il2c_vc0_s00bd7b90*)(t1008))->s8();
    t1013 = (int)(t1009);
    t1015 = (int)((il2c_vc1_s00bd7b90*)(t1013))->s6();
    t1018 = (int)(&v_l2584);
    ReadInt32At((void*)(t1015), (void*)(t1018), 1, 0);
    t1022 = (int)(t1007);
    t1023 = (unsigned char)((int)(v_l2584) == (int)(64341111));
    t1024 = (int)((C_00b18600_s00bd7b90*)(t1022))->FUN_00b18600((unsigned int)(t1002));
    do {
        if ((unsigned char)(t1024) != (unsigned char)0) {
            if (t1023 != (unsigned char)0) {
                t1027 = (unsigned char)((int)1);
                break;
            }
        }
        t1027 = (unsigned char)((int)0);
    } while (0);
    t1028 = (int)(t1007 + (int)56);
    t1029 = (int)((C_00bfc540_s00bd7b90*)(t1028))->FUN_00bfc540((unsigned int)(t1002));
    do {
        if ((unsigned char)(t1029) != (unsigned char)0) {
            if (t1027 != (unsigned char)0) {
                t1032 = (unsigned char)((int)1);
                break;
            }
        }
        t1032 = (unsigned char)((int)0);
    } while (0);
    t1033 = (int)(t1007 + (int)256);
    t1034 = (int)((C_00c88b00_s00bd7b90*)(t1033))->FUN_00c88b00((unsigned int)(t1002));
    do {
        if ((unsigned char)(t1034) != (unsigned char)0) {
            if (t1032 != (unsigned char)0) {
                t1037 = (unsigned char)((int)1);
                break;
            }
        }
        t1037 = (unsigned char)((int)0);
    } while (0);
    ((SP::cVarListSerializer*)v_l2580)->SP::cVarListSerializer::cVarListSerializer(self, (SP::cDataSerializerGeneric*)g_0156e2a0, 27790630);
    t1043 = (int)((C_00693e10_s00bd7b90*)v_l2580)->FUN_00693e10((unsigned int)(t1002));
    if ((unsigned char)(t1043) != (unsigned char)0) {
        if (t1037 != (unsigned char)0) {
            t1048 = true;
            return (bool)(t1048);
        }
    }
    t1052 = false;
    return (bool)(t1052);
}
// ---- items of slice s00bd7b90 end

// The fields of the city object that the small accessors below read.
struct CityState_s00bd7c60 {
    char mPad000[0x1dc];
    int mUnknown1dc;
    char mPad1e0[0x214 - 0x1e0];
    int mAnger;
    char mPad218[0x304 - 0x218];
    float mMeter304;
    char mPad308[0x64c - 0x308];
    int mCounter64c;
    char mPad650[0x698 - 0x650];
    bool mFlag698;
    char mPad699[0x6c0 - 0x699];
    bool mRiotOn;
};

// @ 0x00bd7c60
bool Sim_s00bd70b0::FUN_00bd7c60(int id)
{
    return ((CityState_s00bd7c60*)this)->mUnknown1dc == id;
}

// @ 0x00bd7c80
void __fastcall FUN_00bd7c80(CityState_s00bd7c60* self)
{
    int v = self->mAnger;
    self->mAnger = (v == 0 ? 5 : 1) + v;
}

// @ 0x00bd7ca0
int Sim_s00bd70b0::FUN_00bd7ca0(int param_2)
{
    int r;
    if (param_2 != (int)0xee3f516e && param_2 != (int)0xee9b2232) {
        r = (int)((Obj_s00bd70b0*)((char*)this + 0x1f4))->m00ac0320(param_2);
        if (r == 0) {
            r = (int)((Obj_s00bd70b0*)this)->m00b18460(param_2);
            if (r == 0)
                return (int)((Obj_s00bd70b0*)((char*)this + 0x120))->m00c884f0(param_2);
        }
    } else {
        r = (int)this;
    }
    return r;
}

// @ 0x00bd7d60
int __fastcall FUN_00bd7d60(CityState_s00bd7c60* self)
{
    if (self->mFlag698 && self->mMeter304 > 50.0f) return 1;
    return 0;
}

// @ 0x00bd7d90
void __fastcall FUN_00bd7d90(char* this_)
{
    void** sub = (void**)(this_ + 0x120);
    if (((Fn_c_v_s00bd70b0)(*(void***)sub)[0x58 / 4])(sub) != 0 && *(char*)(this_ + 0x698) == 0) {
        ((CivStrat_s00bd70b0*)CivModeStrategy())->m00cf9040(
            this_, 0x864de15c, 0xaa9a8ed7,
            ((Fn_i_viii_s00bd70b0)(*(void***)sub)[0x2c / 4])(sub, 0, 1, 0));
    }
    *(char*)(this_ + 0x698) = 1;
    ((cSPTimer_s00bd70b0*)(this_ + 0x6a0))->m00bc3130();
}

// @ 0x00bd7df0
int __fastcall FUN_00bd7df0(CityState_s00bd7c60* self)
{
    if (self->mRiotOn && 50.0f > self->mMeter304) return 1;
    return 0;
}

// @ 0x00bd7e20
int __fastcall FUN_00bd7e20(CityState_s00bd7c60* self)
{
    if (self->mMeter304 <= 50.0f) return 1;
    return 0;
}

// @ 0x00bd7e40
void __fastcall FUN_00bd7e40(char* this_)
{
    *(char*)(this_ + 0x2e1) = 0;
    int v = *(int*)(this_ + 0x29c);
    if (v < 0) return;
    _ReadWriteBarrier();
    if (v >= 3) return;
    {
        void* t = SP::TribeRelationshipManager();
        if (*(int*)((char*)t + 0x2c) != 1 && *(int*)((char*)t + 0x2c) != 2) {
            if (((cCastingManager*)SP::CastingManager())->FUN_00ac8d60((int)this_) == 0) return;
        }
        *(char*)(this_ + 0x6c0) = 0;
        ((cSPTimer_s00bd70b0*)(this_ + 0x6c8))->m00bc3130();
        *(char*)(this_ + 0x2a0) = 1;
    }
}

// @ 0x00bd7ea0
void __fastcall FUN_00bd7ea0(char* this_)
{
    *(char*)(this_ + 0x2e4) = 0;
    void* civ = FUN_00b25fb0(FUN_00b3d300p());
    ((cCastingManager*)SP::CastingManager())->FUN_00ac8d00((int)this_, (int)civ);

    _ReadWriteBarrier();
}

// @ 0x00bd7ed0
void __fastcall FUN_00bd7ed0(CityState_s00bd7c60* self)
{
    if (self->mCounter64c > 20) self->mCounter64c = self->mCounter64c - 1;
}

// @ 0x00bd7ef0
// Picks a key from the id passed in.
extern char DAT_018ea2cc;                                       // 0x018ea2cc
extern char DAT_018eb106;                                       // 0x018eb106
void* __stdcall FUN_00bd7ef0(int id)
{
    switch (id) {
    case 0x1a55e4d: return (char*)0x01a56aba;
    case 0xecade42: return &DAT_018ea2cc;
    default:        return &DAT_018eb106;
    }
}

// @ 0x00bd8000
void __fastcall FUN_00bd8000(int param_1)
{
    int iVar2 = (param_1 != 0) ? param_1 + 0x20c : 0;
    ((ObjMsgsvr_s00bd70b0*)SP::MessageServer())->m_send((void*)iVar2, 0x5416d55);
    iVar2 = (param_1 != 0) ? param_1 + 0x20c : 0;
    ((ObjMsgsvr_s00bd70b0*)SP::MessageServer())->m_send((void*)iVar2, 0x56e50f1);
    iVar2 = (param_1 != 0) ? param_1 + 0x20c : 0;
    ((ObjMsgsvr_s00bd70b0*)SP::MessageServer())->m_send((void*)iVar2, 0x40fafdf);
    iVar2 = (param_1 != 0) ? param_1 + 0x20c : 0;
    ((ObjMsgsvr_s00bd70b0*)SP::MessageServer())->m_send((void*)iVar2, 0x5f74817);
    int p = (param_1 != 0) ? param_1 + 0x20c : 0;
    ((ObjMsgsvr_s00bd70b0*)SP::MessageServer())->m_send((void*)p, 0x6787056);
}

// @ 0x00bd80d0
float __cdecl FUN_00bd80d0(int* param_1)
{
    void* civ = ((NounMgr_s00bd70b0*)FUN_00b3d300())->GetPlayerCivilization();
    if ((void*)param_1 == civ) return 50.0f;
    return FUN_00d00d00(
        (void*)((Fn_i_v_s00bd70b0)*(void**)(*param_1 + 0x4c))((void*)param_1),
        (void*)((NounMgr_s00bd70b0*)FUN_00b3d300())->GetPlayerEmpire());
}
// ---- items of slice s00bd70b0 end

// @ 0x00bd8140
void __fastcall FUN_00bd8140(cCity* ecx_this, void* edx, int v)
{
    ecx_this->u2f4 = v;
    if (v < 0) {
        ecx_this->u2f4 = 0;
    }
}

// @ 0x00bd8170
void __fastcall FUN_00bd8170(cCity* ecx_this, void* edx, int v)
{
    ecx_this->u2f8 = v;
    if (v < 0) {
        ecx_this->u2f8 = 0;
    }
}

// @ 0x00bd8200
void __cdecl FUN_00bd8200()
{
    if (g_168d248 == 3) {
        return;
    }
    FUN_00c004a0();
}

// @ 0x00bd8210
void __fastcall GetContinent(IObj* ecx_this, void* edx)
{
    Vector3 buf;
    ((cPlanetModel*)SP::PlanetModel())->GetContinent(ecx_this->Slot58(&buf));
}

// @ 0x00bd8240
int __fastcall FUN_00bd8240(cCity* ecx_this, void* edx)
{
    if (ecx_this->mTimer230.IsRunning() == 0) {
        return 0;
    }
    if ((unsigned long long)ecx_this->mTimer230.GetElapsedTime() < 120000ULL) {
        return 1;
    }
    return 0;
}

// @ 0x00bd8280
int __fastcall FUN_00bd8280(cCity* ecx_this, void* edx)
{
    if (ecx_this->mTimer250.IsRunning() == 0) {
        return 0;
    }
    if ((unsigned long long)ecx_this->mTimer250.GetElapsedTime() < 30000ULL) {
        return 1;
    }
    return 0;
}

// @ 0x00bd82c0
int __fastcall FUN_00bd82c0(cCity* ecx_this, void* edx)
{
    if (ecx_this->mTimer270.IsRunning() != 0) {
        unsigned long long t = (unsigned long long)ecx_this->mTimer270.GetElapsedTime();
        if (t < ecx_this->Timer270End()) {
            return 1;
        }
    }
    return 0;
}

// @ 0x00bd8300
void __fastcall FUN_00bd8300(cCity* ecx_this, void* edx, int ms)
{
    cSPTimer* t = &ecx_this->mTimer270;
    if (t->IsRunning() != 0) {
        unsigned long long limit = ecx_this->Timer270End();
        unsigned long long e = (unsigned long long)t->GetElapsedTime();
        if (e <= limit) {
            unsigned long long sum = (unsigned long long)(long long)(ms * 1000) + limit;
            ecx_this->u290 = (u32)sum;
            ecx_this->u294 = (u32)(sum >> 32);
            return;
        }
    }
    ((SP::cSPTimer*)t)->Restart();
    int prod = ms * 1000;
    long long v = prod;
    ecx_this->u290 = (u32)v;
    ecx_this->u294 = (u32)((unsigned long long)v >> 32);
}

// @ 0x00bd8380
void __fastcall FUN_00bd8380(cCity* ecx_this, void* edx, char flag, float v)
{
    ecx_this->b2fc = (u8)flag;
    ecx_this->f300 = v;
}

// @ 0x00bd83c0
void __fastcall FUN_00bd83c0(void** ecx_this, void* edx)
{
    void* p = *ecx_this;
    *ecx_this = 0;
    if (p != 0) {
        (*(void(__fastcall**)(void*))(*(int*)p + 0xc0))(p);
    }
}

// @ 0x00bd8480
__declspec(noinline) void* __cdecl FUN_00bd8480(void* first, void* last, void* out)
{
    while (first != last) {
        Entry80* e = (Entry80*)first;
        void* p78 = e->mp78;
        if (p78 != 0) {
            (*(void(__fastcall**)(void*))(*(int*)p78 + 0xc0))(p78);
        }
        void* p70 = e->mp70;
        if (p70 != 0) {
            (*(void(__fastcall**)(void*))(*(int*)p70 + 0xc0))(p70);
        }
        ((SP::cGonzagoTimer*)((char*)first + 0x50))->SP::cGonzagoTimer::~cGonzagoTimer();
        ((SP::cGonzagoTimer*)((char*)first + 0x30))->SP::cGonzagoTimer::~cGonzagoTimer();
        first = (char*)first + 0x80;
        out = (char*)out + 0x80;
    }
    return out;
}

// @ 0x00bd84e0
u32 __fastcall FUN_00bd84e0(IObj* ecx_this, void* edx)
{
    IObj* p = (IObj*)ecx_this->v30();
    if (p != 0) {
        return (u32)p->Cast(0xee9b2232);
    }
    return 0;
}

// @ 0x00bd8500
void __fastcall FUN_00bd8500(cCity* ecx_this, void* edx, char flag, void* owner)
{
    ((SP::cGameData_s00b1_81d0*)ecx_this)->SetOwner((IRef*)owner);
    ecx_this->b1d4 = (u8)flag;
    IObj* made = (IObj*)SP::NounManager()->CreateNoun(EA::COM::ClassId(0x2e72cae));
    IObj* old = ecx_this->mp208;
    if (made != old) {
        if (made != 0) {
            made->v00();
        }
        ecx_this->mp208 = made;
        if (old != 0) {
            old->v04();
        }
    }
    ecx_this->mp208->SetEffectId((int)&gOriginPosition, 5.0f);
    ((IObj_s00c3_f2d0*)ecx_this->mp208)->DoF3d2((RefObj3*)ecx_this);
    ((CSlot38_s00bf_c470*)ecx_this->mRegion38.AsSlot38())->DoC470(1);
}

// @ 0x00bd8590
void __fastcall FUN_00bd8590(cCommunity* ecx_this, void* edx, void* a)
{
    ((VecThing*)ecx_this)->Set3((float*)a);
    cCom108* o = ecx_this->mp108;
    o->mFwd70.Call38(a);
}

// @ 0x00bd85c0
void cCity::GetAmount(float* out, int* count)
{
    int n = (int)(mEnd1f8 - mBeg1f4);
    int i = 0;
    *count = n;
    if (n > 0) {
        cElem1f4** p = mBeg1f4;
        do {
            *out += ((*p++)->f0c50 + 0.5f) * 0.6666667f;
            ++i;
        } while (i < *count);
    }
}

// @ 0x00bd8630
int __fastcall FUN_00bd8630(cCity* ecx_this, void* edx)
{
    if (ecx_this->i1d8 == 2) {
        cGameNounManager* nm = (cGameNounManager*)SP::NounManager();
        int e = ((SP::cGameNounManager*)nm)->GetPlayerPoliticalID();
        if (ecx_this->i1dc == e) {
            return 1;
        }
    }
    return 0;
}

// The city's building vector (mBeg1f4 / mEnd1f8).
struct CityBuildingVector_00bd8660
{
    cElem1f4** mpBegin;
    cElem1f4** mpEnd;
    cElem1f4** begin() const { return mpBegin; }
    cElem1f4** end() const { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
};

// @ 0x00bd8660
IObj* __fastcall FUN_00bd8660(cCity* ecx_this, void* edx)
{
    cElem1f4* found = 0;
    ecx_this->mRegion38.mObj100.GetPosition();
    CityBuildingVector_00bd8660& buildings = *(CityBuildingVector_00bd8660*)&ecx_this->mBeg1f4;
    int pass = 0;
    do {
        if (ecx_this->mBeg1f4 != ecx_this->mEnd1f8) {
            float bestD = kCityFloatMax;
            cElem1f4** end = buildings.end();
            for (cElem1f4** it = buildings.begin(); it != end; ++it) {
                cElem1f4* e = *it;
                IX508* io = &e->mObj508;
                if (io->GetFileCount() == 2)
                    continue;
                IX54* q = io->Slot54();
                if ((q == 0 || q->Slot5c(0x3d5c477) == 0) && pass <= 0)
                    continue;
                float d = CombatantOf(io)->GetHealthPointPercent();
                if (bestD > d) {
                    bestD = d;
                    found = e;
                }
            }
        }
    } while (found == 0 && ++pass < 2);
    return (IObj*)found;
}

// @ 0x00bd8750
void __cdecl FUN_00bd8750(Vector3* out, Vector3* target)
{
    cPlanetModel* pm = (cPlanetModel*)SP::PlanetModel();
    Vector3 a;
    Vector3 b;
    if (pm->Probe(target, kPlanetProbeRange, &a) == 0) {
        Vector3* p = pm->Sample(&b);
        a.x = p->x - target->x;
        a.y = p->y - target->y;
        a.z = p->z - target->z;
    }
    float inv = (float)(1.0 / sqrt(a.y * a.y + a.z * a.z + a.x * a.x + kVectorEpsilon));
    out->x = inv * a.x;
    out->y = inv * a.y;
    out->z = inv * a.z;
}

struct C_00b183f0_s00bd8810 { bool FUN_00b183f0(unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
// @ 0x00bd8810
char __fastcall FUN_00bd8810(cCity* ecx_this, void* edx, void* param)
{
    bool t1004 = (bool)((C_00b183f0_s00bd8810*)ecx_this)->FUN_00b183f0((unsigned int)param);
    if (t1004 == 0) {
        return (char)((bool)((unsigned char)t1004));
    }
    int t1009 = (int)FUN_00b3d350();
    if (t1009 == 0) {
        return true;
    }
    int t1021 = ((*(int*)&ecx_this->mEnd560) - (int)ecx_this->mBeg55c) / 12;
    if (t1021 <= 0) {
        return true;
    }
    int t1024 = 0;
    int t1025 = t1021;
    do {
        int t1028 = (*(int*)&ecx_this->mBeg55c) + t1024;
        for (;;) {
            if (((int)(*(int*)((char*)t1028 + 8))) == 0) {
                if ((int)ecx_this == *(int*)((char*)(((int)(*(int*)((char*)t1028 + 4)))) + 284)) {
                    ((void (__thiscall*)(void*, unsigned int))&FUN_00b8d420)((void*)t1009, (unsigned int)(((int)(*(int*)((char*)t1028 + 4)))));
                    break;
                }
            }
            if (((int)(*(int*)((char*)t1028 + 8))) == 1) {
                ((cGraphEditor_s00b86500*)t1009)->AddEdgeA((unsigned int)ecx_this, (unsigned int)((unsigned int)*(int*)t1028));
                break;
            }
            if (((int)(*(int*)((char*)t1028 + 8))) == 2) {
                ((cGraphEditor_s00b86500*)t1009)->AddEdgeB((unsigned int)ecx_this, (unsigned int)((unsigned int)*(int*)t1028));
            }
            break;
        }
        t1024 = t1024 + 12;
        t1025 = t1025 - 1;
    } while (t1025 != 0);
    return true;
}

struct Vec55c_00bd88c0 {
    cElem55c* mpBegin;
    cElem55c* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct R_s00bd88c0 {
    static int __cdecl FUN_00b3d350(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00b7e360_s00bd88c0 { void FUN_00b7e360(unsigned int); };
// @ 0x00bd88c0
void __fastcall FUN_00bd88c0(cCity* ecx_this, void* edx)
{
    int t1002 = (int)ecx_this;
    int t1004 = ((int)(*(int*)((char*)t1002 + 1376))) - *(int*)((char*)t1002 + 1372);
    int t1011 = t1004 / 12;
    if (t1011 > 0) {
        int t1014 = 0;
        int t1015 = t1011;
        do {
            if (*(int*)((char*)t1014 + ((int)(*(int*)((char*)t1002 + 1372))) + 4) != 0) {
                int t1017 = (int)SP::PlanetModel();
                _ReadWriteBarrier();
                if (t1017 != 0) {
                    int t1021 = *(int*)((char*)t1014 + ((int)(*(int*)((char*)t1002 + 1372))) + 4);
                    ((C_00b7e360_s00bd88c0*)((int)SP::PlanetModel()))->FUN_00b7e360(t1021);
                    int t1030 = *(int*)((char*)t1014 + ((int)(*(int*)((char*)t1002 + 1372))));
                    int t1031 = t1014 + ((int)(*(int*)((char*)t1002 + 1372)));
                    ((cInterCityRoad_s00c4_1360*)(((int)(*(int*)((char*)t1031 + 4)))))->SetupCities((void *)t1002, (void *)t1030, 1);
                    int t1037 = *(int*)((char*)t1014 + ((int)(*(int*)((char*)t1002 + 1372))) + 4);
                    ((void (__thiscall*)(void*, unsigned int))&FUN_00b8d420)(SP::PlanetModel(), t1037);
                }
            }
            t1014 = t1014 + 12;
            t1015 = t1015 - 1;
        } while (t1015 != 0);
    }
}

// @ 0x00bd8960
int __fastcall FUN_00bd8960(cCity* ecx_this, void* edx)
{
    cCombatCarrier** it = ecx_this->mBeg340;
    cCombatCarrier** end = ecx_this->mEnd344;
    int n = 0;
    while (it != end) {
        if (((*it)->GetTypeId() == 0xff10521 || (*it)->GetTypeId() == 0x1007ae63) && (*it)->b289 != 0) {
            ++n;
        }
        ++it;
    }
    return (int)g_169c088 * n;
}

// @ 0x00bd89c0
int __fastcall FUN_00bd89c0(cCity* ecx_this, void* edx)
{
    int r = 0xc;
    IObj* p = ecx_this->mp324;
    if (p != 0) {
        u32 v = p->Slot6c();
        switch (v) {
        case 0:
            r = 6;
            break;
        case 1:
            r = 0xc;
            break;
        case 2:
            r = 6;
            break;
        case 3:
            r = 0xc;
            break;
        }
    }
    return r;
}

// @ 0x00bd8a00
int __fastcall FUN_00bd8a00(cCity* ecx_this, void* edx)
{    IObj* p = ecx_this->mp324;
    int v = 0xc;
    if (p != 0) {
        u32 s = p->Slot6c();
        switch (s) {
        case 0:
        case 2:
            v = 6;
            break;
        case 1:
        case 3:
            v = 0xc;
            break;
        }
    }
    int lo = v;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        void* lu = FUN_010212a0();
        if (((SP::cPlanetRecord*)lu)->GetTechLevel() == 5) {

            int b = ((SimSelf*)SP::TerraformingManager())->FUN_00bbe5f0(0);
            b -= (int)(((char*)ecx_this->mEnd358 - (char*)ecx_this->mBeg354) >> 2);
            const int& m = (lo < b) ? lo : b;
            return m;
        }
    }
    return lo;
}

// @ 0x00bd8aa0
int __fastcall FUN_00bd8aa0(cCity* ecx_this, void* edx)
{
    int result = 0;
    switch (ecx_this->i540) {
    case 0:
        result = ecx_this->b519 ? 5 : 8;
        break;
    case 1:
        result = ecx_this->b519 ? 4 : 6;
        break;
    case 2:
        result = ecx_this->b519 ? 3 : 4;
        break;
    default:
        if (((SP::cPlanetRecord*)FUN_010212a0())->GetTechLevel() == 5)
            result = 8;
    }
    return result;
}

// @ 0x00bd8b10
int __fastcall FUN_00bd8b10(cCity* ecx_this, void* edx)
{
    typedef int (__fastcall *FT)(cCity*);
    int v = ((FT)FUN_00bd8aa0)(ecx_this);
    int lo = v;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        void* lu = FUN_010212a0();
        if (((SP::cPlanetRecord*)lu)->GetTechLevel() == 5) {

            int b = ((SimSelf*)SP::TerraformingManager())->FUN_00bbe5f0(0);
            b -= (int)(((char*)ecx_this->mEnd344 - (char*)ecx_this->mBeg340) >> 2);
            const int& m = (lo < b) ? lo : b;
            return m;
        }
    }
    return lo;
}

// @ 0x00bd8b80
int __fastcall FUN_00bd8b80(cCity* ecx_this, void* edx)
{
    if (SP::GetCurrentGameMode() != SP::kSpaceMode) {
        int v = ecx_this->i678;
        if (ecx_this->b698 != 0 && ecx_this->f304 > kFifty) {
            v = v + v;
        }
        if (ecx_this->b6c0 != 0 && kFifty > ecx_this->f304) {
            v = v / 2;
        }
        return v;
    }
    return ecx_this->i678;
}

// @ 0x00bd8bd0
void cCity::UpdateVisitEffects()
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode)
        return;

    if (b698) {
        if ((unsigned long long)mTimer6a0.GetElapsedTime() > 60000 || FUN_00c004c0(0) || FUN_00c004c0(1)) {
            b698 = 0;
            mTimer6a0.Restart();
        }
    } else if ((unsigned long long)mTimer6a0.GetElapsedTime() > 10000 && !FUN_00c004c0(0) && !FUN_00c004c0(1)) {
        int chance = SseTruncToInt(f304 - kFifty);
        if (f304 == g_13ec4d0)
            chance += 10;
        if ((int)::SP::sMathRandom.RandomUint32Uniform(200) < chance)
            ::FUN_00bd7d90((char*)this);
        else
            mTimer6a0.Restart();
    }

    cSPTimer& timer = mTimer6c8;
    if (b6c0) {
        if ((unsigned long long)timer.GetElapsedTime() > 60000) {
            b6c0 = 0;
            timer.Restart();
        }
    } else if ((unsigned long long)timer.GetElapsedTime() > 5000) {
        int chance = SseTruncToInt(kFifty - f304);
        if ((int)::SP::sMathRandom.RandomUint32Uniform(200) < chance) {
            b6c0 = 1;
            timer.Restart();
        } else
            timer.Restart();
    }
}

// @ 0x00bd8d70
// The cultural target of this city a vehicle should go to: one its owner already holds, else the nearest one.
cCity* cCity::GetBestCulturalTarget(cCombatCarrier* vehicle)
{
    if (v2c())
        return 0;

    u32 first = 0;
    cCity* target = 0;
    u32 last = 3;
    if (vehicle->iB1c == 1) {
        first = 3;
        last = 4;
    }
    float best = kCityFloatMax;
    const cSPVector3 position(*(const cSPVector3*)vehicle->mObj34.GetPosition());
    const int politicalID = (int)vehicle->mObj508.Slot10();
    for (u32 i = first; i < last; ++i) {
        cCity* const candidate = mBeg62c[i];
        const int state = candidate->i1d8;
        const bool destroyed = state == 2;
        const bool owned = candidate->i1dc == politicalID;
        bool allied = false;
        for (cCity** it = candidate->mBeg1e0, **end = candidate->mEnd1e4; it != end && !allied; ++it)
            allied = (int)*it == politicalID;
        if (owned || (!destroyed && allied)) {
            target = mBeg62c[i];
            break;
        }
        if (state != 2) {
            const Vector3* q = candidate->mRegion38.mObj100.GetPosition();
            float dx = position.x - q->x;
            float dy = position.y - q->y;
            float dz = position.z - q->z;
            float distance = dx * dx + dy * dy + dz * dz;
            if (best > distance) {
                target = mBeg62c[i];
                best = distance;
            }
        }
    }
    return target;
}

// @ 0x00bd8f30
char __fastcall FUN_00bd8f30(cCity* ecx_this, void* edx)
{
    cCity** it = ecx_this->mBeg62c;
    cCity** end = ecx_this->mEnd630;
    char r = 0;
    while (it != end) {
        if (r != 0) {
            break;
        }
        cCity* o = *it;
        r = (o->i1d8 == 2);
        ++it;
    }
    return r;
}

// @ 0x00bd8f60
char __fastcall FUN_00bd8f60(cCity* ecx_this, void* edx)
{
    cCombatCarrier** it = ecx_this->mBeg340;
    cCombatCarrier** end = ecx_this->mEnd344;
    bool r = false;
    while (it != end) {
        if (r) {
            break;
        }
        cCombatCarrier* o = *it;
        r = o->i290 > 0 || o->mSlot120.Test() != 0;
        ++it;
    }
    cCombatCarrier** it2 = ecx_this->mBeg354;
    cCombatCarrier** end2 = ecx_this->mEnd358;
    while (it2 != end2) {
        if (r) {
            break;
        }
        cCombatCarrier* o = *it2;
        r = o->i684 > 0 || o->mSlot588.Test() != 0;
        ++it2;
    }
    return r;
}

// @ 0x00bd8fe0
void __fastcall FUN_00bd8fe0(cCity* ecx_this, void* edx, void* a, void* b)
{
    cPlanet* planet = (cPlanet*)FUN_01021260();
    if (planet == 0) {
        return;
    }
    cCivData* civ = planet->GetCiv(a);
    cCivData* other = planet->GetCiv(b);
    if (civ == 0 || other == 0) {
        return;
    }
    int n = (int)(civ->mEnd40 - civ->mBeg3c);
    int i = 0;
    if (n > 0) {
        do {
            int** cities = civ->GetCities();
            if ((*cities)[i] == (int)ecx_this->u2f0) {
                break;
            }
            ++i;
        } while (i < n);
    }
    if (i != n) {
        civ->RemoveAt(i, other);
    }
}

// The pieces of the wall object, the civilization, the city's spatial object and the live simulator's effect
// interface that 0x00bd9060 uses.
struct cWalls_s00bd_9060
{
    __forceinline void SetColor(const Vector3* color) { ((ICivilization_s00be_bdd0*)this)->Fn_00bebdd0(*(const V3_*)color); }                 // 0x00bebdd0
};
struct cCiv_s00bd_9060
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
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual u32 GetEffectArg();                          // +0x4c
    u8      pad004[0xc4 - 0x04];
    Vector3 mColor;                                      // +0xc4
};
struct cSpatial_s00bd_9060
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
    virtual const Vector3& GetPosition();                // +0x2c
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
    virtual Vector3 GetDirection();                      // +0x5c, returned through the hidden pointer
};
struct cEffects_s00bd_9060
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
    virtual void Emit(u32 id, const Vector3& pos, const Vector3& dir, u32 arg, int n, float scale);   // +0x5c
};
__forceinline cEffects_s00bd_9060* GetEffects_s00bd_9060() { return (cEffects_s00bd_9060*)SP::GameViewManager(); }    // 0x00b3d240

// @ 0x00bd9060
void cCity::TriggerSomething(IObj* other)
{
    cCiv_s00bd_9060* civ = (cCiv_s00bd_9060*)other;
    b2e3 = 0;
    ((cWalls_s00bd_9060*)mp324)->SetColor(&civ->mColor);
    int mode = ((cTriggerMgr*)SP::TribeRelationshipManager())->mMode2c;
    if (mode != 1 && mode != 2 && !((cCastingManager*)SP::CastingManager())->FUN_00ac8d60((int)this)) {
        return;
    }
    u32 id;
    if (((IObj*)((IObj*)this)->Slot6c())->Slot6c() == 0 || ((IObj*)((IObj*)this)->Slot6c())->Slot6c() == 2) {
        id = 0x5f4e0b2;
    } else {
        id = 0x5f4e0a8;
    }
    GetEffects_s00bd_9060()->Emit(id, ((cSpatial_s00bd_9060*)&mRegion38.mObj120)->GetPosition(), ((cSpatial_s00bd_9060*)&mRegion38.mObj120)->GetDirection(), civ->GetEffectArg(), -1, 1.0f);
}

// effect manager returned by FUN_00b3d240; only the slot used below is named
struct IEffectManager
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
    virtual void Play(u32 id, const Vector3& position, const Vector3& direction,
                      u32 a, int index, float t);        // +0x5c
};

// @ 0x00bd9140
void __fastcall FUN_00bd9140(cCity* ecx_this, void* edx, IObj* other)
{
    struct CarrierVector {
        cCombatCarrier** mpBegin;
        cCombatCarrier** mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
        cCombatCarrier*& operator[](int k) { return mpBegin[k]; }
    };
    CarrierVector& carriers = (CarrierVector&)ecx_this->mBeg340;
    ecx_this->b2e5 = 0;
    int n = carriers.size();
    for (int i = 0; i < n; ++i) {
        cCombatCarrier* e = carriers[i];
        ((IEffectManager*)FUN_00b3d240())->Play(0x5f4d3ce, *e->mObj34.GetPosition(), e->mObj34.Slot5c(),
                                                other->Slot4c(), -1, 1.0f);
    }
}

// @ 0x00bd91e0
void cCity_s00bd_91e0::ShowTransitionWarning()
{
    switch (mVehicleSpecialty) {
    case 0:
        if (mContextState == 1)
            UI::FUN_00809db0(&kTransitionWarningTable, &kTransitionWarningTraderHostile);
        else
            UI::FUN_00809db0(&kTransitionWarningTable, &kTransitionWarningTrader);
        break;
    case 1:
        if (mContextState == 2)
            UI::FUN_00809db0(&kTransitionWarningTable, &kTransitionWarningMilitaryHostile);
        else
            UI::FUN_00809db0(&kTransitionWarningTable, &kTransitionWarningMilitary);
        break;
    case 2:
        if (mContextState == 0)
            UI::FUN_00809db0(&kTransitionWarningTable, &kTransitionWarningEcoHostile);
        else
            UI::FUN_00809db0(&kTransitionWarningTable, &kTransitionWarningEco);
        break;
    }
    cGameTimeManager* pTimeManager = GameTimeManager();
    ((SP::cGameTimeManager*)pTimeManager)->IncPauseGate(0x4bf38a7);
}

// @ 0x00bd9260
bool cCity_s00bd_91e0::HasTradePartner(uint32_t nEmpireID)
{
    for (uint32_t i = 0; i < mTradePartners.size(); ++i) {
        if ((uint32_t)mTradePartners[i].mpInterCityRoad == nEmpireID)
            return true;
    }
    return false;
}

struct il2c_gm0_s00bd92d0 { int m(); };
typedef int (il2c_gm0_s00bd92d0::*il2c_gp0_s00bd92d0)();
struct il2c_gm1_s00bd92d0 { int m(); };
typedef int (il2c_gm1_s00bd92d0::*il2c_gp1_s00bd92d0)();
struct il2c_vc2_s00bd92d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22(int);
};
struct il2c_vc3_s00bd92d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22(int);
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590_s00bd92d0 { int FUN_00b88590(unsigned int); };
struct C_00bef6c0_s00bd92d0 { int FUN_00bef6c0(); };
// @ 0x00bd92d0
cCity_s00bd_91e0* cCity_s00bd_91e0::FindNearestCity(int32_t nReason)
{
    int v_l24[3];
    int v_l12[3];
    int t1004 = 0;
    int v_l28 = t1004;
    float v_l32 = 3.402823466e38f;
    int t21 = t1004;
    do {
        int t1009 = ((int)((C_00bef6c0_s00bd92d0*)nReason)->FUN_00bef6c0());
        int t1013 = *(int*)t1009;
        int t1017 = 0;
        if ((unsigned int)(((int)(((int)(*(int*)((char*)t1009 + 4) - t1013)) >> 2))) > 0) {
            do {
                int t1018 = *(int*)((char*)t1013 + t1017*4);
                if (t1018 != (int)this) {
                    if (*(int*)((char*)t1018 + 1344) == 2 || t21 > 0) {
                        int t1022 = ((int)(((il2c_gm0_s00bd92d0*)(((int)&*(int*)((char*)t1018 + 288))))->*(*(il2c_gp0_s00bd92d0*)&(*(int*)((char*)(((int)(*(int*)((char*)t1018 + 288)))) + 44))))());
                        int t1029 = ((int)(((il2c_gm1_s00bd92d0*)(((int)&*(int*)((char*)this + 288))))->*(*(il2c_gp1_s00bd92d0*)&(*(int*)((char*)(((int)(*(int*)((char*)this + 288)))) + 44))))());
                        float t1037 = *(float*)t1029 - *(float*)t1022;
                        float t1036 = *(float*)((char*)t1029 + 4) - *(float*)((char*)t1022 + 4);
                        float t1033 = *(float*)((char*)t1029 + 8) - *(float*)((char*)t1022 + 8);
                        float t1075 = (t1033 * t1033 + t1037 * t1037 + (t1036 * t1036));
                        int t1049 = (int)((il2c_vc2_s00bd92d0*)this)->s22((int)(((int)((int)&v_l24))));
                        int t1056 = (int)((C_00b88590_s00bd92d0*)((int)FUN_00b3d350()))->FUN_00b88590(t1049);
                        int t1065 = (int)((il2c_vc3_s00bd92d0*)(((int)(*(int*)((char*)(((int)(*(int*)t1009))) + t1017*4)))))->s22((int)(((int)((int)&v_l12))));
                        if (t1056 != ((int)((C_00b88590_s00bd92d0*)((int)FUN_00b3d350()))->FUN_00b88590(t1065))) {
                            t1075 = t1075 * 10.0f;
                        }
                        if (v_l32 > t1075) {
                            v_l32 = t1075;
                            v_l28 = (int)(*(int*)((char*)*(int*)t1009 + t1017*4));
                        }
                    }
                }
                t1013 = *(int*)t1009;
                t1017 = t1017 + 1;
            } while ((unsigned int)t1017 < (unsigned int)(((int)((*(int*)((char*)t1009 + 4) - t1013) >> 2))));
            t1004 = v_l28;
            if (t1004 != 0) {
                break;
            }
        }
        t21 = t21 + 1;
    } while (t21 < 2);
    return (cCity_s00bd_91e0*)t1004;
}

struct cScoreTable_s00bd9440 { __forceinline float Score(int32_t nBuildings, int32_t nPopulation, float fValue) { return ((float (__thiscall*)(void*, int32_t, int32_t, float))&::FUN_00ceeb20)(this, nBuildings, nPopulation, fValue); } }; // 0x00ceeb20
struct cScoreTable; extern cScoreTable g_ScoreTable;              // 0x0169c254

struct cCityTradeValue_s00bd9440 : cCity_s00bd_91e0 {
    float ScaleTradeValue(float fValue);                    // 0x00bd9440
};

// @ 0x00bd9440
// returns the score table's value for this city's size (at least 1.0)
float cCityTradeValue_s00bd9440::ScaleTradeValue(float fValue)
{
    return ((cScoreTable_s00bd9440&)g_ScoreTable).Score(mBuildings.mpEnd - mBuildings.mpBegin, mRoboPopulation, fValue);
}

// @ 0x00bd9470
float cCity_s00bd_91e0::GetCityRadius()
{
    return mpLayoutWalls->mRadius;
}

// @ 0x00bd9480
__declspec(noinline) Vector3* cCity_s00bd_91e0::GetWallsCenter(Vector3* pOut)
{
    mpCityWalls->GetCenter(pOut);
    return pOut;
}

// the city's own vtable: only the slot used below is named
struct cCityPlace_bd94a0 {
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
    virtual cSPVector3 GetPlanetPosition() const;           // +0x58
};
static inline Vector3 Difference_bd94a0(const cSPVector3& a, const cSPVector3& b)
{
    Vector3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}
// @ 0x00bd94a0
void cCity_s00bd_91e0::UpdateTurretLayout(void* pOwner)
{
    float fRadius = mpCityWalls->mRadius;
    {
        Vector3 facing;
        mTurretsLayout.SetAtCenter(mSpatial.GetPosition(), fRadius, mSpatial.v5c(&facing), 0.0f);
    }
    mTurretsLayout.EmitCopy(pOwner, kEmitScale);
    int32_t nCount = (int32_t)mTurrets.size();
    for (int32_t i = 0; i < nCount; ++i) {
        cTurret* pTurret = mTurrets[i];
        cLayoutSlot* pSlot = (cLayoutSlot*)CircleOf(&mTurretsLayout)->FindClosestFreeSlotPtr((const SP::cSPVector3_s00af_ab70*)pTurret->mObject34.GetPosition());
        if (pSlot) {
            SlotOf(pSlot)->Reserve((SP::cGameData_s00af_9aa0*)pTurret);
            cSPVector3 slotPosition = *(const cSPVector3*)&pSlot->mPosition;
            pTurret->mObject34.SetPosition(&slotPosition);
            const cSPVector3 delta(Difference_bd94a0(slotPosition, ((cCityPlace_bd94a0*)this)->GetPlanetPosition()));
            Quaternion orientation;
            pTurret->mObject34.SetOrientation(((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(&orientation, (const ::Vec3*)&slotPosition, (const ::Vec3*)&delta));
        }
    }
}

// @ 0x00bd9620
void cCity_s00bd_91e0::SetField51C(const cVec<Vector3>* pPositions)
{
    if ((int32_t)pPositions->size() > 0)
        mPendingPosition = (*pPositions)[0];
}

// @ 0x00bd9660
bool cCity_s00bd_91e0::SetDecoration(cCityObject* pObject)
{
    cLayoutSlot* pSlot = (cLayoutSlot*)CircleOf(&mDecorationsLayout)->FindClosestFreeSlotPtr((const SP::cSPVector3_s00af_ab70*)pObject->mSpatial70.GetPosition());
    if (pSlot) {
        SlotOf(pSlot)->Reserve((SP::cGameData_s00af_9aa0*)pObject);
        pObject->mSpatial70.SetPosition(&pSlot->mPosition);
        Quaternion orientation;
        pObject->mSpatial70.SetOrientation(
            ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const ::Vec3*)&pSlot->mPosition));
        return true;
    }
    pObject->mSpatial70.SetPosition(mpCityHall->GetHallObject()->GetPosition());
    pObject->mSpatial70.SetOrientation(mpCityHall->GetHallObject()->GetOrientation());
    return false;
}

// @ 0x00bd9710
void cCity_s00bd_91e0::UpdateCityPosition()
{
    if (mpCityWalls->GetState() != 2 && mpCityWalls->GetState() != 3) {
        mCityPosition = gOriginPosition;
        return;
    }
    Vector3 request;
    Vector3* pRequested = mpCityWalls->RequestPosition(&request, 3);
    mCityPosition = *pRequested;
    Vector3 wallsCenter;
    mpCityWalls->GetCenter(&wallsCenter);
    float fDeltaX = mCityPosition.x - wallsCenter.x;
    float fDeltaY = mCityPosition.y - wallsCenter.y;
    float fDeltaZ = mCityPosition.z - wallsCenter.z;
    float fScale = 1.0f / sqrtf(fDeltaZ * fDeltaZ + fDeltaY * fDeltaY + fDeltaX * fDeltaX + kVectorEpsilon);
    Vector3 step;
    step.x = fDeltaX * fScale * kGrowStep;
    step.y = fDeltaY * fScale * kGrowStep;
    step.z = fDeltaZ * fScale * kGrowStep;
    mCityPosition.x += step.x;
    mCityPosition.y += step.y;
    mCityPosition.z += step.z;
    int32_t nTries = 0;
    while (!TerrainFlagForType(1, &mCityPosition)) {
        mCityPosition.x += step.x;
        mCityPosition.y += step.y;
        mCityPosition.z += step.z;
        if (++nTries >= 8)
            break;
    }
    Vector3 surface;
    Vector3* pSurface = PlanetModel()->GetSurfacePosition(&surface, &mCityPosition);
    mCityPosition = *pSurface;
}

// ---- item of slice s00bd91e0 (0x00bd98c0) begin
struct TurretSlot_s00bd98c0 {
    int mnData0[3];
    float x, y, z;                  // +0x0c
    __forceinline void* GetTurret() { return (void*)((cEapdMessage_s00fc_c210*)this)->GetType(); }              // 0x00fcc210
};
struct SlotLayout_s00bd98c0 { __forceinline TurretSlot_s00bd98c0* GetSlot(int i) { return (TurretSlot_s00bd98c0*)SlotsOf(this)->SlotAt(i); } }; // 0x00af9ff0
struct SlotInfo_s00bd98c0 { int mnData0[6]; };
struct City_s00bd98c0 {
    char       mData0[0x4b4];
    SlotLayout_s00bd98c0 mLayout;             // +0x4b4
    char       mData4b5[0x4f];
    SlotInfo_s00bd98c0*  mpSlotsBegin;        // +0x504
    SlotInfo_s00bd98c0*  mpSlotsEnd;          // +0x508
    __forceinline int GetMaxTurretCount() { return ((int (__thiscall*)(void*))FUN_00bd8b10)(this); }                  // 0x00bd8b10
    int GetSlotCount() const { return (int)(mpSlotsEnd - mpSlotsBegin); }
    TurretSlot_s00bd98c0* FindFarthestFreeSlot();
};
static inline int Min_s00bd98c0(int a, int b) { return a > b ? b : a; }

// @ 0x00bd98c0
TurretSlot_s00bd98c0* City_s00bd98c0::FindFarthestFreeSlot()
{
    TurretSlot_s00bd98c0* pFarthest = 0;
    float fFarthest = 0.0f;
    int nCount = GetMaxTurretCount();
    nCount = Min_s00bd98c0(nCount, GetSlotCount());
    if (nCount > 8)
        nCount = 8;
    for (int i = 0; i < nCount; ++i) {
        TurretSlot_s00bd98c0* const pSlot = mLayout.GetSlot(i);
        if (pSlot && !pSlot->GetTurret()) {
            float fTotal = 1.0f;
            for (int j = 0; j < nCount; ++j) {
                if (i != j) {
                    TurretSlot_s00bd98c0* const pOther = mLayout.GetSlot(j);
                    if (pOther && pOther->GetTurret()) {
                        const float dx = pSlot->x - pOther->x;
                        const float dy = pSlot->y - pOther->y;
                        const float dz = pSlot->z - pOther->z;
                        fTotal += sqrtf(dy * dy + (dz * dz + dx * dx));
                    }
                }
            }
            if (fTotal > fFarthest) {
                pFarthest = pSlot;
                fFarthest = fTotal;
            }
        }
    }
    return pFarthest;
}
// ---- item of slice s00bd91e0 (0x00bd98c0) end

// @ 0x00bd99e0
void* cCity_s00bd_91e0::GetCivilizationData()
{
    if (mpCivilization)
        return &mpCivilization->mDataC4;
    return (void*)&kDefaultCivilizationData;
}

extern const float kOne;                                        // 0x01485720
struct Vector4_s00bd9a00 { float x, y, z, w; };
struct cSpatialObject_s00bd9a00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual Vector3* GetPosition(const Vector4_s00bd9a00* pParams);       // +0x2c (slot 11)
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
};
struct cCity_s00bd9a00 { char mPad[0x120]; cSpatialObject_s00bd9a00 mSpatial; };
struct C_00cf9110 { __forceinline void FUN_00cf9110(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f, unsigned g, unsigned h) { ((void (__thiscall*)(void*, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned))&mig_cf_9110::FUN_00cf9110)(this, a, b, c, d, e, f, g, h); } };

struct il2c_vc0_s00bd9a00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
// @ 0x00bd9a00
void cCity_s00bd_91e0::DoCityAction(cActionTarget* pTarget)
{
    int v_l16[4];
    int t1013;
    int t1019;
    (*(float*)&v_l16[0]) = *(float*)((char*)pTarget + 196);
    int t1006 = (int)this;
    (*(float*)&v_l16[1]) = *(float*)((char*)pTarget + 200);
    int t1010 = (int)&v_l16;
    (*(float*)&v_l16[2]) = *(float*)((char*)pTarget + 204);
    (*(float*)&v_l16[3]) = (float)(float)(1.0f);
    ((int (__thiscall*)(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))&mig_cf_9110::FUN_00cf9110)((void*)CivModeStrategy(), (unsigned int)pTarget, (unsigned int)t1006, 1167421661, (unsigned int)((-1432711465)), (unsigned int)(((il2c_vc0_s00bd9a00*)((t1006 + 288)))->s11()), (unsigned int)t1010, 0, 0);
}

// @ 0x00bd9a80
float __cdecl GetForeignCityMood(void* pObject)
{
    float fValue;
    cGameNounManager_s00bd_91e0* pNouns = ((cProtectorSource*)pObject)->GetNounManager();
    fValue = 0.0f;
    if (((SP::cPlanetRecord*)pObject)->GetTechLevel() == 5) {
        if (pNouns->GetAvatar() != SP::GetPlayerEmpireID()) {
            cStarEmpire* pEmpire = (cStarEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(pNouns->GetAvatar());
            cGameData* pEmpireData = ((cStarManager*)SP::StarManager())->GetEmpireData(pEmpire);
            if (Func6fe50((WorldObject*)pObject) || ((cTerraformingManager*)SP::TerraformingManager())->HasEvent(pObject))
                SP::GetFloatProperty((SP::cPropertyList*)pEmpireData, 0x68086e9, fValue);
            else
                SP::GetFloatProperty((SP::cPropertyList*)pEmpireData, 0x68086f3, fValue);
        }
    }
    return fValue;
}

// @ 0x00bd9b70
int32_t cCity_s00bd_91e0::CountEmptyTurrets()
{
    int32_t nCount = 0;
    cTurret** pIter = mTurrets.mpBegin;
    cTurret** pEnd = mTurrets.mpEnd;
    if (pIter != pEnd) {
        do {
            cTurret* pTurret = (*pIter);
            if (pTurret->mSpatial588.GetObjectCount() == 0)
                nCount = nCount + 1;
            ++pIter;
        } while (pIter != pEnd);
    }
    return nCount;
}

// @ 0x00bd9bb0
int32_t cCity_s00bd_91e0::CountEmptyBuildings()
{
    int32_t nCount = 0;
    cCityObject** pIter = mBuildings.mpBegin;
    cCityObject** pEnd = mBuildings.mpEnd;
    if (pIter != pEnd) {
        do {
            cCityObject* pBuilding = (*pIter);
            if (pBuilding->mSpatial120.GetObjectCount() == 0)
                nCount = nCount + 1;
            ++pIter;
        } while (pIter != pEnd);
    }
    return nCount;
}

// @ 0x00bd9bf0
SP::cCivilization* SP::cCity::GetCivilization() const { return *(SP::cCivilization* const*)((const char*)this + 0x590); }

// @ 0x00bd9c00
bool cCity_s00bd_91e0::ContainsPoint(const Vector3* pPoint)
{
    if (mpCityWalls) {
        if (mpCityWalls->ContainsPoint(pPoint))
            return true;
    }
    return false;
}

// @ 0x00bd9c30
bool cCity_s00bd_91e0::IsWithinRadius(const Vector3& rPoint, float fExtra)
{
    if (mpCityWalls) {
        Vector3 center;
        mpCityWalls->GetCenter(&center);
        float fDeltaX = rPoint.x - center.x;
        float fDeltaY = rPoint.y - center.y;
        float fDeltaZ = rPoint.z - center.z;
        float fDistance = (float)sqrt(fDeltaZ * fDeltaZ + fDeltaY * fDeltaY + fDeltaX * fDeltaX);
        if (fDistance < mpCityWalls->mRadius + fExtra)
            return true;
    }
    return false;
}

// @ 0x00bd9ca0
Vector3* cCity_s00bd_91e0::GetCenter(Vector3* pOut)
{
    cCityObject* pHall = mpCityHall;
    if (pHall) {
        Vector3* pPosition = pHall->mpVtbl->pGetPosition(pHall);
        pOut->x = pPosition->x;
        pOut->y = pPosition->y;
        pOut->z = pPosition->z;
        return pOut;
    }
    mpCityWalls->GetCenter(pOut);
    return pOut;
}

// @ 0x00bd9cf0
void* cCity_s00bd_91e0::GetPlayerTerrainSphere()
{
    cCivilization* pCivilization = mpCivilization;
    if (pCivilization == ((void*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization()))
        return ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    return 0;
}

// @ 0x00bd9d20
bool cCity_s00bd_91e0::HasOnlyCityHall()
{
    cCityObject** pBuilding = mBuildings.mpBegin;
    cCityObject** pEnd = mBuildings.mpEnd;
    while (true) {
        if (pBuilding == pEnd)
            return true;
        int32_t nObjectCount = (*pBuilding)->mSpatial120.GetObjectCount();
        if (nObjectCount != 2 && *pBuilding != mpCityHall)
            break;
        ++pBuilding;
    }
    return false;
}

// @ 0x00bd9d70
void* __cdecl SP::CreateCityObject(const Vector3* pPosition, void* pParams)
{
    cGameNounManager_s00bd_91e0* pNouns = (cGameNounManager_s00bd_91e0*)SP::NounManager();
    ::cGameData* pNoun = pNouns->CreateNoun(0x18c43e8);
    cCityObject* pCity = pNoun ? (cCityObject*)pNoun->Cast(0xee9b2232) : 0;
    if (pParams)
        pCity->mObject34.v00(pParams);
    pCity->mSpatial120.SetPosition(pPosition);
    return pCity;
}

// @ 0x00bd9dd0
__declspec(noinline) void cCity_s00bd_91e0::ClearCreature()
{
    ReleaseCreature();
}

// @ 0x00bd9e50
__declspec(noinline) void cCity_s00bd_91e0::NotifySectionObject()
{
    if (!mpSection2F0)
        return;
    cGameModeSection* pSection = GetGameModeSection();
    mpSection2F0->OnCityChanged(this, pSection->mField13C);
}

struct C_00bc3170 { __forceinline void FUN_00bc3170() { ((SP::cSPTimer*)this)->Reset(); } };
struct il2c_vc0_s00bd9ed0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48();
};

// @ 0x00bd9ed0
void cCity_s00bd_91e0::ResetCultureTarget(int32_t nIndex)
{
    float t1001;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1018;
    int t1;
    int t1023;
    int t3;
    int t1028;
    int t1033;
    int t5;
    int t1034;
    t1001 = (float)((float)0);
    t1005 = (int)((this));
    t1009 = (int)(0);
    t1010 = (int)((nIndex));
    t1011 = (int)(t1010 * (int)32);
    *(int*)((char*)(((int)(*(int*)((char*)(t1005) + 1560)))) + (t1011)*4 + 8) = (int)(t1009);
    *(int*)((char*)(((int)(*(int*)((char*)(t1005) + 1560)))) + (t1011)*4 + 16) = (int)(t1009);
    *(int*)((char*)(((int)(*(int*)((char*)(t1005) + 1560)))) + (t1011)*4 + 24) = (int)(t1009);
    *(int*)((char*)(((int)(*(int*)((char*)(t1005) + 1560)))) + (t1011)*4 + 12) = (int)(t1009);
    *(int*)((char*)(((int)(*(int*)((char*)(t1005) + 1560)))) + (t1011)*4 + 20) = (int)(t1009);
    *(int*)((char*)(((int)(*(int*)((char*)(t1005) + 1560)))) + (t1011)*4 + 28) = (int)(t1009);
    t1018 = (int)((nIndex) * (int)128);
    *(unsigned char*)((char*)(t1018) + ((int)(*(int*)((char*)(t1005) + 1560))) + 116) = (unsigned char)((unsigned char)(t1009));
    *(float*)((char*)(t1018) + ((int)(*(int*)((char*)(t1005) + 1560))) + 36) = (float)(t1001);
    *(float*)((char*)(t1018) + ((int)(*(int*)((char*)(t1005) + 1560))) + 40) = (float)(t1001);
    *(float*)((char*)(t1018) + ((int)(*(int*)((char*)(t1005) + 1560))) + 44) = (float)(t1001);
    t1 = (int)(t1018 + ((int)(*(int*)((char*)(t1005) + 1560))));
    t1023 = (int)(t1 + (int)48);
    ((C_00bc3170*)(t1023))->FUN_00bc3170();
    t3 = (int)(t1018 + ((int)(*(int*)((char*)(t1005) + 1560))));
    t1028 = (int)(t3 + (int)80);
    ((C_00bc3170*)(t1028))->FUN_00bc3170();
    t1033 = (int)(*(int*)((char*)(t1018) + ((int)(*(int*)((char*)(t1005) + 1560))) + 112));
    t5 = (int)(t1018 + ((int)(*(int*)((char*)(t1005) + 1560))));
    t1034 = (int)(t5 + (int)112);
    *(int*)((char*)(t1034)) = (int)(t1009);
    if (t1033 != t1009) {
        ((il2c_vc0_s00bd9ed0*)(t1033))->s48();
    }
}

// @ 0x00bd9fa0
int32_t cCity_s00bd_91e0::IsCultureActive()
{
    bool bConverted = false;
    cCulturalTarget** pIter = mCulturalTargets.mpBegin;
    cCulturalTarget** pEnd = mCulturalTargets.mpEnd;
    if (pIter != pEnd) {
        do {
            if (bConverted)
                return 1;
            bConverted = (*pIter)->mState == 2;
            ++pIter;
        } while (pIter != pEnd);
        if (bConverted)
            return 1;
    }
    if (!IsFestivalActive() && !HasCultureEvent(false))
        return 0;
    return 1;
}

// @ 0x00bda000
bool cCity_s00bd_91e0::HasLayoutFlag(int32_t nOffset)
{
    for (uint32_t i = 0; i < 14; ++i) {
        cLayoutSlot* pSlot = mBuildingsLayout.SlotAt(i);
        if (!pSlot)
            continue;
        cGameData* pObject = pSlot->GetObject();
        if (!pObject)
            continue;
        cCityObject* pBuilding = (cCityObject*)pObject->Cast(0xe9cb8ba);
        if (!pBuilding)
            continue;
        if (!pBuilding->mbFlag289)
            continue;
        cCity_s00bd_91e0* pState = (cCity_s00bd_91e0*)mpVtbl->pGetState(this);
        if (pState->mFlagTable[i * 14 + nOffset])
            return true;
    }
    return false;
}

// Declarations the functions below use (from _at_00bd0000.cpp).
// ---- migrated from match/slices/s00bd91e0/s00bd91e0.cpp ----
struct cCivilization_s00bda080 {
    __forceinline unsigned char CanUseSuperweapon(bool b) { return (((::cCivilization*)this)->*(unsigned char (::cCivilization::*)(bool))(bool (::cCivilization::*)(int))&::cCivilization::CanUseSuperweapon)(b); }                    // 0x00bf8a00
};

struct cCity_s00bda080 {
    char mPad000[0x590];
    cCivilization_s00bda080* mpCivilization;                  // +0x590
    bool CanUseSuperweapon(bool);                             // 0x00bda080
};

// @ 0x00bda080
bool cCity_s00bda080::CanUseSuperweapon(bool bValue)
{
    return mpCivilization->CanUseSuperweapon(bValue);
}

// @ 0x00bda0a0
void cCity_s00bd_91e0::ClearCultureState()
{
    ReleaseCreature();
    if (mpObject768) {
        mpObject768->Cast(0);
        cGameData* pReleased = mpObject768;
        mpObject768 = 0;
        if (pReleased)
            pReleased->Release();
    }
    mMessiahTimer.Stop();
}

// Declarations the functions below use (from _at_00bd0000.cpp).
// ---- migrated from match/slices/s00bda190/s00bda190.cpp ----
struct cGameData_s00bda190 {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
    virtual void v08();
    virtual void* Cast(unsigned);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int GetDefinitionID();                            // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetPoliticalID();                             // +0x4c
};

struct cCombatant_s00bda190 {
    virtual void v00();
    __forceinline int GetObjectCount() { return DamageStateOf(this); }                                     // 0x008e7f80
};

struct cWorldObjectBase_s00bda190 : cGameData_s00bda190 {
    char mPad004[0x11c];                                      // -> 0x120
};

struct cWorldObject_s00bda190 : cWorldObjectBase_s00bda190, cCombatant_s00bda190 {};

struct cCity_s00bda190 {
    char mPad000[0x340];
    void* mBuildings[3];                                      // +0x340: begin/end/capacity
    int CountBuildings(int, int);                             // 0x00bda190
};

// @ 0x00bda190
int cCity_s00bda190::CountBuildings(int nDefinitionID, int nPoliticalID)
{
    cWorldObject_s00bda190** pEnd = (cWorldObject_s00bda190**)mBuildings[1];
    cWorldObject_s00bda190** pIter = (cWorldObject_s00bda190**)mBuildings[0];
    int nCount = 0;
    for (; pIter != pEnd; ++pIter) {
        if ((*pIter)->GetDefinitionID() == nDefinitionID) {
            cWorldObject_s00bda190* p = *pIter;
            __assume(p != 0);
            if (static_cast<cCombatant_s00bda190*>(p)->GetObjectCount() == 0
                && (nPoliticalID == -1 || (*pIter)->GetPoliticalID() == nPoliticalID))
                ++nCount;
        }
    }
    return nCount;
}

// Declarations the functions below use (from _at_00bd0000.cpp).
// ---- migration support for 0x00bda200 / 0x00bda2f0 ----
struct Vector3_s00bda200 { float x, y, z; };

struct cPlanetModel_s00bda200 {
    cCity_s00bda200* GetCityAt(const cSPVector3& position); // 0x00b894a0
};

static __forceinline float VectorLength(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// @ 0x00bda200
cSPVector3 GetCulturalTargetPosition(int kind, const cSPVector3& position)
{
    if (kind == 7 || kind == 4 || kind == 11) {
        cCity_s00bda200* city = ((cPlanetModel_s00bda200*)SP::PlanetModel())->GetCityAt(position);
        if (city) {
            const cSPVector3& cityPosition = city->GetPosition();
            const cSPVector3 delta(position.x - cityPosition.x, position.y - cityPosition.y, position.z - cityPosition.z);
            const cCityWalls_s00bda200* walls = city->GetWalls();
            if (walls->mRadius > VectorLength(delta) && !city->GetIsPlayerOwned())
                return city->GetPosition();
        }
    }
    return position;
}

// @ 0x00bda2f0
bool IsOnCulturalTarget(int kind, const cSPVector3& position)
{
    if (kind != 7 && kind != 4 && kind != 11)
        return true;
    cCity_s00bda200* city = ((cPlanetModel_s00bda200*)SP::PlanetModel())->GetCityAt(position);
    if (city) {
        const cSPVector3& cityPosition = city->GetPosition();
        const cSPVector3 delta(position.x - cityPosition.x, position.y - cityPosition.y, position.z - cityPosition.z);
        const cCityWalls_s00bda200* walls = city->GetWalls();
        if (walls->mRadius > VectorLength(delta) && !city->GetIsPlayerOwned())
            return true;
    }
    return false;
}

// Declarations the functions below use (from _at_00bd0000.cpp).
// ---- migration support for 0x00bda3b0 ----
struct Variant_s00bda3b0 {
    unsigned mData[4]; unsigned short mFlags; unsigned short mType;
    unsigned short m14; unsigned short m16;
};

struct cPropertyList_s00bda3b0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetPropertyAsVariant(unsigned, Variant_s00bda3b0*);   // +0x24
};

struct cIPropertyManager_s00bda3b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyListRaw(unsigned, unsigned, cPropertyList_s00bda3b0**);  // +0x2c
};

__forceinline cIPropertyManager_s00bda3b0* PropertyManager_s00bda3b0() { return (cIPropertyManager_s00bda3b0*)SP::PropertyManager(); }  // 0x0067de30

extern unsigned g_kDefaultPropertyVariant_s00bda3b0;

struct cPropertyListRef_s00bda3b0 {
    cPropertyList_s00bda3b0* mp;
    cPropertyListRef_s00bda3b0() : mp(0) {}
    void Reset() {
        cPropertyList_s00bda3b0* p = mp;
        if (p) { mp = 0; p->Release(); }
    }
    ~cPropertyListRef_s00bda3b0() { Reset(); }
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00bda3b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bda3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00bda3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00bda3b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00bda3b0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015d9c68[];
// @ 0x00bda3b0
int GetPropertyInt(unsigned nInstanceID, unsigned nGroupID, unsigned nPropertyID, int nDefault)
{
    int v_l8;
    int t1006;
    int v_l4;
    int t1030;
    int t1031;
    int t1036;
    v_l8 = 0;
    t1006 = (int)SP::PropertyManager();
    if (v_l8 != 0) {
        il2c_vc0_s00bda3b0* __restrict rq1 = (il2c_vc0_s00bda3b0*)v_l8;
        v_l8 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00bda3b0*)t1006)->s11((int)nInstanceID, (int)nGroupID, ((int)&v_l8))) != (unsigned char)0) {
        if ((unsigned char)((int)((il2c_vc2_s00bda3b0*)v_l8)->s9((int)nPropertyID, ((int)&v_l4))) != (unsigned char)0) {
            t1030 = *(unsigned short*)((char*)v_l4 + 18);
            do {
                if ((unsigned short)t1030 != 9) {
                    if ((unsigned short)t1030 != 16) {
                        t1031 = (int)g_015d9c68;
                        break;
                    }
                }
                if ((unsigned char)(*(unsigned char*)((char*)v_l4 + 16) & 48) != 0) {
                    t1031 = *(int*)v_l4;
                } else {
                    t1031 = ((unsigned short)t1030 != 0) ? v_l4 : 0;
                }
            } while (0);
            t1036 = *(int*)t1031;
            if (v_l8 != 0) {
                ((il2c_vc3_s00bda3b0*)v_l8)->s1();
            }
            return t1036;
        }
    }
    if (v_l8 != 0) {
        ((il2c_vc4_s00bda3b0*)v_l8)->s1();
    }
    return nDefault;
}

// Declarations the functions below use (from _at_00bd0000.cpp).
struct IOStream {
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
};

bool __cdecl EA_IO_WriteUint32(IOStream* s, const void* p, int n, int z);

struct cBinaryWriter_s00bda190 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* GetRaw();                                   // +0x18
};

struct cObjectStream_s00bda190 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Close();                                     // +0x1c
    virtual cBinaryWriter_s00bda190* GetWriter();             // +0x20
    virtual void v24(); virtual void v28();
    virtual void WriteInt(unsigned);                          // +0x2c
    virtual void v30();
    virtual void WriteBytes(const void*, unsigned);           // +0x34
    void SerializeText(void*, unsigned, const wchar_t*);      // 0x00695b40
};

struct cPtrVec_s00bda190 { void* mpBegin; void* mpEnd; void* mpCapacity; };

struct cAutoRef12_s00bda470 { void* mpFirst; void* mpSecond; unsigned mField08; };

// @ 0x00bda470
void SerializeTradePartners_s00bda470(cObjectStream_s00bda190* pStream, const cPtrVec_s00bda190* pPartners)
{
    struct Local {
        static inline void WriteU32(void* pRaw, int v) {
            EA_IO_WriteUint32((IOStream*)pRaw, &v, 1, 0);
        }
    };
    int nCount = (int)(((char*)pPartners->mpEnd - (char*)pPartners->mpBegin) / 0xc);
    Local::WriteU32(pStream->GetWriter()->GetRaw(), nCount);
    cAutoRef12_s00bda470* pIter = (cAutoRef12_s00bda470*)pPartners->mpBegin;
    cAutoRef12_s00bda470* pEnd = (cAutoRef12_s00bda470*)pPartners->mpEnd;
    for (; pIter != pEnd; ++pIter) {
        pStream->WriteInt((unsigned)pIter->mpSecond);
        pStream->WriteInt((unsigned)pIter->mpFirst);
        pStream->WriteBytes(&pIter->mField08, 4);
    }
    pStream->Close();
}

// @ 0x00bda6a0
extern "C" bool ContainsInt(const cPtrVec* pVec, const int32_t* pValue) throw(...)
{
    const int32_t* pEnd = (const int32_t*)pVec->mpEnd;
    const int32_t* pIter = (const int32_t*)pVec->mpBegin;
    while (pIter != pEnd) {
        if (*pIter == *pValue)
            break;
        ++pIter;
    }
    return pIter != pEnd;
}

// @ 0x00bda6d0
void __stdcall DestroyRefPairs(cAutoRef12* pFirst, cAutoRef12* pLast)
{
    for (; pFirst < pLast; pFirst += 1) {
        cAutoRefData* pSecond = pFirst->mpSecond;
        if (pSecond)
            pSecond->Release();
        cAutoRefData* pFirst0 = pFirst->mpFirst;
        if (pFirst0)
            pFirst0->Release();
    }
}

// @ 0x00bda710
void __stdcall DestroyCultureTargetInfo(tCultureTargetInfo_s00bd_a190* pFirst, tCultureTargetInfo_s00bd_a190* pLast)
{
    for (; pFirst < pLast; pFirst += 1) {
        cGameData_s00bd_a190* pCulture = pFirst->mpCultureObject;
        if (pCulture)
            pCulture->ReleaseGameData();
        cGameData_s00bd_a190* pTarget = pFirst->mpAttackTarget;
        if (pTarget)
            pTarget->ReleaseGameData();
        DestroyGonzagoTimer(pFirst->mConvertedTimer);
        DestroyGonzagoTimer(pFirst->mConvertCheckTimer);
    }
}

// ---- item of slice s00bda7d0 begin (lifted byte-exact source)

// @ 0x00bda7d0
extern "C" int __fastcall FUN_00bda7d0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)((self));
    t1002 = (int)((a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    *(int*)((char*)(t1001)) = (int)(t1003);
    t1004 = (int)(*(int*)((char*)(t1002) + 4));
    *(int*)((char*)(t1001) + 4) = (int)(t1004);
    *(float*)((char*)(t1001) + 8) = (float)(*(float*)((char*)(t1002) + 8));
    *(float*)((char*)(t1001) + 12) = (float)(*(float*)((char*)(t1002) + 12));
    *(float*)((char*)(t1001) + 16) = (float)(*(float*)((char*)(t1002) + 16));
    *(float*)((char*)(t1001) + 20) = (float)(*(float*)((char*)(t1002) + 20));
    *(float*)((char*)(t1001) + 24) = (float)(*(float*)((char*)(t1002) + 24));
    *(float*)((char*)(t1001) + 28) = (float)(*(float*)((char*)(t1002) + 28));
    *(float*)((char*)(t1001) + 32) = (float)(*(float*)((char*)(t1002) + 32));
    *(float*)((char*)(t1001) + 36) = (float)(*(float*)((char*)(t1002) + 36));
    *(float*)((char*)(t1001) + 40) = (float)(*(float*)((char*)(t1002) + 40));
    *(float*)((char*)(t1001) + 44) = (float)(*(float*)((char*)(t1002) + 44));
    *(float*)((char*)(t1001) + 48) = (float)(*(float*)((char*)(t1002) + 48));
    *(float*)((char*)(t1001) + 52) = (float)(*(float*)((char*)(t1002) + 52));
    *(float*)((char*)(t1001) + 56) = (float)(*(float*)((char*)(t1002) + 56));
    *(float*)((char*)(t1001) + 60) = (float)(*(float*)((char*)(t1002) + 60));
    *(float*)((char*)(t1001) + 64) = (float)(*(float*)((char*)(t1002) + 64));
    *(float*)((char*)(t1001) + 68) = (float)(*(float*)((char*)(t1002) + 68));
    *(float*)((char*)(t1001) + 72) = (float)(*(float*)((char*)(t1002) + 72));
    *(float*)((char*)(t1001) + 76) = (float)(*(float*)((char*)(t1002) + 76));
    return (int)(t1001);
}
// ---- item of slice s00bda7d0 end

// @ 0x00bda760
cRefOps* __thiscall cRefOps::AssignRefPairObj(const cAutoRef12* pSrc)
{
    cAutoRef12* pDst = (cAutoRef12*)this;
    cAutoRefData* pNew = pSrc->mpFirst;
    cAutoRefData* pOld = pDst->mpFirst;
    if (pNew != pOld) {
        if (pNew)
            pNew->AddRef();
        pDst->mpFirst = pNew;
        if (pOld)
            pOld->Release();
    }
    pNew = pSrc->mpSecond;
    pOld = pDst->mpSecond;
    if (pNew != pOld) {
        if (pNew)
            pNew->AddRef();
        pDst->mpSecond = pNew;
        if (pOld)
            pOld->Release();
    }
    pDst->mField08 = pSrc->mField08;
    return this;
}

// 0x00bda7d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bda7d0/s00bda7d0.cpp
inline void __thiscall cRefOps::CopyTransform50Obj(const void* pSrc)
{
    void* pDst = this;
    const uint32_t* pS = (const uint32_t*)pSrc;
    uint32_t* pD = (uint32_t*)pDst;
    pD[0] = pS[0];
    pD[1] = pS[1];
    for (int32_t n = 2; n < 0x14; ++n)
        ((float*)pD)[n] = ((const float*)pS)[n];
}

struct Bucket20 {
    float mA, mB, mC, mD;
    uint32_t mE;
};

// @ 0x00bda850
Bucket20* CopyBucket20(Bucket20* pSrc, Bucket20* pEnd, Bucket20* pDst)
{
    while (pSrc != pEnd) {
        if (pDst) {
            pDst->mA = pSrc->mA;
            pDst->mB = pSrc->mB;
            pDst->mC = pSrc->mC;
            pDst->mD = pSrc->mD;
            pDst->mE = pSrc->mE;
        }
        ++pSrc;
        ++pDst;
    }
    return pDst;
}

// @ 0x00bda8d0
cAutoRef12* CopyRefPairs(cAutoRef12* pSrc, cAutoRef12* pEnd, cAutoRef12* pDst)
{
    while (pSrc != pEnd) {
        if (pDst) {
            cAutoRefData* pFirst = pSrc->mpFirst;
            pDst->mpFirst = pFirst;
            if (pFirst)
                pFirst->AddRef();
            cAutoRefData* pSecond = pSrc->mpSecond;
            pDst->mpSecond = pSecond;
            if (pSecond)
                pSecond->AddRef();
            pDst->mField08 = pSrc->mField08;
        }
        ++pSrc;
        ++pDst;
    }
    return pDst;
}

// @ 0x00bda930
cAutoRef12* DestroyRefPairsReturn(cAutoRef12* pSrc, cAutoRef12* pEnd, cAutoRef12* pDst)
{
    while (pSrc != pEnd) {
        cAutoRefData* pSecond = pSrc->mpSecond;
        if (pSecond)
            pSecond->Release();
        cAutoRefData* pFirst = pSrc->mpFirst;
        if (pFirst)
            pFirst->Release();
        ++pSrc;
        ++pDst;
    }
    return pDst;
}

// @ 0x00bda980
cAutoRef12* AssignRefPairRange(cAutoRef12* pSrc, cAutoRef12* pEnd, cAutoRef12* pDst)
{
    while (pSrc != pEnd) {
        cAutoRefData* pNew = pSrc->mpFirst;
        cAutoRefData* pOld = pDst->mpFirst;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            pDst->mpFirst = pNew;
            if (pOld)
                pOld->Release();
        }
        pNew = pSrc->mpSecond;
        pOld = pDst->mpSecond;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            pDst->mpSecond = pNew;
            if (pOld)
                pOld->Release();
        }
        pDst->mField08 = pSrc->mField08;
        ++pSrc;
        ++pDst;
    }
    return pDst;
}

// @ 0x00bdaa90
ElevRecord* CopyBucket28(ElevRecord* pSrc, ElevRecord* pEnd, ElevRecord* pDst)
{
    while (pSrc != pEnd) {
        if (pDst) {
            pDst->mf0 = pSrc->mf0;
            pDst->mf1 = pSrc->mf1;
            pDst->mf2 = pSrc->mf2;
            pDst->mu0 = pSrc->mu0;
            pDst->mu1 = pSrc->mu1;
            pDst->mu2 = pSrc->mu2;
            pDst->mb0 = pSrc->mb0;
        }
        ++pSrc;
        ++pDst;
    }
    return pDst;
}

struct il2c_vc0_s00bdaae0 {
    virtual void s0();
};
struct il2c_vc1_s00bdaae0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00bdaae0 {
    virtual void s0();
};
struct il2c_vc3_s00bdaae0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00bdaae0
cAutoRef12* AssignRefPairRangeBackward(cAutoRef12* pFirst, cAutoRef12* pLast, cAutoRef12* pDstEnd)
{
    int t1036;
    if ((*(int*)&pLast) != (int)pFirst) {
        do {
            (*(int*)&pLast) = (int)((*(int*)&pLast) - 12);
            int t1006 = *(int*)((char*)((*(int*)&pLast)));
            (*(int*)&pDstEnd) = (int)((*(int*)&pDstEnd) - 12);
            int t1007 = *(int*)((char*)((*(int*)&pDstEnd)));
            if (t1006 != t1007) {
                if (t1006 != 0) {
                    ((il2c_vc0_s00bdaae0*)t1006)->s0();
                }
                *(int*)((char*)((*(int*)&pDstEnd))) = t1006;
                if (t1007 != 0) {
                    ((il2c_vc1_s00bdaae0*)t1007)->s1();
                }
            }
            int t1020 = *(int*)((char*)((*(int*)&pLast)) + 4);
            int t1021 = *(int*)((char*)((*(int*)&pDstEnd)) + 4);
            if (t1020 != t1021) {
                if (t1020 != 0) {
                    ((il2c_vc2_s00bdaae0*)t1020)->s0();
                }
                *(int*)((char*)((*(int*)&pDstEnd)) + 4) = t1020;
                if (t1021 != 0) {
                    ((il2c_vc3_s00bdaae0*)t1021)->s1();
                }
            }
            *(int*)((char*)((*(int*)&pDstEnd)) + 8) = (int)(((int)(*(int*)((char*)((*(int*)&pLast)) + 8))));
        } while ((*(int*)&pLast) != (int)pFirst);
    }
    return (cAutoRef12*)((int)((*(int*)&pDstEnd)));
}

// @ 0x00bdab60
namespace Simulator {
cCulturalTarget_s00bd_a190::cCulturalTarget_s00bd_a190()
{
    mGameData.Ctor();
    mCombatant.Ctor();
    mSpatial.Ctor();

    mAttackState = 0;

    mGameData.mpVtbl = (void*)g_1468618;
    mpVtbl04 = (void*)g_1468608;
    mCombatant.mpVtbl = (void*)g_14685a0;
    mSpatial.mpVtbl = (void*)g_14684d8;

    mGateIndex = 0xff;
    mAttackerPoliticalID = 0xffffffff;

    mAttackOrders.mpBegin = 0;
    mAttackOrders.mpEnd = 0;
    mAttackOrders.mpCapacity = 0;
    mAttackers.mpBegin = 0;
    mAttackers.mpEnd = 0;
    mAttackers.mpCapacity = 0;
    mpHitSphere = 0;
    mAngerLevel = 0;
    mLastDancingCrowdFraction = 0.0f;
    mLastAngryCrowdFraction = 0.0f;
}
}  // namespace Simulator

struct R_s00bdace0 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00bdace0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_014684d8[];
extern "C" unsigned char g_014685a0[];
extern "C" unsigned char g_01468608[];
extern "C" unsigned char g_01468618[];
// @ 0x00bdace0
cCulturalTarget_s00bd_a190::~cCulturalTarget_s00bd_a190()
{
    int t1003 = (int)this;
    int t1005 = t1003 + 56;
    int t1006 = t1003 + 256;
    _ReadWriteBarrier();
    *(int*)t1003 = (int)g_01468618;
    *(int*)((char*)t1003 + 4) = (int)g_01468608;
    *(int*)t1005 = (int)g_014685a0;
    *(int*)t1006 = (int)g_014684d8;
    int t1007 = *(int*)((char*)t1003 + 520);
    if (t1007 != 0) {
        ((il2c_vc0_s00bdace0*)t1007)->s1();
    }
    ((cStarRecordVector_s00ae_6970*)(t1003 + 500))->Destroy();
    int t1017 = *(int*)((char*)t1003 + 480);
    if (t1017 != 0) {
        if (*(int*)((char*)t1017 - 4) != 0) {
            operator delete[]((void *)t1017);
        }
    }
    FUN_00c8a420((Spatial*)t1006);
    ((cCombatant*)t1005)->cCombatant::~cCombatant();
    ((SP::cGameData_s00b1_81d0*)t1003)->DtorBody();
}

// @ 0x00bdad60
bool cCulturalTarget_s00bd_a190::RemoveAttacker(cGameData_s00bd_a190* pTarget)
{
    typedef EA::AutoRefCount<OwnerObj> AttackerRef;
    struct AttackerVec {                                 // eastl::vector<EA::AutoRefCount<...>>
        AttackerRef* mpBegin;
        AttackerRef* mpEnd;
        AttackerRef* mpCapacity;
        uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
        bool empty() const { return mpBegin == mpEnd; }
        AttackerRef& operator[](uint32_t n) { return *(mpBegin + n); }
        AttackerRef& front() { return *mpBegin; }
        void pop_back() { --mpEnd; mpEnd->~AttackerRef(); }
    };
    struct Target {
        char        pad000[0x1d8];
        int32_t     mAttackState;                        // +0x1d8
        uint32_t    mAttackerPoliticalID;                // +0x1dc
        char        pad1e0[0x14];
        AttackerVec mAttackers;                          // +0x1f4
    };
    Target* self = (Target*)this;
    bool bResult = false;
    OwnerObj* pKey = pTarget ? (OwnerObj*)pTarget->Cast(kCultureTargetCastType) : 0;
    int32_t i = 0;
    int32_t nCount = self->mAttackers.size();
    int32_t nIndex = -1;
    for (; i < nCount && nIndex < 0; ++i) {
        if (self->mAttackers[i] == pKey)
            nIndex = i;
    }
    if (nIndex >= 0) {
        --nCount;
        for (int32_t j = nIndex; j < nCount; ++j)
            self->mAttackers[j] = self->mAttackers[j + 1];
        self->mAttackers.pop_back();
        bResult = true;
    }
    if (self->mAttackState != 0) {
        if (self->mAttackers.empty()) {
            self->mAttackState = 1;
            self->mAttackerPoliticalID = 0xffffffff;
            return bResult;
        }
        self->mAttackState = 2;
        self->mAttackerPoliticalID = (uint32_t)self->mAttackers.front()->mSub508.GetID();
    }
    return bResult;
}

// @ 0x00bdaea0
void cSimObject::UpdateAggregationRadius()
{
    if (!mpCityHall)
        return;
    if (!((cCityHall_s00be_bdb0*)mpCityHall)->GetHallTarget())
        return;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        cCityHall* pHall = mpCityHall;
        float fRadius = pHall->mTransform34.GetRadius() * kCultureScaleSpace;
        ((cCityHall_s00be_bdb0*)pHall)->GetHallTarget()->mRadius = fRadius;
        return;
    }
    const float* pScale = &kCultureScalePlanet;
    float fWallRadius[2];
    fWallRadius[1] = mpCityWalls->mRadius;
    fWallRadius[0] = mpCityWalls->mRadius;
    fWallRadius[1] = sqrtf(fWallRadius[0] * fWallRadius[1]) * *pScale;
    ((cCityHall_s00be_bdb0*)mpCityHall)->GetHallTarget()->mRadius = fWallRadius[1];
}

static inline cSPVector3 Normalized_bdaf50(const Vector3& v)
{
    float inverseLength = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + kSqrtEpsilon_s00bd_a190);
    return cSPVector3(v.x * inverseLength, v.y * inverseLength, v.z * inverseLength);
}
static inline cSPVector3 Offset_bdaf50(const cSPVector3& a, const cSPVector3& b) { Vector3 r;
    r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return cSPVector3(r); }
static inline cSPVector3 UnitDirection_bdaf50(const Vector3& v) { float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + kSqrtEpsilon_s00bd_a190); return cSPVector3(s * v.x, s * v.y, s * v.z); }
// @ 0x00bdaf50
void cSimObject::FillCulturalTargetPoints()
{
    cPositionVec points;
    mpCityWalls->FillPoints(&points);
    for (uint32_t i = 0; i < 4; ++i) {
        mCulturalTargets[i]->mSpatial.SetPosition(&points[i]);
        Quaternion orientation;
        const cSPVector3 offset = Offset_bdaf50(points[i], ((cCityPlace_bd94a0*)this)->GetPlanetPosition());
        SP::cSpatialObject* __restrict pTarget = (SP::cSpatialObject*)&mCulturalTargets[i]->mSpatial;
        pTarget->SetOrientation(*(cSPQuaternion*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(&orientation, (const ::Vec3*)&points[i], (const ::Vec3*)&UnitDirection_bdaf50(offset)));
    }
}

struct cEffectPlayerView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void PlayEffect(uint32_t effect, const cSPVector3& position, const cSPVector3& facing);   // +0x60
};
static inline cSPVector3 ScaledBy(const float& scale, const cSPVector3& v)
{
    cSPVector3 scaled;
    scaled.x = scale * v.x;
    scaled.y = scale * v.y;
    scaled.z = scale * v.z;
    return scaled;
}
static inline Vector3 SumOf(const cSPVector3& a, cSPVector3 b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00bdb0b0
void cSimObject::EmitCulturalEffect()
{
    mbField2E6 = 0;
    if (!mpCityHall)
        return;
    uint32_t effect;   // retail leaves it unset for any other state
    switch (mContextState) {
    case 0: effect = kCulturalEffect0; break;
    case 1: effect = kCulturalEffect1; break;
    case 2: effect = kCulturalEffect2; break;
    }
    const SP::cSpatialObject& hall = *(const SP::cSpatialObject*)&mpCityHall->mTransform34;
    // the point above the middle of the hall, at the height of its model
    const cSPBoundingBox& extents = hall.GetLocalExtents();
    const cSPVector3 position = SumOf(hall.GetPosition(), ScaledBy(extents.mMax.z, Normalized_bdaf50(hall.GetPosition())));
    ((cEffectPlayerView*)SP::GameViewManager())->PlayEffect(effect, position, hall.GetFacing());
}

struct il2c_vc0_s00bdb200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
// @ 0x00bdb200
bool cCity_s00bd_a190::HasTradePartnerCiv(int32_t nNounID)
{
    int t1004 = (int)this;
    int t1014 = 0;
    if (((int)(((int)(((int)(*(int*)((char*)t1004 + 1376))) - *(int*)((char*)t1004 + 1372))) / 12)) != 0) {
        int t1017 = 0;
        do {
            int t1023 = (int)((il2c_vc0_s00bdb200*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1017 + ((int)(*(int*)((char*)t1004 + 1372))))))) + 1424)))))->s19();
            if (t1023 == (int)nNounID) {
                return true;
            }
            t1014 = t1014 + 1;
            t1017 = t1017 + 12;
        } while ((unsigned int)t1014 < (unsigned int)(((int)(((int)(((int)(*(int*)((char*)t1004 + 1376))) - *(int*)((char*)t1004 + 1372))) / 12))));
    }
    return false;
}

namespace port_00bdb280_fix {
extern "C" double __cdecl sqrt(double);
struct Vector3_p { float x, y, z; };
static inline float Distance(const Vector3_p& a, const Vector3_p& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return (float)sqrt(dz * dz + (dx * dx + dy * dy));
}
struct Model3_p {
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
    virtual const Vector3_p& GetPosition() = 0;                       // +0x2c
};
struct Profile_p {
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
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual int GetKind() = 0;                                      // +0x4c
};
struct Creature_p {
    char     mPad000[0x120];
    char     mModel[0x470];             // +0x120
    Profile_p* mpProfile;               // +0x590
    Model3_p& Model() { return *(Model3_p*)mModel; }
};
struct Member_p {
    Creature_p* mpCreature;
    int       mnData04[2];
};
struct MemberVector_p {
    Member_p* mpBegin;
    Member_p* mpEnd;
    Member_p* mpCapacity;
    int     mnAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Member_p& operator[](unsigned n) { return mpBegin[n]; }
};
struct CityLocal {
    char         mPad000[0x120];
    char         mModel[0x43c];         // +0x120
    MemberVector_p mMembers;            // +0x55c
    Model3_p& Model() { return *(Model3_p*)mModel; }
};
}

// @ 0x00bdb280
cCity_s00bd_a190* cCity_s00bd_a190::FindTradePartnerCity(int32_t nNounID)
{
    using namespace port_00bdb280_fix;
    Creature_p* pBest = 0;
    float fBest = 3.402823466e+38f;
    CityLocal* self = (CityLocal*)this;
    for (unsigned i = 0; i < self->mMembers.size(); ++i) {
        if (self->mMembers[i].mpCreature->mpProfile->GetKind() == nNounID) {
            const Vector3_p& vOther = self->mMembers[i].mpCreature->Model().GetPosition();
            const float f = Distance(self->Model().GetPosition(), vOther);
            if (f < fBest) {
                fBest = f;
                pBest = self->mMembers[i].mpCreature;
            }
        }
    }
    return (cCity_s00bd_a190*)pBest;
}

struct R_s00bdb3b0 {
    static int __cdecl FUN_00b3d300(...);
};
struct il2c_gm0_s00bdb3b0 { int m(); };
typedef int (il2c_gm0_s00bdb3b0::*il2c_gp0_s00bdb3b0)();
struct il2c_vc1_s00bdb3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_gm2_s00bdb3b0 { int m(); };
typedef int (il2c_gm2_s00bdb3b0::*il2c_gp2_s00bdb3b0)();
extern "C" unsigned char g_01654c04[];
extern "C" int __cdecl FUN_00b5b800(...);
// @ 0x00bdb3b0
void CStub::FUN_00bdb3b0(int b, int a)
{
    int t1045;
    m648 = 1;
    m640 = (int)a;
    m644 = (int)b;
    int t1007 = (int)SP::GetCurrentGameMode();
    if (t1007 == (int)g_01654c04) {
        int t1011 = *(int*)&m590;
        if ((int)b != 0) {
            t1007 = (int)(((il2c_gm0_s00bdb3b0*)(((int)((int)b + 52))))->*(*(il2c_gp0_s00bdb3b0*)&(*(int*)((char*)(((int)(*(int*)((char*)b + 52)))) + 88))))();
            if ((unsigned char)t1007 != (unsigned char)0) {
                if ((int)a != 0) {
                    return;
                }
                if (t1011 == 0) {
                    return;
                }
                int t1017 = (int)SP::NounManager();
                t1007 = (int)((SP::cGameNounManager*)t1017)->GetPlayerCivilization();
                if (t1011 == t1007) {
                    return;
                }
                (((SP::cCivilization_s00be_eb70*)t1011)->*(int (SP::cCivilization_s00be_eb70::*)())&SP::cCivilization_s00be_eb70::RestartTimer378)();
                return;
            }
        }
        t1007 = (int)((il2c_vc1_s00bdb3b0*)(((int)this + 288)))->s22();
        if ((unsigned char)t1007 != (unsigned char)0) {
            int t1039 = (int)(((il2c_gm2_s00bdb3b0*)(((int)((int)b + 1288))))->*(*(il2c_gp2_s00bdb3b0*)&(*(int*)((char*)(((int)(*(int*)((char*)b + 1288)))) + 16))))();
            t1007 = (int)((SP::cGameNounManager*)(((int)SP::NounManager())))->GetCivilizationById((unsigned int)t1039);
            if ((int)a == 0) {
                if (t1007 != 0) {
                    t1007 = (((SP::cCivilization_s00be_eb70*)t1007)->*(int (SP::cCivilization_s00be_eb70::*)())&SP::cCivilization_s00be_eb70::RestartTimer378)();
                }
            }
        }
    }
}

struct RepairCombatant_bdb470 {                          // SP::cCombatant
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Repair(bool immediate);               // slot 11
    __forceinline int GetDamageState() { return DamageStateOf(this); }                                // 0x008e7f80 GetDamageState ret 0
};
struct RepairTurretBase_bdb470 { virtual void v0(); char pad04[0x588 - 0x04]; };
struct RepairTurret_bdb470 : RepairTurretBase_bdb470, RepairCombatant_bdb470 {};
struct RepairBuildingBase_bdb470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int GetNounID();                           // slot 14
    char pad04[0x120 - 0x04];
};
struct RepairBuilding_bdb470 : RepairBuildingBase_bdb470, RepairCombatant_bdb470 {};
template <class T> struct RepairVector_bdb470 {
    T** mpBegin; T** mpEnd;
    int size() const { return mpEnd - mpBegin; }
    T* operator[](int i) const { return mpBegin[i]; }
};
// @ 0x00bdb470
u8 CStub::FUN_00bdb470(int key)
{
    if (key == 0x436f315 /* turrets */) {
        RepairVector_bdb470<RepairTurret_bdb470>& turrets = *(RepairVector_bdb470<RepairTurret_bdb470>*)&m354;
        int count = turrets.size();
        for (int i = 0; i < count; i++) {
            RepairCombatant_bdb470* combatant = turrets[i];
            if (combatant->GetDamageState() == 2) {
                combatant->Repair(false);
                if (m2f0 != 0) {
                    ActivePlanetStub* planet = (ActivePlanetStub*)FUN_01021260();
                    m2f0->FUN_00ff2810(this, planet->m13c);
                }
                return true;
            }
        }
        return false;
    } else {
        RepairVector_bdb470<RepairBuilding_bdb470>& buildings = *(RepairVector_bdb470<RepairBuilding_bdb470>*)&m340;
        int count = buildings.size();
        for (int i = 0; i < count; i++) {
            RepairBuilding_bdb470* building = buildings[i];
            if (building->GetNounID() == key && building->GetDamageState() == 2) {
                building->Repair(false);
                if (m2f0 != 0) {
                    ActivePlanetStub* planet = (ActivePlanetStub*)FUN_01021260();
                    m2f0->FUN_00ff2810(this, planet->m13c);
                }
                return true;
            }
        }
    }
    return false;
}

// @ 0x00bdb590
int CStub::FUN_00bdb590(int* key, int* out)
{
    int best = 0;
    int bestScore = 0;
    for (int slotIdx = 0; (u32)slotIdx < 14; ++slotIdx) {
        void* slot = m3ec.FUN_00af9ff0((u32)slotIdx);
        bool skipSlot = false;
        if (slot != 0) {
            void* object = ((SlotObjStub*)slot)->FUN_00fcc210();
            if (object != 0) {
                Host* building = ((Object*)object)->QueryInterface(0xe9cb8ba);
                if (building != 0 && building->cmb.GetDamageState() != 2)
                    skipSlot = true;
            }
            if (!skipSlot && FUN_00bda000(slotIdx)) {
                int score = 0;
                for (u32 neighborIndex = 0; neighborIndex < 14; ++neighborIndex) {
                    if ((u32)slotIdx != neighborIndex) {
                        SP::cCityWalls_s00be_9d60* walls = (SP::cCityWalls_s00be_9d60*)((cCommunity_s00bda200*)this)->GetWalls();
                        if (walls->mBuildingLinks[slotIdx][neighborIndex]) {
                            void* neighborSlot = m3ec.FUN_00af9ff0(neighborIndex);
                            if (neighborSlot != 0) {
                                void* neighborObject = ((SlotObjStub*)neighborSlot)->FUN_00fcc210();
                                Host* neighbor = neighborObject ? ((Object*)neighborObject)->QueryInterface(0xe9cb8ba) : 0;
                                if (neighbor) {
                                    if (key == (int*)0x18ea2cc) {
                                        if (neighbor->GetType() == 0x18eb106 || neighbor->GetType() == 0x18ea1eb) {
                                            score += 50;
                                            if (!FUN_00bd8b80())
                                                score += 30;
                                        } else if (neighbor->GetType() == 0x1a56aba) {
                                            score -= 10;
                                        }
                                    } else if (key == (int*)0x1a56aba) {
                                        if (neighbor->GetType() == 0x18eb106 || neighbor->GetType() == 0x18ea1eb) {
                                            score += 90 - SseTruncToInt(m304);
                                            if (FUN_00bd7e20())
                                                score += 20;
                                        } else if (neighbor->GetType() == 0x18ea2cc) {
                                            score -= 10;
                                        }
                                    } else if (key == (int*)0x18eb106) {
                                        if (neighbor->GetType() == 0x18ea2cc) {
                                            score += 50;
                                            if (!FUN_00bd8b80())
                                                score += 30;
                                        } else {
                                            if (neighbor->GetType() == 0x1a56aba) {
                                                score += 90 - SseTruncToInt(m304);
                                                if (FUN_00bd7e20())
                                                    score += 20;
                                            }
                                        }
                                    }
                                } else if (key == (int*)0x18eb106) {
                                    score += 10;
                                }
                            }
                        }
                    }
                }
                if (score > bestScore) {
                    best = (int)slot;
                    bestScore = score;
                }
            }
        }
    }
    if (out)
        *out = bestScore;
    return best;
}

struct il2c_vc0_s00bdb7f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual int s37(int);
};
// @ 0x00bdb7f0
void CStub::FUN_00bdb7f0(int obj, int kind)
{
    int t1003, t1020;
    int t1000 = (int)kind;
    do {
        int il2c_f1 = 0;
        if (t1000 <= 267453729) {
            if (t1000 != 267453729) {
                if (t1000 != 27614797) {
                    if (t1000 == 248176194) {
                        t1003 = 1203833171;
                        break;
                    }
                } else {
                    t1003 = 1925484929;
                    break;
                }
            }
        } else if (t1000 == 268938851) {
            il2c_f1 = 1;
        }
        if (il2c_f1 == 0) {
            t1003 = 1312782199;
            break;
        }
        t1003 = (-1712771323);
    } while (0);
    int t1005 = *(int*)&m590;
    if (t1005 != 0) {
        if (*(int*)((int)(((ModelHolder_s00bf_9770*)t1005)->*(int (ModelHolder_s00bf_9770::*)(unsigned int))&ModelHolder_s00bf_9770::GetModelTypeKey)(t1003)) == 0) {
            (((CivStub_s00bf_9780*)t1005)->*(void (CivStub_s00bf_9780::*)(unsigned int))&CivStub_s00bf_9780::FUN_00bf9780)(t1003);
        }
        int t1019 = t1005;
        t1000 = (int)((il2c_vc0_s00bdb7f0*)((int)obj + 52))->s37((int)(((int)(((ModelHolder_s00bf_9770*)t1019)->*(int (ModelHolder_s00bf_9770::*)(unsigned int))&ModelHolder_s00bf_9770::GetModelTypeKey)(t1003))));
    }
}

// @ 0x00bdb880
bool CStub::FUN_00bdb880(int spec)
{
    switch (spec) {
    case 2:
        return m590->m298 >= 3;
    case 1:
        return (m32c != gOriginPosition.x || m330 != gOriginPosition.y || m334 != gOriginPosition.z) &&
            m590->m298 >= 2;
    case 0:
        return m590->m298 >= 1;
    }
    return false;
}

// @ 0x00bdb930
__declspec(noinline) u8 CStub::FUN_00bdb930(int spec, int arg)
{
    if (spec == 4)
        return 1;
    if (spec == -1)
        return 0;
    if (m540 != spec)
        return 0;
    return FUN_00bdb880(arg);
}

// Reads a float property when the list has one.
static __forceinline void ReadFloatProperty(SP::cPropertyList* list, uint32_t id, float& out)
{
    if (list) {
        const EA::Variant* value;
        if (list->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeFloat)
            out = *value->GetFloat();
    }
}

// @ 0x00bdb960
float CStub::FUN_00bdb960()
{
    float base = 3e+01f;
    float perItem = 1e+01f;
    EA::AutoRefCount<SP::cPropertyList> list;
    SP::cIPropertyManager* manager = SP::PropertyManager();
    if (manager->GetPropertyList(0x6b3f727b, list.AsPPTypeParam())) {
        ReadFloatProperty(list.mpObject, 0x39d48e7, base);
        ReadFloatProperty(list.mpObject, 0x78aeaf4b, perItem);
    }
    uint32_t count = (uint32_t)(m344 - m340);
    return (float)count * perItem + base;
}

// @ 0x00bdba80
float CStub::FUN_00bdba80()
{
    return FUN_00bdb960() * sqrtf(m53c + 1.0f);
}

// @ 0x00bdbaa0
void CStub::FUN_00bdbaa0()
{
    int cnt = (int)((m74 - m70) / 0x14);
    if ((u32)cnt < 4)
        return;
    if (m324 == 0)
        return;
    struct V3 { int x, y, z; };
    struct Pt { V3 p; float w; int pad; };
    struct { V3* b; V3* e; V3* c; const char* name; int flags; } pts;
    pts.b = 0; pts.e = 0; pts.c = 0;
    m324->FillPoints(&pts);
    ((Pt*)m70)[0].p = pts.b[0]; ((Pt*)m70)[0].w = 5.0f;
    ((Pt*)m70)[1].p = pts.b[1]; ((Pt*)m70)[1].w = 5.0f;
    ((Pt*)m70)[2].p = pts.b[2]; ((Pt*)m70)[2].w = 5.0f;
    ((Pt*)m70)[3].p = pts.b[3]; ((Pt*)m70)[3].w = 5.0f;
    if (pts.b != 0 && *((int*)pts.b - 1) != 0)
        operator delete[](pts.b);
}

// @ 0x00bdbbb0
void CStub::FUN_00bdbbb0()
{
    float acc = 0.0f;
    for (int i = 10; i != 0; --i) {
        float tmp[3];
        acc += ((cPlanetModel_s00b8_32d0*)SP::PlanetModel())->FUN_00b83620((**(int(__thiscall**)(CStub*, float*))(*(volatile int*)this + 0x5c))(this, tmp), FUN_00bdb960());
    }
    m53c = acc * 0.1f;
}

// @ 0x00bdbc20
void CStub::FUN_00bdbc20(int* modelKey)
{
    if (mCityCreature) {
        ((cCity_s00bd_91e0*)this)->ClearCreature();
        return;
    }
    m790.Restart();

    cCityCreatureWorld* world = ((cCityCreatureView*)SP::GameViewManager())->GetCreatureWorld();
    if (*modelKey == 0)
        modelKey = (int*)(m590->FUN_00bef950() + 0x504);
    mCityCreature = world->CreateCreature(modelKey, 2, &gOriginPosition, &g_156e16c, 1);
    if (!mCityCreature)
        return;

    mCityCreature->SetTurnRate(6);
    mCityCreature->mPosition = ((SP::cBuilding*)m320)->GetPosition();
    const cSPQuaternion& hallOrientation = ((SP::cBuilding*)m320)->GetOrientation();
    CreatureOrientation hall(hallOrientation.x, hallOrientation.y, hallOrientation.z, hallOrientation.w);
    mCityCreature->mOrientation = CreatureOrientation(hall.y, -hall.x, hall.w, -hall.z);
    mCityCreature->mScale = 60.0f;
    cCityCreature* __restrict creature = mCityCreature;
    creature->SetColor(cCityCreature::Opaque(m590->mColor));
    int loopHandle = creature->LoadAnimation(0x8bff672a, 0);
    m7b0 = loopHandle;
    mCityCreature->SetAnimationLooping(loopHandle, 1);
    mCityCreature->StartAnimation(loopHandle);
    int poseHandle = mCityCreature->PlayAnimation(0x8ff6177c, 0);
    mCityCreature->SetAnimationSpeed(poseHandle, kEmitScale);
    m7b4 = mCityCreature->PlayAnimation(0x64be2be, 0);
    mCityCreature->Teleport(1);
}

// Declarations the functions below use (from _at_00bd0000.cpp).
// ---- migrated from match/slices/s00bdb3b0/s00bdb3b0.cpp ----
int g_168c3b4;

float g_168c3b0;

float g_168c3ac;

struct TimerStub_s00bdbe50 {
    __forceinline unsigned long long FUN_00bc3190() { return ((const SP::cSPTimer*)this)->GetElapsedTime(); }                        // 0x00bc3190
};

struct CStub_s00bdbe50 {
    char mPad000[0x764];
    void* m764;                                               // +0x764
    char mPad768[0x28];
    TimerStub_s00bdbe50 m790;                                 // +0x790
    __forceinline void FUN_00bd9dd0() { ((cCity_s00bd_91e0*)this)->ClearCreature(); }                                      // 0x00bd9dd0
    void FUN_00bdbe50();                                      // 0x00bdbe50
};

__forceinline void SimOps::FUN_00bdbe50() { ((CStub_s00bdbe50*)this)->FUN_00bdbe50(); }

// @ 0x00bdbe50
void CStub_s00bdbe50::FUN_00bdbe50()
{
    if (m764 != 0) {
        unsigned long long t = m790.FUN_00bc3190();
        float f = (float)t * 0.001f;
        if ((g_168c3b4 & 1) == 0) {
            g_168c3b4 |= 1;
            g_168c3b0 = 18.0f;
        }
        if ((g_168c3b4 & 2) == 0) {
            g_168c3b4 |= 2;
            g_168c3ac = g_168c3b0 - 4.0f;
        }
        if (f > g_168c3b0)
            FUN_00bd9dd0();
    }
}

struct EffectStub_s00bdbf10 {
    virtual void v0(); virtual void Release(); virtual void Start(int hardStart);
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void SetTransform(const void* transform);
};
struct EffectsStub_s00bdbf10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool CreateEffect(int effectID, int groupID, EffectStub_s00bdbf10** ppEffect);   // +0x2c
};

// @ 0x00bdbf10
void CStub::FUN_00bdbf10()
{
    if (((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->DoMissionsPreventHostility(SP::GetActivePlanet(), &g_168bda0))
        return;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        ((SP::cSPSimulatorSpaceGame*)SP_SpaceGameGet())->f5180(0x13);
        if (m220 <= 0.0f) {
            EffectStub_s00bdbf10* pEffect = 0;
            EffectsStub_s00bdbf10* pManager = (EffectsStub_s00bdbf10*)SP::EffectsManager();
            if (pEffect != 0) {
                EffectStub_s00bdbf10* pOld = pEffect;
                pEffect = 0;
                _ReadWriteBarrier();
                pOld->Release();
            }
            if (pManager->CreateEffect(0x4dbd616, 0, &pEffect)) {
                XformMsg_s00bd_c350 msg;
                Vector3 pos;
                m324->GetCenter(&pos);
                msg.mFlags |= 4;
                ++msg.mCount;
                msg.mPosition = pos;
                pEffect->SetTransform(&msg);
                pEffect->Start(0);
            }
            void* ap = FUN_01021260();
            if (ap != 0) {
                void* sub = ((CPlanet*)ap)->FUN_00c71e30();
                if (sub != 0)
                    ((SimUniverseStub*)gSimUniverse)->FUN_01014a80(*(int*)((char*)sub + 0x84), 0);
            }
            if (pEffect)
                pEffect->Release();
        }
    }
    m220 = ((Tuning2Stub*)GetSpaceCombatTuning())->FUN_01029b90();
}

inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = gEffectBasePosition.x;
    mTranslation.y = gEffectBasePosition.y;
    mTranslation.z = gEffectBasePosition.z;
    mScale = 1.0f;
    mRotation.Assign(gEffectBaseOrientation);
}
inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
    ++mModificationCount;
}
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    mScale = scale;
    ++mModificationCount;
}

// @ 0x00bdc050
void CStub::FUN_00bdc050()
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
    if (SP::EffectsManager()->CreateVisualEffect(0x3d6fa45, 0, effect.AsPPTypeParam()))
    {
        EA::Swarm::cTransform transform;
        const SP::cSpatialObject* const spatial = (SP::cSpatialObject*)&m120;
        transform.SetTranslation((const rw::math::fpu::Vector3Template<float, 0>&)spatial->GetPosition());
        rw::math::fpu::Matrix33Template<float, 0> rotation;
        transform.SetRotation(*SP::Matrix3FromQuaternion(&rotation, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&spatial->GetOrientation()));
        transform.SetScale(FUN_00bdb960() * g_13ef580);
        effect->SetSourceTransform(transform);
        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }
}

static inline float InverseLengthOf(const cSPVector3& v)
{
    float squaredLength = v.z * v.z;
    squaredLength += v.y * v.y;
    squaredLength += v.x * v.x;
    return 1.0f / sqrtf(squaredLength + kVectorEpsilon);
}
static inline cSPVector3 DirectionOf(cSPVector3 v)
{
    const float inverseLength = InverseLengthOf(v);
    v.x *= inverseLength;
    v.y *= inverseLength;
    v.z *= inverseLength;
    return v;
}
static inline void AssignVector(cSPVector3& target, const cSPVector3& v) { target.x = v.x; target.y = v.y; target.z = v.z; }
typedef eastl::vector<SP::cCivilization*> CivilizationList;
struct CivilizationListView { CivilizationList& GetCivilizations() { return ((CivilizationList& (__thiscall*)(void*))::FUN_00b25ca0)(this); } };   // of the noun manager
// @ 0x00bdc1a0
void CStub::FUN_00bdc1a0(int kind, const cSPVector3& position)
{
    void* const tool = m590->FUN_00bf1780(kind);
    timerStop((char*)tool + 0x88);
    cSPVector3 target = GetCulturalTargetPosition(kind, position);
    // aim above the ground, by a distance that depends on the kind
    const cSPVector3 offset = ScaledBy(kUseToolDistanceByKind[kind], DirectionOf(target));
    AssignVector(target, SumOf(((SP::cPlanetModel*)SP::PlanetModel())->DirectionToSurfaceOrWaterPosition(target), offset));
    ((ToolMgrStub*)SP::ToolManager())->UseToolStart(tool, m320 ? (char*)m320 + 0x34 : 0, &target.x, -1, 0, 0, 1);
    if (kind == 1) {
        const CivilizationList& civilizations = ((CivilizationListView*)SP::NounManager())->GetCivilizations();
        for (int i = 0; i < (int)civilizations.size(); ++i) {
            const SP::cGameData* const other = civilizations[i];
            const SP::cGameData* const own = (const SP::cGameData*)m590;
            if (other != own)
                SP::RelationshipManager()->RecordEvent(other->GetPoliticalID(), own->GetPoliticalID(), (SP::eRelationshipEvents)0x5776d99, 1.0f);
        }
    }
}

// @ 0x00bdc350
void __fastcall FUN_00bdc350(SelfB* self)
{
    if (self->m764 != 0) {
        if (self->m768 != 0) {
            self->m768->Stop(0);
            IEffect* old = self->m768;
            self->m768 = 0;
            if (old != 0)
                old->Release();
        }
        ((SP::cSPTimer*)&self->m770)->Restart();
        return;
    }

    char* p = ((char*)((SP::cCivilization_s00be_eb70*)self->m590)->GetSpeciesProfile());
    ((CStub*)self)->FUN_00bdbc20((int*)(p + 0x504));

    if (self->m768 == 0) {
        EffectsMgr* mgr = ((EffectsMgr*)SP::EffectsManager());
        IEffect* old = self->m768;
        if (old != 0) {
            self->m768 = 0;
            old->Release();
        }
        if (mgr->CreateEffect(0xb332de96, 0, &self->m768)) {
            XformMsg_s00bd_c350 msg;
            Vector3* pos = ((Vector3* (__thiscall*)(void*))
                            (*(void***)&self->m120Vtbl)[0x2c / 4])
                           (&self->m120Vtbl);
            msg.SetPos(*pos);
            Quaternion* q = ((Quaternion* (__thiscall*)(void*))
                             (*(void***)((char*)self->m320 + 0x34))[0x30 / 4])
                            ((char*)self->m320 + 0x34);
            Matrix3 rot;
            SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rot, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q);
            msg.SetRot(rot);
            self->m768->SetTransform(&msg);
            self->m768->Start(0);
        }
    }
    ((SP::cSPTimer*)&self->m770)->Restart();
}

struct ObjectInputIterator {
    Object7b0** mpCurrent;
    ObjectInputIterator(const ObjectInputIterator& other) : mpCurrent(other.mpCurrent) {}
    Object7b0* operator*() const { return *mpCurrent; }
    ObjectInputIterator& operator++() { ++mpCurrent; return *this; }
    bool operator!=(const ObjectInputIterator& other) const { return mpCurrent != other.mpCurrent; }
};

struct ObjectOutputIterator {
    int** mpCurrent;
    ObjectOutputIterator(const ObjectOutputIterator& other) : mpCurrent(other.mpCurrent) {}
    ObjectOutputIterator& operator++() { ++mpCurrent; return *this; }
};

// Native callers also forward one unused word after the output iterator.

// @ 0x00bdc7b0
ObjectOutputIterator __cdecl FUN_00bdc7b0(ObjectInputIterator first,
                                         ObjectInputIterator last,
                                         ObjectOutputIterator output, uint32_t)
{
    ObjectOutputIterator result(output);
    for (; first != last; ++first, ++result) {
        if (result.mpCurrent) {
            Object7b0* object = *first;
            int* subobject = object ? &object->mSub : 0;
            *result.mpCurrent = subobject;
            if (subobject)
                ((Void0)(*(void***)subobject)[0xbc / 4])(subobject);
        }
    }
    return result;
}

// Declarations the functions below use (from _at_00bd0000.cpp).
// ---- migrated from match/slices/s00bdc800/s00bdc800.cpp ----






struct cMessageServer_s00bdc800 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(unsigned, void*, int);                  // +0x14
};


struct cMsg_s00bdc800 {
    struct VT {
        void* v0;
        void(__thiscall* AddRef)(cMsg_s00bdc800*);
        void(__thiscall* Release)(cMsg_s00bdc800*);
    };
    VT* vt;                                                   // +0x00
    volatile long mRefs;                                      // +0x04
    int mPayload;                                             // +0x08
    char pad[0x30 - 0x0c];
    unsigned mId;                                             // +0x30
    char pad2[4];
    int f38;                                                  // +0x38
    char pad3[4];
};

// @ 0x00bdc800
extern "C" void __stdcall FUN_00bdc800(int unused, int payload)
{
    cMsg_s00bdc800* raw = (cMsg_s00bdc800*)operator new[](0x40, kAppZoneName, 0, 0, 0, 0);
    cMsg_s00bdc800* m;
    if (raw) {
        raw->mId = 0;
        raw->vt = (cMsg_s00bdc800::VT*)vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&raw->mRefs, 0);
        raw->vt = (cMsg_s00bdc800::VT*)vtbl_SlotMessage;
        raw->f38 = 0;
        m = raw;
    } else {
        m = 0;
    }
    if (m) {
        m->vt->AddRef(m);
    }
    m->mId = 0x40fafdf;
    m->mPayload = payload;
    ((cMessageServer_s00bdc800*)SP::MessageServer())->Post(m->mId, m, 0);
    m->vt->Release(m);
}

// the city's own vtable and the game view manager: only the slots used below are named
struct cCityReaction_bdc8a0 {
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
    virtual int GetPoliticalID();                                    // +0x4c
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual cSPVector3 GetEffectPosition(const cSPVector3& offset);  // +0x5c
};
struct cCitySpatial_bdc8a0 {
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
    virtual const Vector3& GetPosition();                            // +0x2c
};
struct cViewEffects_bdc8a0 {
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
    virtual void PlayEffect(u32 id, const cSPVector3& position);     // +0x60
};


// @ 0x00bdc8a0
void __thiscall SelfB::FUN_00bdc8a0(u64 delta)
{
    if (m2cc != 2 && m2d0 > 0) {
        if (m2d0 >= m64c) {
            m2cc = 2;
            cCityReaction_bdc8a0* city = (cCityReaction_bdc8a0*)this;
            if (city->GetPoliticalID() != SP::GetPlayerEmpireID()) {
                float reaction = ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordEvent(city->GetPoliticalID(), SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x526e52d, 1.0f);
                SP_DoCommunityReaction(this, reaction, ((cCitySpatial_bdc8a0*)&m120Vtbl)->GetPosition());
                ((CStub*)this)->FUN_00bdbf10();
            }
            ((cViewEffects_bdc8a0*)FUN_00b3d240())->PlayEffect(0x2df3697, city->GetEffectPosition((const cSPVector3&)gOriginPosition));
        }
        if (m2cc == 1) {
            if (::SP::sMathRandom.RandomDoubleUniform() < g_floatEpsilon)
                m2d0 += 1;
        }
    } else if (m2cc != 0 && m2d0 == 0) {
        m2cc = 0;
    }

    if (m220 > 0.0f)
        m220 -= (float)delta * 0.001f;
    if (m220 < 0.0f)
        m220 = 0.0f;
}

// Declarations the functions below use (from _at_00bd0000.cpp).
extern float gRealOne;

static const float gEffectSize = 6.0f;

extern float gRealOne;

// ---- migration support for 0x00bdd120 ----
extern float g_13eeda0;

extern "C" char g_1654c04[];

__forceinline void* GetCurrentGameMode_s00bdd120() { return (void*)SP::GetCurrentGameMode(); }


struct Vector4_s00bdd120 { float x, y, z, w; };

struct MessageBasicRC5_s00bdd120 {
    void* mpVtbl;                                             // +0x00
    volatile int mRefCount;                                   // +0x04
    void* mData0;                                             // +0x08
    char pad0c[4];
    unsigned mData1;                                          // +0x10
    char pad14[0x30 - 0x14];
    unsigned mId;                                             // +0x30
    char pad34[4];
    int mRCFlags;                                             // +0x38
    char pad3c[4];
    void Destruct();                                          // 0x00421cf0
};


struct NounMgr_s00bdd120 {
    __forceinline int GetPlayerEmpireOrMinus1() { return NounsOf(this)->GetPlayerPoliticalID(); }                            // 0x00b1f9d0
};


struct SelfB_s00bdd120;

struct CivStrategy_s00bdd120 {
};


struct Civ590_s00bdd120 { Vector3_s00bda200 mC4; };

struct SelfB_s00bdd120 {
    char pad00[0x120];
    void* m120Vtbl;                                           // +0x120
    char pad124[0x220 - 0x124];
    float m220;                                               // +0x220
    char pad224[0x58c - 0x224];
    unsigned char m58c;                                       // +0x58c
    char pad58d[0x590 - 0x58d];
    Civ590_s00bdd120* m590;                                   // +0x590
    char pad594[0x758 - 0x594];
    float m758;                                               // +0x758
    int m75c;                                                 // +0x75c
    char pad760[0x764 - 0x760];
    void* m764;                                               // +0x764
    void FUN_00bdd120(float, int);                            // 0x00bdd120
};

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00bdd120 {
    unsigned int mData[12];
    MessageData_00bdd120() { mData[10] = 0; }
};
struct AtomicInt_00bdd120 {
    volatile long mnValue;
    AtomicInt_00bdd120(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00bdd120 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00bdd120 mnRefCount;   // +0x04
    MessageInterface_00bdd120() : mnRefCount(0) {}
};
struct SlotMessage_00bdd120 : MessageData_00bdd120, MessageInterface_00bdd120 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00bdd120() : mField38(0) {}
    ~SlotMessage_00bdd120();   // 0x00421cf0
    virtual void Slot0();
};

// The civilization's position lives in a second base at +0xc4.
struct CivHead_00bdd120 { char mPad[0xc4]; };
struct CivPlace_00bdd120 {
    Vector3_s00bda200 mPosition;
    const Vector3_s00bda200& GetPosition() const { return mPosition; }
};
struct CivFull_00bdd120 : CivHead_00bdd120, CivPlace_00bdd120 {};
// The spatial interface at +0x120: slot +0x2c returns the object the feedback is attached to.
struct Spatial_00bdd120 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28();
    virtual void* GetPosition();             // +0x2c
};

// @ 0x00bdd120
void SelfB_s00bdd120::FUN_00bdd120(float amount, int key)
{
    SelfB_s00bdd120* self = this;
    int empire = ((int (__thiscall*)(void*))(*(void***)self)[0x4c / 4])(self);
    if (key == empire)
        return;

    if (self->m75c == -1)
        self->m75c = key;

    float f = amount * 8.0f / ((float)((S_00bf01e0*)SP::NounManager()->GetCivilizationById(key))->Count() + gEffectSize);

    if (self->m75c == key)
        self->m758 += f;
    else
        self->m758 -= f;

    if (self->m758 < 0.0f) {
        self->m75c = key;
        self->m758 = -self->m758;
        return;
    }

    if (self->m758 > g_13ec4d0) {
        self->m758 = g_13ec4d0;
        if (self->m75c == (int)SP::NounManager()->GetPlayerPoliticalID()) {
            SlotMessage_00bdd120 msg;
            msg.mData[10] = 0x53039b6;
            msg.mData[0] = (unsigned int)self;
            msg.mData[2] = 0xffffff00;

            void* server = EA::Messaging::GetServer();
            ((void (__thiscall*)(void*, unsigned, SlotMessage_00bdd120*, int))
             (*(void***)server)[0x14 / 4])(server, msg.mData[10], &msg, 0);

            if (GetCurrentGameMode_s00bdd120() == (void*)SP::kCivMode && self->m58c == 0) {
                const Vector3_s00bda200& p = ((CivFull_00bdd120*)self->m590)->GetPosition();
                self->m58c = 1;
                Vector4_s00bdd120 pos = { p.x, p.y, p.z, gRealOne };
                ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)self, 0x927dca97, 0xaa9a8ed7, ((Spatial_00bdd120*)&self->m120Vtbl)->GetPosition(), (const void*)&pos, 0, 0);
            }
        }
    }
}

// @ 0x00bdd2f0
void __fastcall FUN_00bdd2f0(Obj2f0* self)
{    if (self->m320 == 0)
        return;

    ((CStub*)self)->FUN_00bdbaa0();

    int zero = 0;
    self->mp70->mTransform =
        Transform2f0(self->m51c, self->m520, self->m524,
                     kGrowStep, zero);
}

// @ 0x00bdd350
bool __cdecl FUN_00bdd350(void* self, void** other)
{
    int value = 0;
    void* obj = *other;
    if (obj != 0)
        value = ((Int1)(*(void***)obj)[0xb8 / 4])(obj, 0x179c807);

    ((Void1)(*(void***)self)[0x2c / 4])(self, (void*)value);
    return true;
}

// @ 0x00bdd380
CElement *CElement::CopyConstructFrom(const CElement &src)
{
    m_u00 = src.m_u00;
    m_u04 = src.m_u04;
    m_u08 = src.m_u08;
    m_u0c = src.m_u0c;
    m_u10 = src.m_u10;
    m_u14 = src.m_u14;
    m_u18 = src.m_u18;
    m_u1c = src.m_u1c;
    m_u20 = src.m_u20;
    m_f24 = src.m_f24;
    m_f28 = src.m_f28;
    m_f2c = src.m_f2c;

    CopySub(m_a, src.m_a);
    CopySub(m_b, src.m_b);

    m_p70 = src.m_p70;
    if (m_p70 != 0)
        m_p70->AddRef();
    m_u74 = src.m_u74;
    m_p78 = src.m_p78;
    if (m_p78 != 0)
        m_p78->AddRef();
    return this;
}

// @ 0x00bdd470
CElement *CElement::CopyAssignFrom(const CElement &src)
{
    m_u00 = src.m_u00;
    m_u04 = src.m_u04;
    m_u08 = src.m_u08;
    m_u0c = src.m_u0c;
    m_u10 = src.m_u10;
    m_u14 = src.m_u14;
    m_u18 = src.m_u18;
    m_u1c = src.m_u1c;
    m_u20 = src.m_u20;
    m_f24 = src.m_f24;
    m_f28 = src.m_f28;
    m_f2c = src.m_f2c;

    m_a.m_u08 = src.m_a.m_u08;
    m_a.m_u0c = src.m_a.m_u0c;
    m_a.m_u10 = src.m_a.m_u10;
    m_a.m_u14 = src.m_a.m_u14;
    m_a.m_u18 = src.m_a.m_u18;
    m_a.m_u1c = src.m_a.m_u1c;

    m_b.m_u08 = src.m_b.m_u08;
    m_b.m_u0c = src.m_b.m_u0c;
    m_b.m_u10 = src.m_b.m_u10;
    m_b.m_u14 = src.m_b.m_u14;
    m_b.m_u18 = src.m_b.m_u18;
    m_b.m_u1c = src.m_b.m_u1c;

    _ReadWriteBarrier();
    CRefCounted *new70 = src.m_p70;
    CRefCounted *old70 = m_p70;
    if (new70 != old70) {
        if (new70 != 0)
            new70->AddRef();
        m_p70 = new70;
        if (old70 != 0)
            old70->Release();
    }

    m_u74 = src.m_u74;

    _ReadWriteBarrier();
    CRefCounted *new78 = src.m_p78;
    CRefCounted *old78 = m_p78;
    if (new78 != old78) {
        if (new78 != 0)
            new78->AddRef();
        m_p78 = new78;
        if (old78 != 0)
            old78->Release();
    }
    return this;
}

struct CElementRange {
    CElement* first;
    CElement* last;
};

// @ 0x00bdd580
__declspec(noinline) CElement **__cdecl FUN_00bdd580(CElement **cursor, CElementRange range, CElement *dest)
{
    *cursor = dest;
    while (range.first != range.last) {
        if (*cursor != 0)
            (*cursor)->CopyConstructFrom(*range.first);
        *cursor += 1;
        ++range.first;
    }
    return cursor;
}

// @ 0x00bdd5c0
CElement *__cdecl FUN_00bdd5c0(CElement *first, CElement *last, CElement *dest)
{
    while (first != last) {
        if (dest != 0)
            dest->CopyConstructFrom(*first);
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00bdd600
CElement *__cdecl FUN_00bdd600(CElement *first, CElement *last, CElement *dest)
{
    while (first != last) {
        dest->CopyAssignFrom(*first);
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00bdd640
CElement *__cdecl FUN_00bdd640(CElement *first, CElement *last, CElement *dest)
{
    while (last != first) {
        --last;
        --dest;
        dest->CopyAssignFrom(*last);
    }
    return dest;
}

// @ 0x00bdd680
void __fastcall FUN_00bdd680(CDerivedGameData *self)
{
    if (self->m_p11c != 0)
        self->m_p11c->Slot1();

    int n108 = (int)(((u32)self->m_arr108End - (u32)self->m_arr108) & 0xfffffffeu);
    if (n108 > 2 && self->m_arr108 != 0)
        operator delete[](self->m_arr108);

    int nF8 = (int)(((u32)self->m_arrF8End - (u32)self->m_arrF8) & 0xfffffffeu);
    if (nF8 > 2 && self->m_arrF8 != 0)
        operator delete[](self->m_arrF8);

    ((cStarRecordVector_s00ae_6970*)&self->m_vecE4)->Destroy();
    ((ObjVec_s00ad_92d0*)&self->m_vecD0)->Destroy();
    ((SP::cGonzagoTimer*)&self->m_timerB0)->SP::cGonzagoTimer::~cGonzagoTimer();

    ((void (__thiscall *)(void *, void *, void *))FUN_00bdc770)(
        &self->m_vec84, self->m_vec84.m_begin, self->m_vec84.m_end);

    if (self->m_vec84.m_begin != 0 &&
        ((u32 *)self->m_vec84.m_begin)[-1] != 0)
        operator delete[](self->m_vec84.m_begin);

    if (self->m_p70 != 0 && ((u32 *)self->m_p70)[-1] != 0)
        operator delete[](self->m_p70);

    if (self->m_p58 != 0 && ((u32 *)self->m_p58)[-1] != 0)
        operator delete[](self->m_p58);

    if (self->m_p3c != 0 && ((u32 *)self->m_p3c)[-1] != 0)
        operator delete[](self->m_p3c);

    ((SP::cGameData_s00b1_81d0*)self)->DtorBody();
}

struct R_s00bdd780 {
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00bdd780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc8_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00bdd780 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00bdd780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014686d4[];
extern "C" unsigned char g_014686e4[];
extern "C" unsigned char g_01468700[];
extern "C" unsigned char g_014687c4[];
extern "C" unsigned char g_014687d8[];
extern "C" unsigned char g_01469cc0[];
struct C_00a05270_s00bdd780 { void FUN_00a05270(); };
struct C_00c8a420_s00bdd780 { void FUN_00c8a420(); };
#pragma pack(push, 1)
struct il2c_bc0_s00bdd780 { virtual void f();  __forceinline il2c_bc0_s00bdd780() {  } };
#pragma pack(pop)
// @ 0x00bdd780
void __fastcall FUN_00bdd780(CCity *self)
{
    int t1002, t1003, t1009, t1013, t1021, t1023, t1029, t1041, t1047, t1071, t1075, t1076, t1077, t1083, t1089, t1094, t1102, t1103, t1109, t1113, t1114, t1120, t1124, t1125, t1126, t1127, t1131, t1135, t1141, t1142, t1143, t1144, t1148, t1152, t1153, t1154, t1160, t1166, t1170, t1171, t1172, t1178, t1182, t1186, t1190, t1194, t1198, t1199, t1200, t1206, t1210, t1211, t1212, t1218, t1222, t1228, t1234, t1240, t1241, t1242, t1248, t1255, t1259, t1263, t1269, t1273, t1277, t1281, t1282, t1283, t1284, t1288, t1292, t1296;
    t1002 = (int)self;
    *(int*)t1002 = (int)g_014687d8;
    *(int*)((char*)t1002 + 4) = (int)g_014687c4;
    *(int*)((char*)t1002 + 52) = (int)g_01469cc0;
    *(int*)((char*)t1002 + 288) = (int)g_01468700;
    *(int*)((char*)t1002 + 500) = (int)g_014686e4;
    ((il2c_bc0_s00bdd780*)((char*)t1002 + 524))->il2c_bc0_s00bdd780::il2c_bc0_s00bdd780();
    t1003 = *(int*)((char*)t1002 + 2064);
    if (t1003 != 0) {
        ((il2c_vc0_s00bdd780*)t1003)->s1();
    }
    t1009 = *(int*)((char*)t1002 + 2040);
    if (t1009 != 0) {
        if (*(int*)((char*)t1009 - 4) != 0) {
            operator delete[]((void *)t1009);
        }
    }
    t1013 = *(int*)((char*)t1002 + 2004);
    if (t1013 != 0) {
        ((il2c_vc1_s00bdd780*)t1013)->s1();
    }
    t1021 = t1002 + 1976;
    t1023 = *(int*)((char*)t1021 + 12);
    if (t1023 != 0) {
        do {
            ((WorldMapStorage*)t1021)->DoNukeSubtree((eastl::rbtree_node_base*)*(int*)t1023);
            t1029 = *(int*)((char*)t1023 + 4);
            operator delete[]((void *)t1023);
            t1023 = t1029;
        } while (t1029 != 0);
    }
    ((SP::cGonzagoTimer*)(t1002 + 1936))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1904))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1041 = *(int*)((char*)t1002 + 1896);
    if (t1041 != 0) {
        ((il2c_vc2_s00bdd780*)t1041)->s1();
    }
    t1047 = *(int*)((char*)t1002 + 1892);
    if (t1047 != 0) {
        ((C_00a05270_s00bdd780*)t1047)->FUN_00a05270();
    }
    ((SP::cGonzagoTimer*)(t1002 + 1832))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1800))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1768))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1736))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 1696))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1071 = *(int*)((char*)t1002 + 1668);
    if (t1071 != 0) {
        if (*(int*)((char*)t1071 - 4) != 0) {
            operator delete[]((void *)t1071);
        }
    }
    t1075 = *(int*)((char*)t1002 + 1584);
    t1076 = *(int*)((char*)t1002 + 1580);
    if ((unsigned int)t1076 < (unsigned int)t1075) {
        do {
            t1077 = *(int*)t1076;
            if (t1077 != 0) {
                ((il2c_vc3_s00bdd780*)t1077)->s1();
            }
            t1076 = t1076 + 4;
        } while ((unsigned int)t1076 < (unsigned int)t1075);
    }
    t1083 = *(int*)((char*)t1002 + 1580);
    if (t1083 != 0) {
        if (*(int*)((char*)t1083 - 4) != 0) {
            operator delete[]((void *)t1083);
        }
    }
    t1089 = t1002 + 1560;
    ((void (__thiscall*)(void*, unsigned int, unsigned int))&DestroyCultureTargetInfo)((void*)t1089, (unsigned int)*(int*)((char*)t1002 + 1560), (unsigned int)*(int*)((char*)t1002 + 1564));
    t1094 = *(int*)t1089;
    if (t1094 != 0) {
        if (*(int*)((char*)t1094 - 4) != 0) {
            operator delete[]((void *)t1094);
        }
    }
    ((SP::cGonzagoTimer*)(t1002 + 1528))->SP::cGonzagoTimer::~cGonzagoTimer();
    t1102 = *(int*)((char*)t1002 + 1508);
    t1103 = t1002 + 1496;
    if (t1102 != 0) {
        do {
            ((WorldMapStorage*)t1103)->DoNukeSubtree((eastl::rbtree_node_base*)*(int*)t1102);
            t1109 = *(int*)((char*)t1102 + 4);
            operator delete[]((void *)t1102);
            t1102 = t1109;
        } while (t1109 != 0);
    }
    t1113 = *(int*)((char*)t1002 + 1480);
    t1114 = t1002 + 1468;
    if (t1113 != 0) {
        do {
            ((WorldMapStorage*)t1114)->DoNukeSubtree((eastl::rbtree_node_base*)*(int*)t1113);
            t1120 = *(int*)((char*)t1113 + 4);
            operator delete[]((void *)t1113);
            t1113 = t1120;
        } while (t1120 != 0);
    }
    t1124 = *(int*)((char*)t1002 + 1452);
    t1125 = t1002 + 1440;
    if (t1124 != 0) {
        do {
            t1126 = *(int*)t1124;
            t1127 = t1125;
            ((WorldMapStorage*)t1127)->DoNukeSubtree((eastl::rbtree_node_base*)t1126);
            t1131 = *(int*)((char*)t1124 + 4);
            operator delete[]((void *)t1124);
            t1124 = t1131;
        } while (t1131 != 0);
    }
    t1135 = *(int*)((char*)t1002 + 1424);
    if (t1135 != 0) {
        ((il2c_vc4_s00bdd780*)t1135)->s1();
    }
    t1141 = *(int*)((char*)t1002 + 1404);
    t1142 = t1002 + 1392;
    if (t1141 != 0) {
        do {
            t1143 = *(int*)t1141;
            t1144 = t1142;
            ((WorldMapStorage*)t1144)->DoNukeSubtree((eastl::rbtree_node_base*)t1143);
            t1148 = *(int*)((char*)t1141 + 4);
            operator delete[]((void *)t1141);
            t1141 = t1148;
        } while (t1148 != 0);
    }
    t1152 = *(int*)((char*)t1002 + 1376);
    t1153 = *(int*)((char*)t1002 + 1372);
    if ((unsigned int)t1153 < (unsigned int)t1152) {
        do {
            t1154 = *(int*)((char*)t1153 + 4);
            if (t1154 != 0) {
                ((il2c_vc5_s00bdd780*)t1154)->s1();
            }
            t1160 = *(int*)t1153;
            if (t1160 != 0) {
                ((il2c_vc6_s00bdd780*)t1160)->s1();
            }
            t1153 = t1153 + 12;
        } while ((unsigned int)t1153 < (unsigned int)t1152);
    }
    t1166 = *(int*)((char*)t1002 + 1372);
    if (t1166 != 0) {
        if (*(int*)((char*)t1166 - 4) != 0) {
            operator delete[]((void *)t1166);
        }
    }
    t1170 = *(int*)((char*)t1002 + 1356);
    t1171 = *(int*)((char*)t1002 + 1352);
    if ((unsigned int)t1171 < (unsigned int)t1170) {
        do {
            t1172 = *(int*)t1171;
            if (t1172 != 0) {
                ((il2c_vc7_s00bdd780*)t1172)->s25();
            }
            t1171 = t1171 + 4;
        } while ((unsigned int)t1171 < (unsigned int)t1170);
    }
    t1178 = *(int*)((char*)t1002 + 1352);
    if (t1178 != 0) {
        if (*(int*)((char*)t1178 - 4) != 0) {
            operator delete[]((void *)t1178);
        }
    }
    t1182 = *(int*)((char*)t1002 + 1320);
    if (t1182 != 0) {
        if (*(int*)((char*)t1182 - 4) != 0) {
            operator delete[]((void *)t1182);
        }
    }
    t1186 = t1002 + 1204;
    ((SP::cActionCircle_s00af_ab70*)t1186)->~cActionCircle_s00af_ab70();
    t1190 = t1002 + 1104;
    ((SP::cActionCircle_s00af_ab70*)t1190)->~cActionCircle_s00af_ab70();
    t1194 = t1002 + 1004;
    ((SP::cActionCircle_s00af_ab70*)t1194)->~cActionCircle_s00af_ab70();
    t1198 = *(int*)((char*)t1002 + 856);
    t1199 = *(int*)((char*)t1002 + 852);
    if ((unsigned int)t1199 < (unsigned int)t1198) {
        do {
            t1200 = *(int*)t1199;
            if (t1200 != 0) {
                ((il2c_vc8_s00bdd780*)t1200)->s1();
            }
            t1199 = t1199 + 4;
        } while ((unsigned int)t1199 < (unsigned int)t1198);
    }
    t1206 = *(int*)((char*)t1002 + 852);
    if (t1206 != 0) {
        if (t1206 != *(int*)((char*)t1002 + 868)) {
            operator delete[]((void *)t1206);
        }
    }
    t1210 = *(int*)((char*)t1002 + 836);
    t1211 = *(int*)((char*)t1002 + 832);
    if ((unsigned int)t1211 < (unsigned int)t1210) {
        do {
            t1212 = *(int*)t1211;
            if (t1212 != 0) {
                ((il2c_vc9_s00bdd780*)t1212)->s1();
            }
            t1211 = t1211 + 4;
        } while ((unsigned int)t1211 < (unsigned int)t1210);
    }
    t1218 = *(int*)((char*)t1002 + 832);
    if (t1218 != 0) {
        if (*(int*)((char*)t1218 - 4) != 0) {
            operator delete[]((void *)t1218);
        }
    }
    t1222 = *(int*)((char*)t1002 + 808);
    if (t1222 != 0) {
        ((il2c_vc10_s00bdd780*)t1222)->s1();
    }
    t1228 = *(int*)((char*)t1002 + 804);
    if (t1228 != 0) {
        ((il2c_vc11_s00bdd780*)t1228)->s1();
    }
    t1234 = *(int*)((char*)t1002 + 800);
    if (t1234 != 0) {
        ((il2c_vc12_s00bdd780*)t1234)->s1();
    }
    t1240 = *(int*)((char*)t1002 + 780);
    t1241 = *(int*)((char*)t1002 + 776);
    if ((unsigned int)t1241 < (unsigned int)t1240) {
        do {
            t1242 = *(int*)t1241;
            if (t1242 != 0) {
                ((il2c_vc13_s00bdd780*)t1242)->s1();
            }
            t1241 = t1241 + 4;
        } while ((unsigned int)t1241 < (unsigned int)t1240);
    }
    t1248 = *(int*)((char*)t1002 + 776);
    if (t1248 != 0) {
        if (*(int*)((char*)t1248 - 4) != 0) {
            operator delete[]((void *)t1248);
        }
    }
    t1255 = *(int*)((char*)t1002 + 696);
    if (t1255 != 0) {
        if (*(int*)((char*)t1255 - 4) != 0) {
            operator delete[]((void *)t1255);
        }
    }
    t1259 = *(int*)((char*)t1002 + 676);
    if (t1259 != 0) {
        if (*(int*)((char*)t1259 - 4) != 0) {
            operator delete[]((void *)t1259);
        }
    }
    t1263 = *(int*)((char*)t1002 + 664);
    if (t1263 != 0) {
        ((il2c_vc14_s00bdd780*)t1263)->s48();
    }
    t1269 = t1002 + 624;
    ((SP::cGonzagoTimer*)t1269)->SP::cGonzagoTimer::~cGonzagoTimer();
    t1273 = t1002 + 592;
    ((SP::cGonzagoTimer*)t1273)->SP::cGonzagoTimer::~cGonzagoTimer();
    t1277 = t1002 + 560;
    ((SP::cGonzagoTimer*)t1277)->SP::cGonzagoTimer::~cGonzagoTimer();
    t1281 = *(int*)((char*)t1002 + 528);
    t1282 = *(int*)((char*)t1002 + 536);
    t1283 = t1282 - t1281;
    t1284 = t1283 & (-2);
    if (t1284 > 2) {
        if (t1281 != 0) {
            operator delete[]((void *)t1281);
        }
    }
    t1288 = t1002 + 500;
    *(int*)((char*)t1002 + 524) = (int)g_013eb394;
    ((cInteractionTarget*)t1288)->FUN_00ac0520();
    t1292 = t1002 + 288;
    FUN_00c8a420((Spatial*)(((C_00c8a420_s00bdd780*)t1292)));
    t1296 = t1002;
    FUN_00bdd680((CDerivedGameData *)t1296);
    return;
}

struct il2c_bv12_s00bddda0 { int d[3]; };
struct il2c_vc1_s00bddda0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28(int);
};
struct il2c_vc2_s00bddda0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
struct il2c_vc3_s00bddda0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(float);
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00bdca30_s00bddda0 { void FUN_00bdca30(unsigned int, unsigned int); };
struct C_00bf57b0_s00bddda0 { int FUN_00bf57b0(unsigned int, unsigned int, il2c_bv12_s00bddda0, unsigned int, unsigned int); };
// @ 0x00bddda0
int CCity::FUN_00bddda0(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v_l40[3];
    int v_l28[3];
    int v_l16[4];
    int t1003 = (int)this;
    if ((int)m_p590 != 0) {
        ((C_00bdca30_s00bddda0*)(int)this)->FUN_00bdca30((unsigned int)((int)((int)&v_l40)), a2);
        int t1011 = *(int*)&m_p590;
        int t5 = (int)&a3;
        int t1021 = (int)((C_00bf57b0_s00bddda0*)t1011)->FUN_00bf57b0(a1, a2, (*(il2c_bv12_s00bddda0*)t5), (unsigned int)((int)((int)&v_l40)), a6);
        if (t1021 != 0) {
            int t1022 = *(int*)&m_p324;
            int t1041 = ((int)(t1021 + 52));
            ((il2c_vc2_s00bddda0*)t1041)->s15((int)(((int)((cPlanetModel_s00b7_ea80*)((int)FUN_00b3d350()))->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0> *)((int)&v_l16), (Vec3 const *)((int)&v_l40), (Vec3 const *)(((int)((il2c_vc1_s00bddda0*)t1022)->s28((int)((int)((int)&v_l28)))))))));
            ((il2c_vc3_s00bddda0*)((int)(t1021 + 52)))->s16(0.1f);
            ((SpatialA*)((int)(t1021 + 52)))->SetValue((float)1);
            return t1021;
        }
    }
    return 0;
}

// @ 0x00bdde70
void SP::cCity::UpdateCursorAttachment(cSPUIRolloverCivCityHall* pUI)
{
    // Use the existing retail layout here. For example, mpCivilization is at +0x590.
    cCity_s00bd_de70& city = *reinterpret_cast<cCity_s00bd_de70*>(this);
    IWindow* pRoot = ((IWindow*)((cSPUIPropertyLayout*)pUI)->GetRootWindow());
    int slot = 0;
    pUI->ClearEntries();
    for (RBNode* pNode = city.mAllegianceBegin; pNode != (RBNode*)&city.mAllegianceAnchorRight; pNode = RBTreeIncrement(pNode)) {
        int count = pNode->mValue;
        unsigned int empireId = pNode->mKey;
        if (count > 0) {
            cCivilization_s00bd_de70* pCiv = ((cCivilization_s00bd_de70*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(empireId));
            if (pCiv) {
                ((civroll::cSPUIRolloverFeedbackGrid*)pUI)->FUN_00e2c840(slot, count, ((SP::cSPIdentity*)&pCiv->mColor)->GetIDColorAsPackARGB());
                if (pCiv == city.mpCivilization)
                    pUI->SetPrimaryPopulationGroupId(slot);
                ++slot;
            }
        }
    }

    int mode = SP::GetCurrentGameMode();
    unsigned int titleId = mode == kGameModeSpace ? 0x68c71fb : 0x653ea92;
    ((cCivRefTable*)g_169d3c8)->SetField0C((SP::cCivilization_s00cf_e160*)this);
    SP::cString title;
    title.Load(0xdc351566, titleId, 0);
    cString16_s00bd_de70 titleText(title.c_str());
    SetProperty(pUI, 0x2cf2f74, (const eastl::string16&)titleText, 1);

    IWindow* pWindow = pRoot->FindWindow(0x2cf2f74, 1);
    IColorable* pIncomeText = pWindow ? pWindow->Cast(0xf15f4bd) : 0;

    int income;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        income = city.mFinalIncome;
    } else {
        income = city.mFinalIncome;
        if (city.mPartyOn && city.mfHappiness > 50.0f)
            income = income * 2;
        if (city.mRiotOn && city.mfHappiness < 50.0f)
            income = income / 2;
    }
    if (income > 0) {
        if (city.mPartyOn && city.mfHappiness > 50.0f)
            pIncomeText->SetColor(0xff00ff00);
        else if (city.mRiotOn && city.mfHappiness < 50.0f)
            pIncomeText->SetColor(0xffff0000);
        else
            pIncomeText->SetColor(0xff00ffff);
    } else {
        pIncomeText->SetColor(0xffffffff);
    }

    int diff = city.mHappyCount - city.mUnhappyCount;
    for (int i = 0; i < 5; ++i) {
        float f = 0.0f;
        if (diff > 0) {
            if (i < diff)
                f = 100.0f;
        } else if (diff < 0) {
            if (i < -diff)
                f = 50.0f;
        }
        SetProperty(pUI, i + 0x4fe1aa0, f, 2);
    }

    int healthy = 0;
    for (::cCitizen **it = city.mCitizensBegin, **end = city.mCitizensEnd; it != end; ++it) {
        ::cCitizen* citizen = *it;
        if (citizen->mCombatant.GetDamageState() == 0)
            ++healthy;
    }
    for (int i = 0; i < 5; ++i) {
        float f = 0.0f;
        if (i < healthy)
            f = 100.0f;
        SetProperty(pUI, i + 0x4fe38f0, f, 2);
    }

    {
        float relation = GetRelationshipValue(city.mpCivilization);
        SetProperty(pUI, 0x46adf86, relation, 2);
    }
    SetProperty(pUI, 0x199a7d2, city.GetHousingAmount(), 1);
    SetProperty(pUI, 0x2cf2f44, (const eastl::string16&)cString16_s00bd_de70(city.mName.GetName()), 1);

    if (SP::GetCurrentGameMode() == SP::kCivMode) {
        switch (city.mVehicleSpecialty) {
        case 0: pUI->SetSpecialtyIcon(0x2cf2f38); break;
        case 1: pUI->SetSpecialtyIcon(0x2cf2f34); break;
        case 2: pUI->SetSpecialtyIcon(0x2cf2f30); break;
        default: pUI->SetSpecialtyIcon(0); break;
        }
    } else if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        pUI->SetSpecialtyIcon(0);
    }

    if (city.mbIsPlayerCity)
        ((cSPUICursorLayoutWidget*)pUI)->SetShown(false);
    else
        ((cSPUICursorLayoutWidget*)pUI)->SetShown(true);
    pUI->Refresh();
}

// The cities, vehicles and civilization as the function below sees them.
struct Unit_00bde4a0;
struct Units_00bde4a0 {
    Unit_00bde4a0** mpBegin;
    Unit_00bde4a0** mpEnd;
    Unit_00bde4a0** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    Unit_00bde4a0*& operator[](int i) { return mpBegin[i]; }
};
struct Civilization_00bde4a0 {
    char mPad000[0xb0];
    Units_00bde4a0 mUnits;              // +0x0b0
    char mPad0bc[0x298 - 0xbc];
    int mLevel;                         // +0x298
    char mPad29c[0x4b0 - 0x29c];
    float mMoney;                       // +0x4b0
};
struct Order_00bde4a0 { Unit_00bde4a0* mpCity; char mPad04[0xc]; int mKind; };
struct Unit_00bde4a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54();
    virtual cSPVector3 GetGroundPosition();   // +0x58
    char mPad004[0x120 - 0x4];
    char mSpatial[0x32c - 0x120];       // +0x120, an SP::cSpatialObject
    cSPVector3 mHarbor;                 // +0x32c, zero for a city without one (the name is a guess)
    char mPad338[0x540 - 0x338];
    int mSpecialty;                     // +0x540
    char mPad544[0x590 - 0x544];
    Civilization_00bde4a0* mpOwner;     // +0x590
    char mPad594[0x708 - 0x594];
    char mTimer[0xb1c - 0x708];         // +0x708, an SP::cSPTimer in a city
    int mMovement;                      // +0xb1c, in a vehicle: 0 by land, 1 by sea
    int mState;                         // +0xb20
    const SP::cSpatialObject& Spatial() const { return *(const SP::cSpatialObject*)mSpatial; }
    void FUN_00bde4a0();                // 0x00bde4a0
    Order_00bde4a0* GetOrder() { return (Order_00bde4a0*)((CityObj*)this)->FUN_00ca71d0(); }
};
static __forceinline bool HasEvent_00bde4a0(void* city, int which) { return ((bool (__thiscall*)(void*, int))&FUN_00c004c0)(city, which); }
static __forceinline bool Differs_00bde4a0(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z;
}
static __forceinline int CountAllowed_00bde4a0(void* owner, int specialty) { return ((cSPSimulatorSpaceGame_s00bf_1ba0*)owner)->SpaceTelemetry_Add(specialty); }
static __forceinline bool IsSame_00bde4a0(unsigned int a, unsigned int b) { return a == b; }
static __forceinline int* Build_00bde4a0(void* city, int specialty, int which, const Key3& key, bool inSpace)
{
    return (((CCity*)city)->*(int* (CCity::*)(int, int, Key3, bool))&CCity::FUN_00bddda0)(specialty, which, key, inSpace);
}
static __forceinline int TechLevel_00bde4a0() { return ((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex(); }

// @ 0x00bde4a0
// Now and then, while its civilization has at least 1,000 to spend and no vehicle on its way here by land or sea: picks
// the best of the civilization's cities that can reach this one, by distance, and has it build a vehicle for this city.
void Unit_00bde4a0::FUN_00bde4a0()
{
    Civilization_00bde4a0* const owner = mpOwner;
    if (owner->mMoney < kThousand)
        return;
    {
        void* const player = SP::NounManager()->GetPlayerCivilization();
        if (player && !((CivView_s00be_f870*)player)->FUN_00bef870())
            return;
    }
    SP::cSPTimer& timer = *(SP::cSPTimer*)mTimer;
    if (timer.GetElapsedTime() > 90000) {
        timer.Restart();
        return;
    }

    switch (TechLevel_00bde4a0()) {
    case 0:
        if (SP::sMathRandom.RandomUint32Uniform(100) != 0)
            return;
        break;
    case 1:
        if (SP::sMathRandom.RandomUint32Uniform(10) != 0)
            return;
        break;
    }
    if (SP::sMathRandom.RandomUint32Uniform((HasEvent_00bde4a0(this, 0) || HasEvent_00bde4a0(this, 1)) ? 20 : 60) != 0)
        return;

    // Is a vehicle already on its way here, by land or by sea?
    bool land = false;
    bool sea = false;
    Units_00bde4a0& units = mpOwner->mUnits;
    for (Unit_00bde4a0 **it = units.mpBegin, **end = units.mpEnd; it != end; ++it) {
        Unit_00bde4a0* const unit = *it;
        if (unit) {
            const int state = unit->mState;
            if ((state == 0 || state == 1) && unit->GetOrder()->mKind == 7 && unit->GetOrder()->mpCity == this) {
                if (unit->mMovement == 0)
                    land = true;
                else if (unit->mMovement == 1)
                    sea = true;
            }
        }
    }
    if (land) {
        if (sea)
            return;
        if (!rw::math::fpu::operator!=(mHarbor, *(const rw::math::fpu::Vector3Template<float, 0>*)kEmpty3))
            return;
    }

    // From here on, land says how the new vehicle is to come.
    Unit_00bde4a0* best = 0;
    float bestScore = 0.0f;
    land = land == false;
    if (land && !sea && rw::math::fpu::operator!=(mHarbor, *(const rw::math::fpu::Vector3Template<float, 0>*)kEmpty3)
        && SP::sMathRandom.RandomUint32Uniform(3) == 0)
        land = false;

    Units_00bde4a0* const cities = (Units_00bde4a0*)((CivView*)mpOwner)->FUN_00bef6c0();
    const int count = cities->size();
    for (int i = 0; i < count; ++i) {
        Unit_00bde4a0* const city = (*cities)[i];
        if (city->mSpecialty != 0 && city->mSpecialty != 1)
            continue;
        int canReach;
        if (land)
            canReach = ((SP::cPlanetModel_s00b8_7dc0*)SP::PlanetModel())->GetCellValue((const Vector3*)&(const cSPVector3&)city->GetGroundPosition())
                       == ((SP::cPlanetModel_s00b8_7dc0*)SP::PlanetModel())->GetCellValue((const Vector3*)&(const cSPVector3&)GetGroundPosition());
        else
            canReach = Differs_00bde4a0(city->mHarbor, *(const rw::math::fpu::Vector3Template<float, 0>*)kEmpty3);
        if (canReach) {
            float distance = SP::PlanetModel()->DistanceBetweenPoints(city->Spatial().GetPosition(), Spatial().GetPosition());
            const float score = (2.0f - distance / (SP::PlanetModel()->GetMinAltitude() * kCityPi)) * 100.0f;
            if (bestScore < score) {
                best = city;
                bestScore = score;
            }
        }
    }
    if (!best)
        return;

    Civilization_00bde4a0* const civ = mpOwner;
    int which;
    if (civ->mLevel >= 2 && !land)
        which = 1;
    else if (civ->mLevel >= 1 && land)
        which = 0;
    else
        return;

    const int specialty = best->mSpecialty;
    if (specialty == 4 || (specialty != -1 && ((CStub*)best)->FUN_00bdb880(which))) {
        const float cost = ((cCivilization_s00bf_1ba0*)civ)->FUN_00bf2170(specialty, which);
        if (owner->mMoney >= cost && CountAllowed_00bde4a0(mpOwner, best->mSpecialty) > 0) {
            const int kind = best->mSpecialty;
            Civilization_00bde4a0* const buyer = mpOwner;
            const Key3& key = (((ModelHolder_s00bf_9770*)buyer)->*(const Key3& (ModelHolder_s00bf_9770::*)(unsigned int))&ModelHolder_s00bf_9770::GetModelTypeKey)(RadiusTableValue(kind, which));
            int* const vehicle = Build_00bde4a0(best, kind, which, key, IsSame_00bde4a0(SP::GetCurrentGameMode(), 0x1654c05));
            if (!vehicle)
                return;
            ((CityObj*)vehicle)->FUN_00cac000(this, 7, 0);
            owner->mMoney = owner->mMoney - (int)cost;
        }
    }
}

struct R_s00bde910 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00c50ad0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00bde910 {
    __forceinline void f_s00bde910() {
        int t1053;
        t1053 = (int)(*(int*)((char*)this));
        if (t1053 != (int)0) {
            if ((int)*(int*)((char*)(t1053) - 4) != (int)0) {
                operator delete[]((void *)t1053);
            }
        }
    }
};
// @ 0x00bde910
template <> void TripleVector<Bucket20>::DoInsertValue(Bucket20* pos, Bucket20* value)
{
    int pa8;
    int t1003, t1004, t1009, t1031, t1032, t1033, t1034, t1035, t1036, t1039, t1041, t1042, t1047, t1052;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 20);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 20;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1004 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
        }
        t1009 = *(int*)((char*)t1003 + 4);
        FUN_00c50ad0((void*)pos, (void*)(t1009 + (-20)), (void*)t1009);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)t1003 + 4) += 20;
        return;
    }
    t1031 = (t1004 - *(int*)t1003) / 20;
    if (t1031 != 0) {
        t1032 = t1031 + t1031;
    } else {
        t1032 = 1;
    }
    if (t1032 != 0) {
        t1033 = t1032 + (t1032 * 4);
        t1034 = t1033 + t1033;
        t1035 = t1034 + t1034;
        t1036 = (int)operator new[]((unsigned int)t1035, (char const *)((int)R_s00bde910::g_013f09b4), 0, 0, (char const *)((int)R_s00bde910::g_013ebb38), 209);
        t1039 = t1036;
    } else {
        t1039 = 0;
    }
    t1041 = *(int*)t1003;
    t1042 = (int)CopyBucket20((Bucket20 *)t1041, (Bucket20 *)pos, (Bucket20 *)t1039);
    if (t1042 != 0) {
        *(float*)t1042 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1042 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1042 + 8) = (float)(*(float*)((char*)value + 8));
        *(float*)((char*)t1042 + 12) = (float)(*(float*)((char*)value + 12));
        *(int*)((char*)t1042 + 16) = (int)(((int)(*(int*)((char*)value + 16))));
    }
    t1047 = *(int*)((char*)t1003 + 4);
    t1052 = (int)CopyBucket20((Bucket20 *)pos, (Bucket20 *)t1047, (Bucket20 *)(t1042 + 20));
    ((il2c_m1_00bde910*)t1003)->f_s00bde910();
    *(int*)t1003 = t1039;
    *(int*)((char*)t1003 + 4) = t1052;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1039 + (((int)(t1032 + (t1032 * 4))) * 4))));
    return;
}

// @ 0x00bdeb10
CityBubble* CityVec50::CopyBack(CityBubble* dst, CityBubble* src)
{
    CityBubble* end = e;
    CityBubble* d = dst;
    CityBubble* s = src;
    while (s != end) {
        *d = *s;
        ++d;
        ++s;
    }
    for (; d != end; ++d);
    e -= (src - dst);
    return dst;
}

struct R_s00bdeb80 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static int __cdecl FUN_00bdaa00(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00bdeb80 {
    __forceinline void f_s00bdeb80() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                operator delete[]((void *)t1065);
            }
        }
    }
};
// @ 0x00bdeb80
void Vec50::DoInsertValue(CityBubble* pos, CityBubble* value)
{
    int pa8;
    int t1002, t1003, t1014, t1015, t1040, t1069, t1042, t1044, t1047, t1049, t1050, t1059, t1060, t1061, t1064, t36, t1070, t1072;
    t1002 = (int)this;
    t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < (unsigned int)t1003) {
                pa8 = (int)(pa8 + 80);
            }
        }
        if (t1003 != 0) {
            ((void (__thiscall*)(void*, unsigned int))&FUN_00bda7d0)((void*)t1003, (unsigned int)(((int)(t1003 + (-80)))));
        }
        t1014 = *(int*)((char*)t1002 + 4);
        t1015 = t1014 + (-80);
        if (t1015 != (int)pos) {
            do {
                t1015 = t1015 - 80;
                t1014 = t1014 - 80;
                memcpy((void*)t1014, (const void*)(t1015), (unsigned int)80);
            } while (t1015 != (int)pos);
        }
        memcpy((void*)(int)pos, (const void*)(pa8), (unsigned int)80);
        *(int*)((char*)t1002 + 4) += 80;
        return;
    }
    t1040 = (t1003 - *(int*)t1002) / 80;
    if (t1040 != 0) {
        t1069 = t1040 + t1040;
    } else {
        t1069 = 1;
    }
    if (t1069 != 0) {
        t1042 = t1069 + (t1069 * 4);
        t1044 = (int)operator new[]((unsigned int)(t1042 * 16), (char const *)((int)R_s00bdeb80::g_013f09b4), 0, 0, (char const *)((int)R_s00bdeb80::g_013ebb38), 209);
        t1047 = t1044;
    } else {
        t1047 = 0;
    }
    t1049 = *(int*)t1002;
    t1050 = (int)R_s00bdeb80::FUN_00bdaa00((unsigned int)t1049, (unsigned int)pos, (unsigned int)t1047);
    if (t1050 != 0) {
        ((void (__thiscall*)(void*, unsigned int))&FUN_00bda7d0)((void*)t1050, (unsigned int)value);
    }
    t1059 = *(int*)((char*)t1002 + 4);
    t1060 = t1050 + 80;
    t1061 = (int)R_s00bdeb80::FUN_00bdaa00((unsigned int)pos, (unsigned int)t1059, (unsigned int)t1060);
    t1064 = t1061;
    ((il2c_m1_00bdeb80*)t1002)->f_s00bdeb80();
    t36 = t1069 * 4;
    t1070 = t1069 + t36;
    *(int*)t1002 = t1047;
    t1072 = (t1070 * 16) + t1047;
    *(int*)((char*)t1002 + 4) = t1064;
    *(int*)((char*)t1002 + 8) = t1072;
    return;
}

// @ 0x00bdecb0
void __stdcall FUN_00bdecb0(CityElem60* b, CityElem60* e)
{
    for (; b < e; ++b) {
        if (b->mpCap58 - b->mpBegin50 > 1 && b->mpBegin50)
            operator delete[](b->mpBegin50);
        if (b->mpCap48 - b->mpBegin40 > 1 && b->mpBegin40)
            operator delete[](b->mpBegin40);
    }
}

struct R_s00bded00 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static int __cdecl FUN_00b115c0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00bded00 {
    __forceinline void f_s00bded00() {
        int t1042;
        t1042 = (int)(*(int*)((char*)this));
        if (t1042 != (int)0) {
            if (t1042 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1042);
            }
        }
    }
};
// @ 0x00bded00
void Vec10::DoInsertValue(RunInfo* pos, RunInfo* value)
{
    int pa8;
    int t1003, t1004, t1008, t1021, t1022, t1023, t1025, t1028, t1029, t1032, t1036, t1041;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < (unsigned int)t1004) {
                pa8 = (int)(pa8 + 16);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 16;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1004 + 12) = (float)(*(float*)(il2c_s1 + 12));
        }
        t1008 = *(int*)((char*)t1003 + 4);
        do_copy_00edba80((RunInfo*)pos, (RunInfo*)(t1008 + (-16)), (RunInfo*)t1008);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)t1003 + 4) += 16;
        return;
    }
    t1021 = (t1004 - *(int*)t1003) >> 4;
    if ((unsigned int)t1021 > (unsigned int)0) {
        t1022 = t1021 + t1021;
    } else {
        t1022 = 1;
    }
    if (t1022 != 0) {
        t1023 = t1022;
        t1025 = (int)operator new[]((unsigned int)(t1023 * 16), (char const *)((int)R_s00bded00::g_013f09b4), 0, 0, (char const *)((int)R_s00bded00::g_013ebb38), 209);
        t1028 = t1025;
    } else {
        t1028 = 0;
    }
    t1029 = *(int*)t1003;
    t1032 = (int)FUN_00b115c0((void*)t1029, (void*)pos, (void*)t1028);
    if (t1032 != 0) {
        *(float*)t1032 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1032 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1032 + 8) = (float)(*(float*)((char*)value + 8));
        *(float*)((char*)t1032 + 12) = (float)(*(float*)((char*)value + 12));
    }
    t1036 = *(int*)((char*)t1003 + 4);
    t1041 = (int)FUN_00b115c0((void*)pos, (void*)t1036, (void*)(t1032 + 16));
    ((il2c_m1_00bded00*)t1003)->f_s00bded00();
    *(int*)((char*)t1003 + 4) = t1041;
    *(int*)((char*)t1003 + 8) = ((t1022 * 16) + t1028);
    *(int*)t1003 = t1028;
    return;
}

struct R_s00bdee20 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00bdee20 {
    __forceinline void f_s00bdee20() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if (t1068 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1068);
            }
        }
    }
};
// @ 0x00bdee20
void ElevVec::insert(ElevRecord* pos, const ElevRecord& value)
{
    int pa8;
    int t1002, t1003, t1014, t1015, t1042, t35, t1045, t1046, t1047, t1048, t1051, t1053, t1054, t1062, t1067;
    t1002 = (int)this;
    t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < (unsigned int)t1003) {
                pa8 = (int)(pa8 + 28);
            }
        }
        if (t1003 != 0) {
            char* il2c_s1 = (char*)t1003 - 28;
            *(float*)t1003 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1003 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1003 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(int*)((char*)t1003 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1003 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            *(int*)((char*)t1003 + 20) = (int)(((int)(*(int*)(il2c_s1 + 20))));
            char* op1 = il2c_s1 + 24;
            *(unsigned char*)((char*)t1003 + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)op1)));
        }
        t1014 = *(int*)((char*)t1002 + 4);
        t1015 = t1014 + (-28);
        if (t1015 != (int)pos) {
            do {
                t1015 = t1015 - 28;
                t1014 = t1014 - 28;
                memcpy((void*)t1014, (const void*)(t1015), 28);
            } while (t1015 != (int)pos);
        }
        memcpy((void*)pos, (const void*)(pa8), 28);
        *(int*)((char*)t1002 + 4) += 28;
        return;
    }
    t1042 = (t1003 - *(int*)t1002) / 28;
    if (t1042 != 0) {
        t35 = t1042 + t1042;
    } else {
        t35 = 1;
    }
    if (t35 != 0) {
        t1045 = (t35 * 8) - t35;
        t1046 = t1045 + t1045;
        t1047 = t1046 + t1046;
        t1048 = (int)operator new[]((unsigned int)t1047, (char const *)((int)R_s00bdee20::g_013f09b4), 0, 0, (char const *)((int)R_s00bdee20::g_013ebb38), 209);
        t1051 = t1048;
    } else {
        t1051 = 0;
    }
    t1053 = *(int*)t1002;
    t1054 = (int)CopyBucket28((ElevRecord *)t1053, (ElevRecord *)pos, (ElevRecord *)t1051);
    if (t1054 != 0) {
        *(float*)t1054 = (float)(*(float*)((char*)&value));
        *(float*)((char*)t1054 + 4) = (float)(*(float*)((char*)&value + 4));
        *(float*)((char*)t1054 + 8) = (float)(*(float*)((char*)&value + 8));
        *(int*)((char*)t1054 + 12) = (int)(((int)(*(int*)((char*)&value + 12))));
        *(int*)((char*)t1054 + 16) = (int)(((int)(*(int*)((char*)&value + 16))));
        *(int*)((char*)t1054 + 20) = (int)(((int)(*(int*)((char*)&value + 20))));
        *(unsigned char*)((char*)t1054 + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)&value + 24))));
    }
    t1062 = *(int*)((char*)t1002 + 4);
    t1067 = (int)CopyBucket28((ElevRecord *)pos, (ElevRecord *)t1062, (ElevRecord *)(t1054 + 28));
    ((il2c_m1_00bdee20*)t1002)->f_s00bdee20();
    *(int*)t1002 = t1051;
    *(int*)((char*)t1002 + 4) = t1067;
    *(int*)((char*)t1002 + 8) = (int)(((int)(t1051 + (((t35 * 8) - t35) * 4))));
    return;
}

struct CIRef_s00bdefa0 { void* mp; };
struct CIVec_s00bdefa0 { CIRef_s00bdefa0* mpBegin; CIRef_s00bdefa0* mpEnd; CIRef_s00bdefa0* mpCapacity; };
struct CINotTrivial_s00bdefa0 {};
typedef ObjectOutputIterator (__cdecl *tExactCopy_s00bdefa0)(ObjectInputIterator, ObjectInputIterator, ObjectOutputIterator, uint32_t);
typedef ObjectOutputIterator (__cdecl *tCIUninitCopy_s00bdefa0)(void*, void*, void*, CINotTrivial_s00bdefa0);
static __forceinline CIRef_s00bdefa0* CIUninitCopy_s00bdefa0(
    CIRef_s00bdefa0* first, CIRef_s00bdefa0* last, CIRef_s00bdefa0* dest)
{
    tExactCopy_s00bdefa0 pfn = &FUN_00bdc7b0;
    CINotTrivial_s00bdefa0 tag;
    const ObjectOutputIterator i(((tCIUninitCopy_s00bdefa0)pfn)(
        (void*)first, (void*)last, (void*)dest, tag));
    return (CIRef_s00bdefa0*)i.mpCurrent;
}
static __forceinline CIRef_s00bdefa0* CIMovePtr_s00bdefa0(
    CIRef_s00bdefa0* first, CIRef_s00bdefa0* last, CIRef_s00bdefa0* dest)
{
    return (CIRef_s00bdefa0*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}

template <class V, class T>
static __forceinline void CIDoInsertFromIterator_s00bdefa0(V* self, T* position, T* first, T* last)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CIUninitCopy_s00bdefa0(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                FUN_00c8eeb0((void**)(position), (void**)(pEnd - n), (void**)(pEnd));
                FUN_00c8ee40(first, last, position);
            } else {
                T* const iTemp = first + nExtra;
                CIUninitCopy_s00bdefa0(iTemp, last, pEnd);
                self->mpEnd += n - nExtra;
                CIUninitCopy_s00bdefa0(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FUN_00c8eeb0((void**)(first), (void**)(iTemp), (void**)(position + nExtra));
            }
        } else {
            const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            T* const pNewData = nNewSize ?
                (T*)operator_new(nNewSize * sizeof(T), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
            T* pNewEnd = CIMovePtr_s00bdefa0(self->mpBegin, position, pNewData);
            pNewEnd = CIUninitCopy_s00bdefa0(first, last, pNewEnd);
            pNewEnd = CIMovePtr_s00bdefa0(position, self->mpEnd, pNewEnd);
            if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
                operator delete[](self->mpBegin);
            self->mpBegin = pNewData;
            self->mpEnd = pNewEnd;
            self->mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00bdefa0
void WordVec::insert(void* pos, void* first, void* last, int unused)
{
    (void)unused;
    CIDoInsertFromIterator_s00bdefa0((CIVec_s00bdefa0*)this, (CIRef_s00bdefa0*)pos,
                                     (CIRef_s00bdefa0*)first, (CIRef_s00bdefa0*)last);
}

// @ 0x00bdf170
__declspec(noinline) void __cdecl CopyAssignRange80(CElement_s00bd_ee20* first, CElement_s00bd_ee20* last, const CElement_s00bd_ee20* src)
{
    while (first != last) {
        first->CopyAssignFrom(*src);
        ++first;
    }
}

// 0x00bdf1a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bdf1a0/s00bdf1a0.cpp
void __cdecl CopyConstructRange80(CElement_s00bd_ee20* first, unsigned count, const CElement_s00bd_ee20* src)
{
    if (count != 0) {
        do {
            if (first != 0)
                first->CopyConstructFrom(*src);
            count--;
            ++first;
        } while (count != 0);
    }
}

// ---- item of slice s00bdca30 begin (stand-ins renamed to avoid header-class collisions)
struct Vec3_s00bdca30 { float x, y, z; };
struct cCityWalls_s00bdca30 {
    char pad[0x25c];
    float mRadius;                                                  // +0x25c
    Vec3_s00bdca30* __thiscall GetCenter(Vec3_s00bdca30* out);          // 0xbec190
    __forceinline Vec3_s00bdca30* GetGatePosition(Vec3_s00bdca30* out, int gate) { return (((cCityWalls*)this)->*(Vec3_s00bdca30* (cCityWalls::*)(Vec3_s00bdca30*, int))(cSPVector3 (cCityWalls::*)(int))&cCityWalls::GetGatePosition)(out, gate); } // 0xbec2d0
    Vec3_s00bdca30* __thiscall GetEntryPosition(Vec3_s00bdca30* out);   // 0xbec760
};
struct cActionCircle_s00bdca30 {
    float mFacing[3];      // +0x00
    float mRadius;         // +0x0c
    float mSlotRadius;     // +0x10
    Vec3_s00bdca30 mCenter;          // +0x14
    char pad20[0x30];
    struct tSlot { int a, b, c; Vec3_s00bdca30 pos; };
    tSlot* mSlotsBegin;    // +0x50
    tSlot* mSlotsEnd;      // +0x54
    int mSlotsRest[3];
    void __thiscall Construct();                                     // 0xafba10
    __forceinline void SetAtCenter(const Vec3_s00bdca30* center, float radius,
                                const Vec3_s00bdca30* facing, float altitude) { LayoutSetAtCenter(this, center, radius, facing, altitude); } // 0xaf9cf0
    __forceinline void Destroy() { CircleOf(this)->~cActionCircle_s00af_ab70(); }                                       // 0xafbad0
};
struct cGameObj_s00bdca30 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00bdca30* GetPosition();   // +0x2c
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v9a(); virtual void v9b(); virtual void v9c(); virtual void v9d(); virtual void v9e(); virtual void v9f(); virtual void va0(); virtual void va1(); virtual void va2(); virtual void va3(); virtual void va4(); virtual void va5(); virtual void va6(); virtual void va7(); virtual void va8(); virtual void va9(); virtual void vaa(); virtual void vab(); virtual void vac(); virtual void vad(); virtual void vae(); virtual void vaf(); virtual void vb0(); virtual void vb1(); virtual void vb2(); virtual void vb3(); virtual void vb4(); virtual void vb5(); virtual void vb6(); virtual void vb7(); virtual void vb8(); virtual void vb9(); virtual void vba(); virtual void vbb(); virtual void vbc(); virtual void vbd(); virtual void vbe(); virtual void vbf();
    virtual void Release();   // +0xc0
};
struct cObjMgr_s00bdca30 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual void Query(const Vec3_s00bdca30* center, float radius, cGameObj_s00bdca30*** out, int, int, int);
};
struct cPlanetModel_s00bdca30 {
    __forceinline void __thiscall Refresh() { ((SP::cPlanetModel_s00b8_7dc0*)this)->Refresh(); }                                       // 0xb88420
    Vec3_s00bdca30* __thiscall ClampToSurface(Vec3_s00bdca30* out, const Vec3_s00bdca30* pos); // 0xb81630
};
__forceinline float FUN_00c9eb60_s00bdca30() { return ModeRadiusScale(); }
__forceinline char FUN_00c9e8e0_s00bdca30(int kind, const Vec3_s00bdca30* pos) { return (char)TerrainFlagForType(kind, (const Vector3*)pos); }
__forceinline void FUN_00f47380_s00bdca30(void* p) { ::operator delete[](p); }



float kSpawnCircleRadius = 136.0f;           // 0x014686d0
float kSpawnBlockDistanceSq = 255.999985f;   // 0x014686cc
struct cCity_s00bdca30 {
    char pad[0x324];
    cCityWalls_s00bdca30* mpWalls;             // +0x324
    char pad328[4];
    Vec3_s00bdca30 mSpawn;                     // +0x32c
};
static inline void Nrm_s00bdca30(Vec3_s00bdca30& v, float dx, float dy, float dz)
{
    Vec3_s00bdca30 d = { dx, dy, dz };
    float inv = 1.0f / (float)sqrt((double)(d.x * d.x + d.y * d.y + d.z * d.z + kVectorEpsilon));
    v.x = d.x * inv; v.y = d.y * inv; v.z = d.z * inv;
}

// @ 0x00bdca30
cSPVector3 SP::cCity::GetVehicleSpawnPoint(SP::eVehicleLocomotion kind)
{
    cCity_s00bdca30* const self = (cCity_s00bdca30*)this;
    cCityWalls_s00bdca30*& mpWalls = self->mpWalls;
    Vec3_s00bdca30& mSpawn = self->mSpawn;
    Vec3_s00bdca30 def = { gOriginPosition.x, gOriginPosition.y, gOriginPosition.z };
    float limit2;
    Vec3_s00bdca30 c, t;
    switch (kind) {
    case SP::kVehicleLand:
    case SP::kVehicleAir: {
        Vec3_s00bdca30 gate;
        mpWalls->GetGatePosition(&gate, 0);
        mpWalls->GetCenter(&c);
        Vec3_s00bdca30 n;
        Nrm_s00bdca30(n, gate.x - c.x, gate.y - c.y, gate.z - c.z);
        def.x = n.x * g_f1470f1c + gate.x;
        def.y = n.y * g_f1470f1c + gate.y;
        def.z = n.z * g_f1470f1c + gate.z;
        break;
    }
    case SP::kVehicleWater: {
        if (mSpawn.x == def.x && mSpawn.y == def.y && mSpawn.z == def.z) {
            return cSPVector3(def.x, def.y, def.z);
        }
        Vec3_s00bdca30 e;
        def = *mpWalls->GetEntryPosition(&e);
        mpWalls->GetCenter(&c);
        float dx = def.x - c.x, dy = def.y - c.y, dz = def.z - c.z;
        limit2 = dz * dz + dx * dx + dy * dy;
        break;
    }
    }
    mpWalls->GetCenter(&c);
    Vec3_s00bdca30 dir;
    Nrm_s00bdca30(dir, def.x - c.x, def.y - c.y, def.z - c.z);
    cActionCircle_s00bdca30 circle;
    circle.Construct();
    Vec3_s00bdca30 at = { dir.x * kEmitScale + c.x, dir.y * kEmitScale + c.y, dir.z * kEmitScale + c.z };
    circle.SetAtCenter(&at, kSpawnCircleRadius, &dir, 0.0f);
    ((cSurfaceDecal*)&circle)->Emit(0, kEmitScale);
    cGameObj_s00bdca30** objs[3] = { 0, 0, 0 };
    ((cObjMgr_s00bdca30*)SP::GameViewManager())->Query(&circle.mCenter, circle.mRadius, (cGameObj_s00bdca30***)objs, 0, 0, 0);
    int nSlots = (int)(circle.mSlotsEnd - circle.mSlotsBegin);
    int nObjs = (int)(objs[1] - objs[0]);
    ((cPlanetModel_s00bdca30*)SP::PlanetModel())->Refresh();
    for (int i = 0; i < nSlots; ++i) {
        Vec3_s00bdca30 pos = circle.mSlotsBegin[i].pos;
        pos = *((cPlanetModel_s00bdca30*)SP::PlanetModel())->ClampToSurface(&t, &pos);
        if (kind == SP::kVehicleWater) {
            mpWalls->GetCenter(&c);
            float dx = pos.x - c.x, dy = pos.y - c.y, dz = pos.z - c.z;
            if (limit2 > dx * dx + dz * dz + dy * dy)
                continue;
        } else if (kind == SP::kVehicleAir) {
            float s = FUN_00c9eb60_s00bdca30();
            Vec3_s00bdca30 n;
            Nrm_s00bdca30(n, pos.x, pos.y, pos.z);
            pos.x = n.x * s + pos.x;
            pos.y = n.y * s + pos.y;
            pos.z = n.z * s + pos.z;
        }
        float slotR = circle.mSlotRadius;
        if (mpWalls) {
            mpWalls->GetCenter(&c);
            float dx = pos.x - c.x, dy = pos.y - c.y, dz = pos.z - c.z;
            float dist = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
            if (mpWalls->mRadius + slotR > dist)
                continue;
        }
        if (!FUN_00c9e8e0_s00bdca30(kind, &pos))
            continue;
        bool blocked = false;
        for (int j = 0; j < nObjs && !blocked; ++j) {
            const Vec3_s00bdca30* p = objs[0][j]->GetPosition();
            float dx = p->x - pos.x, dz = p->z - pos.z, dy = p->y - pos.y;
            if (kSpawnBlockDistanceSq > dx * dx + dz * dz + dy * dy)
                blocked = true;
        }
        if (!blocked) {
            def = pos;
            break;
        }
    }
    cSPVector3 spawn(def.x, def.y, def.z);
    for (cGameObj_s00bdca30** it = objs[0]; it < objs[1]; ++it)
        if (*it)
            (*it)->Release();
    if (objs[0] && ((int*)objs[0])[-1])
        FUN_00f47380_s00bdca30(objs[0]);
    CircleOf(&circle)->~cActionCircle_s00af_ab70();
    return spawn;
}
// ---- item of slice s00bdca30 end

// ---- item of slice s00bdf1a0 begin (lifted byte-exact source)
struct C_00bdd380_s00bdf1a0 { __forceinline int FUN_00bdd380(unsigned int src) { return (int)((CElement*)this)->CopyConstructFrom(*(const CElement*)src); } };

// @ 0x00bdf1a0
extern "C" __declspec(noinline) void __cdecl FUN_00bdf1a0(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    t1001 = (int)((a4));
    t1003 = (int)((a8));
    if ((unsigned int)(t1003) > (unsigned int)0) {
        t1005 = (int)((a12));
        do {
            if (t1001 != (int)0) {
                t1006 = (int)(t1001);
                ((C_00bdd380_s00bdf1a0*)(t1006))->FUN_00bdd380((unsigned int)(t1005));
            }
            t1003 = (int)(t1003 - (int)1);
            t1001 = (int)(t1001 - (int)(-128));
        } while ((unsigned int)(t1003) > (unsigned int)0);
    }
    return;
}
// ---- item of slice s00bdf1a0 end

static __forceinline void WriteTag(SubSerializer* sub, uint32_t tag)
{
    void* io = sub->GetIO();                               // vt[0x18]() -> EA::IO stream
    EA_IO_WriteUint32(io, &tag, (void*)1, 0);
}
// @ 0x00bdf1f0
void CityWrite::Write(void* stream)
{
    Serializer* s = (Serializer*)stream;
    SubSerializer* sub = (SubSerializer*)s->Resolve();     // vt[0x20]() -> sub-serializer
    WriteTag(sub, 0xee9b2232);

    DataOf(this)->Write((IStreamB*)stream);
    mSpatial120.Write(stream);
    ((Self00c005b0*)this)->Run(stream);                    // 0x00c005b0

    mSavedIds.insert(1);
    mSavedIds.insert(2);
    mSavedIds.insert(3);

    s->Send(mp590);                                        // vt[0x2c]

    mTimer5f8.Write(stream);
    mTimer6a0.Write(stream);
    mTimer6c8.Write(stream);
    mTimer6e8.Write(stream);
    mTimer708.Write(stream);
    mTimer728.Write(stream);

    if (mpSpeciesProfile)
        mSpeciesKey = mpSpeciesProfile->mKey;
    else
        mSpeciesKey = SavedKey(0, 0, 0);

    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)g_156ea28, 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// @ 0x00bdf380
void RelCity::BuildRelationshipString(void* out)
{
    NounManagerT* nm = (NounManagerT*)SP::NounManager();
    void* playerCiv = NounsOf(nm)->GetPlayerCivilization();
    uint32_t civ = *(uint32_t*)((char*)this + 0x470);
    float value;
    if (civ != (uint32_t)playerCiv) {
        RelationshipMgrT* mgr = (RelationshipMgrT*)FUN_00b3d2c0((void*)civ, playerCiv, 1);
        value = mgr->GetValue();
    } else {
        value = 10.0f;
    }
    StrSprintf((BasicString8*)out, "City\nRelationship To Player = %.1f", (double)value);
}

// @ 0x00bdf3e0
void BubbleVec::push_back()
{
    EmptyBubble_s00bd_ee20* end = mpEnd;
    if (end < mpCapacity) {
        mpEnd = end + 1;
        if (end != 0) {
            end->mRadius = 0.0f;
            end->mSourceID = 0;
        }
        return;
    }
    EmptyBubble_s00bd_ee20 tmp;
    tmp.mRadius = 0.0f;
    tmp.mSourceID = 0;
    DoInsertValue(end, tmp);
}

// @ 0x00bdf430
void* RefElemVec::erase_last(void* pos)
{
    char* cur = (char*)pos + 0xc;
    if (cur < mpEnd)
        AssignRefPairRange((cAutoRef12*)cur, (cAutoRef12*)mpEnd, (cAutoRef12*)pos);
    mpEnd -= 0xc;
    char* last = mpEnd;
    RefCounted* a = *(RefCounted**)(last + 4);
    if (a != 0)
        a->Release();
    RefCounted* b = *(RefCounted**)last;
    if (b != 0)
        b->Release();
    return pos;
}

struct R_s00bdf480 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_vc0_s00bdf480 {
    virtual void s0();
};
struct il2c_vc1_s00bdf480 {
    virtual void s0();
};
struct il2c_vc2_s00bdf480 {
    virtual void s0();
};
struct il2c_vc3_s00bdf480 {
    virtual void s0();
};
struct il2c_m1_00bdf480 {
    __forceinline void f_s00bdf480() {
        int t1084;
        t1084 = (int)(*(int*)((char*)this));
        if (t1084 != (int)0) {
            if ((int)*(int*)((char*)(t1084) - 4) != (int)0) {
                operator delete[]((void *)t1084);
            }
        }
    }
};
// @ 0x00bdf480
void RefVec2::insert(RefVecElem* pos, const RefVecElem& value)
{
    int t1043, t1089, t1045, t1046, t1047, t1090, t1053, t1057, t1063, t1069, t1076, t1077, t1088;
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 4);
    if (t1006 != *(int*)((char*)t1004 + 8)) {
        int t1009 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&value)) < t1006) {
                t1009 = (int)((int)&value) + 12;
            }
        }
        if (t1006 != 0) {
            char* il2c_t0 = (char*)t1006 - 12;
            int t1010 = *(int*)il2c_t0;
            *(int*)t1006 = t1010;
            if (t1010 != 0) {
                ((il2c_vc0_s00bdf480*)t1010)->s0();
            }
            int t1016 = *(int*)(il2c_t0 + 4);
            *(int*)((char*)t1006 + 4) = t1016;
            if (t1016 != 0) {
                ((il2c_vc1_s00bdf480*)t1016)->s0();
            }
            *(int*)((char*)t1006 + 8) = *(int*)(il2c_t0 + 8);
        }
        int t1023 = *(int*)((char*)t1004 + 4);
        AssignRefPairRangeBackward((cAutoRef12 *)pos, (cAutoRef12 *)(t1023 + (-12)), (cAutoRef12 *)t1023);
        ((cRefOps*)pos)->AssignRefPairObj((cAutoRef12 const *)t1009);
        *(int*)((char*)t1004 + 4) += 12;
        return;
    }
    t1043 = (t1006 - *(int*)t1004) / 12;
    if (t1043 != 0) {
        t1089 = t1043 + t1043;
    } else {
        t1089 = 1;
    }
    if (t1089 != 0) {
        t1045 = t1089 + (t1089 * 2);
        t1046 = t1045 + t1045;
        t1047 = t1046 + t1046;
        t1090 = (int)operator new[]((unsigned int)t1047, (char const *)((int)R_s00bdf480::g_013f09b4), 0, 0, (char const *)((int)R_s00bdf480::g_013ebb38), 209);
    } else {
        t1090 = 0;
    }
    t1053 = *(int*)t1004;
    t1057 = (int)CopyRefPairs((cAutoRef12 *)t1053, (cAutoRef12 *)pos, (cAutoRef12 *)t1090);
    DestroyRefPairsReturn((cAutoRef12 *)t1053, (cAutoRef12 *)pos, (cAutoRef12 *)t1090);
    if (t1057 != 0) {
        t1063 = *(int*)((char*)((int)((int)&value)));
        *(int*)t1057 = t1063;
        if (t1063 != 0) {
            ((il2c_vc2_s00bdf480*)t1063)->s0();
        }
        t1069 = *(int*)((char*)((int)((int)&value)) + 4);
        *(int*)((char*)t1057 + 4) = t1069;
        if (t1069 != 0) {
            ((il2c_vc3_s00bdf480*)t1069)->s0();
        }
        *(int*)((char*)t1057 + 8) = (int)(((int)(*(int*)((char*)((int)((int)&value)) + 8))));
    }
    t1077 = t1057 + 12;
    t1076 = *(int*)((char*)t1004 + 4);
    t1088 = (int)CopyRefPairs((cAutoRef12 *)pos, (cAutoRef12 *)t1076, (cAutoRef12 *)t1077);
    DestroyRefPairsReturn((cAutoRef12 *)pos, (cAutoRef12 *)t1076, (cAutoRef12 *)t1077);
    ((il2c_m1_00bdf480*)t1004)->f_s00bdf480();
    *(int*)t1004 = t1090;
    *(int*)((char*)t1004 + 4) = t1088;
    *(int*)((char*)t1004 + 8) = (int)(((int)(t1090 + ((t1089 + (t1089 * 2)) * 4))));
}

struct false_type_00bdf600 { false_type_00bdf600() {} };
struct GenIt_00bdf600 {
    void** mIterator;
    explicit GenIt_00bdf600(void** p) : mIterator(p) {}
};
extern "C" GenIt_00bdf600 __cdecl UninitCopyRefs_00829110(GenIt_00bdf600 first, GenIt_00bdf600 last, GenIt_00bdf600 dest, false_type_00bdf600); // 0x00829110

// @ 0x00bdf600
void LogReporterVec::do_assign(void** first, void** last, false_type)
{
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        void** const pNewData = DoAllocateAndCopy(n, first, last);
        DoDestroyElements(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpInline) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        void** const pNewEnd = (void**)CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32>*)first, (EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)mpBegin);
        DoDestroyElements(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        void** const position = first + (mpEnd - mpBegin);
        CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32>*)first, (EA::AutoRefCount<EA::COM::IUnknown32>*)position, (EA::AutoRefCount<EA::COM::IUnknown32>*)mpBegin);
        const GenIt_00bdf600 i(UninitCopyRefs_00829110(GenIt_00bdf600(position), GenIt_00bdf600(last), GenIt_00bdf600(mpEnd), false_type_00bdf600()));
        mpEnd = i.mIterator;
    }
}


// @ 0x00bdf6d0
bool IdHost::AddUniqueId(uint32_t id)
{
    IdVec* vec = &mIds;
    bool result = false;
    bool found = false;
    uint32_t* p = mIds.mpBegin;
    uint32_t* e = mIds.mpEnd;
    for (; p != e && !found; ++p)
        found = (*p == id);
    if (!found) {
        vec->push_back(id);
        result = true;
    }
    if (mCount1d8 < 1)
        mCount1d8 = 1;
    return result;
}

// @ 0x00bdf750
void CityFlatten::Flatten5a4(PairVec* dst)
{
    dst->reserve(mMap5a4.mSize);
    dst->eraseAt(dst->mpBegin, dst->mpEnd);
    RBNode_s00bd_ee20* node = mMap5a4.mpFirst;
    RBNode_s00bd_ee20* sentinel = (RBNode_s00bd_ee20*)&mMap5a4;
    while (node != sentinel) {
        char* end = (char*)dst->mpEnd;
        uint32_t key = node->mKey;
        uint32_t val = node->mValue;
        uint32_t pair[2];
        pair[0] = key;
        pair[1] = val;
        if (end < (char*)dst->mpCapacity) {
            dst->mpEnd = end + 8;
            if (end != 0) {
                ((uint32_t*)end)[0] = key;
                ((uint32_t*)end)[1] = val;
            }
        } else {
            dst->DoInsertValue(end, pair);
        }
        node = (RBNode_s00bd_ee20*)RBTreeIncrement(node);
    }
}

// 0x00bdf7e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bdf7e0/s00bdf7e0.cpp
void CityFlatten::Flatten5c0(PairVec* dst)
{
    dst->reserve(mMap5c0.mSize);
    dst->eraseAt(dst->mpBegin, dst->mpEnd);
    RBNode_s00bd_ee20* node = mMap5c0.mpFirst;
    RBNode_s00bd_ee20* sentinel = (RBNode_s00bd_ee20*)&mMap5c0;
    while (node != sentinel) {
        uint32_t val = node->mValue;
        uint32_t key = node->mKey;
        if (val != 0) {
            if (dst->mpEnd < dst->mpCapacity) {
                uint32_t* slot = (uint32_t*)dst->mpEnd;
                dst->mpEnd = (char*)dst->mpEnd + 8;
                if (slot != 0) {
                    slot[0] = key;
                    slot[1] = val;
                }
            } else {
                uint32_t tmp[2]; tmp[0] = key; tmp[1] = val;
                dst->DoInsertValue(dst->mpEnd, tmp);
            }
        }
        node = (RBNode_s00bd_ee20*)RBTreeIncrement(node);
    }
}

// ---- item of slice s00bdf7e0 begin (lifted byte-exact source)
struct C_00b534c0_s00bdf7e0 { void FUN_00b534c0(unsigned int, unsigned int); };
struct C_00d018d0_s00bdf7e0 { __forceinline int FUN_00d018d0(unsigned int a, unsigned int b) { return ((int (__thiscall*)(void*, unsigned int, unsigned int))Fd018d0)(this, a, b); } };

// @ 0x00bdf7e0
extern "C" void __fastcall FUN_00bdf7e0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1020;
    int t1021;
    int v_l8[2];
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    t1003 = (int)((self));
    t1004 = (int)(*(int*)((char*)(t1003) + 1488));
    t1006 = (int)((a4));
    t1007 = (int)(t1006);
    ((Vec8*)(t1007))->reserve((unsigned int)(t1004));
    t1011 = (int)(*(int*)((char*)(t1006) + 4));
    t1012 = (int)(*(int*)((char*)(t1006)));
    t1013 = (int)(t1006);
    t1014 = (int)((C_00d018d0_s00bdf7e0*)(t1013))->FUN_00d018d0((unsigned int)(t1012), (unsigned int)(t1011));
    t1017 = (int)(*(int*)((char*)(t1003) + 1476));
    t1018 = (int)(t1003 + (int)1472);
    if (t1017 != t1018) {
        do {
            t1020 = (int)(*(int*)((char*)(t1017) + 20));
            t1021 = (int)(*(int*)((char*)(t1017) + 16));
            (*(int*)&v_l8[0]) = (int)(t1021);
            (*(int*)&v_l8[1]) = (int)(t1020);
            if (t1020 != (int)0) {
                t1022 = (int)(*(int*)((char*)(t1006) + 4));
                if ((unsigned int)(t1022) < (unsigned int)*(int*)((char*)(t1006) + 8)) {
                    t1023 = (int)(t1022 + (int)8);
                    *(int*)((char*)(t1006) + 4) = (int)(t1023);
                    if (t1022 != (int)0) {
                        *(int*)((char*)(t1022)) = (int)(t1021);
                        *(int*)((char*)(t1022) + 4) = (int)(t1020);
                    }
                } else {
                    t1024 = (int)(&v_l8);
                    t1025 = (int)(t1006);
                    ((C_00b534c0_s00bdf7e0*)(t1025))->FUN_00b534c0((unsigned int)(t1022), (unsigned int)(t1024));
                }
            }
            t1014 = (int)::RBTreeIncrement((RBNode*)(t1017));
            t1017 = (int)(t1014);
        } while (t1017 != t1018);
    }
    return;
}
// ---- item of slice s00bdf7e0 end

// @ 0x00bdf880
void CityFlatten::Flatten5dc(PairVec* dst)
{
    dst->reserve(mMap5dc.mSize);
    dst->eraseAt(dst->mpBegin, dst->mpEnd);
    RBNode_s00bd_ee20* node = mMap5dc.mpFirst;
    RBNode_s00bd_ee20* sentinel = (RBNode_s00bd_ee20*)&mMap5dc;
    while (node != sentinel) {
        uint32_t val = node->mValue;
        uint32_t key = node->mKey;
        uint32_t pair[2];
        pair[0] = key;
        pair[1] = val;
        if (val != 0) {
            char* end = (char*)dst->mpEnd;
            if (end < (char*)dst->mpCapacity) {
                dst->mpEnd = end + 8;
                if (end != 0) {
                    ((PairElem*)end)->mKey = key;
                    ((PairElem*)end)->mValue = val;
                }
            } else {
                dst->DoInsertValue(end, pair);
            }
        }
        node = (RBNode_s00bd_ee20*)RBTreeIncrement(node);
    }
}

// @ 0x00bdf920
struct NounObj_00bdf920 {
    virtual void v00(); virtual void Release(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsPersistent();        // +0x2c
};
struct AutoRef_00bdf920 {
    NounObj_00bdf920* p;
    AutoRef_00bdf920& operator=(NounObj_00bdf920* q)
    {
        if (q != p) {
            NounObj_00bdf920* old = p;
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
    NounObj_00bdf920* operator->() const { return p; }
    operator NounObj_00bdf920*() const { return p; }
};
struct RefElem_00bdf920 { AutoRef_00bdf920 p0; AutoRef_00bdf920 p4; uint32_t u8; };
struct PlanetModel_00bdf920 {
    void RemoveEdge(void* a, void* b);  // 0x00b86790
    void Remove(void* obj);             // 0x00b7e360
};
void CreatureHost::RemoveByPointer(void* target)
{
    RefElem_00bdf920* it = *(RefElem_00bdf920**)((char*)this + 0x55c);
    RefElem_00bdf920* end = *(RefElem_00bdf920**)((char*)this + 0x560);
    RefElemVec* vec = (RefElemVec*)((char*)this + 0x55c);
    for (; it != end; ++it)
        if (it->p0.p == target)
            break;
    if (it != end && it->p0.p == target) {
        if (NounObj_00bdf920* p = it->p0.p) {
            it->p0.p = 0;
            p->Release();
        }
        if (SP::PlanetModel()) {
            ((PlanetModel_00bdf920*)SP::PlanetModel())->RemoveEdge(this, target);
            ((PlanetModel_00bdf920*)SP::PlanetModel())->Remove(it->p4);
        }
        if (it->p4 && !it->p4->IsPersistent())
            SP::NounManager()->RemoveNoun(NounData(it->p4));
        if (NounObj_00bdf920* p = it->p4.p) {
            it->p4.p = 0;
            p->Release();
        }
        vec->erase_last(it);
    }
}

// @ 0x00bdf9e0
struct NounWithId_s00bdf9e0 : NounObj_00bdf920 {
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18();
    virtual uint32_t GetId();           // +0x4c
};
void* CreatureHost::RemoveById(uint32_t id)
{
    RefElemVec* vec = (RefElemVec*)((char*)this + 0x55c);
    RefElem_00bdf920* it = (RefElem_00bdf920*)vec->mpBegin;
    NounObj_00bdf920* result = 0;
    while (it != (RefElem_00bdf920*)vec->mpEnd) {
        NounObj_00bdf920* found = it->p0.p;
        if (found != 0 && ((NounWithId_s00bdf9e0*)found)->GetId() == id) {
            if (NounObj_00bdf920* p = it->p0.p) {
                it->p0.p = 0;
                p->Release();
            }
            if (SP::PlanetModel()) {
                ((PlanetModel_00bdf920*)SP::PlanetModel())->RemoveEdge(this, found);
                ((PlanetModel_00bdf920*)SP::PlanetModel())->Remove(it->p4);
            }
            if (it->p4 && !it->p4->IsPersistent())
                SP::NounManager()->RemoveNoun(NounData(it->p4));
            if (NounObj_00bdf920* p = it->p4.p) {
                it->p4.p = 0;
                p->Release();
            }
            // Erase this element (shift the tail down, then release the last).
            char* next = (char*)(it + 1);
            char* end = vec->mpEnd;
            if (next < end)
                AssignRefPairRange((cAutoRef12*)next, (cAutoRef12*)end, (cAutoRef12*)it);
            vec->mpEnd -= 0xc;
            RefElem_00bdf920* last = (RefElem_00bdf920*)vec->mpEnd;
            if (last->p4.p != 0) last->p4->Release();
            if (last->p0.p != 0) last->p0->Release();
            ((CreatureHost*)found)->RemoveByPointer(this);   // ecx = the removed object, argument = this
            result = found;
            continue;
        }
        ++it;
    }
    return result;
}

struct CandidateVec {
    cGameData** mpBegin;                                    // +0x00
    cGameData** mpEnd;                                      // +0x04
    cGameData** mpCap;                                      // +0x08

    void DoInsertValue(cGameData** pPos, cGameData* const* pValue);   // 0x00cd0550 ret 8
};
// eastl::fixed_vector<cGameData*, 14>
struct CandidateFixedVec : CandidateVec {
    uint32_t mOverflowAllocator;                            // +0x0c
    cGameData** mpPoolBegin;                                // +0x10
    uint32_t mPad14;                                        // +0x14
    cGameData* mBuffer[14];                                 // +0x18

    __forceinline CandidateFixedVec()
    {
        mpBegin = mpEnd = mpPoolBegin = mBuffer;
        mpCap = mBuffer + 14;
    }
    __forceinline ~CandidateFixedVec()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void push_back(cGameData* const& value)
    {
        if (mpEnd < mpCap)
            ::new (mpEnd++) cGameData*(value);
        else
            DoInsertValue(mpEnd, &value);
    }
};
struct CandidateSlotLinks {
    char mPad000[0x274];
    uint8_t mLinked[14][14];                                // +0x274
};
static inline cSPVector3 Scaled(const Vector3& v, float scale)
{
    Vector3 scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return cSPVector3(scaled);
}
static inline cSPVector3 UnitVector(const Vector3& v) { return Scaled(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + kSqrtEpsilon_s00bd_a190)); }
// SP::cPlanetModel::BuildSurfaceOrientation(position, direction), 0x00b7f250, by the name SPPlanetModel.cpp defines it
typedef cSPQuaternion (cPlanetModel_s00b7_ea80::*SurfaceOrientationFn)(const cSPVector3&, const cSPVector3&) const;
// @ 0x00bdfb00
bool __fastcall DamageCombatantsInRadius(CStub* self, void* edx, cNoun* entity, cQuat* outTransform)
{
    CandidateFixedVec candidates;

    int slot = ((SP::cActionCircle_s00af_ab70*)&self->m3ec)->FindSlotByAgent((SP::cGameData*)entity);
    if (slot == -1)
        return false;

    for (uint32_t i = 0; i < 14; ++i) {
        if (i == (uint32_t)slot || !((CandidateSlotLinks*)self->m324)->mLinked[slot][i])
            continue;
        cLayoutSlot* pSlot = self->m3ec.FUN_00af9ff0(i);
        if (!pSlot)
            continue;
        cGameData* pObject = pSlot->GetObject();
        if (!pObject)
            continue;
        cGameData* pCombatant = pObject->Cast(0xe9cb8ba);
        if (pCombatant)
            candidates.push_back(pCombatant);
    }
    if (candidates.empty())
        return false;

    cSPVector3 position = *entity->mSpatial.GetPosition();
    cNoun* pChosen = (cNoun*)candidates.mpBegin[::SP::sMathRandom.RandomUint32Uniform(candidates.size())];
    cSPVector3 direction(UnitVector(Difference_bd94a0(*pChosen->mSpatial.GetPosition(), position)));
    *(rw::math::fpu::QuaternionTemplate<float, 0>*)outTransform = (((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(SurfaceOrientationFn)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(position, direction);
    return true;
}

// A bubble as EmitBubbles builds it: copied component by component.
struct BubbleSource_00bdfd30 {
    Point3 pos; float w; int id;
    BubbleSource_00bdfd30() : id(0) {}
    BubbleSource_00bdfd30(const BubbleSource_00bdfd30& other) : pos(other.pos.x, other.pos.y, other.pos.z), w(other.w), id(other.id) {}
};
static inline void PushBack(BubbleVec_s00bd_fd30& bubbles, const BubbleSource_00bdfd30& bubble)
{
    if (bubbles.mpEnd < bubbles.mpCap)
        ::new ((void*)bubbles.mpEnd++) BubbleSource_00bdfd30(bubble);
    else
        bubbles.DoInsertValue(bubbles.mpEnd, (const EmptyBubble_s00bd_fd30&)bubble);
}

// Four bubbles at the host's position and one at the community's own.
// @ 0x00bdfd30
void cCommunity_s00bd_fd30::EmitBubbles()
{
    ((Vec20*)this)->FUN_00c01310();
    BobbleHost* const pHost = mHost;
    if (!pHost)
        return;
    BubbleSource_00bdfd30 bubble;
    bubble.pos = *pHost->GetPos();
    bubble.w = 8.0f;
    PushBack(mBubbles, bubble);
    PushBack(mBubbles, bubble);
    PushBack(mBubbles, bubble);
    PushBack(mBubbles, bubble);
    bubble.pos = *(const Point3*)&m51c;
    bubble.w = 8.0f;
    PushBack(mBubbles, bubble);
}

__forceinline void Clear_s00be0020(LinkVec& v) { ((CityVec50*)&v)->CopyBack((CityBubble*)v.mpBegin, (CityBubble*)v.mpEnd); }
__forceinline ::rw::math::fpu::Vector3Template<float, 0> Sum_s00be0020(const ::rw::math::fpu::Vector3Template<float, 0>& a, const ::rw::math::fpu::Vector3Template<float, 0>& b) { ::rw::math::fpu::Vector3Template<float, 0> r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
__forceinline ::rw::math::fpu::Vector3Template<float, 0> Scaled_s00be0020(const ::rw::math::fpu::Vector3Template<float, 0>& v, const float& f) { ::rw::math::fpu::Vector3Template<float, 0> r; r.x = v.x * f; r.y = v.y * f; r.z = v.z * f; return r; }
__forceinline ::rw::math::fpu::Vector3Template<float, 0> Quotient_s00be0020(const ::rw::math::fpu::Vector3Template<float, 0>& v, float divisor) { return Scaled_s00be0020(v, 1.0f / divisor); }
__forceinline ::rw::math::fpu::Vector3Template<float, 0> Normalized_s00be0020(const ::rw::math::fpu::Vector3Template<float, 0>& v) { return Quotient_s00be0020(v, sqrtf(v.y * v.y + (v.x * v.x + v.z * v.z) + 1e-8f)); }
__forceinline cSPVector3 UnitVector_s00be0020(const cSPVector3& v) { return Normalized_s00be0020(v); }
__forceinline void Assign_s00be0020(cSPVector3& v, const cSPVector3& a) { v.x = a.x; v.y = a.y; v.z = a.z; }

// @ 0x00bdff50
void cCommunity_s00bd_fd30::EmitBubbleAt(const Point3* p, float w, int id)
{
    GameTime* t = GameTimeQuery();                   // 0x00b3d480
    if (t->IsPlayer(this))                           // 0x00ac8d60
    {
        mBubbles2.push_back();
        mBubbles2.mpEnd[-1].pos = *p;
        mBubbles2.mpEnd[-1].w = w;
        mBubbles2.mpEnd[-1].id = id;
        return;
    }
    if (id == SP::GetPlayerEmpireID())                   // 0x01021090
        EndThisPlayer();                             // 0x00bdbf10
}

// @ 0x00be0020
void cCombatLinks::BuildLinks()
{
    Clear_s00be0020(mLinks);
    unsigned total = (unsigned)(mEntriesEnd - mEntriesBegin);
    Host* ha = 0;
    const unsigned& cnt = (total > 14) ? kMaxEntries : total;
    int n = (int)cnt;
    if (n == 0)
        return;
    for (int i = 0; i < n - 1; i++) {
        Object* oa = mEntriesBegin[i].Get();
        if (!oa)
            continue;
        ha = oa->QueryInterface(0xe9cb8ba);
        if (!ha)
            continue;
        if (ha->cmb.GetDamageState() == 2)
            continue;
        for (int j = i + 1; j < n; j++) {
            if (!mMatrix->mat[i * 14 + j])
                continue;
            if (!mEntriesBegin[j].flag)
                continue;
            Object* ob = mEntriesBegin[j].Get();
            if (!ob)
                continue;
            Host* __restrict hb = ob->QueryInterface(0xe9cb8ba);
            if (!hb)
                continue;
            if (hb->cmb.GetDamageState() == 2)
                continue;

            float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f, f3 = 0.0f, f4 = 0.0f, f5 = 0.0f;
            uint32_t ta = ha->GetType();
            uint32_t tb = hb->GetType();
            bool ba = (ta == 0x18ea1eb || ta == 0x18eb106);
            bool bb = (tb == 0x18ea1eb || tb == 0x18eb106);
            if (ta == 0x18ea2cc) {
                if (bb)
                    f0 = 1.0f;
                else if (tb == 0x1a56aba)
                    f2 = 1.0f;
            } else if (ta == 0x1a56aba) {
                if (bb)
                    f1 = 1.0f;
            }
            if (tb == 0x18ea2cc) {
                if (ba)
                    f3 = 1.0f;
                else if (ta == 0x1a56aba)
                    f5 = 1.0f;
            } else if (tb == 0x1a56aba) {
                if (ba)
                    f4 = 1.0f;
            }

            mLinks.push_back();
            Link& l = *(mLinks.mpEnd - 1);
            l.a = i;
            l.b = j;
            l.f0 = f0; l.f1 = f1; l.f2 = f2; l.f3 = f3; l.f4 = f4; l.f5 = f5;

            cSPVector3 pa = ((SP::cSpatialObject*)&ha->pos)->GetPosition();
            cSPVector3 pb = ((SP::cSpatialObject*)&hb->pos)->GetPosition();
            cSPVector3 deltaA(pb.x - pa.x, pb.y - pa.y, pb.z - pa.z);
            (*(cSPVector3*)&l.da) = UnitVector_s00be0020(deltaA);
            Assign_s00be0020(*(cSPVector3*)&l.pa, Sum_s00be0020(pa, (*(cSPVector3*)&l.da)));
            cSPVector3 deltaB(pa.x - pb.x, pa.y - pb.y, pa.z - pb.z);
            (*(cSPVector3*)&l.db) = UnitVector_s00be0020(deltaB);
            Assign_s00be0020(*(cSPVector3*)&l.pb, Sum_s00be0020(pb, (*(cSPVector3*)&l.db)));

            PointVec* pts = ((Host_s00bc_c6c0*)ha)->GetPoints();
            PointVec* nrm = ((Host_s00bc_c6d0*)ha)->GetNormals();
            if (pts->mpBegin != pts->mpEnd) {
                int k = FUN_00ac08f0(pts, (const Point3*)&pb);
                Point3 p = pts->mpBegin[k];
                Point3 q = nrm->mpBegin[k];
                l.pa = p;
                l.da = q;
            }
            PointVec* pts2 = ((Host_s00bc_c6c0*)hb)->GetPoints();
            PointVec* nrm2 = ((Host_s00bc_c6d0*)hb)->GetNormals();
            if (pts2->mpBegin != pts2->mpEnd) {
                int k = FUN_00ac08f0(pts2, (const Point3*)&pa);
                Point3 p = pts2->mpBegin[k];
                Point3 q = nrm2->mpBegin[k];
                l.pb = p;
                l.db = q;
            }
        }
    }
}

// @ 0x00be06c0
void cAnalysisOwner::AddAnalysis(const AnalysisInfo& a, long long delta)
{
    delta += SP::GameTimeManager()->GetTimeAtStartOfFrame();
    m7f8.push_back(a);
    *(long long*)((char*)m7f8.mpEnd - 0x18) = delta;
}

// @ 0x00be0730
void RefVec2_s00bd_fd30::AddDefault()
{    if (mpEnd < mpCap) {
        RefVecElem_s00bd_fd30* p = mpEnd;
        mpEnd = mpEnd + 1;
        if (p) {
            p->mpA = 0;
            p->mpB = 0;
        }
        return;
    }
    AutoRefObj* __restrict a;
    {
        RefVecElem_s00bd_fd30 v;
        v.mpA = 0;
        v.mpB = 0;
        insert(mpEnd, v);
        if (v.mpB)
            v.mpB->v01();
        a = v.mpA;
    }
    if (a)
        return a->v01();
}

// @ 0x00be0790
int* IntMap::GetOrInsert(const int* key)
{
    MapNode* lower = &mHead;
    MapNode* node = mHead.mpParent;
    while (node) {
        if (!(node->mKey < *key)) {
            lower = node;
            node = node->mpRight;
        } else {
            node = node->mpLeft;
        }
    }
    if (lower == &mHead || *key < lower->mKey) {
        KeyFloat_s00be0790 value;
        value.mKey_00 = *key;
        MapIter_s00be0790 it = DoInsert(MapIter_s00be0790(lower, value.mValue_04), value, FalseTag_s00be0790());
        lower = it.mpNode;
    }
    return (int*)&lower->mVal;
}

// @ 0x00be0b90
void RebuildAnalysisFromStream(IStreamProvider* owner, AnalysisVec* vec)
{
    vec->erase(vec->mpBegin, vec->mpEnd);
    unsigned count = 0;
    EA::IO::IStream_s00bd_fd30* s = (EA::IO::IStream_s00bd_fd30*)owner->GetStream()->V18();
    ReadInt32At(s, &count, 1, 0);
    vec->resize(count);
    unsigned i = 0;
    if (count > 0) {
        do {
            AnalysisInfo a;
            SP::cVarListSerializer ser(a.w, (SP::cDataSerializerGeneric*)&g_156e880, 0x1a80d26);
            ser.Serialize(*(SP::cIObjectDatabaseIStream*)owner);
            AnalysisInfo* end = vec->mpEnd;           // eastl push_back
            if (end < vec->mpCap) {
                vec->mpEnd = end + 1;
                if (end)
                    *end = a;
            } else {
                vec->insert(end, a);
            }
            ++i;
        } while (i < count);
    }
    owner->Close();
}

// @ 0x00be0c80
bool RemoveItem(PtrVec2* vec, int** key)
{    for (int** it = vec->mpBegin, **end = vec->mpEnd; it != end; ++it) {
        if (*it == *key) {
            if (it + 1 < end)
                FUN_00ae6880(it + 1, end, it);        // 0x00ae6880
            vec->mpEnd = vec->mpEnd - 1;
            AutoRefObj* e = (AutoRefObj*)*vec->mpEnd;
            if (e)
                e->v25();
            return true;
        }
    }
    return false;}

struct C_004aa350_s00be0d70 { void FUN_004aa350(unsigned int, unsigned int); };
struct il2c_m1_00be0d70 {
    __forceinline void f_s00be0d70(int a4, int t1006) {
        int t1010;
        int t1011;
        int t1016;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        int t1023;
        int t1024;
        int t7;
        *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)((int)(a4)) + 8));
        t1010 = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))) - (int)*(int*)((char*)((int)(a4)) + 12));
        t1011 = (int)(t1010 >> (int)2);
        ((C_004aa350_s00be0d70*)((int)this))->FUN_004aa350((unsigned int)(t1011), (unsigned int)(((int)((int)(a4) + (int)24))));
        t1016 = (int)(*(int*)((char*)((int)(a4)) + 16));
        t1017 = (int)(*(int*)((char*)((int)(a4)) + 12));
        t1018 = (int)(*(int*)((char*)((int)this)));
        t1024 = (int)((int*)memcpy((void*)(t1018), (const void*)(t1017), (unsigned int)((char*)(t1016) - (char*)(t1017))) + ((int*)(t1016) - (int*)(t1017)));
        *(int*)((char*)((int)this) + 4) = (int)(t1024);
    }
};
// @ 0x00be0d70
InfoRec::InfoRec(const InfoRec& o)
{
    int t1006 = (int)this;
    *(float*)t1006 = (float)(*(float*)((char*)((int)((int)&o))));
    *(float*)((char*)t1006 + 4) = (float)(*(float*)((char*)((int)((int)&o)) + 4));
    ((il2c_m1_00be0d70*)((int)(t1006 + 12)))->f_s00be0d70((int)&o, t1006);
    int t1025 = t1006;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00be0dd0
InfoRec* CopyInfoRecs(InfoRec* first, InfoRec* last, InfoRec* dst)
{
    int t1013;
    if ((*(int*)&first) != (int)last) {
        int t1006 = (*(int*)&dst) + 16;
        int t1007 = (*(int*)&first) + 16;
        do {
            if ((*(int*)&dst) != 0) {
                *(float*)((char*)((*(int*)&dst))) = (float)(*(float*)((char*)((*(int*)&first))));
                *(float*)((char*)t1006 - 12) = (float)(*(float*)((char*)t1007 - 12));
                *(float*)((char*)t1006 - 8) = (float)(*(float*)((char*)t1007 - 8));
                int t1010 = (*(int*)t1007 - *(int*)((char*)t1007 - 4)) >> 2;
                if (t1010 != 0) {
                    int t1011 = (t1010 * 4);
                    t1013 = (int)operator new[]((unsigned int)t1011, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
                } else {
                    t1013 = 0;
                }
                *(int*)((char*)t1006 - 4) = t1013;
                *(volatile int*)t1006 = t1013;
                *(int*)((char*)t1006 + 4) = (int)(((int)(t1013 + (t1010 * 4))));
                int t1017 = *(int*)((char*)t1007 - 4);
                int t1019 = *(int*)t1007 - t1017;
                int t1020 = (int)memcpy((void*)t1013, (const void*)t1017, t1019);
                *(int*)t1006 = (int)(((int)(t1020 + ((t1019 >> 2) * 4))));
            }
            (*(int*)&first) = (int)((*(int*)&first) + 32);
            (*(int*)&dst) = (int)((*(int*)&dst) + 32);
            t1007 = t1007 + 32;
            t1006 = t1006 + 32;
        } while ((*(int*)&first) != (int)last);
    }
    return (InfoRec*)((int)((*(int*)&dst)));
}

// @ 0x00be0e80
InfoRec* CopyInfoRecsFwd(InfoRec* first, InfoRec* last, InfoRec* dst)
{
    for (; first != last; ++first, ++dst)
        *dst = *first;
    return dst;
}

// @ 0x00be0ed0
InfoRec* CopyInfoRecsBwd(InfoRec* first, InfoRec* last, InfoRec* dst)
{
    while (last != first) {
        --last;
        --dst;
        *dst = *last;
    }
    return dst;
}

// eastl::vector<int> as m1e0/m1e4 hold it; erase is EASTL's memmove-and-shrink
struct IntVec {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    int* erase(int* first, int* last) {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
};

// @ 0x00be0f20
void SimData::RemoveOwner()
{
    IntVec* const v = (IntVec*)&m1e0;
    v->erase(v->mpBegin, v->mpEnd);
    OwnerVec* const owners = &mOwners1f4;
    owners->erase(owners->mpBegin, owners->mpEnd);
    ((IObj_s00c3_f2d0*)m208)->DoF3d2(0);
    OwnerLink* const noun = m208;
    SP::NounManager()->RemoveNoun(NounData(noun));
    if (m208) {
        OwnerLink* old = m208;
        m208 = 0;
        old->Release();
    }
    ((Simulator::cSpatialObject*)&m100)->sub_b2e0();
    CombatantOf(&m38)->ReleaseSlots();                              // tail call
}

// @ 0x00be0fc0
bool SimData::AddOwner(OwnerObj* p)
{
    bool result = false;
    bool found = false;
    if (p) {
        OwnerObj* q = p->Cast(0x137e8e0);
        if (q) {
            for (OwnerObj** it = mOwners1f4.mpBegin; it != mOwners1f4.mpEnd; ++it) {
                if (found)
                    break;
                found = (*it == q);
            }
            if (!found) {
                mOwners1f4.push_back(q);
                result = true;
            }
        }
    }
    if (m1d8 != 0) {
        if (mOwners1f4.empty()) {
            m1d8 = 1;
            m1dc = -1;
            return result;
        }
        m1d8 = 2;
        m1dc = mOwners1f4.front()->mSub508.GetID();
    }
    return result;
}

struct C_00e25bd0_s00be10d0 { int FUN_00e25bd0(unsigned int, unsigned int); };
// @ 0x00be10d0
void cSPPlanetNoun::ResetLog()
{
    char* il2c_e0;
    mnLogA = 0;
    mnLogB = (int)((-1));
    il2c_e0 = (char*)this + 480;
    int t1005 = *(int*)(il2c_e0 + 4);
    int t1006 = *(int*)il2c_e0;
    memcpy((void*)t1006, (const void*)t1005, (unsigned int)(*(int*)((char*)this + 484) - t1005));
    int t1014 = -((t1005 - t1006) >> 2);
    int t1015 = t1014 + t1014;
    int t1016 = (int)this + 500;
    *(int*)&mpA1e4 += (t1015 + t1015);
    ((C_00e25bd0_s00be10d0*)t1016)->FUN_00e25bd0((unsigned int)*(int*)t1016, (unsigned int)*(int*)((char*)t1016 + 4));
    mf20c = (float)(float)0;
    mf210 = (float)(float)0;
    mn214 = 0;
}

// @ 0x00be1150
void cSPPlanetNoun::SetLog(void* r)
{
    void* old = mpLog590;
    if (r != old) {
        addref(r);
        mpLog590 = r;
        relref(old);
    }
    if (r != 0) {
        if (map1.mnSize == 0) {
            int id = VGETID(mpLog590);
            int v = mn64c;
            map1[id] = v;
            ((cCastingManager*)SP::CastingManager())->FUN_00ac8cd0((int)this, 1);
        }
        ((void(__thiscall*)(cSPPlanetNoun*, int))((void**)*(void***)this)[0x48 / 4])(this, VGETID(mpLog590));
    }
}

// @ 0x00be11f0
void cSPPlanetNoun::Tick1()
{
    u64_s00be_10d0 t = ((SP::cSPTimer*)&mTimer5f8)->GetElapsedTime();
    double elapsed = (double)t;
    if (!(elapsed > (double)kTickThreshold))
        return;
    ((SP::cSPTimer*)&mTimer5f8)->Restart();
    int base = VGETID(mpLog590);
    IntMapNode* anchor = (IntMapNode*)&map1.mAnchor;     // +0x5a4
    for (IntMapNode* node = (IntMapNode*)map1.mAnchor.mpNodeLeft; node != anchor;
         node = (IntMapNode*)RBTreeIncrement(node)) {
        int key = node->mKey;
        if (key != base && node->mValue >= 1) {
            int* val = &node->mValue;
            if (SP::NounManager()->GetCivilizationById(key) != 0) {
                int out;
                kCeeder->ceed50(this, (u32*)&out);
                if (out > 0) {
                    const int& least = (*val < out) ? *val : out;
                    out = least;
                    map1[base] += out;
                    map3[key] += out;
                    *val -= out;
                    ((cCastingManager*)SP::CastingManager())->FUN_00ac8cd0((int)this, 0);
                }
            } else {
                map1[base] += *val;
                *val = 0;
            }
        }
    }
}

// Helpers of cSPPlanetNoun::Activate.
// Points a counted reference held as a plain pointer at another object.
static __forceinline void AssignRef(void*& held, void* object)
{
    if (object != held) {
        void* const old = held;
        addref(object);
        held = object;
        relref(old);
    }
}
static __forceinline void** FindRelation(IntTreeMap& relations, void** iterator, int civilizationId)
{
    return (void**)relations.find(iterator, &civilizationId);
}
static __forceinline float& RelationSlot(IntTreeMap& relations, int civilizationId)
{
    return *(float*)((IntMap*)&relations)->GetOrInsert(&civilizationId);
}
// A vector copied component by component.
struct CityPosition : cSPVector3 {
    __forceinline CityPosition() {}
    __forceinline CityPosition(float px, float py, float pz) { x = px; y = py; z = pz; }
    __forceinline CityPosition(const Vector3& other) { x = other.x; y = other.y; z = other.z; }
    __forceinline CityPosition(const CityPosition& other) { x = other.x; y = other.y; z = other.z; }
    __forceinline CityPosition& operator=(const CityPosition& other) { x = other.x; y = other.y; z = other.z; return *this; }
};
typedef SP::cPlanetModel_s00b8_7dc0 PlanetCells;
static __forceinline int ContinentOf(cSPPlanetNoun* city)
{
    CityPosition position;
    return ((PlanetCells*)SP::PlanetModel())->GetCellValue((Vector3*)vt1p(city, 0x58 / 4, &position));
}
static __forceinline SP::cGameNounManager* Nouns() { return SP::NounManager(); }
static __forceinline CityPosition Difference(const Vector3& a, const Vector3& b)
{
    CityPosition result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
static __forceinline CityPosition ScaledSum(const Vector3& direction, float length, const Vector3& start)
{
    return CityPosition(direction.x * length + start.x, direction.y * length + start.y, direction.z * length + start.z);
}
static __forceinline bool SamePosition(const Vector3& a, const Vector3& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
struct ZeroPosition {
    int x, y, z;
    __forceinline ZeroPosition() : x(0), y(0), z(0) {}
};
struct CivilizationKey {
    int unk0;
    int mKey;                           // +0x04
};
static __forceinline int KeyOf(SpeciesCiv* civilization)
{
    CivilizationKey* const key = (CivilizationKey*)&civilization->pad00[0x3c];
    return key->mKey;
}
struct CivilizationProfile {
    char pad00[0x504];
    Vector3 mField504;                  // +0x504
};

// @ 0x00be1340
// Connects this city with another one: a road on the same continent, otherwise one of two other kinds of route.
void cSPPlanetNoun::Activate(cSPPlanetNoun* other, int flag)
{
    void* road;
    VGETID(mpLog590);
    const int otherId = VGETID(other->mpLog590);
    {
        void* iterator;
        if (*FindRelation(mTree570, &iterator, otherId) == (void*)&mTree570.mAnchor)
            RelationSlot(mTree570, otherId) = 0.0f;
    }
    if (SP::PlanetModel() != 0 && flag == 0) {
        if (ContinentOf(this) != ContinentOf(other)) {
            CityPosition start(mPos32c);
            CityPosition goal(other->mPos32c);
            if (!SamePosition(start, gOriginPosition) && goal != gOriginPosition) {
                CityPosition outward;
                {
                    CityPosition center;
                    CityPosition unit;
                    outward = Difference(mPos32c, *FUN_00bd9480(&center));
                    start = ScaledSum(*Vector3_Normalize(&unit, &outward), 15.0f, start);
                }
                {
                    CityPosition center;
                    CityPosition unit;
                    outward = Difference(other->mPos32c, *other->FUN_00bd9480(&center));
                    goal = ScaledSum(*Vector3_Normalize(&unit, &outward), 15.0f, goal);
                }
                flag = (((PlanetCells*)SP::PlanetModel())->GetCellValue(&start) != ((PlanetCells*)SP::PlanetModel())->GetCellValue(&goal)) + 1;
            } else {
                flag = 2;
            }
        }
    }
    road = 0;
    if (flag == 0) {
        void* noun = Nouns()->CreateNoun(EA::COM::ClassId(0x2b8a4e7));
        road = noun ? vt1p(noun, 0x0c / 4, (void*)0x2bca14b) : 0;
        if (road)
            ((cInterCityRoad_s00c4_1360*)road)->SetupCities(this, other, 1);
    }
    ((RefVec2_s00bd_fd30*)&mRefVec55c)->AddDefault();
    RefVec2Elem& link = *(mRefVec55c.mpEnd - 1);
    AssignRef(link.p0, other);
    AssignRef(link.p4, road);
    link.f8 = flag;
    ((RefVec2_s00bd_fd30*)&other->mRefVec55c)->AddDefault();
    {
        RefVec2Elem& backLink = *(other->mRefVec55c.mpEnd - 1);
        AssignRef(backLink.p0, this);
        AssignRef(backLink.p4, road);
        backLink.f8 = flag;
    }
    if (SP::cPlanetModel* planet = SP::PlanetModel()) {
        if (flag == 0)
            ((void (__thiscall*)(void*, void*))::FUN_00b8d420)(planet, link.p4);
        else if (flag == 1)
            ((cGraphEditor_s00b86500*)planet)->AddEdgeA((unsigned int)this, (unsigned int)other);
        else if (flag == 2)
            ((cGraphEditor_s00b86500*)planet)->AddEdgeB((unsigned int)this, (unsigned int)other);
    }
    SpeciesCiv* own = (SpeciesCiv*)mpLog590;
    SpeciesCiv* others = (SpeciesCiv*)other->mpLog590;
    if (own->mFlag89 && !others->mFlag89) {
        ::FUN_00e3c7c0(0x3f5a88f8,
                       &((CivilizationProfile*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile())->mField504,
                       &((CivilizationProfile*)((SP::cCivilization_s00be_eb70*)others)->GetSpeciesProfile())->mField504,
                       (Vector3*)&ZeroPosition(), KeyOf((SpeciesCiv*)SP::NounManager()->GetPlayerCivilization()), KeyOf(others), 0);
    } else if (others->mFlag89 && !own->mFlag89) {
        ::FUN_00e3c7c0(0x3f5a88f8,
                       &((CivilizationProfile*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile())->mField504,
                       &((CivilizationProfile*)((SP::cCivilization_s00be_eb70*)own)->GetSpeciesProfile())->mField504,
                       (Vector3*)&ZeroPosition(), KeyOf((SpeciesCiv*)SP::NounManager()->GetPlayerCivilization()), KeyOf(own), 0);
    }
}

// @ 0x00be1820
void cSPPlanetNoun::OnNoun(int id)
{
    void* n = SP::NounManager()->GetCivilizationById(id);
    if (n == 0)
        return;
    void* d = this->FUN_00bd92d0(n);
    if (d == 0)
        return;
    Activate((cSPPlanetNoun*)d, 0);
}

struct IRefCount_00be1e80 {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};

// @ 0x00be1e80
void cSPPlanetNoun::PushVec308(void* r)
{
    if (r == 0)
        return;
    void* tmp = r;
    ((IRefCount_00be1e80*)r)->AddRef();
    PtrVec& v = mVec308;
    void** end = v.mpEnd;
    if (end < v.mpCapacity) {
        v.mpEnd = end + 1;
        if (end != 0) {
            *end = r;
            ((IRefCount_00be1e80*)r)->AddRef();
        }
    } else {
        v.DoInsertPtr(end, tmp);
        r = tmp;
    }
    if (r != 0)
        ((IRefCount_00be1e80*)r)->Release();
}

// @ 0x00be1ef0
void cSPPlanetNoun::PushVec340(void* r, int flag)
{
    void* tmp = r;
    if (r != 0)
        addref(r);
    void** end = mVec340.mpEnd;
    bool release = true;
    if (end < mVec340.mpCapacity) {
        mVec340.mpEnd = end + 1;
        if (end != 0) {
            *end = r;
            if (r == 0)
                release = false;
            else
                addref(r);
        }
    } else {
        mVec340.DoInsertPtr(end, tmp);
        tmp = r;
    }
    if (release)
        relref(tmp);
    mFlag6c = 1;
    if (r != 0) {
        HolderObj* holder = (HolderObj*)(void*)vt1p(r, 3, (void*)0x135b1e8);
        if (holder != 0) {
            void* old = holder->mpOwner;
            if (old != this) {
                addref(this);
                holder->mpOwner = this;
                if (old != 0)
                    relref(old);
            }
        }
    }
    if (flag == 0)
        ((CStub*)this)->FUN_00bdbbb0();
}

// ---- items of slice s00be2070 begin (moved into a namespace to keep stand-in names local)
#define V4B2070(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct cGameObject; struct cSpatialVec { cGameObject** erase(cGameObject**, cGameObject**); };  // SPGonzago/_at_00b48110.cpp
namespace ns00be2070 {

struct PFIdx { uint32_t pad; __forceinline int GetFileCount() { return DamageStateOf(this); } };
struct Part {
    uint32_t pad0[0x120 / 4 - 1];
    PFIdx idx;                      // +0x120
    uint32_t pad1[(0x28c - 0x124) / 4];
    uint32_t mF;                    // +0x28c
    int mCount;                     // +0x290
    uint32_t mE, mC, mD;            // +0x294.. +0x29c
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual uint32_t GetId();       // slot 8 (+0x20)
    __forceinline void F_bcc6e0(bool b) { ((::cSpatialObject*)this)->bcc6e0(b); }   // 0x00bcc6e0
};
struct Wrap {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Part* Query(uint32_t id);   // slot 3 (+0xc)
};
struct Item { Wrap* F_fcc210(); };
struct Table { uint32_t pad; Item* F_af9ff0(int i); };
struct Slot {
    uint32_t pad0[0x20 / 4];
    int mKind;                      // +0x20
    uint8_t mFlag;                  // +0x24
    uint8_t pad1[3];
    uint32_t mVal;                  // +0x28
    int mCount;                     // +0x2c
    int mIndex;                     // +0x30
    uint32_t mId;                   // +0x34
};
struct Obj3;
struct Obj2 {
    uint32_t pad0[0x2c / 4];
    int mScore;                     // +0x2c
    Slot* F_ff07a0(int i);
    bool F_ff0330(int a, int b);
    void F_ff08b0(float f, Obj3* o);
};
struct Obj1 {
    V4B2070(a) V4B2070(b) V4B2070(c) V4B2070(d) V4B2070(e) V4B2070(f)
    virtual void g0(); virtual void g1(); virtual void g2();
    virtual char* GetGrid();        // slot 27 (+0x6c)
    uint32_t pad0[(0x304 - 4) / 4];
    float mResult;                  // +0x304
    uint32_t pad1[(0x3ec - 0x308) / 4];
    Table tbl;                      // +0x3ec
    uint32_t pad2[(0x664 - 0x3f0) / 4];
    int mScore;                     // +0x664
    int mN1;                        // +0x668
    int mN2;                        // +0x66c
    uint32_t pad3[2];
    int mScore2;                    // +0x678
    __forceinline void F_be0020() { ((::cCombatLinks*)this)->BuildLinks(); }   // 0x00be0020
};
enum { kA = 0x18ea1eb, kB = 0x18eb106, kC = 0x18ea2cc, kD = 0x1a56aba };

struct GridOwner { char pad0[0x274]; bool mLinked[14][14]; bool IsLinked(uint32_t i, uint32_t j) const { return mLinked[i][j]; } };
static __forceinline bool IsPartStunned(void* p) { int r = CombatantOf(p)->IsStunned(); return (bool&)r; }
// @ 0x00be2440
void F_be2440(Obj1* a1, Obj2* a2, Obj3* a3)
{
    uint32_t D[14], C[14], E[14], F[14], ids[14];
    bool ok[14];
    for (uint32_t i = 0; i < 14; ++i) D[i] = 0;
    for (uint32_t i = 0; i < 14; ++i) C[i] = 0;
    for (uint32_t i = 0; i < 14; ++i) E[i] = 0;
    for (uint32_t i = 0; i < 14; ++i) F[i] = 0;
    for (uint32_t i = 0; i < 14; ++i) ok[i] = false;
    for (uint32_t i = 0; i < 14; ++i) ids[i] = 0;
    bool grid[14][14];
    memset(grid, 0, sizeof(grid));

    if (a1) {
        if (!a1->GetGrid())
            return;
        for (uint32_t i = 0; i < 14; ++i) {
            Item* const item = a1->tbl.F_af9ff0(i);
            if (!item)
                continue;
            Wrap* const wrap = item->F_fcc210();
            if (!wrap)
                continue;
            Part* const part = wrap->Query(0xe9cb8ba);
            if (!part)
                continue;
            if (part->idx.GetFileCount() == 2 || part->mCount > 0 || IsPartStunned(&part->idx))
                continue;
            ids[i] = part->GetId();
            for (uint32_t j = 0; j < 14; ++j) {
                if (((const GridOwner*)a1->GetGrid())->IsLinked(i, j))
                    grid[i][j] = true;
            }
        }
    } else {
        if (!a2)
            return;
        for (uint32_t i = 0; i < 14; ++i) {
            Slot* const slot = a2->F_ff07a0(i);
            if (!slot)
                continue;
            const int index = slot->mIndex;
            if (slot->mKind == 2 || slot->mCount <= 0)
                continue;
            ids[index] = slot->mId;
            for (uint32_t j = 0; j < 14; ++j)
                if (a2->F_ff0330(index, j))
                    grid[index][j] = true;
        }
    }

    uint32_t i;
    for (i = 0; i < 14; ++i)
        if (ids[i] == kA)
            ok[i] = true;
    bool changed;
    do {
        changed = false;
        for (i = 0; i < 14; ++i) {
            if (ids[i] != 0 && !ok[i]) {
                for (uint32_t j = 0; j < 14; ++j) {
                    if (ids[j] != 0 && ok[j] && grid[i][j]) {
                        ok[i] = true;
                        changed = true;
                    }
                }
            }
        }
    } while (changed);

    int score = 0, n1 = 0, n2 = 0;
    for (i = 0; i < 14; ++i) {
        if (ids[i] == 0 || !ok[i])
            continue;
        if (ids[i] == kD) { C[i] += 1; n1 += 1; }
        if (ids[i] == kC) { D[i] += 1; n2 += 1; }
        for (uint32_t j = 0; j < 14; ++j) {
            if (i == j || ids[j] == 0)
                continue;
            if (ids[i] == kC && (ids[j] == kA || ids[j] == kB) && grid[i][j]) { E[i] += 400; score += 400; }
            if (ids[i] == kD && (ids[j] == kA || ids[j] == kB) && grid[i][j]) { C[i] += 1; n1 += 1; }
            if (ids[i] == kC && ids[j] == kD && grid[i][j]) { D[i] += 1; n2 += 1; }
        }
    }
    const float happiness = SseClamp((float)(n1 - n2 + 5) * 10.0f, 0.0f, 100.0f);

    if (a1) {
        for (i = 0; i < 14; ++i) {
            Item* const item = a1->tbl.F_af9ff0(i);
            if (!item)
                continue;
            Wrap* const wrap = item->F_fcc210();
            if (!wrap)
                continue;
            Part* const part = wrap->Query(0xe9cb8ba);
            if (!part)
                continue;
            part->F_bcc6e0(ok[i]);
            part->mF = F[i];
            part->mE = E[i];
            part->mC = C[i];
            part->mD = D[i];
        }
    }
    if (a2) {
        for (i = 0; i < 14; ++i) {
            if (Slot* const slot = a2->F_ff07a0(i)) {
                slot->mFlag = ok[slot->mIndex];
                slot->mVal = F[slot->mIndex];
            }
        }
    }
    if (a1) {
        a1->mResult = happiness;
        a1->mScore = score;
        a1->mN1 = n1;
        a1->mN2 = n2;
        a1->mScore2 = score;
        a1->F_be0020();
    }
    if (a2) {
        a2->F_ff08b0(happiness, a3);
        a2->mScore = score;
    }
}


struct NounMgrX
{
    __forceinline void RemoveNoun(void* n) { NounsOf(this)->RemoveNoun(NounData(n)); }          // 0xb225d0
};
__forceinline void* GetCurrentGameModeX() { return (void*)SP::GetCurrentGameMode(); }  // 0xb5b800
__forceinline int GetPlayerEmpireIDX() { return (int)SP::GetPlayerEmpireID(); } // 0x1021090
extern "C" void ReadInt32X(void* io, int* out, int count, int flags); // 0x93a780
struct BoolArgX { uint8_t b; };
__forceinline void* FUN_00d5aae0(void* vec, void** item, BoolArgX unused) { return ((void* (__cdecl*)(void*, void**, BoolArgX))(int (__cdecl*)(RefPtrVector*, const RefPtr*))&EraseRefValue)(vec, item, unused); } // 0xd5aae0
extern "C" void* FUN_00bda980X(void* first, void* last, void* dest);  // 0xbda980
__forceinline void FUN_00be0c80X(void* vec, void** item) { RemoveItem((PtrVec2*)vec, (int**)item); }                // 0xbe0c80
extern "C" void* FUN_00f473a0(unsigned size, const char* name, int a, int b,
                              const char* file, int line);            // 0xf473a0
extern "C" void FUN_00f47380(void* p);                                // 0xf47380

struct UniverseX
{
    __forceinline int F_c70e00() { return ((::cPlanet_s00c8_30f0*)this)->GetTechLevel(); }                      // 0xc70e00
};
__forceinline UniverseX* GetUniverseX() { return (UniverseX*)::SP::GetActivePlanet(); } // 0x1021260

struct Vt23X
{
    V4B2070(q) V4B2070(r) V4B2070(s) V4B2070(t) V4B2070(u)
    virtual void q20(); virtual void q21(); virtual void q22();
    virtual void* Query(int id);          // slot 23 (+0x5c)
};
struct Has588X
{
    uint8_t pad[0x588];
    Vt23X sub;                            // +0x588
};
struct CircleX
{
    __forceinline void RemoveAgent(void* a) { CircleOf(this)->RemoveAgent(NounData(a)); }          // 0xafae50
};
struct TimerX
{
    __forceinline void Restart() { ((::SP::cSPTimer*)this)->Restart(); }   // 0xbc3130
};
struct NotifyX
{
    __forceinline void F_ff03b0(int id) { ((::ItemObj_s00ff_03b0*)this)->SetId(id); }                // 0xff03b0
    __forceinline void F_ff03c0(float f) { ((::ItemObj_s00ff_03c0*)this)->SetValue(f); }               // 0xff03c0
};
struct V19X
{
    V4B2070(a) V4B2070(b) V4B2070(c) V4B2070(d)
    virtual void e0e(); virtual void e1e(); virtual void e2e();
    virtual int GetId19();                // slot 19 (+0x4c)
};
struct MapX
{
    uint8_t pad[0x1a8];
    // (lookup is MapUU::operator_idx, 0x643a40)
};
struct Vec354X
{
    void** begin; void** end; void** cap;
};
struct PtrVecD0X
{
    void* begin; void* end; void* cap;
    __forceinline void F_b48e40(void* first, void* last) { ((::cSpatialVec*)this)->erase((::cGameObject**)first, (::cGameObject**)last); }                    // 0xb48e40
    __forceinline void F_bdefa0(void* a, void* b, void* c, void* d) { ((::WordVec*)this)->insert(a, b, c, (int)d); }         // 0xbdefa0
};
struct Ref60X
{
    V4B2070(r0) V4B2070(r1) V4B2070(r2) V4B2070(r3) V4B2070(r4) V4B2070(r5)
    virtual void AddRef();                // slot 24 (+0x60)
    virtual void Release();               // slot 25 (+0x64)
};
struct RefVec60X
{
    Ref60X** begin; Ref60X** end; Ref60X** cap;
    void F_ae6ed0(Ref60X** pos, Ref60X** val);   // 0xae6ed0
};
struct RefVX
{
    virtual void AddRef();                // slot 0
    virtual void Release();               // slot 1
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual int GetId();                  // slot 8 (+0x20)
};
struct RefVecBX
{
    RefVX** begin; RefVX** end; RefVX** cap;
    // noalias: neither keeps the vector's address, so callers of FUN_00be2b10 keep begin in a register.
    __declspec(noalias) void F_e25bd0(void* first, void* last);       // 0xe25bd0
    __declspec(noalias) void F_aea5d0(RefVX** pos, RefVX** val);      // 0xaea5d0
    void push_back(const EA::AutoRefCount<RefVX>& value)
    {
        if (end < cap)
            new (end++) EA::AutoRefCount<RefVX>(value);
        else
            F_aea5d0(end, (RefVX**)&value);
    }
};
struct MsgX
{
    uint32_t vt;                          // +0x00
    uint32_t pad0[3];
    float f;                              // +0x10
    uint32_t pad1;
    int i;                                // +0x18
    uint32_t pad2;
};
struct C2cObj
{
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4(); virtual void c5(); virtual void c6();
    virtual void F_1c();                  // slot 7 (+0x1c)
    virtual void* F_20();                 // slot 8 (+0x20)
    virtual void c9();
    virtual void F_28(int id, void** out, int unused);  // slot 10 (+0x28)
    virtual void c11(); virtual void c12();
    virtual void F_34(void* buf, int n);  // slot 13 (+0x34)
    void F_bdea50(int n);                 // 0xbdea50
};
struct IoObj
{
    V4B2070(i0) virtual void i4(); virtual void i5();
    virtual void* F_18();                 // slot 6 (+0x18)
};
struct TrioX
{
    RefVX* a; RefVX* b; int c;
};
struct TrioVecX
{
    TrioX* begin; TrioX* end; TrioX* cap;
    void F_bda6d0(TrioX* first, TrioX* last);     // 0xbda6d0
    void F_bdf480(TrioX* pos, TrioX* val);        // 0xbdf480
};
struct AllocHdrX
{
    int mRef;                             // header word at elem[-4]
};
struct Timer80X
{
    uint8_t pad[0x20];
    void F_dtor();                        // 0xb638b0
};
struct RelObjX
{
    V4B2070(r0) V4B2070(r1) V4B2070(r2) V4B2070(r3) V4B2070(r4) V4B2070(r5)
    V4B2070(r6) V4B2070(r7) V4B2070(r8) V4B2070(r9) V4B2070(r10) V4B2070(r11)
    virtual void F_c0();                  // slot 48 (+0xc0)
};
struct Elem80X
{
    uint8_t hdr[0x30];
    Timer80X t30;                         // +0x30
    Timer80X t50;                         // +0x50
    RelObjX* p70;                         // +0x70
    uint32_t w74;                         // +0x74
    RelObjX* p78;                         // +0x78
    uint32_t w7c;                         // +0x7c
    void F_copy(const Elem80X* src);      // 0xbdd380
};
struct Vec80X
{
    Elem80X* begin; Elem80X* end; Elem80X* cap;
    void F2ee0(Elem80X* pos, unsigned n, Elem80X* value);
};
extern "C" Elem80X* F_bdd5c0X(Elem80X* first, Elem80X* last, Elem80X* dest); // 0xbdd5c0
extern "C" void F_bd8480X(Elem80X* first, Elem80X* last, Elem80X* dest);     // 0xbd8480
extern "C" void F_bdf1a0X(Elem80X* dest, unsigned n, const Elem80X* value);  // 0xbdf1a0
extern "C" void F_bdd580X(Elem80X** cursor, Elem80X* first, Elem80X* last,
                          Elem80X* dest, Elem80X* value);                   // 0xbdd580
extern "C" void F_bdd640X(Elem80X* first, Elem80X* last, Elem80X* dest);     // 0xbdd640
extern "C" void F_bdf170X(Elem80X* first, Elem80X* last, Elem80X* value);    // 0xbdf170

struct C2X
{
    V4B2070(a) V4B2070(b) V4B2070(c) V4B2070(d)
    virtual void e0e(); virtual void e1e(); virtual void e2e();
    virtual int F_GetId();                // slot 19 (+0x4c)
    uint8_t pad_0d0[0xd0 - 4];
    PtrVecD0X m_vecD0;                    // +0xd0
    uint8_t pad_250[0x250 - 0xdc];
    TimerX m_timer250;                    // +0x250
    uint8_t pad_2f0[0x2f0 - 0x251];
    NotifyX* m_notify;                    // +0x2f0
    uint8_t pad_340[0x340 - 0x2f4];
    RefVX** m_begin340;                   // +0x340
    RefVX** m_end344;                     // +0x344
    uint8_t pad_354[0x354 - 0x348];
    Vec354X m_vec354;                     // +0x354
    uint8_t pad_4b4[0x4b4 - 0x360];
    CircleX m_circle;                     // +0x4b4
    uint8_t pad_548[0x548 - 0x4b5];
    RefVec60X m_vec548;                   // +0x548
    uint8_t pad_590[0x590 - 0x554];
    V19X* m_590;                          // +0x590
    uint8_t pad_5a0[0x5a0 - 0x594];
    MapX m_map;                           // +0x5a0
    float m_timerA;                       // +0x748
    int m_idA;                            // +0x74c
    float m_score;                        // +0x750
    int m_idB;                            // +0x754
    float m_timerC;                       // +0x758
    int m_idC;                            // +0x75c

    __forceinline bool F_00c004c0X(int v) { return ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(this, v); }              // 0xc004c0
    void FUN_00be2110();
    void FUN_00be2070(void* obj, BoolArgX param3);
    PtrVecD0X* FUN_00be2340();
    void FUN_00be2390(Ref60X* obj);
    void FUN_00be2420(void* arg);
    void FUN_00be2b10(int id, RefVecBX* out);
    void FUN_00be2bb0(float f, int i);
    __forceinline void F_be06c0X(void* msg, long long delta) { ((::cAnalysisOwner*)this)->AddAnalysis(*(const ::AnalysisInfo*)msg, delta); }   // 0xbe06c0
    __forceinline void F_00bd9e50X() { ((cCity_s00bd_91e0*)this)->NotifySectionObject(); }                        // 0xbd9e50
};

// @ 0x00be2070
void C2X::FUN_00be2070(void* obj, BoolArgX param3)
{
    Vec354X* vec = &m_vec354;
    if (m_vec354.begin == vec->end)
        return;
    void* o = obj;
    if (!o)
    {
        void* raw = *vec->begin;
        if (!raw)
            return;
        Vt23X* sub = &((Has588X*)raw)->sub;
        if (!sub)
            return;
        o = sub->Query(0x436f315);
        obj = o;
        if (!o)
            return;
    }
    CircleOf(&m_circle)->RemoveAgent(NounData(o));
    SP::NounManager()->RemoveNoun(NounData(o));
    FUN_00d5aae0(vec, &obj, param3);
    if (param3.b == 0 && GetCurrentGameModeX() == (void*)0x1654c05)
        F_00bd9e50X();
}

// @ 0x00be2110
void C2X::FUN_00be2110()
{
    if (GetCurrentGameModeX() == (void*)0x1654c05)
    {
        if (GetUniverseX()->F_c70e00() != 4)
            return;
        if (m_idA == GetPlayerEmpireIDX())
            return;
    }

    if (!F_00c004c0X(0))
    {
        float t = m_timerA - 0.1f;
        m_timerA = t;
        if (t <= 0.0f)
        {
            m_idA = -1;
            m_timerA = 0.0f;
        }
    }

    if (m_idB != -1)
    {
        {
            int key = m_590->GetId19();
            m_score = (float)(*(int*)((MapUU*)&m_map)->operator_idx((const unsigned int*)&m_idB) * 200) / (float)(*(int*)((MapUU*)&m_map)->operator_idx((const unsigned int*)&key) + *(int*)((MapUU*)&m_map)->operator_idx((const unsigned int*)&m_idB));
        }
        m_score = SseClamp(m_score, 0.0f, 100.0f);
        if (m_score <= 0.0f)
        {
            m_idB = -1;
            m_score = 0.0f;
        }
    }

    if (m_idA != -1)
    {
        if (SP::NounManager()->GetCivilizationById(m_idA) == 0 || m_idA == F_GetId())
        {
            m_idA = -1;
            m_timerA = 0.0f;
        }
    }
    if (m_idB != -1)
    {
        if (SP::NounManager()->GetCivilizationById(m_idB) == 0 || m_idB == F_GetId())
        {
            m_idB = -1;
            m_timerA = 0.0f;
        }
    }
    if (m_idC != -1)
    {
        if (SP::NounManager()->GetCivilizationById(m_idC) == 0 || m_idC == F_GetId())
        {
            m_idC = -1;
            m_timerC = 0.0f;
        }
    }

    if (m_notify)
    {
        m_notify->F_ff03b0(m_idA);
        m_notify->F_ff03c0(m_timerA);
    }
}

// @ 0x00be2340
PtrVecD0X* C2X::FUN_00be2340()
{    struct Tag {};
    Tag tag;
    PtrVecD0X* v = &m_vecD0;
    v->F_b48e40(v->begin, v->end);
    v->F_bdefa0(m_vecD0.end, m_begin340, m_end344, *(void**)&tag);
    return v;}

static __forceinline Ref60X** Find60X(Ref60X** first, Ref60X** last, Ref60X* v)
{
    while (first != last && *first != v)
        ++first;
    return first;
}

// @ 0x00be2390
void C2X::FUN_00be2390(Ref60X* obj)
{
    RefVec60X* vec = &m_vec548;
    if (Find60X(vec->begin, vec->end, obj) != vec->end)
        return;

    Ref60X* o = obj;
    if (o)
        o->AddRef();
    Ref60X** end = vec->end;
    if (end < vec->cap)
    {
        vec->end = end + 1;
        if (end)
        {
            *end = obj;
            if (obj)
                obj->AddRef();
        }
    }
    else
    {
        vec->F_ae6ed0(end, &o);
        obj = o;
    }
    if (obj)
        obj->Release();
}

// @ 0x00be2420
void C2X::FUN_00be2420(void* arg)
{
    FUN_00be0c80X(&m_vec548, &arg);
}

// @ 0x00be2b10
void C2X::FUN_00be2b10(int id, RefVecBX* out)
{
    RefVX** p = m_begin340;
    RefVX** end = m_end344;
    out->F_e25bd0(out->begin, out->end);
    for (; p != end; ++p)
    {
        RefVX* o = *p;
        if (o && o->GetId() == id)
            out->push_back(o);
    }
}

// @ 0x00be2bb0
void C2X::FUN_00be2bb0(float f, int i)
{
    MsgX m;
    m.vt = 0x5f601f4;
    m.f = f;
    m.i = i;
    F_be06c0X(&m, 2000);
    m_timer250.Restart();
}

struct Trio_s00be2c00
{
    EA::AutoRefCount<RefVX> a;
    EA::AutoRefCount<RefVX> b;
    int c;
};
struct TrioVec_s00be2c00
{
    Trio_s00be2c00* begin; Trio_s00be2c00* end; Trio_s00be2c00* cap;
    void F_bdea50(unsigned n);                    // 0xbdea50
    void clear() { erase(begin, end); }
    Trio_s00be2c00* erase(Trio_s00be2c00* first, Trio_s00be2c00* last)
    {
        Trio_s00be2c00* const position = (Trio_s00be2c00*)::AssignRefPairRange((::cAutoRef12*)last, (::cAutoRef12*)end, (::cAutoRef12*)first);
        ((void (__thiscall*)(void*, void*, void*))&::DestroyRefPairs)(this, position, end);   // 0x00bda6d0
        end -= (last - first);
        return first;
    }
    void push_back(const Trio_s00be2c00& x)
    {
        if (end < cap)
            new (end++) Trio_s00be2c00(x);
        else
            ((::RefVec2*)this)->insert((::RefVecElem*)end, *(const ::RefVecElem*)&x);
    }
};

// @ 0x00be2c00
void FUN_00be2c00(C2cObj* self, TrioVec_s00be2c00* vec)
{
    vec->clear();

    unsigned n = 0;
    IoObj* ioObj = (IoObj*)self->F_20();
    void* io = ioObj->F_18();
    EA::IO::ReadInt32((EA::IO::IStream*)io, (int*)&n, 1, 0);
    vec->F_bdea50(n);

    for (unsigned i = 0; i < n; ++i)
    {
        Trio_s00be2c00 trio;
        self->F_28(0x2bca14b, (void**)trio.b.AsPPTypeParam(), 0);
        self->F_28(0xee9b2232, (void**)trio.a.AsPPTypeParam(), 0);
        self->F_34(&trio.c, 4);
        vec->push_back(trio);
    }

    self->F_1c();
}

// The 0x80-byte element (CElement) with the members its inlined destructor shows: two counted pointers and two
// sub-objects.
struct InsertRef_s00be2ee0 {
    RelObjX* mpObject;
    ~InsertRef_s00be2ee0() { if (mpObject) mpObject->F_c0(); }
};
struct InsertSub_s00be2ee0 {
    char m[0x20];
    __forceinline ~InsertSub_s00be2ee0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }   // 0x00b638b0
};
struct InsertElem_s00be2ee0 {
    char m00[0x30];
    InsertSub_s00be2ee0 m30, m50;
    InsertRef_s00be2ee0 m70;
    int m74;
    InsertRef_s00be2ee0 m78;
    int m7c;
    __forceinline InsertElem_s00be2ee0(const InsertElem_s00be2ee0& o) { ((::CElement*)this)->CopyConstructFrom(*(const ::CElement*)&o); }   // 0x00bdd380
};
struct InsertVec_s00be2ee0 { InsertElem_s00be2ee0 *mpBegin, *mpEnd, *mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and it
// takes the "is not trivial" tag by value.
struct InsertIter_s00be2ee0 { InsertElem_s00be2ee0* mpCurrent; InsertIter_s00be2ee0() : mpCurrent(0) {} };
struct InsertTag_s00be2ee0 {};
typedef InsertIter_s00be2ee0 (__cdecl* InsertUninitCopy_s00be2ee0)(const InsertElem_s00be2ee0*, const InsertElem_s00be2ee0*,
                                                                   InsertElem_s00be2ee0*, InsertTag_s00be2ee0);
static __forceinline InsertElem_s00be2ee0* UninitCopyTail_s00be2ee0(InsertElem_s00be2ee0* first, InsertElem_s00be2ee0* last, InsertElem_s00be2ee0* dest)
{
    InsertTag_s00be2ee0 tag;
    const InsertIter_s00be2ee0 i(((InsertUninitCopy_s00be2ee0)&::FUN_00bdd580)(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail_s00be2ee0(InsertElem_s00be2ee0* dest, unsigned n, const InsertElem_s00be2ee0* value)
{
    ::FUN_00bdf1a0((int)dest, (int)n, (int)value);
}
static __forceinline InsertElem_s00be2ee0* UninitMoveTail_s00be2ee0(InsertElem_s00be2ee0* first, InsertElem_s00be2ee0* last, InsertElem_s00be2ee0* dest)
{
    InsertElem_s00be2ee0* const result = (InsertElem_s00be2ee0*)::FUN_00bdd5c0((::CElement*)first, (::CElement*)last, (::CElement*)dest);
    ::FUN_00bd8480(first, last, dest);
    return result;
}
static __forceinline void FillValues_s00be2ee0(InsertElem_s00be2ee0* first, InsertElem_s00be2ee0* last, const InsertElem_s00be2ee0* value)
{
    ::CopyAssignRange80((::CElement_s00bd_ee20*)first, (::CElement_s00bd_ee20*)last, (const ::CElement_s00bd_ee20*)value);
}

static __forceinline void InsertValues_s00be2ee0(InsertVec_s00be2ee0* v, InsertElem_s00be2ee0* position, unsigned n, const InsertElem_s00be2ee0& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem_s00be2ee0 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem_s00be2ee0* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail_s00be2ee0(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                ::FUN_00bdd640((::CElement*)position, (::CElement*)(pEnd - n), (::CElement*)pEnd);
                FillValues_s00be2ee0(position, position + n, &temp);
            } else {
                UninitFillTail_s00be2ee0(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail_s00be2ee0(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                FillValues_s00be2ee0(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem_s00be2ee0* const pNewData = nNewSize ? (InsertElem_s00be2ee0*)::operator_new(nNewSize * sizeof(InsertElem_s00be2ee0), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertElem_s00be2ee0* pNewEnd = UninitMoveTail_s00be2ee0(v->mpBegin, position, pNewData);
        UninitFillTail_s00be2ee0(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail_s00be2ee0(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            ::operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00be2ee0
void Vec80X::F2ee0(Elem80X* pos, unsigned n, Elem80X* value)
{
    InsertValues_s00be2ee0((InsertVec_s00be2ee0*)this, (InsertElem_s00be2ee0*)pos, n, *(const InsertElem_s00be2ee0*)value);
}

}  // namespace ns00be2070
__forceinline void cAgentAction::FindAgentsOfType(int32_t nType, cPtrList* pOut) { ((ns00be2070::C2X*)this)->FUN_00be2b10(nType, (ns00be2070::RefVecBX*)pOut); }   // 0x00be2b10
#undef V4B2070
// ---- items of slice s00be2070 end

// @ 0x00be1fb0
void* cSPPlanetNoun::MakeNoun()
{
    SP::cGameNounManager* pNouns = SP::NounManager();
    SP::cGameData* pNoun = pNouns->CreateNoun(EA::COM::ClassId(0x436f342));
    cSPCreatureCitizen* pCitizen =
        pNoun ? (cSPCreatureCitizen*)pNoun->AsInterface(EA::COM::InterfaceId(0x436f315)) : 0;
    if (pCitizen) {
        mCitizens354.push_back(pCitizen);
        pCitizen->Init((cCitizenData*)this);
        ((NounObj*)pCitizen)->mSpatial.SetPosition(mSpatial120.GetPosition());
    }
    return pCitizen;
}

struct R_s00be30e0 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00bd8480(...);
    static int __cdecl FUN_00bdd5c0(...);
    static void __cdecl FUN_00bdd640(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00be30e0 {
    __forceinline void f_s00be30e0() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
                operator delete[]((void *)t1057);
            }
        }
    }
};
// @ 0x00be30e0
void cSlotVector::Insert(CElement* pPos, const CElement* pValue)
{
    int t1026, t1062, t1028, t1063, t1035, t1036, t1049, t1050, t1064;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)pValue;
        if ((unsigned int)pValue >= (unsigned int)pPos) {
            if ((unsigned int)pValue < t1004) {
                t1008 = (int)pValue + 128;
            }
        }
        if (t1004 != 0) {
            ((CElement*)t1004)->CopyConstructFrom(*(CElement const*)(((int)(t1004 + (-128)))));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        FUN_00bdd640((CElement *)pPos, (CElement *)(t1013 + (-128)), (CElement *)t1013);
        ((CElement*)pPos)->CopyAssignFrom(*(CElement const*)t1008);
        *(int*)((char*)t1003 + 4) -= (-128);
        return;
    }
    t1026 = (t1004 - *(int*)t1003) >> 7;
    if ((unsigned int)t1026 > 0) {
        t1062 = t1026 + t1026;
    } else {
        t1062 = 1;
    }
    if (t1062 != 0) {
        t1028 = t1062 * 128;
        t1063 = (int)operator new[]((unsigned int)t1028, (char const *)((int)R_s00be30e0::g_013f09b4), 0, 0, (char const *)((int)R_s00be30e0::g_013ebb38), 209);
    } else {
        t1063 = 0;
    }
    t1035 = *(int*)t1003;
    t1036 = (int)FUN_00bdd5c0((CElement *)t1035, (CElement *)pPos, (CElement *)t1063);
    FUN_00bd8480((void *)t1035, (void *)pPos, (void *)t1063);
    if (t1036 != 0) {
        ((CElement*)t1036)->CopyConstructFrom(*(CElement const*)pValue);
    }
    t1050 = t1036 - (-128);
    t1049 = *(int*)((char*)t1003 + 4);
    t1064 = (int)FUN_00bdd5c0((CElement *)pPos, (CElement *)t1049, (CElement *)t1050);
    FUN_00bd8480((void *)pPos, (void *)t1049, (void *)t1050);
    ((il2c_m1_00be30e0*)t1003)->f_s00be30e0();
    *(int*)t1003 = t1063;
    *(int*)((char*)t1003 + 4) = t1064;
    *(int*)((char*)t1003 + 8) = ((t1062 * 128) + t1063);
}

// @ 0x00be3230
bool cAgentAction::RemoveID(uint32_t nID)
{
    char* il2c_v0;
    il2c_v0 = (char*)this + 480;
    int t1005 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
    bool t1006 = false;
    int t1007 = 0;
    int t1008 = (-1);
    if (t1005 > 0) {
        int il2c_f1 = 0;
        for (;;) {
            if (t1008 < 0) {
                t1008 = ((int)(*(int*)((char*)(*(int*)&mpIDs1e0) + t1007*4)) == (int)nID) ? t1007 : t1008;
                t1007 = t1007 + 1;
                if (t1007 < t1005) {
                    continue;
                }
                if (t1008 < 0) {
                    il2c_f1 = 1;
                    break;
                }
            }
            break;
        }
        if (il2c_f1 == 0) {
            t1005 = t1005 - 1;
            while (t1008 < t1005) {
                int t1014 = *(int*)&mpIDs1e0;
                int t1015 = *(int*)((char*)t1014 + t1008*4 + 4);
                int t1016 = t1014 + (t1008 * 4);
                t1008 = t1008 + 1;
                *(int*)t1016 = t1015;
            }
            *(int*)&mpIDs1e4 += (-4);
            t1006 = true;
        }
    }
    if ((((*(volatile int*)&mpIDs1e4) - *(int*)&mpIDs1e0) & (-4)) == 0) {
        ((cSPPlanetNoun*)this)->ResetLog();
    }
    return t1006;
}

// @ 0x00be32b0
void cAgentAction::IncrementCounter()
{
    if (mField64c > 99) {
        return;
    }
    ++mField64c;
    if (mpField590)
        ++*mMap5a0[mpField590->v04c()];
}

// @ 0x00be32f0
void cAgentAction::IncrementCounterBy(int32_t nTimes)
{
    if (nTimes > 0) {
        for (int32_t i = nTimes; i != 0; --i) {
            if (mField64c > 99)
                continue;
            ++mField64c;
            if (mpField590)
                ++*mMap5a0[mpField590->v04c()];
        }
    }
}

struct il2c_vc0_s00be3350 {
    virtual void s0(); virtual void s1();
};
// @ 0x00be3350
bool cAgentAction::RemoveAgent(void* pAgent)
{
    int t1004 = *(int*)((char*)this + 836);
    int t1005 = *(int*)((char*)this + 832);
    bool t1006 = false;
    for (; t1005 != t1004; t1005 = (int)(t1005 + 4)) {
        if (*(int*)t1005 == (int)pAgent) {
            break;
        }
    }
    if (t1005 != *(int*)((char*)this + 836)) {
        int t1010 = t1005 + 4;
        int t1009 = *(volatile int*)((char*)this + 836);
        if ((unsigned int)t1010 < t1009) {
            CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1010, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1009, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1005);
        }
        *(int*)((char*)this + 836) += (-4);
        int t1014 = *(volatile int*)((char*)this + 836);
        int t1015 = *(int*)t1014;
        if (t1015 != 0) {
            ((il2c_vc0_s00be3350*)t1015)->s1();
        }
        ((SP::cActionCircle_s00af_ab70*)((int)this + 1004))->RemoveAgent((SP::cGameData *)pAgent);
        t1006 = true;
    }
    ((void(__cdecl*)(...))&FUN_00be2440)(this, 0, 0);
    return t1006;
}

// @ 0x00be33e0
void cAgentAction::DestroyAgent(cNoun* pNoun)
{
    if (!pNoun)
        return;
    pNoun->v000();
    SP::NounManager()->RemoveNoun((SP::cGameData*)pNoun);
    RemoveAgent(pNoun);
    pNoun->v004();
}

// @ 0x00be3420
void cAgentAction::DestroyAgentsOfType(uint32_t nUnused, int32_t nType)
{
    (void)nUnused;
    int32_t nCount = (int32_t)((uint8_t*)mAgents340.mpEnd - (uint8_t*)mAgents340.mpBegin) >> 2;
    for (int32_t i = 0; i < nCount; ++i) {
        cNoun* pNoun = (cNoun*)mAgents340.mpBegin[i];
        if ((int32_t)pNoun->GetTypeID() == nType && !((cNoun_s00c3_f540*)pNoun)->IsSpecial()) {
            pNoun->v000();
            SP::NounManager()->RemoveNoun((SP::cGameData*)pNoun);
            RemoveAgent(pNoun);
            pNoun->v004();
            return;
        }
    }
}

// @ 0x00be34a0
void cAgentAction::RemoveSlotAgent(cNoun* pNoun)
{
    cNoun* pResult;
    EraseRefValue(mField308, (void**)&pResult, pNoun);
    cNoun* const volatile& result = pResult;
    cNoun* pAgent = result;
    mCircleB450.RemoveAgent(pAgent);
    SP::NounManager()->RemoveNoun((SP::cGameData*)pAgent);
}

// @ 0x00be34e0
void cAgentAction::RemoveAgentAndFlag(cNoun* pNoun)
{
    if (RemoveAgent(pNoun))
        mField6c = 1;
}

typedef cQuat (cPlanetModel_s00b7_ea80::*BuildOrientationFn_s00be3500)(const cSPVector3&, const cSPVector3&) const;
typedef cSPVector3 (*NormalizeByValue_s00be3500)(const cSPVector3&);
typedef rw::math::fpu::Vector3Template<float, 0>* (*NormalizeInto_s00be3500)(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*);

// @ 0x00be3500
bool cAgentAction::SpawnAgent(cNoun* pNoun, bool bNotify)
{
    cLayoutSlot* pSlot = mCircleA3ec.FindSlot(pNoun->mSpatial.GetPosition());
    if (pSlot) {
        pSlot->Reserve((cGameData*)pNoun);

        cSPVector3 position;
        position.x = pSlot->mPosition.x;
        position.y = pSlot->mPosition.y;
        position.z = pSlot->mPosition.z;
        ((SP::cSpatialObject*)&pNoun->mSpatial)->SetPosition(position);

        cQuat orientation;
        if (pNoun->GetDefinitionID() == 0x18ea1eb) {
            orientation = (((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(BuildOrientationFn_s00be3500)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(position, ((SP::cSpatialObject*)&mComponent120)->GetFacing());
        } else {
            switch (mField7f4) {
            case 2: {
                const cSPVector3 facing = ((SP::cSpatialObject*)&mComponent120)->GetFacing();
                ::SP::sMathRandom.RandomDoubleUniform();
                const cSPVector3 up = ((NormalizeByValue_s00be3500)(NormalizeInto_s00be3500)SP::normalized_safe)(position);
                orientation = (((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(BuildOrientationFn_s00be3500)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(position, facing);
            }
            default:
                orientation = (((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(BuildOrientationFn_s00be3500)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(position, ((SP::cSpatialObject*)&mComponent120)->GetFacing());
                break;
            case 1: {
                const cSPVector3& center = ((SP::cSpatialObject*)&mComponent120)->GetPosition();
                Vector3 difference;
                difference.x = center.x - position.x;
                difference.y = center.y - position.y;
                difference.z = center.z - position.z;
                const cSPVector3 toCenter(difference.x, difference.y, difference.z);
                orientation = (((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(BuildOrientationFn_s00be3500)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(position, ((NormalizeByValue_s00be3500)(NormalizeInto_s00be3500)SP::normalized_safe)(toCenter));
                break;
            }
            }
        }
        pNoun->mSpatial.SetOrientation(&orientation);
        if (bNotify)
            FUN_00be2440(this, 0, 0);
        return true;
    }
    return false;
}

// The reference list AgentCommand fills: releases its entries and frees its block on scope exit.
struct cNounList_be3720 {
    cNoun** mpBegin;
    cNoun** mpEnd;
    cNoun** mpCap;
    int32_t mAllocator[2];
    __forceinline cNounList_be3720() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __forceinline ~cNounList_be3720()
    {
        for (cNoun** it = mpBegin; it < mpEnd; ++it) {
            if (*it)
                (*it)->v004();
        }
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

// @ 0x00be3720
void cAgentAction::AgentCommand(int32_t nAction, ResourceKey key)
{
    cNounList_be3720 list;
    switch (nAction) {
    case 0x47c10953: FindAgentsOfType(0x18ea2cc, (cPtrList*)&list); break;
    case 0x99e92f05: FindAgentsOfType(0x18ea1eb, (cPtrList*)&list); break;
    case 0x4e3f7777: FindAgentsOfType(0x18eb106, (cPtrList*)&list); break;
    case 0x72c49181: FindAgentsOfType(0x1a56aba, (cPtrList*)&list); break;
    }
    int32_t nCount = (int32_t)(list.mpEnd - list.mpBegin);
    for (int32_t i = 0; i < nCount; ++i) {
        cNoun* pNoun = list.mpBegin[i];
        if (pNoun) {
            pNoun->mSpatial.SetKey(&key);
            if (pNoun->mCombatant.GetDamageState() == 2) {
                ResourceKey damagedKey = key;
                SetKeyKind((ResKey*)&damagedKey, 0x7e, 0);
                list.mpBegin[i]->mSpatial.SetKey(&damagedKey);
            }
        }
    }
}

// @ 0x00be3850
bool cAgentAction::FaceTarget()
{
    cLayoutSlot* pSlot = (cLayoutSlot*)((City_s00bd98c0*)this)->FindFarthestFreeSlot();
    if (!pSlot)
        return false;

    cNoun* pData = MakeNoun();
    pSlot->Reserve((cGameData*)pData);
    Vector3 position;
    position.x = pSlot->mPosition.x;
    position.y = pSlot->mPosition.y;
    position.z = pSlot->mPosition.z;
    pData->mSpatial.SetPosition(&position);

    Vector3 origin;
    Vector3* pRef = v058(&origin);
    Vector3 normal;
    normal.x = position.x - pRef->x;
    normal.y = position.y - pRef->y;
    normal.z = position.z - pRef->z;
    float fInv = 1.0f / sqrtf(normal.x * normal.x + normal.y * normal.y
                              + normal.z * normal.z + kVectorEpsilon);
    Vector3 dir;
    dir.x = normal.x * fInv;
    dir.y = normal.y * fInv;
    dir.z = normal.z * fInv;
    cQuat orientation;
    pData->mSpatial.SetOrientation(PlanetModel_s00be_30e0()->BuildSurfaceOrientation2(&orientation, &position, &dir));
    if (mpCityData2f0)
        mpCityData2f0->FUN_00ff2810(this, ((ActivePlanetStub*)FUN_01021260())->m13c);
    return true;
}

// @ 0x00be3990
bool cAgentAction::FaceSlot(uint32_t nSlot)
{
    cLayoutSlot* pSlot = mCircleC4b4.SlotAt(nSlot);
    if (!pSlot || pSlot->mbIsOccupied)
        return false;

    cNoun* pData = MakeNoun();
    pSlot->Reserve((cGameData*)pData);
    Vector3 position;
    position.x = pSlot->mPosition.x;
    position.y = pSlot->mPosition.y;
    position.z = pSlot->mPosition.z;
    pData->mSpatial.SetPosition(&position);

    Vector3 origin;
    Vector3* pRef = v058(&origin);
    Vector3 normal;
    normal.x = position.x - pRef->x;
    normal.y = position.y - pRef->y;
    normal.z = position.z - pRef->z;
    float fInv = 1.0f / sqrtf(normal.x * normal.x + normal.y * normal.y
                              + normal.z * normal.z + kVectorEpsilon);
    Vector3 dir;
    dir.x = normal.x * fInv;
    dir.y = normal.y * fInv;
    dir.z = normal.z * fInv;
    cQuat orientation;
    pData->mSpatial.SetOrientation(PlanetModel_s00be_30e0()->BuildSurfaceOrientation2(&orientation, &position, &dir));
    return true;
}

struct Position_be3ad0 {
    float x, y, z;
    __forceinline Position_be3ad0() {}
    __forceinline Position_be3ad0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline Position_be3ad0(const Position_be3ad0& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Position_be3ad0 operator*(float s) const { return Position_be3ad0(x * s, y * s, z * s); }
    __forceinline Position_be3ad0& operator+=(const Position_be3ad0& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
static __forceinline float Inverse_be3ad0(const Position_be3ad0& v)
{
    float squared = v.z * v.z;
    squared += v.x * v.x;
    squared += v.y * v.y;
    return 1.0f / sqrtf(squared + kVectorEpsilon);
}
static __forceinline Position_be3ad0 Normalized_be3ad0(const Position_be3ad0& v)
{
    const float inv = Inverse_be3ad0(v);
    Position_be3ad0 r;
    r.x = v.x * inv;
    r.y = v.y * inv;
    r.z = v.z * inv;
    return r;
}
static __forceinline int32_t CountOf_be3ad0(const cPtrList& list) { return (int32_t)(list.mpEnd - list.mpBegin); }
struct Box_be3ad0 { Position_be3ad0 mMin, mMax; };
struct Spatial_be3ad0 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014();
    virtual void v018(); virtual void v01c(); virtual void v020(); virtual void v024(); virtual void v028();
    virtual const Position_be3ad0& GetPosition();           // +0x2c
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c(); virtual void v040(); virtual void v044();
    virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058();
    virtual ResourceKey GetModelKey();                      // +0x5c
    virtual void v060(); virtual void v064();
    virtual const Box_be3ad0& GetBoundingBox();             // +0x68
};
struct Combatant_be3ad0 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014();
    virtual void v018(); virtual void v01c(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c(); virtual void v040(); virtual void v044();
    virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054();
    virtual float GetMaxHealthPoints();                     // +0x58
    char mPad004[0x34];
    float mHealthPoints;                                    // +0x38
};
template <int nOffset> struct Agent_be3ad0 {                // a building or a vehicle, with its combatant at nOffset
    virtual int  AddRef();
    virtual int  Release();
    char mPad004[0x30];
    Spatial_be3ad0 mSpatial;                                // +0x34
    char mPad038[nOffset - 0x38];
    Combatant_be3ad0 mCombatant;
    __forceinline bool IsDamaged() { const float fHealth = mCombatant.mHealthPoints; return mCombatant.GetMaxHealthPoints() > fHealth; }
};
typedef Agent_be3ad0<0x120> Building_be3ad0;
typedef Agent_be3ad0<0x588> Vehicle_be3ad0;
struct Effects_be3ad0 {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014();
    virtual void v018(); virtual void v01c(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c(); virtual void v040(); virtual void v044();
    virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void PlayEffect(uint32_t nEffect, const Position_be3ad0& position, const ResourceKey& key);   // +0x60
};

// @ 0x00be3ad0
void cAgentAction::UpdateRepair()
{
    if (FUN_00c004c0(0))
        return;
    ++mField7f0;
    if (mField7f0 >= 2)
        mField7f0 = 0;

    for (int32_t i = 0; i < CountOf_be3ad0(mAgents340); ) {
        Building_be3ad0* const pBuilding = (Building_be3ad0*)mAgents340.mpBegin[i];
        if (((SP::cCombatant*)&pBuilding->mCombatant)->GetDamageState() != 2) {
            if (pBuilding->IsDamaged()) {
                ((SP::cCombatant*)&pBuilding->mCombatant)->PartialRepair(kRepairFraction);
                if (mField7f0 == 0) {
                    Position_be3ad0 position = pBuilding->mSpatial.GetPosition();
                    const Box_be3ad0& box = pBuilding->mSpatial.GetBoundingBox();
                    const Position_be3ad0 top(box.mMax.x, box.mMax.y, box.mMax.z);
                    const float fHeight = top.z * kGrowFraction;
                    position += Normalized_be3ad0(position) * fHeight;
                    ((Effects_be3ad0*)FUN_00b3d240())->PlayEffect(0x3704925, position, pBuilding->mSpatial.GetModelKey());
                }
            }
            ++i;
        } else {
            if (((cTribeTool*)pBuilding)->bcc800() > 30000 && !((cNoun_s00c3_f540*)pBuilding)->IsSpecial()) {
                if (pBuilding) {
                    pBuilding->AddRef();
                    SP::NounManager()->RemoveNoun((SP::cGameData*)pBuilding);
                    RemoveAgent(pBuilding);
                    pBuilding->Release();
                }
            } else {
                ++i;
            }
        }
    }

    for (int32_t i = 0; i < CountOf_be3ad0(mAgents354); ) {
        Vehicle_be3ad0* const pVehicle = (Vehicle_be3ad0*)mAgents354.mpBegin[i];
        if (((SP::cCombatant*)&pVehicle->mCombatant)->GetDamageState() != 2) {
            if (pVehicle->IsDamaged()) {
                ((SP::cCombatant*)&pVehicle->mCombatant)->PartialRepair(1.0f);
                if (mField7f0 == 0)
                    ((Effects_be3ad0*)FUN_00b3d240())->PlayEffect(0x3704925, pVehicle->mSpatial.GetPosition(), pVehicle->mSpatial.GetModelKey());
            }
            ++i;
        } else {
            if (((cVehicle*)pVehicle)->bcd250() > 120000) {
                (((::ns00be2070::C2X*)this)->*(void (::ns00be2070::C2X::*)(void*, int))&::ns00be2070::C2X::FUN_00be2070)(pVehicle, 0);
            } else {
                ++i;
            }
        }
    }
}

// @ 0x00be3de0
void cAgentAction::UpdateTimers()
{
    if (((SP::cSPTimer*)&mTimer230)->IsRunning()) {
        if (!((SP::cSPTimer*)&mTimer230)->IsRunning() || ((SP::cSPTimer*)&mTimer230)->GetElapsedTime() >= 120000) {
            int32_t nCount = (int32_t)((uint8_t*)mAgents340.mpEnd - (uint8_t*)mAgents340.mpBegin) >> 2;
            for (int32_t i = 0; i < nCount; ++i) {
                if (((cNoun*)mAgents340.mpBegin[i])->mCombatant.IsDeadOrDying())
                    break;
            }
            ((SP::cSPTimer*)&mTimer230)->Stop();
            if (mpField810) {
                cNoun* pNoun = mpField810;
                mpField810 = 0;
                if (pNoun)
                    pNoun->v004();
            }
            FUN_00be2440(this, 0, 0);
        }
    }
    if (((SP::cSPTimer*)&mTimer250)->IsRunning()) {
        if (!((SP::cSPTimer*)&mTimer250)->IsRunning() || ((SP::cSPTimer*)&mTimer250)->GetElapsedTime() >= 30000)
            ((SP::cSPTimer*)&mTimer250)->Stop();
    }
    if (((SP::cSPTimer*)&mTimer270)->IsRunning()) {
        if (!((SP::cSPTimer*)&mTimer270)->IsRunning() || ((SP::cSPTimer*)&mTimer270)->GetElapsedTime() >= mTimestamp290)
            ((SP::cSPTimer*)&mTimer270)->Stop();
    }
}

// @ 0x00be3f00
void cAgentAction::AdvanceFloatCounter(float fDelta)
{
    mField650 += fDelta;
    if (mField650 >= DAT_01485720) {
        do {
            if (mField64c <= 99) {
                ++mField64c;
                if (mpField590)
                    ++*mMap5a0[mpField590->v04c()];
            }
            mField650 -= DAT_01485720;
        } while (mField650 >= DAT_01485720);
    }
    if (mField650 <= kNegOne) {
        do {
            if (mField64c > 0 && mField64c > 20)
                --mField64c;
            mField650 += DAT_01485720;
        } while (mField650 <= kNegOne);
    }
}

// @ 0x00be3fe0
cRefList* cAgentAction::ClearRefs()
{
    mRefs0e4.erase(mRefs0e4.mpBegin, mRefs0e4.mpEnd);
    return &mRefs0e4;
}

namespace port_00be4400_fix {
struct V3 {
    float x, y, z;
    V3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    V3() {}
    V3 operator+(const V3& v) const { return V3(x + v.x, y + v.y, z + v.z); }
    V3 operator*(float f) const { return V3(x * f, y * f, z * f); }
};
static inline V3 Normalize(const V3& v)
{
    const float f = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return V3(v.x * f, v.y * f, v.z * f);
}
struct GameData {
    __forceinline void* GetData(void* pCreate, void* pDestroy, void* pRead, void* pWrite, void* pType) { return NounVector(this, pCreate, pDestroy, pRead, pWrite, (unsigned int)pType); }  // 0x00b21340
};
struct CrVec {
    int** mpBegin;
    int** mpEnd;
    int** mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    int* const& operator[](unsigned i) const { return mpBegin[i]; }
};
}

// @ 0x00be41b0
// The ICBM superweapon: a missile from this city to every city of another civilization.
void S::LaunchICBMs()
{
  using namespace port_00be4400_fix;
  const int nKind = ((const SP::cGameData*)this)->GetPoliticalID();
  GameData* const nouns = (GameData*)SP::NounManager();
  int* v = (int*)nouns->GetData(
      (void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
      (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, (void*)0x18c43e8);
  const CrVec* const cityList = (const CrVec*)((char*)v + 4);
  const CrVec& cities = *cityList;
  const int n = (int)cities.size();
  CivStub_s00bf_1780* const civilization = (CivStub_s00bf_1780*)mp590;
  int* const tool = (int*)(void*)civilization->FUN_00bf1780(2);
  int count = 0;
  for (int i = 0; i < n; ++i) {
    int* const elem = cities[i];
    if (((const SP::cGameData*)elem)->GetPoliticalID() != nKind) {
      const SP::cSpatialObject* const sub = (const SP::cSpatialObject*)((char*)elem + 0x120);
      const V3& pos = *(const V3*)&sub->GetPosition();
      const V3 sum = Normalize(pos) * 10.0f + *(const V3*)&sub->GetPosition();
      V3 target;
      target.x = sum.x;
      target.y = sum.y;
      target.z = sum.z;
      char* const t = mp320 ? mp320 + 0x34 : 0;
      ((ToolMgrStub*)SP::ToolManager())->UseToolStart(tool, t, (float*)&target, -1, 0, 0, 1);
      ++count;
      ((char*)elem)[0x762] = 1;
    }
  }
  const CivilizationList& civilizations = ((CivilizationListView*)SP::NounManager())->GetCivilizations();
  for (int i = 0; i < (int)civilizations.size(); ++i) {
    const SP::cGameData* const other = civilizations[i];
    const SP::cGameData* const own = (const SP::cGameData*)mp590;
    if (other != own)
      SP::RelationshipManager()->RecordEvent(other->GetPoliticalID(), own->GetPoliticalID(), (SP::eRelationshipEvents)0x5776d99, 1.0f);
  }
  char* const spatial = (char*)this + 0x120;
  if (((char (__thiscall*)(void*))VFn(spatial, 0x58))(spatial) && count > 0)
    ((SP::cAchievementsController*)((void* (__cdecl*)())GetController_00675250)())->AwardAchievement(0x1696afcf);
}

// @ 0x00be4400
void S::FUN_00be4400()
{
  using namespace port_00be4400_fix;
  const int nKind = ((int (__thiscall*)(void*))VFn(this, 0x4c))(this);
  void* nm = SP::NounManager();
  int* v = (int*)((port_00be4400_fix::GameData*)nm)->GetData(
      (void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
      (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, (void*)0x18c43e8);
  const port_00be4400_fix::CrVec& creatures = *(port_00be4400_fix::CrVec*)((char*)v + 4);
  const int n = (int)creatures.size();
  for (int i = 0; i < n; ++i) {
    int* const elem = creatures[i];
    if (((int (__thiscall*)(void*))VFn(elem, 0x4c))(elem) != nKind) {
      int* const tool = (int*)(void*)((CivStub_s00bf_1780*)mp590)->FUN_00bf1780(8);
      char* const sub = (char*)elem + 0x120;
      const port_00be4400_fix::V3& pos = *(port_00be4400_fix::V3*)((void* (__thiscall*)(void*))VFn(sub, 0x2c))(sub);
      const port_00be4400_fix::V3 vv = port_00be4400_fix::Normalize(pos) * 60.0f
          + *(port_00be4400_fix::V3*)((void* (__thiscall*)(void*))VFn(sub, 0x2c))(sub);
      port_00be4400_fix::V3 vTarget;
      vTarget.x = vv.x;
      vTarget.y = vv.y;
      vTarget.z = vv.z;
      char* t = mp320;
      if (t) t += 0x34;
      ((ToolMgrStub*)SP::ToolManager())->UseToolStart(tool, t, (float*)&vTarget, -1, 0, 0, 1);
      *(bool*)((char*)elem + 0x762) = true;
    }
  }
}

// ---- s00be4000 additions: externs not already declared above, and thiscall stubs for names the TU declares as cdecl
extern "C" void  FUN_00be3720();                 // 0xbe3720
struct cCommunity_s00fe_2ec0; struct cCreatureLike_s00bc_e5c0 { cCommunity_s00fe_2ec0* GetCommunity(); };  // 0x00bce5c0
extern "C" void  FUN_00be2e60();                 // 0xbe2e60
extern "C" void  FUN_00ae6d20();                 // 0xae6d20  vector grow
extern "C" void  FUN_00ae6a70();                 // 0xae6a70  cCitySimulator ctor

extern "C" int*  g_pCitySimulator_0167a690;                   // 0x167a690
struct Be4kThis {
  __forceinline Key3* FUN_00bf9770(unsigned key) { return (((ModelHolder_s00bf_9770*)this)->*(Key3* (ModelHolder_s00bf_9770::*)(unsigned))&ModelHolder_s00bf_9770::GetModelTypeKey)(key); }              // 0xbf9770 (thiscall twin of the cdecl declaration above)
  __forceinline int*  FUN_00ca71d0() { return (int*)::FUN_00ca71d0((Object71d0*)this); }                          // 0xca71d0
  __forceinline void  FUN_00cac000(int a, int b, int c) { ((VehicleExt_s00cab550*)this)->FUN_00cac000((IRefV_s00cab550*)a, b, c); }       // 0xcac000
};

extern "C" void FUN_00ae72d0();                              // 0x00ae72d0
struct INoun_s00be4000 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void* Cast(uint32_t interfaceID);                 // 0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual INoun_s00be4000* v30();                           // 0x30
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual int v4c();                                        // 0x4c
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
    virtual void* v84();                                      // 0x84
};
struct Order_s00be4000 {
    INoun_s00be4000* mpTarget;                                // +0x00
    float mPosition[3];                                       // +0x04
    int mType;                                                // +0x10
};
template <class T> __forceinline T* CastNoun_s00be4000(INoun_s00be4000* noun, uint32_t interfaceID) { return noun ? (T*)noun->Cast(interfaceID) : 0; }
// Walks the nouns of one list from the first to the last.
struct NounWalk_s00be4000 {
    INoun_s00be4000** mpCurrent;
    INoun_s00be4000** mpEnd;
    NounWalk_s00be4000(INoun_s00be4000** first, INoun_s00be4000** last) : mpCurrent(first), mpEnd(last) {}
    INoun_s00be4000* Get() const { return *mpCurrent; }
    bool Valid() const { return mpCurrent != mpEnd; }
    void Next() { ++mpCurrent; }
};

// @ 0x00be4000
char S::FUN_00be4000(int* pOther, char bSameOwner)
{
    eastl::vector<INoun_s00be4000*, eastl::sp_vector_allocator>& vehicles = (eastl::vector<INoun_s00be4000*, eastl::sp_vector_allocator>&)
        NounsOf(SP::NounManager())->GetGameDataVector((tMakeDataVector)&CreateGameDataVector, (tDataVectorFn)&Fn_00d3d420,
                                                   (tDataVectorAddFn)&FUN_00ae72d0, (tNounFilterFn)&FUN_00b1e500, 0x18c6de8)->mObjects;
    for (NounWalk_s00be4000 walk(vehicles.begin(), vehicles.end()); walk.Valid(); walk.Next()) {
        INoun_s00be4000* vehicle = walk.Get();
        if (bSameOwner ? vehicle->v4c() == ((INoun_s00be4000*)pOther)->v4c() : vehicle->v4c() != ((INoun_s00be4000*)pOther)->v4c()) {
            Order_s00be4000* order = (Order_s00be4000*)::FUN_00ca71d0((Object71d0*)vehicle);
            switch (order->mType) {
            case 3: {
                S* city = CastNoun_s00be4000<S>(order->mpTarget, 0xee9b2232);
                INoun_s00be4000* building = CastNoun_s00be4000<INoun_s00be4000>(order->mpTarget, 0x3d5c477);
                if (city && city == this)
                    return true;
                if (building && CastNoun_s00be4000<S>(building->v30(), 0xee9b2232) == this)
                    return true;
                break;
            }
            case 2: {
                S* city = CastNoun_s00be4000<S>(order->mpTarget, 0xee9b2232);
                if (city && city == this)
                    return true;
                break;
            }
            case 1: {
                INoun_s00be4000* target = CastNoun_s00be4000<INoun_s00be4000>(order->mpTarget, 0xe9cb8ba);
                cCreatureLike_s00bc_e5c0* creature = CastNoun_s00be4000<cCreatureLike_s00bc_e5c0>(order->mpTarget, 0x436f315);
                if (target && target->v84() == this)
                    return true;
                if (creature && (S*)creature->GetCommunity() == this)
                    return true;
                break;
            }
            }
        }
    }
    return false;
}

// @ 0x00be4a10
void S::FUN_00be4a10(void* civ)
{
  if (civ != 0) {
    Key3 k = *((Be4kThis*)civ)->FUN_00bf9770(0x99e92f05);
    if (k.a != 0)
      (((cAgentAction*)this)->*(void (cAgentAction::*)(unsigned, Key3))&cAgentAction::AgentCommand)(0x99e92f05, k);
    k = *((Be4kThis*)civ)->FUN_00bf9770(0x4e3f7777);
    if (k.a != 0)
      (((cAgentAction*)this)->*(void (cAgentAction::*)(unsigned, Key3))&cAgentAction::AgentCommand)(0x4e3f7777, k);
    k = *((Be4kThis*)civ)->FUN_00bf9770(0x47c10953);
    if (k.a != 0)
      (((cAgentAction*)this)->*(void (cAgentAction::*)(unsigned, Key3))&cAgentAction::AgentCommand)(0x47c10953, k);
    k = *((Be4kThis*)civ)->FUN_00bf9770(0x72c49181);
    if (k.a != 0)
      (((cAgentAction*)this)->*(void (cAgentAction::*)(unsigned, Key3))&cAgentAction::AgentCommand)(0x72c49181, k);
  }
}

// @ 0x00be4b30
void S::FUN_00be4b30(void* civ)
{
  mb2e2 = 0;
  void* u = ((void* (__thiscall*)(void*))(*(void***)civ)[0x4c / 4])(civ);

  int n = mVec340.mpEnd - mVec340.mpBegin;
  for (int i = 0; i < n; ++i) {
    void* e = mVec340.mpBegin[i];
    ((void (__thiscall*)(void*, void*))VFn(e, 0x48))(e, u);
  }

  n = mVec354.mpEnd - mVec354.mpBegin;
  for (int i = 0; i < n; ++i) {
    void* e = mVec354.mpBegin[i];
    ((void (__thiscall*)(void*, void*))VFn(e, 0x48))(e, u);
  }

  n = mVec308.mpEnd - mVec308.mpBegin;
  for (int i = 0; i < n; ++i) {
    void* e = mVec308.mpBegin[i];
    ((void (__thiscall*)(void*, void*))VFn(e, 0x48))(e, u);
  }

  FUN_00be4a10(civ);
  ((void (__thiscall*)(void*, int))FUN_00bd1ab0)(mp320, 1);
}

// items of slice s00be4c00 (cRaidBehavior teardown / tag dispatch / load)
#pragma intrinsic(wcscmp)

extern "C" char g_151ac94[];
extern "C" char g_156ea28[];
float kCircleEmitScale = 12.0f;   // 0x01468460 (not const: retail loads it)


namespace SP {
class cSPEditorSpeciesManager;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();                       // 0x00401090
}
class cSPNameGenerator_s005e_cf80 {
public:
  void* GetName(void* out, unsigned int key);                                // 0x005ecf80
};
extern "C" cSPNameGenerator_s005e_cf80* NameGenerator() throw(...);          // 0x004010a0
struct VPlanet { void FUN_00c711e0(int); };   // 0x00c711e0
namespace S00be4c00 {

typedef unsigned int       u32;
typedef unsigned short     u16;
typedef unsigned char      u8;
typedef          int       s32;

struct Vec3 { float x, y, z; };

struct Vec3Span {
  Vec3* begin;
  Vec3* end;
};

struct cSub34 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34();
  virtual void v38(void* arg);
};

struct cCombatant_s00be4c00 {
  u32 pad00[13];
  __forceinline u32 GetDamageState() { return DamageStateOf(this); }
};

struct cNoun_s00be4c00 {
  virtual void  v00();
  virtual void  v04();
  virtual void  v08();
  virtual void* v0c(u32 tag);
  virtual void  v10();
  virtual void  v14();
  virtual void  v18();
  virtual void  v1c();
  virtual void* v20();
  virtual void  v24();
  virtual void  v28();
  virtual void  v2c();
  virtual void  v30();
  virtual void  v34();
  virtual void  v38();
  virtual void  v3c();
  virtual void  v40();
  virtual void  v44();
  virtual void  v48();
  virtual void* v4c();
  virtual void  v50();
  virtual void  v54(void* p);
  virtual void  v58();
  virtual void  v5c(u32 tag);
  virtual void  v60();
  virtual void  v64();
  virtual void  v68();
  virtual void  v6c();
  virtual void  v70();
  virtual void  v74();
  virtual void  v78();
  virtual void  v7c();
  virtual void  v80();
  virtual void  v84();
  virtual void  v88();
  virtual void  v8c();
  virtual void  v90();
  virtual void  v94();
  virtual void  v98();
  virtual void  v9c();
  virtual void  va0();
  virtual void  va4();
  virtual void  va8();
  virtual void  vac();
  virtual void  vb0();
  virtual void  vb4();
  virtual void  vb8();
  virtual void  vbc();
  virtual void  vc0();

  u32          pad04[12];
  cSub34       sub34;
  u32          pad38[58];
  cCombatant_s00be4c00 combat;
};

struct cGameNounManager_s00be4c00 {
  __forceinline cNoun_s00be4c00* CreateNoun(u32 id) { return (cNoun_s00be4c00*)NounsOf(this)->CreateNoun((EA::COM::ClassId)(unsigned int)id); }
  __forceinline void RemoveNoun(void* n) { NounsOf(this)->RemoveNoun(NounData(n)); }
};

__forceinline cGameNounManager_s00be4c00* NounManager() { return (cGameNounManager_s00be4c00*)::SP::NounManager(); }

struct cObj120 {
  virtual void  v00(); virtual void  v04(); virtual void  v08(); virtual void  v0c();
  virtual void  v10(); virtual void  v14(); virtual void  v18(); virtual void  v1c();
  virtual void  v20(); virtual void  v24(); virtual void  v28();
  virtual void* v2c();
  virtual void  v30(); virtual void  v34(); virtual void  v38(); virtual void  v3c();
  virtual void  v40(); virtual void  v44(); virtual void  v48(); virtual void  v4c();
  virtual void  v50(); virtual void  v54(); virtual void  v58();
  virtual void* v5c(Vec3* out);
  __forceinline void FUN_00c8b2e0() { ((::Simulator::cSpatialObject*)this)->sub_b2e0(); }
  __forceinline void FUN_00c88b00(void* stream) { ((::SpatialObjPart*)this)->Read((::Strm*)stream); }
};

struct tSlot43c {
  u32 f00;
  u32 f04;
  u32 f08;
  u32 f0c;
  __forceinline void Reserve(void* p) { SlotOf(this)->Reserve((SP::cGameData_s00af_9aa0*)p); }
};

struct cActionCircle_s00be4c00 {
  __forceinline void RemoveAgent(void* a) { CircleOf(this)->RemoveAgent(NounData(a)); }
  __forceinline u32 CountFreeSlots() { return ((const SP::cActionCircle*)this)->OpenSlotCount(); }
  void SetAtCenter(void* center, float radius, void* facing, float altitude);
  void EmitCopy(void* span, float f);
  void FUN_00afaec0();
  u8        pad00[0x50];
  tSlot43c* slot;
  u8        pad54[0x10];
};

struct cObj324 {
  u32   pad00[150];
  float f258;
};

struct false_type_s00be {};
struct cSlotVec {
  u32* begin;
  u32* end;
  u32* cap;
  void erase(u32* first, u32* last);
  __forceinline void Insert3(u32* first, u32* last, false_type_s00be tag) { ((::LogReporterVec*)this)->do_assign((void**)first, (void**)last, *(::false_type*)&tag); }
};

struct cRaidBehBase {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
  virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
  virtual void v80();
  virtual void v84();
};

struct cGonzagoTimer {
  u32 pad00[8];
  __forceinline cGonzagoTimer() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }  // 0x00b63890
  __forceinline ~cGonzagoTimer() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
  __forceinline void Load(void* s) { ((SP::cGonzagoTimer*)this)->Read(*(SP::cIObjectDatabaseIStream*)s); }  // 0x00b63930
};

struct cGonzagoTimerA : cGonzagoTimer {
  u32 extra[2];
};

struct cBlockOwner {
  cGonzagoTimer timer;
  u32*          begin;
  u32*          end;
  u32           pad28[3];
  u32*          p62c;
  u32*          p630;
  u32           pad3c[8];
  u32           p654;
  u32           p658;
  u32           pad64[17];
};

struct cWideStr {
  virtual void      Assign(const void* s);
  virtual const u16* Chars();
  u8 pad08[0x30];
};

struct cRaidBeh : cRaidBehBase {
  u32          pad004[12];
  cWideStr     obj34;
  u32          pad068[26];
  u32          d0;
  u32          d4;
  u32          pad0d8[18];
  cObj120      v120;
  u32          pad124[52];
  u32          o1f4;
  u32          pad1f8[5];
  u32          o20c;
  u32          pad210[54];
  u32          p2e8;
  u32          p2ec;
  u32          p2f0;
  u32          pad2f4[5];
  cNoun_s00be4c00** p308;
  cNoun_s00be4c00** p30c;
  u32          pad310[4];
  cNoun_s00be4c00* p320;
  cObj324*     p324;
  cNoun_s00be4c00* p328;
  u32          pad32c[5];
  cNoun_s00be4c00** p340;
  cNoun_s00be4c00** p344;
  u32          pad348[1];
  void*        p34c;
  u32          pad350[1];
  cSlotVec     slot354;
  u32          pad360[35];
  cActionCircle_s00be4c00 circle3ec;
  cActionCircle_s00be4c00 circle450;
  cActionCircle_s00be4c00 circle4b4;
  u8           b518;
  u8           pad519[0x2f];
  u32          p548;
  u32          p54c;
  u32          pad550[16];
  void*        p590;
  u32          pad594[25];
  cBlockOwner  blocks;
  cGonzagoTimerA timer6a0;
  cGonzagoTimer  timer6c8;
  cGonzagoTimer  timer6e8;
  cGonzagoTimer  timer708;
  cGonzagoTimer  timer728;
  u32          pad748[29];
  u32          p7bc;
  u32          p7c0;
  u32          pad7c4[4];
  void*        p7d4;
  u32          pad7d8[14];
  void*        p810;

  __forceinline void FUN_00be5180() { ((void (__fastcall*)(void*))&::S00be4c00::FUN_00be5180)(this); }
  __forceinline u32  FUN_00be3420(u32 str, u32 tag) { return (((::cAgentAction*)this)->*(u32 (::cAgentAction::*)(u32, u32))&::cAgentAction::DestroyAgentsOfType)(str, tag); }

  void  FUN_00bdb7f0(void* noun, void* arg);
  void* FUN_00bdb590(u32 a, u32 b);
  __forceinline u8 FUN_00be3500(void* noun, u8 flag) { return ((::cAgentAction*)this)->SpawnAgent((::cNoun*)noun, flag != 0); }
  __forceinline void FUN_00be1ef0(void* noun, u32 v) { ((::cSPPlanetNoun*)this)->PushVec340(noun, (int)v); }
  void FUN_00be33e0(void* noun);                        // 0x00be33e0
  __forceinline void  FUN_00bd9660(void* noun) { ((cCity_s00bd_91e0*)this)->SetDecoration((cCityObject*)noun); }
  __forceinline bool RemoveAgent(void* noun) { return ((::cAgentAction*)this)->RemoveAgent(noun); }   // 0x00be3350
  void* FUN_00bdf9e0(void* id);
  __forceinline void  FUN_00c01e80() { ((::ILaneObject*)this)->ClearLanes(); }
  __forceinline void  FUN_00bda0a0() { ((cCity_s00bd_91e0*)this)->ClearCultureState(); }
  __forceinline void Read(void* stream) { ((::cGameData_s00b1_8600*)this)->Read((::Strm*)stream); }
  void  FUN_00c00530(void* stream);
  __forceinline void  FUN_00bd8000() { ::FUN_00bd8000((int)this); }
};

struct cObjFCC {
  __forceinline cNoun_s00be4c00* FUN_00fcc210() { return (cNoun_s00be4c00*)((::cEapdMessage_s00fc_c210*)this)->GetType(); }
};

__forceinline void FUN_00be2440(cRaidBeh* self, u32 a, u32 b) { ((void (__cdecl*)(cRaidBeh*, u32, u32))&::ns00be2070::F_be2440)(self, a, b); }

extern "C" char g_18ea2cc[];
extern "C" char g_18eb106[];
// @ 0x00be5130
u32 __fastcall FUN_00be5130(cRaidBeh* self, void* dummy, u32 tag)
{
  u32 id;
  switch (tag) {
  case 0x1a55e4d:
    id = 0x1a56aba;
    break;
  case 0xecade42:
    id = (u32)g_18ea2cc;
    break;
  default:
    id = (u32)g_18eb106;
    break;
  }
  return self->FUN_00be3420(id, tag);
}

// @ 0x00be5180
void __fastcall FUN_00be5180(cRaidBeh* self, void* dummy)
{
  s32 n1 = self->p344 - self->p340;
  s32 n2 = self->p30c - self->p308;

  self->b518 = 0;
  if (self->p320 != 0) {
    self->circle3ec.slot->Reserve(self->p320);
    self->p320->sub34.v38(&self->circle3ec.slot->f0c);
  }

  for (s32 i = 0; i < n1; i++) {
    cNoun_s00be4c00* a = self->p340[i];
    if (a == self->p320)
      continue;
    if (a->v0c(0x436f315) != 0)
      continue;
    self->circle3ec.RemoveAgent(self->p340[i]);
    self->FUN_00be3500(self->p340[i], 0);
  }

  for (s32 i = 0; i < n2; i++) {
    self->circle450.RemoveAgent(self->p308[i]);
    self->FUN_00bd9660(self->p308[i]);
  }

  FUN_00be2440(self, 0, 0);
}

// @ 0x00be5280
void __fastcall FUN_00be5280(cRaidBeh* self, void* dummy, Vec3Span* p)
{
  if (p->end - p->begin > 4) {
    Vec3 buf;
    float r = self->p324->f258;
    self->circle3ec.SetAtCenter(self->v120.v2c(), r,
                                (void*)self->v120.v5c(&buf), 0.0f);
    self->circle3ec.EmitCopy(p, kCircleEmitScale);
    self->circle3ec.FUN_00afaec0();
    self->FUN_00be5180();
  }
}

// @ 0x00be5320
void __fastcall FUN_00be5320(cRaidBeh* self, void* dummy, Vec3Span* p)
{
  Vec3 buf;
  float r = self->p324->f258;
  self->circle450.SetAtCenter(self->v120.v2c(), r,
                              (void*)self->v120.v5c(&buf), 0.0f);
  self->circle450.EmitCopy(p, kEmitScale);
  self->circle450.FUN_00afaec0();
  self->FUN_00be5180();
}

// @ 0x00be53b0
void* __fastcall FUN_00be53b0(cRaidBeh* self, void* dummy, u32 type, void* arg2)
{
  cNoun_s00be4c00* n = (cNoun_s00be4c00*)::SP::NounManager()->CreateNoun((EA::COM::ClassId)type);
  cNoun_s00be4c00* noun = n ? (cNoun_s00be4c00*)n->v0c(0xe9cb8ba) : 0;

  self->FUN_00bdb7f0(noun, arg2);
  noun->v54(self);
  void* x = self->FUN_00bdb590((u32)noun->v20(), 0);
  if (x != 0) {
    void* g = ((cObjFCC*)x)->FUN_00fcc210();
    if (g != 0) {
      cNoun_s00be4c00* o = (cNoun_s00be4c00*)((cNoun_s00be4c00*)g)->v0c(0xe9cb8ba);
      if (o != 0) {
        if (o->combat.GetDamageState() == 2)
          self->FUN_00be33e0(o);
      }
    }
    noun->sub34.v38((u8*)x + 0xc);
  }

  self->circle3ec.RemoveAgent(noun);
  if (self->b518 != 0)
    self->FUN_00be5180();
  else if (self->circle3ec.CountFreeSlots() == 0)
    self->FUN_00be5180();

  if (self->FUN_00be3500(noun, 1)) {
    self->FUN_00be1ef0(noun, 0);
    return noun;
  }
  ::SP::NounManager()->RemoveNoun(NounData(noun));
  return 0;
}

// @ 0x00be5700
void __fastcall FUN_00be5700(cRaidBeh* self, void* dummy, cSlotVec* v)
{
  cSlotVec* s = &self->slot354;
  if (v == s)
    return;
  v->erase(v->begin, v->end);
  false_type_s00be tag;
  v->Insert3(s->begin, s->end, tag);
}

struct cMessageServer {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10();
  virtual void v14(u32 id, void* msg, u32 arg);
  virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
  virtual void v28();
  virtual void v2c(void* obj, u32 id, u32 arg);
};

struct MessageBasicRC5_s00be4c00 {
  u32 mId;
  u32 vtbl;
  u32 mRCFlags;
  u32 mRefCount;
  u32 data0;
  u32 pad14[11];
};
void __cdecl MsgBasicRC5Dtor(MessageBasicRC5_s00be4c00* msg);

struct cPlanetInner {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54();
  virtual void v58(void* a, bool b);
};

struct cPlanetModel {
  u32           pad00[9];
  cPlanetInner* inner;
  __forceinline u32  FUN_00b7ea80(u32 v) { return ((cPlanetModel_s00b7_ea80*)this)->FUN_ea80((const ::Vec3*)v); }
  void DoInsertValue(u32 v, u32 a, u32 b);
};
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }

struct cGameCtx {
  __forceinline void* FUN_01067e60() { return ((MinimapHost_s0106_7e60*)this)->GetPanel(); }
};
__forceinline cGameCtx* FUN_010666a0() { return (cGameCtx*)::FUN_010666a0(); }

struct cSPUIMinimapWin {
  void RemoveIcon(void* owner, u32 a, u32 b);
};

void* __cdecl GetUniverseContext();
__forceinline void* GetActivePlanet() { return (void*)::SP::GetActivePlanet(); }
struct cPlanetItemUser { void UseItem(u32 item); };
struct cCityHolder { void DetachCity(void* owner, int v); };
struct cVecTB { void erase(u32 first, u32 last); };
__forceinline u32   __cdecl GetCurrentGameMode() { return SP::GetCurrentGameMode(); }
__forceinline void* SpaceGameGet() { return ::SpaceGameGet(); }
void  __cdecl FUN_00ff5b90();
__forceinline void FUN_00d5aae0(void* a, void* b, void* c) { ((void (__cdecl*)(void*, void*, void*))(int (__cdecl*)(RefPtrVector*, const RefPtr*))&EraseRefValue)(a, b, c); }
__forceinline void* FUN_00b25ca0() { return ((void* (*)())::FUN_00b25ca0)(); }
__forceinline u32 FUN_00bdd600(u32* a, u32* b, u32* c) { return (u32)::FUN_00bdd600((::CElement*)a, (::CElement*)b, (::CElement*)c); }
void  __cdecl FUN_00bda710(void* a, u32* b);

struct CityNoun : cNoun_s00be4c00 {
  __forceinline void AddRef() { v00(); }
  __forceinline void Release() { v04(); }
};
typedef EA::AutoRefCount<CityNoun> CityNounRef;
struct CityNounRefs {
  CityNounRef* begin;
  CityNounRef* end;
  bool empty() const { return begin == end; }
  CityNounRef& front() { return *begin; }
  CityNounRef& back() { return *(end - 1); }
  void pop_back() { --end; end->~CityNounRef(); }
};
struct BlockItem {
  cNoun_s00be4c00* p;
  __forceinline void Reset() { if (p != 0) { cNoun_s00be4c00* old = p; p = 0; old->vc0(); } }
};
struct CityBlock {
  u32       pad00[28];
  BlockItem mFirst;     // +0x70
  u32       pad74;
  BlockItem mSecond;    // +0x78
  u32       pad7c;
};
struct AgentCombatant {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54(); virtual void v58();
  virtual cNoun_s00be4c00* AsNoun(u32 type);   // +0x5c
};
struct AgentBody : cNoun_s00be4c00 { u32 pad[(0x588 - sizeof(cNoun_s00be4c00)) / 4]; };
struct CityAgent : AgentBody, AgentCombatant {};   // the combatant interface lives at +0x588
// The conversion to the combatant interface is written out: a null check before and one after the offset is added.
__forceinline cNoun_s00be4c00* CastAgent(CityAgent* agent)
{
  char* combatant = (char*)agent;
  if (combatant)
    combatant += sizeof(AgentBody);
  return combatant ? ((AgentCombatant*)combatant)->AsNoun(0x436f315) : 0;
}
__forceinline SP::cGameData* Data(cNoun_s00be4c00* n) { return (SP::cGameData*)n; }
__forceinline bool IsEmpty(cSlotVec* v) { return v->begin == v->end; }
__forceinline bool AvatarReady(void* avatar) { return ((bool (__thiscall*)(void*))&FUN_00ff5b90)(avatar); }
struct EmptyTag { u8 unused; };
__forceinline void EraseAgent(cSlotVec* v, cNoun_s00be4c00** item, EmptyTag tag)
{
  ((void (__cdecl*)(void*, void*, EmptyTag))(int (__cdecl*)(RefPtrVector*, const RefPtr*))&EraseRefValue)(v, item, tag);
}
struct cBlockVec {
  u32* begin;
  u32* end;
};

struct cObj1f4 {
  u32 pad00[1];
  void FUN_00ac0450();
};

// @ 0x00be4c00
void __fastcall FUN_00be4c00(cRaidBeh* self, void* dummy)
{
  cRaidBeh* o = self;
  ((ColorPanel_841a0*)::SP::PlanetModel())->SetColor(((cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->FUN_ea80((const ::Vec3*)o->v120.v2c()), 0xffffffff, 0);

  if (GetUniverseContext() == 0 && o->p2f0 != 0) {
    SlotMessage_00bdd120 msg;
    msg.mData[0] = (u32)o;
    ((cMessageServer*)SP::MessageServer())->v14(0x3337cbb, &msg, 0);
  }

  o->FUN_00bda0a0();
  cNoun_s00be4c00* old = (cNoun_s00be4c00*)o->p810;
  o->p810 = 0;
  if (old != 0)
    old->v04();

  if (GetCurrentGameMode() == 0x01654c05 && SpaceGameGet() != 0 && FUN_010666a0() != 0) {
    cSPUIMinimapWin* win = (cSPUIMinimapWin*)FUN_010666a0()->FUN_01067e60();
    if (win != 0)
      win->RemoveIcon(o, 1, 0);
  }

  if ((*(CityNounRef*)&o->p7d4) != 0) {
    (*(CityNounRef*)&o->p7d4)->v0c(1);
    (*(CityNounRef*)&o->p7d4).Reset();
  }

  SP::cGameNounManager* mgr = ::SP::NounManager();
  for (s32 i = 0; i < 4; i++) {
    ((CityBlock*)o->blocks.begin)[i].mFirst.Reset();
    ((CityBlock*)o->blocks.begin)[i].mSecond.Reset();
  }

  while ((*(CityNounRefs*)&o->blocks.p62c).begin != (*(CityNounRefs*)&o->blocks.p62c).end) {
    CityNoun* n = (*(CityNounRefs*)&o->blocks.p62c).back();
    (*(CityNounRefs*)&o->blocks.p62c).pop_back();
    mgr->RemoveNoun(Data(n));
  }

  if ((*(CityNounRef*)&o->p324) != 0) {
    (*(CityNounRef*)&o->p324)->v44();
    mgr->RemoveNoun(Data((*(CityNounRef*)&o->p324)));
    (*(CityNounRef*)&o->p324).Reset();
  }
  if ((*(CityNounRef*)&o->p328) != 0) {
    mgr->RemoveNoun(Data((*(CityNounRef*)&o->p328)));
    (*(CityNounRef*)&o->p328).Reset();
  }

  while ((*(CityNounRefs*)&o->p340).begin != (*(CityNounRefs*)&o->p340).end) {
    CityNoun* n = *(*(CityNounRefs*)&o->p340).begin;
    if (n != 0) {
      n->AddRef();
      ::SP::NounManager()->RemoveNoun(Data(n));
      o->RemoveAgent(n);
      n->Release();
    }
  }

  cSlotVec* visitors = &o->slot354;
  EmptyTag tag;
  while (!IsEmpty(&o->slot354)) {
    u32* next = visitors->begin;
    ++next;
    CityAgent* visitor = (CityAgent*)*visitors->begin;
    cNoun_s00be4c00* agent = visitor;
    if (next - 1 != visitors->end && (visitor != 0 || (agent = CastAgent((CityAgent*)next[-1])) != 0)) {
      o->circle4b4.RemoveAgent(agent);
      ::SP::NounManager()->RemoveNoun(Data(agent));
      EraseAgent(visitors, &agent, tag);
    }
  }

  if ((*(CityNounRef*)&o->p320) != 0)
    (*(CityNounRef*)&o->p320).Reset();

  ((cSpatialVec*)&o->d0)->erase((cGameObject**)o->d0, (cGameObject**)o->d4);

  while ((*(CityNounRefs*)&o->p308).begin != (*(CityNounRefs*)&o->p308).end) {
    CityNoun* n = (*(CityNounRefs*)&o->p308).back();
    (*(CityNounRefs*)&o->p308).pop_back();
    n->v44();
    mgr->RemoveNoun(Data(n));
  }

  if ((*(CityNounRef*)&o->p590) != 0) {
    ((cCityHolder*)(*(CityNounRef*)&o->p590).get())->DetachCity(o, 0);
    (*(CityNounRef*)&o->p590).Reset();
  }

  ((cObj1f4*)&o->o1f4)->FUN_00ac0450();
  ((cVecTB*)&o->p548)->erase(o->p548, o->p54c);

  cBlockVec* bv = ((cBlockVec* (__thiscall*)(void*))&::FUN_00b25ca0)(::SP::NounManager());
  s32 count = (s32)(bv->end - bv->begin);
  for (s32 i = 0; i < count; i++) {
    cNoun_s00be4c00* n = (cNoun_s00be4c00*)bv->begin[i];
    if (n != 0)
      o->FUN_00bdf9e0(n->v4c());
  }

  if (GetUniverseContext() == 0 && o->p2f0 != 0) {
    bool flag = !AvatarReady(((SP::cGameNounManager*)SpaceGameGet())->GetAvatar());
    if (o->p2e8 != 0)
      PlanetModel()->inner->v58((void*)o->p2e8, flag);
    if (o->p2ec != 0)
      PlanetModel()->inner->v58((void*)o->p2ec, flag);
    ((VPlanet*)::SP::GetActivePlanet())->FUN_00c711e0(o->p2f0);
  }

  o->p2f0 = 0;
  o->blocks.p654 = 0;

  void* handler = &o->o20c;
  ((cMessageServer*)SP::MessageServer())->v2c(handler, 0x5416d55, 0xffffd8f1);
  ((cMessageServer*)SP::MessageServer())->v2c(handler, 0x56e50f1, 0xffffd8f1);
  ((cMessageServer*)SP::MessageServer())->v2c(handler, 0x40fafdf, 0xffffd8f1);
  ((cMessageServer*)SP::MessageServer())->v2c(handler, 0x5f74817, 0xffffd8f1);
  ((cMessageServer*)SP::MessageServer())->v2c(handler, 0x6787056, 0xffffd8f1);

  o->FUN_00c01e80();
  o->v120.FUN_00c8b2e0();
}

struct cIO {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14();
  virtual cIO* v18();
};

struct cBlockVector;

struct cStream {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual cIO* v20();
  virtual void v24();
  virtual void v28(u32 id, void* p, u32 v);
  virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
  virtual u32  v3c();
};


struct cTempWideStr {
  const u16* begin;
  u32        pad04;
  const u16* end;
  u32        pad0c;
};

struct RaidNameGenerator {
  void GetName(cTempWideStr* result, u32 id);
};
__forceinline void operator_delete_array(void* p) { ::operator delete[](p); }

struct cSpeciesMgr {
  void* GetProfile(void* key);
};
__forceinline void* RBTreeIncrement(void* node) { return ::RBTreeIncrement((RBNode*)node); }

struct RaidSerializationInfo {
  u32 mId;
  u32 mDataSize;
  bool mbSerialized;
  void* mpBinderContext;
  void* mpSerializer;
};
struct cVarListSerializer_s00be4c00 {
  RaidSerializationInfo mDataSerializationInfos[128];
  int mSerializableVarCount;
  int mSerializedVarCount;
  u32 mSignature;
  void* mpObject;
  void* mpSerializerList;
  __forceinline cVarListSerializer_s00be4c00(const void* owner, void* name, u32 hash) {
    ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(owner, (SP::cDataSerializerGeneric*)name, hash);
  }
};
struct RaidBlock { u32 mData[32]; };
struct RaidBlockRange {
  RaidBlock* begin;
  RaidBlock* end;
  __forceinline void Destroy(RaidBlock* a, RaidBlock* b) { ((void (__thiscall*)(void*, void*, void*))&::DestroyCultureTargetInfo)(this, a, b); }
  void Erase(RaidBlock* first, RaidBlock* last)
  {
    RaidBlock* newEnd = reinterpret_cast<RaidBlock*>(FUN_00bdd600(
        reinterpret_cast<u32*>(last), reinterpret_cast<u32*>(end),
        reinterpret_cast<u32*>(first)));
    Destroy(newEnd, end);
    end -= last - first;
  }
};

// @ 0x00be54c0
u8 __fastcall FUN_00be54c0(cRaidBeh* self, void* dummy, cStream* stream)
{
  s32 pad;
  cIO* io = stream->v20()->v18();
  ReadInt32At(io, &pad, 1, 0);

  self->Read(stream);
  self->v120.FUN_00c88b00(stream);
  self->FUN_00c00530(stream);

  if (wcscmp(reinterpret_cast<const wchar_t*>(self->obj34.Chars()),
      *reinterpret_cast<const wchar_t**>((int)g_151ac94)) == 0) {
    cTempWideStr tmp;
    NameGenerator()->GetName(&tmp, 0x58f4c251);
    self->obj34.Assign(tmp.begin);
    if ((((s32)(tmp.end) - (s32)(tmp.begin)) & ~1) > 2 && tmp.begin != 0)
      operator_delete_array((void*)tmp.begin);
  }

  RaidBlockRange* blocks = reinterpret_cast<RaidBlockRange*>(&self->blocks.begin);
  blocks->Erase(blocks->begin, blocks->end);

  cNoun_s00be4c00* previous = reinterpret_cast<cNoun_s00be4c00*>(self->p590);
  if (previous != 0) {
    self->p590 = 0;
    previous->v04();
  }
  stream->v28(0x901f1362, &self->p590, 0);

  self->blocks.timer.Load(stream);

  if (stream->v3c() < 0x1c000e) {
    cGonzagoTimer tmp;
    tmp.Load(stream);
  }

  self->timer6a0.Load(stream);
  self->timer6c8.Load(stream);
  self->timer6e8.Load(stream);
  self->timer708.Load(stream);
  self->timer728.Load(stream);

  cVarListSerializer_s00be4c00 ser(self, (void*)g_156ea28, 0x1a80d26);
  u8 ok = ((SP::cVarListSerializer*)&ser)->Serialize(*(SP::cIObjectDatabaseIStream*)stream);

  if (self->blocks.p658 != 0) {
    self->blocks.p654 = (u32)((cSpeciesMgr*)SP::GetSpeciesManagerInstance())->GetProfile(&self->blocks.p658);
  }

  void* head = &self->p7bc;
  for (void* n = (void*)self->p7c0; n != head; n = RBTreeIncrement(n)) {
  }

  self->v84();
  self->FUN_00bd8000();
  return ok;
}

}  // namespace S00be4c00

// items of slice s00be5740 (cRaidBehavior update tick / stage handler / teardown / load)
namespace S00be5740 {

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef          int    s32;
typedef unsigned long long u64;
typedef          long long s64;

struct Vec3 { float x, y, z; };

struct RandomLinearCongruential_s00be5740 {
  __forceinline u32 RandomUint32Uniform(u32 nLimit) { return RandomOf(this).RandomUint32Uniform(nLimit); }
};








extern "C" u32* const gSoundByStage[12];

struct cGameNounManager_s00be5740;
cGameNounManager_s00be5740* __cdecl NounManager();
__forceinline u32  __cdecl GetCurrentGameMode() { return SP::GetCurrentGameMode(); }
u32  __cdecl FUN_00c75420();

struct cGameNounManager_s00be5740 {
  void* CreateNoun(u32 type);
  void  RemoveNoun(void* n);
};

void* __cdecl FUN_00f67d90_ctx();
void* __cdecl GetCameraCtl(void* a, void* b, u32 c);
void* __cdecl PlanetModel(void* a, void* b, void* c);
void* __cdecl AudioGetSystemAT();
void  __cdecl Start3dSoundByName(void* id, void* ctx, float x, float y, float z);

struct cSub34 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34();
  virtual void v38(void* arg);
};

struct cCombatant_s00be5740 {
  u32 pad00[13];
  __forceinline u32 GetDamageState() { return DamageStateOf(this); }
};

struct cNoun_s00be5740 {
  virtual void  v00();
  virtual void  v04();
  virtual void  v08();
  virtual void* v0c(u32 tag);
  virtual void  v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void* v20();
  virtual void  v24(); virtual void v28(); virtual void v2c(); virtual void v30();
  virtual void  v34(); virtual void v38(); virtual void v3c(); virtual void v40();
  virtual void  v44(); virtual void v48();
  virtual u32   v4c();
  virtual void  v50(); virtual void v54(void* p); virtual void v58();
  virtual void  v5c(u32 tag); virtual void v60(); virtual void v64(); virtual void v68();
  virtual void  v6c(); virtual void v70(); virtual void v74(); virtual void v78();
  virtual void  v7c(); virtual void v80(); virtual void v84(); virtual void v88();
  virtual void  v8c(); virtual void v90(); virtual void v94(); virtual void v98();
  virtual void  v9c(); virtual void va0(); virtual void va4(); virtual void va8();
  virtual void  vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
  virtual void  vbc(); virtual void vc0();

  u32        pad04[12];
  cSub34     sub34;
  u8         pad38[0x588 - 0x38];
  cCombatant_s00be5740 combat;                    // +0x588
};

struct cActionCircle_s00be5740 {
  __forceinline void RemoveAgent(void* a) { CircleOf(this)->RemoveAgent(NounData(a)); }   // 0x00afae50
  u32  CountFreeSlots();
  u8   pad00[0x50];
  void* slot;
  u8   pad54[0x10];
};

struct cCityTimer {
  u32 pad00[8];
  u64 GetElapsedTime();
};

struct cSPSimulatorSpaceGame_s00be5740 {
  u32  pad00[0x22];
  u8   b88;
  u8   pad89[1];
  u8   b8a;
  u32  pad8b[0x107];
  float fTimer4ac;
};

struct cRaidBeh {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
  virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
  virtual void v80(); virtual void v84();
  virtual void* v88(); virtual void v8c(); virtual void v90(); virtual void v94();
  virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
  virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
  virtual void vb8(); virtual void vbc(); virtual void vc0();
  virtual void vc4(); virtual void vc8(); virtual void vcc();

  u32   pad04[10];
  void* p2c;
  u32   pad30[80];
  void* p170;
  u32   pad174[95];
  u32   p2f0;
  u32   pad2f4[11];
  cNoun_s00be5740* p320;
  u32    pad324[7];
  cNoun_s00be5740** p340;
  cNoun_s00be5740** p344;
  u32    pad348[3];
  void** slot354Begin;
  void** slot354End;
  u32    pad35c[36];
  cActionCircle_s00be5740 circle3ec;
  cActionCircle_s00be5740 circle450;
  cActionCircle_s00be5740 circle4b4;
  u8     b518;
  Vec3   v51c;
  u32    pad528[20];
  u32    p578;
  u32    pad57c[5];
  void*  p590;
  u32    pad594[35];
  u32    p620;
  u32    pad624[19];
  s32    mCountdown670;
  u32    pad674[29];
  cCityTimer timer6e8;
  u32    pad708[22];
  u8     mFlag760;
  u32    pad764[10];
  u32    p78c;

  __forceinline u8 FUN_00c004c0(u32 which) { return ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(this, (int)which); }
  __forceinline s32   FUN_00bd8b10() { return ((s32 (__thiscall*)(void*))&::FUN_00bd8b10)(this); }
  __forceinline void FUN_00be3850() { ((::cAgentAction*)this)->FaceTarget(); }
  __forceinline void* FUN_00bdb590(u32 a, u32 b) { return (void*)((::CStub*)this)->FUN_00bdb590((int*)a, (int*)b); }
  __forceinline u8 FUN_00be3500(void* noun, u8 flag) { return ((::cAgentAction*)this)->SpawnAgent((::cNoun*)noun, flag != 0); }
  __forceinline u8    FUN_00bdb930(u32 a, u32 b) { return ((CStub*)this)->FUN_00bdb930((int)a, (int)b); }
  __forceinline s32 FUN_00bd8b80() { return ((s32 (__thiscall*)(void*))&::FUN_00bd8b80)(this); }
  __forceinline s32   FUN_00bd9bb0() { return ((cCity_s00bd_91e0*)this)->CountEmptyBuildings(); }
  __forceinline u8    FUN_00be2070(void* noun, u32 flag) { return (((::ns00be2070::C2X*)this)->*(u8 (::ns00be2070::C2X::*)(void*, u32))&::ns00be2070::C2X::FUN_00be2070)(noun, flag); }
  __forceinline void FUN_00be53b0(u32 a, u32 b) { ((void* (__thiscall*)(void*, unsigned int, unsigned int))&::S00be4c00::FUN_00be53b0)(this, a, b); }
  __forceinline void  FUN_00bdc1a0(u32 a, u32 b) { ((::CStub*)this)->FUN_00bdc1a0((int)a, *(const cSPVector3*)b); }
  __forceinline void LaunchICBMs() { ((::S*)this)->LaunchICBMs(); }
  __forceinline void FUN_00bdc350() { ::FUN_00bdc350((::SelfB*)this); }
  __forceinline void FUN_00be4400() { ((::S*)this)->FUN_00be4400(); }

  void FUN_00be5740();
  void FUN_00be5dd0();
};

struct cGonzagoTimer {
  u32 pad00[8];
  __forceinline void Ctor() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }  // 0x00b63890
  __forceinline void Dtor() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
};

struct CBlock {
  u32           pad00[12];
  cGonzagoTimer t30;
  cGonzagoTimer t50;
  void*         p70;
  u32           pad74;
  void*         p78;
  u32           pad7c;

  __forceinline void CopyConstructFrom(const CBlock* src) { ((::CElement*)this)->CopyConstructFrom(*(const ::CElement*)src); }
};

struct cIOInner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05();
  virtual void* v06();
};

struct cIOStream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void v07();
  virtual cIOInner* v08();
};

struct cRefCounted {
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
  virtual void Release();
};

namespace SP {
}

struct cBlockVecOwner {
  void** mBegin;
  void** mEnd;
  void** mCapacity;
  void FUN_00be60a0(u32 index);
  void FUN_00be0cd0(u32 count);
  __forceinline void FUN_00be30e0(CBlock* pos, const CBlock* src) { ((::cSlotVector*)this)->Insert((::CElement*)pos, (const ::CElement*)src); }
  __forceinline void FUN_00bda710_vec(void* first, CBlock* end) { ((void (__thiscall*)(void*, void*, void*))&::DestroyCultureTargetInfo)(this, first, end); }
  __forceinline void FUN_00be2ee0_m(CBlock* pos, u32 n, const CBlock* value) { ((::ns00be2070::Vec80X*)this)->F2ee0((::ns00be2070::Elem80X*)pos, n, (::ns00be2070::Elem80X*)value); }
  u32 size() const { return (u32)((CBlock*)mEnd - (CBlock*)mBegin); }
};

void* __cdecl FUN_00b3d300_terrain();
void* __cdecl FUN_00b3d350_planet(void* a, void* b, void* c);
void  __cdecl FUN_00b7f250(void* planet, void* basis, void* dir);
void  __cdecl FUN_00b12dd0(void* cam, void* m, u32 f);
void  __cdecl FUN_00b10760(void* cam, float a, float b);
void* __cdecl FUN_00b3d280_camera(void* a, void* b, u32 c);
__forceinline void* __cdecl FUN_00bf2100_sim(void* sim, u32 id) { return (void*)((::cSPSimulatorSpaceGame_s00bf_1ba0*)sim)->SpaceTelemetry_Add(id); }
void  __cdecl FUN_00bddda0(void* a, u32 b, void* c, u32 d, u32 e, u32 f);
__forceinline u32   __cdecl FUN_00c9e6d0(u32 a, u32 b) { return (u32)::RadiusTableValue((int)a, (int)b); }
__forceinline void* __cdecl FUN_00bf9770(void* civ, u32 a) { return (((::ModelHolder_s00bf_9770*)civ)->*(void* (::ModelHolder_s00bf_9770::*)(u32))&::ModelHolder_s00bf_9770::GetModelTypeKey)(a); }
  __forceinline void __cdecl FUN_00bcde70(void* a) { ((void (__cdecl*)(void*))&::FUN_00bcde70)(a); }
  __forceinline void __cdecl FUN_00bcde40(void* a) { ((void (__cdecl*)(void*))&::FUN_00bcde40)(a); }
  __forceinline void __cdecl FUN_00bcdea0(void* a) { ((void (__cdecl*)(void*))&::FUN_00bcdea0)(a); }
__forceinline u32 FUN_00bdd600(u32 a, u32 b, u32 c) { return (u32)::FUN_00bdd600((::CElement*)a, (::CElement*)b, (::CElement*)c); }
void  __cdecl FUN_00bda710(void* a, u32 b);
__forceinline void FUN_00be2440(cRaidBeh* self, u32 a, u32 b) { ((void (__cdecl*)(cRaidBeh*, u32, u32))&::ns00be2070::F_be2440)(self, a, b); }
void  __cdecl FUN_00be2ee0_free(void* end, u32 n, void* out);
void  __cdecl FUN_01021260_stub();
__forceinline void FUN_010212a0_stub() { ::SP::GetActivePlanetRecord(); }
__forceinline void FUN_00ff2810(u32 a, u32 b) { ((void (__cdecl*)(u32, u32))(void (__fastcall*)(cCityData_s00ff_21d0*, void*, cCity*, int))&::FUN_00ff2810)(a, b); }
__forceinline void FUN_00d5aae0(void* a, void* b, void* c) { ((void (__cdecl*)(void*, void*, void*))(int (__cdecl*)(RefPtrVector*, const RefPtr*))&EraseRefValue)(a, b, c); }

// The city and its owner as the function below sees them.
struct Owner_00be5740 {
    char  mPad000[0x8a];
    bool  mFlag8a;                     // +0x08a
    char  mPad08b[0x4ac - 0x8b];
    float mMoney;                      // +0x4ac
};
struct Agents_00be5740 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct City_00be5740 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual unsigned int GetPoliticalID();   // +0x4c
    char mPad004[0x354 - 0x4];
    Agents_00be5740 mAgents;           // +0x354
    char mPad360[0x540 - 0x360];
    int mSpecialty;                    // +0x540
    char mPad544[0x590 - 0x544];
    Owner_00be5740* mpOwner;           // +0x590
    char mPad594[0x6e8 - 0x594];
    char mTimer[0x760 - 0x6e8];        // +0x6e8, an SP::cSPTimer
    bool mFlag760;                     // +0x760
};
static __forceinline int TechLevel_00be5740() { return ((::cTerrainSphere_s00c7_5420*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->GetIndex(); }
static __forceinline bool IsUnderEvent_00be5740(City_00be5740* city)
{
    if (((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(city, 0))
        return true;
    return ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(city, 1);
}
static __forceinline int CountWanted_00be5740(City_00be5740* city) { return ((int (__thiscall*)(void*))&::FUN_00bd8b10)(city); }
static __forceinline int CountAllowed_00be5740(Owner_00be5740* owner, int specialty) { return ((::cSPSimulatorSpaceGame_s00bf_1ba0*)owner)->SpaceTelemetry_Add(specialty); }
static __forceinline bool IsSame_00be5740(unsigned int a, unsigned int b) { return a == b; }
static __forceinline int* Build_00be5740(City_00be5740* city, int specialty, int which, const ::Key3& key, bool inSpace)
{
    return (((::CCity*)city)->*(int* (::CCity::*)(int, int, ::Key3, bool))&::CCity::FUN_00bddda0)(specialty, which, key, inSpace);
}
static __forceinline unsigned int VehicleKind_00be5740(int i)
{
    unsigned int kind;
    switch (i) {
    case 1: kind = 0x1a56aba; break;
    case 2: kind = 0x18ea2cc; break;
    default: kind = 0x18eb106; break;
    }
    return kind;
}

// @ 0x00be5740
// Decides what this city buys next, when its owner has at least 1,000 to spend: another vehicle for its agents, the
// building it is allowed to add, or the kind of vehicle it can best make. The better the owner's technology, the shorter
// the wait between purchases.
void cRaidBeh::FUN_00be5740()
{
    City_00be5740* const city = (City_00be5740*)this;
    Owner_00be5740* owner = city->mpOwner;
    if (::kThousand > owner->mMoney)
        return;

    int wait;   // retail leaves it unset for any other level
    switch (TechLevel_00be5740()) {
    case 0: wait = 200000; break;
    case 1: wait = 100000; break;
    case 2: wait = 50000; break;
    }
    if (owner->mFlag8a)
        wait *= 2;

    if (IsUnderEvent_00be5740(city) && TechLevel_00be5740() >= 1 && ((::SP::cSPTimer*)city->mTimer)->GetElapsedTime() > wait
        && city->mAgents.size() < CountWanted_00be5740(city) && city->mAgents.size() < (!owner->mFlag8a) + 1) {
        float price = ::g_f169c1b0;
        if (owner->mMoney >= price) {
            ((::cAgentAction*)city)->FaceTarget();
            owner->mMoney = owner->mMoney - (int)price;
        }
    }
    if (((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(city, 0) || ((bool (__thiscall*)(void*, int))&::FUN_00c004c0)(city, 1))
        return;

    if (city->mFlag760 == 0 && CountAllowed_00be5740(owner, city->mSpecialty) > 0) {
        const int specialty = city->mSpecialty;
        if (((::CStub*)city)->FUN_00bdb930(specialty, 0) != 0) {
            const ::Key3& key = (((::ModelHolder_s00bf_9770*)owner)->*(const ::Key3& (::ModelHolder_s00bf_9770::*)(unsigned int))&::ModelHolder_s00bf_9770::GetModelTypeKey)(::RadiusTableValue(specialty, 0));
            Build_00be5740(city, specialty, 0, key, IsSame_00be5740(::SP::GetCurrentGameMode(), 0x1654c05));
            city->mFlag760 = true;
            return;
        }
    }

    int chance = 1;
    switch (TechLevel_00be5740()) {
    case 0: chance = 5; break;
    case 1: chance = 4; break;
    case 2: chance = 3; break;
    }
    if (::SP::sMathRandom.RandomUint32Uniform(chance * 8) == 0 || ((int (__thiscall*)(void*))&::FUN_00bd8b80)(city) == 0) {
        int best = -1;
        int most = 0;
        for (int i = 0; i < 3; i++) {
            unsigned int kind = VehicleKind_00be5740(i);
            int count;
            if (((::CStub*)city)->FUN_00bdb590((int*)kind, &count) && count > most) {
                most = count;
                best = i;
            }
        }
        if (best != -1) {
            float cost;
            switch (best) {
            case 1: cost = ::FUN_00bcdea0(city->GetPoliticalID()); break;
            case 2: cost = ::FUN_00bcde40(city->GetPoliticalID()); break;
            default: cost = ::FUN_00bcde70(city->GetPoliticalID()); break;
            }
            if (owner->mMoney >= cost) {
                unsigned int tag;
                switch (best) {
                case 1: tag = 0x1a55e4d; break;
                case 2: tag = 0xecade42; break;
                default: tag = 0xff10521; break;
                }
                unsigned int kind;
                switch (best) {
                case 1: kind = 0x1a56aba; break;
                case 2: kind = 0x18ea2cc; break;
                default: kind = 0x18eb106; break;
                }
                ((void* (__thiscall*)(void*, unsigned int, unsigned int))&::S00be4c00::FUN_00be53b0)(city, kind, tag);
                owner->mMoney -= (int)cost;
                return;
            }
        }
    }

    if (::SP::sMathRandom.RandomUint32Uniform(chance * 10) == 0 && ((::SP::cSPTimer*)city->mTimer)->GetElapsedTime() > wait) {
        int count = CountWanted_00be5740(city);
        switch (TechLevel_00be5740()) {
        case 0: count = count * 2 / 5; break;
        case 1: count = count * 3 / 5; break;
        case 2: count = count * 4 / 5; break;
        }
        if (city->mAgents.size() < count) {
            int limit;
            if (owner->mFlag8a)
                limit = 1;
            else
                limit = (((::cCity_s00bd_91e0*)city)->CountEmptyBuildings() + 1) / 2;
            if (city->mAgents.size() < limit) {
                float price = ::g_f169c1b0;
                if (owner->mMoney >= price) {
                    ((::cAgentAction*)city)->FaceTarget();
                    owner->mMoney = owner->mMoney - (int)price;
                }
            }
        }
    }
}

struct Vec3_s00be_5be0 {
    float x, y, z;
    Vec3_s00be_5be0() {}
    Vec3_s00be_5be0(const Vec3_s00be_5be0& o)
    {
        const float ox = o.x, oy = o.y, oz = o.z;
        x = ox;
        y = oy;
        z = oz;
    }
};
static inline Vec3_s00be_5be0 Normalize_s00be_5be0(Vec3_s00be_5be0 v)
{
    const float inverse = 1.0f / (float)sqrt(v.y * v.y + v.z * v.z + v.x * v.x + 1.0e-8f);
    float scaled[3];
    scaled[0] = v.x * inverse;
    scaled[1] = v.y * inverse;
    scaled[2] = v.z * inverse;
    Vec3_s00be_5be0 result;
    result.x = scaled[0];
    result.y = scaled[1];
    result.z = scaled[2];
    return result;
}
// camera steering, by the names SPTerrain's definitions use
struct cTerrainCameraController_b12890 { void FUN_00b12dd0(float* pos, int orientation, bool instant); };   // 0x00b12dd0
struct cTerrainCameraController_s00b1_0200 { void FUN_00b10760(float heading, float pitch, float distance); }; // 0x00b10760
struct SpatialObject_s00be_5be0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual const Vec3_s00be_5be0& GetPosition();                            // +0x2c
};
struct Building_s00be_5be0 {
    char pad00[0x34];
    SpatialObject_s00be_5be0 mSpatial;                                  // +0x34
};
struct AudioSystem_s00be_5be0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual int GetListener();                                  // +0x20
};
extern "C" void __cdecl Start3dSoundByName_00571f80(uint32_t sound, uint32_t listener, float x, float y, float z) throw(...); // 0x00571f80
extern const int g_14688ac[];                                   // 0x014688ac, a sound per stage
struct City_s00be_5be0 {
    char pad000[0x320];
    Building_s00be_5be0* mpHall;                                        // +0x320
    char pad324[0x51c - 0x324];
    Vec3_s00be_5be0 mStageCenter;                                            // +0x51c
    void SetStage(int stage, int argument);
};
static inline Vec3_s00be_5be0 Direction_s00be_5be0(const Vec3_s00be_5be0& a, const Vec3_s00be_5be0& b)
{
    Vec3_s00be_5be0 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
// @ 0x00be5be0
void City_s00be_5be0::SetStage(int stage, int argument)
{
    switch (stage) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 6:
        case 7:
        case 9:
        case 10:
        case 11:
        ((::CStub*)this)->FUN_00bdc1a0(stage, *(const cSPVector3*)argument);
        break;
        case 2:
        ((::S*)this)->LaunchICBMs();
        break;
        case 5:
        ::FUN_00bdc350((::SelfB*)this);
        break;
        case 8:
        ((::S*)this)->FUN_00be4400();
        break;
    }
    if (stage == 2 || stage == 5 || stage == 8) {
        const Vec3_s00be_5be0 delta = Direction_s00be_5be0(mpHall->mSpatial.GetPosition(), mStageCenter);
        const Vec3_s00be_5be0 direction = Normalize_s00be_5be0(delta);
        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
        ((cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation2(&orientation, (const ::Vec3*)&mStageCenter, (const ::Vec3*)&direction);
        ((cTerrainCameraController_b12890*)::SP::ActiveGameCamera())->FUN_00b12dd0((float*)&mStageCenter, (int)&orientation, true);
        ((cTerrainCameraController_s00b1_0200*)::SP::ActiveGameCamera())->FUN_00b10760(0.0f, (float)(kCityPi * 0.35), 256.0f);
    }
    if (g_14688ac[stage]) {
        const Vec3_s00be_5be0 position = mpHall->mSpatial.GetPosition();
        AudioSystem_s00be_5be0* pAudio = (AudioSystem_s00be_5be0*)::EA::Audio::GetSystemAT();
        const int listener = pAudio ? pAudio->GetListener() : 0;
        Start3dSoundByName_00571f80(g_14688ac[stage], listener, position.x, position.y, position.z);
    }
}

// What a city asks for when its next vehicle, building or turret is due, and what it is told then.
static __forceinline u32 WantedKey_s00be5dd0(s32 kind)
{
  switch (kind) {
  case 1:  return 0x1a56aba;
  case 2:  return 0x18ea2cc;
  default: return 0x18eb106;
  }
}
static __forceinline u32 WantedMessage_s00be5dd0(s32 kind)
{
  switch (kind) {
  case 1:  return 0x1a55e4d;
  case 2:  return 0xecade42;
  default: return 0xff10521;
  }
}
struct cEraseTag_s00be5dd0 {};
struct cNounCaster_s00be5dd0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54(); virtual void v58();
  virtual void* Query(u32 id);                    // +0x5c
};
struct cAgentVector_s00be5dd0 { void** mpBegin; void** mpEnd; };
// 0x00be2070, with the notification written out: removes the given agent, or else the first one.
static __forceinline void RemoveAgent_s00be5dd0(cRaidBeh* self, void* agent)
{
  cAgentVector_s00be5dd0* const agents = (cAgentVector_s00be5dd0*)&self->slot354Begin;
  void** const begin = agents->mpBegin;
  if (begin == agents->mpEnd)
    return;
  void* noun = agent;
  if (!noun) {
    void* const& first = *self->slot354Begin;
    if (!first)
      return;
    cNounCaster_s00be5dd0* const caster = (cNounCaster_s00be5dd0*)((char*)first + 0x588);
    if (!caster)
      return;
    noun = caster->Query(0x436f315);
    agent = noun;
    if (!noun)
      return;
  }
  self->circle4b4.RemoveAgent(noun);
  ::SP::NounManager()->RemoveNoun(NounData(noun));
  cEraseTag_s00be5dd0 tag;
  ((void (__cdecl*)(void*, void**, cEraseTag_s00be5dd0))(int (__cdecl*)(RefPtrVector*, const RefPtr*))&EraseRefValue)(agents, &agent, tag);
  if (GetCurrentGameMode() == 0x01654c05 && self->p2f0)
    ((CityDataStub*)self->p2f0)->FUN_00ff2810(self, ((ActivePlanetStub*)FUN_01021260())->m13c);
}

// @ 0x00be5dd0
void cRaidBeh::FUN_00be5dd0()
{
  cAgentVector_s00be5dd0& agents = *(cAgentVector_s00be5dd0*)&slot354Begin;
  s32 live = 0;
  while (slot354Begin != agents.mpEnd) {
    cNoun_s00be5740* const noun = (cNoun_s00be5740*)*slot354Begin;
    if (noun) {
      if (noun->combat.GetDamageState() != 2)
        ++live;
      FUN_00be2070(noun, 0);
    } else {
      RemoveAgent_s00be5dd0(this, noun);
    }
  }

  for (s32 i = 0; i < live; ++i) {
    if (i < FUN_00bd8b10())
      FUN_00be3850();
  }

  const s32 count = (s32)(p344 - p340);
  for (s32 i = 0; i < count; ++i) {
    cNoun_s00be5740* const noun = p340[i];
    if (noun != p320 && !noun->v0c(0x436f315))
      circle3ec.RemoveAgent(p340[i]);
  }
  for (s32 i = 0; i < count; ++i) {
    cNoun_s00be5740* const noun = p340[i];
    if (noun != p320 && !noun->v0c(0x436f315)) {
      const int wanted = ((::CStub*)this)->FUN_00bdb590((int*)p340[i]->v20(), 0);
      if (wanted)
        p340[i]->sub34.v38((void*)(wanted + 0xc));
      FUN_00be3500(p340[i], 0);
    }
  }

  bool bAwarded = false;
  while (mCountdown670 > 0) {
    s32 bestKind = -1;
    s32 bestValue = 0;
    for (s32 i = 0; i < 3; ++i) {
      s32 value;
      if (FUN_00bdb590(WantedKey_s00be5dd0(i), (u32)&value) && value > bestValue) {
        bestValue = value;
        bestKind = i;
      }
    }
    if (bestKind != -1) {
      FUN_00be53b0(WantedKey_s00be5dd0(bestKind), WantedMessage_s00be5dd0(bestKind));
      bAwarded = true;
    }
    --mCountdown670;
  }

  FUN_00be2440(this, 0, 0);
  if (bAwarded && GetCurrentGameMode() == 0x01654c05 && p2f0)
    ((CityDataStub*)p2f0)->FUN_00ff2810(this, (int)::SP::GetActivePlanetRecord());
}

// @ 0x00be60a0
void cBlockVecOwner::FUN_00be60a0(u32 index)
{
  if (index > size()) {
    CBlock tmp;
    tmp.t30.Ctor();
    tmp.t50.Ctor();
    tmp.p70 = 0;
    tmp.p78 = 0;
    FUN_00be2ee0_m((CBlock*)mEnd, index - size(), &tmp);
    if (tmp.p78 != 0)
      ((cRefCounted*)tmp.p78)->Release();
    if (tmp.p70 != 0)
      ((cRefCounted*)tmp.p70)->Release();
    tmp.t50.Dtor();
    tmp.t30.Dtor();
  } else {
    CBlock* const end = (CBlock*)mEnd;
    CBlock* const pos = (CBlock*)mBegin + index;
    CBlock* const last = (CBlock*)FUN_00bdd600((u32)end, (u32)end, (u32)pos);
    FUN_00bda710_vec(last, (CBlock*)mEnd);
    mEnd = (void**)((CBlock*)mEnd - (end - pos));
  }
}

extern "C" char g_156e448[];

// @ 0x00be6180
void __cdecl FUN_00be6180(cIOStream* stream, cBlockVecOwner* vec)
{
  CBlock* begin = (CBlock*)vec->mBegin;
  CBlock* end   = (CBlock*)vec->mEnd;

  u32 first = FUN_00bdd600((u32)end, (u32)end, (u32)begin);
  vec->FUN_00bda710_vec((void*)first, (CBlock*)vec->mEnd);
  vec->mEnd = (void**)((u32)vec->mEnd + ((s32)((u32)end - (u32)begin) >> 7) * -0x80);

  u32 count = 0;
  void* io = stream->v08()->v06();
  ReadInt32At(io, &count, 1, 0);
  vec->FUN_00be0cd0(count);

  for (u32 i = 0; i < count; i++) {
    CBlock tmp;
    tmp.t30.Ctor();
    tmp.t50.Ctor();
    tmp.p70 = 0;
    tmp.p78 = 0;

    ::SP::cVarListSerializer ser(&tmp, (::SP::cDataSerializerGeneric*)g_156e448, 0x1a80d26);
    ser.Serialize(*(::SP::cIObjectDatabaseIStream*)stream);

    CBlock* e = (CBlock*)vec->mEnd;
    if (e < (CBlock*)vec->mCapacity) {
      vec->mEnd = (void**)(e + 1);
      if (e != 0)
        e->CopyConstructFrom(&tmp);
    } else {
      vec->FUN_00be30e0(e, &tmp);
    }

    if (tmp.p78 != 0)
      ((cRefCounted*)tmp.p78)->Release();
    if (tmp.p70 != 0)
      ((cRefCounted*)tmp.p70)->Release();
    tmp.t50.Dtor();
    tmp.t30.Dtor();
  }

  stream->v07();
}

}  // namespace S00be5740
__forceinline void cCultureTargetInfoVector::Resize(int count) { ((S00be5740::cBlockVecOwner*)this)->FUN_00be60a0(count); }   // 0x00be60a0

// @ 0x00be6310
cCity_s00be_6310::cCity_s00be_6310()
    : mF220(0.0f), mI224(0), mI228(0),
      mI298(0),
      mI320(0), mI324(0), mI328(0),
      mF32c(gOriginPosition.x), mF330(gOriginPosition.y), mF334(gOriginPosition.z),
      mF338(kFlagellaTurnSpeed),                              // 10.0f
      mFlag518(1), mB519(0),
      mF53c(0.0f), mI540(-1),
      mPart570(DAT_013eecd8),                                 // 20.0f
      mI64c(0), mF650(0.0f), mI654(0), mI658(0), mI65c(0), mI660(0), mI664(0), mI668(0),
      mI66c(0), mI670(0), mI674(0), mI678(0), mI67c(0), mI680(0),
      mB698(0), mB6c0(0),
      mF748(0.0f), mI74c(-1), mF750(0.0f), mI754(-1), mF758(0.0f), mI75c(-1),
      mB760(0), mB761(0), mB762(0), mI764(0), mI768(0),
      mI7d4(0), mI7f0(0), mI7f8(0), mI7fc(0), mI800(0), mB80c(0), mI810(0)
{
    mI544 = (int)::SP::sMathRandom.RandomUint32Uniform(3);            // +0x544  random specialty

    ((SP::cSPTimer*)&mTimer5f8)->Start();
    ((SP::cSPTimer*)&mTimer6a0)->Start();
    ((SP::cSPTimer*)&mTimer6c8)->Start();
    ((SP::cSPTimer*)&mTimer6e8)->Start();
    ((SP::cSPTimer*)&mTimer708)->Start();
    ((SP::cSPTimer*)&mTimer728)->Start();

    mCultureTargetInfo.Resize(4);                             // 0x00be60a0

    // Initialise the four 0x80-byte culture-target records.
    for (int i = 0; i < 4; ++i) {
        cCultureTargetInfo* t = mCultureTargetInfo.mpBegin + i;
        for (int k = 0; k < 2; ++k) {
            t->mPtr00[k] = 0;
            t->mPtr08[k] = 0;
            t->mPtr18[k] = 0;
            t->mPtr10[k] = 0;
        }
        t->mFlag20 = 0;
        t->mF24 = 0.0f;
        t->mF28 = 0.0f;
        t->mF2c = 0.0f;
        t->ResetFirst();
        t->mFlag74 = 0;
        t->ResetSecond();
    }

    mB648 = 0;                                                // +0x648
    mI7f4 = (int)::SP::sMathRandom.RandomUint32Uniform(3);            // +0x7f4
}

// The base orientation is copied one axis at a time through a vector temporary.
__forceinline cEffectDesc::cEffectDesc()
    : mFlags(0), mCount(0)
{
    mTranslation.x = gEffectBasePosition.x;
    mTranslation.y = gEffectBasePosition.y;
    mTranslation.z = gEffectBasePosition.z;
    mScale = 1.0f;

    rw::math::fpu::Vector3Template<float, 0>* const dst = (rw::math::fpu::Vector3Template<float, 0>*)mMatrix.m;
    rw::math::fpu::Vector3Template<float, 0> xAxis;
    xAxis.x = gEffectBaseOrientation.xAxis.x;
    xAxis.y = gEffectBaseOrientation.xAxis.y;
    xAxis.z = gEffectBaseOrientation.xAxis.z;
    dst[0] = xAxis;
    rw::math::fpu::Vector3Template<float, 0> yAxis;
    yAxis.x = gEffectBaseOrientation.yAxis.x;
    yAxis.y = gEffectBaseOrientation.yAxis.y;
    yAxis.z = gEffectBaseOrientation.yAxis.z;
    dst[1] = yAxis;
    rw::math::fpu::Vector3Template<float, 0> zAxis;
    zAxis.x = gEffectBaseOrientation.zAxis.x;
    zAxis.y = gEffectBaseOrientation.zAxis.y;
    zAxis.z = gEffectBaseOrientation.zAxis.z;
    dst[2] = zAxis;
}

static __forceinline void MatrixFromQuaternion_s00be_6900(Mat3& rot, const rw::math::fpu::QuaternionTemplate<float, 0>& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yz = q.y * q.z;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    rot.m[0] = 1.0f - (zz + yy) * 2.0f;
    rot.m[1] = (wz + xy) * 2.0f;
    rot.m[2] = (xz - wy) * 2.0f;
    rot.m[3] = (xy - wz) * 2.0f;
    rot.m[4] = 1.0f - (zz + xx) * 2.0f;
    rot.m[5] = (wx + yz) * 2.0f;
    rot.m[6] = (wy + xz) * 2.0f;
    rot.m[7] = (yz - wx) * 2.0f;
    rot.m[8] = 1.0f - (yy + xx) * 2.0f;
}

// @ 0x00be6900
void cCity_s00be_6310::FUN_00be6900(char bSpawnEffect)
{
    const int count = ((cDirectPropertyList*)SP::sAppProperties)->GetIntProperty(0x6414d84);
    for (int row = 0; row < 3; ++row) {
        for (int i = 0; i < count; ++i) {
            // Create the decoration noun and cast it to the ornament interface.
            cGameNounManager_s00be_6310* mgr = NounManager_s00be_6310();
            cNoun_s00be_6310* noun = mgr->CreateNoun((void*)0x18c88e4);
            cNoun_s00be_6310* orn = noun ? noun->Cast(0x175cdc9) : 0;

            // Pick the style model for this turret row and apply it.
            const cElem0c& style = mVec528.mpBegin[row];
            ((SimOrnament*)orn)->SetStyleModel(0x2ae5ba7, ((cCityVtbl_s00be_6310*)this)->Vfn4c(), style.mField00);

            // Reset the ornament's spatial object.
            orn->mSpatial.SetScale(1.0f);
            ((SpatialA*)&orn->mSpatial)->SetValue(1.0f);

            // Add it to mCivicObjects.
            ((ns00be2070::RefVecBX*)&mVec308)->push_back((ns00be2070::RefVX*)orn);

            mAction450.RemoveAgent(orn);                      // +0x450
            if (mFlag518 != 0)
                FUN_00be5180();
            ((cCity_s00bd_91e0*)this)->SetDecoration((cCityObject*)orn);

            if (bSpawnEffect != 0) {
                EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
                if (SP::EffectsManager()->CreateVisualEffect(0xaec03934, 0, effect.AsPPTypeParam())) {
                    cEffectDesc transform;
                    transform.SetTranslation((const rw::math::fpu::Vector3Template<float, 0>&)orn->mSpatial.GetPosition());
                    Mat3 rotation;
                    MatrixFromQuaternion_s00be_6900(rotation,
                        (const rw::math::fpu::QuaternionTemplate<float, 0>&)orn->mSpatial.GetOrientation());
                    transform.SetRotation(rotation);
                    effect->SetSourceTransform(*(const EA::Swarm::cTransform*)&transform);
                    effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                }
            }
        }
    }
}

// @ 0x00be6d90
float cCity_s00be_6310::FUN_00be6d90()
{
    float scale = (float)mVec308.Size() * gPerBuildingScale;

    TurretList_s00be6d90 turrets(mVec354);

    float turretScore = 0.0f;
    for (TurretRef_s00be6d90* it = turrets.begin(); it != turrets.end(); ++it) {
        if ((*it)->mCombatant588.GetDamageState() != 2)
            turretScore += (*it)->Score() * 0.5f;
    }

    float buildingScore = 0.0f;
    for (BuildingRef_s00be6d90 *it = (BuildingRef_s00be6d90*)mVec340.mpBegin, *last = (BuildingRef_s00be6d90*)mVec340.mpEnd; it != last; ++it) {
        if ((*it)->mCombatant120.GetDamageState() != 2)
            buildingScore += (*it)->GetWeight() * 1.2f;
    }

    float result = buildingScore + turretScore + scale + 500.0f;
    if (mPtr590->mFlag8a == 0)
        result *= 2.0f;
    return result;
}

// @ 0x00be6f40
void cCity_s00be_6310::FUN_00be6f40()
{
    FUN_00be5180();
    mFlag518 = 1;
}

// @ 0x00be6f60
void cSpatialObject_s00be_6310::FUN_00be6f60()
{
    ((SpatialA*)this)->MaybeCall();
    // The cSpatialObject sub-object sits at cCity + 0x120; the owning cCity is reached by
    // rebinding the base pointer.  Written explicitly because MSVC's implicit base-to-derived
    // conversion (static_cast) would insert a redundant null guard the original does not have.
    cCity_s00be_6310* city = (cCity_s00be_6310*)((unsigned char*)this - 0x120);
    city->FUN_00be5180();
    ((cCastingManager*)SP::CastingManager())->FUN_00ac8d40((int)city);
}

// EASTL's vector as the city placement uses it: three pointers and an eight-byte allocator.
template <class T> struct PlacementVector_00be6f90 {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator[2];
    PlacementVector_00be6f90() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PlacementVector_00be6f90() { if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) EFree(mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
};
static __forceinline cSPVector3 Subtract_00be6f90(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Add_00be6f90(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Scale_00be6f90(const cSPVector3& v, float s) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
static __forceinline cSPVector3 Divide_00be6f90(const cSPVector3& v, float s) { const float inverse = 1.0f / s; return cSPVector3(inverse * v.x, inverse * v.y, inverse * v.z); }
static __forceinline float SafeLengthSquared_00be6f90(const cSPVector3& v) { float sum = v.x * v.x; sum += v.y * v.y; sum += v.z * v.z; sum += 1e-8f; return sum; }
static __forceinline cSPVector3 Normalized_00be6f90(const cSPVector3& v) { return Divide_00be6f90(v, (float)sqrt(SafeLengthSquared_00be6f90(v))); }
typedef bool (Creature_s00cb2770::*IsOnSurfaceFn_00be6f90)(const void*);
typedef void (__cdecl* NotifyInvalidAreaFn_00be6f90)(cSPVector3, float);

// @ 0x00be6f90
// Puts the city on the planet: updates its position, then sends every creature standing in its circle to a free place on the rim.
void __thiscall City::Fn6f90()
{
    ((cSimObject*)this)->FillCulturalTargetPoints();
    ((cCity_s00bd_91e0*)this)->UpdateCityPosition();
    FnBDbaa0();
    ((cCastingManager*)SP::CastingManager())->FUN_00ac8d40((int)this);
    ((cSimObject*)this)->UpdateAggregationRadius();
    FnBD88c0();

    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        if (gSimSingleton == 0) {
            void* mem = operator new[](0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
            gSimSingleton = mem ? SimSingleton::Create(mem) : 0;
        }
        gSimSingleton->f0a8 = 1;
    }

    if (f320 != 0) {
        Ctx& place = f320->ctx;
        place.Fn38((void*)f320->Fn8C());
    }

    PlacementVector_00be6f90<Ctx*> nouns;
    const float cityRadius = f324->f25c;
    const float radius = cityRadius + 16.0f;
    const cSPVector3 center = *(const cSPVector3*)f324->ctx.GetPosition();
    {
        cActionCircle_s00be_6f90 circle;
        {
            cSPVector3 facing;
            ((SetAtCenterFn)FUN_00af9cf0)(&circle, &center, radius, f324->ctx.Fn5C((Vector3*)&facing), 0.0f);
        }
        ((cSurfaceDecal*)&circle)->Emit(1, 8.0f);
        FnB3d240()->FindAgents((const Vector3*)&center, radius, (CtxVec*)&nouns, 0, 0, 0);

        const int nounCount = nouns.size();
        for (int i = 0; i < nounCount; ++i) {
            Ctx* const noun = nouns[i];
            if (noun != 0) {
                Ctx* const creature = noun->FnB8(0x137e8e0);
                if (creature != 0) {
                    PlacementVector_00be6f90<u32> slots;
                    const cSPVector3 direction = Normalized_00be6f90(Subtract_00be6f90(*(const cSPVector3*)noun->GetPosition(), center));
                    cSPVector3 target = Add_00be6f90(Scale_00be6f90(direction, radius), center);
                    ((cSurfaceDecalManager*)&circle)->SortDecals((cVector3 const*)&target, (cIntVector*)&slots);

                    const int slotCount = slots.size();
                    int j = 0;
                    for (; j < slotCount; ++j) {
                        cActionCircle_s00be_6f90::tSlot* slot = (cActionCircle_s00be_6f90::tSlot*)((SP::cActionCircle_s00af_9aa0*)&circle)->SlotAt(slots[j]);
                        if (slot != 0 && !slot->mOccupied && (((Creature_s00cb2770*)creature)->*(IsOnSurfaceFn_00be6f90)&Creature_s00cb2770::IsOnSurface)(&slot->mPos)) {
                            slot->Reserve(creature);
                            noun->Fn38(&slot->mPos);
                            break;
                        }
                    }
                    if (j == slotCount)
                        noun->Fn38(&target);
                }
            }
        }

        ((NotifyInvalidAreaFn_00be6f90)(void (__cdecl*)(cSPVector3, float))&SP::cVehicle::NotifyInvalidArea)(center, radius);   // 0x00cac360
        if (f761 != 0) {
            ((S00be5740::cRaidBeh*)this)->FUN_00be5dd0();
            f761 = 0;
        }
    }

    for (Ctx **p = nouns.begin(), **end = nouns.end(); p < end; ++p)
        if (*p != 0)
            (*p)->FnC0();
}

// @ 0x00be7370
u32 __thiscall City::OverwriteNounsFromNounManager(u32 id)
{
    const char* name;
    switch (id) {
    case 0x1a55e4d: name = ((const char*)0x01a56aba); break;
    case 0xecade42: name = NounNameB; break;
    default:        name = NounNameC; break;
    }
    u32 r = Fn53b0(name, id);
    if (f2f0 != 0) {
        PlanetRec* p = Fn1021260();
        f2f0->Fn(this, p->f13c);
    }
    return r;
}

struct il2c_gm0_s00be73d0 { void m(unsigned int); };
typedef void (il2c_gm0_s00be73d0::*il2c_gp0_s00be73d0)(unsigned int);
extern "C" int __cdecl FUN_00bebc90(...);
// @ 0x00be73d0
void __thiscall City::F73d0(u32 planet, u8 flag)
{
    if ((int)planet != (int)f540) {
        int t1006 = *(int*)&f324;
        f540 = (int)planet;
        if (t1006 != 0) {
            *(unsigned char*)((char*)t1006 + 264) = (unsigned char)(unsigned char)((unsigned char)flag);
            int t1008 = *(int*)&f324;
            int t1009 = *(int*)((char*)t1008 + 844);
            int t1011 = *(int*)t1008 + 96;
            (((il2c_gm0_s00be73d0*)t1008)->*(*(il2c_gp0_s00be73d0*)&(*(int*)t1011)))((unsigned int)((int)FUN_00bebc90(planet, t1009)));
        }
        ((void (__thiscall*)(void*))&S00be4c00::FUN_00be5180)(this);
        ((S00be5740::cRaidBeh*)this)->FUN_00be5dd0();
    }
    int t1030 = 0;
    int t1031 = ((*(int*)&f358) - (int)f354) >> 2;
    if (t1031 > 0) {
        do {
            int t1033 = *(int*)((char*)(*(int*)&f354) + t1030*4);
            if (t1033 != 0) {
                ((Ctx*)t1033)->RefreshTools();
            }
            t1030 = t1030 + 1;
        } while (t1030 < t1031);
    }
    int t1036 = *(int*)&f590;
    if (t1036 != 0) {
        ((cGameData*)t1036)->FUN_00bf2660((int)this);
    }
}

typedef rw::math::fpu::Matrix33Template<float, 0> MessageMatrix_00be7470;
typedef rw::math::fpu::QuaternionTemplate<float, 0> MessageQuaternion_00be7470;
typedef MessageMatrix_00be7470 (__cdecl* MessageTurn_00be7470)(const MessageQuaternion_00be7470&);   // the matrix returned by value
struct MessagePoint_00be7470 { float x, y, z; };
struct MessageKey_00be7470 { u32 mInstance, mType, mGroup; MessageKey_00be7470() {} };
typedef Q* (CCity::*MessageAddVehicleFn_00be7470)(u32, u32, MessageKey_00be7470, int);
static __forceinline bool ReadId_00be7470(const PropList* list, u32 key, u32& id)
{
    u32 value = 0;
    if (!SP::GetPropertyAsUint32((SP::cPropertyList const*)list, key, &value))
        return false;
    id = value;
    return true;
}
static __forceinline void DecPauseGate_00be7470(SP::cGameTimeManager* manager, u32 gate) { manager->DecPauseGate(gate); }

// @ 0x00be7470
bool __thiscall CityListener::HandleMessage(u32 id, Msg* msg)
{
#define CITY ((City*)((char*)this - 0x20c))
#define TURN_00be7470(function) ((MessageTurn_00be7470)&function)
    switch (id) {
    case 0x5416d55:                                          // a vehicle was designed: add it
        if (msg->data != (u32)CITY) {
            return 0;
        } else {
            const u32 civ = msg->f18;
            Node* const node = msg->f10;
            const u32 step = RadiusTableValue((int)node->GetAllocator(), (int)node->Type());
            const u32 kind = f334;
            const MessageKey_00be7470& key = *(const MessageKey_00be7470*)f384->GetModelTypeKey(step);
            Q* const made = (((CCity*)CITY)->*(MessageAddVehicleFn_00be7470)&CCity::FUN_00bddda0)(kind, (u32)((cSPUILayeredObject*)node)->GetWindow(), key, 0);
            made->A(node);
            ((cVehicle_s00c9_eae0*)made)->SetCivData(civ);
        }
        return 0;
    case 0x40fafdf: {                                        // the vehicle editor closed
        NounMgr* const nouns = NounManager_s00be_6f90();
        if (nouns == 0)
            break;
        City* const capital = ((Civ*)NounsOf(nouns)->GetPlayerCivilization())->city;
        if (capital != CITY)
            break;
        if (msg->data == 0x5107b1a) {
            const u32 kind = f118->GetA();
            const u32 before = f118->GetB();
            capital->F73d0(capital->f29c, 1);
            const u32 after = f118->GetB();
            u32 oldEffect = 0, newEffect = 0;
            switch (kind) {
            case 0: oldEffect = 0x5f77883; newEffect = 0x5f779c3; break;
            case 1: oldEffect = 0x5f779b2; newEffect = 0x5f779c8; break;
            case 2: oldEffect = 0x5f779b8; newEffect = 0x5f779cd; break;
            case 3: oldEffect = 0x5f779bd; newEffect = 0x5f779d2; break;
            }
            const cSPVector3 position = *(const cSPVector3*)&f384->pos;
            AutoRef<PropList> list1;
            if (((PropMgr*)SP::PropertyManager())->Get(before, 0x2e4b4cc, list1.AsPPTypeParam())) {
                u32 id1;
                if (ReadId_00be7470(list1.p, oldEffect, id1)) {
                    AutoRef<Fx> effect1;
                    if (((EffMgr*)SP::EffectsManager())->Create(id1, 0, effect1.AsPPTypeParam())) {
                        XformMsg_s00be_6f90 transform1;
                        transform1.SetPosition(((Obj120*)((char*)this - 0xec))->GetPosition());
                        (MessageMatrix_00be7470&)transform1.mat = TURN_00be7470(SP::QuaternionToMatrix)(*(const MessageQuaternion_00be7470*)((Obj120*)((char*)this - 0xec))->GetOrientation());
                        transform1.flags |= 2;
                        transform1.count++;
                        effect1.p->SetTransform(&transform1);
                        effect1.p->SetParam(5, &position, 3);
                        effect1.p->Start(0);

                        AutoRef<PropList> list2;
                        if (((PropMgr*)SP::PropertyManager())->Get(after, 0x2e4b4cc, list2.AsPPTypeParam())) {
                            u32 id2;
                            if (ReadId_00be7470(list2.p, newEffect, id2)) {
                                AutoRef<Fx> effect2;
                                if (((EffMgr*)SP::EffectsManager())->Create(id2, 0, effect2.AsPPTypeParam())) {
                                    XformMsg_s00be_6f90 transform2;
                                    transform2.SetPosition(((Obj120*)((char*)this - 0xec))->GetPosition());
                                    (MessageMatrix_00be7470&)transform2.mat = TURN_00be7470(SP::QuaternionToMatrix)(*(const MessageQuaternion_00be7470*)((Obj120*)((char*)this - 0xec))->GetOrientation());
                                    transform2.flags |= 2;
                                    transform2.count++;
                                    effect2.p->SetTransform(&transform2);
                                    effect2.p->SetParam(5, &position, 3);
                                    effect2.p->Start(0);
                                }
                            }
                        }
                    }
                }
            }
        }
        DecPauseGate_00be7470((SP::cGameTimeManager*)SP::GameTimeManager(), 0x4bf38a7);
        ((CivStrategy*)CivModeStrategy())->A();
        if (((cCivModeStrategy*)CivModeStrategy())->CanBuildSeaVehicles()) {
            ((SP::cCivModeStrategy_s00cf_8d70*)CivModeStrategy())->ShowOptionWindows();
            ((CivStrategy*)CivModeStrategy())->C();
            return 1;
        }
        break;
    }
    case 0x56e50f1:
        if (msg->data != (u32)CITY || fE4 == 0)
            return 0;
        PlanetHook(CITY, fE4, GetActivePlanetRecord());
        return 0;
    case 0x6787056: {                                        // play the city's effect where it stands
        AutoRef<Fx> effect;
        EffMgr* const effects = (EffMgr*)SP::EffectsManager();
        if (effect.p) {
            Fx* const old = effect.p;
            effect.p = 0;
            old->Release();
        }
        if (effects->Create(0xea04f48c, 0, &effect.p)) {
            XformMsg_s00be_6f90 transform;
            (MessagePoint_00be7470&)transform.pos = *(const MessagePoint_00be7470*)((Obj120*)((char*)this - 0xec))->GetPosition();
            transform.flags |= 4;
            ++transform.count;
            (MessageMatrix_00be7470&)transform.mat = TURN_00be7470(SP::Matrix3FromQuaternion)(*(const MessageQuaternion_00be7470*)((Obj120*)((char*)this - 0xec))->GetOrientation());
            transform.flags |= 2;
            transform.count++;
            effect.p->SetTransform(&transform);
            effect.p->Start(0);
        }
        return 0;
    }
    case 0x5f74817:
        if (((Obj120*)((char*)this - 0xec))->IsReady() && msg->data == 1) {
            u32* const flags = f118->sub.Flags();
            if (flags)
                flags[1] |= 1;
        }
        return 0;
    }
    return 0;
#undef CITY
#undef TURN_00be7470
}

struct R_s00be7aa0 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00bda890(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00be7aa0 {
    __forceinline void f_s00be7aa0() {
        int t1060;
        t1060 = (int)(*(int*)((char*)this));
        if (t1060 != (int)0) {
            if ((int)*(int*)((char*)(t1060) - 4) != (int)0) {
                operator delete[]((void *)t1060);
            }
        }
    }
};
// @ 0x00be7aa0
void __thiscall InfoRecVec::Insert(InfoRec_s00be_6f90* pos, InfoRec_s00be_6f90* value)
{
    int t1029, t1065, t1031, t1066, t1038, t1039, t1052, t1053, t1067;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 32);
            }
        }
        if (t1004 != 0) {
            ((InfoRec*)t1004)->InfoRec::InfoRec(*(InfoRec const*)(((int)(t1004 + (-32)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        CopyInfoRecsBwd((InfoRec *)pos, (InfoRec *)(t1012 + (-32)), (InfoRec *)t1012);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        ((FloatVec*)(((int)((int)pos + 12))))->operator=(*(FloatVec const*)(pa8 + 12));
        *(int*)((char*)t1003 + 4) += 32;
        return;
    }
    t1029 = (t1004 - *(int*)t1003) >> 5;
    if ((unsigned int)t1029 > 0) {
        t1065 = t1029 + t1029;
    } else {
        t1065 = 1;
    }
    if (t1065 != 0) {
        t1031 = t1065 * 32;
        t1066 = (int)operator new[]((unsigned int)t1031, (char const *)((int)R_s00be7aa0::g_013f09b4), 0, 0, (char const *)((int)R_s00be7aa0::g_013ebb38), 209);
    } else {
        t1066 = 0;
    }
    t1038 = *(int*)t1003;
    t1039 = (int)CopyInfoRecs((InfoRec *)t1038, (InfoRec *)pos, (InfoRec *)t1066);
    FUN_00bda890((InfoRec_s00be_6f90*)t1038, (InfoRec_s00be_6f90*)pos, (InfoRec_s00be_6f90*)t1066);
    if (t1039 != 0) {
        ((InfoRec*)t1039)->InfoRec::InfoRec(*(InfoRec const*)value);
    }
    t1053 = t1039 + 32;
    t1052 = *(int*)((char*)t1003 + 4);
    t1067 = (int)CopyInfoRecs((InfoRec *)pos, (InfoRec *)t1052, (InfoRec *)t1053);
    FUN_00bda890((InfoRec_s00be_6f90*)pos, (InfoRec_s00be_6f90*)t1052, (InfoRec_s00be_6f90*)t1053);
    ((il2c_m1_00be7aa0*)t1003)->f_s00be7aa0();
    *(int*)t1003 = t1066;
    *(int*)((char*)t1003 + 4) = t1067;
    *(int*)((char*)t1003 + 8) = ((t1065 * 32) + t1066);
}

// @ 0x00be7bf0
void cCity_s00be_7bf0::Initialize(int arg1, int arg2, bool arg3, bool arg4)
{
    using namespace CityInitialize;

    DataOf(this)->SetOwner(0);
    GetDirtyFlags()->Set();

    field_519 = GetCurrentGameMode() != kGameSpace && mpCivilization->field_8A;

    {
        EA::AutoRefCount<cCulturalTarget_s00be_7bf0> pTarget;
        for (unsigned i = 0; i < 4; i++) {
            pTarget = (cCulturalTarget_s00be_7bf0*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x3d5c325);
            pTarget->Init(i, this);
            mCulturalTargets.push_back(pTarget);
            mCultureTargetInfo[i].mCultureObject = pTarget.mpObject;
        }
    }

    mBuildingsLayout.SetCenter(Spatial()->GetPosition(), 60.0f, Spatial()->GetDirection(), 0.0f);
    ((cSurfaceDecal*)&mBuildingsLayout)->Emit(0, 12.0f);
    SpVector_s00be_7bf0<cSPVector3> points;
    for (int i = 0; i < GetCulturePointCount(); i++)
        points.push_back(Spatial()->GetPosition());
    mBuildingsLayout.SetPoints(&points, 12.0f);

    mDecorationsLayout.SetCenter(Spatial()->GetPosition(), 32.0f, Spatial()->GetDirection(), 0.0f);
    ((cSurfaceDecal*)&mDecorationsLayout)->Emit(0, 4.0f);

    mpCityWalls = (cCityWalls_s00be_7bf0*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c7c97);
    mpCityWalls->field_34C = arg2;
    mpCityWalls->SetCity(this, arg1);

    if (((cPlanetModel_s00b8_bb70*)SP::PlanetModel())->FindClosestWater((const SVector3*)&Spatial()->GetPosition(), 70.0f, (SVector3*)&field_32C)) {
        {
            const RwVector3 wallsPos = ((cCityWalls*)mpCityWalls.get())->GetCenter();
            const cSPVector3 step = Normalized(field_32C - wallsPos) * 8.0f;
            for (int i = 0; i < 10; i++) {
                if (TerrainFlagForType(1, (const Vector3*)&field_32C))
                    break;
                field_32C += step;
            }
        }
        field_32C = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(field_32C);
        mpCityWalls->SetWallsMode(field_519 ? 2 : 3);
    } else {
        field_32C = (const cSPVector3&)gOriginPosition;
        mpCityWalls->SetWallsMode(field_519 ? 0 : 1);
    }

    if (GetCurrentGameMode() == kGameSpace) {
        if (!arg4)
            mpCityWalls->field_350 = true;
    } else {
        if (arg4) {
            cCityWalls_s00be_7bf0* walls = mpCityWalls.get();
            ResourceKey_s00be_7bf0 key = walls->mpModelKeys[walls->mModelIndex];
            PropertyListPtr propList;
            if (PropertyManager()->GetPropertyList(key.instanceID, key.groupID, propList.AsPPTypeParam())) {
                Transform_s00bd_68c0 transform;
                ((SpatialObjS_s00b308f0*)&mpCityWalls->mSpatial)->LocalToWorldTransform((Transform*)&transform);
                PropertyListPtr levelProp;
                if (PropertyManager()->GetPropertyList(FUN_00bebd00(mpCityWalls->GetWallLevel()),
                                                       key.groupID, levelProp.AsPPTypeParam()))
                    mModificationHandleLevel = ((cPlanetModel_s00be_7bf0*)SP::PlanetModel())->GetTerrain()->AddModification(transform, levelProp.get());
                mModificationHandleTexture = ((cPlanetModel_s00be_7bf0*)SP::PlanetModel())->GetTerrain()->AddModification(transform, propList.get());
                if (field_2F0)
                    field_2F0->SetHandles(mModificationHandleLevel, mModificationHandleTexture);
            }
            GetSimSingleton()->field_10 = true;
        }
        mpCityWalls->field_350 = true;
    }

    mpCityTerritory = (cCityTerritory_s00bd_68c0*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x244fb08);
    mpCityTerritory->SetCity(this);

    mpCityHall = (cBuilding_s00bd_68c0*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18ea1eb);
    ((cSPPlanetNoun*)this)->PushVec340(mpCityHall.get(), true);
    UpdateBuildings();
    Refresh();
    UpdateLayout();

    field_528.resize(3);
    field_528[0] = ResourceKey_s00be_7bf0(0x4b44c8c9, 0, 0);
    field_528[1] = ResourceKey_s00be_7bf0(0x14b55883, 0, 0);
    field_528[2] = ResourceKey_s00be_7bf0(0x7c6c1c1b, 0, 0);

    PropertyListPtr modelProp;
    if (PropertyManager()->GetPropertyList(0x44a98658, 0, modelProp.AsPPTypeParam())) {
        ResourceKey_s00be_7bf0* keys;
        int count;
        if (GetArrayKey(modelProp.get(), 0x4471acd, count, keys) && count > 0) {
            const uint32_t index = RandomOf(&::SP::sMathRandom).RandomUint32Uniform(count);
            field_528[0] = keys[index];
        }
        if (GetArrayKey(modelProp.get(), 0x4471ace, count, keys) && count > 0) {
            const uint32_t index = RandomOf(&::SP::sMathRandom).RandomUint32Uniform(count);
            field_528[1] = keys[index];
        }
        if (GetArrayKey(modelProp.get(), 0x4471acf, count, keys) && count > 0) {
            const uint32_t index = RandomOf(&::SP::sMathRandom).RandomUint32Uniform(count);
            field_528[2] = keys[index];
        }
    }

    if (GetCurrentGameMode() == kGameSpace && !Spatial()->IsPlayerOwned()) {
        cPlanet_s00be_7bf0* planet = GetActivePlanet();
        cPlanetRecord_s00be_7bf0* record;
        if (!planet || !(record = planet->GetRecord()) || !record->IsValid())
            ((cCity_s00be_6310*)this)->FUN_00be6900(0);
    }

    ((cPlanetModel_s00be_7bf0*)SP::PlanetModel())->UpdateCell(((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->FUN_ea80((const ::Vec3*)&Spatial()->GetPosition()), GetCellArg(), this);
    UpdatePopulation();
}

typedef const EA::ResourceMan::Key& (ModelHolder_s00bf_9770::*ModelTypeKeyFn_s00be8680)(uint32_t);
// Gives the city hall the model its civilization uses for city halls.
__forceinline void SetHallModel_s00be8680(cBuilding_s00bd_68c0* hall, cCivilization_s00be_7bf0* civ)
{
    if (civ) {
        if (civ->GetModelTypeKey(0x99e92f05)->instanceID == 0)
            civ->BuildConstraints(0x99e92f05);
        ((SP::cSpatialObject*)&hall->mSpatial)->SetModelKey((((ModelHolder_s00bf_9770*)civ)->*(ModelTypeKeyFn_s00be8680)&ModelHolder_s00bf_9770::GetModelTypeKey)(0x99e92f05));
    }
}

// @ 0x00be8680
void cCity_s00be_7bf0::Setup(const cSPVector3& pos, float radius, int citizens, int value670, bool flag33C, int buildingCount,
                             int initArg1, int initArg2, const cSPQuaternion* orientation, bool initArg4)
{
    field_33C = flag33C;
    SP::cSpatialObject* __restrict spatial = (SP::cSpatialObject*)Spatial();
    spatial->SetPosition(SP::PlanetModel()->DirectionToSurfacePosition(pos));
    if (orientation)
        ((SP::cSpatialObject*)Spatial())->SetOrientation(*orientation);
    else
        ((SP::cSpatialObject*)Spatial())->SetOrientation((((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(SurfaceOrientationFn)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(((SP::cSpatialObject*)Spatial())->GetPosition(), DirectionFromPosition(((SP::cSpatialObject*)Spatial())->GetPosition())));

    Initialize(initArg1, initArg2, GetCurrentGameMode() != kGameCiv, initArg4);
    if (!mpCivilization)
        return;

    cCivilization_s00be_7bf0* civ = mpCivilization;
    civ->SpendMoney(civ->mfMoney);
    civ->AdjustRadius(radius, false);
    AddCitizens(citizens);
    mpCityHall->SetOwnerCity(this);

    if (flag33C) {
        const cTerrainSphere_s00be_7bf0* sphere = ((cGameNounManager_s00be_7bf0*)SP::NounManager())->GetCurrentTerrainSphere();
        ResourceKey_s00be_7bf0 key;
        key.instanceID = sphere->mModelKey.instanceID;
        key.typeID = sphere->mModelKey.typeID;
        key.groupID = sphere->mModelKey.groupID;
        if (key.instanceID != 0)
            mpCityHall->mSpatial.v94(key);
        else
            SetHallModel_s00be8680(mpCityHall.get(), mpCivilization);
    } else {
        SetHallModel_s00be8680(mpCityHall.get(), mpCivilization);
    }

    // Two loops that do no work here: cl removes both, but still aligns the first one's head.
    for (bool first = true; first; first = false) {
        field_670 = value670;
        UpdateTerrainAverage();
    }
    for (int* building = field_354; building != field_358; ++building) {
    }

    for (int i = 0; i < buildingCount; i++) {
        int existingCount = field_358 - field_354;
        if (existingCount < GetWantedBuildingCount())
            SpawnBuilding();
    }
    field_761 = true;
}


// @ 0x00be88d0  (2428 bytes)
void City_s00be_88d0::ChangeCivilization(int newId, bool arg2, bool arg3) {
  b2e0 = 0;
  Civ_s00be_88d0* oldCiv = civ;
  if (oldCiv) oldCiv->AddRef();
  Civ_s00be_88d0* newCiv = (Civ_s00be_88d0*)SP::NounManager()->GetCivilizationById(newId);
  int oldId = civ->GetID();
  SpatialSub* sp = &spatial;
  bool wasPlayer = sp->Query58();
  bool bNew = (newCiv == NounManager_s00be_88d0()->GetPlayerCivilization());
  bool bRel = RelationshipManager_s00be_88d0()->Relation(oldId, newId, 1) <= 1;
  if (GetCurrentGameMode() == 0x1654c05) ((void (__thiscall*)(void*, void*, void*))::FUN_00bd8fe0)(this, (void*)oldId, (void*)newId);
  oldCiv->F_bf45f0(this, 0);
  newCiv->F_bf4370(this);
  switch (type) {
    case 0: newCiv->cnt4c0++; break;
    case 1: newCiv->cnt4c4++; break;
    case 2: newCiv->cnt4c8++; break;
  }
  bIsPlayer = bNew;
  if (bNew) b518 = 1; else b58c = 0;
  if (GetCurrentGameMode() == 0x1654c04) {
    const wchar_t* cityName = name.GetName();
    uint32_t h = EA::Hash::FNV1_String16(cityName, 0x811c9dc5, 1);
    ((EventLog_s00dd_7620*)SP::EventLog())->Fn(0x38320b95, false, h);
    if (wasPlayer) {
      if (!bNew && !oldCiv->Query2c()) newCiv->F_bf0b00(this);
    } else if (bNew) {
      ((MsgServer*)SP::MessageServer())->Post(0x6579712, 0x2887b6de, 0);
      if (!oldCiv->Query2c()) {
        switch (type) { case 0: newCiv->F_bf0be0(this); break; case 1: newCiv->F_bf0be0(this); break; }
      }
    } else {
      newCiv->F_bf0b70(this);
    }
    if (!bIsPlayer) {
      int n = newCiv->F_bf0f40();
      if (n != 1 || (int)::SP::sMathRandom.RandomUint32Uniform(100) < 0x32)
        ((City*)this)->F73d0(FUN_00bef920(((cCivilization*)newCiv)->FUN_00bf0f40()), 0);
      if (wasPlayer) {
        Effect* e = ((EffMgr_s00be_88d0* (*)())FUN_00b26930)()->Spawn(7, *sp->GetPosition());
        e->F_7eb820(10);
        e->inner->f24 = vehSpec;
      }
    } else {
      Effect* e = 0;
      switch (type) {
        case 0:
          e = ((EffMgr_s00be_88d0* (*)())FUN_00b26930)()->Spawn(3, *sp->GetPosition());
          ((Strat*)CivModeStrategy())->DoNext((int)0xe9b77b0b, 1);
          SP::Pollinator_0067cb30()->UpdateAssetVariant(0xcd416e62, (const EA::ResourceMan::Key*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504), 0);
          break;
        case 1:
          e = ((EffMgr_s00be_88d0* (*)())FUN_00b26930)()->Spawn(4, *sp->GetPosition());
          ((Strat*)CivModeStrategy())->DoNext((int)0x9a2cac7f, 1);
          SP::Pollinator_0067cb30()->UpdateAssetVariant(0xcd416e62, (const EA::ResourceMan::Key*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504), 1);
          break;
        case 2:
          e = ((EffMgr_s00be_88d0* (*)())FUN_00b26930)()->Spawn(5, *sp->GetPosition());
          ((Strat*)CivModeStrategy())->DoNext((int)0x92a23f21, 1);
          SP::Pollinator_0067cb30()->UpdateAssetVariant(0xcd416e62, (const EA::ResourceMan::Key*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504), 2);
          break;
      }
      if (e) {
        e->F_7eb820(10);
        e->inner->f24 = vehSpec;
      }
      ((CivStrategy_s00be_88d0*)CivModeStrategy())->F_cf9ba0();
    }
    if (wasPlayer) {
      KillAudio(0x96379456);
      VecPtr* v = oldCiv->GetVec();
      if (v->begin == v->end) KillAudio(0xf155cbac);
    }
    if (!bNew) KillAudio(0xcc8b5a12);
    if (arg3) ((City*)this)->F73d0(type, 0);
    if (((CivStrategy_s00be_88d0*)CivModeStrategy())->CanBuildSeaVehicles()) ((CivStrategy_s00be_88d0*)CivModeStrategy())->DoCVGCompletionAchievements();
  }
  if (b2e2) ((S*)this)->FUN_00be4b30(newCiv);
  int nt = (int)(targetsEnd - targetsBegin);
  for (int i = 0; i < nt; i++) {
    ((cCity_s00bd_91e0*)this)->ResetCultureTarget(i);
    cultureInfo[i * 0x80 + 0x20] = 1;
    targetsBegin[i]->Notify(newId);
  }
  VecPtr* all = ((VecPtr* (__thiscall*)(void*))::FUN_00b25ca0)(SP::NounManager());
  int na = (int)((all->end - all->begin) >> 2);
  for (int i = 0; i < na; i++) {
    Civ_s00be_88d0* o = ((Civ_s00be_88d0**)all->begin)[i];
    City_s00be_88d0* c = F_bdf9e0(o->GetID());
    if (c) c->spatial.Query58();
  }
  if (partnersEnd - partnersBegin) {
    Planet* pm = PlanetModel_s00be_88d0();
    if (pm) pm->F_b7e4b0();
  }
  b2e4 = 0;
  ((cCastingManager*)SP::CastingManager())->FUN_00ac8cd0((int)this, 1);
  if (b2e3) ((cCity*)this)->TriggerSomething((IObj*)newCiv);
  if (b2e1) {
    if (!arg2) {
      if (!wasPlayer || bNew == true || oldCiv->F_bf01e0() > 0) {
        b2e1 = 0;
        if (type >= 0 && type < 3) {
          UiSt* us = GetUiSt();
          if (us->f2c == 1 || us->f2c == 2 || ((cCastingManager*)SP::CastingManager())->FUN_00ac8d60((int)this)) {
            b6c0 = 0;
            timer6c8.Restart();
            b2a0 = 1;
          }
        }
      }
    } else {
      b2e1 = 0;
    }
  }
  if (b2e6) ((cSimObject*)this)->EmitCulturalEffect();

  Msg_s00be_88d0 m;
  m.w[12] = 0x164b4eb;
  m.w[0] = (uint32_t)vtbl_UI_BehaviorMessage;
  _InterlockedExchange((volatile long*)&m.w[1], 0);
  m.w[0] = (uint32_t)vtbl_SlotMessage;
  m.w[14] = 0;
  m.w[2] = (uint32_t)this;
  m.w[4] = newCiv->sub3c.B6f310();
  ((MsgServer2*)EA::Messaging::GetServer())->Post(m.w[12], &m, 0);
  if (GetCurrentGameMode() != 0x1654c05 && bIsPlayer && b762) b762 = 0;
  ((ColorPanel_841a0*)SP::PlanetModel())->SetColor(((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->FUN_ea80((const ::Vec3*)spatial.GetPosition()), (uint32_t)newId, (int)this);
  if (GetCurrentGameMode() == 0x1654c04 && !arg2) {
    if (bNew) {
      switch (type) {
        case 0:
          FUN_00e3c7c0(0x83cc488e, (Vector3*)((char*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
            (Vector3*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504),
            AsVector(ResKey()), CivKeyOf(SP::NounManager()->GetPlayerCivilization()), CivKeyOf(oldCiv), 0);
          break;
        case 1:
          FUN_00e3c7c0(0xfc3a94cc, (Vector3*)((char*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
            (Vector3*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504),
            AsVector(ResKey()), CivKeyOf(SP::NounManager()->GetPlayerCivilization()), CivKeyOf(oldCiv), 0);
          break;
        case 2:
          FUN_00e3c7c0(0x38612d40, (Vector3*)((char*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
            (Vector3*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504),
            AsVector(ResKey()), CivKeyOf(SP::NounManager()->GetPlayerCivilization()), CivKeyOf(oldCiv), 0);
          break;
      }
      if (oldCiv->F_bf01e0() == 0 && bRel)
        FUN_00e3c7c0(0x9810ca0b, (Vector3*)((char*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
          (Vector3*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504),
          AsVector(ResKey()), CivKeyOf(SP::NounManager()->GetPlayerCivilization()), CivKeyOf(oldCiv), 0);
    } else if (wasPlayer) {
      switch (type) {
        case 0:
          FUN_00e3c7c0(0x4a408125, (Vector3*)((char*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
            (Vector3*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504),
            AsVector(ResKey()), CivKeyOf(SP::NounManager()->GetPlayerCivilization()), CivKeyOf(oldCiv), 0);
          break;
        case 1:
          FUN_00e3c7c0(0xdd884571, (Vector3*)((char*)((SP::cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization())->GetSpeciesProfile() + 0x504),
            (Vector3*)((char*)SpeciesOf(oldCiv)->GetSpeciesProfile() + 0x504),
            AsVector(ResKey()), CivKeyOf(SP::NounManager()->GetPlayerCivilization()), CivKeyOf(oldCiv), 0);
          break;
      }
    }
  }
  m.w[0] = (uint32_t)vtbl_SlotMessage;
  {
    int i = 0;
    uint32_t bit = 1;
    for (; i < 32; i++) {
      if ((m.w[14] & bit) != 0) {
        Civ_s00be_88d0* p = (Civ_s00be_88d0*)(*(&m.w[2] + i * 2));
        if (p) p->Release();
      }
      bit = _rotl(bit, 1);
    }
  }
  m.w[0] = (uint32_t)vtbl_cLocaleChangeMessage;
  if (oldCiv) oldCiv->Release();
}

struct DirTree_s00be_88d0__g7 {
  void** anchor_head;                      // +0x00
  void* root;                              // +0x04
  void** Find(void** out, const int* key); // 0xe39fb0 (returns out)
  __forceinline float* GetNode(const int* key) { return (float*)((IntMap*)this)->GetOrInsert(key); }          // 0xbe0790
};
struct CfgObj_s00be_88d0__g7 { float F_ceeb80(float a, float b, float c); };  // object at 0x169c254, 0xceeb80
struct cScoreTable; extern cScoreTable g_ScoreTable;

extern "C" unsigned char g_0169c254[];
float __stdcall FUN_00ceeb80(float a, float b, float c);   // 0x00ceeb80
// @ 0x00be9250  (137 bytes)
float City_s00be_88d0__g7::F_be9250(int key)
{
    int x4;
    int v_l4;
    int t1008 = (int)this + 1392;
    *(int*)&(x4) = (int)key;
    int t1010 = (int)(((IntRbTree*)t1008)->*(void* (IntRbTree::*)(void*, const int*))&IntRbTree::find)(&v_l4, &x4);
    if (*(int*)t1010 != ((int)((int)this + 1396))) {
        *(int*)&(x4) = (int)key;
        int t1015 = *(int*)&civ;
        int t1021 = ((int)((IntMap*)t1008)->GetOrInsert((int const *)(((int)((int)&x4)))));
        int t1022 = (int)((S_00bf01e0*)t1015)->Count();
        float t14 = (float)((float (__thiscall*)(void*, float, float, float))&FUN_00ceeb80)((void*)g_0169c254, *(float*)t1021, (float)((cCity_s00be_6310*)this)->FUN_00be6d90(), (float)t1022);
        return t14;
    }
    return -1.0f;
}

// @ 0x00be92e0
// Hands a captured city to its new owner and plays the capture cinematic when the player is that owner.
void City_s00be_88d0__g7::F_be92e0(int newId, int newType, bool keepOwner, bool nuked, bool a6)
{
    type = newType;
    if (newId == civ->GetID())
        return;
    Civ_s00be_88d0__g7* const oldCiv = civ;
    if (oldCiv)
        oldCiv->AddRef();
    Civ_s00be_88d0__g7* const newCiv = (Civ_s00be_88d0__g7*)SP::NounManager()->GetCivilizationById(newId);
    if (!newCiv) {
        if (oldCiv)
            oldCiv->Release();
        return;
    }
    spatial.Query58();
    bool isPlayer = newCiv == NounManager_s00be_88d0__g7()->GetPlayerCivilization();
    newCiv->mCity44c = this;
    newCiv->mField4bc = newCiv->F_befab0();
    b2e0 = true;
    b2e1 = true;
    b2e2 = true;
    b2e3 = true;
    b2e4 = true;
    b2e5 = true;
    b2e6 = true;
    f74c = -1;
    f748 = 0.0f;
    f754 = -1;
    f750 = 0.0f;
    f75c = -1;
    f758 = 0.0f;
    {
        Vec3_s00be_88d0__g7 position;
        position.x = newCiv->mPosition.x;
        position.y = newCiv->mPosition.y;
        position.z = newCiv->mPosition.z;
        ((Cinematics_s00be92e0*)SP::CinematicManager())->SetPosition(position);
    }
    mOldOwnerPosition = oldCiv->mPosition;
    mNewOwnerPosition = newCiv->mPosition;
    if (type == 0 || type == 1) {
        Fn_00be45b0(0, this);
        MessageServer_s00be_88d0__g7()->Post(0x66e0e11, 0, 0, 0);
    }

    const bool playerCapture = GetCurrentGameMode() == 0x1654c04 && isPlayer == true;
    if (playerCapture) {
        if (key810.p && key810.p->IsEnabled()) {
            key810.p->Enable(false);
            key810.Reset();
            timer230.Stop();
            for (int i = 0; i < (int)(timedEnd - timedBegin); ++i)
                ((Sub340*)timedBegin[i])->sim120.TimedStop();
            Fn_00be2440(this, 0, 0);
        }
    }
    if (!playerCapture) {
        ((City_s00be_88d0*)this)->ChangeCivilization(newId, keepOwner, a6);
    } else {
        TerrainSphere* const sphere = (TerrainSphere*)((TerrainEdSph*)NounManager_s00be_88d0__g7())->GetCurrentTerrainSphere();
        if (!keepOwner && !b762) {
            ActionTarget target(timer320 ? (char*)timer320 + 0x34 : 0);
            ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x115fa309, (int)&target, 0);
            int where[3];
            float radius;
            F_bd7f70(where, &radius);
            ActionTarget camera(where, target.GetPtr());
            camera.mRadius = radius;
            ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x3f04cafe, (int)&camera, 0);

            // the advisor's line: which kind of city took which, and whether it is the first of its kind
            bool first = false;
            LineKey_s00be92e0 line(0, 0, 0x9969ac08);
            switch (vehSpec) {
            case 0:
                if (!sphere->Contains(0x46bddaa)) {
                    sphere->HasFlagOrInsert(0x46bddaa);
                    first = true;
                }
                break;
            case 1:
                if (!sphere->Contains(0x46bdddc)) {
                    sphere->HasFlagOrInsert(0x46bdddc);
                    first = true;
                }
                break;
            case 2:
                if (!sphere->Contains(0x46bdde0)) {
                    sphere->HasFlagOrInsert(0x46bdde0);
                    first = true;
                }
                break;
            }
            if ((type == 0 && vehSpec == 0) || (type == 1 && vehSpec == 1) || (type == 2 && vehSpec == 2)) {
                switch (type) {
                case 0: line.id = 0x803; break;
                case 1: line.id = 0x804; break;
                case 2: line.id = 0x805; break;
                }
            } else {
                switch (vehSpec) {
                case 0:
                    line.id = first ? (type == 1 ? 0x902 : 0x904) : (type == 1 ? 0x908 : 0x910);
                    break;
                case 1:
                    if (first)
                        line.id = type == 0 ? 0x900 : 0x905;
                    else
                        line.id = type == 0 ? 0x906 : 0x911;
                    break;
                case 2:
                    if (first)
                        line.id = type == 0 ? 0x901 : 0x903;
                    else
                        line.id = type == 0 ? 0x907 : 0x909;
                    break;
                }
            }
            ((void (__thiscall*)(void*, unsigned int, const LineKey_s00be92e0*, unsigned int))s00addb50::FUN_00adde90)(
                SP::TribeRelationshipManager(), 0x3988d136, &line, 0);
            ((::cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)(nuked ? "CVG_Capture_Nuked" : "CVG_Capture"), 1, 0, 0, 0, 0);
            MessageServer_s00be_88d0__g7()->Post(0x6130eb9, 0, 0, 0);
            b6c0 = false;
            timer6c8.Restart();
        } else {
            ((City_s00be_88d0*)this)->ChangeCivilization(newId, keepOwner, a6);
            if (((CivStrategy_s00be_88d0__g7*)CivModeStrategy())->CanBuildSeaVehicles()) {
                ((CivStrategy_s00be_88d0__g7*)CivModeStrategy())->F_cf8e00();
                ((CivStrategy_s00be_88d0__g7*)CivModeStrategy())->F_cf7520();
            }
        }
    }
    oldCiv->Release();
}

// @ 0x00be9850
void Sim::sub_be9850(uint32_t a1, float a2)
{
    uint32_t ownerId = VGETID(p590);
    if (a1 != ownerId) {
        SP::cCivilization_s00be_eb70* civ = (SP::cCivilization_s00be_eb70*)SP::NounManager()->GetCivilizationById(a1);
        float cost = a2 != 0.0f ? a2 : FUN00be9250(a1);
        if (!(0.0f > cost) && civ->GetMoney() >= cost) {
            civ->SpendMoney(cost);
            map1.clear();
            map2.clear();
            map3.clear();
            int price = f64c;
            (*(MapIndex::Map<uint32_t, int>*)&map1)[a1] = price;
            sub_be92e0(a1, 2, 0, 0, 0);
        }
    }
}

// @ 0x00be9980
void Sim::sub_be9980(int a1)
{
    int id = VGETID(this->p590);
    int key = this->f74c;
    if (key == -1)
        return;
    if (key == id)
        return;
    if (!(this->f748 >= 100.0f))
        return;
    void* noun = SP::NounManager()->GetCivilizationById(key);
    void* civ  = SP::NounManager()->GetPlayerCivilization();
    if (civ == this->p590) {
        ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)this, 0xedd4a52f, 0x2bb7aff, V120M(this, 0x2c), 0, 1, 0);
    } else if (noun == civ) {
        ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)this, 0x43d2843c, 0x2bb7aff, V120M(this, 0x2c), 0, 1, 0);
    } else if (*((char*)noun + 0x8a) == 0) {
        this->sub_bd9a00(noun);
    }
    this->map1.clear();
    this->map2.clear();
    this->map3.clear();
    int v = this->f64c;
    int* pSlot = &this->map1[key];
    int argA1 = *(volatile int*)&a1;
    int k = key;
    *pSlot = v;
    this->f98 = 0;
    this->f9c = 0;
    this->sub_be92e0(k, 0, 0, argA1, 0);
    if (this->p320 != 0) {
        void* p = (char*)this->p320 + 0x120;
        void** vt = *(void** volatile*)p;
        ((void (__thiscall*)(void*, int))vt[0x2c / 4])(p, 0);
    }
}

struct R_s00be9b20 {
    static int __cdecl FUN_00c8d060(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_01654c05[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00b8de30_s00be9b20 { int FUN_00b8de30(); };
// @ 0x00be9b20
extern "C" void FUN_00be9b20(Obj* a1, Sim* sim, Obj* alt, int a4, float a5, int a6, int a7) throw(...)
{
    float t1006;
    int t1007;
    float t3;
    int t1013;
    float t1018, t1020, t42, t1022;
    float t28;
    int t1066;
    if ((int)sim != 0) {
        t1006 = *(float*)((char*)sim + 1864);
        t1007 = *(int*)((char*)sim + 1868);
    } else {
        t3 = (float)((cBuilding_s00b7_e0a0*)alt)->GetValue();
        t1013 = (int)((SP::cCityData*)alt)->GetCaptureID();
        t1006 = t3;
        t1007 = t1013;
    }
    if ((int)a6 != (-1)) {
        if ((int)a6 != (int)a4) {
            t1007 = (t1007 == (int)((-1))) ? (int)a6 : t1007;
            t1018 = a5 * 0.1f;
            if (t1007 == (int)a6) {
                t1020 = t1018 + t1006;
            } else {
                t1006 = t1006 - t1018;
                t1020 = t1006;
            }
            t42 = t1020;
            if ((float)0 > t1020) {
                t1020 = -t1020;
                t1007 = (int)a6;
                t42 = t1020;
            }
            t1022 = 100.0f;
            if (t1020 > t1022) {
                t42 = t1022;
            }
            if ((int)sim != 0) {
                ((Sim*)sim)->FUN00bd7d10((int)t1007, t42);
            } else if ((int)alt != 0) {
                ((ItemObj_s00ff_03b0*)alt)->SetId((int)t1007);
                ((ItemObj_s00ff_03c0*)alt)->SetValue(t42);
            }
            if ((int)SP::GetCurrentGameMode() == (int)g_01654c05) {
                t1013 = (int)((SP::cPlanetRecord*)a1)->GetTechLevel();
                if (t1013 != 4 || (t1013 = (int)SP::GetPlayerEmpireID(), (int)a6 == t1013)) {
                    if (!(t42 >= 100.0f)) {
                        return;
                    }
                    if ((int)SP::GetCurrentGameMode() == (int)g_01654c05) {
                        if ((int)sim != 0) {
                            if (t1007 == (int)SP::GetPlayerEmpireID()) {
                                t28 = (float)GetForeignCityMood((void *)a1);
                                if (t28 > (float)0) {
                                    if (t28 > ((float)(((EA::Random::RandomLinearCongruential*)g_01601760)->*(float (EA::Random::RandomLinearCongruential::*)())(double (EA::Random::RandomLinearCongruential::*)())&EA::Random::RandomLinearCongruential::RandomDoubleUniform)())) {
                                        t1066 = ((int)((SP::cGameNounManager*)(int)SpaceGameGet())->GetAvatar());
                                        ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)t1066)->BlowUpCity((void*)sim, (int)t1007);
                                    }
                                }
                            }
                        }
                    }
                    FUN_00c8d060((void*)((int)((C_00b8de30_s00be9b20*)(int)a1)->FUN_00b8de30()));
                    _ReadWriteBarrier();
                    return;
                }
            }
            t1013 = (((Sim*)sim)->*(int (Sim::*)(int))&Sim::sub_be9980)(a7);
        }
    }
    return;
}

// @ 0x00be9cb0
void Sim::sub_be9cb0(int a1, int a2, int a3, int a4)
{    this->map1.clear();
    this->map2.clear();
    this->map3.clear();
    int v = this->f64c;
    int* __restrict p = &this->map1[a1];
    *p = v;
    this->sub_be92e0(a1, a2, a3, 0, a4);
}

// @ 0x00be9d60
namespace SP {
void cCity_s00be_9d60::UpdateLanes()
{
    mLanes.clear();

    const int numBuildings = (int)(mBuildingsEnd - mBuildingsBegin);
    const int numPoints = numBuildings * 6;

    CenterFixedVector centers;
    PointFixedVector points;

    const float innerRadius = mpCityWalls->mInnerRadius;

    // 2. building centres and their 6-point rings
    for (int i = 0; i < numBuildings; ++i) {
        LaneCenter& center = centers.push_back();
        center.mPosition = mBuildingsBegin[i]->func8Ch();
        if (mBuildingsBegin[i] == mpCityHall)
            center.mRadius = 15.0f;
        else
            center.mRadius = min_alt(mBuildingsBegin[i]->mSpatial.GetFootprintRadius(), 8.0f);

        static cCommunityLayout_s00be_9d60 sLayout;
        sLayout.SetCenter(center.mPosition, center.mRadius, mSpatial.GetDirection(), 0.0f);
        ((SP::cActionCircle_s00af_d1c0*)&sLayout)->SetRingSlots(1.0f, 1.0f, 6);

        for (int k = 0; k < 6; ++k) {
            points.push_back().mPosition = sLayout.mSlotsBegin[k].mPosition;
            points.back().mMergedInto = -1;
            points.back().mLaneIndex = -1;
            points.back().mLink = -1;
            points.back().mbInside = (sLayout.mSlotsBegin[k].mPosition - mSpatial.GetPosition()).Length() < innerRadius;
        }
    }

    // 3. push the points out of the buildings
    const float pushStrength = g_LanePushStrength;
    for (int pass = 0; pass < 4; ++pass) {
        for (int p = 0; p < numPoints; ++p) {
            const Vector3Ops pos = points.mpBegin[p].mPosition;
            for (int b = 0; b < numBuildings; ++b) {
                const Vector3Ops d = pos - centers.mpBegin[b].mPosition;
                const float len = d.Length();
                float depth = len - centers.mpBegin[b].mRadius;
                if (depth < 8.0f) {
                    const Vector3Ops dir = d * (1.0f / len);
                    if (depth < 1.52587890625e-05f)
                        depth = 0.01f;
                    points.mpBegin[p].mPosition += dir * ((8.0f - depth) * pushStrength);
                }
            }
        }
    }

    for (int p = 0; p < numPoints; ++p)
        points.mpBegin[p].mbInside = (points.mpBegin[p].mPosition - mSpatial.GetPosition()).Length() < innerRadius;

    // 4. merge close points of later rings
    const int numMergeable = numPoints - 6;
    int nextRing = 6;
    const float mergeDistance = g_LaneMergeDistance;
    for (int i = 0; i < numMergeable; ++i) {
        if (points.mpBegin[i].mbInside && points.mpBegin[i].mMergedInto == -1) {
            Vector3Ops pos = points.mpBegin[i].mPosition;
            for (int j = i + nextRing; j < numPoints; ++j) {
                LanePoint& other = points.mpBegin[j];
                if (other.mbInside && other.mMergedInto == -1) {
                    const Vector3Ops d = pos - other.mPosition;
                    if (d.Length() < mergeDistance) {
                        other.mMergedInto = i;
                        pos = (other.mPosition + pos) * 0.5f;
                    }
                }
            }
            points.mpBegin[i].mPosition = pos;
        }
        if (nextRing == 1)
            nextRing = 6;
        else
            --nextRing;
    }

    // 5. link the rings of buildings the walls connect
    int slots[14];
    for (int i = 0; i < numBuildings; ++i)
        slots[i] = ((SP::cActionCircle_s00af_ab70*)&mBuildingLayout)->FindSlotByAgent((SP::cGameData*)mBuildingsBegin[i]);

    for (int i = 0; i < numBuildings; ++i) {
        const int iBase = i * 6;
        for (int j = i + 1; j < numBuildings; ++j) {
            const int jBase = j * 6;
            if (!mpCityWalls->mBuildingLinks[slots[i]][slots[j]])
                continue;

            int k;
            for (k = 0; k < 6; ++k) {
                const int merged = points.mpBegin[jBase].mMergedInto;
                if (merged >= iBase && merged < iBase + 6)
                    break;
            }
            if (k != 6)
                continue;

            int bestI = -1;
            int bestJ = -1;
            float bestDistI = 3.4028234663852886e+38f;
            float bestDistJ = 3.4028234663852886e+38f;
            for (int m = 0; m < 6; ++m) {
                const LanePoint& a = points.mpBegin[iBase + m];
                if (a.mbInside && a.mLink == -1) {
                    const float dist = (a.mPosition - centers.mpBegin[j].mPosition).Length();
                    if (dist < bestDistI) {
                        bestDistI = dist;
                        bestI = iBase + m;
                    }
                }
                const LanePoint& b = points.mpBegin[jBase + m];
                if (b.mbInside && b.mLink == -1) {
                    const float dist = (b.mPosition - centers.mpBegin[i].mPosition).Length();
                    if (dist < bestDistJ) {
                        bestDistJ = dist;
                        bestJ = jBase + m;
                    }
                }
            }
            if (bestI != -1 && bestJ != -1) {
                points.mpBegin[bestI].mLink = bestJ;
                points.mpBegin[bestJ].mLink = bestI;
            }
        }
    }

    // 6. one lane per unmerged inside point
    int numLanes = 0;
    for (int p = 0; p < numPoints; ++p) {
        LanePoint& pt = points.mpBegin[p];
        if (pt.mbInside) {
            if (pt.mMergedInto == -1) {
                mLanes.push_back();
                mLanes.back().mPosition = pt.mPosition;
                pt.mLaneIndex = numLanes++;
            } else {
                pt.mLaneIndex = points.mpBegin[pt.mMergedInto].mLaneIndex;
            }
        }
    }

    // connect each point's lane to its ring neighbours and to its link
    int corner = 0;
    for (int p = 0; p < numPoints; ++p) {
        const LanePoint& pt = points.mpBegin[p];
        if (pt.mbInside) {
            cLaneInfo_s00be_9d60& lane = mLanes.mpBegin[pt.mLaneIndex];
            const LanePoint& next = points.mpBegin[(corner == 5) ? p - 5 : p + 1];
            if (next.mbInside)
                AddConnection(lane.mConnections, next.mLaneIndex);
            const LanePoint& prev = points.mpBegin[(corner == 0) ? p + 5 : p - 1];
            if (prev.mbInside)
                AddConnection(lane.mConnections, prev.mLaneIndex);
            if (pt.mLink != -1)
                AddConnection(lane.mConnections, points.mpBegin[pt.mLink].mLaneIndex);
        }
        if (corner == 5)
            corner = 0;
        else
            ++corner;
    }
}
}  // namespace SP

// @ 0x00bea930
void Sim_s00be_a930::sub_bea930()
{
    unsigned __int64 now = ((SP::cGameTimeManager*)S_b3d380())->GetTimeAtStartOfFrame();
    unsigned int i = 0;
    unsigned int off = 0;
    while (i < (unsigned int)((int)(this->end - this->begin) >> 5)) {
        Elem* e = (Elem*)(this->begin + off);
        if (e->time <= now) {
            if (e->type == 0x5f601f4) {
                float f = e->f;
                int v = e->v;
                if (f > 100.0f) {
                    this->i75c = -1;
                    this->f758 = 0.0f;
                    ((Sim*)this)->sub_be9cb0(v, 2, 0, 0);
                } else {
                    this->i75c = v;
                    this->f758 = f;
                }
            }
            *(Elem*)(this->begin + off) = *(Elem*)(this->end - 32);
            this->end -= 32;
        } else {
            ++i;
            off += 32;
        }
    }
}

struct R_s00beaa30 {
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00cf74c0(...);
};
struct il2c_vc0_s00beaa30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00beaa30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00beaa30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_01654c04[];
struct C_00b25f40_s00beaa30 { int FUN_00b25f40(unsigned int); };
struct C_00b25fb0_s00beaa30 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00cf9040_s00beaa30 { void FUN_00cf9040(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00beaa30
void Sim_s00be_a930::sub_beaa30()
{
    int t1002, t1004;
    int v_l4;
    int t1008;
    int t1025;
    int t1043;
    int t1064;
    int t1070;
    int t1077;
    int t1085;
    int t1087;
    int t1090;
    t1002 = (int)this;
    t1004 = f754;
    v_l4 = t1004;
    if (t1004 == (-1)) {
        return;
    }
    t1008 = (int)((il2c_vc0_s00beaa30*)(*(int*)&p590))->s19();
    if (t1004 == t1008) {
        return;
    }
    if (!(f750 >= 100.0f)) {
        return;
    }
    if ((int)SP::GetCurrentGameMode() == (int)g_01654c04) {
        t1025 = ((int)((SP::cGameNounManager*)((C_00b25fb0_s00beaa30*)(((int)(((int)SP::NounManager()))))))->GetPlayerCivilization());
        if (t1025 == (int)p590) {
            ((C_00cf9040_s00beaa30*)((int)CivModeStrategy()))->FUN_00cf9040(t1002, 2018132053, 45841151, (unsigned int)(((il2c_vc1_s00beaa30*)((t1002 + 288)))->s11()), 0, 1, 0);
        } else {
            t1043 = (int)((SP::cGameNounManager*)((C_00b25f40_s00beaa30*)((int)SP::NounManager())))->GetCivilizationById((unsigned int)t1004);
            if (t1043 == t1025) {
                ((C_00cf9040_s00beaa30*)((int)CivModeStrategy()))->FUN_00cf9040(t1002, 1228628912, 45841151, (unsigned int)(((il2c_vc2_s00beaa30*)((t1002 + 288)))->s11()), 0, 1, 0);
            } else if (*(unsigned char*)((char*)t1043 + 138) == 0) {
                ((cCity_s00bd_91e0*)t1002)->DoCityAction((cActionTarget *)t1043);
            }
        }
    }
    t1064 = t1002 + 1440;
    ((WorldMapStorage*)t1064)->DoNukeSubtree((eastl::rbtree_node_base*)*(int*)((char*)t1064 + 12));
    t1070 = t1002 + 1468;
    *(int*)((char*)(((int)(t1064 + 4)))) = (int)(((int)(t1064 + 4)));
    *(int*)((char*)t1064 + 8) = (int)(((int)(t1064 + 4)));
    *(int*)((char*)t1064 + 12) = 0;
    *(unsigned char*)((char*)t1064 + 16) = (unsigned char)(0);
    *(int*)((char*)t1064 + 20) = 0;
    ((WorldMapStorage*)t1070)->DoNukeSubtree((eastl::rbtree_node_base*)*(int*)((char*)t1070 + 12));
    *(int*)((char*)t1070 + 8) = (int)(((int)(t1070 + 4)));
    *(int*)((char*)t1070 + 12) = 0;
    *(unsigned char*)((char*)t1070 + 16) = (unsigned char)(0);
    *(int*)((char*)t1070 + 20) = 0;
    t1077 = t1002 + 1496;
    *(int*)((char*)(((int)(t1070 + 4)))) = (int)(((int)(t1070 + 4)));
    ((WorldMapStorage*)t1077)->DoNukeSubtree((eastl::rbtree_node_base*)*(int*)((char*)t1077 + 12));
    *(int*)((char*)(((int)(t1077 + 4)))) = (int)(((int)(t1077 + 4)));
    *(int*)((char*)t1077 + 8) = (int)(((int)(t1077 + 4)));
    *(int*)((char*)t1077 + 12) = 0;
    *(unsigned char*)((char*)t1077 + 16) = (unsigned char)(0);
    *(int*)((char*)t1077 + 20) = 0;
    t1085 = f64c;
    t1087 = (int)((MapUU*)t1064)->operator_idx((unsigned int const *)((unsigned int)&v_l4));
    t1090 = v_l4;
    *(int*)t1087 = t1085;
    t1008 = (((City_s00be_88d0__g7*)t1002)->*(int (City_s00be_88d0__g7::*)(int, int, int, int, int))&City_s00be_88d0__g7::F_be92e0)(t1090, 1, 0, 0, 0);
}

struct Cities_00beabb0 {                     // the vector inside a GameVec
    Veh** mpBegin;
    Veh** mpEnd;
    int Count() const { return (int)(mpEnd - mpBegin); }
    Veh*& operator[](int i) { return mpBegin[i]; }
};
extern const float kShockWaveHalfPi;         // 0x0156e158, pi / 2
struct IntPoint_00beabb0 { int x, y, z; };   // a position copied as integers
static __forceinline cSPVector3 Difference_00beabb0(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.y = a.y - b.y;
    r.x = a.x - b.x;
    r.z = a.z - b.z;
    return r;
}
static __forceinline float LengthSquared_00beabb0(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
static __forceinline cSPVector3 Direction_00beabb0(const cSPVector3& v)
{
    const float r = 1.0f / (float)sqrt((double)(LengthSquared_00beabb0(v) + 1e-8f));
    return cSPVector3(r * v.x, r * v.y, r * v.z);
}
static __forceinline float Dot_00beabb0(const cSPVector3& a, const cSPVector3& b)
{
    float sum = b.x * a.x;
    sum += b.z * a.z;
    sum += b.y * a.y;
    return sum;
}
static __forceinline cSPVector3 Normalized_00beabb0(const cSPVector3& v)
{
    const float r = 1.0f / (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f));
    return cSPVector3(v.x * r, v.y * r, v.z * r);
}
static __forceinline cSPVector3 Negated_00beabb0(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
static __forceinline cSPVector3 Scaled_00beabb0(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Sum_00beabb0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00beabb0
// A shock wave that spreads over the planet from this city for twenty seconds: a plane moves from the city through the
// planet, and every other city it has passed is hit. When the time is up, all the others are hit at once.
void Sim_s00be_a930::sub_beabb0()
{
    const SP::cSPTimer& timer = *(const SP::cSPTimer*)&timer770;
    if (timer.IsRunning()) {
        const float seconds = (float)timer.GetElapsedTime() * 0.001f;
        if (seconds < 20.0f) {
            float angle = seconds;
            angle *= 0.05f;
            angle *= kShockWaveHalfPi;
            const SP::cSpatialObject* const own = (const SP::cSpatialObject*)&vptr120;
            const cSPVector3 down = Negated_00beabb0(Normalized_00beabb0(own->GetPosition()));
            const float depth = (float)((1.0 - cos((double)angle)) * SP::PlanetModel()->GetMinAltitude()) * 2.1f;
            const cSPVector3 center = Sum_00beabb0(Scaled_00beabb0(down, depth), own->GetPosition());

            Cities_00beabb0& cities = (Cities_00beabb0&)GetNounManager_s00be_a930()->GetGameDataVector((void*)&CreateGameDataVector, (void*)Fn_00d3d420, (void*)&FUN_00acdff0, (void*)FUN_00b1e500, (void*)0x018c43e8)->begin;
            const int count = cities.Count();
            const int me = VGETID(this);
            const cSPVector3 up = Negated_00beabb0(down);
            for (int i = 0; i < count; ++i) {
                Veh* const city = cities[i];
                if (VGETID(city) != me) {
                    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)((char*)city + 0x120);
                    if (Dot_00beabb0(up, Direction_00beabb0(Difference_00beabb0(spatial->GetPosition(), center))) > 0.0f) {
                        city->f762 = 1;
                        EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
                        if (SP::EffectsManager()->CreateVisualEffect(0xbbc37988, 0, effect.AsPPTypeParam())) {
                            XformMsg_s00be_a930 transform;
                            transform.ctor();
                            *(IntPoint_00beabb0*)transform.pos = (const IntPoint_00beabb0&)spatial->GetPosition();
                            transform.flags |= 4;
                            ++transform.count;
                            Matrix33T rotation;
                            SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&spatial->GetOrientation());
                            transform.mat = rotation;
                            transform.flags |= 2;
                            ++transform.count;
                            effect->SetSourceTransform(*(const EA::Swarm::cTransform*)&transform);
                            const cSPVector3& source = *(const cSPVector3*)&((const Noun590*)p590)->f0c4;
                            cSPVector3 color;
                            color.x = source.x;
                            color.y = source.y;
                            color.z = source.z;
                            effect->SetFloatParams((EA::Swarm::cIVisualEffect::tFloatParamType)5, &color.x, 3);
                            effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                        }
                        ((Sim*)city)->sub_be9cb0(me, 1, 0, 0);
                    }
                }
            }
            return;
        }
        ((cCity_s00bd_91e0*)this)->ClearCultureState();
        Cities_00beabb0& cities = (Cities_00beabb0&)GetNounManager_s00be_a930()->GetGameDataVector((void*)&CreateGameDataVector, (void*)Fn_00d3d420, (void*)&FUN_00acdff0, (void*)FUN_00b1e500, (void*)0x018c43e8)->begin;
        const int count = cities.Count();
        const int me = VGETID(this);
        for (int i = 0; i < count; ++i) {
            Veh* const city = cities[i];
            if (VGETID(city) != me)
                ((Sim*)city)->sub_be9cb0(me, 1, 0, 0);
        }
    }
}

// What a city keeps about each entry of mVehicles (+0x618, 0x80 bytes each), and what the function below calls through.
struct tCrowdUnit_00beb1c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void* Cast(uint32_t type);              // +0xb8
};
struct tCombat_00beb1c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(float amount, void* from, int, const void*, int);   // +0x18
};
struct tCrowdVehicle_00beb1c0 { char mPad000[0x508]; tCombat_00beb1c0 mCombat; };   // +0x508
struct tCityHall_00beb1c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void* v4c();                            // +0x4c
};
struct tCrowd_00beb1c0 {
    int mLimit;                                     // +0x00
    int m04;
    int mCount;                                     // +0x08
    int mOut;                                       // +0x0c
    int mLastTaken;                                 // +0x10
    int mLastReturned;                              // +0x14
    int mAdded;                                     // +0x18
    int mTaken;                                     // +0x1c
    int m20;
    float mShareA;                                  // +0x24
    float mShareB;                                  // +0x28
    float mShareRest;                               // +0x2c
    SP::cSPTimer mTimer30;                          // +0x30
    SP::cSPTimer mTimer50;                          // +0x50
    tCrowdUnit_00beb1c0* mpUnit;                    // +0x70
    char mPad74[0x80 - 0x74];
};

// @ 0x00beb1c0
// One step of the angry crowd at entry idx: how many people join, leave and come back, how the crowd is split, and, when a
// vehicle is attacked, what the crowd does to it.
void Sim_s00be_a930::sub_beb1c0(int idx, int p)
{
    Veh* const vehicle = mVehicles[idx];
    const int id = vehicle->f1dc;
    int key = id;
    tCrowd_00beb1c0* const crowd = (tCrowd_00beb1c0*)arr618 + idx;
    ((Noun590*)p590)->FUN_00bef890();
    FUN00c00b00(1, id);

    int known = 0;
    {
        int it;
        if (*map1.Find(&it, &key) != (int)&map1.mAnchor)
            known = map1[key];
    }

    InteractCtx* const rules = (InteractCtx*)&g_169c255;
    float appeal;
    {
        int count = 0;
        float score = 0.0f;
        appeal = 0.0f;
        ((cCity*)vehicle)->GetAmount(&score, &count);
        rules->FUN_00cee8e0(score, count, &appeal);
    }
    float mood = 0.0f;
    rules->FUN_00cee920(this, known, appeal, p, &mood);

    const int room = crowd->mLimit - crowd->mCount;
    int added = 0;
    if (room > 0) {
        float part = 0.0f;
        rules->FUN_00cee9c0(mood, appeal, &part);
        const int people = f64c;
        added = SseRoundToInt((float)people * SseClamp01(part) * 0.25f);
        if (added > room)
            added = room;
    }

    float shareA = 0.0f;
    float shareB = 0.0f;
    rules->FUN_00ceea20(mood, &shareA, &shareB);
    shareA = SseClamp01(shareA);
    shareB = SseClamp01(shareB);
    if (shareB + shareA > 1.0f) {
        shareA *= 0.5f;
        shareB *= 0.5f;
    }
    const float rest = 1.0f - (shareB + shareA);
    crowd->mShareA = shareA;
    crowd->mShareB = shareB;
    crowd->mShareRest = rest;
    vehicle->f20c = shareB;
    vehicle->f210 = shareA;

    int taken = 0;
    if (crowd->mTimer30.IsRunning()) {
        if (crowd->mTimer30.GetElapsedTime() > 1000) {
            rules->FUN_00ceedb0(mood, &taken);
            crowd->mTimer30.Restart();
        }
    } else {
        crowd->mTimer30.Start();
    }

    const int extra = taken - crowd->mCount - added;
    if (extra > 0)
        taken -= extra;
    int returned = 0;
    if (crowd->mOut == 0) {
        if (taken > 0)
            crowd->mTimer50.Restart();
    } else if (crowd->mTimer50.GetElapsedTime() > (unsigned __int64)(__int64)DAT_0169cbe0) {
        returned = 1;
        crowd->mTimer50.Restart();
    }
    crowd->mAdded = added;
    crowd->mTaken = taken;
    crowd->mLastTaken = taken;
    crowd->mLastReturned = returned;
    crowd->mOut += crowd->mTaken - crowd->mLastReturned;
    crowd->mCount += crowd->mAdded - crowd->mLastTaken;
    if (taken > 0)
        ((Sim*)this)->sub_beb090(key, taken);

    if (crowd->mpUnit) {
        float damage = 0.0f;
        rules->FUN_00ceea90(mood, &damage);
        tCrowdVehicle_00beb1c0* const unit = crowd->mpUnit ? (tCrowdVehicle_00beb1c0*)crowd->mpUnit->Cast(0x137e8e0) : 0;
        if (damage > 0.0f)
            unit->mCombat.v18(damage, ((tCityHall_00beb1c0*)p590)->v4c(), 1, &DAT_0168c398, 0);
        ((Simulator::cVehicle_s00ca_75e0*)unit)->ContinueAngryCrowdAttack(0);
    }
}

// @ 0x00beb5c0
void Sim_s00be_a930::sub_beb5c0()
{
    int count = 0;
    int n = (int)this->mVehicles.size();
    bool any = false;
    for (unsigned j = 0; j < (unsigned)n; ++j)
        count += (this->mVehicles[j]->f1d8 == 2);
    for (unsigned j = 0; j < (unsigned)n; ++j) {
        this->mVehicles[j]->f214 = (int)(this->mVehicles[j]->f214 * 0.8f);
        if (this->mVehicles[j]->f1d8 == 2) {
            this->sub_beb1c0(j, count);
            any = true;
        } else {
            this->sub_bd9ed0(j);
        }
    }
    if (!any)
        ((cSPPlanetNoun*)this)->Tick1();
}

struct CityNoun_00beb6d0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual int AddRef();                                               // +0xbc
    virtual int Release();                                              // +0xc0
};
struct CityFound_00beb6d0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void* AsInterface(uint32_t id); };        // +0x0c
struct CityNamed_00beb6d0 { virtual void v00(); virtual const wchar_t* GetName(); };   // +0x04
struct CityVtbl_00beb6d0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual int GetPoliticalID(); };                  // +0x4c
struct CityTargetRef_00beb6d0 {                 // EA::AutoRefCount of the noun a slot is working on
    CityNoun_00beb6d0* mpObject;
    __forceinline void Set(CityNoun_00beb6d0* object)
    {
        CityNoun_00beb6d0* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
    }
};
struct CitySlot_00beb6d0 {                      // 0x80 bytes, four to a city
    uint32_t mWords00[4];
    int      mFirst[2];                         // +0x10
    int      mSecond[2];                        // +0x18
    bool     mbFlag20;                          // +0x20
    char     pad21[0x70 - 0x21];
    CityTargetRef_00beb6d0 mTarget;             // +0x70
    bool     mbTargetChanged;                   // +0x74
    char     pad75[0x80 - 0x75];
};
struct CityTree_00beb6d0 {                      // an eastl::rbtree
    int      mCompare;
    void*    mpRight;                           // +0x04, the anchor
    void*    mpLeft;                            // +0x08
    void*    mpParent;                          // +0x0c
    char     mColor;                            // +0x10
    int      mnSize;                            // +0x14
    int      mAllocator;
    __forceinline void clear()
    {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mpParent);
        mpRight = &mpRight;
        mpLeft = &mpRight;
        mpParent = 0;
        mColor = 0;
        mnSize = 0;
    }
};
struct CityUpdate_00beb6d0 {                    // the city, as this update sees it
    char     pad000[0x34];
    CityNamed_00beb6d0 mNamed;                  // +0x34
    char     pad038[0xb0 - 0x38];
    char     mTimer[0x340 - 0xb0];              // +0xb0, an SP::cSPTimer
    Obj**    mpBuildings;                       // +0x340
    Obj**    mpBuildingsEnd;                    // +0x344
    char     pad348[0x354 - 0x348];
    Obj**    mpTurrets;                         // +0x354
    Obj**    mpTurretsEnd;                      // +0x358
    char     pad35c[0x5bc - 0x35c];
    CityTree_00beb6d0 mFirstTree;               // +0x5bc
    CityTree_00beb6d0 mSecondTree;              // +0x5d8
    char     pad5f4[0x618 - 0x5f4];
    CitySlot_00beb6d0* mpSlots;                 // +0x618
    char     pad61c[0x62c - 0x61c];
    IdHash** mpLinks;                           // +0x62c
};
static __forceinline void ResetSpeech_00beb6d0(Obj** it, Obj** end)
{
    for (; it != end; ++it) {
        Obj* const object = *it;
        const float level = FUN_00b685e0(object);
        if (level < 1.0f && level > 0.0f)
            FUN_00b69930(object, -1.0f, 0);
    }
}

// @ 0x00beb6d0
void Sim_s00be_b6d0::sub_beb6d0()
{
    CityUpdate_00beb6d0* const city = (CityUpdate_00beb6d0*)this;
    city->mFirstTree.clear();
    city->mSecondTree.clear();
    for (int i = 0; i < 4; ++i) {
        for (int side = 0; side < 2; ++side) {
            city->mpSlots[i].mSecond[side] = 0;
            city->mpSlots[i].mFirst[side] = 0;
            city->mpSlots[i].mbFlag20 = false;
        }
        CityNoun_00beb6d0* const before = city->mpSlots[i].mTarget.mpObject;
        CityFound_00beb6d0* const found = (CityFound_00beb6d0*)city->mpLinks[i]->FindId();
        city->mpSlots[i].mTarget.Set(found ? (CityNoun_00beb6d0*)found->AsInterface(0x1186577) : 0);
        city->mpSlots[i].mbTargetChanged = before != city->mpSlots[i].mTarget.mpObject;
    }

    const int player = GetPlayerEmpireOrMinus1();
    if (((CityVtbl_00beb6d0*)this)->GetPoliticalID() == player) {
        const uint64_t elapsed = ((SP::cSPTimer*)city->mTimer)->GetElapsedTime();
        if (elapsed > 14000 && elapsed < 15000) {
            const wchar_t* const text = city->mNamed.GetName();
            const uint32_t name = EA::Hash::FNV1_String16(text, 0x811c9dc5, 1);
            ((EventLog_s00dd_7620*)SP::EventLog())->Fn(0x38320b95, false, name);
        }
    }
    if (SP::GetCurrentGameMode() != SP::kSpaceMode) {
        ResetSpeech_00beb6d0(city->mpBuildings, city->mpBuildingsEnd);
        ResetSpeech_00beb6d0(city->mpTurrets, city->mpTurretsEnd);
    }
    ((Sim_s00be_a930*)this)->sub_beabb0();
    ((SimOps*)this)->FUN_00bdbe50();
    ((Sim_s00be_a930*)this)->sub_bea930();
}

// @ 0x00bebc90
uint32_t GetClassId(int a, int b)
{
    switch (a) {
    case 1:
        switch (b) {
        case 1: return 0x1c67c10a;
        case 2: return 0x1c67c10b;
        default: return 0x1844dce8;
        }
    case 2:
        switch (b) {
        case 1: return 0xd18d8db;
        case 2: return 0xd18d8da;
        default: return 0xf2a53913;
        }
    default:
        switch (b) {
        case 1: return 0xff301c01;
        case 2: return 0xff301c00;
        default: return 0x7b29ee1;
        }
    }
}

// 0x00bebd00: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bebd00/s00bebd00.cpp
uint32_t GetIID(int a)
{
    switch (a) {
    case 0: return 0xc5c4bf13;
    case 1: return 0x7b2047fb;
    case 2: return 0xd513545d;
    case 3: return 0x4dc37ba5;
    default: return 0xc5c4bf13;
    }
}

// @ 0x00bebd00
extern "C" int __cdecl FUN_00bebd00(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    t1000 = (int)((a4));
    t1001 = (int)((-976961773));
    switch ((unsigned int)(t1000)) {
      case 0:
        return (int)(t1001);
      case 1:
        t1002 = (int)(2065713147);
        return (int)(t1002);
      case 2:
        t1003 = (int)((-720153507));
        return (int)(t1003);
      case 3:
        t1001 = (int)(1304656805);
      default:
        return (int)(t1001);
    }
}

// @ 0x00bec0f0
uint32_t cCityWalls_s00be_b6d0::PointInsideWall(const Vector3& p)
{
    Vector3* c = Sub()->v2c();
    float dx = p.x - c->x;
    float dy = p.y - c->y;
    float dz = p.z - c->z;
    if ((float)sqrt((double)(dx * dx + dy * dy + dz * dz)) < mOuterRadius)
        return true;
    return false;
}

// @ 0x0132cb50
void FUN_0132cb50()
{
    ADD_ATTR(sCityAttributes, 0, "mGateIndex", 0x03dea810, 0x1d4, &Simulator::ReadUint8, WriteUint8_00bb9d00, &ParseUChar, &FormatUInt8, Valid<TGateIndex>, Simulator::ToXmlBoolFlag)
    ADD_ATTR(sCityAttributes, 1, "mAttackState", 0x03df32d5, 0x1d8, &Simulator::ReadInt32, (bool (__cdecl*)(void*, void*))&WriteUint32Value, &ParseLong, &FormatUInt32, Valid<TAttackStateIdx>, Simulator::ToXmlInt32)
    ADD_ATTR(sCityAttributes, 2, "mAttackState", 0x03df32d6, 0x1d8, &Simulator::ReadInt32, (bool (__cdecl*)(void*, void*))&WriteUint32Value, &ParseLong, &FormatUInt32, Valid<TAttackStateTime>, Simulator::ToXmlInt32)
    ADD_ATTR(sCityAttributes, 3, "mAttackerPoliticalID", 0x03dad664, 0x1dc, Read4<TAttackerPoliticalID>, Write4<TAttackerPoliticalID>, &ParseULong, &FormatInt32, Valid<TAttackerPoliticalID>, Simulator::ToXmlUint32)
    ADD_ATTR(sCityAttributes, 4, "mAttackers", 0x03e0c0b0, 0x1f4, Read_00be0810, FUN_00aca730, (ReadTextFunction_t)&NoOp, &ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f860, (ToXmlFunction_t)&FUN_00c6c390)
    ADD_ATTR(sCityAttributes, 5, "mpHitSphere", 0x03df010d, 0x208, (ReadFunction_t)&Simulator::ReadObjectPtr_02e71a5a, (WriteFunction_t)&FUN_00bca960, (ReadTextFunction_t)&NoOp, &ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Row1_00572810();
void Row1_00b1fbf0();
void Row2_00693090();
void Row2_00b1fbf0();
void Row3_00572810();
void Row3_00572840();
void Row3_00692ff0();
void Row3_00694ee0();
void Row4_00572810();
void Row4_00ac88f0();
void Row4_006930b0();
void Row4_00694fc0();
void Row4_00b1fbf0();
void Row4_00acbb80();
void Row5_00572810();
void Row5_00572840();
void Row5_00692ff0();
void Row5_00694ee0();
void Row6_00bdc690();


void Row7_00bdc6c0();


void Row7_00ac8050();
void Row8_00be08f0();

void Row10_00bab620();
void Row10_00ba7590();


void Row11_00bab620();
void Row11_00ba7590();


void Row12_00bab620();
void Row12_00ba7590();


void Row13_00572810();
void Row13_00572840();
void Row13_00692ff0();
void Row13_00694ee0();
void Row13_00b1fbf0();
void Row13_0057cde0();
void Row14_00b1fbf0();
void Row15_00bdc740();


void Row15_00ac8050();
void Row16_00572810();
void Row16_00572840();
void Row16_00692ff0();
void Row16_00694ee0();
void Row16_00b1fbf0();
void Row16_0057cde0();
void Row17_00572810();
void Row17_00ac88f0();
void Row17_006930b0();
void Row17_00694fc0();
void Row17_00b1fbf0();
void Row17_00acbb80();
void Row18_00be09d0();
void Row18_00aca730();

void Row19_00ac8750();
void Row19_00ac8780();
void Row19_00694fa0();
void Row19_00b1fbf0();
void Row19_0057ce00();
void Row20_00be0ab0();
void Row20_00aca730();

void Row21_00bda500();

void Row21_00b03fd0();
void Row22_00be2d80();
void Row22_00aca730();

void Row23_00572810();
void Row23_00572840();
void Row23_00692ff0();
void Row23_00694ee0();
void Row23_00b1fbf0();
void Row23_0057cde0();
void Row24_00572810();
void Row24_00572840();
void Row24_00692ff0();
void Row24_00694ee0();
void Row24_00b1fbf0();
void Row24_0057cde0();
void Row25_00572810();
void Row25_00572840();
void Row25_00692ff0();
void Row25_00694ee0();
void Row25_00b1fbf0();
void Row25_0057cde0();
void Row26_00572810();
void Row26_00572840();
void Row26_00692ff0();
void Row26_00694ee0();
void Row26_00b1fbf0();
void Row26_0057cde0();
void Row27_00572810();
void Row27_00572840();
void Row27_00692ff0();
void Row27_00694ee0();
void Row27_00b1fbf0();
void Row27_0057cde0();
void Row28_00572810();
void Row28_00572840();
void Row28_00692ff0();
void Row28_00694ee0();
void Row28_00b1fbf0();
void Row28_0057cde0();
void Row29_00572810();
void Row29_00572840();
void Row29_00692ff0();
void Row29_00694ee0();
void Row29_00b1fbf0();
void Row29_0057cde0();
void Row30_00572810();
void Row30_00572840();
void Row30_00692ff0();
void Row30_00694ee0();
void Row30_00b1fbf0();
void Row30_0057cde0();
void Row31_00ac8750();
void Row31_00ac8780();
void Row31_00693090();
void Row31_00694fa0();
void Row31_00b1fbf0();
void Row31_0057ce00();
void Row32_00ac8750();
void Row32_00ac8780();
void Row32_00693090();
void Row32_00694fa0();
void Row32_00b1fbf0();
void Row32_0057ce00();
void Row33_00572810();
void Row33_00ac88f0();
void Row33_006930b0();
void Row33_00694fc0();
void Row33_00b1fbf0();
void Row33_00acbb80();
void Row34_00572810();
void Row34_00572840();
void Row34_00693090();
void Row34_00b1fbf0();
void Row35_00572810();
void Row35_00ac88f0();
void Row35_006930b0();
void Row35_00694fc0();
void Row35_00b1fbf0();
void Row35_00acbb80();
void Row36_00572810();
void Row36_00572840();
void Row36_00693090();
void Row36_00694f00();
void Row36_00b1fbf0();
void Row36_00675ca0();
void Row37_00572810();
void Row37_00ac88f0();
void Row37_006930b0();
void Row37_00694fc0();
void Row37_00b1fbf0();
void Row37_00acbb80();
void Row38_00572810();
void Row38_00572840();
void Row38_00693090();
void Row38_00694f00();
void Row38_00b1fbf0();
void Row38_00675ca0();
void Row39_00ac8750();
void Row39_00ac8780();
void Row39_00693090();
void Row39_00694fa0();
void Row39_00b1fbf0();
void Row39_0057ce00();
void Row40_00bda5d0();
void Row40_00bda660();

void Row41_00572810();
void Row41_00572840();
void Row41_00692ff0();
void Row41_00694ee0();
void Row41_00b1fbf0();
void Row41_0057cde0();
void Row42_00572810();
void Row42_00572840();
void Row42_00693090();
void Row42_00694f00();
void Row42_00b1fbf0();
void Row42_00675ca0();
void Row43_00572810();
void Row43_00572840();
void Row43_00693090();
void Row43_00694f00();
void Row43_00b1fbf0();
void Row43_00675ca0();
void Row44_00ac8750();
void Row44_00ac8780();
void Row44_00693090();
void Row44_00694fa0();
void Row44_00b1fbf0();
void Row44_0057ce00();
void Row45_00ac8050();

// items of slice s0132cde0 (dynamic initializer of the tCultureTargetInfo attributes)
namespace eastl { struct string8_s0132_cde0; }

namespace Simulator {

typedef eastl::basic_string<char, eastl::allocator> string8;
class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute;

typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(string8&, void*);
typedef void  (*WriteTextFunction_t)(string8&, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);

void* StaticOffset(Attribute* pAttr);    // 0x011874d0

struct Attribute
{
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
        offsetFunction = (OffsetFunction_t)&::Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;
    /* 10h */ int field_10;
    /* 14h */ int field_14;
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

struct ResourceKey_s0132_cde0;
struct Timer_s0132_cde0;
struct SpatialObjectPtr_s0132_cde0;

template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);     // 0x00572810
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
template<typename T> bool AlwaysValid();                                          // 0x00b1fbf0

bool ReadTimer(ISerializerReadStream* pStream, void* pData);

bool WriteTimer(ISerializerWriteStream* pStream, void* pData);






struct AttrSlot_s0132_cde0 { uint32_t d[15]; };
AttrSlot_s0132_cde0 tCultureTargetInfo_sAttributes[17];   // 0x0156e448

#define INT_ATTR    Read4<int>, Write4<int>, &::ParseLong, &::FormatUInt32, AlwaysValid<int>, &ToXmlInt32
#define BOOL_ATTR   (ReadFunction_t)&::FUN_00ac8750, (WriteFunction_t)&::FUN_00ac8780, &::ParseULong, &::FormatBool8, AlwaysValid<bool>, &ToXmlBool
#define FLOAT_ATTR  Read4<float>, (WriteFunction_t)&::FUN_00ac88f0, &::ParseFloat, &::FormatFloat, AlwaysValid<float>, ToXmlFloat
#define TIMER_ATTR  ReadTimer, WriteTimer, (ReadTextFunction_t)&::NoOp, &::ClearBuffer, (ValidateFunction_t)&::FUN_00ae3310_00ae3310, ToXmlObjectPtr
#define OBJECT_ATTR (ReadFunction_t)&::FUN_00bdc650, (WriteFunction_t)&::FUN_00bdd350, (ReadTextFunction_t)&::NoOp, &::ClearBuffer, (ValidateFunction_t)&Simulator::Valid_00b6f550, ToXmlObjectPtr

#define ADD_CDE(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&tCultureTargetInfo_sAttributes[IDX] = a; }

// @ 0x0132cde0
void InitCultureTargetInfoAttributes()
{
    ADD_CDE(0,  "mBucketMaxPopulation[kListening]", 0x068c49f8, 0x00, INT_ATTR)
    ADD_CDE(1,  "mBucketMaxPopulation[kConverted]", 0x068c49fd, 0x04, INT_ATTR)
    ADD_CDE(2,  "mBucketPopulation[kListening]", 0x068c4a01, 0x08, INT_ATTR)
    ADD_CDE(3,  "mBucketPopulation[kConverted]", 0x068c4a06, 0x0c, INT_ATTR)
    ADD_CDE(4,  "mBucketEmigration[kListening]", 0x068c4a09, 0x10, INT_ATTR)
    ADD_CDE(5,  "mBucketEmigration[kConverted]", 0x068c4a0d, 0x14, INT_ATTR)
    ADD_CDE(6,  "mBucketImmigration[kListening]", 0x068c4a12, 0x18, INT_ATTR)
    ADD_CDE(7,  "mBucketImmigration[kConverted]", 0x068c4a15, 0x1c, INT_ATTR)
    ADD_CDE(8,  "mClearEverything", 0x068c3c35, 0x20, BOOL_ATTR)
    ADD_CDE(9,  "mAngryCrowdFraction", 0x068c3c38, 0x24, FLOAT_ATTR)
    ADD_CDE(10, "mDancingCrowdFraction", 0x068c3c3b, 0x28, FLOAT_ATTR)
    ADD_CDE(11, "mIndifferentCrowdFraction", 0x068c3c3e, 0x2c, FLOAT_ATTR)
    ADD_CDE(12, "mConvertCheckTimer", 0x068c3c41, 0x30, TIMER_ATTR)
    ADD_CDE(13, "mConvertedTimer", 0x068c3c45, 0x50, TIMER_ATTR)
    ADD_CDE(14, "mAttackTargetChanged", 0x068c3c48, 0x74, BOOL_ATTR)
    ADD_CDE(15, "mAttackTarget", 0x068c3c4c, 0x70, OBJECT_ATTR)
    ADD_CDE(16, "mCultureObject", 0x068c3c4f, 0x78, OBJECT_ATTR)
}

// ---------------------------------------------------------------------------
// Dynamic initializer of the Simulator::tCultureTargetEventInfo attribute table
// (6 records at 0x0156e880..0x0156e9e8).
// ---------------------------------------------------------------------------

bool ReadUint64(ISerializerReadStream* pStream, void* pData);   // 0x00aff840
bool Write_00aff870(ISerializerWriteStream* pStream, void* pData); // 0x00aff870

AttrSlot_s0132_cde0 tCultureTargetEventInfo_sAttributes[6]; // 0x0156e880

#define UINT_ATTR   &ReadInt32, Write4<unsigned int>, &::ParseULong, &::FormatInt32, AlwaysValid<unsigned int>, &ToXmlUint32
#define INT64_ATTR  ReadUint64, Write_00aff870, &::ParseInt64_00692fd0, &::FormatUInt64, AlwaysValid<__int64>, &ToXmlInt64
#define ADD_EVT_CDE(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&tCultureTargetEventInfo_sAttributes[IDX] = a; }

// @ 0x0132d450
void InitCultureTargetEventInfoAttributes()
{
    ADD_EVT_CDE(0, "mEventGuid", 0x0664d6d1, 0x00, UINT_ATTR)
    ADD_EVT_CDE(1, "mTriggerTime", 0x0664d6d2, 0x08, INT64_ATTR)
    ADD_EVT_CDE(2, "mUserFloat1", 0x0664d6d3, 0x10, FLOAT_ATTR)
    ADD_EVT_CDE(3, "mUserFloat2", 0x0664d6d4, 0x14, FLOAT_ATTR)
    ADD_EVT_CDE(4, "mUserUint1", 0x0664d6d5, 0x18, UINT_ATTR)
    ADD_EVT_CDE(5, "mUserUint2", 0x0664d6d6, 0x1c, UINT_ATTR)
}

}  // namespace Simulator

// @ 0x0132d6d0
void _E445()
{
    PropDesc d;
    d.mpName = "miHousingAmount";
    d.mnId = 0x3067d12;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&Simulator::ReadInt32;
    d.mpFn[2] = (void (__cdecl*)())&WriteUint32Value;
    d.mpFn[3] = (void (__cdecl*)())&ParseLong;
    d.mpFn[4] = (void (__cdecl*)())&FormatUInt32;
    d.mpFn[5] = (void (__cdecl*)())&SP::AlwaysTrue;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlInt32;
    d.mnOffset = 0x31c;
    gPropDesc_miHousingAmount = d;
    d.mpName = "mFrameRate";
    d.mnId = 0x3067d14;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row1_00572810;
    d.mpFn[2] = &::FUN_00ac88f0;
    d.mpFn[3] = (void (__cdecl*)())&ParseFloat;
    d.mpFn[4] = (void (__cdecl*)())&FormatFloat;
    d.mpFn[5] = (void (__cdecl*)())&Row1_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlFloat;
    d.mnOffset = 0x338;
    gPropDesc_mFrameRate = d;
    d.mpName = "mbIsPlayerCity";
    d.mnId = 0x3067d18;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = &::FUN_00ac8750;
    d.mpFn[2] = &::FUN_00ac8780;
    d.mpFn[3] = (void (__cdecl*)())&Row2_00693090;
    d.mpFn[4] = (void (__cdecl*)())&FormatBool8;
    d.mpFn[5] = (void (__cdecl*)())&Row2_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlBool;
    d.mnOffset = 0x33c;
    gPropDesc_mbIsPlayerCity = d;
    d.mpName = "mBuildingPlacementAngleDelta";
    d.mnId = 0x3067d19;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row3_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row3_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row3_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row3_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&SP::AlwaysTrue;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlInt32;
    d.mnOffset = 0x594;
    gPropDesc_mBuildingPlacementAngleDelta = d;
    d.mpName = "mBuildingPlacementRadius";
    d.mnId = 0x3067d1a;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row4_00572810;
    d.mpFn[2] = Row4_00ac88f0;
    d.mpFn[3] = (void (__cdecl*)())&Row4_006930b0;
    d.mpFn[4] = (void (__cdecl*)())&Row4_00694fc0;
    d.mpFn[5] = (void (__cdecl*)())&Row4_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row4_00acbb80;
    d.mnOffset = 0x598;
    gPropDesc_mBuildingPlacementRadius = d;
    d.mpName = "mAngle";
    d.mnId = 0x3067d1b;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row5_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row5_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row5_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row5_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&SP::AlwaysTrue;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlInt32;
    d.mnOffset = 0x59c;
    gPropDesc_mAngle = d;
    d.mpName = "mpCityHall";
    d.mnId = 0x3067d1c;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row6_00bdc690;
    d.mpFn[2] = (void (__cdecl*)())&FUN_00bca960;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Simulator::Valid_00b6f550;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlObjectPtr;
    d.mnOffset = 0x320;
    gPropDesc_mpCityHall = d;
    d.mpName = "mpCityWalls";
    d.mnId = 0x3067d1d;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row7_00bdc6c0;
    d.mpFn[2] = (void (__cdecl*)())&FUN_00bca960;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Simulator::Valid_00b6f550;
    d.mpFn[6] = (void (__cdecl*)())&Row7_00ac8050;
    d.mnOffset = 0x324;
    gPropDesc_mpCityWalls = d;
    d.mpName = "mBuildings";
    d.mnId = 0x3067d1f;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row8_00be08f0;
    d.mpFn[2] = (void (__cdecl*)())&::FUN_00aca730;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Simulator::Valid_00b6f860;
    d.mpFn[6] = (void (__cdecl*)())&FUN_00c6c390;
    d.mnOffset = 0x340;
    gPropDesc_mBuildings = d;
    d.mpName = "mTradePartners";
    d.mnId = 0x455e96b;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&ns00be2070::FUN_00be2c00;
    d.mpFn[2] = (void (__cdecl*)())&SerializeTradePartners_s00bda470;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&FUN_00bdc6f0;
    d.mpFn[6] = (void (__cdecl*)())&Ns00aea5d0::SerializeList;
    d.mnOffset = 0x55c;
    gPropDesc_mTradePartners = d;
    d.mpName = "mAllegianceBucket";
    d.mnId = 0x3067d23;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&FUN_00bab620;
    d.mpFn[2] = (void (__cdecl*)())&FUN_00ba7590;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Fd011e0;
    d.mpFn[6] = (void (__cdecl*)())&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned int, ContainerWriter::TypedValue<ContainerWriter::ValueType<int> > > >;
    d.mnOffset = 0x5a0;
    gPropDesc_mAllegianceBucket = d;
    d.mpName = "mAllegianceConversionDeltas";
    d.mnId = 0x4f67a4d;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&FUN_00bab620;
    d.mpFn[2] = (void (__cdecl*)())&FUN_00ba7590;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Fd011e0;
    d.mpFn[6] = (void (__cdecl*)())&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned int, ContainerWriter::TypedValue<ContainerWriter::ValueType<int> > > >;
    d.mnOffset = 0x5bc;
    gPropDesc_mAllegianceConversionDeltas = d;
    d.mpName = "mAllegianceUnconversionDeltas";
    d.mnId = 0x3f19daa;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&FUN_00bab620;
    d.mpFn[2] = (void (__cdecl*)())&FUN_00ba7590;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Fd011e0;
    d.mpFn[6] = (void (__cdecl*)())&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned int, ContainerWriter::TypedValue<ContainerWriter::ValueType<int> > > >;
    d.mnOffset = 0x5d8;
    gPropDesc_mAllegianceUnconversionDeltas = d;
    d.mpName = "mRoboPopulation";
    d.mnId = 0x3067d25;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row13_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row13_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row13_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row13_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row13_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row13_0057cde0;
    d.mnOffset = 0x64c;
    gPropDesc_mRoboPopulation = d;
    d.mpName = "mSpeciesKey";
    d.mnId = 0x3f65134;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = &::ReadKey_00ae3430;
    d.mpFn[2] = (void (__cdecl*)())&Simulator::WriteKey;
    d.mpFn[3] = (void (__cdecl*)())&ParseColorRGB;
    d.mpFn[4] = (void (__cdecl*)())&FormatColorRGB;
    d.mpFn[5] = (void (__cdecl*)())&Row14_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlResourceKey;
    d.mnOffset = 0x658;
    gPropDesc_mSpeciesKey = d;
    d.mpName = "mpCityTerritory";
    d.mnId = 0x3067d27;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row15_00bdc740;
    d.mpFn[2] = (void (__cdecl*)())&FUN_00bca960;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Simulator::Valid_00b6f550;
    d.mpFn[6] = (void (__cdecl*)())&Row15_00ac8050;
    d.mnOffset = 0x328;
    gPropDesc_mpCityTerritory = d;
    d.mpName = "mVehicleSpecialty";
    d.mnId = 0x3067d29;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row16_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row16_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row16_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row16_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row16_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row16_0057cde0;
    d.mnOffset = 0x540;
    gPropDesc_mVehicleSpecialty = d;
    d.mpName = "mWaterFraction";
    d.mnId = 0x3d06556;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row17_00572810;
    d.mpFn[2] = Row17_00ac88f0;
    d.mpFn[3] = (void (__cdecl*)())&Row17_006930b0;
    d.mpFn[4] = (void (__cdecl*)())&Row17_00694fc0;
    d.mpFn[5] = (void (__cdecl*)())&Row17_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row17_00acbb80;
    d.mnOffset = 0x53c;
    gPropDesc_mWaterFraction = d;
    d.mpName = "mCulturalTargets";
    d.mnId = 0x3d5d0d0;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row18_00be09d0;
    d.mpFn[2] = Row18_00aca730;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Simulator::Valid_00b6f860;
    d.mpFn[6] = (void (__cdecl*)())&FUN_00c6c390;
    d.mnOffset = 0x62c;
    gPropDesc_mCulturalTargets = d;
    d.mpName = "mbSmallCity";
    d.mnId = 0x43f1165;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row19_00ac8750;
    d.mpFn[2] = Row19_00ac8780;
    d.mpFn[3] = (void (__cdecl*)())&ParseULong;
    d.mpFn[4] = (void (__cdecl*)())&Row19_00694fa0;
    d.mpFn[5] = (void (__cdecl*)())&Row19_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row19_0057ce00;
    d.mnOffset = 0x519;
    gPropDesc_mbSmallCity = d;
    d.mpName = "mTurrets";
    d.mnId = 0x45040f1;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row20_00be0ab0;
    d.mpFn[2] = Row20_00aca730;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Simulator::Valid_00b6f860;
    d.mpFn[6] = (void (__cdecl*)())&FUN_00c6c390;
    d.mnOffset = 0x354;
    gPropDesc_mTurrets = d;
    d.mpName = "mCultureTargetInfo";
    d.mnId = 0x47fac1e;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&S00be5740::FUN_00be6180;
    d.mpFn[2] = (void (__cdecl*)())&SerializeCultureTargetInfo;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&WriteTextCultureTargetInfo_s00bda590;
    d.mpFn[6] = (void (__cdecl*)())&Row21_00b03fd0;
    d.mnOffset = 0x618;
    gPropDesc_mCultureTargetInfo = d;
    d.mpName = "mCivicObjects";
    d.mnId = 0x4ac8b00;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row22_00be2d80;
    d.mpFn[2] = Row22_00aca730;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = (void (__cdecl*)())&Simulator::Valid_00b6f860;
    d.mpFn[6] = (void (__cdecl*)())&FUN_00c6c390;
    d.mnOffset = 0x308;
    gPropDesc_mCivicObjects = d;
    d.mpName = "mMoneyCount";
    d.mnId = 0x4ee8234;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row23_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row23_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row23_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row23_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row23_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row23_0057cde0;
    d.mnOffset = 0x664;
    gPropDesc_mMoneyCount = d;
    d.mpName = "mHappyCount";
    d.mnId = 0x4ee8232;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row24_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row24_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row24_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row24_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row24_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row24_0057cde0;
    d.mnOffset = 0x668;
    gPropDesc_mHappyCount = d;
    d.mpName = "mUnhappyCount";
    d.mnId = 0x4ee8233;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row25_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row25_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row25_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row25_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row25_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row25_0057cde0;
    d.mnOffset = 0x66c;
    gPropDesc_mUnhappyCount = d;
    d.mpName = "mNewBuildings";
    d.mnId = 0x4b6fccb;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row26_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row26_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row26_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row26_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row26_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row26_0057cde0;
    d.mnOffset = 0x670;
    gPropDesc_mNewBuildings = d;
    d.mpName = "mUnused2";
    d.mnId = 0x4d95950;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row27_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row27_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row27_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row27_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row27_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row27_0057cde0;
    d.mnOffset = 0x674;
    gPropDesc_mUnused2 = d;
    d.mpName = "mFinalIncome";
    d.mnId = 0x4b6fccc;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row28_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row28_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row28_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row28_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row28_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row28_0057cde0;
    d.mnOffset = 0x678;
    gPropDesc_mFinalIncome = d;
    d.mpName = "mUnused3";
    d.mnId = 0x4b6fccd;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row29_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row29_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row29_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row29_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row29_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row29_0057cde0;
    d.mnOffset = 0x67c;
    gPropDesc_mUnused3 = d;
    d.mpName = "mUnused4";
    d.mnId = 0x4b6fcce;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row30_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row30_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row30_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row30_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row30_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row30_0057cde0;
    d.mnOffset = 0x680;
    gPropDesc_mUnused4 = d;
    d.mpName = "mPartyOn";
    d.mnId = 0x4c82b62;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row31_00ac8750;
    d.mpFn[2] = Row31_00ac8780;
    d.mpFn[3] = (void (__cdecl*)())&Row31_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row31_00694fa0;
    d.mpFn[5] = (void (__cdecl*)())&Row31_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row31_0057ce00;
    d.mnOffset = 0x698;
    gPropDesc_mPartyOn = d;
    d.mpName = "mRiotOn";
    d.mnId = 0x4c82b63;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row32_00ac8750;
    d.mpFn[2] = Row32_00ac8780;
    d.mpFn[3] = (void (__cdecl*)())&Row32_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row32_00694fa0;
    d.mpFn[5] = (void (__cdecl*)())&Row32_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row32_0057ce00;
    d.mnOffset = 0x6c0;
    gPropDesc_mRiotOn = d;
    d.mpName = "mCapturePercent";
    d.mnId = 0x4c82b64;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row33_00572810;
    d.mpFn[2] = Row33_00ac88f0;
    d.mpFn[3] = (void (__cdecl*)())&Row33_006930b0;
    d.mpFn[4] = (void (__cdecl*)())&Row33_00694fc0;
    d.mpFn[5] = (void (__cdecl*)())&Row33_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row33_00acbb80;
    d.mnOffset = 0x748;
    gPropDesc_mCapturePercent = d;
    d.mpName = "mCaptureID";
    d.mnId = 0x4c82b65;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row34_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row34_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row34_00693090;
    d.mpFn[4] = (void (__cdecl*)())&FormatInt32;
    d.mpFn[5] = (void (__cdecl*)())&Row34_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Simulator::ToXmlUint32;
    d.mnOffset = 0x74c;
    gPropDesc_mCaptureID = d;
    d.mpName = "mConvertPercent";
    d.mnId = 0x4c82b66;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row35_00572810;
    d.mpFn[2] = Row35_00ac88f0;
    d.mpFn[3] = (void (__cdecl*)())&Row35_006930b0;
    d.mpFn[4] = (void (__cdecl*)())&Row35_00694fc0;
    d.mpFn[5] = (void (__cdecl*)())&Row35_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row35_00acbb80;
    d.mnOffset = 0x750;
    gPropDesc_mConvertPercent = d;
    d.mpName = "mConvertID";
    d.mnId = 0x4c82b67;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row36_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row36_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row36_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row36_00694f00;
    d.mpFn[5] = (void (__cdecl*)())&Row36_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row36_00675ca0;
    d.mnOffset = 0x754;
    gPropDesc_mConvertID = d;
    d.mpName = "mBuyPercent";
    d.mnId = 0x4c82b68;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row37_00572810;
    d.mpFn[2] = Row37_00ac88f0;
    d.mpFn[3] = (void (__cdecl*)())&Row37_006930b0;
    d.mpFn[4] = (void (__cdecl*)())&Row37_00694fc0;
    d.mpFn[5] = (void (__cdecl*)())&Row37_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row37_00acbb80;
    d.mnOffset = 0x758;
    gPropDesc_mBuyPercent = d;
    d.mpName = "mBuyID";
    d.mnId = 0x4c82b69;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row38_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row38_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row38_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row38_00694f00;
    d.mpFn[5] = (void (__cdecl*)())&Row38_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row38_00675ca0;
    d.mnOffset = 0x75c;
    gPropDesc_mBuyID = d;
    d.mpName = "mFirstHarvester";
    d.mnId = 0x51de1d1;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row39_00ac8750;
    d.mpFn[2] = Row39_00ac8780;
    d.mpFn[3] = (void (__cdecl*)())&Row39_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row39_00694fa0;
    d.mpFn[5] = (void (__cdecl*)())&Row39_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row39_0057ce00;
    d.mnOffset = 0x760;
    gPropDesc_mFirstHarvester = d;
    d.mpName = "mDeferredEvents";
    d.mnId = 0x664d7a7;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&RebuildAnalysisFromStream;
    d.mpFn[2] = Row40_00bda5d0;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = Row40_00bda660;
    d.mpFn[6] = (void (__cdecl*)())&PopulateAnalysisList;
    d.mnOffset = 0x7f8;
    gPropDesc_mDeferredEvents = d;
    d.mpName = "mNpcBuildingAlignment";
    d.mnId = 0x670adc1;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row41_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row41_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row41_00692ff0;
    d.mpFn[4] = (void (__cdecl*)())&Row41_00694ee0;
    d.mpFn[5] = (void (__cdecl*)())&Row41_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row41_0057cde0;
    d.mnOffset = 0x7f4;
    gPropDesc_mNpcBuildingAlignment = d;
    d.mpName = "mModificationHandleLevel";
    d.mnId = 0x689d1c0;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row42_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row42_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row42_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row42_00694f00;
    d.mpFn[5] = (void (__cdecl*)())&Row42_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row42_00675ca0;
    d.mnOffset = 0x2e8;
    gPropDesc_mModificationHandleLevel = d;
    d.mpName = "mModificationHandleTexture";
    d.mnId = 0x689d1c1;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row43_00572810;
    d.mpFn[2] = (void (__cdecl*)())&Row43_00572840;
    d.mpFn[3] = (void (__cdecl*)())&Row43_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row43_00694f00;
    d.mpFn[5] = (void (__cdecl*)())&Row43_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row43_00675ca0;
    d.mnOffset = 0x2ec;
    gPropDesc_mModificationHandleTexture = d;
    d.mpName = "mbSkipCaptureCinematic";
    d.mnId = 0x68dd9cc;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = Row44_00ac8750;
    d.mpFn[2] = Row44_00ac8780;
    d.mpFn[3] = (void (__cdecl*)())&Row44_00693090;
    d.mpFn[4] = (void (__cdecl*)())&Row44_00694fa0;
    d.mpFn[5] = (void (__cdecl*)())&Row44_00b1fbf0;
    d.mpFn[6] = (void (__cdecl*)())&Row44_0057ce00;
    d.mnOffset = 0x762;
    gPropDesc_mbSkipCaptureCinematic = d;
    d.mpName = "mMessiahTimer";
    d.mnId = 0x68dda9f;
    d.mnZero0 = 0; d.mnZero1 = 0;
    d.mpFn[0] = (void (__cdecl*)())&Info_AddOffset;
    d.mpFn[1] = (void (__cdecl*)())&Simulator::ReadTimer;
    d.mpFn[2] = (void (__cdecl*)())&Simulator::WriteTimer;
    d.mpFn[3] = (void (__cdecl*)())&NoOp;
    d.mpFn[4] = (void (__cdecl*)())&ClearBuffer;
    d.mpFn[5] = &::FUN_00ae3310_00ae3310;
    d.mpFn[6] = (void (__cdecl*)())&Row45_00ac8050;
    d.mnOffset = 0x770;
    gPropDesc_mMessiahTimer = d;
}

// ---- 0x00be45b0: types of the handler for a city that changes hands
// A noun as this function reads it: the interfaces of INoun_s00be4000 and the part lookup behind them.
struct IDispatchNoun : INoun_s00be4000 {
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
  virtual void* GetPart(uint32_t partID);          // +0xb8
};
// The counted part of a tool projectile (at +0x504) that the simulator singleton is given.
struct IDispatchSubsystem {
  virtual void v00();
  virtual void v04();
  virtual int Release();                           // +0x08
  virtual int AddRef();                            // +0x0c
};
// The space tool a projectile was fired with (SP::cSPSpaceToolData), as far as this function reads it.
struct DispatchTool {
  char pad000[0x114];
  IDispatchNoun* mpToolOwner;            // +0x114
};
// A cDefaultToolProjectile (noun 0x24270c5), as far as this function reads it.
struct DispatchProjectile {
  char pad000[0x504];
  IDispatchSubsystem mSubsystem;              // +0x504
  char pad508[0x518 - 0x508];
  DispatchTool* mpTool;                  // +0x518
  char pad51c[0x5d8 - 0x51c];
  IDispatchNoun* mpLinkedNoun;           // +0x5d8: only tested here for being a building or a turret of the city
};
struct DispatchVehicleOwner {
  virtual void v00();
  virtual void v04();
  virtual void v08();
  virtual void v0c();
  virtual int GetCivilizationId();                 // +0x10
};
struct DispatchVehicleHead {
  virtual void h00();
  char pad004[0x504];
};
struct DispatchVehicle : DispatchVehicleHead, DispatchVehicleOwner {   // the owner part is a base class at +0x508
  char pad50c[0xb20 - 0x50c];
  int mType;                                       // +0xb20
  __forceinline SP::tVehicleOrders* GetOrders() { return (SP::tVehicleOrders*)::FUN_00ca71d0((Object71d0*)this); }   // 0x00ca71d0
};
typedef eastl::vector<DispatchProjectile*, eastl::sp_vector_allocator> DispatchProjectiles;
typedef eastl::vector<DispatchVehicle*, eastl::sp_vector_allocator> DispatchVehicles;

// The create and clear callbacks of a game data vector exist once per noun type; the linker kept one copy of each.
template <typename T> SP::cGameNounManager::tGameDataVector* __cdecl CreateNounVector()   // 0x00cd7d10
{
  void* memory = operator new[](0x18, "Simulator/tGameDataVectorT", 0, 0, 0, 0);
  if (memory)
    return ::new (memory) SP::cGameNounManager::tGameDataVector;
  return 0;
}
template <typename T> void __cdecl ClearNounVector(SP::cGameNounManager::tGameDataVector* data)   // 0x00d3d420
{
  data->mObjects.erase(data->mObjects.begin(), data->mObjects.end());
}

struct DispatchSubsystemRef { IDispatchSubsystem* mpObject; };
// The local list of counted references: an eastl vector with the game's allocator, written as a view of its
// layout because this tree's eastl::vector has no push_back, and because the out-of-line insert (0x00ae6d20) has
// to be declared noalias for the compiler to keep the list and the pushed reference in registers as retail does.
struct DispatchSubsystemRefs {
  DispatchSubsystemRef* mpBegin;
  DispatchSubsystemRef* mpEnd;
  DispatchSubsystemRef* mpCapacity;
  int mAllocator[2];
  __declspec(noalias) void DoInsertValue(DispatchSubsystemRef* pos, const DispatchSubsystemRef& value);   // 0x00ae6d20
  // Appends a counted reference to the object.
  __forceinline void push_back(IDispatchSubsystem* object)
  {
    DispatchSubsystemRef ref;
    ref.mpObject = object;
    if (object) object->AddRef();
    if (mpEnd < mpCapacity) {
      DispatchSubsystemRef* slot = mpEnd++;
      if (slot) {
        slot->mpObject = ref.mpObject;
        if (ref.mpObject) ref.mpObject->AddRef();
      }
    } else {
      DoInsertValue(mpEnd, ref);
    }
    if (ref.mpObject) ref.mpObject->Release();
  }
};

// Called with a city when that city changes its civilization (the other caller form passes a civilization).
// First every tool projectile that belongs to it is handed to the simulator singleton (0x00ae7100): with a city,
// the projectiles linked to one of its buildings or turrets; without, those whose tool is owned by a vehicle of
// the civilization. Then every vehicle of the civilization with an order against the city (attack on one of its
// buildings or turrets, attack or conversion of the city itself or of its cultural target) stops all its weapons
// (0x00c9f250, SP::cVehicle::StopAllWeapons) and gets a new order with no target (0x00cac000, SP::cVehicle::SetOrders).
// @ 0x00be45b0
extern "C" void FUN_00be45b0(SP::cCivilization* civFilter, City_s00be_88d0__g7* city) throw(...)
{
  DispatchProjectiles& projectiles = (DispatchProjectiles&)NounsOf(SP::NounManager())->GetGameDataVector(
      &CreateNounVector<DispatchProjectile>, &ClearNounVector<DispatchProjectile>,
      (tDataVectorAddFn)&FUN_00be2e60, (tNounFilterFn)&FUN_00b1e500, 0x24270c5)->mObjects;
  DispatchSubsystemRefs subsystems;
  subsystems.mpBegin = 0;
  subsystems.mpEnd = 0;
  subsystems.mpCapacity = 0;
  const int projectileCount = (int)projectiles.size();
  for (int i = 0; i < projectileCount; ++i) {
    DispatchProjectile* projectile = projectiles[i];
    if (city != 0) {
      IDispatchNoun* linkedNoun = projectile->mpLinkedNoun;
      if (!linkedNoun)
        continue;
      INoun_s00be4000* linked = (INoun_s00be4000*)linkedNoun->GetPart(0x17f243b);
      if (!linked)
        continue;
      INoun_s00be4000* building = (INoun_s00be4000*)linked->Cast(0xe9cb8ba);                 // cBuilding
      cCreatureLike_s00bc_e5c0* turret = (cCreatureLike_s00bc_e5c0*)linked->Cast(0x436f315);   // cTurret
      if (!(building && building->v84() == city) && !(turret && (void*)turret->GetCommunity() == city))
        continue;
      subsystems.push_back(&projectile->mSubsystem);
    } else {
      IDispatchNoun* toolOwner = projectile->mpTool->mpToolOwner;
      if (toolOwner) {
        DispatchVehicle* vehicle = (DispatchVehicle*)toolOwner->GetPart(0x137e8e0);            // cVehicle
        if (vehicle && (vehicle->mType == 0 || vehicle->mType == 1)) {
          if (civFilter != 0) {
            if (SP::NounManager()->GetCivilizationById(vehicle->GetCivilizationId()) != civFilter)
              continue;
          }
          subsystems.push_back(&projectile->mSubsystem);
        }
      }
    }
  }
  DispatchSubsystemRef* const firstRef = subsystems.mpBegin;
  const int refCount = (int)(subsystems.mpEnd - firstRef);
  for (int i = 0; i < refCount; ++i) {
    IDispatchSubsystem* subsystem = firstRef[i].mpObject;
    if (g_pCitySimulator_0167a690 == 0) {
      void* memory = operator new[](0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
      g_pCitySimulator_0167a690 = memory ? (int*)((int* (__thiscall*)(void*))FUN_00ae6a70)(memory) : 0;
    }
    ((Ns00ae6240::cCitySimulator*)g_pCitySimulator_0167a690)->AddSubsystem((Ns00ae6240::IQuery04*)subsystem);
  }
  DispatchVehicles& vehicles = (DispatchVehicles&)NounsOf(SP::NounManager())->GetGameDataVector(
      (tMakeDataVector)&CreateGameDataVector, (tDataVectorFn)&Fn_00d3d420,
      (tDataVectorAddFn)&FUN_00ae72d0, (tNounFilterFn)&FUN_00b1e500, 0x18c6de8)->mObjects;
  const int vehicleCount = (int)vehicles.size();
  for (int i = 0; i < vehicleCount; ++i) {
    DispatchVehicle* vehicle = vehicles[i];
    if (vehicle->mType != 0 && vehicle->mType != 1)
      continue;
    if (civFilter != 0) {
      if (SP::NounManager()->GetCivilizationById(vehicle->GetCivilizationId()) != civFilter)
        continue;
    }
    SP::tVehicleOrders* orders = vehicle->GetOrders();
    // vehicle type 0 attacks a city, type 1 converts it
    if (orders->mAction == (vehicle->mType != 0) + SP::kVoAttackCity) {
      INoun_s00be4000* culturalTarget = CastNoun_s00be4000<INoun_s00be4000>((INoun_s00be4000*)orders->mpTarget.mpObject, 0x3d5c477);   // cCulturalTarget
      if (city != 0 && (void*)orders->mpTarget.mpObject != city) {
        if (!culturalTarget)
          continue;
        if (CastNoun_s00be4000<void>(culturalTarget->v30(), 0xee9b2232) != city)                          // cCity
          continue;
      }
    } else {
      if (orders->mAction != SP::kVoAttack)
        continue;
      INoun_s00be4000* building = CastNoun_s00be4000<INoun_s00be4000>((INoun_s00be4000*)orders->mpTarget.mpObject, 0xe9cb8ba);        // cBuilding
      cCreatureLike_s00bc_e5c0* turret = CastNoun_s00be4000<cCreatureLike_s00bc_e5c0>((INoun_s00be4000*)orders->mpTarget.mpObject, 0x436f315);   // cTurret
      if (!(building && building->v84() == city) && !(turret && (void*)turret->GetCommunity() == city))
        continue;
    }
    ((CStub_s00c9_ef20*)vehicle)->FUN_00c9f250();                 // StopAllWeapons
    ((VehicleExt_s00cab550*)vehicle)->FUN_00cac000(0, 0xc, 0);   // SetOrders: no target; 12 is past the named actions
  }
  DispatchSubsystemRef* const first = subsystems.mpBegin;
  DispatchSubsystemRef* const last = subsystems.mpEnd;
  for (DispatchSubsystemRef* ref = first; ref < last; ++ref) {
    IDispatchSubsystem* held = ref->mpObject;
    if (held) held->Release();
  }
  if (first && ((int*)first)[-1] != 0)
    operator delete[](first);
}

// globals this file uses, with the values the game starts with
float g13eb1bc = -1.0f;  // 0x013eb1bc
extern "C" char g_1467f60[20] = { 72, 0, 97, 0, 112, 0, 112, 0, 105, 0, 110, 0, 101, 0, 115, 0, 115, 0, 0, 0 };  // 0x01467f60
extern "C" char g_1467f74[28] = { 69, 0, 110, 0, 116, 0, 101, 0, 114, 0, 116, 0, 97, 0, 105, 0, 110, 0, 109, 0, 101, 0, 110, 0, 116, 0, 0, 0 };  // 0x01467f74
extern "C" char g_1467f90[16] = { 69, 0, 110, 0, 101, 0, 114, 0, 103, 0, 121, 0, 0, 0, 0, 0 };  // 0x01467f90
extern "C" char g_1467fa0[16] = { 72, 0, 101, 0, 97, 0, 108, 0, 116, 0, 104, 0, 0, 0, 0, 0 };  // 0x01467fa0
extern "C" char g_1467fb0[16] = { 72, 0, 117, 0, 110, 0, 103, 0, 101, 0, 114, 0, 0, 0, 0, 0 };  // 0x01467fb0
extern "C" char g_14682ac[84] = { 84, 0, 111, 0, 103, 0, 103, 0, 108, 0, 101, 0, 32, 0, 83, 0, 104, 0, 111, 0, 119, 0, 32, 0, 80, 0, 97, 0, 116, 0, 104, 0, 32, 0, 71, 0, 114, 0, 97, 0, 112, 0, 104, 0, 0, 0, 0, 0, 77, 0, 97, 0, 120, 0, 32, 0, 79, 0, 117, 0, 116, 0, 32, 0, 86, 0, 101, 0, 104, 0, 105, 0, 99, 0, 108, 0, 101, 0, 115, 0, 0, 0, 0, 0 };  // 0x014682ac
extern "C" char g_1468300[36] = { 84, 0, 111, 0, 103, 0, 103, 0, 108, 0, 101, 0, 32, 0, 73, 0, 68, 0, 32, 0, 67, 0, 111, 0, 108, 0, 111, 0, 114, 0, 115, 0, 0, 0, 0, 0 };  // 0x01468300
extern "C" char g_1468324[88] = { 83, 0, 104, 0, 111, 0, 119, 0, 32, 0, 72, 0, 97, 0, 112, 0, 112, 0, 105, 0, 110, 0, 101, 0, 115, 0, 115, 0, 32, 0, 87, 0, 105, 0, 110, 0, 100, 0, 111, 0, 119, 0, 0, 0, 83, 0, 101, 0, 116, 0, 32, 0, 67, 0, 114, 0, 101, 0, 97, 0, 116, 0, 117, 0, 114, 0, 101, 0, 32, 0, 77, 0, 111, 0, 116, 0, 105, 0, 118, 0, 101, 0, 115, 0, 0, 0, 0, 0 };  // 0x01468324
float kC2 = 3.1415927f;  // 0x0156e15c
AttrSlot sCityAttributes[6];  // 0x0156e2a0
extern "C" { char g_168bd4c[32]; }  // 0x0168bd4c
float kEmpty3[3];  // 0x0168bd70
u32 g_169c088 = 0;  // 0x0169c088
extern "C" u32 g_168d248 = 0;  // 0x0168d248
extern "C" int g_156e880 = 0;  // 0x0156e880
extern "C" char DAT_0168c398 = 0;  // 0x0168c398
extern "C" void* g_168bda0 = 0;  // 0x0168bda0
extern "C" void* g_156e16c = 0;  // 0x0156e16c
