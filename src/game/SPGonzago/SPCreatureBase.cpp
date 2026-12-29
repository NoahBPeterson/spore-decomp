// src/game/SPGonzago/SPCreatureBase.cpp -- migrated from slice(s) s013329c0, s00ec0a40, s00c1bad0, s00c17de0, s00c16340, s00c14350, s00c12640, s00c12310, s00c11410, s00c09410, s00c080b0, s00c07480, s00c06630, s00c053b0, s00c22010, s00c1f580, s00c1c9f0, s00c18b40, s00c17350, s00c15310, s00c13340, s00c0eae0, s00c0acd0, s01335000, s00c1d640, s00c1aad0, s00c19b60, s00c104d0, s00c0fa70, s00c0ddb0, s00c0ce80, s00c0bd70 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureBase.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern float sTuning_150c8bc;
extern float sTuning_150c900;
extern "C" void* gCombatantSerializerList;
extern "C" char g_1571798[];
extern "C" void* g_p15816b8;
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
extern "C" unsigned g_15716d0 = 0xbfb0151c;

// s00c19b60's items define the slices' own placement new(size_t, void*); s00c0acd0 adds <algorithm>, which reaches
// <new> through <memory>/<xmemory> (C2084).  Same hand guard as SPGraphicsModelManager.cpp (rewrite.py placement_new_guard).
#define __PLACEMENT_NEW_INLINE
#include "game/types.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPropertyList.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "sse_helpers.h"
#include "SP/cCreatureLocomotion.h"
#include "SP/SPUILayoutHelpers.h"

// unnamed retail callees and globals (address in the comment)
extern float  sTuning_150c8b8, sTuning_150c8b4, sTuning_150c8cc, gEps146a330;
namespace nSPCreatureAnim { extern const float kOne; }
#define gF_1485720 nSPCreatureAnim::kOne
float kCreatureFloatMax = 3.402823466e+38f;   // not const: cl would fold the value into the code, and retail loads it
extern void*  g_16c7aa4;
int gRelationIndexDelta[4] = {0, -1, 0, 1};
#include <math.h>
#include "SP/cSPCreatureBase.h"
#include "SP/cSPTimer.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include <stddef.h>
#include <algorithm>
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cGameTimeManager.h"
#include "SP/cInteractionTarget.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cInteractionAgent.h"
#include "SP/cSpeciesArchetype.h"
#include "SP/cVarListSerializer.h"
#include <string.h>
#include "EA/ResourceMan/Key.h"
#include "SP/cCameraManager.h"
#include "SP/cCivilization.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPCreatureAnimal.h"
#include "SP/GameMode.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cHerd.h"
#include "eastl/list.h"
#include "SP/cPollinator.h"
#include "SP/cRelationshipManager.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cTerrainSphere.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include <float.h>
#include "nSPCreatureAnim/creature_instance_data.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include <stdlib.h>
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "eastl/memory.h"
#include "cSPBoundingBox.h"
#include <xmmintrin.h>
#include <intrin.h>
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "EA/Stopwatch.h"
#include "SP/MathHelpers.h"
struct cStimulusContext;
struct cSPCreatureBase;
cSPCreatureBase* WatchMemoryBlock(cStimulusContext* pContext);  // 0x00d999d0
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct WString_00694c80;
void FUN_00694c80(WString_00694c80 const*, WString_00694c80*);  // 0x00694c80
struct VObj;
extern "C" void* FUN_00ac8960(VObj*) throw(...);  // 0x00ac8960
struct IObj;
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj*, int) throw(...);  // 0x00ac80d0
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct Stimulus;
struct StimulusTarget;
struct ContextInfo;
struct RefObj3;
namespace SP { struct cTelemetryItem_s00d3_9670; }
struct list_0075f3f0 {  // defined in SPEngine/SmallFunctions.cpp
    void clear_0075f3f0();  // 0x0075f3f0
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct LocoPart_s00c4_21b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLocomotion(RefObj3*);  // 0x00c421b0
};
struct Loco_s00d2_0610 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetVelocity();  // 0x00d20610
};
namespace SP {
struct cCreatureModeStrategy_s00d3_9670 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    SP::cTelemetryItem_s00d3_9670* AddStat(unsigned int, unsigned int);  // 0x00d39670
}; }
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    void* GetSpeciesProfile();  // 0x00bef950
}; }
namespace SP { class cTerrainSphere; }
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
void* operator new[](size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
unsigned int* FUN_00bc4030(unsigned int const*, unsigned int const*, unsigned int*);  // 0x00bc4030
namespace SP { void* CastingManager(); }  // 0x00b3d480
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
class cOutStream;
bool WriteUint64Value(cOutStream*, unsigned __int64 const*);  // 0x00aff870
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteKey(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3450
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void FormatUInt64(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ec0
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlInt64(void*, char const*, int); }  // 0x00595a70
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
bool FUN_00c7e9f0(void*, void**);  // 0x00c7e9f0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
void NoOp();  // 0x00c2e4e0
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace eastl { class allocator; }
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
void* PosseSim_Instance();  // 0x00d539d0
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
float DistanceBetweenBodies(rw::math::fpu::Vector3Template<float, 0> const*, float, rw::math::fpu::Vector3Template<float, 0> const*, float, bool);  // 0x00d99a60
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
struct IRefCount_s00bc_a040;
struct IUnknown_s00a0_3da0;
struct PHNode;
struct VarSource;
struct cGameObject;
struct cKillInfo;
namespace CA { struct Vec3; }
namespace EA { namespace Swarm { class cIVisualEffect; } }
namespace SP { class cSpatialObject; }
namespace SP { struct cSpeciesArchetype_s004d_f2d0; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace eastl { struct rbtree_node_base; }
namespace nSPCreatureAnim { struct CreatureEffect; }
struct F_a048a0_s00a0_48a0 { char* f(); };  // 0x00a048a0, SPCreatureAnim/SmallFunctions.cpp
struct AnimGoal;
struct QueuedBlender;
AnimGoal* FindGoalByHandle(QueuedBlender*, unsigned int);  // 0x009ff6f0
struct T3c;
struct SpVec3c { T3c* erase(T3c*, T3c*); };  // 0x00ac4570, SPGonzago/_at_00ac0000.cpp
struct PtrField { void** assign(void**); };  // 0x00ad7ec0, SPGonzago/_at_00ad79d0.cpp
struct cGameData_s00b1_8460 { void* AsInterface(unsigned int) const; };  // 0x00b18460, SPGonzago/SmallFunctions.cpp
struct FixedPool { void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int); };  // 0x00921260
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
struct PoolRehashPolicy {
    int GetNextBucketCount(unsigned int);  // 0x00921360
    int GetBucketCount(int);  // 0x009213c0
};
namespace EA { namespace IO {
bool ReadInt32(IStream*, int*, unsigned int, int);  // 0x0093a780
bool StreamWrite(IStream*, void const*, unsigned int);  // 0x0093a9a0
} }
void PostSoundMessage(unsigned int, unsigned int);  // 0x00572020
namespace SP { struct cAchievementsController { void SetFlags(unsigned int, unsigned int, char); }; }  // 0x00676ed0
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&); }  // 0x0059c190
namespace rw { namespace math { namespace fpu {
__declspec(noalias) unsigned char operator==(Vector3Template<float, 0> const&, Vector3Template<float, 0> const&);  // 0x004232c0
__declspec(noalias) bool operator!=(Vector3Template<float, 0> const&, Vector3Template<float, 0> const&);  // 0x0041dd30
} } }
float SignedAngleNormalized(rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0> const*);  // 0x0069b760
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void SetAvatarProfile(SP::cSpeciesProfile_s004d_f2d0*);  // 0x004df3e0
    SP::cSpeciesArchetype_s004d_f2d0* GetSpeciesArchetype(unsigned int, unsigned int);  // 0x004e0050
    SP::cSpeciesArchetype_s004d_f2d0* GetDefaultArchetype();  // 0x004e01b0
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
}; }
struct cAnimatingCreature_s00a0_27a0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool QueryA(int);  // 0x00a02b40
    int Selector();  // 0x00a02bd0
    bool Detach(int);  // 0x00a02b00
    void SetMode(int const*, unsigned char);  // 0x00a02bf0
};
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool IsBlendingOut(int);  // 0x00a04940
    float FUN_00a049f0(int);  // 0x00a049f0
    bool IsPlayingInfinite(int);  // 0x00a04990
    void FUN_00a04af0(IUnknown_s00a0_3da0*);  // 0x00a04af0
    void FUN_00a047d0(unsigned char);  // 0x00a047d0
};
namespace SP {
class cGonzagoPhysics {  // defined in SPGonzago/_at_00b40000.cpp
public:
    void EnableCreatureCollisions(SP::cSpatialObject*);  // 0x00b453a0
    void DisableCreatureCollisions(SP::cSpatialObject*);  // 0x00b45410
}; }
struct cAgentOrderManager {  // defined in SPGonzago/_at_00bc0000.cpp
    void DeactivateSlot(int);  // 0x00bca040
    void Tick(float);  // 0x00bca350
    unsigned int FindSlot(int, int, int, int);  // 0x00bca0c0
    unsigned int Activate(int, int, IRefCount_s00bc_a040*, float, void*, IRefCount_s00bc_a040*);  // 0x00bca810
};
struct NodePool {  // defined in SPGonzago/_at_00c00000.cpp
    unsigned char* Cur();  // 0x00c05e80
    void Pop();  // 0x00c05ea0
    void AllocChunk(void*);  // 0x00c06070
    void Reset();  // 0x00c05ee0
};
struct TrayData;
struct IVerbTray_s00a4_2730 { TrayData* GetData(); };               // 0x00a42730 (folded getter: the current game mode)
struct TM {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    void SetMission(void*);  // 0x00cd3bf0
    static bool F_cd44e0(SP::cIObjectDatabaseOStream*, void*);  // 0x00cd44e0
};
struct PB {  // defined in SPGonzago/_at_00f10000.cpp
    void SetText(int);  // 0x00f1b640
};
struct SlotMessage {  // defined in SPGonzago/SPCinematicActions.cpp
    void Destruct();  // 0x00421cf0
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
namespace CA {
struct Creature {  // defined in SPCreatureAnim/creature.cpp
    CA::Vec3* get_workspace_origin(CA::Vec3*, unsigned int);  // 0x009b61f0
}; }
namespace nSPCreatureAnim {
struct RetailDynamicsFoot {  // defined in SPCreatureAnim/gait_dynamics.cpp
    void GetPositionXYBits(int*, int*);  // 0x009ce720
}; }
struct anim_qb {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void Foo(int, int);  // 0x00a01f10
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
struct anim_creature_s00a0_5c20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void SetTargetRoot(anim_creature_s00a0_5c20*);  // 0x00a06250
};
struct PHTable {  // defined in SPAudio/AudioSystem.cpp
    void FreeBuckets(PHNode**, unsigned int);  // 0x00a24480
};
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    cGameData_s00b1_81d0();  // 0x00b18660
    unsigned int GetDefinition();  // 0x00b18530
    void DtorBody();  // 0x00b184c0
}; }
#include "SPGonzago/BundleCallees.h"
struct BigObj {  // defined in SPGonzago/SPLocomotiveObject.cpp
    BigObj* ctor();  // 0x00c43860
};
struct cSim_s00b4_8110 {  // defined in SPGonzago/_at_00b40000.cpp
    void Fn_00b48770(cGameObject*, bool);  // 0x00b48770
};
struct HavokSystem {  // defined in SPGonzago/_at_00b50000.cpp
    void FUN_00b5a260(void*, void*);  // 0x00b5a260
};
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
struct State1c {  // defined in SPGonzago/_at_00bc0000.cpp
    void ClearMask(unsigned int);  // 0x00bc9de0
    State1c* Reset();  // 0x00bc9c10
};
struct Rec44;
struct State44 {  // defined in SPGonzago/_at_00bc0000.cpp
    void ReleaseAll();  // 0x00bc9fa0
    void ClearAll();  // 0x00bc9fe0
    State44(unsigned int);  // 0x00bc9ea0
    Rec44* SetupAction(float, unsigned int, void (*)(void*), unsigned int, unsigned int);  // 0x00bc9e30
};
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    cVarListEditor* Construct();  // 0x00bcb2a0
    void Reset();  // 0x00bcb3d0
    void SetListObject(VarSource*);  // 0x00bcb660
};
struct CreatureBase_s00c0_45a0 {  // defined in SPGonzago/_at_00c00000.cpp
    float func4140(int);  // 0x00c04140
    void* Sub4750();  // 0x00c04750
    int Sub4790();  // 0x00c04790
};
struct cGameBundle {  // defined in SPGonzago/_at_00c30000.cpp
    bool IsState0Or4();  // 0x00c35d20
    bool IsState234();  // 0x00c35d40
};
struct Vec {  // defined in SPGonzago/SPLocomotiveObject.cpp
    void FUN_00c44040();  // 0x00c44040
};
struct cMarkerOwner {  // defined in SPGonzago/SPLocomotiveObject.cpp
    void AddMarker(float const*, bool);  // 0x00c446d0
};
namespace SP {
struct cHerd_s00c6_a550 {  // defined in SPGonzago/SPNest.cpp
    void OnAnimalRemoved(void*);  // 0x00c6b440
}; }
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    void AddTraitProgress(float, bool);  // 0x00c756a0
};
struct cTargetList {  // defined in SPGonzago/_at_00c70000.cpp
    cTargetList();    // 0x00c7d700
    ~cTargetList();   // 0x00c7d650
    void ClearAll();  // 0x00c7dba0
};
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
    void Set4(float *);
};
struct cCommunity {  // defined in SPGonzago/_at_00c80000.cpp
    void func60h(unsigned int, unsigned int);  // 0x00c88740
};
struct cCreatureModeStrategy_s00d3_9360 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void OnCreatureEvent(unsigned int, cKillInfo*);  // 0x00d39360
};
namespace SP {
struct cCreatureModeStrategy_s00d3_c970 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void SignalCreatureEvent(unsigned int);  // 0x00d3cdc0
}; }
namespace SP {
struct cLocomotiveObject_s00c4_32e0 {  // defined in SPGonzago/SPLocomotiveObject.cpp
    void Shutdown();  // 0x00c43f90
    void InsertUnique(uint32_t id);   // 0x00c43fe0
}; }
void operator delete[](void*);  // 0x00f47380
float FUN_00bcea30(unsigned int, unsigned int, unsigned int, float);  // 0x00bcea30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
float RandomRange(float, float);  // 0x00572a10
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
using EA::ResourceMan::DatabasePackedFile;
using EA::Random::RandomLinearCongruential;
using SP::cSPTimer;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// plain three-float vector: one copy for the slices that each declared their own
struct Vec3f { float x, y, z; };
struct cVector3 {
    float x, y, z;
};
cVector3 gCreatureZeroVector;                      // 0x0168d910
// the slices' old names, kept for the goto functions that still spell them
typedef Vec3f Vector3_s00c1_aad0;
typedef Vec3f Vec3_s00c1_bad0;

// ---- items of slice s00c0bd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float  gF_1572040;
extern uint8_t g_169e37c;
namespace SP {
extern char g_KeyboardGoalActive;             // 0x0169e381
}
extern float g_169e384;   // 0x0169e384
void  __cdecl FUN_00ef1930(void*, float);              // 0xef1930
struct cSim {
  void FUN_00ef1930(int a, float b);                   // 0xef1930
};
int   __cdecl FUN_00ebfd50(int, int);                  // 0xebfd50
bool  __cdecl FUN_00c0b1c0(unsigned int, unsigned int*, unsigned int);         // 0xc0b1c0
bool  __cdecl FUN_00c0b220(unsigned int, unsigned int*);              // 0xc0b220
extern "C" void* __cdecl CreatureFlags() throw(...);                          // 0xd2e340
extern "C" void* __cdecl FUN_00c0c320(void*) throw(...);                     // 0xc0c320
struct GameDataFields {
  int GetFieldValues(void* fields);                            // 0x00b18420
};
struct LocoFields {
  int GetFieldValues(void* fields);                            // 0x00c0af90
};
struct CreatureBaseMgr {
  int FUN_00ba3f90(void* key, void* avatar, void* self);       // 0x00ba3f90
};
struct GameNounManager_s00c0_bd70 {
  void* GetAvatar();                                           // 0x00b1fdb0
};
struct behavior_stimuli {
  void* Play(uint32_t a, uint32_t b);                           // 0x00bc96a0
  void* Set(void* stimulus, uint32_t value, float timeout, void* obj); // 0x00bc97f0
  void  ClearAll(uint32_t a, uint32_t b);                       // 0x00bc98f0
};
struct GameModeObject {
  void* Get();                                                 // 0x00c04750
};
struct PlanetModelObj {
};
struct Object1734 {
  void FUN_009ce720(int*, int*);                               // 0x009ce720
};
struct OrderManagerExec {
  int FindSlot(int, int, void*, int);                          // 0x00bca0c0
};
struct LocomotiveObject {
};
struct Entity388 { uint8_t mPad0[0x388]; uint8_t m388; };
struct CreatureB20    { uint8_t mPad0[0x544]; int m544; };
struct GameModeResult { uint8_t mPad0[0x490]; float m490; };
struct StimulusResult {
  uint8_t mPad0[0xc];
  int m0c;
  int m10;
  uint8_t mPad14[0x2c - 0x14];
  int m2c;
};
struct TransitionObject {
  uint8_t mPad0[0x135];
  uint8_t m135;
  uint8_t mPad136[0x5a8 - 0x136];
  uint8_t mSub5a8[4];
  uint8_t mPad5ac[0xb5e - 0x5ac];
  uint8_t mB5e;
};
struct TransitionState {
  float m0, m4, m8;
  uint8_t mPad0c[0x3c - 0xc];
  void* m3c;
  void* m40;
};
struct Global169e370 { uint8_t mPad0[0xf]; uint8_t mF; uint8_t m10; uint8_t m11; };
struct AnimCreatureExec {
  uint8_t mPad0[0x17c];
  void* m17c;
  uint8_t mPad180[0x188 - 0x180];
  void* m188;
  bool IsOrientStopAnim(uint32_t id);                           // 0x00a02740
  bool IsBlendingOut(void* p);                                   // 0x00a04940
};
struct OrderFlagsExec {
  uint8_t  mPad0[0x61c];
  uint32_t m61c;
  uint8_t  mPad620[0x698 - 0x620];
  uint32_t m698;
  uint32_t m69c;
  uint32_t m6a0;
};
struct LocomotionExec {
  uint8_t  mPad0[0x58];
  uint8_t  mSub58[0xc0 - 0x58];   // embedded vtable object
  uint8_t  mSubC0[4];             // embedded vtable object at +0xc0
  uint8_t  mPadC4[0x110 - 0xc4];
  uint32_t m110;
  uint8_t  mPad114[0x137 - 0x114];
  uint8_t  m137;
  uint8_t  mPad138[0xb20 - 0x138];
  OrderFlagsExec* mB20;
  uint8_t  mPadB24[0xb48 - 0xb24];
  OrderManagerExec* mB48;
  uint8_t  mPadB4c[0xb54 - 0xb4c];
  AnimCreatureExec* mB54;
  uint32_t mB58;
  uint8_t  mPadB5c[0xbbc - 0xb5c];
  float    mBbc;
  uint8_t  mPadBC0[0xe3c - 0xbc0];
  int      mE3c;
  uint8_t  mPadE40[0xe62 - 0xe40];
  uint8_t  mE62;
  uint8_t  mPadE63[0xe84 - 0xe63];
  Entity388* mE84;
  uint8_t  mPadE88[0xf98 - 0xe88];
  void*    mF98;
};
struct C_s00c0_bd70 : SP::cSPCreatureBase {
  // simple accessors
  bool __thiscall Pred70(int x);
  bool __thiscall Preda0(int x);
  float __thiscall GetA();  // 0x00c0c010 (C::GetA)
  float __thiscall GetB();  // 0x00c0c040 (C::GetB)
  float __thiscall Get574();  // 0x00c0c0d0 (C::Get574)
  bool __thiscall Flag388();  // 0x00c0c0e0 (C::Flag388)
  bool __thiscall Flag389();  // 0x00c0c100 (C::Flag389)
  uint32_t __thiscall FlagF();  // 0x00c0c310 (C::FlagF)
  void __thiscall SetE84(void* p);  // 0x00c0c180 (C::SetE84)
  float __thiscall Speed1(char b);  // 0x00c0c1c0 (C::Speed1)
  int  __thiscall FindIndex(int key);  // 0x00c0c080 (C::FindIndex)
  int __thiscall CallFind13();  // 0x00c0c140 (C::CallFind13)
  void __thiscall CallFind27();  // 0x00c0c160 (C::CallFind27)
  void __thiscall IsDefaultSpecies_();  // 0x00c0c2d0 (C::IsDefaultSpecies_)
  C_s00c0_bd70*   __thiscall CopyRec(void* src);  // 0x00c0c3e0 (C::CopyRec)
  C_s00c0_bd70*   __thiscall QuatHalf(float a);  // 0x00c0c4b0 (C::QuatHalf)
  int  __thiscall RelationIndex(int idx, char b);  // 0x00c0ce30 (C::RelationIndex)
  __declspec(noinline) int __thiscall Cdb0();
  void __thiscall C200(float f);  // 0x00c0c200 (C::C200)
  int  __thiscall C0bd70(void* fields);
  void __thiscall C0bee0(int a, int b);  // 0x00c0bee0 (C::C0bee0)
  void __thiscall C0bf10(int a,int b,int c,int d,float e,int f,int g,int h,int i,int j,char k);
  int  __thiscall C0c250_();
  void Execute(bool useStopMode, const int& currentAnimation, int& animation, int& nextAnimation);  // 0x00c0c630
  void __thiscall C0c4b0(float a);
  bool __thiscall C0bb90();                                     // 0x00c0bb90
};
struct C : SP::cSPCreatureBase {
  // simple accessors
  bool __thiscall Pred70(int x);
  bool __thiscall Preda0(int x);
  float __thiscall GetA();
  float __thiscall GetB();
  float __thiscall Get574();
  bool __thiscall Flag388();
  bool __thiscall Flag389();
  uint32_t __thiscall FlagF();
  void __thiscall SetE84(void* p);
  float __thiscall Speed1(char b);
  int  __thiscall FindIndex(int key);
  int __thiscall CallFind13();
  void __thiscall CallFind27();
  bool __thiscall IsDefaultSpecies_();
  C*   __thiscall CopyRec(void* src);
  C*   __thiscall QuatHalf(float a);
  int  __thiscall RelationIndex(int idx, char b);
  __declspec(noinline) int __thiscall Cdb0();
  void __thiscall C200(float f);
  int  __thiscall C0bd70(int x);
  void __thiscall C0bee0(int a, int b);
  void __thiscall C0bf10(int a,int b,int c,int d,int e,int f,int g,int h,int i,int j,int k,char l);
  void __thiscall C0c250_();
  void __thiscall C0c4b0(float a);
  void __thiscall C0ccc0(float f);
};
struct CCommunityStub { };
// ---- items of slice s00c0bd70 end

// ---- items of slice s00c0ce80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl Grid_ResetEntry(double, void*, void*, void*, int, int) throw(...); // 0x00bc86e0
struct F_ce30   { int   __thiscall f(int, int); };        // 0x00c0ce30
struct F_f31500 { float __thiscall f(SP::cSPCreatureBase*, int); };   // 0x00f31500
F_f31500* __cdecl FUN_00c03260();                         // 0x00c03260
struct F_a02bf0 { void  __thiscall f(int, int); };        // 0x00a02bf0
struct F_a062a0 { void  __thiscall f(int, int); };        // 0x00a062a0
struct F_a06250 { };             // 0x00a06250
struct F_c0b9d0 { void  __thiscall f(float); };           // 0x00c0b9d0
struct F_b316c0 { long long __thiscall f(); };            // 0x00b316c0
struct F_a05270 { };          // 0x00a05270
struct F_a048a0 { float* __thiscall f(); };                // 0x00a048a0
struct F_c0c080 { };              // 0x00c0c080
struct F_c88670 { };           // 0x00c88670
struct F_d9030 {
    const eastl::vector<unsigned long, eastl::sp_vector_allocator>& __thiscall f(SP::cAnimatingCreature*) const;   // 0x004d9030
};
float* __cdecl FUN_0099c1a0(void*, void*, void*);          // 0x0099c1a0
#define G32(a)  (*(uint32_t*)(a))
#define GF(a)   (*(float*)(a))
struct CCB_s00c0_ce80 : SP::cSPCreatureBase {
    float __thiscall ce80(int, int);
    void  __thiscall cf50();  // 0x00c0cf50 (CCB::cf50)
    float __thiscall cfa0(int, char);  // 0x00c0cfa0 (CCB::cfa0)
    void  __thiscall cff0(int);  // 0x00c0cff0 (CCB::cff0)
    int   __thiscall d050(float);  // 0x00c0d050 (CCB::d050)
    void  __thiscall d0c0(uint32_t, bool);  // 0x00c0d0c0 (CCB::d0c0)
    void  __thiscall d1e0(int);  // 0x00c0d1e0 (CCB::d1e0)
    void  __thiscall d200(int, int);  // 0x00c0d200 (CCB::d200)
    void  __thiscall d240();  // 0x00c0d240 (CCB::d240)
    float* __thiscall d310(float*, int);
    void  __thiscall d340(int);  // 0x00c0d340 (CCB::d340)
    void  __thiscall UpdateHunger(float);
    void  __thiscall d950(char);
    void  __thiscall d970(float*);
    void  __thiscall d9b0();
    int   __thiscall dac0();
    int   __thiscall db10();
    int   __thiscall db60();
    void  __thiscall dd40(float*);  // 0x00c0dd40 (CCB::dd40)
    void  __thiscall dd70(float*, float);
};
float __cdecl FUN_00c0db80(float, int);   // 0x00c0db80
float __cdecl FUN_00c0dcb0(float);        // 0x00c0dcb0
struct CCB : SP::cSPCreatureBase {
    float __thiscall ce80(int, int);                  // 0x00c0ce80
    void  __thiscall cf50();
    float __thiscall cfa0(int, char);
    void  __thiscall cff0(int);
    int   __thiscall d050(float);
    void  __thiscall d0c0(uint32_t, bool);
    void  __thiscall d1e0(int);
    void  __thiscall d200(int, int);
    void  __thiscall d240();
    float* __thiscall d310(float*);
    void  __thiscall d340(int);
    void  __thiscall UpdateHunger(float);
    void  __thiscall d950(char);
    void  __thiscall d970(float*);
    void  __thiscall d9b0();
    int   __thiscall dac0();
    int   __thiscall db10();
    int   __thiscall db60();
    void  __thiscall dd40(float*);
    void  __thiscall dd70(float*, float);
};
// ---- items of slice s00c0ce80 end

// ---- items of slice s00c0ddb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl FUN_009ff6f0(void*, void*);   // 0x009ff6f0
namespace SP { void* __cdecl CreatureAnimManager(); }                // 0x0067cb20
void  __cdecl FUN_011e07ef(void*);           // 0x011e07ef
struct F_58     { void  __thiscall f(float*); };      // 0x00c886d0 cCommunity::func58h
struct F_cab60  { };         // 0x009cab60
struct F_a02b40 { char  __thiscall f(int); };         // 0x00a02b40
struct F_a04940 { char  __thiscall f(int); };         // 0x00a04940
struct F_a02b20 { char  __thiscall f(int); };         // 0x00a02b20
struct F_a04990 { char  __thiscall f(int); };         // 0x00a04990
struct F_a049f0 { float __thiscall f(int); };         // 0x00a049f0
struct F_c232c0 { char  __thiscall f(); };            // 0x00c232c0
struct F_bfc5f0 { void* __thiscall f(); };            // 0x00bfc5f0
struct RelBook { int GetRelLevel(uint32_t politicalId, uint32_t otherPoliticalId, int flag); };   // 0x00d00a70
struct F_c04750 { };      // 0x00c04750
struct VQuery3 { virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void* Query(int); };
struct F_d9b0   { };            // 0x00c0d9b0 (slice 117)
struct CCMInner {
    uint32_t pad_00[0x17c / 4];  // +0x000
    F_cab60* mpTable_17c;        // +0x17c  lookup object (find by id)
};
struct CCM_s00c0_ddb0 : SP::cSPCreatureBase {
    void  __thiscall ddb0(float*);  // 0x00c0ddb0 (CCM::ddb0)
    char  __thiscall de30();  // 0x00c0de30 (CCM::de30)
    void  __thiscall de60(int, int);
    bool  __thiscall dee0(int, int*, char);  // 0x00c0dee0 (CCM::dee0)
    void* __thiscall dfb0(int);
    void* __thiscall dfd0(int);
    char  __thiscall e000(int, int);
    void* __thiscall e040();  // 0x00c0e040 (CCM::e040)
    bool  __thiscall e070(int);  // 0x00c0e070 (CCM::e070)
    bool  __thiscall e0c0(int);  // 0x00c0e0c0 (CCM::e0c0)
    char  __thiscall e120(int);  // 0x00c0e120 (CCM::e120)
    char  __thiscall e170(int);
    bool  __thiscall e2c0(int);
    void* __thiscall e370();  // 0x00c0e370 (CCM::e370)
    float __thiscall e3a0();  // 0x00c0e3a0 (CCM::e3a0)
    char  __thiscall e3d0();  // 0x00c0e3d0 (CCM::e3d0)
    char  __thiscall e420();  // 0x00c0e420 (CCM::e420)
    float __thiscall e480();
    float __thiscall e4f0();  // 0x00c0e4f0 (CCM::e4f0)
    void* __thiscall e580();
    void  __thiscall e5f0(float);  // 0x00c0e5f0 (CCM::e5f0)
    void  __thiscall e640(int);  // 0x00c0e640 (CCM::e640)
    int   __thiscall e660();  // 0x00c0e660 (CCM::e660)
    int   __thiscall e680(int);  // 0x00c0e680 (CCM::e680)
    int   __thiscall e6a0();
    char  __thiscall e8d0(int, int);
};
struct CCM : SP::cSPCreatureBase {
    void  __thiscall ddb0(float*);
    char  __thiscall de30();
    void  __thiscall de60(int, int);
    char  __thiscall dee0(int, int*, char);
    void* __thiscall dfb0(int);
    void* __thiscall dfd0(int);
    char  __thiscall e000(int, int);
    void* __thiscall e040();
    bool  __thiscall e070(int);
    bool  __thiscall e0c0(int);
    char  __thiscall e120(int);
    char  __thiscall e170(int);
    bool  __thiscall e2c0(int);
    void* __thiscall e370();
    float __thiscall e3a0();
    char  __thiscall e3d0();
    char  __thiscall e420();
    float __thiscall e480();
    float __thiscall e4f0();
    void* __thiscall e580();
    void  __thiscall e5f0(float);
    void  __thiscall e640(int);
    int   __thiscall e660();
    int   __thiscall e680(int);
    int   __thiscall e6a0();
    char  __thiscall e8d0(int, int);
};
// ---- items of slice s00c0ddb0 end

// ---- items of slice s00c0fa70 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  __cdecl FUN_00c0b030(void*, void*);            // 0x00c0b030
void  __cdecl FUN_00c10050(uint32_t, int, int, int, char); // 0x00c10050
void  __cdecl FUN_00c10230(int, int, int, int);      // 0x00c10230
struct F_a01f10 { void  __thiscall f(int, int); };   // 0x00a01f10
struct F_a047d0 { void  __thiscall f(int); };        // 0x00a047d0
struct F_f9b0   { char* __thiscall f(int, void*); }; // 0x00c0f9b0
struct AnimBinding {
    uint32_t id;        // +0x00
    int32_t  maskBit;   // +0x04  bit index into the lookup mask (0 = empty slot)
    uint32_t f08;       // +0x08
    uint32_t f0c;       // +0x0c
    uint32_t f10;       // +0x10
    float    weight;    // +0x14
    char     flags;     // +0x18
    int32_t  handle;    // +0x1c
    void*    target;    // +0x20
};
struct CAN {
    char         _pad0[0xb48];
    void*        playCtx;    // +0xb48  animation play context (thiscall receiver)
    char         _pad2[8];
    void*        animCtx;    // +0xb54  animation subsystem context
    char         _pad1[0xe40 - 0xb58];
    AnimBinding* bindBegin;  // +0xe40
    AnimBinding* bindEnd;    // +0xe44
    void* __thiscall fa70(uint32_t, uint32_t*);
    void  __thiscall fae0(int);
    void  __thiscall fb40(int);
    void  __thiscall fb80(int, int);
    __declspec(noinline) void* __thiscall fe30(void*);
};
struct CANCtx {
    char  _pad0[0x17c];
    void* remapTable;   // +0x17c
    char  _pad1[4];
    void* bindingDst;   // +0x184  -> F_a01f10 receiver
};
struct AnimPlayCtx {
    void __thiscall Play(int, int, void*, float, void*, int);   // 0x00bca810
};
struct AnimSlotSrc {
    char  _pad0[0x10c];
    float weight;       // +0x10c
};
struct AnimParamObj {   // the caller's animation-object argument
    char  _pad0[0xfbc];
    void* sub;          // +0xfbc
};
struct AnimFbcObj {     // *(AnimParamObj+0xfbc)
    char  _pad0[0x2c0];
    void* sub;          // +0x2c0
};
struct Anim2c0Obj {     // *(AnimFbcObj+0x2c0)
    char  _pad0[8];
    void* sub;          // +0x08
};
struct Anim08Obj {      // *(Anim2c0Obj+0x08)
    char  _pad0[0x64];
    void* finder;       // +0x64  object with the +0xc lookup method
};
// ---- items of slice s00c0fa70 end

// ---- items of slice s00c104d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kPi;     // 0x0157174c
float gTwoPi = 0.0f;        // 0x0168d960 (dynamic-initialized)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vector3 Cross(const Vector3& b) const
    {
        return Vector3(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
    float Dot(const Vector3& b) const { return x * b.x + y * b.y + z * b.z; }
    float LengthSq() const { return x * x + y * y + z * z; }
    Vector3 operator+(const Vector3& b) const { return Vector3(x + b.x, y + b.y, z + b.z); }
    Vector3 operator-(const Vector3& b) const { return Vector3(x - b.x, y - b.y, z - b.z); }
    Vector3 operator*(float s) const { return Vector3(x * s, y * s, z * s); }
    Vector3 operator-() const { return Vector3(-x, -y, -z); }
};
struct Quaternion {
    float x, y, z, w;
    Quaternion() {}
    Quaternion(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
inline Quaternion AxisAngle(const Vector3& axis, float angle)
{
    float h = angle * 0.5f;
    float s = sinf(h);
    float c = cosf(h);
    return Quaternion(axis.x * s, axis.y * s, axis.z * s, c);
}
// Clamp: the vetted SseClamp in sse_helpers.h

inline float SmoothStep(float v)
{
    v = SseClamp(v, 0.0f, 1.0f);
    return (3.0f - v * 2.0f) * v * v;
}
inline Vector3 NormalizeSafe(const Vector3& v)
{
    float inv = 1.0f / sqrtf(v.LengthSq() + 1e-8f);
    return v * inv;
}
inline Vector3 Reject(const Vector3& v, const Vector3& n)
{
    float d = v.Dot(n);
    return v - n * d;
}
Vector3 RotateVector(const Vector3& v, const Quaternion& q);                  // 0x0059aed0
__forceinline float SignedAngle(const Vector3& a, const Vector3& b, const Vector3& axis) { return SignedAngleNormalized((const RwVector3*)&a, (const RwVector3*)&b, (const RwVector3*)&axis); }
struct Vec3;
struct cPlanetModel {
    static cPlanetModel* Get();                       // 0x00b3d350
    Vec3* GetNormalAt(Vec3*, const Vec3*);             // 0x00b7e3b0
    float GetScale();                                  // 0x00b7e490
};
static inline float WrapAngleMod(float a)
{
    float x = (float)fmod((double)a, (double)gTwoPi);
    if (x > kPi)
        return x - gTwoPi;
    if (x < -kPi)
        return x + gTwoPi;
    return x;
}
// ---- items of slice s00c104d0 end

// ---- items of slice s00c19b60 begin (TODO(rewrite): local stubs, replace by canonical classes)
static uint32_t g_CooldownThreshold = 750;                   // 0x015716d4
inline void* operator new(size_t, void* p) { return p; }
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                          // 0x00f473a0
struct RefObj {
    virtual int AddRef();       // 0x00
    virtual int Release();      // 0x04
};
template <class T> struct AutoRefCount {
    T* mpObject;
    __declspec(noalias) AutoRefCount(T* p);                              // 0x00572660 (ret 4)
    __forceinline AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};
typedef AutoRefCount<RefObj> ObjRef;
// The inlined eastl::list<ObjRef>::push_back and its allocator (eastl/list.h gives the layout only).
void* operator new(size_t size, size_t alignment, size_t alignmentOffset, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct ListAllocator {
    __forceinline void* allocate(size_t n, int flags = 0)
    {
        return operator new(n, "Simulator", flags, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    __forceinline void* allocate(size_t n, size_t alignment, size_t offset, int flags = 0)
    {
        return operator new(n, alignment, offset, "Simulator", flags, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xe1);
    }
};
__forceinline void* AllocateMemory(ListAllocator& a, size_t n, size_t alignment, size_t alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
typedef eastl::ListNode<ObjRef> EffectNode;
__forceinline void InsertNode(eastl::ListNodeBase* pNode, eastl::ListNodeBase* pNext)
{
    pNode->mpNext = pNext;
    pNode->mpPrev = pNext->mpPrev;
    pNext->mpPrev->mpNext = pNode;
    pNext->mpPrev = pNode;
}
struct EffectList : public eastl::list<ObjRef, ListAllocator> {
    __forceinline void push_back(const ObjRef& value) { DoInsertValue(&mNode, value); }
    __forceinline void DoInsertValue(eastl::ListNodeBase* pNode, const ObjRef& value)
    {
        EffectNode* const pNodeNew = DoCreateNode(value);
        InsertNode(pNodeNew, pNode);
    }
    __forceinline EffectNode* DoCreateNode(const ObjRef& value)
    {
        EffectNode* const pNode = DoAllocateNode();
        ::new ((void*)&pNode->mValue) ObjRef(value);
        return pNode;
    }
    __forceinline EffectNode* DoAllocateNode() { return (EffectNode*)AllocateMemory(mAllocator, sizeof(EffectNode), 4, 0); }
};
struct CBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsProtected();                 // 0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4();
    virtual void Kill(int a);                   // 0xc8
    void FUN_00c19940(int a);                   // 0x00c19940 (ret 4)
    uint8_t pad4[0x58 - 0x4];
};
struct CLoco {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3f* GetVector();         // 0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual bool IsLocomotive();                // 0x58
    void FUN_00c41d60(const Vec3f* v);        // 0x00c41d60 (ret 4)
    void FUN_00c446d0(const Vec3f* v, int a); // 0x00c446d0 (ret 8)
    uint8_t pad4[0x1f0 - 0x4];
    int mState1f0;                              // +0x1f0
    __forceinline void ThrowBack(Vector3& tmp, const cSPVector3& dir)
    {
        const float nx = tmp.x, ny = tmp.y, nz = tmp.z;
        const float tx = nx * 2.0f, ty = ny * 2.0f, tz = nz * 2.0f;
        tmp = Vector3(tx + dir.x, ty + dir.y, tz + dir.z) * 4.0f;
        FUN_00c41d60((const Vec3f*)&tmp);
        tmp = Vector3(tx + dir.x, ty + dir.y, tz + dir.z);
        FUN_00c446d0((const Vec3f*)&tmp, 0);
    }
    // The extra inline level is steering: it moves cl's symbol keys, which order the operands of the additions above.
    __forceinline void KnockBack(Vector3& tmp, const cSPVector3& dir) { ThrowBack(tmp, dir); }
    uint8_t pad1f4[0x4e8 - 0x1f4];
};
struct CTypeObj { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                  virtual void v10(); virtual void v14(); virtual void v18();
                  virtual int GetType(); };     // 0x1c
struct CAgent {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual CTypeObj* GetTypeObj();             // 0x20
    uint8_t pad4[0xc0 - 0x5c];
};
struct CManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void Post(uint32_t id, void* data, const Vec3f* v);   // 0x60
};
struct StateObj { uint8_t pad[0x2c]; int mState; };
extern "C" bool FUN_00ba6650(uint32_t id) throw(...);                              // 0x00ba6650 (cdecl)
RefObj* FUN_00c11690(uint32_t id, CBase* b, void* attacker); // 0x00c11690 (cdecl)
class cSPCreatureBase_s00c1_5310;
extern "C" float __cdecl FUN_00c161f0_impl(float amount, cSPCreatureBase_s00c1_5310* creature) throw(...);  // 0x00c161f0
struct TerrainObj;
double FUN_00c16340(float damage, TerrainObj* b);             // 0x00c16340 (cdecl)
float FUN_00c0dcb0(float damage, CBase* b);                  // 0x00c0dcb0 (cdecl)
struct Profile {
    uint8_t  pad[0x648];
    int      mCount648;
    uint8_t  pad64c[0x660 - 0x64c];
    uint32_t mCount660;
    uint32_t mCount664;
    uint32_t mCount668;
};
// The creature with its bases at their retail offsets (the generated SP::cSPCreatureBase puts SP::cCombatant at 0x4d0, retail at 0x5a8).
class cCreatureCombatant : public CBase /* +0x0 */, public CAgent /* +0x58 */, public CLoco /* +0xc0 */, public SP::cCombatant /* +0x5a8 */ {
public:
    uint8_t  pad1[0xb20 - 0x5a8 - sizeof(SP::cCombatant)];
    Profile* mpProfile;         // +0xb20
    uint8_t  pad2[0xb58 - 0xb24];
    uint32_t mGeneralFlags;     // +0xb58 (bit 9 tested)
    uint8_t  pad3[0xe84 - 0xb5c];
    uint8_t* mpOverride;        // +0xe84 (byte +0x388)
    uint8_t  pad4[0xf80 - 0xe88];
    uint32_t mCooldown;         // +0xf80
    EffectList mEffects;        // +0xf84

    __forceinline bool IsEffectReady() const { return mCooldown > g_CooldownThreshold; }
    __forceinline void AddEffect(RefObj* o)
    {
        if (o) {
            ObjRef ref(o);
            mEffects.push_back(ref);
        }
    }
    __forceinline bool IsEpic() { return mpOverride != 0 && mpOverride[0x388] != 0; }
    virtual void TakeHit(float damage, unsigned int attackerPID, SP::cCombatant::eDamageType damageType, const cSPVector3& dir, SP::cCombatant* attacker);   // 0x00c1a3c0
};
static __forceinline bool IsGameMode(uint32_t mode) { return (uint32_t)SP::GetCurrentGameMode() == mode; }
static __forceinline bool GetBit(uint32_t v, int n) { return ((v >> n) & 1) != 0; }
// ---- items of slice s00c19b60 end

// ---- items of slice s00c1aad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kLeapMargin;                                     // 0x01582fd8 (3.0)
extern const float kLeapSpeedDefault;                               // 0x01582fc0 (10.0)
struct Element_s00c1_b020 {
    float mData[4];
    __forceinline ~Element_s00c1_b020() {}
};
struct cLocomotionRequest {
    Element_s00c1_b020* mpBegin;                                    // +0x00 a vector of elements with an empty destructor
    Element_s00c1_b020* mpEnd;                                      // +0x04
    uint32_t pad[0x6c / 4];
    cLocomotionRequest();                                           // 0x00ac9850
    cLocomotionRequest(const Vec3f* pos, float a, float b);       // 0x00ad29d0 (ret 0xc)
    __forceinline ~cLocomotionRequest()
    {
        for (Element_s00c1_b020* element = mpBegin; element < mpEnd; ++element)
            element->~Element_s00c1_b020();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
class Body {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual const Vec3f* GetPos();                                // 0x2c
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22();
    virtual const Vec3f* GetForward(Vec3f* out);                // 0x5c
    virtual void s24(); virtual void s25(); virtual void s26();
    virtual const float* GetBounds(float* out);                     // 0x6c (6 floats: min, max)
    virtual void s28();
    virtual float GetRadius();                                      // 0x74
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void Submit(const cLocomotionRequest& req);             // 0xdc
    void FUN_00c446d0(const Vec3f* v, bool flag);                 // 0x00c446d0 (ret 8)
};
class PlanetModel {
public:
    float GetRadiusAt(const Vec3f* pos);                          // 0x00b7ef70 (ret 4)
    float FUN_00b82310(Vec3f* p);                                 // 0x00b82310 (ret 4)
};
PlanetModel* GetPlanetModel();                                      // 0x00b3d350
class IQueryTarget {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void* Query(uint32_t id);                               // 0x5c
};
class cObjB48 {
public:
    void Tick(float fTime);                                          // 0x00bca350
};
struct cSPCreatureBase {
public:
    uint32_t vptr;
    char pad04[0xbc];
    Body mBody;                      // +0xc0
    char padc4[0x110 - 0xc4];
    uint32_t mFlags;                 // +0x110
    char pad114[0x137 - 0x114];
    bool mbLeaping;                  // +0x137
    char pad138[0x2a0 - 0x138];
    float mTurnRate;                 // +0x2a0
    char pad2a4[0x2b0 - 0x2a4];
    int mState;                      // +0x2b0
    char pad2b4[0xb20 - 0x2b4];
    SP::cSpeciesProfile* mpSpecies;  // +0xb20
    char padb24[0xb48 - 0xb24];
    cObjB48* mpB48;                  // +0xb48
    char padb4c[0xb58 - 0xb4c];
    unsigned int mMovePad0 : 8;      // +0xb58 bits 0..7
    unsigned int mbFlagB8 : 1;       // +0xb58 bit 8
    unsigned int mbFlagB9 : 1;       // +0xb58 bit 9
    unsigned int mMovePad1 : 22;
    char padb5c[0xb5e - 0xb5c];
    uint8_t mbB5E;                   // +0xb5e
    char padb5f[0xb63 - 0xb5f];
    uint8_t mbB63;                   // +0xb63
    char padb64[0xbb0 - 0xb64];
    bool mbBB0;                      // +0xbb0
    char padbb1[0xbb4 - 0xbb1];
    uint32_t mBB4;                   // +0xbb4 (sprint countdown)
    char padbb8[0xe58 - 0xbb8];
    float mE58;                      // +0xe58
    char pade5c[0xe7c - 0xe5c];
    IQueryTarget* mpTargetHolder;    // +0xe7c
    char pade80[0xf80 - 0xe80];
    uint32_t mnF80;                  // +0xf80
    char padf84[0xf98 - 0xf84];
    int mF98;                        // +0xf98
    char padf9c[4];
    int mFA0;                        // +0xfa0
    union {
        uint32_t mnFA4;              // +0xfa4
        struct {
            unsigned int mFA4Pad0 : 5;
            volatile unsigned int mbSpeedBoost : 1;   // +0xfa4 bit 5
            unsigned int mFA4Pad1 : 26;
        };
        struct {
            unsigned int mFA4Lo : 5;
            volatile unsigned int mFA4Hi : 27;        // bits 5..31 (bit 0 = speed boost)
        };
    };
    char padfa8[4];

    float FUN_00c0ce80(int a, int b);                               // 0x00c0ce80 (ret 8)
    void ApplyWave(float f);                                     // 0x00c15dc0 (ret 4)

    void InterruptAnimation(uint32_t id, int a, int b);             // 0x00c12310 (ret 0xc)
    void FUN_00c1b020(int arg);
    void FUN_00c1cdd0(int n);                                       // 0x00c1cdd0
    void FUN_00c1aad0(unsigned int ms);                             // 0x00c1aad0
    __forceinline void UpdateSpeed(int baseSpeed);
    void FUN_00c201a0(uint8_t a, uint32_t b, uint32_t c);           // 0x00c201a0
    void FUN_00c213d0(int nElapsed);                                // 0x00c213d0
};
struct TargetCreature {
    char pad[0xc0];
    Body mBody;
};
// ---- items of slice s00c1aad0 end

// ---- items of slice s00c1d640 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gChargeScale = 10.0f;                                              // 0x01572058 (10.0)
float gBoundScale = 1.5f;                                               // 0x01572054 (1.5)
typedef unsigned int uint;
struct UIntVector {
    uint* mpBegin;
    uint* mpEnd;
    uint* mpCapacity;
    uint mAllocator[2];
    void DoInsertValue(uint* position, const uint& value);              // 0x004558a0 (ret 8)
    void push_back(const uint& v)
    {
        if (mpEnd < mpCapacity) {
            uint* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
        }
    }
    ~UIntVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct AbilityMask {
    uint w[3];
    bool test(uint id) const
    {
        if (id >= 0x58)
            return false;
        return (w[id >> 5] & (1u << (id & 0x1f))) != 0;
    }
};
struct Ability {
    char pad0[8];
    uint id;                    // +0x08
    int mKind;                  // +0x0c
    char pad10[0x2c];
    float f3c;                  // +0x3c
    char pad40[0x44];
    float f84;                  // +0x84
    char pad88[0x14];
    float f9c;                  // +0x9c
    char pada0[8];
    float fa8;                  // +0xa8
    char padac[0x48];
    float ff4;                  // +0xf4
    char padf8[8];
    float f100_pad;
    float f104;                 // +0x104  (cost)
    char pad108[0xc];
    unsigned char mbBusy;       // +0x114
    char pad115[0xb];
    int m120;                   // +0x120
    float GetBound(bool upper); // 0x004d3d70 (ret 4)
};
struct Entry { float f0; float f4; float f8; float fc; };               // 16-byte per-ability state
struct TypeObj {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual uint GetType();                                      // slot 8 (+0x20)
};
struct TypeHolder {
virtual void s0();
virtual void s1();
virtual void s2();
    virtual TypeObj* Get();                                             // slot 3 (+0xc)
};
struct Body_s00c1_d640 {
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
    virtual const void* GetPos();                                       // slot 11 (+0x2c)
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
    virtual float GetRadius();                                          // slot 29 (+0x74)
    const void* GetBodyPos();                                           // 0x00c42de0
};
struct Creature {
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
    virtual Creature* Query(uint id);                                   // slot 23 (+0x5c)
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
    virtual uint GetAbilityCount();                                     // slot 44 (+0xb0)
    virtual Ability* GetAbility(uint index);                            // slot 45 (+0xb4)
    char pad04[0xbc];
    Body_s00c1_d640 mBody;                                                         // +0xc0 (secondary base with vptr)
    char padc4[0xa94];
    uint mFlags;                                                        // +0xb58
    char padb5c[0x54];
    unsigned char mbNoBonus;                                            // +0xbb0
    char padbb1[0x77];
    Entry* mpEntries;                                                   // +0xc28
    char padc2c[0x22c];
    float mEnergy;                                                      // +0xe58
    char pade5c[0x20];
    TypeHolder* mpTypeHolder;                                           // +0xe7c
    char pade80[0xc];
    uint mActiveAbility;                                                // +0xe8c
    char pade90[0x7e0];
    uint mCooldownCount;                                                // +0x1670

    bool IsUpper() const { return (mFlags >> 9) & 1; }
    float F00c0ce80(int a, int b);                                      // 0x00c0ce80 (ret 8)
    uint ChooseAbility(AbilityMask* mask, Creature* target, float dist, bool flag);   // 0x00c1de20
    void Func_c17350(int, int);                                      // 0x00c17350
};
float __cdecl FUN_00d38a30(int zero, struct cSPCreatureBase* c);            // 0x00d38a30
const uint kNounCreatureAnimal = 0x018eb45e;
struct Quat {
    float x, y, z, w;
};
struct PartData {
    char  mPad000[0x10c];
    Vec3f mRestCenter;              // +0x10c
    char  mPad118[0x138 - 0x118];
    Vec3f mRadius;                  // +0x138
    char  mPad144[0x428 - 0x144];
    void* mpSound;                  // +0x428 (0 when the part is silent)
};
struct BodyPart_s00c1_d640 {
    PartData* mpData;               // +0x00
    char      mPad04[0x10 - 0x04];
    Vec3f      mOffset;              // +0x10 (part-local emitter offset)
    char      mPad1c[0x2bc - 0x1c];
};
struct CreatureModel {
    char  mPad000[0x18];
    Vec3f  mPosition;                // +0x18
    char  mPad024[0x3c - 0x24];
    Quat  mRotation;                // +0x3c
    char  mPad04c[0x70 - 0x4c];
    float mScale;                   // +0x70
    char  mPad074[0x2e4 - 0x74];
    BodyPart_s00c1_d640* mpParts;              // +0x2e4
};
struct AnimCreature {
    char          mPad000[0x17c];
    CreatureModel* mpModel;         // +0x17c
};
struct SoundNode {
    SoundNode* mpLeft;              // +0x00
    SoundNode* mpRight;             // +0x04
    SoundNode* mpParent;            // +0x08
    uint       mColor;              // +0x0c
    uint       mKey;                // +0x10 (creature sound id)
    uint       mHandle;             // +0x14 (audio-system handle)
    int        mPart;               // +0x18 (body-part index)
};
struct SoundMapHead {
    SoundNode* mpLeft;              // +0x00
    SoundNode* mpRight;             // +0x04
    SoundNode* mpParent;            // +0x08 (root)
    uint       mColor;              // +0x0c
};
struct UIntVec {
    uint* mpBegin;                  // +0x00
    uint* mpEnd;                    // +0x04
    uint* mpCapacity;               // +0x08
    void DoInsertValue(uint* position, const uint& value);   // 0x004558A0
    uint* erase(uint* first, uint* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const uint& v)
    {
        if (mpEnd < mpCapacity) {
            uint* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
        }
    }
};
class AudioSystem {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
    virtual uint s20();             // +0x20
    virtual uint s24();             // +0x24
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
    virtual void s38(uint key);                         // +0x38
    virtual void s3c(uint key, float value);           // +0x3c
    virtual void s40(uint key, uint value);            // +0x40
    virtual void s44(uint key, const char* name, uint arg); // +0x44
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
    virtual void s58();             // +0x58 (commit/play)
};
extern "C" AudioSystem* GetSystemAT() throw(...);                                     // 0x00A206F0 EA::Audio::GetSystemAT
uint QueryCreatureBodyParts(void* creature, int mode, int* parts, int maxParts); // 0x00C17420
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* head, int side) throw(...); // 0x009216A0 eastl::RBTreeInsert_009216a0
#define VSLOT(n) virtual void vs##n()
class cSPCreatureBase_s00c1_d640 {
public:
    // Slots 0x00..0xD4 are not used here; they only preserve the primary
    // vtable offset of the sound-flag query at +0xD8.
VSLOT(00);
VSLOT(04);
VSLOT(08);
VSLOT(0c);
VSLOT(10);
VSLOT(14);
VSLOT(18);
VSLOT(1c);
VSLOT(20);
VSLOT(24);
VSLOT(28);
VSLOT(2c);
VSLOT(30);
VSLOT(34);
VSLOT(38);
VSLOT(3c);
VSLOT(40);
VSLOT(44);
VSLOT(48);
VSLOT(4c);
VSLOT(50);
VSLOT(54);
VSLOT(58);
VSLOT(5c);
VSLOT(60);
VSLOT(64);
VSLOT(68);
VSLOT(6c);
VSLOT(70);
VSLOT(74);
VSLOT(78);
VSLOT(7c);
VSLOT(80);
VSLOT(84);
VSLOT(88);
VSLOT(8c);
VSLOT(90);
VSLOT(94);
VSLOT(98);
VSLOT(9c);
VSLOT(a0);
VSLOT(a4);
VSLOT(a8);
VSLOT(ac);
VSLOT(b0);
VSLOT(b4);
VSLOT(b8);
VSLOT(bc);
VSLOT(c0);
VSLOT(c4);
VSLOT(c8);
VSLOT(cc);
VSLOT(d0);
VSLOT(d4);
    virtual uint vsD8();            // +0xD8

    char       mPad004[0xb34 - 0x04];
    int        mFieldB34;           // +0xb34
    char       mPadB38[0xb54 - 0xb38];
    AnimCreature* mpAnim;           // +0xb54
    uint       mFlagsB58;           // +0xb58
    char       mPadB5c[0xe0c - 0xb5c];
    SoundMapHead mSoundMap;         // +0xe0c
    uint       mSoundMapCount;      // +0xe1c
    char       mPadE20[0xe24 - 0xe20];
    UIntVec    mSoundIds;           // +0xe24
    char       mPadE30[0xf94 - 0xe30];
    uint       mSoundCounter;       // +0xf94

    uint FUN_00c1d640(const char* name, int mode, uint id);
    bool StartIndependentSound(const char* name, const Vec3f* pos, UIntVec* out);  // 0x00c1db40 (cSPCreatureBase::StartIndependentSound)
    uint CallVd8() { return vsD8(); }
    bool Flag388() { return ((C_s00c0_bd70*)this)->Flag388(); }
};
__forceinline Vec3f RotateOffset(const Quat& q, const Vec3f& v)
{
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    float xy = q.x * q.y;
    float xz = q.x * q.z;
    float yz = q.y * q.z;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    Vec3f r;
    r.x = (1.0f - 2.0f * (yy + zz)) * v.x
        + 2.0f * (xy - wz) * v.y
        + 2.0f * (xz + wy) * v.z;
    r.y = 2.0f * (xy + wz) * v.x
        + (1.0f - 2.0f * (xx + zz)) * v.y
        + 2.0f * (yz - wx) * v.z;
    r.z = 2.0f * (xz - wy) * v.x
        + 2.0f * (yz + wx) * v.y
        + (1.0f - 2.0f * (xx + yy)) * v.z;
    return r;
}
// ---- items of slice s00c1d640 end

// ---- items of slice s01335000 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0133_5000; 
}
typedef eastl::string8_s0133_5000 string8_s0133_5000;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0133_5000&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
}
namespace Simulator {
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
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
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
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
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
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ac8750
}
namespace Simulator {
extern "C" bool FUN_00ac87c0(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ac87c0
}
namespace Simulator {
extern "C" bool ReadKey_00ae3430(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ae3430
}
namespace Simulator {
bool Read_00ae3470(ISerializerReadStream* pStream, void* pData);  // 0x00ae3470
}
namespace Simulator {
bool Read_00aff840(ISerializerReadStream* pStream, void* pData);  // 0x00aff840
}
namespace Simulator {
bool Read_00b02540(ISerializerReadStream* pStream, void* pData);  // 0x00b02540
}
namespace Simulator {
extern "C" bool FUN_00c143c0(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00c143c0
}
namespace Simulator {
bool Read_00c1b8c0(ISerializerReadStream* pStream, void* pData);  // 0x00c1b8c0
}
namespace Simulator {
bool Read_00c21260(ISerializerReadStream* pStream, void* pData);  // 0x00c21260
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ac8780(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac8780
}
namespace Simulator {
extern "C" bool FUN_00ac87f0(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac87f0
}
namespace Simulator {
extern "C" bool FUN_00ac88f0(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac88f0
}
namespace Simulator {
}
namespace Simulator {
bool Write_00ae3490(ISerializerWriteStream* pStream, void* pData);  // 0x00ae3490
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00bca960
}
namespace Simulator {
bool Write_00c0fba0(ISerializerWriteStream* pStream, void* pData);  // 0x00c0fba0
}
namespace Simulator {
extern "C" bool FUN_00c143e0(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00c143e0
}
namespace Simulator {
bool Write_00c15f60(ISerializerWriteStream* pStream, void* pData);  // 0x00c15f60
}
namespace Simulator {
bool Write_00cd44e0(ISerializerWriteStream* pStream, void* pData);  // 0x00cd44e0
}
namespace Simulator {
extern "C" void ParseInt64_00692fd0(const string8_s0133_5000& text, void* pData) throw(...);  // 0x00692fd0
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
extern "C" void AssignVariantString8(char* pBuffer, void* pData) throw(...);  // 0x00694c10
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ae3310_00ae3310() throw(...);  // 0x00ae3310
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00b6f550() throw(...);  // 0x00b6f550
}
namespace Simulator {
bool Validate_00c0fc10();  // 0x00c0fc10
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool ToXml_00c19b60(void* pData, const char* pName, int depth);  // 0x00c19b60
}
namespace Simulator {
extern "C" bool ValidateDebugList(void* pData, const char* pName, int depth) throw(...);  // 0x00ca8710
}
namespace Simulator {
struct AttrStorage { char data[sizeof(Attribute)]; };
}
namespace Simulator {
AttrStorage cCreatureBase_sAttributes[35];   // 0x01571798
}
// ---- items of slice s01335000 end

// ---- items of slice s00c0acd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float sTuning_150c8e4, sTuning_150c8e8, sTuning_150c8ec, sTuning_150c8f0;
extern float sTuning_150c8f4, sTuning_150c8f8, sTuning_150c8fc;
float kFlaggedStateFactor = 1.25f;          // 0x0150c88c
float kOffStateFactor = 0.25f;              // 0x0150c888
extern "C" float g_01687a00, g_01687a10;
extern float g_1687A14, g_1687a0c;
float g_1687a04;   // 0x01687a04
float g_1687a2c, g_1687a30;   // 0x01687a2c
float g_169e288;   // 0x0169e288
extern uint32_t gSingleton168d900;
typedef unsigned char uchar;
typedef unsigned long long uint64;
uchar gModifierTypesInitialized;
struct AllocRec { char pad[0x40]; };
struct ActionRecord
{
    __forceinline void SetupAction(float fMaxTime, void* pStart, void* pUpdate, void* pStop, const char* pName)  // 0x00bc9e30
    { ((State44*)this)->SetupAction(fMaxTime, (unsigned int)pStart, (void (*)(void*))pUpdate, (unsigned int)pStop, (unsigned int)pName); }
    char pad00[0x24];
    int  mActionId;                  // +0x24
    char pad28[0x1c];
};
ActionRecord g_ActionRecords[6];    // 0x0168d998
namespace EA {
namespace Random {
class RandomLinearCongruential_s00c0_acd0 {
 public:
  float RandomDoubleUniform();  // 0x009360d0 (retail returns it as a float here)
};
}
}
#define GRAND ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)
bool __cdecl SP_GetPropertyAsUint32Array(unsigned int prop, unsigned int arg,
                                         int* count, int** data);
struct AgentOrderManager {
  void __thiscall Tick(float);
  void __thiscall Activate(int, int, void*, float, void*, void*);
};
struct ModifiersCtorHelper {
  void* __thiscall Exist(AllocRec*);
};
void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void __cdecl StreamWriteBool(void* stream, const void* data, int count);
namespace Simulator {
struct SpeciesData_s00c0_acd0 {
  char pad0[0x58c];
  float mAge;                               // +0x58c
  char pad1[0x608 - 0x590];
  unsigned int m608;
  unsigned int m60c;
};
}
namespace Simulator {
struct cCreatureBase {
  char pad000[0xbd];
  bool mb_bd;                               // +0xbd

  char pad0be[0x110 - 0xbe];
  unsigned int mFlags;                      // +0x110

  char pad114[0x135 - 0x114];
  bool mb_135;                              // +0x135
  char pad136[1];
  bool mb_137;                              // +0x137

  char pad138[0x2b0 - 0x138];
  int mState;                               // +0x2b0

  char pad2b4[0xb20 - 0x2b4];
  SpeciesData_s00c0_acd0* mpSpecies;                   // +0xb20
  char padb24[4];
  float mPosX;                              // +0xb28
  float mPosY;                              // +0xb2c
  float mPosZ;                              // +0xb30
  int m_b34;                                // +0xb34

  char padb38[0xb48 - 0xb38];
  AgentOrderManager* mpOrders;              // +0xb48

  char padb4c[0xb54 - 0xb4c];
  void* mpAnimCreature;                     // +0xb54
  unsigned int mGeneralFlags;               // +0xb58
  char padb5c[0xb5e - 0xb5c];
  bool mbDead;                              // +0xb5e
  char padb5f[1];
  bool mbUpdateInteractionEffect;           // +0xb60
  char padb61[0xb63 - 0xb61];
  bool mb_b63;                              // +0xb63
  char padb64[0xb67 - 0xb64];
  bool mbCasted;                            // +0xb67
  char padb68[0xb70 - 0xb68];
  int mAnimTargetCounter;                   // +0xb70

  char padb74[0xb80 - 0xb74];
  float m_b80;                              // +0xb80
  char padb84[0xb88 - 0xb84];
  int mStrengthRating;                      // +0xb88
  int m_b8c;                                // +0xb8c

  char padb90[0xbb8 - 0xb90];
  float m_bB8;                              // +0xbb8
  float m_bBC;                              // +0xbbc

  char padbc0[0xcc4 - 0xbc0];
  unsigned int mLastInteractionEffect;      // +0xcc4

  char padcc8[0xe84 - 0xcc8];
  void* mp_e84;                             // +0xe84

  char pade88[0xeac - 0xe88];
  int m_eac;                                // +0xeac

  char padeb0[0xf80 - 0xeb0];
  int m_f80;                                // +0xf80

  char padf84[0x1624 - 0xf84];
  void* mp_1624;                            // +0x1624

  char pad1628[0x1670 - 0x1628];
  unsigned int m_1670;                      // +0x1670
  void* mp_1674;                            // +0x1674

  char pad1678[0x1698 - 0x1678];
  void* mp_1698;                            // +0x1698
  float m_169c;                             // +0x169c

  void Update(unsigned int);
  void SetLastInteractionEffect(unsigned int);
  bool ForgetUpdateInteractionEffect();
  void func90h();
  bool IsHungry() const;
  bool IsTired() const;
  bool IsSick() const;
  bool CanBeAttacked(void*) const;
  bool ShouldFlee(void*) const;
  bool ShouldFight(void*) const;
  bool IsIdle(void*) const;
  float GetSpeedScalar() const;
  bool NeedsFood() const;
  void InitOrders();
  int  QueryInterface(unsigned int);
  void SetTimeFromGlobal();
  bool HasAnyCooldown() const;
  bool HasOtherCooldown() const;
  bool IsBusy(void*) const;
  bool IsAttacking(void*) const;
  bool IsStunned(void*) const;
  bool IsDoingAction(void*) const;
  int  CompareTimer(cCreatureBase*);
  int  Query(unsigned int);
  bool CheckTargetA(void*);
  bool CheckTargetB(void*);
  bool CheckTargetC(void*);
  bool CheckTargetD(void*);
  int  GetStrengthRating() const;
  int  TimerDelta(cCreatureBase*);
  void ClampHunger(float);
  void SetHunger(float);
  void ResetHunger();
  void TickCooldowns();
};
}
typedef Simulator::cCreatureBase CB;
typedef Simulator::SpeciesData_s00c0_acd0 SpeciesData_s00c0_acd0;
struct TuningObj {
  uint32_t pad0[2];                        // +0 (GetAt is a member; data starts at +8)
  int m8;                                  // +8 (switch selects the animation set)
  unsigned int __thiscall GetAt(unsigned int);
    float GetBound(bool);  // 0x004d3d70
};
struct F_abf740 { int __thiscall f(unsigned int); };
struct F_cee250 { int __thiscall f(unsigned int); };
struct PropHost_s00c4_1d00 { void* Get34b(unsigned int type) const; };   // 0x00c41d00
struct F_ac0320 { int __thiscall f(unsigned int); };
struct F_b18460 { int __thiscall f(unsigned int); };
struct C_00bfc380 { void* F(unsigned int); };
struct F_c7d050 { int __thiscall f(unsigned int); };
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int type) const; };   // 0x00c884f0
struct F_c35d20 { };
struct F_c35d40 { };
struct F_ba3f90 { int __thiscall f(void*, CB*, unsigned int); };
struct F_b48770 { };
bool __fastcall FUN_00c0bb90(CB*);
float __fastcall FUN_00c0bb20(CB*);
void __fastcall FUN_00c0bbe0(CB*);
// ---- items of slice s00c0acd0 end

// ---- items of slice s00c0eae0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
float sqrtf(float fValue);
#define __builtin_sqrtf sqrtf
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query();   // 0x0c
    virtual void v10();
    virtual uint32_t GetPoliticalID();        // 0x14
    virtual void v18();
    virtual void v1c();
    virtual uint32_t v20();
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
    virtual void v58(int a, int b, int c, int d);
    virtual void* QueryTarget(const void* pType);   // 0x5c
};
class cSpatialObject {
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
    virtual Vec3* GetPosition();          // 0x2c
    virtual Vec3* GetDirection();         // 0x30
    virtual bool IsVisible();             // 0x58
};
class cGameData : public IRefCounted {
public:
    uint8_t mPad60[0x1c];
};
class cCombatant : public cGameData {
public:
    cCombatant();   // 0x00bfd4e0
    ~cCombatant();  // 0x00bfcd00
    uint8_t mPad7c[0x20];
};
class AnimatedCreature {
public:
    uint8_t mPad00[0x10];           // 0x00
    RwQuaternion mOrientation;      // 0x10
    uint8_t mPad20[0x68];           // 0x20
    uint32_t mFlags;                // 0x88
    uint8_t mPad8c[0xc8];           // 0x8c
    uint32_t mState;                // 0x154
    uint8_t mPad158[0xc];           // 0x158
    cSPVector3 mLookAt;             // 0x164: the point the creature looks at
    uint8_t mPad170[0x10];
    void __thiscall SetVisible(bool bVisible);   // 0x00a02b00
};
struct cCombatantSlot {
    int mKey;                       // 0x00
    int mSecondaryKey;              // 0x04
    uint8_t mPad08[0x18];           // 0x08
    cCombatant* mpCombatant;        // 0x20
};
RandomLinearCongruential RandomGet();
cSPVector3 RotateVector(const cSPVector3& v, const RwQuaternion& q);   // 0x0059aed0
namespace sp7a0 { struct Vec_s005ab7a0; }
// 0x0059ab70: every component is finite (defined in SPEditors/SPEditorAnimatedCreatureManager.cpp)
int IsValidDirection(const sp7a0::Vec_s005ab7a0& v);
extern const cSPVector3 gLookAtRestAxis;   // 0x0168db60
extern float gLookAtBlend;                 // 0x01572044: 0.75, weight of the previous look-at point
extern float gLookAtDistance;              // 0x01572048: 10
extern float gLookAtMinDistance;           // 0x0157204c: 0.1
struct LookAtTarget {                      // the object the creature turns its head to
    uint8_t    mPad00[0x14];
    cSPVector3 mPosition;                  // 0x14
};
extern uint8_t gGameModeCity;
void CreatureAddRelation(cCombatant* pTarget);
uint32_t GetOwnPoliticalID(cSpatialObject* pObject);
void CreaturePlayAttackAnimation();
void HideCreature(bool bHide);
void CreatureMoveStep(const Vec3* pDelta, int bFlag);
// The first body part a ray hits (defined in SPCreatureAnim/creature.cpp).
namespace RC { struct Owner; }   // the creature instance data
bool RayCastParts(const float* origin, const float* direction, RC::Owner* instance, unsigned* partIndex,
                  float* distance, float* hit, float* normal, int);   // 0x009b6450
class Simulator_cCreatureBase : public cSpatialObject {
public:
    uint8_t mPad04[0xbc];           // 0x04
    uint8_t mLocomotiveFlags;       // 0xc0
    uint8_t mPadC1[0x76];           // 0xc1
    uint8_t mOrientationValid;      // 0x137
    uint8_t mPad138[0x9d8];         // 0x138
    uint32_t mFlags;                // 0xb10
    uint8_t mPadB14[0x04];          // 0xb14
    cCombatant* mpCombatantTarget;  // 0xb18
    int mIntentionTowardsTarget;    // 0xb1c
    void* mpSteeringModel;          // 0xb20
    uint8_t mPadB24[0x30];          // 0xb24
    AnimatedCreature* mpAnimatedCreature;   // 0xb54
    uint32_t mSteeringFlags;        // 0xb58
    uint8_t mTargetFlag;            // 0xb5c
    uint8_t mPadB5D[0x2e3];         // 0xb5d .. 0xe40
    cCombatantSlot* mpSlotsBegin;   // 0xe40
    cCombatantSlot* mpSlotsEnd;     // 0xe44
    uint8_t mPadE48[0x14];          // 0xe48 .. 0xe5c
    IRefCounted* mpSenseObject;     // 0xe5c
    uint8_t mPadE60[0x03];          // 0xe60
    uint8_t mPathValid;             // 0xe63
    uint32_t mSteeringTimer;        // 0xe64
    uint8_t mPadE68[0x14];          // 0xe68
    IRefCounted* mpSteeringTarget;  // 0xe7c
    uint8_t mPadE80[0x1c0];         // 0xe80

    void UpdateLookAt(const LookAtTarget& target);              // 0x00c0eae0
    void SetCreatureTarget(cCombatant* pTarget, bool bFlag, int nIntention);  // 0x00c0ed60
    void* GetTargetAsCreature();                                // 0x00c0ee70
    void* ApplyCombatTarget();                                  // 0x00c0ee90
    void UpdateGlideMotion(uint32_t nDelta, bool bGliding);      // 0x00c0eec0
    void Hide();                                                // 0x00c0f280
    void Show();                                                // 0x00c0f2b0
    bool TraceTo(const Vec3* pFrom, const Vec3* pTo, Vec3* pOut);  // 0x00c0f2e0
    void ResetCombatants();                                     // 0x00c0f490
    bool IsSlotEmpty(uint32_t nIndex);                          // 0x00c0f510
    int CountValid();                                           // 0x00c0f570
    bool IsFull();                                              // 0x00c0f5f0
    uint32_t FindFirstEmpty();                                  // 0x00c0f620
    uint32_t FindRandomEmpty();                                 // 0x00c0f6b0
    uint32_t FindFirstValid();                                  // 0x00c0f780
    uint32_t FindNextValid(int nAfter);                         // 0x00c0f810
    cCombatant* GetAt(uint32_t nIndex);                         // 0x00c0f8a0
    uint32_t FindByCombatant(int nCombatant);                   // 0x00c0f8f0
    uint32_t FindByKey(int nKey);                               // 0x00c0f960
    cCombatantSlot* FindSlotByKey(int nKey, uint32_t* pIndex);  // 0x00c0f9b0
    cCombatantSlot* FindSlotByCombatant(int nCombatant, uint32_t* pIndex);  // 0x00c0fa10
};
// ---- items of slice s00c0eae0 end

// ---- items of slice s00c13340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float   gFlockScale;     // 0x0169e384
cSPVector3 gFlockDirection;         // 0x0169e388
float gHalfNeg = 0.5f;        // 0x01471064 (0.5f used as *0.5)
float gHoverMul = 0.5f;       // 0x01571730
float gAirMul = 1.0f;         // 0x01582fbc
float gFallbackRange = 0.8f;  // 0x01582f60
float gEps146a330 = 1.5258789e-05f;     // 0x0146a330 (1.5e-5)
extern const float g_zero;             // 0x01485378
#define gZero1485378 g_zero

#define gOne1485720 nSPCreatureAnim::kOne
extern float const g_13ec4b8;          // 0x013ec4b8
#define gProp3f14 g_13ec4b8
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
inline cSPVector3 operator*(float s, const cSPVector3& v) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
struct Quaternion_s00c1_3340 {
    float x, y, z, w;
    Quaternion_s00c1_3340() {}
};
struct IEffect {
    PV                                        // 0x00
    virtual void Release();                   // 0x04
    PV                                        // 0x08
    virtual void Stop(int flag);              // 0x0c
    PV8 PV8 PV4 PV                            // 0x10..0x60 (21 slots)
    virtual void Detach();                    // 0x64
};
struct IRefObj {
    PV8 PV8 PV8 PV8 PV8 PV4 PV2 PV             // 0x00..0xb8 (47 slots)
    virtual void AddRef();                    // 0xbc
    virtual void SubRef();                    // 0xc0
};
struct ICombatant {
    PV2                                       // 0x00
    virtual void* ToSpatialObject();          // 0x08
    virtual void* ToGameData();               // 0x0c
    PV8 PV8 PV8 PV4 PV                         // 0x10..0x80 (29 slots)
    virtual void SetCreatureTarget(void* a, void* b, void* c);  // 0x84
};
struct IGameData {
    PV8 PV2 PV                                // 0x00..0x28
    virtual bool IsDestroyed();               // 0x2c
};
struct ISpatial {
    uint8_t pad0[0x75];                        // +0x00 .. +0x75
    uint8_t mb76;                              // +0x75 (mbEnabled)
};
struct ILoco {
    PV8 PV2 PV                                // 0x00..0x28 (11 slots)
    virtual cSPVector3* Get2c();                 // 0x2c (returns a Vector3 pointer)
    PV8 PV2 PV                                // 0x30..0x58 (11 slots)
    virtual cSPVector3 GetFacing();              // 0x5c
    PV2                                       // 0x60..0x64 (2 slots)
    virtual void* Get68();                    // 0x68 (extents pointer)
    PV                                        // 0x6c
    virtual float GetScalar70();              // 0x70
};
struct IProp {
    PV8 PV8 PV8 PV8 PV8                           // 0x00..0x9c (40 slots)
    virtual void Set(void* v);                    // 0xa0
    PV2 PV2                                        // 0xa4..0xa8
    virtual int  Get();                            // 0xac
    PV2 PV2                                        // 0xb0..0xb4
    virtual void* Find(int keyword);               // 0xb8
};
struct PropData {
    void*    mpVtbl;                              // +0x00
    uint8_t  pad04[0x4c];
    uint32_t mFlags50;                            // +0x50
};
struct IKeyed {
    PV8                                             // 0x00..0x1c (slots 0..7)
    virtual void* Slot20(int key);                  // 0x20
};
struct KeyedData {
    void*   mpVtbl;                                 // +0x00
    uint8_t pad04[0x24];
    int     mKey28;                                 // +0x28
};
struct IModelWorld {
    virtual void Slot00();                        // 0x00
    virtual void Release();                       // 0x04
};
struct IStream {
    PV8                                        // 0x00..0x1c (8 slots)
    virtual void* GetWriter_20();              // 0x20
    PV                                          // 0x24
    virtual void  Slot28(int key, void* out, int b);  // 0x28
};
struct IWriterS {
    PV2 PV4                                    // 0x00..0x14 (6 slots)
    virtual EA::IO::IStream* GetStream_18();              // 0x18
};
void*       FUN_0099c1a0(void* out, const void* q, const void* v); // 0x0099c1a0 QuaternionVectorTransform
extern "C" void*       FUN_00ae66f0(void* creature) throw(...);                          // 0x00ae66f0 CastCreature

int         FUN_0064f350(int a, int key, int b);                   // 0x0064f350 parser/state
void        FUN_00d7d220(void* a, void* b);                        // 0x00d7d220
int         FUN_00c11f50(void* self, int index, int a, void* b, void* c);  // 0x00c11f50 CreateBodyEffect
extern "C" bool __cdecl C5b0_00c0c5b0(int obj, int b, int* out) throw(...);
void        FUN_00c10210(int a, int b, int c, int d);              // 0x00c10210
struct Rec34 {
    uint32_t mp00;      // +0x00 (cleared with no release)
    uint8_t  pad04[0x20];
    IEffect* mpThird;   // +0x24
    IEffect* mpFirst;   // +0x28
    IEffect* mpSecond;  // +0x2c
    uint8_t  pad30[4];  // +0x30
};
struct DestructOwner {
    uint32_t pad00[0x301];            // +0x0000 .. +0x0c04
    uint32_t mC04;                    // +0x0c04
    uint32_t mC08;                    // +0x0c08
    uint32_t mC0C;                    // +0x0c0c
    uint8_t  padC10[0x2a4];           // +0x0c10 .. +0x0eb4
    Rec34    mRecs[4];                // +0x0eb4
};
struct CAnim {
    PV2                                         // 0x00..0x04
    virtual void* Slot08(int a, int b);         // 0x08
    virtual void  Slot0c(int a, int b);         // 0x0c
    PV2                                          // 0x10..0x14
    virtual void  Slot18(int a);                // 0x18
    virtual void  Slot1c(int a, float v);       // 0x1c
    virtual void  Slot20(int a, int v);         // 0x20
    virtual void  Slot24(int a, float v);       // 0x24
    virtual void  Slot28(int a, void* p);       // 0x28
    PV4                                          // 0x2c..0x38
    virtual void  Slot3c(int a, int b);         // 0x3c
    virtual void  Slot40(int a, int v);         // 0x40
    PV                                          // 0x44
    virtual void  Slot48(int a, void* cb);      // 0x48
    virtual void  Slot4c(int a, int flags, int b);  // 0x4c
    uint8_t  pad4[0x160];    // +0x04 .. +0x164
    cSPVector3  mLocalOffset;   // +0x164
    uint8_t  pad170[0xc];
    void*    mpModelWorld;   // +0x17c
    uint8_t  pad180[4];
    void*    mpP184;         // +0x184
};
struct CModelWorld {
    uint8_t   pad00[0x18];
    cSPVector3   mPos;          // +0x18
    cSPVector3   mPreviousPos[2];       // +0x24
    Quaternion_s00c1_3340 mQuat;        // +0x3c
};
struct CitRec {
    int32_t  mId;            // +0x00
    uint8_t  pad04[0x1c];
    IRefObj* mpPtr;          // +0x20
};
struct CAnimator {
    uint8_t  pad00[0x548];
    float    mF548;          // +0x548 hover height
    float    mF54C;          // +0x54c hover height (unscaled)
    uint8_t  pad550[0x40];
    float    mF590;          // +0x590
    uint8_t  pad594[0x88];
    int32_t  mI61c;          // +0x61c
    uint8_t  pad620[0x78];
    int32_t  mI698;          // +0x698
    uint8_t  pad69c[4];
    int32_t  mI6a0;          // +0x6a0
};
struct CCreature {
    uint8_t   pad00[0x110];
    uint32_t  mFlags110;         // +0x110 (0x1000 = hover enabled)
    uint8_t   pad114[0x23];
    uint8_t   mb137;             // +0x137
    uint8_t   pad138[0x178];
    uint32_t  mAnim3;            // +0x2b0 (mode = 3)
    uint8_t   pad2B4[0x86c];
    void*     mpAnimator;        // +0xb20
    uint8_t   padB24[0x10];
    uint32_t  mB34;              // +0xb34
    uint8_t   padB38[0x1c];
    void*     mpAnimating;       // +0xb54
    uint32_t  mFlagsB58;         // +0xb58
    uint8_t   padB5C[0x2e4];
    eastl::vector<CitRec, eastl::sp_vector_allocator> mItemInventory;   // +0xe40
    uint8_t   padE54[0xf];
    uint8_t   mbE63;             // +0xe63
    uint32_t  mE64;              // +0xe64
    uint8_t   padE68[0x14];      // +0xe68 .. +0xe7c
    ICombatant* mpCombatantTarget;  // +0xe7c
    uint8_t   padE80[0x34];
    Rec34     mAttacks[4];       // +0xeb4

    bool SwapItems(uint32_t a, uint32_t b);   // 0x00c13db0
};
// ---- items of slice s00c13340 end

// ---- items of slice s00c15310 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gF_1582e6c = 1.0f;       // 0x1582e6c
float gF_1582e70 = 2.0f;       // 0x1582e70
float gF_169e280 = 0.0f;       // 0x169e280
float gF_169e284 = 0.0f;       // 0x169e284
float gF_168d910[1];     // 0x168d910
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   SIZE_T;
struct RefCnt {
  virtual void  AddRef();               // 0x00
  virtual void  Release();              // 0x04
  virtual void  pad08();
  virtual void  pad0c();
  virtual void  pad10();
  virtual void  pad14();
  virtual void  pad18();
  virtual void  pad1c();
  virtual void  pad20();
  virtual void  pad24();
  virtual void  pad28();
  virtual void  pad2c();
  virtual void  pad30();
  virtual void  pad34();
  virtual void  pad38();
  virtual void  pad3c();
  virtual void  pad40();
  virtual void  pad44();
  virtual void  pad48();
  virtual void  pad4c();
  virtual void  pad50();
  virtual void  pad54();
  virtual void  pad58();
  virtual void  pad5c();
  virtual void  pad60();
  virtual void  pad64();
  virtual void  pad68();
  virtual void  pad6c();
  virtual void  pad70();
  virtual void  pad74();
  virtual void  pad78();
  virtual void  pad7c();
  virtual void  pad80();
  virtual void  pad84();
  virtual void  pad88();
  virtual void  pad8c();
  virtual void  pad90();
  virtual void  pad94();
  virtual void  pad98();
  virtual void  pad9c();
  virtual void  pada0();
  virtual void  padA4();
  virtual void  padA8();
  virtual void  padAc();
  virtual void  padB0();
  virtual void  padB4();
  virtual void  padB8();
  virtual void  padBc();
};
struct SpatSub {
virtual void  pad00();
virtual void  pad04();
virtual void  pad08();
virtual void  pad0c();
virtual void  pad10();
virtual void  pad14();
virtual void  pad18();
virtual void  pad1c();
virtual void  pad20();
virtual void  pad24();
virtual void  pad28();
virtual void  pad2c();
virtual void  pad30();
virtual void  pad34();
virtual void  pad38();
virtual void  pad3c();
virtual void  pad40();
virtual void  pad44();
virtual void  pad48();
virtual void  pad4c();
virtual void  pad50();
virtual void  pad54();
virtual void  pad58();
  virtual Vec3f* GetBounds(Vec3f* out);              // 0x5c
  virtual void  pad60();
virtual void  pad64();
virtual void  pad68();
  virtual Vec3f* GetBox(Vec3f* out);                 // 0x6c
  virtual void  pad70();
  virtual float GetRadius();                       // 0x74
};
struct cCreatureAbility {
  u8   pad000[0x9c];
  float mF_9c;                                     // 0x9c
};
struct cAbilityState {
  u32   mU32_00;                                   // 0x00
  float mF_04;                                     // 0x04
  u32   mU32_08;                                   // 0x08
  u32   mU32_0c;                                   // 0x0c
};
struct BaseVtbl {
  virtual void* Slot0c(u32);                       // 0x0c
  virtual void  Slot18(void*);                     // 0x18
  virtual void  Slot1c(void*);                     // 0x1c
  virtual void* Slot20();                          // 0x20
  virtual void* Slot24(u32 propId, void* out);     // 0x24
  virtual u32   Slot2c(void* p);                   // 0x2c
  virtual void  Slot60();                          // 0x60
  virtual void  Slot64();                          // 0x64
  virtual Vec3f* Slot6c(Vec3f* out);                 // 0x6c
  virtual void  Slot70();
  virtual float Slot74();                          // 0x74
  virtual void  Slotb0();                          // 0xb0
  virtual u32   Slotb0_count();                    // 0xb0
  virtual u32   Slotb4(u32);                       // 0xb4
  virtual void* Slotb8(u32);                       // 0xb8
  virtual void  Slotbc();                          // 0xbc
  virtual void  Slotc0();                          // 0xc0
};
struct cSPCreatureBase_s00c1_5310 {
  BaseVtbl* mpVtbl;                                // 0x000
  u8        pad004[0xc0 - 0x04];
  SpatSub   mSpatial;                              // 0x0c0
  u8        pad0c4[0x1e4 - 0xc4];
  float     mF_1e4;                                // 0x1e4
  u8        pad1e8[0x4cc - 0x1e8];
  RefCnt*   mpRefA_4cc;                            // 0x4cc
  u8        pad4d0[0xb54 - 0x4d0];
  void*     mpAnimWorld_b54;                       // 0xb54 (anim world)
  u32       mFlags_b58;                            // 0xb58 (bit 9 tested)
  u8        padB5c[0xbf8 - 0xb5c];
  // mRechargingAbilityBits: a 3-word bitset at 0xbf8
  u32       mRechargeBits_bf8[3];                  // 0xbf8
  u32       mAbilityDirty_c04[3];                  // 0xc04
  u8        padC10[0xc28 - 0xc10];
  void*     mpAbilityStates_c28;                   // 0xc28 (vector block ptr)
  u8        padC2c[0xe40 - 0xc2c];
  u8*       mNeighborBegin_e40;                    // 0xe40
  u8*       mNeighborEnd_e44;                      // 0xe44
  u8        padE48[0xe58 - 0xe48];
  float     mWaveF_e58;                            // 0xe58
  u8        padE5c[0xeb0 - 0xe5c];
  // Slot 0 of the 4x0x34-byte body-effect slot block at 0xeb0. Slot 1 begins
  // at 0xee4 (aliasing mFlags_ee4 below), slots 2..3 follow it.
  u8        mBodyBlock_eb0[0x34];                   // 0xeb0
  u32       mFlags_ee4;                            // 0xee4

  float FUN_00c15920();                            // 0xc15920
  float FUN_00c15970();                            // 0xc15970
  void  FUN_00c15470(s32 a2, RefCnt* a3, u8 a4);   // 0xc15470
  u8    FUN_00c159c0(u32 a2, u32 a3, u8 a4);       // 0xc159c0
  void* FUN_00c15bd0(u32 a2, u8 a3, u32 a4);       // 0xc15bd0
  u8    FUN_00c15d50(u32 a2, u32 a3, u32 a4);      // 0xc15d50
  void  ApplyWave(float a2);                    // 0xc15dc0
};
struct SlotMessageVtbl {
virtual void  pad00();
virtual void  pad04();
virtual void  pad08();
virtual void  pad0c();
virtual void  pad10();
  virtual void  Dispatch(void* a, u32 b, u32 c);  // 0x14
};
extern "C" u32* __cdecl FUN_00c16090(u32* a1, u32* a2, u32* a3) throw(...);       // 0xc16090
bool __cdecl FUN_00c160c0(void* a1);                        // 0xc160c0
struct DetachThunk { bool DetachBodyEffectById(void* handle, void* slotArg); }; // 0xc15150
u8   __cdecl EA_IO_WriteUint32(void* stream, u32* val, s32 count, s32 a4); // 0x93aa70
u8   __cdecl EA_StreamWrite(void* stream, s32 val, s32 a3); // 0x93a9a0
void* __cdecl FUN_00c15e50_impl(void* a1, void* a2);        // 0xc15e50
u8   __cdecl FUN_00c16100_impl(void* a1);                   // 0xc16100
extern "C" float __cdecl FUN_00c161f0_impl(float amount, cSPCreatureBase_s00c1_5310* creature) throw(...); // 0xc161f0
u8   __cdecl FUN_00c11f50(cSPCreatureBase_s00c1_5310*, u32, u32, u32, u32); // 0xc11f50
struct tEntry {
  u32   mId_00;                                    // 0x00
  u32   mType_04;                                  // 0x04
  u8    pad08[0x18 - 0x08];
  u8    mbFlag18;                                  // 0x18
  u8    pad19[0x20 - 0x19];
  RefCnt* mpObj_20;                                // 0x20
  float mF_24;                                     // 0x24
};
struct BodyEffectVtbl {
virtual void  pad00();
virtual void  pad04();
virtual void  pad08();
virtual void  pad0c();
virtual void  pad10();
virtual void  pad14();
  virtual void  SetMatrix(void* m);                // 0x18
virtual void  pad1c();
virtual void  pad20();
virtual void  pad24();
  virtual void  pad28();
  virtual void  Slot2c();                          // 0x2c
};
struct BodyEffect {
  BodyEffectVtbl* mpVtbl;                          // 0x00
  float           mF_04;                           // 0x04
  u8              pad08[0x2c - 0x08];
  void*           mpMatrix_2c;                     // 0x2c
};
struct ObjVtbl {
virtual void  Slot00();
virtual void  Slot04();
virtual void  Slot08();
virtual void* Slot0c(u32);
virtual void  Slot10();
virtual void  Slot14();
virtual void  Slot18();
virtual void  Slot1c();
virtual void* Slot20();
virtual void  Slot24();
virtual void  Slot28();
virtual u8    Slot2c();
virtual void  Slot30();
virtual void  Slot34();
virtual void  Slot38();
virtual void  Slot3c();
virtual void  Slot40();
virtual void  Slot44();
virtual void  Slot48();
virtual void  Slot4c();
virtual void  Slot50();
virtual void  Slot54();
virtual void  Slot58();
  virtual Vec3f* Slot5c(Vec3f* out);                 // 0x5c
virtual void  Slot60();
virtual void  Slot64();
  virtual Vec3f* Slot6c(Vec3f* out);                 // 0x6c
  virtual void  Slot70();
  virtual float Slot74();                          // 0x74
virtual void  Slot78();
virtual void  Slot7c();
virtual void  Slot80();
virtual void  Slot84();
virtual void  Slot88();
virtual void  Slot8c();
virtual void  Slot90();
virtual void  Slot94();
virtual void  Slot98();
virtual void  Slot9c();
virtual void  SlotA0();
virtual void  SlotA4();
virtual void  SlotA8();
virtual void  SlotAc();
virtual void  SlotB0();
virtual void  SlotB4();
virtual void* SlotB8(u32);
virtual void  SlotBc();
  virtual void  SlotC0();
};
int    __fastcall FUN_00c06000_tc(void* thisptr);      // 0xc06000 (ecx=arg)
u8     __fastcall FUN_00c15150_tc(void* thisobj, int dummy, void* a1, u32 a2); // 0xc15150
void   __cdecl FUN_00c0ca00(Vec3f*, Vec3f*, float, void*, void*); // 0xc0ca00
u32    __cdecl FUN_00c0de60(cSPCreatureBase_s00c1_5310*, u32, u32);   // 0xc0de60
extern "C" void   __cdecl FUN_00b54200(void*) throw(...);                   // 0xb54200
void   __cdecl FUN_00d7d2c0(void*, void*);            // 0xd7d2c0
void*  __cdecl FUN_0099c1a0(Vec3f* out, void* quat, Vec3f* in);  // 0x99c1a0
void*  __cdecl FUN_0069b440(void* out, void* facing, void* up); // 0x69b440
void*  __cdecl FUN_009cab60(u32 a1, s32 a2);                   // 0x9cab60
void*  __cdecl cSPGetCurrentGameMode(u32);            // 0xb5b800
struct EffectsMgr {
  virtual void  pad0();
  virtual void  pad1();
  virtual void  pad2();
  virtual void  pad3();
  virtual void  pad4();
  virtual void  pad5();
  virtual void  pad6();
  virtual void  pad7();
  virtual void  pad8();
  virtual void  pad9();
  virtual void  padA();
  virtual u8    Slot2c(u32 a, u32 b, void** out);      // 0x2c
};
struct cSPCreatureBaseVtbl {
virtual void  pad00();
virtual void  pad04();
virtual void  pad08();
virtual void  pad0c();
virtual void  pad10();
virtual void  pad14();
virtual void  pad18();
virtual void  pad1c();
virtual void  pad20();
virtual void  pad24();
virtual void  pad28();
virtual void  pad2c();
virtual void  pad30();
virtual void  pad34();
virtual void  pad38();
virtual void  pad3c();
virtual void  pad40();
virtual void  pad44();
virtual void  pad48();
virtual void  pad4c();
virtual void  pad50();
virtual void  pad54();
virtual void  pad58();
virtual void  pad5c();
virtual void  pad60();
virtual void  pad64();
virtual void  pad68();
virtual void  pad6c();
virtual void  pad70();
virtual void  pad74();
virtual void  pad78();
virtual void  pad7c();
virtual void  pad80();
virtual void  pad84();
virtual void  pad88();
virtual void  pad8c();
virtual void  pad90();
virtual void  pad94();
virtual void  pad98();
virtual void  pad9c();
virtual void  padA0();
virtual void  padA4();
virtual void  padA8();
virtual void  padAc();
  virtual u32   GetAbilitiesCount();                    // 0xb0 (this slice)
  virtual cCreatureAbility* GetAbility(u32);            // 0xb4
  virtual void* Slotb8(u32);                            // 0xb8
};
struct SimCreature {
  cSPCreatureBaseVtbl* mpVtbl;                          // 0x000
};
static inline u32 neighborCount(cSPCreatureBase_s00c1_5310* p)
{
  return (u32)((p->mNeighborEnd_e44 - p->mNeighborBegin_e40) / 0x24);
}
struct IOStreamVtbl {
virtual void  pad00();
virtual void  pad04();
virtual void  pad08();
virtual void  pad0c();
virtual void  pad10();
virtual void  pad14();
  virtual void* Slot18();                     // 0x18
  virtual void  Slot1c();                     // 0x1c
  virtual void* Slot20();                     // 0x20
virtual void  pad24();
virtual void  pad28();
  virtual void* Slot2c(u32);                  // 0x2c
};
struct IOStream { IOStreamVtbl* mpVtbl; };
extern "C" void __cdecl FUN_00c15f60_impl(IOStream* a1, void* a2) throw(...);    // 0xc15f60
struct SerRecord {
  u32   mU32_00;                              // 0x00
  u32   mU32_04;                              // 0x04
  u32   mU32_08;                              // 0x08
  u32   mU32_0c;                              // 0x0c
  u32   mU32_10;                              // 0x10
  u8    mB_14[0x18 - 0x14];
  u8    mbFlag18;                             // 0x18
};
struct PropsMgrVtbl {
virtual void  pad00();
virtual void  pad04();
virtual void  pad08();
virtual void  pad0c();
virtual void  pad10();
virtual void  pad14();
virtual void  pad18();
virtual void  pad1c();
  virtual void  pad20();
  virtual u8    GetProperty(u32 id, void* out);   // 0x24
};
struct AbilityObj {
  u8  pad00[0x88];
  u32 mpEffect_88;      // 0x88 (parent effect object)
  u32 mEffectId_8c;     // 0x8c (effect resource id passed to EffectsMgr)
};
struct BodyEntry {
  u8      mB_00;                          // 0x00
  u8      mB_01;                          // 0x01
  u8      pad02[0x04 - 0x02];
  u32     mU32_04;                        // 0x04
  float   mF_08;                          // 0x08
  float   mF_0c;                          // 0x0c
  float   mF_10;                          // 0x10
  float   mF_14;                          // 0x14
  float   mF_18;                          // 0x18
  float   mF_1c;                          // 0x1c
  u32     mU32_20;                        // 0x20
  float   mF_24;                          // 0x24
  RefCnt* mpTarget_28;                    // 0x28
  BodyEffect* mpEffect_2c;                // 0x2c
  u8      pad30[0x34 - 0x30];
};
// ---- items of slice s00c15310 end

// ---- items of slice s00c17350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t gBodyPartNames[16] = { 0x746f6f72, 0x6e697073, 0x74756f6d, 0x746f6f66, 0x68736162, 0x656b6f70, 0x68736c73, 0x746f6873, 0x6471696c, 0x6b63696b, 0x65746962, 0x70737267, 0x6e726163, 0x62726568, 0x73697664, 0x7369766e };  // 0x015716e8  four-character part names
extern const float kEps;                   // 0x013ec4b8  (1e-8f)
extern "C" uint32_t FUN_009b2340(uint32_t* out, uint32_t max, uint32_t model,
                                 void* query, int zero1, int zero2);   // 0x009b2340
#pragma intrinsic(sqrt)
struct cEffectSlot {
    virtual void v00();                // slot +0x00
    virtual void v04();                // slot +0x04
    virtual void v08();                // slot +0x08
    virtual void v0c();                // slot +0x0c
    virtual bool IsActive();           // slot +0x10
};
struct cEffectEntry {
    uint8_t      mPad000[0x8c];        // +0x000
    cEffectSlot* mEffect;              // +0x08c
};
struct cMatrix3 {
    float m[9];

    __forceinline void Assign(const cMatrix3* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }
};
extern const cMatrix3 gIdentityMatrix;     // 0x0168db30
struct cSPTransform_s00c1_7350 {
    uint16_t  mFlags;                  // +0x00
    uint16_t  mVersion;                // +0x02
    cSPVector3 mOffset;                // +0x04
    float     mScale;                  // +0x10
    cMatrix3  mRot;                    // +0x14

    __forceinline cSPTransform_s00c1_7350() : mFlags(0), mVersion(0), mOffset((const cSPVector3&)gCreatureZeroVector), mScale(1.0f) { mRot.Assign(&gIdentityMatrix); }
    static __forceinline RwVector3 Rotate(const cSPVector3& v, const cMatrix3& r) {
        RwVector3 rotated;
        rotated.x = v.x * r.m[0] + v.y * r.m[3] + v.z * r.m[6];
        rotated.y = v.x * r.m[1] + v.y * r.m[4] + v.z * r.m[7];
        rotated.z = v.x * r.m[2] + v.y * r.m[5] + v.z * r.m[8];
        return rotated;
    }
    // cSPTransform::TransformVector (0x0049d640), in place: rotate, then scale.
    __forceinline void TransformVector(cSPVector3& v) const {
        if (mFlags & 2) {
            const RwVector3 rotated = Rotate(v, mRot);
            v.x = rotated.x;
            v.y = rotated.y;
            v.z = rotated.z;
        }
        ScaleBy(v, mScale);
    }
    static __forceinline void ScaleBy(cSPVector3& v, const float& scale) {
        v.x *= scale;
        v.y *= scale;
        v.z *= scale;
    }
    void BackTransformPoint(cVector3* point) { ((cSPTransform*)this)->BackTransformPoint(*(cSPVector3*)point); }   // 0x004ff6d0
    void PreRotateY(float angle);               // 0x004099b0
};
struct cBodyPart {
    uint8_t mPad000[0x10];             // +0x000
    float   mPosition[3];              // +0x010
    uint8_t mPad01c[0x2bc - 0x1c];     // +0x01c
};
struct cAnimPartInstance {
    uint8_t mPad000[0x36c];            // +0x000
    float   mRadius;                   // +0x36c
    uint8_t mPad370[0x468 - 0x370];    // +0x370
};
struct cAnimPartSet {
    uint8_t            mPad000[0x384]; // +0x000
    cAnimPartInstance* mpParts;        // +0x384
};
struct cBodyAnim {
    cAnimPartSet*  mpAnimSet;          // +0x000
    uint8_t        mPad004[0x18 - 0x04]; // +0x004
    float          mPosX;              // +0x018
    float          mPosY;              // +0x01c
    float          mPosZ;              // +0x020
    uint8_t        mPad024[0x3c - 0x24]; // +0x024
    float          mOrientation[4];    // +0x03c
    uint8_t        mPad04c[0x70 - 0x4c]; // +0x04c
    float          mScale;             // +0x070
    uint8_t        mPad074[0x2e4 - 0x74]; // +0x074
    cBodyPart*     mpBodyParts;        // +0x2e4

    float* GetWorkspaceOrigin(float* out, int part);     // 0x009b61f0
};
struct cCreatureBody {
    uint8_t     mPad000[0x17c];        // +0x000
    cBodyAnim*  mAnim;                 // +0x17c
};
struct cUIntVector {
    uint32_t* mpBegin;                 // +0x00
    uint32_t* mpEnd;                   // +0x04

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cCreaturePartManager {
    cUIntVector* GetPartsA(cCreatureBody* body);   // 0x004d9030
    cUIntVector* GetPartsB(cCreatureBody* body);   // 0x004d9050
};
struct cHashNode;
struct cListIterator {
    cHashNode* mpNode;                 // +0x00
    void**     mpBucket;               // +0x04
};
struct cHashNode {
    uint8_t mPad00[4];                 // +0x00
    void*   mpValue;                   // +0x04
};
struct cHashTable {
    uint8_t      mPad00[4];            // +0x00
    cHashNode**  mpBuckets;            // +0x04
    int32_t      mBucketIndex;         // +0x08

    void Find(cListIterator* out, const uint32_t* key);                    // 0x00645ed0
    cListIterator* Erase(cListIterator* out, cListIterator node);          // 0x00d2c9f0
};
struct cStyleValue {
    virtual void v00();                // slot +0x00
    virtual void v04();                // slot +0x04
    virtual void v08();                // slot +0x08
    virtual void v0c(void* arg);       // slot +0x0c
};
struct cTextStyleManager {
    uint8_t    mPad000[0xcc8];         // +0x000
    cHashTable mLookup;                // +0xcc8
    uint8_t    mPad0cd4[0xd68 - 0xcd4]; // +0x0cd4
    cHashTable mSecondary;             // +0x0d68
};
struct cBodyPartQuery {
    int32_t  mRootOnly;                // +0x00
    uint32_t mName;                    // +0x04
    uint32_t mPad08;                   // +0x08
    uint32_t mPad0c;                   // +0x0c
};
struct cSPCreatureBase_s00c1_7350 {
    uint8_t        mPad0000[0xb20];    // +0x0000
    cCreaturePartManager* mCreature;   // +0x0b20
    uint8_t        mPad0b24[0xb54 - 0xb24]; // +0x0b24
    cCreatureBody* mBody;              // +0x0b54

    // part indices of the mouths ("mout") and graspers ("grsp")
    cUIntVector* GetMouthParts() { cCreatureBody* body = mBody; return mCreature->GetPartsA(body); }
    cUIntVector* GetGrasperParts() { cCreatureBody* body = mBody; return mCreature->GetPartsB(body); }

    uint32_t MakeBodyEffect(uint32_t part, uint32_t a, uint32_t b);  // 0x00c14f70
    void     BodyEffectNotify(uint32_t a, uint32_t b);               // 0x00c15150

    // 0x00c17580
    uint32_t GetBodyPartIndex(uint32_t kind, uint32_t index);  // 0x00c17580 (cSPCreatureBase::GetBodyPartIndex)
    // 0x00c17c80
    uint32_t CreateBodyEffect(uint32_t kind, uint32_t a, uint32_t b);
    // 0x00c17cc0
    uint32_t CreateBodyEffectChecked(bool flag, uint32_t kind, uint32_t a, uint32_t e,
                                     uint32_t b);
    // 0x00c17d60
    uint32_t CreateBodyEffectChecked2(bool flag, uint32_t kind, uint32_t a, uint32_t e,
                                      uint32_t b);

    // 0x00c175d0
    bool CanReachPointWithBodyPart(cSPTransform_s00c1_7350* transform, const float* point, uint32_t kind,
                                   int32_t part, float* outPos, uint8_t* outHit,
                                   float radiusAdd);
    // 0x00c17a30
    __declspec(noalias) bool GetBodyPartPosition(cSPVector3& outPos, uint32_t kind, bool world, int32_t part);  // 0x00c17a30 (cSPCreatureBase::GetBodyPartPosition)
};
uint32_t QueryCreatureBodyParts(cSPCreatureBase_s00c1_7350* self, int32_t kind, uint32_t* out,
                                uint32_t max);
bool __cdecl FUN_00c1a110(uint32_t eventId, uint32_t part, cSPCreatureBase_s00c1_7350* creature, uint32_t source,
                          uint32_t effectId);
// ---- items of slice s00c17350 end

// ---- items of slice s00c18b40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kRealZero;      // 0x01485378  _HK_REAL_ZERO

#define kSqrtEpsilon g_13ec4b8
extern const float kThree;         // 0x013eb95c
bool gB_1572050 = true;          // 0x01572050
bool gB_1572051 = true;          // 0x01572051
extern float  gF_169e388;          // 0x0169e388
float gF_169e38c = 0.0f;          // 0x0169e38c
extern float  gF_169e390;          // 0x0169e390
extern const char* gBodyPartsString; // 0x015716e8
extern "C" char const kEastlAllocFile[];
#define gAbilityStatesAllocator kEastlAllocFile[0]
extern const float kLeapMargin;
#define kLeapRadiusScale kLeapMargin
extern const float kDefaultSpeedCap; // 0x01582fc0
extern const float kCe80Boost;       // 0x0150c900
extern const float kHalf;            // 0x01471064
extern const float kClampLow;        // 0x013eb8c8
extern "C" float g_1488874;
#define kPlenEpsilon g_1488874
typedef unsigned int   uint32;
struct InventoryItem;
__forceinline unsigned char Vector3Equal(const Vec3f* a, const Vec3f* b) { return rw::math::fpu::operator==(*(const rw::math::fpu::Vector3Template<float, 0>*)a, *(const rw::math::fpu::Vector3Template<float, 0>*)b); }
extern "C" void*  FUN_00ac2130(void* begin, void* end, void* dst) throw(...);                   // 0x00ac2130 (cdecl, copy range)
int    EvaluateContextTargetQuery(void* out, int max, void* abilities,
                                  void* ctx, int a, int b);               // 0x009b2340 (cdecl)
class cPlanetModel_s00c1_8b40 {
public:
    float GetRadiusAt(const Vec3f* p);                              // 0x00b7ef70
    float FUN_00b82310(const Vec3f* p);                             // 0x00b82310
};
class cLoco {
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
    virtual const Vec3f* GetPos();                                  // 0x2c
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
virtual void v5c0();
    virtual const Vec3f* GetForward(Vec3f* out);                  // 0x5c
virtual void v60();
virtual void v64();
virtual void v68();
    virtual const float* GetBounds(float* out);                       // 0x6c
    virtual void v70();
    virtual float GetRadius();                                        // 0x74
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
    virtual float GetF_0xc8();                                        // 0xc8
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
    virtual void Submit(const void* req);                             // 0xdc

    void FUN_00c446d0(const Vec3f* v, int flag);                    // 0x00c446d0 (ret 8)
};
struct AnimatingCreature {
    char  pad000[0x170];
    uint32 mField170;         // +0x170
    char  pad174[0x17c - 0x174];
    void** mpAbilityList;     // +0x17c
};
struct BodyPartQuery {
    int         flag;         // +0x0
    const char* mpName;       // +0x4
    int         a;            // +0x8
    int         b;            // +0xc
};
struct AbilityState {
    bool  applied;         // +0x0
    bool  inRange;         // +0x1
    char  pad02[2];
    float chargeLevel;     // +0x4
    double refresh;        // +0x8
};
struct Ability_s00c1_8b40 {
    char  pad00[0x104];
    float mCost;           // +0x104
};
struct SpeciesProfile {
    char  pad00[0x548];
    float jumpingAbility;      // +0x548
    char  pad54c[4];
    float flappingAbility;     // +0x550
    char  pad554[0x610 - 0x554];
    uint32 sprintLevel;        // +0x610
    char  pad614[8];
    uint32 preferredSocialType; // +0x61c
    char  pad620[0x698 - 0x620];
    uint32 mCount698;          // +0x698
    char  pad69c[4];
    uint32 mCount6a0;          // +0x6a0
};
struct LocomotionRequest {
    char* mpBegin;
    char  pad[0x6c];
    LocomotionRequest();                                              // 0x00ac9850
};
struct AbilityBits {           // one bit per ability
    uint32 mWord[3];
    bool test(uint32 i) const
    {
        if (i < 88) {
            const uint32 mask = 1u << (i & 0x1f);
            return (mWord[i >> 5] & mask) != 0;
        }
        return false;
    }
    void set(uint32 i, bool value)
    {
        if (i < 88) {
            uint32& word = mWord[i >> 5];
            const uint32 mask = 1u << (i & 0x1f);
            if (value)
                word |= mask;
            else
                word &= ~mask;
        }
    }
};

class cSPCreatureBase_s00c1_8b40 {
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
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
    virtual uint32 GetAbilityCount();                                 // 0xb0
    virtual Ability_s00c1_8b40* GetAbility(uint32 index);                        // 0xb4

    char  pad04[0xc0 - 4];
    cLoco mBody;                                                      // 0xc0
    char  padc0[0x110 - 0xc4];
    uint32 mFlags;                                                    // 0x110
    char  pad114[0x137 - 0x114];
    bool  mbLeaping;                                                  // 0x137
    char  pad138[0x2b0 - 0x138];
    int   mState;                                                     // 0x2b0
    char  pad2b4[0xb20 - 0x2b4];
    SpeciesProfile* mpProfile;                                        // 0xb20
    char  padb24[0xb54 - 0xb24];
    AnimatingCreature* mpAnimCreature;                                // 0xb54
    uint32 mGeneralFlags;                                             // 0xb58
    char  padb5c[0xbb0 - 0xb5c];
    bool  mbFieldBB0;                                                 // 0xbb0
    char  padbb1[0xbec - 0xbb1];
    AbilityBits mInUseAbilityBits;                                    // 0xbec
    AbilityBits mRechargingAbilityBits;                                 // 0xbf8
    char  padc04[0xc28 - 0xc04];
    AbilityState* mpAbilityStates;                                    // 0xc28
    char  padc2c[0xe40 - 0xc2c];
    InventoryItem* mpItemBegin;                                       // 0xe40
    InventoryItem* mpItemEnd;                                         // 0xe44
    char  pade48[0xe8c - 0xe48];
    uint32 mCurrentAttackIdx;                                         // 0xe8c

    int  FindIndex(int key);                                          // 0x00c0c080 (ret 4)
    void ApplyWave(float f);                                       // 0x00c15dc0 (ret 4, ApplyWave)
    void FUN_00c15bd0(int index, int a, int b);                       // 0x00c15bd0 (ret 0xc)
    float FUN_00c0ce80(int a, int b);                                 // 0x00c0ce80 (ret 8)

    int  FUN_00c18b40(int arg);                                       // 0x00c18b40 (ret 4)
    bool TryJumpToTarget(int strength, const Vec3f* target,
                         const Vec3f* velocity, float radius, bool force);                  // 0x00c190e0 (ret 0x14)
    uint32 FUN_00c196a0(uint32 index, bool a2, bool a3);              // 0x00c196a0 (ret 0xc)
    void FUN_00c197a0(uint32 index);                                  // 0x00c197a0 (ret 4)
    void FUN_00c19940(bool a);                                        // 0x00c19940 (ret 4)
    void InterruptAnimation(uint32 id, int a, int b);                 // 0x00c12310 (ret 0xc)
};
struct CreatureSubView {
    char pad[0x5a8];
    Vec3f* FUN_00c19870(Vec3f* out, int part);                    // 0x00c19870 (ret 8)
};
struct InventoryItem {
    char pad[0x20];
    void* mpObject;                                                   // +0x20
};
class InventoryObject {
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
    virtual void* Query(uint32 id);                                   // 0xb8
    char pad04[0x110 - 0x04];
    int mKind;                                                        // 0x110
};
struct Vector003c {
    void* mpBegin;                                                    // +0x0
    void* mpEnd;                                                      // +0x4
    void* mpCapacity;                                                 // +0x8
    void reserve(uint32 count);                                       // 0x00c199e0 (ret 4)
};
// ---- items of slice s00c18b40 end

// ---- items of slice s00c1c9f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int            i32;
typedef float          f32;
typedef double         f64;
double pow(double, double);
extern "C" f32 g_01687a00;
#define DAT_01687a00 g_01687a00
extern f32 g_0150c8c0;   // 0x0150c8c0
extern f32 DAT_013f9428;   // 0x013f9428
extern f32 DAT_013ec480;   // 0x013ec480
extern f32 DAT_013f7344;   // 0x013f7344
extern f64 DAT_01447a10;   // 0x01447a10
extern const f32 _HK_REAL_ONE;   // 0x01485720
extern const f32 g_zero;   // 0x01485378
#define _HK_REAL_ZERO g_zero
struct Matrix3;
extern Matrix3 gM_168d964;   // 0x0168d964
f32 DAT_0168d988;   // 0x0168d988
f32 DAT_0168d98c;   // 0x0168d98c
f32 DAT_0168d990;   // 0x0168d990
class cVObj {
public:
    virtual void  v00();
    virtual void  v04();                 // +0x04: Release
    virtual void  v08(i32);              // +0x08
    virtual void  v0c(i32);              // +0x0c
    virtual bool  v10();                 // +0x10
    virtual void  v14();                 // +0x14
    virtual void  v18(void*);            // +0x18
    virtual void  v1c();                 // +0x1c
    virtual void  v20();                 // +0x20
    virtual void  v24();                 // +0x24
    virtual void  v28();                 // +0x28
    virtual void  v2c(i32);              // +0x2c
    virtual i32   v30();                 // +0x30
    virtual void  v34();                 // +0x34
    virtual i32   v38(i32);              // +0x38
    virtual void  v3c();                 // +0x3c
    virtual void  v40(i32, i32);         // +0x40
    virtual void  v44();                 // +0x44
    virtual void  v48();                 // +0x48
    virtual void  v4c();                 // +0x4c
    virtual void  v50();                 // +0x50
    virtual void  v54();                 // +0x54
    virtual void  v58();                 // +0x58
    virtual void  v5c();                 // +0x5c
    virtual void  v60();                 // +0x60
    virtual void  v64();                 // +0x64
    virtual void  v68();                 // +0x68
    virtual void  v6c();                 // +0x6c
    virtual void  v70();                 // +0x70
    virtual void  v74();                 // +0x74
    virtual void  v78();                 // +0x78
    virtual void  v7c();                 // +0x7c
    virtual void  v80();                 // +0x80
    virtual void  v84();                 // +0x84
    virtual void  v88();                 // +0x88
    virtual void  v8c();                 // +0x8c
    virtual void  v90();                 // +0x90
    virtual void  v94();                 // +0x94
    virtual void  v98();                 // +0x98
    virtual void  v9c(i32);              // +0x9c
    virtual void  vA0();                 // +0xa0
    virtual void  vA4();                 // +0xa4
    virtual void  vA8();                 // +0xa8
    virtual void  vAc();                 // +0xac
    virtual i32   vB0();                 // +0xb0
    virtual i32   vB4(i32);              // +0xb4
    virtual void  vB8();                 // +0xb8
    virtual void  vBc();                 // +0xbc
    virtual void  vC0();                 // +0xc0
    virtual void  vC4();                 // +0xc4
    virtual void  vC8();                 // +0xc8
    virtual void  vCc();                 // +0xcc
    virtual void  vD0();                 // +0xd0
    virtual void  vD4();                 // +0xd4
    virtual void  vD8();                 // +0xd8
    virtual void  vDc();                 // +0xdc
    virtual void  vE0();                 // +0xe0
    virtual void  vE4();                 // +0xe4
    virtual void  vE8();                 // +0xe8
    virtual void  vEc();                 // +0xec

    // non-virtual helpers that are called directly on embedded sub objects
    void FUN_00c41d60(void* pArg);       // 0x00c41d60
    void FUN_00bfcae0();                 // 0x00bfcae0
};
class cEffectsMgr {
public:
    virtual void  e00();                 // +0x00
    virtual void  e04();                 // +0x04
    virtual void  e08();                 // +0x08
    virtual void  e0c();                 // +0x0c
    virtual void  e10();                 // +0x10
    virtual void  e14();                 // +0x14
    virtual void  e18();                 // +0x18
    virtual void  e1c();                 // +0x1c
    virtual void  e20();                 // +0x20
    virtual void  e24();                 // +0x24
    virtual void  e28();                 // +0x28
    virtual bool  e2c(i32, i32, void**); // +0x2c
};
class cOrderMgr {                        // at +0xb48
public:
    void FUN_00bc9fe0();                 // 0x00bc9fe0
};
class cSpeciesProfile {                  // at +0xb20
public:
    u8  mPad_000[0x53c];
    u32 mnSequence;                      // +0x53c
    u8  mPad_540[0x644 - 0x540];
    f32 mf_644;                          // +0x644
};
class cEffect {                          // at +0xb54
public:
    u8  mPad_000[0x80];
    f32 mf_80;                           // +0x80
};
class cDetach {                          // at +0xe7c
public:
    virtual void  d00();
    virtual void  d04();
    virtual void  d08();
    virtual void  d0c();
    virtual void  d10();
    virtual void  d14();
    virtual void  d18();
    virtual void  d1c();
    virtual void  d20();
    virtual void  d24();
    virtual void  d28();
    virtual void  d2c();
    virtual void  d30();
    virtual void  d34();
    virtual void  d38();
    virtual void  d3c();
    virtual void  d40();
    virtual void  d44();
    virtual void  d48();
    virtual void  d4c();
    virtual void  d50();
    virtual void  d54();
    virtual void  d58();
    virtual void  d5c();
    virtual void  d60();
    virtual void  d64();                 // +0x64
};
struct TargetRef {                       // EA::AutoRefCount<SP::cCombatant>: Release is slot 25 (+0x64)
    void Reset() {
        if (mpObject != 0) {
            cDetach* old = mpObject;
            mpObject = 0;
            old->d64();
        }
    }
    cDetach* mpObject;                   // +0x00
};
class cPHTable {
public:
    void* FUN_00b76460(u32* pKey);       // 0x00b76460
    void  FreeBuckets(cVObj** ppBuckets, u32 nCount);   // 0x00a24480
    cVObj** mppBuckets;                  // +0x00
    u32     mnBucketCount;               // +0x04
    u32     mnSize;                      // +0x08
    u32     mnElementCount;              // +0x0c
};
struct cPHNode {
    cPHNode* mpNext;                     // +0x00
    cVObj*   mpObject;                   // +0x04
    cPHNode* mpChain;                    // +0x08
    u32      mnHashKey;                  // +0x0c
};
struct cRBNode {
    cRBNode* mpLeft;                     // +0x00
    cRBNode* mpParent;                   // +0x04
    cRBNode* mpRight;                    // +0x08
    u8       mbColor;                    // +0x0c
    u8       mPad_0d[3];
};
struct cRBTree {
    u32      mUnk_00;                    // +0x00
    cRBNode  mAnchor;                    // +0x04
    u32      mnSize;                     // +0x14
};
extern "C" void* __cdecl copy_705250(const void* a, const void* b, void* c) throw(...);   // 0x00705250
template<class T>
class cVec {
public:
    void FUN_00c53690(i32 n);            // 0x00c53690 reserve
    // eastl::vector::DoInsertValue; it only touches the vector and copies the value.
    __declspec(noalias) void FUN_00c19d10(T* position, const T& value); // 0x00c19d10
    i32  size() const { return mpEnd - mpBegin; }
    T&   operator[](u32 i) { return mpBegin[i]; }
    T*   erase(T* first, T* last) {
        copy_705250(last, mpEnd, first);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            FUN_00c19d10(mpEnd, value);
    }
    T* mpBegin;                          // +0x00
    T* mpEnd;                            // +0x04
    T* mpCapacity;                       // +0x08
};
class cVec2 {                            // a vector of ints: erase copies the tail with memcpy
public:
    i32* erase(i32* first, i32* last) {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    i32* mpBegin;                        // +0x00
    i32* mpEnd;                          // +0x04
};
// The defaults of a new ability: not in use, out of range, fully charged; refresh is left unset.
struct NewAbilityState : SP::cSPCreatureBase::tAbilityState {
    NewAbilityState() { charge_level = 1.0f; applied = false; in_range = false; }
};
struct AbilityBitset {                     // eastl::bitset of three words, one bit per ability
    u32 mWords[3];
    void reset() { mWords[0] = 0; mWords[1] = 0; mWords[2] = 0; }
    bool any() const {
        for (u32 i = 0; i < 3; ++i)
            if (mWords[i] != 0)
                return true;
        return false;
    }
};
__forceinline cEffectsMgr* EffectsManagerPtr() { return (cEffectsMgr*)SP::EffectsManager(); }
void* __cdecl FUN_00b76460(u32* pKey);                    // 0x00b76460
class cMatrix3_s00c1_c9f0 {
public:
    __forceinline void Assign(void* pSrc) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)pSrc); }
    f32  mf[9];
};
class cSPCreatureBase_s00c1_c9f0 : public cVObj {
public:
    // ---- slice targets ----
    void   ResetCreature(char keepState);
    bool   FUN_00c1cc80(bool force);
    void   FUN_00c1cdd0(i32 a);  // 0x00c1cdd0 (cSPCreatureBase::FUN_00c1cdd0)
    void   FUN_00c1cf20();
    cVObj* FUN_00c1d120(u32 a, u32 b);
    cVObj* FUN_00c1d290(u32 a);
    cVObj* FUN_00c1d400(u32 a, u32 b);
    cVObj* FUN_00c1d430(u32 a);
    cVObj* FUN_00c1d460(u32 a, u32 b);
    i32    FUN_00c1d5e0(char a, u32 b, u32 c);

    // ---- helpers called on this ----
    void  SetStealthed(i32 a, i32 b);                     // 0x00c1aed0
    void  SetSprinting(i32 a);                           // 0x00c1ad10
    void  InterruptAnimation(u32 id, i32 a, i32 b);      // 0x00c12310
    i32   FUN_00c0c080(i32 a);                           // 0x00c0c080
    void  ApplyWave(f32 a);                           // 0x00c15dc0
    void  FUN_00c17350(u32 a, i32 b);                    // 0x00c17350
    void  FUN_00c19940(i32 a);                           // 0x00c19940
    void  FUN_00c151b0();                                // 0x00c151b0
    cVObj* FUN_00c14e70(u32 a);                          // 0x00c14e70

    // ---- fields (offsets are exact) ----
    u8   mPad_004[0xbc];                 // 0x004 .. 0x0bf
    struct SpatialObject : cVObj {
        u8  mPad_004[0x4c];
        u32 mFlags;                      // +0x050
    } mSub_0c0;                          // +0x0c0
    u8   mPad_114[0x214];                // 0x114 .. 0x327
    u8   mb_328;                         // +0x328
    u8   mPad_329[0x27f];                // 0x329 .. 0x5a7
    cVObj mSub_5a8;                      // +0x5a8
    u8   mPad_5ac[0x574];                // 0x5ac .. 0xb1f
    cSpeciesProfile* mp_b20;             // +0x0b20
    u32  mdw_b24;                        // +0x0b24
    u8   mPad_b28[0x20];                 // 0x0b28 .. 0xb47
    cOrderMgr* mp_b48;                   // +0x0b48
    cVObj*     mp_b4c;                   // +0x0b4c
    u8   mPad_b50[4];                    // 0xb50 .. 0xb53
    cEffect*   mp_b54;                   // +0x0b54
    u32  mdw_b58;                        // +0x0b58
    u8   mb_b5c;                         // +0x0b5c
    u8   mPad_b5d[1];                    // 0xb5d
    u8   mb_b5e;                         // +0x0b5e
    u8   mb_b5f;                         // +0x0b5f
    u8   mPad_b60[3];                    // 0xb60 .. 0xb62
    u8   mb_b63;                         // +0x0b63
    u8   mPad_b64[0x10];                 // 0xb64 .. 0xb73
    i32  mIntentionTowardsTarget;        // +0x0b74
    f32  mf_b78;                         // +0x0b78
    f32  mf_b7c;                         // +0x0b7c
    f32  mf_b80;                         // +0x0b80
    f32  mf_b84;                         // +0x0b84
    u8   mPad_b88[0x29];                 // 0xb88 .. 0xbb0
    u8   mb_bb1;                         // +0x0bb1
    u8   mPad_bb2[2];                    // 0xbb2 .. 0xbb3
    u32  mSprintTime;                    // +0x0bb4
    u8   mPad_bb8[4];                    // 0xbb8 .. 0xbbb
    f32  mf_bbc;                         // +0x0bbc
    u8   mPad_bc0[0x2c];                 // 0xbc0 .. 0xbeb
    AbilityBitset mInUseAbilityBits;       // +0x0bec
    AbilityBitset mRechargingAbilityBits;  // +0x0bf8
    AbilityBitset mInUseRangedAttackBits;  // +0x0c04
    u8   mPad_c10[0x18];                 // 0xc10 .. 0xc27
    cVec<NewAbilityState> mAbilities;       // +0x0c28
    u8   mPad_c34[0x94];                 // 0xc34 .. 0xcc7
    cPHTable mTable_cc8;                 // +0x0cc8
    u8   mPad_cd8[0x90];                 // 0xcd8 .. 0xd67
    cPHTable mTable_d68;                 // +0x0d68
    u8   mPad_d78[0x90];                 // 0xd78 .. 0xe07
    cRBTree  mTree_e08;                  // +0x0e08
    u8   mPad_e20[4];                    // 0xe20 .. 0xe23
    cVec2 mVec_e24;                      // +0x0e24
    u8   mPad_e2c[0x2c];                 // 0xe2c .. 0xe57
    f32  mf_e58;                         // +0x0e58
    f32  mf_e5c;                         // +0x0e5c
    u8   mPad_e60[0x1c];                 // 0xe60 .. 0xe7b
    TargetRef mTargetObject;             // +0x0e7c
    u8   mPad_e80[0xc];                  // 0xe80 .. 0xe8b
    u32  mdw_e8c;                        // +0x0e8c
    u32  mdw_e90;                        // +0x0e90
    f32  mf_e94;                         // +0x0e94
    cVec2 mVec_e98;                      // +0x0e98
    u8   mPad_ea0[0xc];                  // 0xea0 .. 0xeab
    i32  mSimulationLOD;                 // +0x0eac
};
// ---- items of slice s00c1c9f0 end

// ---- items of slice s00c1f580 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00921340(int which);
extern "C" void          __cdecl FUN_00c0d3a0(void* p);           // 0x00c0d3a0
namespace SP { struct DeciderHeader; DeciderHeader* __cdecl FUN_00ec1ff0(void*, int*); }  // 0x00ec1ff0
struct S_00c0ff80;
S_00c0ff80*   __cdecl FUN_00c0ff80(S_00c0ff80* a, S_00c0ff80* b, S_00c0ff80* c); // 0x00c0ff80
int __cdecl FUN_00c29b00(unsigned int key);               // 0x00c29b00
extern wchar_t gEmptyString16[];        // 0x01667bac (eastl's empty 16-bit string)
extern const float kFifty;              // 0x013f1cac
#define gField13f1cac kFifty

#define gHKRealOne nSPCreatureAnim::kOne
float gField13ec5b4 = 1000.0f;           // 0x013ec5b4

#define gVecBe0 gCreatureZeroVector.x
float gVecBe4 = 0.0f;                 // 0x0168d914
float gVecBe8 = 0.0f;                 // 0x0168d918
int gField15716d8 = 0;           // 0x015716d8
int gField15716dc = -1;           // 0x015716dc
int gField15716e0 = 0;           // 0x015716e0
int gField15716e4 = 1;           // 0x015716e4
class cReleaseable {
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
};
struct cCurvePoint {
    int          mIndex;      // +0x00
    int          mField04;    // +0x04
    int          mField08;    // +0x08
    int          mField0c;    // +0x0c
    int          mField10;    // +0x10
    union {
        int          mField14;   // +0x14   (deliberately not initialized)
        float        mf14;       // +0x14   float view used by the inventory reader
    };
    union {
        unsigned char mByte18;   // +0x18  low byte: "initialised" flag
        float         mField18;  // +0x18  full slot: sampled curve limit
    };
    int          mField1c;    // +0x1c
    cReleaseable* mpRef20;    // +0x20

    cCurvePoint()
        : mIndex(-1), mField04(0), mField08(0), mField0c(0), mField10(0),
          mByte18(0), mField1c(0), mpRef20(0) {
    }
    ~cCurvePoint() {
        if (mpRef20 != 0) {
            mpRef20->vc0();
        }
    }
};
class cCurvePointVector {
public:
    cCurvePoint* mpBegin;    // +0x00
    cCurvePoint* mpEnd;      // +0x04
    cCurvePoint* mpCapacity; // +0x08
    void*        mpFixed;    // +0x0c

    cCurvePointVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}

    void  PushBackDefault();                                          // 0x00c1f650
    __declspec(noalias) void  InsertValue(cCurvePoint* pos, const cCurvePoint& value);    // 0x00c1b990
    void  FUN_00c1b990(cCurvePoint* pos, cCurvePoint* value);          // 0x00c1b990
    void  FUN_00c19aa0(uint32_t nCount);                               // 0x00c19aa0
    __forceinline cCurvePoint* erase(cCurvePoint* first, cCurvePoint* last) { return (cCurvePoint*)((SpVec3c*)this)->erase((T3c*)first, (T3c*)last); }
    void* FUN_00c144b0(void* a, void* b);                             // 0x00c144b0
    void  fn(void* a, void* b, void* c, int count);                   // 0x00b96360
    __forceinline void push_back(const cCurvePoint& v) {
        cCurvePoint* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p != 0) {
                p->mIndex = v.mIndex;
                p->mField04 = v.mField04;
                p->mField08 = v.mField08;
                p->mField0c = v.mField0c;
                p->mField10 = v.mField10;
                p->mf14 = v.mf14;
                p->mByte18 = v.mByte18;
                p->mField1c = v.mField1c;
                p->mpRef20 = v.mpRef20;
                if (v.mpRef20 != 0)
                    (*(void(__thiscall**)(void*))(*(char**)v.mpRef20 + 0xbc))(v.mpRef20);
            }
        } else {
            FUN_00c1b990(p, (cCurvePoint*)&v);
        }
    }
};
class cCurveHolder : public cCurvePointVector {
public:
    int     mField10;    // +0x10
    Vec3f mPoint14;    // +0x14
    char    mPad20[0x38];// +0x20
    int     mField58;    // +0x58
    int     mField5c;    // +0x5c
    void  FUN_00c199e0(int value);   // 0x00c199e0
};
class cSampleRef {
public:
    char  mPad00[0x0c];
    float mField0c;      // +0x0c
};
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class Allocator> struct vector_s5690 { void DoInsertValue(T* position, const T& value); };  // 0x004b5ad0, defined in SPBake/_at_004b0000.cpp
} }
class cVector3Vector {
public:
    cSPVector3* mpBegin;    // +0x00
    cSPVector3* mpEnd;      // +0x04
    cSPVector3* mpCapacity; // +0x08

    void push_back(const cSPVector3& value) {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cSPVector3(value);
        else
            ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(mpEnd, value);
    }
};
cVector3Vector gVec168e81c;      // 0x0168e81c
class eastl_fixed_pool_base {
public:
    void*   mpHead;    // +0x00
    void*   mpField04; // +0x04
    void*   mpField08; // +0x08
    void*   mpField0c; // +0x0c
    int     mCount10;  // +0x10
    void*   mpField14; // +0x14

    void init(void* pBegin, int size, int align, int count, int flag); // 0x00921260
};
struct cRehashPolicy_00c1f580 {                                        // eastl::prime_rehash_policy
    float   mMaxLoadFactor;    // +0x00
    float   mGrowthFactor;     // +0x04
    uint    mNextResize;       // +0x08
    uint    GetBucketCount(uint elementCount);                         // 0x009213c0
};
struct cRange {
    float mMin;   // +0x00
    float mMax;   // +0x04

    cRange() {}
    cRange(float min, float max) : mMin(min), mMax(max) {}
};
struct cEmptyString16 {        // eastl string16, empty
    wchar_t* mpBegin;          // +0x00
    wchar_t* mpEnd;            // +0x04
    wchar_t* mpCapacity;       // +0x08
    cEmptyString16()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};
struct cFixedUIntVector {      // eastl fixed_vector<uint, 32>
    uint* mpBegin;             // +0x00
    uint* mpEnd;               // +0x04
    uint* mpCapacity;          // +0x08
    char  mPad0c[8];           // +0x0c
    int   mField14;            // +0x14
    uint  mBuffer[0x20];       // +0x18
    cFixedUIntVector()
    {
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 0x20;
        mField14 = 0;
    }
};
struct cEmptyTree {            // eastl rbtree, empty
    struct cNode {
        cNode* mpRight;        // +0x00
        cNode* mpLeft;         // +0x04
        cNode* mpParent;       // +0x08
        char   mColor;         // +0x0c
    };
    int   mCompare;            // +0x00
    cNode mAnchor;             // +0x04
    int   mnSize;              // +0x14
    cEmptyTree() : mAnchor()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct cListHead {             // eastl list node, empty list
    cListHead* mpNext;         // +0x00
    cListHead* mpPrev;         // +0x04
    cListHead() { mpNext = this; mpPrev = this; }
};
struct cEmptyVector {          // eastl vector, empty
    void* mpBegin;             // +0x00
    void* mpEnd;               // +0x04
    void* mpCapacity;          // +0x08
    cEmptyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cNullRef {              // AutoRefCount, null
    void* mpObject;            // +0x00
    cNullRef() : mpObject(0) {}
};
struct cRangedAttack_00c1f8d0 {      // SP::cSPCreatureBase::cRangedAttack
    bool  mbAlwaysHit;               // +0x00
    bool  mbHoming;                  // +0x01
    int   mState;                    // +0x04
    cSPVector3 mPosition;            // +0x08
    cSPVector3 mVelocity;            // +0x14
    uint  mAttackIndex;              // +0x20
    float mDistanceTraveled;         // +0x24
    cNullRef mpTarget;               // +0x28
    cNullRef mpTrailEffect;          // +0x2c
    cNullRef mpHitEffect;            // +0x30
    cRangedAttack_00c1f8d0() { mState = 0; }
};
struct cSpeedBits {            // eastl bitset<7>
    uint mWord;                // +0x00
    cSpeedBits() { mWord = 0; }
};
class cCreatureDataBlock {
public:
    int          mPad00[2];      // +0x00
    uint         mCount08;       // +0x08
    uint         mElementCount;  // +0x0c
    cRehashPolicy_00c1f580 mRehashPolicy; // +0x10
    char         mPad1c[0x18];   // +0x1c
    int          mpField34;      // +0x34
    char         mPad38[0x14];   // +0x38
    char         mBuffer4c[0x30]; // +0x4c
    char         mPad7c[0x24];   // +0x7c -> 0xa0

    __forceinline cCreatureDataBlock();
    cCreatureDataBlock* FUN_00c1f580(void* resourceArg, void* resourceRef);   // 0x00c1f580
    void FUN_00b5d220(uint n);                                  // 0x00b5d220
};
struct cGameData_s00c1_f580 {
    void* mpVtbl;            // +0x00
    void* mpSecondaryVtbl;   // +0x04
    __forceinline cGameData_s00c1_f580()
    {
        ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    }
    void vbc() { ((void (__thiscall*)(void*))((void**)mpVtbl)[0xbc / 4])(this); }
};
class cPropertyBag {
public:
    int FUN_00c14350();     // 0x00c14350
};
class cBehaviorTreeData {
public:
    // Class-specific allocation: the retail constructor passes the size, an
    // allocation name and four zeroed debug/alignment parameters.
    static void* operator new(size_t size,
                              const char* name = "Simulator/cBehaviorTreeData",
                              int flags = 0, unsigned align = 0,
                              const char* file = 0, int line = 0);
    cBehaviorTreeData();          // 0x00bcb2a0
    virtual void bt0();
    void FUN_00bcb3d0();          // 0x00bcb3d0
};
class cFieldB48 {
public:
    void FUN_00bc9fe0();   // 0x00bc9fe0
};
class cBundle34 {
public:
    __forceinline cBundle34()
    {
        ((SP::cGameBundleContainer_s00cee7a0*)this)->SP::cGameBundleContainer_s00cee7a0::cGameBundleContainer_s00cee7a0();
    }
    void* mpVtbl;           // +0x00
    void FUN_00cee7e0();    // 0x00cee7e0
    char mPad04[0x20];      // +0x04 -> 0x24
};
class cMotion58 {
public:
    __forceinline cMotion58()
    {
        ((SP::cInteractionAgent*)this)->SP::cInteractionAgent::cInteractionAgent();
    }
    void* mpVtbl;           // +0x00
    void FUN_00abf710();    // 0x00abf710
    char mPad04[0x64];      // +0x04 -> 0x68
};
class cSampleC0 {
public:
    __forceinline cSampleC0() { ((BigObj*)this)->ctor(); }
    __forceinline void Arm() { mFlags50 |= 0x200; }

    void* mpVtbl;            // +0x00
    char  mPad04[0x4c];      // +0x04
    int   mFlags50;          // +0x50   (bit 0x200 = "armed")
    int   mField54;          // +0x54
    char  mPad58[0x7c];      // +0x58
    void* mpVtblD4;          // +0xd4   (secondary vtable slot)
    int   mFieldD8;          // +0xd8
    int   mFieldDc;          // +0xdc
    char  mPadE0[0x104];     // +0xe0
    float mField1e4;         // +0x1e4
    int   mField1e8;         // +0x1e8
    int   mField1ec;         // +0x1ec
    int   mField1f0;         // +0x1f0
    char  mPad1f4[0x2dc];    // +0x1f4 -> 0x4d0
};
class cInteractionTarget {
public:
    __forceinline cInteractionTarget()
    {
        ((SP::cInteractionTarget*)this)->SP::cInteractionTarget::cInteractionTarget();
    }
    void* mpVtbl;           // +0x00
    void FUN_00ac0450();    // 0x00ac0450
    char mPad04[0x14];      // +0x04 -> 0x18
    public: void FUN_00ac0520();  // 0x00ac0520
};
class cCombatant_s00c1_f580 {
public:
    __forceinline cCombatant_s00c1_f580() { ((cCombatant*)this)->cCombatant::cCombatant(); }

    void* mpVtbl;            // +0x00
    char  mPad04[0x28];      // +0x04
    float mHealth2c;         // +0x2c   (creature health)
    int   mField30;          // +0x30
    int   mField34;          // +0x34
    float mCombat38;         // +0x38   (combat strength)
    char  mPad3c[0x8c];      // +0x3c -> 0xc8
};
class cField670 {
public:
    __forceinline cField670() { ((cTargetList*)this)->cTargetList::cTargetList(); }

    void*         mpVtbl;          // +0x00
    char          mPad04[0x49c];   // +0x04
};
// The base parts of the creature, up to its own members.
class cSPCreatureBaseParts : public cGameData_s00c1_f580 {
public:
    cSPCreatureBaseParts();

    char               mPad08[0x2c];   // +0x08
    cBundle34          mBundle34;      // +0x34
    cMotion58          mMotion58;      // +0x58
    cSampleC0          mSampleC0;      // +0xc0
    cInteractionTarget mTarget590;     // +0x590
    cCombatant_s00c1_f580         mCombatant5a8;  // +0x5a8
    cField670          mField670;      // +0x670
};
class cSPCreatureBase_s00c1_f580 : public cSPCreatureBaseParts {
public:
    cSPCreatureBase_s00c1_f580();  // 0x00c1f8d0 (cSPCreatureBase::cSPCreatureBase_s00c1_f580)
    ~cSPCreatureBase_s00c1_f580();  // 0x00c1f8d0 (cSPCreatureBase::cSPCreatureBase_s00c1_f580)

    void  FUN_00c1fe80();                       // 0x00c1fe80
    void  FUN_00c19940(int value);              // 0x00c19940
    void  FUN_00c13340();                       // 0x00c13340
    float ce80(int a, int b);                   // 0x00c0ce80  (?ce80@CCB@@QAEMHH@Z)
    void  cff0(int value);                       // 0x00c0cff0  (?cff0@CCB@@QAEXH@Z)

    unsigned char mByteB10;        // +0xb10
    char          mPadB11[7];      // +0xb11
    unsigned char mByteB18;        // +0xb18
    char          mPadB19[7];      // +0xb19
    int           mFieldB20;       // +0xb20
    int           mFieldB24;       // +0xb24
    int           mFieldB28;       // +0xb28
    int           mFieldB2c;       // +0xb2c
    int           mFieldB30;       // +0xb30
    int           mFieldB34;       // +0xb34
    cEmptyString16 mStringB38;      // +0xb38
    int           mFieldB44;       // +0xb44
    cFieldB48*    mpFieldB48;      // +0xb48
    cBehaviorTreeData* mpTreeB4c;  // +0xb4c
    cReleaseable* mpFieldB50;      // +0xb50
    cNullRef      mRefB54;         // +0xb54
    int           mFieldB58;       // +0xb58
    unsigned char mByteB5c;       // +0xb5c
    unsigned char mByteB5d;       // +0xb5d
    unsigned char mByteB5e;       // +0xb5e
    unsigned char mByteB5f;       // +0xb5f
    unsigned char mByteB60;       // +0xb60
    unsigned char mByteB61;       // +0xb61
    unsigned char mByteB62;       // +0xb62
    unsigned char mByteB63;       // +0xb63
    unsigned char mByteB64;        // +0xb64
    unsigned char mByteB65;       // +0xb65
    unsigned char mByteB66;       // +0xb66
    unsigned char mByteB67;       // +0xb67
    unsigned char mByteB68;        // +0xb68
    unsigned char mByteB69;        // +0xb69
    char          mPadB6a[2];      // +0xb6a
    uint32_t      mSoundObjectId;  // +0xb6c
    int           mFieldB70;       // +0xb70
    int           mFieldB74;       // +0xb74
    char          mPadB78[4];      // +0xb78
    float         mFieldB7c;       // +0xb7c
    float         mFieldB80;       // +0xb80
    float         mFieldB84;       // +0xb84
    int           mFieldB88;       // +0xb88
    int           mFieldB8c;       // +0xb8c -> 0xb90
    SP::cGonzagoTimer  mTimerB90;      // +0xb90
    bool               mbBb0;          // +0xbb0
    bool               mbBb1;          // +0xbb1
    char               mPadBb2[2];     // +0xbb2
    int                mFieldBb4;      // +0xbb4
    float              mFieldBb8;      // +0xbb8
    float              mFieldBbc;      // +0xbbc  (100.0f)
    cCurvePointVector  mCurvesBc0;     // +0xbc0
    char               mPadBd0[0x10];  // +0xbd0
    float              mFieldBe0;      // +0xbe0
    float              mFieldBe4;      // +0xbe4
    float              mFieldBe8;      // +0xbe8
    int                mFieldBec;      // +0xbec
    int                mFieldBf0;      // +0xbf0
    int                mFieldBf4;      // +0xbf4
    int                mFieldBf8;      // +0xbf8
    int                mFieldBfc;      // +0xbfc
    int                mFieldC00;      // +0xc00
    int                mFieldC04;      // +0xc04
    int                mFieldC08;      // +0xc08
    int                mFieldC0c;      // +0xc0c
    char               mPadC10[0x18];  // +0xc10
    cFixedUIntVector   mFixedC28;      // +0xc28
    void*              mpFieldCc0;     // +0xcc0
    void*              mpFieldCc4;     // +0xcc4
    cCreatureDataBlock mBlockCc8;      // +0xcc8
    cCreatureDataBlock mBlockD68;      // +0xd68
    cEmptyTree         mTreeE08;       // +0xe08
    char               mPadE20[4];     // +0xe20
    cEmptyVector       mVectorE24;     // +0xe24
    char               mPadE30[8];     // +0xe30
    unsigned char      mByteE38;       // +0xe38
    char               mPadE39[3];     // +0xe39
    int                mFieldE3c;      // +0xe3c
    cCurvePointVector  mCurvesE40;     // +0xe40
    char               mPadE50[4];     // +0xe50
    int                mFieldE54;      // +0xe54
    float              mFieldE58;      // +0xe58
    float              mFieldE5c;      // +0xe5c
    unsigned char      mByteE60;      // +0xe60
    unsigned char      mByteE61;      // +0xe61
    unsigned char      mByteE62;      // +0xe62
    unsigned char      mByteE63;      // +0xe63
    int                mFieldE64;      // +0xe64
    unsigned char      mByteE68;       // +0xe68
    char               mPadE69[3];     // +0xe69
    int                mFieldE6c;      // +0xe6c
    int                mFieldE70;      // +0xe70
    int                mFieldE74;      // +0xe74
    unsigned char      mByteE78;       // +0xe78
    char               mPadE79[3];     // +0xe79
    cReleaseable*      mpFieldE7c;     // +0xe7c
    int                mFieldE80;      // +0xe80
    int                mFieldE84;      // +0xe84
    int                mFieldE88;      // +0xe88
    int                mFieldE8c;      // +0xe8c
    int                mFieldE90;      // +0xe90
    float              mFieldE94;      // +0xe94
    cEmptyVector       mVectorE98;     // +0xe98
    char               mPadEa4[8];     // +0xea4
    int                mFieldEac;      // +0xeac
    cRangedAttack_00c1f8d0 mRangedAttacks[4];  // +0xeb0
    int                mFieldF80;      // +0xf80
    cListHead          mListF84;       // +0xf84
    int                mFieldF8c;      // +0xf8c
    unsigned char      mByteF90;       // +0xf90
    char               mPadF91[3];     // +0xf91
    int                mFieldF94;      // +0xf94
    int                mFieldF98;      // +0xf98
    int                mFieldF9c;      // +0xf9c
    int                mFieldFa0;      // +0xfa0
    cSpeedBits         mBitsFa4;       // +0xfa4
    float              mFieldFa8;      // +0xfa8
    float              mFieldFac;      // +0xfac
    float              mFieldFb0;      // +0xfb0
    float              mFieldFb4;      // +0xfb4
    int                mFieldFb8;      // +0xfb8
};
#include "SP/tNavigationGoal.h"
#include "SP/cSPCreatureCitizen.h"
namespace port_00b96360 {                        // defined in SPGonzago/_at_00b90000.cpp
struct Item;
struct ForwardTag { ForwardTag() {} };
struct ItemVector { void DoInsertFromIterator(Item* position, const Item* first, const Item* last, ForwardTag); };  // 0x00b96360
}
struct cNavigationPath {                         // eastl::vector<SP::tNavigationWaypoint>
    SP::tNavigationWaypoint* mpBegin;    // +0x00
    SP::tNavigationWaypoint* mpEnd;      // +0x04
    SP::tNavigationWaypoint* mpCapacity; // +0x08
    int                  mAllocator[2]; // +0x0c

    bool empty() const { return mpBegin == mpEnd; }
    int  size() const { return mpEnd - mpBegin; }
    SP::tNavigationWaypoint* begin() { return mpBegin; }
    SP::tNavigationWaypoint* end() { return mpEnd; }
    SP::tNavigationWaypoint& front() { return *mpBegin; }
    SP::tNavigationWaypoint& back() { return *(mpEnd - 1); }
    void clear() { ((SpVec3c*)this)->erase((T3c*)mpBegin, (T3c*)mpEnd); }
    void reserve(uint32 count) { ((Vector003c*)this)->reserve(count); }
    void insert(SP::tNavigationWaypoint* position, const SP::tNavigationWaypoint* first, const SP::tNavigationWaypoint* last)
    {
        ((port_00b96360::ItemVector*)this)->DoInsertFromIterator((port_00b96360::Item*)position, (const port_00b96360::Item*)first,
                                                                 (const port_00b96360::Item*)last, port_00b96360::ForwardTag());
    }
};
class cCreaturePart {
public:
    void FUN_00c1ffb0(char enable);   // 0x00c1ffb0

    char    mPad00[0xd4];  // +0x00
    Vec3f mAnchorD4;     // +0xd4   (first point appended to the anchor vector)
    Vec3f mAnchorE0;     // +0xe0   (second point)
    char    mPadEc[0xb0];  // +0xec
    int     mField19c;     // +0x19c   (state bits, bit 2 = "disabled")
    char    mPad1a0[0x88c];// +0x1a0
    cNavigationPath mSavedPath; // +0xa2c   (creature's +0xbc0)
    char    mPadA40[0x3c8];   // +0xa40
    int     mFieldE08;     // +0xe08   (creature's +0xf9c)
};
class cCreatureFactory {
public:
    void* FUN_00c14e70(void* arg);                  // 0x00c14e70
    void  FUN_00c17350(void* arg, int zero);        // 0x00c17350
    void* FUN_00c1d120(void* a, void* b);           // 0x00c1d120
    void* FUN_00c201a0(char flag, void* a, void* b); // 0x00c201a0
    void  FUN_00c20210(void* a, void* b);           // 0x00c20210
};
class cFactoryObject {
public:
    virtual void o00();
    virtual void o04();
    virtual void o08(void* arg);
    virtual void o0c();
    virtual bool o10();
};
// ---- items of slice s00c1f580 end

// ---- items of slice s00c22010 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_kBodyParts;  // 0x015716e8
uint8_t g_168D904 = 0; // 0x0168d904
#define PVN(n) virtual void pv##n();
using SP::sMathRandom;
int     FUN_009b2340_s00c2_2010(void* pOut, int nMax, void* pObj, void* pFlags, int, int);   // 0x009b2340
class cSpeciesProfile_s00c2_2010;
class cSPCreatureBase_s00c2_2010;
class cInteractionTarget_s00c2_2010;
class cBehaviorStimuliOwner;
class cInteractionAgent;
class cSpeciesProfile_s00c2_2010 {
public:
    uint8_t  mPad000[0x504];    // +0x000
    float    mf0504;            // +0x504
    float    mf0508;            // +0x508
    float    mf050C;            // +0x50c
    uint8_t  mPad510[0x53c - 0x510];
    uint32_t mn053C;            // +0x53c
    uint8_t  mPad540[0x56c - 0x540];
    float    mf056C;            // +0x56c
    uint8_t  mPad570[0x590 - 0x570];
    float    mf0590;            // +0x590
    float    mf0594;            // +0x594
    uint8_t  mPad598[0x634 - 0x598];
    int      mn0634;            // +0x634

    void*    FUN_004d9050(void* pAnim);   // 0x004d9050
    void*    FUN_004d9030(void* pAnim);   // 0x004d9030
    void*    FUN_004d5500(const void* pKey);  // 0x004df550  (species manager method)
};
struct ResourceKey { uint32_t mA; uint32_t mB; uint32_t mC; };
class cSpeciesManager {
public:
    cSpeciesProfile_s00c2_2010* GetProfile(const ResourceKey& key);     // 0x004df550
    void* GetSpeciesArchetype(void* pKey, int nSomething);   // 0x004e0050
    char  GetReplacementKey(const ResourceKey& key, uint32_t nMode, ResourceKey* pOut);  // 0x004df7d0
};
class cLocoWrapper {
public:
    void FUN_00b48770(void* pCreature, int nFlag);   // 0x00b48770
};
class cObj0xA8C {
public:
    uint8_t  mPad0[0x5fc];      // +0x000
    uint32_t mn05FC;            // +0x5fc
};
class cSpeciesArchetype {
public:
    uint8_t mPad0[0x388];       // +0x000
    uint8_t mb0388;             // +0x388
};
class cAnimatingCreature {
public:
    uint8_t mPad0[0x17c];       // +0x000
    void*   mp017C;             // +0x17c
};
class cBehaviorStimuliOwner {
public:
    uint8_t  mPad000[0x88];            // +0x000
    uint8_t  mEntries[0x1d0 - 0x88];   // +0x088
    int      mn01D0;            // +0x1d0
    int      mn01D4;            // +0x1d4
    int      mn01D8;            // +0x1d8
    uint32_t mn01DC;            // +0x1dc

    int GetStimulusId() const { return *(const int*)((const char*)mEntries + mn01DC * 0xac); }
};
class cInteractionTarget_s00c2_2010 {
public:
    uint8_t mPad000[0x34];         // +0x000
    uint8_t mSub34[0x12c - 0x34];  // +0x034 (sub-object passed to FUN_00c15d50)
    int     mnType12C;             // +0x12c
    int     mn0130;                // +0x130
    float   mf0134;                // +0x134
    int     GetAttackState();      // 0x00c35b60
};
class cSub58 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11) PVN(12)
    virtual void vIdx13();       // 0x34
    uint8_t mPad04[0x40 - 4];    // +0x04 .. +0x3f
};
class cGameData_s00c2_2010 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11)
    virtual void* vIdx12();      // 0x30
    virtual void  vIdx13(int);   // 0x34
    virtual void  vIdx14(int);   // 0x38
    PVN(15) PVN(16) PVN(17) PVN(18) PVN(19)
    virtual void  vIdx20();      // 0x50
    PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29)
    PVN(30) PVN(31)
    virtual float vIdx32(int);   // 0x80
    PVN(33) PVN(34) PVN(35) PVN(36) PVN(37) PVN(38) PVN(39) PVN(40) PVN(41) PVN(42)
    virtual void  vIdx43(bool);   // 0xac
    PVN(44)
    virtual void* vIdx45(int);   // 0xb4
    PVN(46)
    PVN(47) PVN(48) PVN(49) PVN(50) PVN(51) PVN(52) PVN(53)
    virtual int   vIdx54();      // 0xd8
    PVN(55) PVN(56) PVN(57) PVN(58) PVN(59)
    virtual void  vIdx60(int);   // 0xf0
    uint8_t mPad00[0x30];        // +0x04 .. +0x33
};
class cInteractionAgent {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11)
    virtual void  ia30(void* pArg);            // 0x30
    PVN(13)
    virtual float GetBundleCapacity(uint32_t nToolType);  // 0x38

    void*  mpListBegin;          // +0x04
    void*  mpListEnd;            // +0x08
    uint8_t mPad0c[0x18 - 0x0c]; // +0x0c
    void*  mp0x18;               // +0x18
    uint8_t mPad1c[0x20 - 0x1c];
    float  mf0x20;               // +0x20
    cSub58 mSub58;               // +0x24
    uint8_t mPad64[0x89 - 0x64]; // +0x64
    uint8_t mb0x89;              // +0x89
    uint8_t mPad8a[0x8c - 0x8a]; // +0x8a

    float FUN_00c22530();                 // 0x00c22530
    void  FUN_010829f0(void* pArg);       // 0x010829f0
    void  FUN_00c22f60(void* pArg);       // 0x00c22f60
};
class cLocomotiveObject {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15)
    virtual void lo40(float fScale);    // 0x40
    PVN(17) PVN(18) PVN(19)
    virtual char lo50();                // 0x50
    PVN(21)
    virtual char lo58();                // 0x58

    uint8_t mPad04[0x6c - 0x04]; // +0x04
    uint8_t mb0x6c;              // +0x6c
    uint8_t mPad6d[0x75 - 0x6d]; // +0x6d
    uint8_t mb0x75;              // +0x75
    uint8_t mPad76[0x4e8 - 0x76];// +0x76

    void FUN_00c226c0(char nFlag);   // 0x00c226c0
};
class cCombatant_s00c2_2010 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18)
    PVN(19) PVN(20) PVN(21)
    virtual float GetMaxHealth();        // 0x58

    uint8_t mPad04[0x34 - 0x04]; // +0x04
    void*   mp0x34;              // +0x34
    float   mf0x38;              // +0x38
    uint8_t mPad3c[0x40 - 0x3c]; // +0x3c

    float GetHealthRatio();              // 0x00bfc490
    void  PartialRepair(float fAmount);  // 0x00bfd1a0
    void  SetHealth(float fValue);       // 0x00f924e0
    int   FUN_00c22010();                // 0x00c22010
};
class cSPCreatureBase_s00c2_2010 : public cGameData_s00c2_2010, public cInteractionAgent,
                        public cLocomotiveObject, public cCombatant_s00c2_2010 {
public:
    // own members, from +0x5e8
    uint8_t  mPad5e8[0xa8c - 0x5e8];
    cObj0xA8C* mp0xA8C;          // +0xa8c
    uint8_t  mPadA90[0xb20 - 0xa90];
    cSpeciesProfile_s00c2_2010* mpSpeciesProfile;  // +0xb20
    uint32_t mn0xB24;            // +0xb24
    ResourceKey mKey0xB28;       // +0xb28
    int      mn0xB34;            // +0xb34 (age)
    uint8_t  mPadB38[0xb48 - 0xb38];
    void*    mp0xB48;            // +0xb48  (object with FUN_00bc9fe0)
    cBehaviorStimuliOwner* mpB4C;// +0xb4c
    uint8_t  mPadB50[0xb54 - 0xb50];
    cAnimatingCreature* mp0xB54; // +0xb54
    uint8_t  mPadB58[0xb67 - 0xb58];
    uint8_t  mb0xB67;            // +0xb67
    uint8_t  mPadB68[0xbbc - 0xb68];
    float    mf0xBBC;            // +0xbbc
    uint8_t  mPadBC0[0xe40 - 0xbc0];
    cCurvePointVector mItemInventory;    // +0xe40
    uint8_t  mPadE50[0xe70 - 0xe50];
    int      mn0xE70;            // +0xe70
    int      mn0xE74;            // +0xe74
    uint8_t  mPadE78[0xe80 - 0xe78];
    void*    mp0xE80;            // +0xe80
    cSpeciesArchetype* mp0xE84;  // +0xe84
    uint8_t  mPadE88[0xfc4 - 0xe88];
    int      mn0xFC4;            // +0xfc4
    uint8_t  mPadFC8[0xff8 - 0xfc8];
    int      mn0xFF8;            // +0xff8
    uint8_t  mPadFFC[0x1004 - 0xffc];
    float    mf0x1004;           // +0x1004
    float    mf0x1008;           // +0x1008
    float    mf0x100C;           // +0x100c
    uint8_t  mPad1010[0x1014 - 0x1010];
    void*    mp0x1014;           // +0x1014
    uint8_t  mPad1018[0x102c - 0x1018];
    int      mn0x102C;           // +0x102c

    // ---- helper calls (thiscall) ----
    void  FUN_00c21bf0(bool a, bool b);          // 0x00c21bf0  CheckCreatureModel
        void SetSpeciesData_00c222f0(cSpeciesProfile_s00c2_2010* p) { mn0xB24 = p->mn053C; mKey0xB28 = *(const ResourceKey*)&p->mf0504; }
    char  FUN_00c0c2d0();                        // 0x00c0c2d0  IsDefaultSpecies_
    float FUN_00c0b9c0();                        // 0x00c0b9c0
    void  FUN_00c0b9d0(float fValue);            // 0x00c0b9d0
    char  FUN_00c0bab0();                        // 0x00c0bab0
    char  FUN_00c0ba30();                        // 0x00c0ba30
    int   FUN_00c0c080(int nId);                 // 0x00c0c080  FindIndex
    bool  FUN_00b183f0(unsigned int nID);        // 0x00b183f0  the base class's PostDataLoad
    void  FUN_00c1d640(const char* pVox, int a, int b);  // 0x00c1d640
    void  FUN_00c15d50(void* pArg, int a, int b);        // 0x00c15d50
    void  FUN_00c42350();                        // 0x00c42350
    char  FUN_00c0e0c0(int nType);                       // 0x00c0e0c0
    void  FUN_00c14aa0(void* pStream);                   // 0x00c14aa0
    void  FUN_00c0bc20Write(void* pStream);              // 0x00c0bc20  cSPCreatureBase::Write

    // ---- sliced members ----
    void  FUN_00c21090();                                // 0x00c21090
    void  FUN_00c22210(int nAge);                        // 0x00c22210
    void  FUN_00c22240();                                // 0x00c22240
    void  FUN_00c222f0(cSpeciesProfile_s00c2_2010* pNew);           // 0x00c222f0
    bool  PostDataLoad(unsigned int nID);                // 0x00c22470
    float GetBaseMaxHitPoints();                         // 0x00c22720
    char  IsDefaultSpecies();                                // 0x00c22750
    void  FUN_00c227c0();                                // 0x00c227c0
    void  FUN_00c227f0(int x, int y, int z);            // 0x00c227f0
    int   FUN_00c22830(int nValue);                      // 0x00c22830
    void  FUN_00c22870();                                // 0x00c22870
    void  FUN_00c228c0Write(void* pStream);              // 0x00c228c0
    void  FUN_00c22930Read(void* pStream);               // 0x00c22930
    char  FUN_00c229a0();                                // 0x00c229a0
    void  FUN_00c22a30();                                // 0x00c22a30
    char  FUN_00c22a80(cInteractionTarget_s00c2_2010* pTarget);     // 0x00c22a80
    void  FUN_00c22ae0();                                // 0x00c22ae0
    char  PutAwayToolExceptFor(int nType);                       // 0x00c22ca0
    void  PlayBestVox(uint32_t nVox);                   // 0x00c22cb0
    int   FUN_00c22dd0();                                // 0x00c22dd0
    void  FUN_00c22ee0(void* pObj);                      // 0x00c22ee0
};
class cObj0xB48 {
public:
    void FUN_00bc9fe0();     // 0x00bc9fe0
};
// ---- items of slice s00c22010 end

// ---- items of slice s00c053b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl FUN_00c06000();                                 // 0x00c06000
struct Fn421b0 { };   // 0x00c421b0
struct Fn44040 { };         // 0x00c44040
struct CB_s00c0_53b0 {
    uint8_t  pad0[0xc0];
    uint8_t  padloc[0xb54 - 0xc0];       // +0xc0 locomotion subobject
    void*    mpStrat;                    // +0xb54  locomotion strategy obj
    uint32_t mGeneralFlags;              // +0xb58
    uint8_t  pad1[0x1000 - 0xb5c];
    float    mField1000;                 // +0x1000

    void func74h(const struct LookAtTarget& target);     // 0x00c053b0
    void func58h(float dt);                     // 0x00c05810
    void func5a8h(int value);                 // 0x00c05a80
    float func5bf0();                           // 0x00c05bf0
    char func5d40(int value);                 // 0x00c05d40
    void func6500();                            // 0x00c06500
    float GetRankThunk(int value);            // 0x00c06320
    void  RankForward(int value);             // 0x00c06340
};
// ---- items of slice s00c053b0 end

// ---- items of slice s00c06630 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* P;
struct E32 { uint32_t d[8]; };
void __cdecl FUN_011e0744(void*, const void*, size_t);
#define memmove(d, s, n) FUN_011e0744((d), (s), (n))
struct Pool { };                 // 0x00c06070
struct VObj { virtual void v0(); virtual void v1(); virtual void v2(); };
extern "C" void __cdecl FUN_00c06120(P*, P*, P) throw(...);                          // 0x00c06120
extern "C" void __cdecl FUN_00c06160(P*, P*, P) throw(...);                          // 0x00c06160
void __cdecl FUN_00c04960(P*, int, int, int, P, P);            // 0x00c04960
E32* __cdecl FUN_00c033a0(E32*, E32*, E32*);                   // 0x00c033a0
void  __cdecl FUN_00d7ca90(void*);                             // 0x00d7ca90
void  __cdecl FUN_00ac4190(int);                               // 0x00ac4190 D4060::ctor
struct BaseCtor   { void __thiscall ctor(); };                 // 0x00c1f8d0
struct Fnbc9c10   { };                 // 0x00bc9c10
struct Fn1fe80    { void __thiscall f(); };                    // 0x00c1fe80
struct Fn9de0     { void __thiscall f(int); };                 // 0x00bc9de0
struct Fn05ee0    { void __thiscall f(); };                    // 0x00c05ee0
struct Fn1c9f0    { };                 // 0x00c1c9f0
struct Fnbfc470   { void __thiscall f(uint8_t); };             // 0x00bfc470
struct Fnbfc460   { void __thiscall f(int); };                 // 0x00bfc460
struct Fn8e7f80   { int  __thiscall f(); };                    // 0x008e7f80
struct Fnf25080   { bool __thiscall f(void*); };               // 0x00f25080
struct Fnc7dc20   { void __thiscall f(); };                    // 0x00c7dc20
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define ERASE_ALL(self, off) do { \
    P* end_ = *(P**)((char*)(self)+(off)+4); \
    P* beg_ = *(P**)((char*)(self)+(off)); \
    memmove(beg_, end_, (char*)end_ - (char*)end_); \
    int d_ = (int)end_ - (int)beg_; d_ >>= 2; d_ = -d_; d_ += d_; d_ += d_; \
    *(int*)((char*)(self)+(off)+4) += d_; } while(0)
struct VErase { P* mpBegin; P* mpEnd; P* mpCapacity;
    void** __thiscall erase(void** first, void** last); };
struct V32 { E32* mpBegin; E32* mpEnd; E32* mpCapacity;
    void __thiscall push_back(E32* p);
    void __thiscall insert(E32* pos, E32* val); };
struct CCAnimal {
  uint32_t m_0;
  uint32_t m_4;
  char pad8[0x34 - 0x8];
  uint32_t m_34;
  char pad38[0x58 - 0x38];
  uint32_t m_58;
  char pad5c[0xc0 - 0x5c];
  uint32_t m_c0;
  char padc4[0x194 - 0xc4];
  uint32_t m_194;
  char pad198[0x2b0 - 0x198];
  uint32_t m_2b0;
  char pad2b4[0x590 - 0x2b4];
  uint32_t m_590;
  char pad594[0x5a8 - 0x594];
  uint32_t m_5a8;
  char pad5ac[0x670 - 0x5ac];
  uint32_t m_670;
  char pad674[0xfb8 - 0x674];
  char mb_fb8;
  char mb_fb9;
  char padfba[0x1000 - 0xfba];
  float mf_1000;
  uint32_t m_1004;
  uint32_t m_1008;
  uint32_t m_100c;
  float mf_1010;
  float mf_1014;
  float mf_1018;
  uint32_t m_101c;
  uint32_t m_1020;
  uint32_t m_1024;
  uint32_t m_1028;
  char pad102c[0x108c - 0x102c];
  uint32_t m_108c;
  uint32_t m_1090;
  uint32_t m_1094;
  char pad1098[0x10a0 - 0x1098];
  uint32_t m_10a0;
  char pad10a4[0x1124 - 0x10a4];
  uint32_t m_1124;
  uint32_t m_1128;
  uint32_t m_112c;
  char pad1130[0x1138 - 0x1130];
  uint32_t m_1138;
  char pad113c[0x133c - 0x113c];
  uint32_t m_133c;
  uint32_t m_1340;
  uint32_t m_1344;
  char pad1348[0x1350 - 0x1348];
  uint32_t m_1350;
  char pad1354[0x13d4 - 0x1354];
  uint32_t m_13d4;
  uint32_t m_13d8;
  uint32_t m_13dc;
  char pad13e0[0x13e8 - 0x13e0];
  uint32_t m_13e8;
  char pad13ec[0x140c - 0x13ec];
  uint32_t m_140c;
  uint32_t m_1410;
  uint32_t m_1414;
  char pad1418[0x1420 - 0x1418];
  uint32_t m_1420;
  char pad1424[0x1624 - 0x1424];
  uint32_t m_1624;
  char pad1628[0x1648 - 0x1628];
  uint32_t m_1648;
  uint32_t m_164c;
  uint32_t m_1650;
  float mf_1654;
  float mf_1658;
  float mf_165c;
  float mf_1660;
  uint32_t m_1664;
  uint32_t m_1668;
  char pad166c[0x166d - 0x166c];
  char mb_166d;
  char pad166e[0x1670 - 0x166e];
  uint32_t m_1670;
  uint32_t m_1674;
  uint32_t m_1678;
  float mf_167c;
  uint32_t m_1680;
  uint32_t m_1684;
  uint32_t m_1688;
  float mf_168c;
  float mf_1690;
  float mf_1694;
  uint32_t m_1698;
  float mf_169c;
  char pad16a0[0x1700 - 0x16a0]; int __thiscall Ctor(); };
struct CCBeh {
  char pad0[0x1700 - 0x0]; void __thiscall funcC4h(); };
struct CCCh {
  char pad0[0xe38 - 0x0];
  char mb_e38;
  char pade39[0x1000 - 0xe39];
  float mf_1000;
  char pad1004[0x101c - 0x1004];
  uint32_t m_101c;
  char pad1020[0x1024 - 0x1020];
  int m_1024;
  char pad1028[0x1678 - 0x1028];
  uint32_t m_1678;
  char pad167c[0x1700 - 0x167c]; void __thiscall funcCCh(int a); };
struct CTick {
  char pad0[0x18 - 0x0];
  void* mp_18;
  char pad1c[0x32c - 0x1c];
  float mf_32c;
  char pad330[0x5e0 - 0x330];
  float mf_5e0;
  char pad5e4[0xb4c - 0x5e4];
  void* mp_b4c;
  char padb50[0xb58 - 0xb50];
  uint32_t m_b58;
  char padb5c[0xb5e - 0xb5c];
  char mb_b5e;
  char padb5f[0x1700 - 0xb5f]; void __thiscall Tick(); };
struct V32B { E32* mpBegin; E32* mpEnd; E32* mpCapacity;
    void __thiscall push_back(E32* p); };
struct V4Stub { P* a; P* b; P* c; void __thiscall insert(P*, P*); }; // 0x00b96600
struct V4 { P* mpBegin; P* mpEnd; P* mpCapacity;
    void __thiscall push_back(P* p); };
struct CSetId {
  char pad0[0xe8c - 0x0];
  int m_e8c;
  int m_e90;
  float mf_e94;
  char pade98[0xe9c - 0xe98];
  int m_e9c;
  char padea0[0x1700 - 0xea0]; void __thiscall set(int id); };
// ---- items of slice s00c06630 end

// ---- items of slice s00c07480 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(volatile long* target, long value);
float kCharmThreshold = 20.0f;                       // 0x01582fe4
float kCharmThresholdEpic = 50.0f;                   // 0x01582fe8
float kCharmDuration = 60.0f;                        // 0x01582fec
float kAvatarProvokeTime = 20.0f;                    // 0x01582f84
#pragma warning(disable: 4100)
#pragma intrinsic(_InterlockedExchange)
enum {
    kGameCreature = 0x1654C01,
    kGameTribe    = 0x1654C02,
    kGameCiv      = 0x1654C04,
    kScenarioMode = 0x1654C10,
};
enum {
    kCreatureBaseType   = 0xCE9F6639,   // cCreatureBase::TYPE
    kCreatureAnimalNoun = 0x18EB45E,    // cCreatureAnimal::NOUN_ID
};
struct ResourceKey_s00c0_7480 {
    uint32_t instanceID, typeID, groupID;
    ResourceKey_s00c0_7480() {}
    ResourceKey_s00c0_7480(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct cSpeciesProfile_s00c0_7480 {
    uint32_t pad[0x504 / 4];
    ResourceKey_s00c0_7480 mCreatureKey;       // 0x504
};
struct cBehaviorEvent {
    uint32_t pad[3];
    int field_0C;
    int field_10;
    int field_14;
};
struct cBehaviorEvents {
};
struct cBehaviorPerception {
    void Alert(int type, float radius, void* source, int arg);              // 0x00bc9d40
};
struct cBehaviorSubTree { uint32_t pad[0x10 / 4]; int field_10; };
struct cBehaviorTreeData_s00c0_7480 {
    uint32_t pad[8 / 4];
    cBehaviorEvents mEvents;        // 0x08
    uint32_t pad0c[(0x1d8 - 0xc) / 4];
    uint32_t mTreeID;               // 0x1d8
    uint32_t pad1dc[(0x600 - 0x1dc) / 4];
    cBehaviorSubTree* field_600;    // 0x600
};
struct cAnimationQueue {
    int Find(int a, int b, int c, int d);   // 0x00bca0c0
    void Stop(int index);                   // 0x00bca040
};
class cCombatant_s00c0_7480;
class cCreatureBase_s00c0_7480;
class cGameData_s00c0_7480 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetNounID();                   // 0x20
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
    virtual uint32_t GetPoliticalID();              // 0x4c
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
    virtual void AttackTarget(cCombatant_s00c0_7480* target, int a, int b);   // 0x84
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
    virtual bool IsBusy();                          // 0xd0
    uint32_t gameDataFields[0x30 / 4];
    uint32_t creatureBases34[(0xc0 - 0x34) / 4];    // cGameBundleContainer, cBehaviorAgent
};
class cLocomotiveObject_s00c0_7480 {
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
    virtual const Vec3f& GetPosition();           // 0x2c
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
    virtual bool IsMoving();                        // 0x58
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
    virtual float GetBoundingRadius();              // 0x74
    uint32_t pad04[(0x590 - 0xc4) / 4];
    uint32_t behaviorList[(0x5a8 - 0x590) / 4];     // cBehaviorList base
};
class cCombatant_s00c0_7480 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cGameData_s00c0_7480* ToGameData();                // 0x0c
virtual void v10();
virtual void v14();
    virtual void TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType,
                            const Vec3f& direction, cCombatant_s00c0_7480* pAttacker);   // 0x18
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
    virtual void* Cast(uint32_t type);              // 0x5c

    int GetDamageState() { return (int)((SP::cCombatant*)this)->GetDamageState(); }   // 0x008e7f80
    uint32_t pad04[(0xc8 - 4) / 4];
};
struct cCombatantPtr {
    cCombatant_s00c0_7480* mpObject;
    cCombatant_s00c0_7480* get() const { return mpObject; }
    cCombatantPtr& operator=(cCombatant_s00c0_7480* p);        // 0x00ae6690
};
extern "C" char* __fastcall FUN_00c0bc00(CB* self) throw(...);  // 0x00c0bc00
class cCreatureBase_s00c0_7480 : public cGameData_s00c0_7480, public cLocomotiveObject_s00c0_7480, public cCombatant_s00c0_7480 {
public:
    __forceinline bool IsEpic() { return ((C_s00c0_bd70*)this)->Flag388(); }  // 0x00c0c0e0
    bool IsBaby();                                  // 0x00c0b770
    __forceinline const ResourceKey_s00c0_7480* GetSpeciesKey() { return (const ResourceKey_s00c0_7480*)FUN_00c0bc00((CB*)this); }  // 0x00c0bc00
    cSpeciesProfile_s00c0_7480* GetSpeciesProfile();           // 0x00c0bbd0
    cCombatant_s00c0_7480* GetCombatantTarget();               // 0x00c0ee60
    float GetAttackDamage(int arg);                 // 0x00c04140
    void SetStealthed(int a, int b);                // 0x00c1aed0
    void StopAttacking(int arg);                    // 0x00c14750
    void SetIntention(int arg);                     // 0x00c073a0

    virtual void TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType,
                            const Vec3f& direction, cCombatant_s00c0_7480* pAttacker);   // 0x00c1a3c0

    bool IsPlayerAvatar() const { return (mGeneralFlags >> 9) & 1; }

    uint32_t pad670[(0xb20 - 0x670) / 4];
    cSpeciesProfile_s00c0_7480* mpSpeciesProfile;              // 0xb20
    uint32_t mProfileSeq;                           // 0xb24
    ResourceKey_s00c0_7480 mSpeciesKey;                        // 0xb28
    int mAge;                                       // 0xb34
    uint32_t padb38[(0xb48 - 0xb38) / 4];
    cAnimationQueue* field_B48;                     // 0xb48
    cBehaviorTreeData_s00c0_7480* mpBehaviorTree;              // 0xb4c
    uint32_t padb50[2];
    uint32_t mGeneralFlags;                         // 0xb58
    bool field_B5C;
    bool mbTeleport;
    bool mbDead;                                    // 0xb5e
    uint8_t padb5f;
    uint32_t padb60[(0xfc0 - 0xb60) / 4];
};
struct cHerd {
    uint32_t pad[0x88 / 4];
    uint32_t field_88;                              // 0x88
    uint32_t pad8c[(0xf0 - 0x8c) / 4];
    uint32_t field_F0;                              // 0xf0
    uint32_t padf4[(0x164 - 0xf4) / 4];
    cCreatureBase_s00c0_7480* mpLeader;                        // 0x164
};
struct cSpeciesArchetype_s00c0_7480 {
    uint32_t pad[0x434 / 4];
    float mAlertRadius;                             // 0x434
    int mMaxDefenders;                              // 0x438
};
struct cSpeciesArchetypeManager {
};
struct cNearbyEntry { uint32_t pad[2]; cCreatureBase_s00c0_7480* mpCreature; };
struct cNearbyVector { cNearbyEntry** mpBegin; cNearbyEntry** mpEnd; };
struct cNearbyFilter { bool operator()(cNearbyEntry* e); };   // 0x00c02600
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...);  // 0x00b3d850
struct cNearbyIterator {
    cNearbyEntry** mpCurrent;
    cNearbyEntry** mpEnd;
    cNearbyFilter mFilter;
    cNearbyIterator(const cNearbyVector& v, const cNearbyFilter& f);   // 0x00b41a40
    __forceinline void Next() { FUN_00b3d850((void**)this); }  // 0x00b3d850
};
class cCreatureAnimal : public cCreatureBase_s00c0_7480 {
public:
    virtual void TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType,
                            const Vec3f& direction, cCombatant_s00c0_7480* pAttacker);

    cSPTimer mNoDamageTimer;                        // 0xfc0
    cSPTimer mLastAvatarDamageTimer;                // 0xfe0
    uint32_t pad1000[(0x1124 - 0x1000) / 4];
    cNearbyVector mNearby;                          // 0x1124
    uint32_t pad112c[(0x1624 - 0x112c) / 4];
    cBehaviorPerception* mpPerception;              // 0x1624
    uint32_t pad1628[(0x1674 - 0x1628) / 4];
    cHerd* mpHerd;                                  // 0x1674
    uint32_t pad1678[(0x1694 - 0x1678) / 4];
    float mCharmDamage;                             // 0x1694
    cCombatantPtr mpCharmer;                        // 0x1698
    float mCharmTime;                               // 0x169c
};
struct cCivilizationBase { virtual void v00(); uint32_t pad[(0x3c - 4) / 4]; };
struct cIdentityColorable {
    virtual void v00();
    uint32_t mIdentityColor;
    uint32_t GetIdentityColor() const { return mIdentityColor; }
};
struct cCivilization : public cCivilizationBase, public cIdentityColorable {
};
struct cGameNounManager {
};
void __cdecl LogEvent(uint32_t eventID, const ResourceKey_s00c0_7480* a, const ResourceKey_s00c0_7480* b,
                      const ResourceKey_s00c0_7480* c, uint32_t color, int d, int e);   // 0x00e3c7c0
struct cTerrainSphere { };   // 0x00c756a0

struct cAudioManager {
    uint32_t pad[0x58 / 4];
    struct cPollinator* field_58;                   // 0x58
    void PlayForSpecies(uint32_t id, const ResourceKey_s00c0_7480* key);   // 0x0060d860
};
struct cServerID { uint32_t a, b; };
struct cPollinator {
    bool GetServerID(const ResourceKey_s00c0_7480* key, struct cServerID* id, int arg);   // 0x0054e530
};
extern "C" cAudioManager* Pollinator_0067cb30() throw(...);                      // 0x0067cb30
struct cRelationshipManager {
    int GetRelationship(const ResourceKey_s00c0_7480* key, cCreatureBase_s00c0_7480* avatar, cCreatureBase_s00c0_7480* creature);   // 0x00ba3f90
    void ApplyEvent(int type, const ResourceKey_s00c0_7480* key, cCreatureBase_s00c0_7480* creature);                   // 0x00ba48b0
};
struct cPosseSimulator { void OnEvent(uint64_t nStimulus); };   // 0x00d52e90
struct cCreatureStat { uint32_t pad[0x2c / 4]; int field_2C; int field_30; int field_34; };
struct cCreatureStatRecord { uint32_t pad[0xc / 4]; cCreatureStat* mpStat; };
struct cKillInfo { cCreatureBase_s00c0_7480* mpVictim; int field_4; int mDamageType; };
struct cCreatureModeStrategy {
    void OnCreatureEvent(uint32_t id, cKillInfo* info);   // 0x00d39360
    void SignalCreatureEvent(uint32_t id);                 // 0x00d3cdc0
    static void __cdecl NotifyEvent(float value);          // 0x00d2e8a0
};
extern "C" cCreatureModeStrategy* CreatureModeStrategy() throw(...);      // 0x00d38840
struct cAchievements { void Trigger(uint32_t id, int a, int b); };   // 0x00676ed0
extern "C" cAchievements* GetController_00675250() throw(...);            // 0x00675250
struct cCombatAlertManager {
    void AlertCreatures(const Vec3f& pos, float radius, int arg, uint32_t politicalID);   // 0x00f315a0
};
cCombatAlertManager* CombatAlertManager();          // 0x00c03260
struct cTribeReactions {
    void React(uint32_t id, const Vec3f& pos, float radius, float time,
               cCreatureBase_s00c0_7480* attacker, cCreatureBase_s00c0_7480* victim);   // 0x00bc8400
};
cTribeReactions* TribeReactions();                  // 0x00bc8000
float ComputeBodyDistance(class cSpatialObject* pA, class cSpatialObject* pB, uint32_t nFlag);   // 0x00d99ac0
extern "C" bool __cdecl FUN_00d30f60(cCombatant_s00c0_7480* attacker) throw(...);                        // 0x00d30f60
struct cCameraState { uint32_t pad[0x54 / 4]; bool field_54; };
struct cCameraMode { uint32_t pad[0x90 / 4]; int mMode; };   // 0x00f1b640 / 0x00f1aae0
struct cCameraManager {
    uint32_t pad[0x68 / 4];
    cCameraState* field_68;                         // 0x68
    uint32_t pad6c[(0x78 - 0x6c) / 4];
    cCameraMode* field_78;                          // 0x78
};
extern "C" void* gpGlobalUI;
#define g_pCameraManager (*(cCameraManager**)&gpGlobalUI)
class cBehaviorMessage {
public:
    virtual void _v00();
    volatile long mnRefCount;                       // +04
    cBehaviorMessage() { _InterlockedExchange(&mnRefCount, 0); }
};
class cDamageMessage : public cBehaviorMessage {
public:
    float mDamage;                                  // +08
    uint32_t field_C[9];
    uint32_t mMessageID;                            // +30
    uint32_t field_34;
    void* mpData;                                   // +38

    cDamageMessage(uint32_t id) : mMessageID(id), mpData(0) {}
    virtual void _v00();
    ~cDamageMessage();                              // 0x00421cf0
};
struct IMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void PostMSG(uint32_t id, void* msg, void* p);   // 0x14
};
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
// ---- items of slice s00c07480 end

// ---- items of slice s00c080b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
cVector3 gCreatureDefaultOrientation;                                // 0x0168d844 default orientation x, y, z
#define VTC(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
void  FUN_011e0744(void* first, void* last, int value);     // 0x011e0744 eastl::vector<bool>::DoInsertValue
bool remove_1st(int* vec, int* value);                   // 0x00acca00 spstl::remove_1st<...>
struct AllocHeader { int mOwner; };
struct cBehaviorAgent { void* mpVtbl; };
struct cLocomotionAgent
{
    void* mpVtbl;                                   // +0x00
    void  FUN_00c41d60(const float* dir);           // 0x00c41d60
};
struct cAttackState
{
    void* mpVtbl;                                   // +0x00
};
struct cGlobalManager
{
    void* mpVtbl;                                   // +0x00
};
namespace SP { class cSPCreatureAnimal; }
class PosseSim {
public:
    void RemovePosseMember(SP::cSPCreatureAnimal* pMember, bool bKilled, bool bKeepCargo);   // 0x00d53490
};
struct cBehaviorManager { void* mpVtbl; };
struct cGameDataFlags
{
    unsigned pad0  : 8;     // bits 0..7
    unsigned mbOwned : 1;   // bit 8
    unsigned pad9  : 23;    // bits 9..31
};
struct AttackParams
{
    void* mpBegin;        // +0x00  eastl::vector<bool> heap block (released after the call)
    void* mpEnd;          // +0x04
    void* mpCapacity;     // +0x08
    char  pad0c[8];       // +0x0c
    float qx;             // +0x14
    float qy;             // +0x18
    float qz;             // +0x1c
    float qw;             // +0x20
    int   i24;            // +0x24
    char  pad28[0x24];    // +0x28
    char  b4c;            // +0x4c
    char  pad4d[3];       // +0x4d
    float f50;            // +0x50
    float f54;            // +0x54
    float f58;            // +0x58
    int   i5c;            // +0x5c
    float f60;            // +0x60
    float f64;            // +0x64
    float f68;            // +0x68
    float f6c;            // +0x6c
    int   i70;            // +0x70
};
struct cCreatureBase_s00c0_80b0
{
    void*            mpVtbl;        // +0x00
    char             pad04[0x58 - 0x04];
    cBehaviorAgent   agent58;       // +0x58
    char             pad5c[0xc0 - 0x58 - 0x04];
    cLocomotionAgent agentC0;       // +0xc0
    char             padc4[0x328 - 0xc0 - 0x04];
    char             mbSelfPowered; // +0x328
    char             pad329[0x5e0 - 0x328 - 1];
    float            f5e0;          // +0x5e0
    char             pad5e4[0xb5e - 0x5e0 - 4];
    char             mbDead;        // +0xb5e
    char             padb5f[0xe3c - 0xb5e - 1];
    int              fE3C;          // +0xe3c
    char             pade40[0xe8c - 0xe3c - 4];
    int              fE8C;          // +0xe8c
    int              fE90;          // +0xe90
    float            fE94;          // +0xe94
    char*            mpE98;         // +0xe98
    char*            mpE9C;         // +0xe9c
    char             padea0[0x1624 - 0xe9c - 4];
    cAttackState*    mpAttackState; // +0x1624
    char             pad1628[0x1674 - 0x1624 - 4];
    void*            mp1674;        // +0x1674
    char             pad1678[0x1698 - 0x1674 - 4];
    void*            mp1698;        // +0x1698

    void  func8Ch();                // 0x00c080b0
    void  FUN_00c0cff0(int arg);    // 0x00c0cff0
    void  FUN_00c0d240();           // 0x00c0d240
    void  FUN_00c17350(int id, int arg);  // 0x00c17350
};
struct cGameData_s00c0_80b0
{
    void*          mpVtbl;          // +0x00
    char           pad04[0x58 - 0x04];
    cBehaviorAgent agent58;         // +0x58
    char           pad5c[0xb58 - 0x58 - 0x04];
    cGameDataFlags   flagsB58;      // +0xb58
    char           padb5c[0x1624 - 0xb58 - 4];
    cAttackState*  mpAttackState;   // +0x1624
    char           pad1628[0x1674 - 0x1624 - 4];
    void*          mp1674;          // +0x1674
    char           pad1678[0x1698 - 0x1674 - 4];
    void*          mp1698;          // +0x1698

    void RemoveOwner();             // 0x00c08270
    void FUN_00c1c8e0();            // 0x00c1c8e0
};
// ---- items of slice s00c080b0 end

// ---- items of slice s00c09410 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* ObjectTemplateDB_0067cb40() throw(...);                 // SP::ObjectTemplateDB
float __cdecl FUN_00d38a30(int, struct cSPCreatureBase*);   // creature tuning scalar
float   FUN_00c02690(float*);         // vector length
void*   FUN_00c04820(void**, void**, bool (*)(void*));
extern "C" void*   FUN_00c07320(void*, void*, void*);
void ForwardWalkTree(float fA, double dB, void* pC, void* pD, void* pE, void* pF, void* pG, void* pH);  // 0x00d995f0
float __cdecl RandomRange(float a, float b);  // RandomFloatRange
int     FUN_00c02710(float);
float   FUN_00c033d0(char*);
struct Vector3; struct Quaternion;
extern "C" Vector3 FUN_0059aed0(const Vector3&, const Quaternion&);   // rotate v by q
extern "C" void*   FUN_00c035f0(void*);
int     FUN_00c02790(void*);
float g_015d96b8 = 0.0f;   // 0x015d96b8
float gRandomScaleMin;   // 0x01687a54
float gRandomScaleMax;   // 0x01687a58
float g_01471064 = 0.5f;   // 0x01471064
float gCreatureHalfPi = 1.5707964f;           // 0x01571278
float gCreatureAxisX[3] = {1.0f, 0.0f, 0.0f};   // 0x0157127c
float gCreatureAxisY[3] = {0.0f, 1.0f, 0.0f};   // 0x01571288
namespace SP {
class cIObjectDatabaseIStream;
struct cLocomotiveObject_s00c4_3c10 { bool Read(cIObjectDatabaseIStream& stream); };   // 0x00c43c10
}
struct O_00c70110;
struct P_00c70110 { O_00c70110* p; P_00c70110& assign(O_00c70110* q); };   // 0x00c70110
struct M
{
	void  FUN_00aea5d0(void*, void*);          // 0xaea5d0 vector<AutoRefCount>::DoInsertValue(pos, val)
	void  FUN_00c0d240();                      // 0xc0d240 CCB::d240 (ClearLookAt)
	void* FUN_009cb300(int id, int a, int b);  // 0x9cb300 AllocateEffect
	void  FUN_009caa40(void* effect, int partIdx, int a);   // 0x9caa40 CreatureEffect::Init
	void  FUN_00c0c4b0(float f);              // 0xc0c4b0 QuatHalf
	void  FUN_00b45410(void* arg);            // 0xb45410 DisableCreatureCollisions
	void  FUN_00b453a0(void* arg);            // 0xb453a0 EnableCreatureCollisions
	bool  IsPlayingInfinite(int a);                // 0xa04990 cAnimatingCreature::IsPlayingInfinite
	void  FUN_00a02bc0();                     // 0xa02bc0 cAnimatingCreature tail call
	void  FUN_00c0d660(void* out);            // 0xc0d660 CCB::d660

	void* FUN_00ad7ec0(void* src);            // 0xad7ec0 PtrField::assign
	void  FUN_00b5a260(void* a, void* b);     // 0xb5a260 HavokSystem::FUN_00b5a260
	void* FUN_009cab60(void* key);            // 0x9cab60 FindFirstEffect / LookupEffect
	void  FUN_00c0de60(void* elem, void* offsets);   // 0xc0de60 SetGraspedEffectOffsets
	void* FUN_00b21000(void* noun);           // 0xb21000 cNounManager::Find
	char  FUN_00c11f50(int idx, void* a, void* b, void* c);   // 0xc11f50 CreateBodyEffect
	void  FUN_00a01f10(int handle, int b);    // 0xa01f10 anim_qb::Foo
	bool  FUN_00a02b40(int a);                // 0xa02b40 cAnimatingCreature::QueryA
	void* FUN_00c04750();                     // 0xc04750 CreatureBase::Sub4750
	int   FUN_00cee330();                     // 0xcee330
	bool  FUN_00b18600(void* stream);         // 0xb18600 cGameData::Read
	bool  FUN_00cee440(void* stream);         // 0xcee440

	void  FUN_00bc9ac0(void* stream);         // 0xbc9ac0 Serialize
	int   FUN_00a02bd0();                     // 0xa02bd0 cAnimatingCreature::Selector
	void  FUN_009cb460(void* effect);         // 0x9cb460 DeleteEffect
	void  FUN_00c12640(float dt);             // 0xc12640 UpdateRangedAttacks
	void  FUN_00c0f490();                     // 0xc0f490 ResetCombatants
	void* FUN_00c14f70(int partIdx, unsigned a, unsigned b);   // 0xc14f70 CreateBodyEffectByIndex
	unsigned FUN_00c0f620();                  // 0xc0f620 FindFirstEmpty

	void  FUN_00421cf0();                     // 0x421cf0 SlotMessage::Destruct
	void* FUN_00b1daf0(SP::eGameMode gameMode, int a);   // 0xb1daf0 GameModeMgr::Fn1
	void  FUN_00b47520(void* p);              // 0xb47520 EraseWaypoint
	void* FUN_00ac4570(void* first, void* last);   // 0xac4570 SpVec3c::erase
	void  FUN_00c0cff0(void* arg);            // 0xc0cff0 CCB::cff0
	void  FUN_00c7dba0();                     // 0xc7dba0 cTargetList::ClearAll
	void  FUN_00bfc720();                     // 0xbfc720 cCombatant::ReleaseSlots
	void  FUN_00a04af0(void* a);              // 0xa04af0 cAnimatingCreature::FUN_00a04af0
	int   FUN_00a05270();                     // 0xa05270 cAnimatingCreature::Release
	void  FUN_00bcb660(void* a);              // 0xbcb660 cVarListEditor::SetListObject

	bool  FUN_00693e10(void* stream);         // 0x693e10 cVarListSerializer::Serialize(IStream)
	void  FUN_00bc9fa0();                     // 0xbc9fa0 State44::ReleaseAll
	void  FUN_00bcae90();                     // 0xbcae90 cAgentOrderManager::~cAgentOrderManager
	void  FUN_00c144b0(void* first, void* last);   // 0xc144b0 range release
	void  FUN_009a9600(void* root);           // 0x9a9600 DoNukeSubtree
	void  FUN_00a24480(void* buckets, void* count);   // 0xa24480 PHTable::FreeBuckets

	void  FUN_00ac0520();                     // 0xac0520 cInteractionTarget::FUN_00ac0520

	void  FUN_00abfec0();                     // 0xabfec0 cInteractionAgent::~cInteractionAgent
	void  FUN_00cee7a0();                     // 0xcee7a0 cGameBundleContainer::~cGameBundleContainer

	void  FUN_00b184c0();                     // 0xb184c0 cGameData::~cGameData
	void  FUN_00c06b10(void* src);            // 0xc06b10 vector assign
	void  FUN_00ac4190(int);                   // 0xac4190 D4060::ctor
	void* FUN_00b18530();                      // 0xb18530 cGameData::GetDefinition
	void* FUN_00ad20e0(void*, void*);          // 0xad20e0 cCityVisualizer::findVignetteEntry
	void* FUN_004df420();                      // 0x4df420 GetAvatarProfile
	void* FUN_004e01b0();                      // 0x4e01b0
	void* FUN_004e0050(int, int);              // 0x4e0050 GetSpeciesArchetype
	bool  FUN_00c037c0(void*, bool, int);     // 0xc037c0 C::attach
	void  FUN_0060d860(void*, void*);          // 0x60d860 UpdateProperty
	void  FUN_00c0d9b0();                      // 0xc0d9b0 C::apply
	void* FUN_00c042e0();                      // 0xc042e0
	char  FUN_00c0d560(void*, float, float);   // 0xc0d560 C::proximity
	int   FUN_00bc96a0(int, int);              // 0xbc96a0 cSPCreatureBase::Play
	void  FUN_00b7f250(void*, void*, void*);   // 0xb7f250 BuildSurfaceOrientation2
};
typedef void  (__thiscall *VF0)(void*);
typedef void* (__thiscall *VP0)(void*);
typedef float (__thiscall *VFl0)(void*);
typedef int   (__thiscall *VI0)(void*);
typedef void  (__thiscall *VF1)(void*, void*);
typedef void* (__thiscall *VP1)(void*, void*);
typedef void  (__thiscall *VF2)(void*, void*, void*);
static inline void  vv0(void* p, int off) { (*(VF0*)(*(char**)p + off))(p); }
static inline void* vp0(void* p, int off) { return (*(VP0*)(*(char**)p + off))(p); }
static inline float vf0(void* p, int off) { return (*(VFl0*)(*(char**)p + off))(p); }
static inline int   vi0(void* p, int off) { return (*(VI0*)(*(char**)p + off))(p); }
static inline void  vv1(void* p, int off, void* a) { (*(VF1*)(*(char**)p + off))(p, a); }
static inline void* vp1(void* p, int off, void* a) { return (*(VP1*)(*(char**)p + off))(p, a); }
static inline void  vv2(void* p, int off, void* a, void* b) { (*(VF2*)(*(char**)p + off))(p, a, b); }
struct CCM_s00c0_9410
{
	void FUN_00c09410(int timeArg);
};
// ---- items of slice s00c09410 end

// ---- items of slice s00c11410 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float sTuning_150c8b8;        // 0x150c8b8  default sight cos threshold
float gF_157174c = 3.1415927f;        // 0x157174c  half-turn angle (radians)
extern float gEps146a330;        // 0x146a330  max sight range
float gF_13ec480 = 0.2f;        // 0x13ec480  overhead-effect offset
float gF_13ef74c = 0.15f;        // 0x13ef74c  body-effect part scale
struct Vector3Ops {
    float x, y, z;
    Vector3Ops() {}
    Vector3Ops(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3Ops(const Vector3Ops& v) : x(v.x), y(v.y), z(v.z) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
inline Vector3Ops operator+(const Vector3Ops& a, const Vector3Ops& b) { return Vector3Ops(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3Ops operator-(const Vector3Ops& a, const Vector3Ops& b) { return Vector3Ops(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3Ops operator*(const Vector3Ops& a, float s) { return Vector3Ops(a.x * s, a.y * s, a.z * s); }
inline Vector3Ops operator*(float s, const Vector3Ops& a) { return Vector3Ops(s * a.x, s * a.y, s * a.z); }
inline Vector3Ops Cross(const Vector3Ops& a, const Vector3Ops& b)
{
    return Vector3Ops(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct Matrix3 {
    float m[9];
    __forceinline Matrix3& Assign(const Matrix3* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); return *this; }
};
struct Transform {
    uint16_t mFlags;
    uint16_t mVersion;
    Vector3Ops mOffset;       // +0x04
    float mScale;          // +0x10
    Matrix3 mRot;          // +0x14
    void SetOffset(const Vector3Ops& v) { mFlags |= 4; mVersion++; mOffset = v; }
    void SetScale(float s) { mScale = s; mVersion++; }
    void SetRotation(const Matrix3& m) { mRot = m; mFlags |= 2; mVersion++; }
    void RotateY(float angle);   // 0x004099b0
};
__forceinline Matrix3* Matrix3FromQuaternion(Matrix3* out, const Quaternion* q) { SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); return out; }
Matrix3* Matrix3FromFacingAndUp(Matrix3* out, const Vector3Ops* facing, const Vector3Ops* up);  // 0x0069b440
Vector3Ops* QuaternionVectorTransform(Vector3Ops* out, const Quaternion* q, const Vector3Ops* v);  // 0x0099c1a0
                                         // 0x00c0d050
float CCM_e4f0(void* creature);                                                // 0x00c0e4f0
extern "C" bool __cdecl C5b0_00c0c5b0(int obj, int b, int* out) throw(...);                                     // 0x00c0c5b0
void __cdecl FUN_00c10250(int creature, int animHandle, unsigned int slotA, int request);              // 0x00c10250
namespace SP {
bool SetSpatialObjectPosRotCallback(EA::COM::IUnknown32* object, rw::math::fpu::Vector3Template<float, 0>* position,
                                    rw::math::fpu::Matrix33Template<float, 0>* rotation);   // 0x00c111b0
}
extern "C" void FUN_00b54200(void* self) throw(...);                                                 // 0x00b54200
Matrix3 gM_168d964;   // 0x168d964  identity matrix (3x3)
extern const Matrix3 gM_168db30;   // 0x168db30  identity matrix (3x3)

#define gV_168d910 (*(const Vector3Ops*)&gCreatureZeroVector)
extern const Vector3Ops gV_168d988;   // 0x168d988  default transform offset
struct cEffectsManager {
    PV8 PV2 PV
    virtual bool CreateVisualEffect(uint32_t id, int flags, void** ppEffect);  // +0x2c
};
struct cLayerManager {
    PV8 PV4 PV4
    virtual void* GetLayer(uint32_t id);             // +0x40
};
cLayerManager* LayerManager();                       // 0x0067cb20
struct cRefObj {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
    virtual void* Cast(uint32_t type);               // +0x08
    virtual void* V0C(void* arg);                    // +0x0c
};
struct cIVisualEffect : public cRefObj {
    PV2
    virtual void Start(int flags);                   // +0x18
    virtual void Stop(int flags);                    // +0x1c
    virtual bool IsRunning();                        // +0x20
    PV
    virtual void SetTransform(const Transform& t);   // +0x28
};
struct BodyPartRest {
    uint32_t pad00[0x43];
    Vector3Ops mRestCenter;        // +0x10c
    uint32_t pad118[0x08];
    Vector3Ops mLocalHalfExtents;  // +0x138
};
struct BodyPart {
    const BodyPartRest* mpRest;    // +0x00
    uint32_t pad04[3];
    Vector3Ops mPosition;          // +0x10
    Quaternion mOrientation;       // +0x1c
    uint32_t pad2C[0xa4];          // 0x2c..0x2bc
};
struct cCreatureInstanceData {
    uint32_t pad00[6];
    Vector3Ops mPosition;          // +0x18 (creature root position)
    uint32_t pad24[6];
    Quaternion mOrientation;    // +0x3c
    uint32_t pad4C[0xa6];
    BodyPart* mBodyParts;       // +0x2e4
};
struct cAnimatedCreature {
    uint32_t pad04[0x5e];
    cCreatureInstanceData* mpInstanceData;           // +0x17c

    PV2                                              // 0x00..0x08
    virtual void* V08(uint32_t layerID, int b);      // +0x08
    virtual void V0C(void* handle, int b);           // +0x0c
    PV2                                              // 0x10..0x18
    virtual void V18(void* handle);                  // +0x18
    PV8                                              // 0x1c..0x3c
    virtual void V3C(void* handle, int a);           // +0x3c
    virtual void V40(void* handle, uint32_t id);     // +0x40
    virtual void V44(void* handle, float f);         // +0x44
    PV4                                              // 0x48..0x58
    virtual void GetCurrentAnimation(uint32_t* animID, float* time, int* loops, int flags);  // +0x58
};
struct cCreatureEffect {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
    PV8 PV8 PV8 PV8                                  // 0x08..0x18
    Quaternion mQuat;                                // +0x18
    PV8 PV8 PV8 PV8 PV8 PV8                          // 0x28..0x40
    uint32_t mRefCount;                              // +0x40
    uint32_t pad44[0x03];                            // 0x44..0x50
    uint32_t mStateFlags;                            // +0x50
    uint32_t pad54[0x04];                            // 0x54..0x64
    cRefObj* mpField64;                              // +0x64
    uint32_t pad68[0x02];                            // 0x68..0x70
    uint8_t mFlag70;                                 // +0x70
    uint8_t mFlag71;                                 // +0x71
    uint16_t pad72;
    uint8_t mFlag75;                                 // +0x75
    uint32_t pad76[0x05];                            // 0x76..0x8c
    cRefObj* mpField8C;                              // +0x8c
    cCreatureEffect* mpField90;                      // +0x90
    uint32_t pad94[0x04];                            // 0x94..0xa4
    void* mpEffect;                                  // +0xa4
    void (*mpCallback)();                            // +0xa8
    uint32_t padAC[0x31];                            // 0xac..0x170
    virtual void V170(int release);                  // +0x170
};
struct cEffectSource {
    PV8 PV8 PV8 PV8 PV8 PV4 PV2
    virtual void* Cast(uint32_t type);               // +0xb8
};
struct cCreatureBonus {
    uint32_t pad00[0xd4];
    float mRadius;                  // +0x350
};
struct CreatureBase;
struct cSpatialObject_s00c1_1410 {
    PV8 PV2 PV
    virtual const Vector3Ops& GetPosition();            // +0x2c
    virtual const Quaternion& GetOrientation();      // +0x30
    virtual float GetScale();                        // +0x34
    PV8 PV
    virtual Vector3Ops* GetSampleDir(Vector3Ops* out);     // +0x5c
    PV2
    virtual const Vector3Ops* GetLocalExtents();        // +0x68
    PV
    virtual float GetRadius();                       // +0x70
    virtual float GetFootprintRadius();              // +0x74

    // 00c11410 (retail ecx = creature+0xc0)
    void SetSpeedState(float a, float b);
};
struct CreatureBase {
    uint32_t pad00[0x30];                    // 0x00..0xc0
    cSpatialObject_s00c1_1410 mSpatial;                 // +0xc0
    uint32_t padC4[0x77];                    // 0xc4..0x2a0
    float mValue2A0;                         // +0x2a0 (spatial this+0x1e0)
    uint32_t pad2A4[0x22c];                  // 0x2a4..0xb54
    cAnimatedCreature* mpAnimatedCreature;   // +0xb54
    uint32_t mFlagsB58;                      // +0xb58 (spatial this+0xa98)
    uint32_t padB5C[0x15];                   // 0xb5c..0xbb0
    uint8_t mByteBB0;                        // +0xbb0
    uint8_t mbStealthed;                     // +0xbb1
    uint32_t padBB2[0xb4];                   // 0xbb2..0xe84
    cCreatureBonus* mpBonus;                 // +0xe84
    void* mpMostRecentAnimHandle;            // +0xe88
    uint32_t padE8C[0x43];                   // 0xe8c..0xf98
    int32_t mStateF98;                       // +0xf98 (spatial this+0xed8)

    // 00c11480
    bool IsWithinSight(const Vector3Ops& target, float range, float angle);
    // 00c115d0
    bool funcC0h(CreatureBase* other, float angle, float range);
    // 00c11920
    void OneShotOverheadEffect(uint32_t effectID);
    // 00c11f50
    bool CreateBodyEffect(int partIdx, void* effect, void* obj, uint32_t id);
    // 00c12190
    int PlayAnimation(uint32_t id, bool stopCurrent, int slotArg);
    // 00c122c0
    void PlayAnimationRange(uint32_t id, float a, float b);
    // 00c12310
    int  InterruptAnimation(uint32_t id, int arg2, int arg3);
    // 00c14990
    int  InterruptAnimationWithTarget(uint32_t id, void* target, int arg4);

    cSpatialObject_s00c1_1410& GetSpatial() { return mSpatial; }
};
// ---- items of slice s00c11410 end

// ---- items of slice s00c12310 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gNegOne = -1.0f;
float gFLTMax = 3.4028234663852886e+38f;
float gOne = 1.0f;
float gZeroPointTwo = 0.2f;
float gEpsilon = 1.52587890625e-05f;
struct cTarget;
class cSPCreatureBase_s00c1_2310;
class cAnimCreature
{
public:
virtual void a00();
virtual void a04();
    virtual uint32_t GetLength(uint32_t id, int a);          // +0x08 (raw float bits)
    virtual void  SetLength(uint32_t bits, int a);            // +0x0c
    virtual void  a10();
    virtual void  SetPause(uint32_t bits, float a);           // +0x14
    virtual void  a18(uint32_t bits);                         // +0x18
virtual void  a1c();
virtual void  a20();
virtual void  a24();
virtual void  a28();
virtual void  a2c();
virtual void  a30();
virtual void  a34();
virtual void  a38();
    virtual void  a3c(uint32_t bits, int a);                  // +0x3c
    virtual void  a40(uint32_t bits, uint32_t id);            // +0x40
};
class cAnimationManager
{
public:
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24();
virtual void m28();
virtual void m2c();
virtual void m30();
virtual void m34();
virtual void m38();
virtual void m3c();
    virtual void* GetAnimation(uint32_t id);                 // +0x40
};
extern "C" cAnimationManager* ShadowWorld() throw(...);                       // 0x0067cb20
__declspec(noalias) void ResolveAnimation(void* self, uint32_t id, uint32_t* out); // 0x00c0c5b0 (cdecl)
void __cdecl FUN_00c10250(int creature, int animHandle, uint32_t slotA, int request); // 0x00c10250
struct TargetSlot
{
    char  pad0[4];
    float mValue;                                            // +0x04
    char  pad8[8];
};
struct cTarget
{
    char  pad0[8];
    int   mType;                                             // +0x08
    int   mState;                                            // +0x0c
    char  pad10[0x3c - 0x10];
    float mScore;                                            // +0x3c
    char  pad40[0xa8 - 0x40];
    float mRadiusA;                                          // +0xa8
    char  padAC[0xf4 - 0xac];
    float mRadiusB;                                          // +0xf4
    char  padF8[0x104 - 0xf8];
    float mMaxRange;                                         // +0x104
    char  pad108[0x114 - 0x108];
    bool  mFlag114;                                          // +0x114

    float GetTimeToReach(int flags);                         // 0x004d3d70
};
class cSPCreatureBase_s00c1_2310
{
public:
    PV8 PV8 PV8 PV8 PV8 PV4
    virtual uint32_t GetAbilityCount();                      // +0xb0
    virtual cTarget* GetAbility(uint32_t index);             // +0xb4
    char     pad04[0xb54 - 0x04];
    cAnimCreature* mpAnimCreature;                           // +0xb54
    uint32_t mFlags;                                         // +0xb58
    char     padB5C[0xc28 - 0xb5c];
    TargetSlot* mTargetSlots;                                // +0xc28
    char     padC2C[0xe58 - 0xc2c];
    float    mMaxDistance;                                   // +0xe58
    char     padE5C[0xe88 - 0xe5c];
    uint32_t mAnimLength;                                    // +0xe88 (raw float bits)
    int      mCurrentAnim;                                   // +0xe8c

    uint32_t InterruptAnimation(uint32_t animID, int slotArg, char pausePlayback);  // 0x00c12310 (cSPCreatureBase::InterruptAnimation)
    // SP::cSPCreatureBase::GetBestAttack (0x00c12410): the index of the best ability to use at `range`, or -1.
    int GetBestAttack(const AbilityBits* typeBits, float range, bool ignoreCharge, bool ignoreCurrentAnim,
                      bool ignoreMinRange, bool ignoreMaxRange, bool preferCloserRange);
};
// ---- items of slice s00c12310 end

// ---- items of slice s00c12640 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct BoundingBox {
    Vector3Ops mMin;
    Vector3Ops mMax;
    BoundingBox();                                   // 0x00576b40
    void Set(const BoundingBox& other);              // 0x00571d60
};
struct Transform_s00c1_2640 {
    unsigned short mFlags;     // bit0 scaled, bit1 rotated, bit2 translated
    unsigned short mVersion;
    Vector3Ops mPos;
    float mScale;
    Matrix3 mRot;

    Transform_s00c1_2640();                                     // 0x00434040
    void SetOffsetOutOfLine(const Vector3Ops& v);       // 0x00571d40
    void SetOffset(const Vector3Ops& v) { mFlags |= 4; mVersion++; mPos = v; }
    void SetScale(float s) { mScale = s; mVersion++; }
    void SetRotation(const Matrix3& m) { mRot = m; mFlags |= 2; mVersion++; }
};
template <typename T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
static inline Vector3Ops normalized_safe(const Vector3Ops& v)
{
    Vector3Ops out;
    SP::normalized_safe((RwVector3*)&out, (const RwVector3*)&v);   // 0x00449c20
    return out;
}
static inline Vector3Ops Vector3_Normalize(const Vector3Ops& v)
{
    Vector3Ops out;
    Vector3_Normalize((cSPVector3*)&out, (const cSPVector3*)&v);   // 0x00436ce0
    return out;
}
Matrix3 Matrix3FromFacingAndUp(const Vector3Ops& facing, const Vector3Ops& up);          // 0x0069b440
extern "C" Matrix3 FUN_00afa0c0(const Vector3Ops& x, const Vector3Ops& y, const Vector3Ops& z) throw(...);     // 0x00afa0c0
Vector3Ops RotateVector_s00c1_2640(const Vector3Ops& v, const RwQuaternion& q);                       // 0x0059aed0
extern const Vector3Ops kUpAxis;                // 0x0168db54
static const uint32_t kGameDataUFO = 0x18ebadc;
namespace EA {
namespace Swarm {
class cIVisualEffect_s00c1_2640 { public:
    PV2
    virtual void Start(int flags);                   // +0x08
    virtual void Stop(int flags);                    // +0x0c
    virtual bool IsRunning();                        // +0x10
    PV
    virtual void SetTransform(const Transform_s00c1_2640& t);   // +0x18
    PV
    virtual const Transform_s00c1_2640& GetTransform(Transform_s00c1_2640& out); // +0x20
};
}
}
struct VisualEffectRef {
    EA::Swarm::cIVisualEffect_s00c1_2640* mpObject;
    void** AsPPTypeParam();                          // 0x00a16f40
};
namespace nSPCreatureAnim {
struct creature_instance_data_s00c1_2640 {
    void HitBody(int a, const Vector3Ops* impulse, int b, int c, float d);   // 0x009bb680
};
}
struct cAnimatedCreature_s00c1_2640 {
    uint32_t pad00[0x5f];
    nSPCreatureAnim::creature_instance_data_s00c1_2640* mpInstanceData;   // +0x17c
};
struct cCreatureAbility_s00c1_2640 {
    uint32_t pad00[0xf];
    float mDamage;                                   // +0x3c
    uint32_t pad40[0x14];
    uint32_t mImpactEffectID;                        // +0x90
    uint32_t pad94[2];
    float mRechargeTime;                             // +0x9c
    uint32_t padA0[2];
    float mRange;                                    // +0xa8
    uint32_t padAC;
    float mSpeed;                                    // +0xb0
    uint32_t padB4[0x10];
    float mRushingRange;                             // +0xf4

    enum Tuning { kRechargeTime, kRange, kSpeed };
    // One accessor for the tuning numbers. The switch keeps the read apart from the arithmetic it is used in.
    float GetTuning(Tuning which) const
    {
        switch (which) {
        case kRechargeTime: return mRechargeTime;
        case kRange:        return mRange;
        case kSpeed:        return mSpeed;
        }
        return 0.0f;
    }
};
struct cSpatialObject_s00c1_2640 {
    PV8 PV2 PV
    virtual const Vector3Ops& GetPosition();            // +0x2c
    virtual const RwQuaternion& GetOrientation();      // +0x30
    virtual float GetScale();                        // +0x34
    PV8 PV
    virtual Vector3Ops GetDirection();                  // +0x5c
    PV2
    virtual const BoundingBox& GetLocalExtents();    // +0x68
    virtual BoundingBox GetBoundingBox();           // +0x6c
    PV
    virtual float GetFootprintRadius();              // +0x74
};
struct cGameData_s00c1_2640 {
    PV8
    virtual uint32_t GetNounID();                    // +0x20
    uint32_t pad04[0xc];
    cSpatialObject_s00c1_2640 mSpatial;                         // +0x34 (cGameDataUFO)
};
struct cCombatant_s00c1_2640 {
    PV2
    virtual cSpatialObject_s00c1_2640* ToSpatialObject();       // +0x08
    virtual cGameData_s00c1_2640* ToGameData();                 // +0x0c
    PV8 PV8 PV2 PV
    virtual void* Cast(uint32_t type);               // +0x5c
};
struct cTargetCreature {
    PV8 PV2 PV
    virtual bool IsDead();                           // +0x2c
    uint32_t pad04[0x4c];
    uint8_t pad134;
    bool mb135;                                      // +0x135
    uint8_t pad136[0xa1e];
    cAnimatedCreature_s00c1_2640* mpAnimatedCreature;           // +0xb54
    uint32_t padB58;
    uint8_t padB5C[2];
    bool mbB5E;                                      // +0xb5e
};
struct cRangedAttack {                               // 0x34
    bool mbAlwaysHit;
    bool mbHoming;                                   // +0x01
    int mState;                                      // +0x04 (1 moving, 2 hit)
    Vector3Ops mPosition;                               // +0x08
    Vector3Ops mVelocity;                               // +0x14
    uint32_t mAttackIndex;                           // +0x20
    float mDistanceTraveled;                         // +0x24
    cCombatant_s00c1_2640* mpTarget;                            // +0x28
    EA::Swarm::cIVisualEffect_s00c1_2640* mpTrailEffect;        // +0x2c
    VisualEffectRef mpHitEffect;                     // +0x30
    void Reset();                                    // 0x00c0f490
};
struct bitset88 {
    uint32_t mWord[3];
    bool any() const
    {
        for (uint32_t i = 0; i < 3; ++i)
            if (mWord[i] != 0)
                return true;
        return false;
    }
    bool test(uint32_t i) const
    {
        if (i < 88)
            return (mWord[i >> 5] & (1 << (i & 31))) != 0;
        return false;
    }
    void reset(uint32_t i)
    {
        if (i < 88) {
            uint32_t& word = mWord[i >> 5];
            word &= ~(1u << (i & 31));
        }
    }
};
float __cdecl FUN_00d38a30(int a, struct cSPCreatureBase* creature);          // 0x00d38a30
struct cCreatureBase_s00c1_2640 {
    PV8 PV8 PV8 PV8 PV8 PV4
    virtual uint32_t GetAbilitiesCount();            // +0xb0
    virtual cCreatureAbility_s00c1_2640* GetAbility(int index);                         // +0xb4
    virtual void OnRangedAttackHit(cCombatant_s00c1_2640* target, int abilityIndex, Vector3Ops* hitPosition);  // +0xb8
    uint32_t pad04[0x2f];
    cSpatialObject_s00c1_2640 mSpatial;                         // +0xc0
    uint32_t padC4[0x2cd];
    bitset88 mRechargingAbilityBits;                 // +0xbf8
    bitset88 mInUseRangedAttackBits;                 // +0xc04
    uint32_t padC10[6];
    SP::cSPCreatureBase::tAbilityState* mpAbilityStates;   // +0xc28
    uint32_t padC2c[0xa1];
    cRangedAttack mRangedAttacks[4];                 // +0xeb0

    void UpdateRangedAttacks(float deltaTime);
    void UpdateAbilities(float deltaTime);           // 0x00c15310
};
// ---- items of slice s00c12640 end

// ---- items of slice s00c14350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gF_13eb1bc;         // 0x13eb1bc  duration for animation-mode 2
uint32_t gSingleton168d900 = 0;  // 0x168d900
struct cGameData_s00c1_4350 {
    PV8 PV8 PV8 PV8 PV8 PV2 PV
    virtual void* GetStream();                       // +0x20  (returns object whose +0x18 is the reader)
    PV8 PV8 PV2 PV2 PV2 PV2 PV4
    virtual uint32_t GetID();                        // +0x3c
    bool ReadGameData(void* source);                 // 0x00c14aa0
};
struct cContentValidationSummarizer {
    PV2
    virtual void v08();                              // +0x08
};
cContentValidationSummarizer* GetContentValidationSummarizer();   // 0x00c14350
struct IRefCounted_s00c1_4350 {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
    PV2
    virtual void Init();                             // +0x10
    virtual void Deinit();                           // +0x14
};
struct BodyPart_s00c1_4350 {
    uint32_t pad00[4];
    Vec3f mPosition;          // +0x10
    RwQuaternion mOrientation;    // +0x1c
    uint32_t pad2C[0x38];
    float mRestDim0;            // +0x10c
    uint32_t pad110[0x0a];
    float mUnk138;              // +0x138
    float mUnk13C;              // +0x13c
    float mUnk140;              // +0x140
};
struct cCreatureInstanceData_s00c1_4350 {
    uint32_t pad00[6];
    Vec3f mPosition;          // +0x18
    RwQuaternion mOrientation;    // +0x1c
    uint32_t pad2C[0xae];
    BodyPart_s00c1_4350* mBodyParts;       // +0x2e4
};
struct cAnimatedCreature_s00c1_4350 {
    PV2                                              // +0x00, +0x04 (vptr, slot1)
    virtual void* V08(uint32_t layerID, int b);      // +0x08
    virtual void V0C(void* handle, int b);           // +0x0c
    PV2                                              // +0x10, +0x14
    virtual void V18(void* handle);                  // +0x18
    PV                                               // +0x1c
    virtual void V20(void* handle, int a);           // +0x20
    virtual void V24(void* handle, float f);         // +0x24

    uint32_t pad04[(0x8c - 0x04) / 4];               // 0x04..0x8c
    struct AnimEvent { int mID; uint32_t mValue; uint32_t mField08; };
    AnimEvent mEvents[16];                           // +0x8c  events fired since the last update
    uint32_t mEventCount;                            // +0x14c
    uint32_t pad150[(0x17c - 0x150) / 4];            // 0x150..0x17c
    cCreatureInstanceData_s00c1_4350* mpInstanceData;           // +0x17c
    uint32_t pad180;
    void* mpField184;                                // +0x184  anim quest handle set
    uint32_t mpField188;                             // +0x188
    uint32_t mpCurrentAnim;                          // +0x18c
};
struct cSpatialObject_s00c1_4350 {
    PV8 PV2 PV
    virtual const Vec3f& GetPosition();            // +0x2c
    virtual const RwQuaternion& GetOrientation();      // +0x30
    virtual float GetScale();                        // +0x34
    PV8 PV
    virtual Vec3f* GetSampleDir(Vec3f* out);     // +0x5c
    virtual void* GetLocalExtents();                 // +0x68
    PV
    virtual float GetFootprintRadius();              // +0x74

};
struct XformMsg {
    uint16_t mFlags;         // +0x00
    uint16_t mVersion;       // +0x02
    Vec3f mOffset;           // +0x04
    float   mScale;          // +0x10
    Matrix3 mRot;            // +0x14
    XformMsg();              // 0x00434040
};
struct cDamageSub {
    int GetDamageState() { return (int)((SP::cCombatant*)this)->GetDamageState(); }   // 0x008e7f80
};
struct cCreatureProfile {
    uint32_t pad00[0x61c / 4];
    uint32_t mField61C;                              // +0x61c
    uint32_t pad620[(0x698 - 0x620) / 4];
    uint32_t mField698;                              // +0x698
    uint32_t pad69C;
    uint32_t mField6A0;                              // +0x6a0
};
struct CreatureBase_s00c1_4350 {
    PV8 PV8 PV8 PV8 PV8 PV2 PV
    virtual uint32_t GetTypeID();                    // +0x20
    PV8 PV8
    virtual void V2C(int a);                         // +0x2c
    PV8 PV8 PV8 PV8 PV8 PV8
    virtual void V48(int a);                         // +0x48
    virtual void V4C(int a);                         // +0x4c
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8
    virtual void V78(int a);                         // +0x78
    PV8 PV8

    uint8_t  pad04[(0xb0 - 0x04)];                   // 0x04..0xb0
    int32_t  mAttackTimer;                           // +0xb0
    uint8_t  padB4[(0xc0 - 0xb4)];
    uint8_t  mSpatial[(0x2b0 - 0xc0)];               // +0xc0 cSpatialObject sub-object (opaque here)
    int32_t  mLocomotionState;                       // +0x2b0
    uint8_t  pad2B4[(0x328 - 0x2b4)];
    uint8_t  mbSelfPowered;                          // +0x328
    uint8_t  pad329[(0x5a8 - 0x329)];
    uint32_t mCombatantVptr;                         // +0x5a8  (damage-state sub-object at (char*)self+0x5a8)
    uint8_t  pad5AC[(0xb20 - 0x5ac)];
    cCreatureProfile* mpSpeciesProfile;              // +0xb20
    uint8_t  padB24[(0xb38 - 0xb24)];
    wchar_t* mpDefinitionName;                       // +0xb38
    uint8_t  padB3C[(0xb54 - 0xb3c)];
    cAnimatedCreature_s00c1_4350* mpAnimatedCreature;           // +0xb54
    uint16_t padB58;
    uint8_t  padB5A[(0xb5e - 0xb5a)];
    uint8_t  mbB5E;                                  // +0xb5e
    uint8_t  padB5F[(0xe38 - 0xb5f)];
    uint8_t  mbE38;                                  // +0xe38
    uint8_t  padE39[(0xf98 - 0xe39)];
    int32_t  mLocomotionStateF98;                    // +0xf98

    cAnimatedCreature_s00c1_4350* Anim() { return mpAnimatedCreature; }

    // 00c14590..00c15270
    int  AnimationAction(uint32_t id, int mode);
    void UpdateLocomotionAnimation();
    void UpdateLocomotion(int useStopMode);
    int  PlayAnimationWithTarget(uint32_t id, void* target, int slotArg);
    int  PlayAnimationWithTargetObj(uint32_t id, void* target, int slotArg);
    int  InterruptAnimationWithTarget(uint32_t id, void* target, int slotArg);
    int  InterruptAnimationWithTargetObj(uint32_t id, void* target, int slotArg);
    void DoHitGround();
    void OnStartSwimming();
    void NotifySummarizer();
    char WaitForAnimEventOrEnd(int event, uint32_t* out, int stopSlot, int otherSlot, int);
    void* CreateBodyEffectByIndex(int partIdx, uint32_t visualEffectId, uint32_t id);
    bool DetachBodyEffectById(void* handle, void* slotArg2);
    void DetachAllBodyEffects();
    void SetBodyEffectParam(uint32_t param);

    // external callees that are thiscall on the creature
    int  PlayAnimation(uint32_t id, int slotArg, int slotArg2);        // 0x00c12190
    int  InterruptAnimation(uint32_t id, int slotArg, int slotArg2);   // 0x00c12310
    void FUN_00c0cff0(int a);                                   // 0x00c0cff0
    void FUN_00c0c630(int a, int* b, int* c, int* d);           // 0x00c0c630
    int  FUN_00c0e170(int a);                                   // 0x00c0e170
};
int    FUN_009ff6f0_s00c1_4350(void* a, void* b);                                                        // 0x009ff6f0
__forceinline void Matrix3FromQuaternion(Matrix3* out, const RwQuaternion* q) { SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *q); }
void   VtFind(void* self, void* out, uint32_t* key);                                          // 0x00645ed0
void   ExitHandler(void);                                                                     // 0x013c3590
extern "C" void __cdecl SP_AddSetAnimationTargetModifierB(CB* self, void* target, float* position) throw(...);          // 0x00c0b570
extern "C" void __cdecl SP_AddSetAnimationTargetModifierA(CB* self, void* target, void* owner, void* extra) throw(...); // 0x00c0b510
void __stdcall DetachBodyEffect(void* rec, bool release);                                             // 0x00c12080
struct PoolNode {
    uint32_t mNext;     // +0x00  (free-list link, = node[0] when free)
    uint32_t mValue1;   // +0x04
    uint32_t mValue2;   // +0x08
};
struct Pool_s00c1_4350 {
    uint32_t pad00[0x1c / 4];
    PoolNode* mpFree;        // +0x1c
    uint32_t pad20[3];       // 0x20..0x2c
    uint32_t mnAllocSize;    // +0x2c

    void* Alloc(uint32_t* out);  // 0x00d652a0 (Pool::Alloc)
};
struct cEffectNode {
    uint32_t mPad00[2];      // +0x00
    void*    mpObject;       // +0x08
    uint32_t mRefCount;      // +0x0c
    uint32_t mPad10[5];      // +0x10
};
struct IRefCountedQuery {
    virtual void  AddRef();                          // +0x00
    virtual void  Release();                         // +0x04
    virtual void  v08();                             // +0x08
    virtual void* Query(unsigned int id);            // +0x0c
};
struct cEffectMgr {
    uint8_t      mPad00[0xe40];
    cEffectNode* mpNodes;                            // +0xe40
    int DecrementNode(cEffectNode* node);            // 0x00c14070
};
struct Str {
    char* mpBegin;   // +0x00
    char* mpEnd;     // +0x04
    char* mpCap;     // +0x08
    void assign(const char* first, const char* last);   // 0x00454cb0 (basic_string<char>)
};
extern "C" cContentValidationSummarizer* __cdecl GetContentValidationSummarizerExternal(void);   // 0x00c14350
// ---- items of slice s00c14350 end

// ---- items of slice s00c16340 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GameModeObj {
    virtual bool vf0();
    virtual bool vf1();
    virtual bool vf2();
    virtual bool vf3();
    virtual bool vf4();
    virtual bool vf5();
    virtual bool vf6();
    virtual bool vf7();
    virtual bool vf8();
    virtual bool vf9(int id, void** out);
    GameModeObj* Fn1(SP::eGameMode mode, int flag);
};
struct PropObj {
    float* GetFloat();
};
struct TerrainObj {
    char pad_e58[0xe58];
    float f_e58;
    void ApplyWave(float v);                                             // 0x00c15dc0
};
// ---- items of slice s00c16340 end

// ---- items of slice s00c17de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kTen;
#define kLookAtScale kTen
extern float const kZero;               // 0x01485378
extern float const kEpsilon;            // 0x013ec4b8  (1e-8f)
extern float const kMilli;              // 0x013f9428  (0.001f)
extern float const kNetScaleA;          // 0x01571728
extern float const kNetScaleB;          // 0x0157172c
extern float const gGravityScale;       // 0x0169e384
class cQuaternion {
public:
    float x;
    float y;
    float z;
    float w;
};
__forceinline unsigned char Vector3Equal(const cSPVector3* a, const cSPVector3* b) { return rw::math::fpu::operator==(*(const rw::math::fpu::Vector3Template<float, 0>*)a, *(const rw::math::fpu::Vector3Template<float, 0>*)b); }
__forceinline bool Vector3_NotEqual(const cSPVector3* a, const cSPVector3* b) { return rw::math::fpu::operator!=(*(const rw::math::fpu::Vector3Template<float, 0>*)a, *(const rw::math::fpu::Vector3Template<float, 0>*)b); }
namespace checkerlib
{
    float* QuaternionVectorTransform(float* out, const float* quat, const float* v);  // 0x0099c1a0
}
namespace SP
{
    cSPVector3 const kNoDirection;        // 0x0168d910
}
extern cSPVector3 const gGravityDirection;  // 0x0169e388
cSPVector3 gStoredDirection;       // 0x0169e3b4
class cPose;
class cBonePose
{
public:
    uint32_t pad00[(0x10) / 4];
    cSPVector3 mLocalPosition;          // +0x10
    uint32_t pad1c[(0x2bc - 0x1c) / 4];
};
class cPose
{
public:
    uint32_t pad00[(0x18) / 4];
    cSPVector3 mPosition;               // +0x18
    uint32_t pad24[(0x3c - 0x24) / 4];
    cQuaternion mRotation;            // +0x3c
    uint32_t pad4c[(0x17c - 0x4c) / 4];
    cPose* mpParent;                  // +0x17c
    uint32_t pad180[(0x2e4 - 0x180) / 4];
    cBonePose* mpBones;               // +0x2e4
};
class cAnimTarget
{
public:
virtual void t00();
virtual void t01();
virtual void t02();
virtual void t03();
virtual void t04();
virtual void t05();
virtual void t06();
virtual void t07();
virtual void t08();
virtual void t09();
virtual void t10();
virtual void t11();
virtual void t12();
virtual void t13();
virtual void t14();
virtual void t15();
virtual void t16();
virtual void t17();
virtual void t18();
virtual void t19();
virtual void t20();
virtual void t21();
    virtual void GetCurrentAnimation(uint32_t* out, int a, int b, int c);   // +0x58
    virtual void t23();

    uint32_t pad04[(0x154 - 0x04) / 4];
    int      mState;                  // +0x154
    int      mSubState;               // +0x158
    cPose*   mpPose;                  // +0x15c
    int      mBoneIndex;              // +0x160
    cSPVector3 mLookAtPoint;            // +0x164

    bool      IsOrientIdleAnim(uint32_t nGUID);                  // 0x00a027a0
    int       GetBodyPartIndex(int nPart, int nSide);            // 0x00c17580
    cSPVector3* GetBodyPartPosition(cSPVector3* out, int a, int b, int c);  // 0x00c17a30
};
class cAnimData
{
public:
    uint32_t pad00[(0x14) / 4];
    cSPVector3 mOffset;                 // +0x14
    uint32_t pad20[(0x5c - 0x20) / 4];
    cAnimTarget* mpTarget;            // +0x5c
};
class cPlayPrefix
{
public:
    uint32_t mHandle;                 // +0x00
    uint32_t mFlags;                  // +0x04
};
class cAnimationPlayer
{
public:
virtual void a00();
virtual void a01();
virtual void a02();
virtual void a03();
    uint32_t pad14[(0x1c0 - 0x14) / 4];
    cAnimData* mpCurrent;             // +0x1c0
    cAnimData* mpPending;             // +0x1c4

    cAnimData* Play(int nFlags, int nMode);                       // 0x00bc96a0
};
class cAnimPlayer : public cPlayPrefix, public cAnimationPlayer
{
};
class cLocomotiveObject_s00c1_7de0
{
public:
virtual void l00();
virtual void l01();
virtual void l02();
virtual void l03();
virtual void l04();
virtual void l05();
virtual void l06();
virtual void l07();
virtual void l08();
virtual void l09();
virtual void l10();
    virtual cSPVector3* GetPosition();                              // +0x2c
virtual void l12();
virtual void l13();
virtual void l14();
virtual void l15();
    virtual void l16();
    virtual bool IsOrientationLocked();                           // +0x48
virtual void l19();
virtual void l20();
virtual void l21();
    virtual bool IsFacingValid();                                 // +0x58
    virtual cSPVector3* GetForward();                               // +0x5c

    uint32_t pad60[(0x1f4 - 0x60) / 4];
    uint32_t pad1f8[(0x548 - 0x1f8) / 4];

    void OffsetPosition(cSPVector3& vDelta, int nMode);             // 0x00c446d0
};
class cSpecies
{
public:
    uint32_t pad000[(0x548) / 4];
    float    mLookAtRadius;           // +0x548
    uint32_t pad54c[(0x698 - 0x54c) / 4];
    int      mWaveCount;              // +0x698
};
class cSPCreatureBase_s00c1_7de0
{
public:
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
virtual void c19();
virtual void c20();
virtual void c21();
virtual void c22();
virtual void c23();
virtual void c24();
virtual void c25();
virtual void c26();
virtual void c27();
    virtual void c28();
    virtual void SetAnimData(cAnimData* pData);                   // +0x74
virtual void c30();
virtual void c31();
virtual void c32();
virtual void c33();
virtual void c34();
virtual void c35();
virtual void c36();
virtual void c37();
virtual void c38();
virtual void c39();
virtual void c40();
virtual void c41();
virtual void c42();
virtual void c43();
virtual void c44();
    virtual void* GetPartData(int nIndex);                        // +0xb4

    uint8_t  pad04[(0xc0 - 0x04) / 4 * 4];
    cLocomotiveObject_s00c1_7de0 mLocomotion;    // +0xc0
    uint8_t  padc4[(0x137 - 0xc4)];
    bool     mbSteering;              // +0x137
    uint8_t  pad138[(0x2b0 - 0x138)];
    int      mSteerState;             // +0x2b0
    uint8_t  pad2b4[(0xb20 - 0x2b4)];
    cSpecies* mpSpecies;              // +0xb20
    uint8_t  padb24[(0xb4c - 0xb24)];
    cAnimPlayer* mpAnimPlayer;        // +0xb4c
    cAnimTarget* mpAnimTarget;        // +0xb54
    uint32_t mFlags;                  // +0xb58
    uint8_t  padb5c[(0xb5e - 0xb5c)];
    bool     mbHasPartFlag;           // +0xb5e
    uint8_t  padb5f[(0xb66 - 0xb5f)];
    bool     mbLookAtEnabled;         // +0xb66
    uint8_t  padb67[(0xe58 - 0xb67)];
    float    mWaveHeight;             // +0xe58
    uint8_t  pade5c[(0xe62 - 0xe5c)];
    bool     mbWaveFinished;          // +0xe62
    uint8_t  pade63[(0xe7c - 0xe63)];
    class cGameNounManager_s00c1_7de0* mpNounManager;   // +0xe7c
    uint8_t  pade80[(0xeac - 0xe80)];
    int      mLookAtState;            // +0xeac

    void      LookAtUpdate(float fBlend);                         // 0x00c17de0
    void      UpdateNetDirection();                               // 0x00c18370
    void      UpdateWaveMotion(float fBlend, uint32_t nAmount);    // 0x00c18740
    void      ClearLookAt();                                      // 0x00c0d240
    __declspec(noalias) void LookAtTo(float fBlend, cSPVector3& vPoint, int nMode); // 0x00c133d0 (does not keep vPoint)
    int       FindIndex(int nID);                                 // 0x00c0c080
    void      ApplyWave(float fAmount);                           // 0x00c15dc0
    void      InterruptAnimation(uint32_t nID, int nA, int nB);    // 0x00c12310
};
class cPlanetModel_s00c1_7de0
{
public:
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
    virtual cSPVector3* GetSurfaceOffset(cSPVector3* out, int nMode, cSPVector3 vDir);  // +0x38

    cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* dir);  // 0x00b815a0
    float GetLookAtRange();                                       // 0x00b7e500
};
class cMessageServer
{
public:
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
    virtual void m04();
    virtual void PostMessage(uint32_t nID, int nA, int nB);       // +0x14
};
class cGameNounManager_s00c1_7de0
{
public:
virtual void n00();
virtual void n01();
virtual void n02();
virtual void n03();
virtual void n04();
virtual void n05();
virtual void n06();
virtual void n07();
virtual void n08();
virtual void n09();
virtual void n10();
virtual void n11();
virtual void n12();
virtual void n13();
virtual void n14();
virtual void n15();
virtual void n16();
virtual void n17();
virtual void n18();
virtual void n19();
virtual void n20();
virtual void n21();
virtual void n22();
    virtual cSPCreatureBase_s00c1_7de0* FindCreature(uint32_t nID);           // +0x5c
};
// ---- items of slice s00c17de0 end

// ---- items of slice s00c1bad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_cSPCreatureBase;   // 0x0146a5f0
extern void* g_vtbl_cGameData;         // 0x0146a5dc
extern void* g_vtbl_cInteractionAgent; // 0x0146a598
extern void* g_vtbl_cLocoSub;          // 0x0146a530
extern void* g_vtbl_cLocomotiveObject; // 0x0146a430
extern void* g_vtbl_cLocoSub2;         // 0x0146a424
extern void* g_vtbl_cSPCreatureBase2;  // 0x0146a408
extern void* g_vtbl_cCombatant;        // 0x0146a3a0
extern void* g_vtbl_cSub670;           // 0x0146a388
class cSPCreatureBase_s00c1_bad0;
struct CurvePointList_s00c1_bad0;
class cLocomotiveObject_s00c1_bad0;
extern "C" float g_13ec4b4;            // 0x013ec4b4
#define _DivOneFifty g_13ec4b4
extern "C" const f32 _BigFloat;         // 0x0146a32c
extern "C" float g_13ec4d0;            // 0x013ec4d0
#define _Tolerance g_13ec4d0
extern const f32 _SmallTolerance;      // 0x013ef480
extern f32 sTuning_150c900;            // 0x0150c900
#define g_SpeedBonus sTuning_150c900
struct ListHead { ListHead* mpNext; ListHead* mpPrev; };
struct tNavigationWaypoint
{
    tNavigationWaypoint* mpNext;      // +0x00   (linked-list forward pointer / copied buffer)
    void* mpEnd;                      // +0x04
    void* mpPathOwner;                // +0x08   (owner passed to the vector helper)
    u8   mPad0c[0x08];
    Vec3f mPos;                        // +0x14   (destination position)
    f32  mf20;                        // +0x20
    f32  mf24;                        // +0x24
    u8   mPad28[0x08];
    f32  mf30;                        // +0x30
    u8   mPad34[0x08];
    u8   mb3c;                        // +0x3c
    u8   mPad3d[0x0f];
    u8   mb4c;                        // +0x4c
    u8   mPad4d[0x03];
    f32  mf50;                        // +0x50
    f32  mf54;                        // +0x54
    f32  mf58;                        // +0x58
    u8   mb5c;                        // +0x5c   (accessible = initialized)
    u8   mPad5d[0x03];
    f32  mf60;                        // +0x60   (arrival radius)
    f32  mf64;                        // +0x64   (speed)
    f32  mf68;                        // +0x68   (facing tolerance)
    f32  mf6c;                        // +0x6c   (facing offset)
    void* mp70;                       // +0x70   (path-plan owner)
    tNavigationWaypoint* FUN_00c1bad0(void* pPathOwner);   // 0x00c1bad0
};
class cGameData_s00c1_bad0 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11)
    virtual void* vIdx12();      // 0x30   (the SpVector<cCurvePoint>* parent of a goal)
    virtual void  vIdx13(int);   // 0x34
    PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20)
    virtual void* vIdx21(int);   // 0x54
    virtual void  vIdx22(int);   // 0x58
    virtual void  vIdx23();      // 0x5c
    PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30) PVN(31) PVN(32)
    virtual void  vIdx33(void*); // 0x84
    PVN(34) PVN(35) PVN(36) PVN(37) PVN(38) PVN(39) PVN(40) PVN(41)
    virtual f32   GetTime(int);  // 0xa8
    PVN(43) PVN(44) PVN(45) PVN(46) PVN(47) PVN(48) PVN(49) PVN(50)
    virtual void* vIdx51();      // 0xcc
    virtual void  vIdx52();      // 0xd0
    PVN(53) PVN(54)
    virtual void  vIdx55(void*); // 0xdc
    PVN(56) PVN(57) PVN(58) PVN(59) PVN(60) PVN(61) PVN(62) PVN(63) PVN(64)
    virtual void  vIdx65();      // 0x104
    u8 mPad04[0x30];
};
class cInteractionAgent_s00c1_bad0 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11)
    virtual void  ia30(void*);   // 0x30
    PVN(13)
    virtual f32   ia38(u32);     // 0x38
    u8 mPad04[0x8c - 4];
};
class cLocomotiveObject_s00c1_bad0 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    virtual void* lo2c();                 // 0x2c  GetPosition -> Vec3*
    PVN(12) PVN(13) PVN(14) PVN(15)
    virtual void  lo40(u32);              // 0x40
    PVN(17) PVN(18) PVN(19) PVN(20)
    virtual void  lo54();                 // 0x54
    virtual bool  lo58();                 // 0x58  GetIsPlayerOwned
    virtual void  lo5c();                 // 0x5c
    PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29)
    virtual f32   lo78(int, int);         // 0x78
    PVN(31) PVN(32) PVN(33) PVN(34)
    virtual void  lo8c();                 // 0x8c
    PVN(36)
    virtual bool  lo94();                 // 0x94
    PVN(38)
    virtual void  lo9c(void*);            // 0x9c
    PVN(40) PVN(41)
    virtual void  loa8();                 // 0xa8
    PVN(43) PVN(44) PVN(45) PVN(46) PVN(47) PVN(48) PVN(49) PVN(50) PVN(51)
    virtual void  lod0();                 // 0xd0
    virtual void  lod4(int, void*);       // 0xd4
    virtual void  lod8();                 // 0xd8
    virtual void  lodc(void*);            // 0xdc
    PVN(56) PVN(57) PVN(58) PVN(59) PVN(60) PVN(61)
    virtual void  lof8();                 // 0xf8

    u8   mPad04[0x54 - 0x04];
    tNavigationWaypoint* mpGoal;          // +0x054
    u8   mPad58[0xd4 - 0x58];
    u32  mPathClient[2];                  // +0x0d4 (+0x194 in cSPCreatureBase; the cAStarClient base)
    u8   mPadDc[0x194 - 0xdc];
    u32  mdw194;                          // +0x194
    u8   mPad198[0x1e0 - 0x198];
    f32  mf_2a0;                          // +0x1e0 (+0x2a0 in cSPCreatureBase; current speed)
    u8   mPad1e4[0x1f0 - 0x1e4];
    void* mp_2b0;                         // +0x1f0 (+0x2b0 in cSPCreatureBase)
    u8   mPad1f4[0x270 - 0x1f4];
    u32  mdw_330;                         // +0x270 (+0x330 in cSPCreatureBase)
    u8   mPad274[0x4e8 - 0x274];

    SP::tNavigationGoal* GetNavigationGoal() { return (SP::tNavigationGoal*)((Spatial*)this)->GetContext(); }
    void Shutdown();                      // 0x00c43f90
};
class cCombatant_s00c1_bad0 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18)
    PVN(19) PVN(20) PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26)
    virtual void  co6c();                 // 0x6c
    PVN(28)
    virtual void  co74();                 // 0x74
    u8 mPad04[0x40 - 4];
};
class cSPCreatureBase_s00c1_bad0 : public cGameData_s00c1_bad0, public cInteractionAgent_s00c1_bad0,
                        public cLocomotiveObject_s00c1_bad0, public cCombatant_s00c1_bad0
{
public:
    // ---- helpers (thiscall) ----
    void  FUN_00c1bbd0();                                                    // 0x00c1bbd0
    void  FUN_00c1c080(u32 a, Vec3f* pPos, Vec3f* pDir, f32 f1, f32 f2);       // 0x00c1c080
    void  MoveToPointAtSpeed(void* pTarget, Vec3f* pPos, f32 f0, f32 f1);     // 0x00c1c1d0
    void  MoveToPointAtSpeedPathPlan(void* speedState, Vec3f* position, f32 stopDistance,
                                     f32 acceptableStopDistance, bool keepPath);   // 0x00c1c310
    __forceinline void RequestPath(void* speedState, Vec3f* position, f32 stopDistance, f32 acceptableStopDistance,
                                   CurvePointList_s00c1_bad0& path);               // inlined twice in 0x00c1c310
    void  MoveToPointAndFacingAtSpeed(void* pOwner, Vec3f* pPos, Vec3f* pFacing,
                                      f32 f0, f32 f1);                       // 0x00c1c5c0
    void  Shutdown();                                                        // 0x00c1c8e0
    f32   FUN_00c0ce80(int a, int b);                                        // 0x00c0ce80

    // ---- fields at absolute offsets >= 0x5e8 (the bases above already cover 0x000..0x5e7) ----
    u8   mPad_5e8[0x670 - 0x5e8];
    void* mpVtbl670;   // +0x670
    u8   mPad_674[0xb38 - 0x674];
    void* mpNameBegin;   // +0xb38
    u8   mPad_b3c[0xb40 - 0xb3c];
    void* mpNameEnd;   // +0xb40
    u8   mPad_b44[0xb48 - 0xb44];
    void* mpModifiers;   // +0xb48
    void* mpBehaviorTreeData;   // +0xb4c
    void* mpInteractor;   // +0xb50
    void* mpAnimCreature;   // +0xb54
    u8   mPad_b58[0xb90 - 0xb58];
    u8   mGonzagoTimer[0xbb0 - 0xb90];   // +0xb90 (cGonzagoTimer)
    u8   mb_bb0;                       // +0xbb0
    u8   mPad_bb1[0xbc0 - 0xbb1];
    union {                            // +0xbc0  SpVector<cCurvePoint>: begin/end/cap/alloc
        u8   mCurve[0x14];
        struct { void* mpCurveBegin; void* mpCurveEnd; };
    };
    Vec3f mLastGoalPos;                 // +0xbd4  (last accepted destination)
    u8   mPad_be0[0xbf4 - 0xbe0];
    tNavigationWaypoint* mpGoal_bf4;   // +0xbf4  (inline goal target)
    u8   mPad_bf8[0xc28 - 0xbf8];
    void* mpBufferC28;   // +0xc28
    u8* mp_c2c;   // +0xc2c
    u8   mPad_c30[0xf84 - 0xc30];
    ListHead mRenderList;              // +0xf84  (eastl::list sentinel)
    u8   mPad_f8c[0xf98 - 0xf8c];
    void* mp_f98;                      // +0xf98
    void* mp_f9c;                      // +0xf9c
    u8   mPad_fa0[0x15b8 - 0xfa0];
    void* mp_15b8;   // +0x15b8
    u8   mPad_15bc[0x15e0 - 0x15bc];
    void* mp_15e0;   // +0x15e0
    u8   mPad_15e4[0x1640 - 0x15e4];
    void* mp_1640;   // +0x1640
    void* mp_1644;   // +0x1644
    u8   mPad_1648[0x1a10 - 0x1648];
    void* mp_1a10;   // +0x1a10
    u8   mPad_1a14[0x2698 - 0x1a14];
    void* mp_2698;   // +0x2698
    void* mp_269c;   // +0x269c
    u8   mPad_26a0[0x26b8 - 0x26a0];
    void* mp_26b8;   // +0x26b8
    void* mp_26bc;   // +0x26bc
    u8   mPad_26c0[0x2b78 - 0x26c0];
    void* mp_2b78;   // +0x2b78
    void* mp_2b7c;   // +0x2b7c
    u8   mPad_2b80[0x2b98 - 0x2b80];
    void* mp_2b98;   // +0x2b98
    void* mp_2b9c;   // +0x2b9c
};
struct cPathFinder_s00c1_bad0 {   // SP::cAStar, defined in _at_00ac0000.cpp
    void addRequest(void* searchMethod, const Vec3f& from, const Vec3f& to, float minRange, float maxRange, void* path,
                    void* client, bool playerOwned, void* callback);   // 0x00ac65d0
};
extern char gAStarSearchLandAvoidCities[];   // 0x01565b68
static inline void* VFn(void* pObj, u32 slot)
{
    return *(void**)((u8*)*(void**)pObj + slot);
}
static inline u8* VCall(void* pObj, u32 slot)
{
    return (u8*)(*(void*(__thiscall**)(void*))VFn(pObj, slot))(pObj);
}
static inline void VCall0(void* pObj, u32 slot)
{
    (*(void(__thiscall**)(void*))VFn(pObj, slot))(pObj);
}
static inline void VCall1(void* pObj, u32 slot, int a)
{
    (*(void(__thiscall**)(void*, int))VFn(pObj, slot))(pObj, a);
}
// the inlined tail of a PHTable destructor: free the buckets, then the node block unless it is the inline one
static inline void FreeHashTable(void* tab)
{
    u8* t = (u8*)tab;
    ((PHTable*)t)->FreeBuckets((PHNode**)*(void**)(t + 4), (unsigned int)*(u32*)(t + 8));
    void* b = *(void**)(t + 4);
    *(u32*)(t + 0xc) = 0;
    if (*(u32*)(t + 8) > 1 && b != *(void**)(t + 0x30))
    {
        if (b >= *(void**)(t + 0x24) && b < *(void**)(t + 0x28))
        {
            *(void**)b = *(void**)(t + 0x1c);
            *(void**)(t + 0x1c) = b;
        }
        else
            operator delete[](b);
    }
}
// ---- items of slice s00c1bad0 end

// ---- items of slice s00ec0a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefCounted_s00ec_0a40 {
    virtual void AddRef();    // +0x00
    virtual void Release();   // +0x04
};
struct Stimulus {
    uint         id;          // +0x00
    uint         mask;        // +0x04
    float        duration;    // +0x08
    uint         pad0c[8];    // +0x0c
    IRefCounted_s00ec_0a40* object;      // +0x2c
    uint         pad30[2];    // +0x30
};
struct Stimuli {
    void SetStimulus(Stimulus* s, uint a, uint b, float c, IRefCounted_s00ec_0a40* obj); // 0x00bc9700
    void* Find(uint a, uint b);
    Stimulus* Add(uint a, uint b, float c, IRefCounted_s00ec_0a40* obj);

    Stimulus slot[8];         // +0x000
    uint     mMask0;          // +0x1c0
    uint     mMask1;          // +0x1c4
    void ClearAll(unsigned int, unsigned int);  // 0x00bc98f0
    unsigned int* UpdateStimuli(float);  // 0x00bc9980
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
};
void (*g_0168b550)(void*);   // 0x0168b550  slot-changed callback
// ---- items of slice s00ec0a40 end

// ---- items of slice s013329c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey_s0133_29c0
{
    unsigned int mnNameHash;          // +0x00
    unsigned int mnTypeHash;          // +0x04
};
extern ResourceKey_s0133_29c0 g_ScenarioOverridesKey;   // 0x01572038
// ---- items of slice s013329c0 end

struct R_s00bc96a0 {
    static unsigned char g_0168b550[];
};
namespace SP { class cGonzagoPhysics; }
namespace SP { SP::cGonzagoPhysics * GonzagoPhysics(); }
bool remove_1st(int *, int *);
namespace SP { class cGameBehaviorManager; }
namespace SP { SP::cGameBehaviorManager * BehaviorManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint64(EA::IO::IStream *, unsigned __int64 const *, unsigned int, int); } }
namespace SP { class cGameModeManager; }
namespace SP { SP::cGameModeManager * GameModeManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld * GonzagoModelWorld(); }
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server * MessageServer(); }
namespace SP { rw::math::fpu::Matrix33Template<float, 0> * Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0> *, rw::math::fpu::QuaternionTemplate<float, 0> const &); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
void * PosseSim_Instance();
namespace SP { SP::eGameMode GetCurrentGameMode(); }
struct SerRecord;
void * FUN_00c15e50_impl(void *, SerRecord *);
// @ 0x00bc96a0
void* Stimuli::Find(uint a, uint b)
{
    int t1001 = *(volatile int*)&mMask0;
    int t1002 = *(volatile int*)&mMask1;
    int t1009 = (t1001 & (int)a) | (t1002 & (int)b);
    if (t1009 == 0) {
        return (void*)t1009;
    }
    int t1013 = 0;
    int t1014 = (int)this;
    for (;;) {
        int t1015 = *(volatile int*)t1014;
        int t1016 = *(volatile int*)((char*)t1014 + 4);
        int t1019 = (t1015 & (int)a) | (t1016 & (int)b);
        if (t1019 == 0) {
            t1013 = t1013 + 1;
            t1014 = t1014 + 56;
            if ((unsigned int)t1013 < 8) {
                continue;
            }
            return (void*)t1019;
        }
        break;
    }
    int t1023 = (int)(*(int*)R_s00bc96a0::g_0168b550);
    if (t1023 != 0) {
        ((void (__cdecl*)(int))(t1023))(t1014);
    }
    return (void*)t1014;
}

struct ActionCtx;
void FUN_00b498d0(ActionCtx* ctx);   // 0x00b498d0
void FUN_00b49730(void* ctx);        // 0x00b49730
void FUN_00b493e0(void* ctx);        // 0x00b493e0
void FUN_00b4c730(void* ctx);        // 0x00b4c730

// @ 0x00c06500
void CB_s00c0_53b0::func6500()
{
    void* self = this;
    SP::GetCurrentGameMode();
    *(uint32_t*)((char*)self + 0x2b0) = 0;
    char* body = (char*)self + 0xc0;
    void* v = (void*)FUN_00c06000_tc(SP::GonzagoPhysics());
    ((LocoPart_s00c4_21b0*)body)->SetLocomotion((RefObj3*)v);
    ((Vec*)body)->FUN_00c44040();
    int* m = (int*)SP::GonzagoPhysics();
    switch (m[0x20 / 4]) {
    case 0:
    case 2:
        ((SP::cLocomotiveObject_s00c4_32e0*)body)->InsertUnique((uint32_t)&FUN_00b498d0);
    }
    bool on = ((*(uint32_t*)((char*)self + 0xb58) >> 9) & 1) != 0;
    if (on && SP::GetCurrentGameMode() == SP::kSpaceMode) {
        ((SP::cLocomotiveObject_s00c4_32e0*)body)->InsertUnique((uint32_t)&FUN_00b49730);
        ((SP::cLocomotiveObject_s00c4_32e0*)body)->InsertUnique((uint32_t)&FUN_00b493e0);
        ((SP::cLocomotiveObject_s00c4_32e0*)body)->InsertUnique((uint32_t)&FUN_00b4c730);
    }
}

// @ 0x00c06630
struct SortKey_s00c06630 { P mValue; };   // the comparator, passed by value
void __cdecl FUN_00c06630(P* base, P* first, P* last, SortKey_s00c06630 compare)
{
    int t1012;
    int t1014;
    float t1015;
    FUN_00c06120(base, first, compare.mValue);
    t1012 = (int)first;
    if ((unsigned int)first < (unsigned int)last) {
        do {
            t1014 = *(int*)t1012;
            t1015 = *(float*)*(int*)base;
            if (t1015 > *(float*)t1014) {
                *(int*)t1012 = *(int*)base;
                FUN_00c04960(base, 0, (int)first - (int)base >> 2, 0, (P)t1014, compare.mValue);
            }
            t1012 = t1012 + 4;
        } while ((unsigned int)t1012 < (unsigned int)last);
    }
    FUN_00c06160(base, first, compare.mValue);
}

struct SightEntry {
    float    mDistance;     // +0x00
    uint8_t  mFlag4;        // +0x04
    uint8_t  mFlag5;        // +0x05
    P        mKey;          // +0x08
    VObj*    mpTarget;      // +0x0c
    VObj*    mpObject;      // +0x10
    SightEntry() : mpTarget(0), mpObject(0) {}
    void SetObject(VObj* p)
    {
        VObj* const* slot = &mpObject; VObj* old = *slot; if (p != old) {
            if (p) p->v0();
            mpObject = p;
            if (old) old->v1();
        }
    }
    void SetTarget(VObj* p)
    {
        VObj* old = mpTarget;
        if (p != old) {
            if (p) p->v0();
            mpTarget = p;
            if (old) old->v1();
        }
    }
};
struct SightIter {
    SightEntry* mpCurrent; SightEntry* mpBegin; SightEntry* mpEnd; SightEntry** mpCurrentArrayPtr;
    struct Decrement {};
    SightIter(const SightIter& x, Decrement) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) { --*this; }
    SightEntry& operator*() const { return *mpCurrent; }
    SightIter& operator--()
    {
        if (mpCurrent == mpBegin) { mpBegin = *--mpCurrentArrayPtr; mpEnd = mpBegin + 8; mpCurrent = mpEnd; }
        --mpCurrent;
        return *this;
    }
};
struct SightDeque {
    SightEntry** mpPtrArray; unsigned mnPtrArraySize;
    SightIter mItBegin;     // +0x08
    SightIter mItEnd;       // +0x18
    void push_back()
    {
        if ((mItEnd.mpCurrent + 1) != mItEnd.mpEnd) {
            ::new ((void*)mItEnd.mpCurrent++) SightEntry();
        } else {
            SightEntry tmp;
            ((NodePool*)this)->AllocChunk(&tmp);
        }
    }
    SightEntry& back() { return *SightIter(mItEnd, SightIter::Decrement()); }
};
// @ 0x00c066a0
void* __cdecl FUN_00c066a0(char* c, P* value, float f, uint8_t b1, uint8_t b2)
{
    SightDeque* list = (SightDeque*)c;
    list->push_back();
    SightEntry& r = list->back();
    r.SetTarget((VObj*)value);
    r.mDistance = f;
    r.mFlag4 = b1;
    r.mFlag5 = b2;
    return &r;
}

// @ 0x00c06750
void* __cdecl FUN_00c06750(char* c, P value, float f, uint8_t b1, uint8_t b2)
{
    SightDeque* list = (SightDeque*)c;
    list->push_back();
    SightEntry& r = list->back();
    r.mKey = value;
    r.mDistance = f;
    r.mFlag4 = b1; r.mFlag5 = b2; r.SetObject((VObj*)value); return &r;
}

// @ 0x00c06800
extern "C" unsigned char g_01469e74[];
extern "C" unsigned char g_01469e90[];
extern "C" unsigned char g_01469ef8[];
extern "C" unsigned char g_01469f14[];
extern "C" unsigned char g_01469f20[];
extern "C" unsigned char g_0146a020[];
extern "C" unsigned char g_0146a088[];
extern "C" unsigned char g_0146a0cc[];
extern "C" unsigned char g_0146a0e0[];
extern "C" float g_0157126c;
extern "C" float g_01571270;
extern "C" float g_01571274;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct D4060 { void ctor(unsigned int count); };   // 0x00ac4190
struct S1_00c06800 {
    int f_0;
};
struct S3_00c06800 {
    int f_0;
    int f_4;
    char pad_8[8];
    int f_10;
};
struct S7_00c06800 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    char pad_14[4];
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
};
struct S8_00c06800 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    char pad_18[4];
    int f_1c;
    int f_20;
    int f_24;
};
int __thiscall CCAnimal::Ctor()
{
    int t1005;
    int t1041;
    int t1042;
    int t1043;
    int r1;
    t1005 = (int)this;
    ((cSPCreatureBase_s00c1_f580*)this)->cSPCreatureBase_s00c1_f580::cSPCreatureBase_s00c1_f580();
    int n1 = 0;
    SP::cGonzagoTimer* obj1 = (SP::cGonzagoTimer*)(t1005 + 4032);
    *(int*)t1005 = (int)g_0146a0e0;
    *(int*)((char*)t1005 + 4) = (int)g_0146a0cc;
    *(int*)((char*)t1005 + 0x34) = (int)g_0146a088;
    *(int*)((char*)t1005 + 0x58) = (int)g_0146a020;
    *(int*)(t1005 + 192) = (int)g_01469f20;
    *(int*)((char*)t1005 + 0x194) = (int)g_01469f14;
    *(int*)((char*)t1005 + 0x590) = (int)g_01469ef8;
    *(int*)((char*)t1005 + 0x5a8) = (int)g_01469e90;
    *(int*)((char*)t1005 + 0x670) = (int)g_01469e74;
    *(unsigned char*)((char*)t1005 + 0xfb8) = n1;
    *(unsigned char*)((char*)t1005 + 0xfb9) = n1;
    obj1->SP::cGonzagoTimer::cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1005 + 4064))->SP::cGonzagoTimer::cGonzagoTimer();
    *(float*)((char*)t1005 + 0x1000) = 0.0f;
    S1_00c06800* op1 = (S1_00c06800*)((char*)t1005 + 0x1004);
    op1->f_0 = n1;
    *(int*)((char*)t1005 + 0x1008) = n1;
    *(int*)((char*)t1005 + 0x100c) = n1;
    _ReadWriteBarrier();
    *(float*)((char*)t1005 + 0x1010) = g_0157126c;
    _ReadWriteBarrier();
    float f1 = g_01571270;
    S7_00c06800* obj2 = (S7_00c06800*)(t1005 + 4148);
    *(float*)((char*)t1005 + 0x1014) = f1;
    _ReadWriteBarrier();
    *(float*)((char*)t1005 + 0x1018) = g_01571274;
    *(int*)((char*)t1005 + 0x101c) = n1;
    *(int*)((char*)t1005 + 0x1020) = n1;
    *(int*)((char*)t1005 + 0x1024) = n1;
    *(int*)((char*)t1005 + 0x1028) = n1;
    obj2->f_0 = n1;
    obj2->f_4 = n1;
    obj2->f_8 = n1;
    obj2->f_c = n1;
    obj2->f_10 = n1;
    *(volatile int*)((char*)obj2 + 0x14) = n1;
    obj2->f_18 = n1;
    obj2->f_1c = n1;
    obj2->f_20 = n1;
    obj2->f_24 = n1;
    ((D4060*)obj2)->ctor(n1);
    S8_00c06800* obj3 = (S8_00c06800*)(t1005 + 4192);
    obj3->f_0 = n1;
    obj3->f_4 = n1;
    obj3->f_8 = n1;
    obj3->f_c = n1;
    obj3->f_10 = n1;
    obj3->f_14 = n1;
    *(volatile int*)((char*)obj3 + 0x18) = n1;
    obj3->f_1c = n1;
    obj3->f_20 = n1;
    obj3->f_24 = n1;
    ((D4060*)obj3)->ctor(n1);
    int n2 = t1005 + 4260;
    *(int*)((char*)t1005 + 0x108c) = n2;
    *(int*)((char*)t1005 + 0x1090) = n2;
    *(int*)((char*)t1005 + 0x1094) = n2 - -128;
    S1_00c06800* op4 = (S1_00c06800*)((char*)t1005 + 0x10a0);
    op4->f_0 = n1;
    int n3 = t1005 + 4412;
    *(int*)((char*)t1005 + 0x1124) = n3;
    *(int*)((char*)t1005 + 0x1128) = n3;
    *(int*)((char*)t1005 + 0x112c) = n3 + 512;
    *(int*)((char*)t1005 + 0x1138) = n1;
    int n4 = t1005 + 4948;
    *(int*)((char*)t1005 + 0x1350) = n1;
    S1_00c06800* op2 = (S1_00c06800*)((char*)t1005 + 0x133c);
    op2->f_0 = n4;
    *(int*)((char*)t1005 + 0x1340) = n4;
    *(int*)((char*)t1005 + 0x1344) = n4 - -128;
    int n5 = t1005 + 5100;
    *(int*)((char*)t1005 + 0x13d4) = n5;
    S3_00c06800* op3 = (S3_00c06800*)((char*)t1005 + 0x13d8);
    op3->f_0 = n5;
    op3->f_4 = n5 + 32;
    op3->f_10 = n1;
    t1041 = t1005 + 5156;
    *(int*)((char*)t1005 + 0x140c) = t1041;
    *(int*)((char*)t1005 + 0x1410) = t1041;
    t1042 = (int)(t1041 + (int)512); int& ax1 = t1042;
    *(int*)((char*)t1005 + 0x1420) = n1;
    *(int*)((char*)t1005 + 0x1414) = (int)ax1;
    _ReadWriteBarrier();
    t1043 = (int)(t1005 + (int)5672); int& ax2 = t1043;
    *(int*)((char*)t1005 + 0x1624) = n1;
    ((SP::cGonzagoTimer*)ax2)->SP::cGonzagoTimer::cGonzagoTimer();
    float f2 = 0.0f;
    *(int*)((char*)t1005 + 0x1648) = n1;
    *(int*)((char*)t1005 + 0x164c) = n1;
    *(int*)((char*)t1005 + 0x1650) = 1;
    *(float*)((char*)t1005 + 0x1654) = f2;
    *(float*)((char*)t1005 + 0x1658) = f2;
    *(float*)((char*)t1005 + 0x165c) = f2;
    *(float*)((char*)t1005 + 0x1660) = f2;
    *(int*)((char*)t1005 + 0x1664) = 5;
    *(int*)((char*)t1005 + 0x1668) = n1;
    *(unsigned char*)((char*)t1005 + 0x166d) = n1;
    *(int*)((char*)t1005 + 0x1670) = n1;
    *(int*)((char*)t1005 + 0x1674) = n1;
    *(int*)((char*)t1005 + 0x1678) = n1;
    *(float*)((char*)t1005 + 0x167c) = f2;
    *(int*)((char*)t1005 + 0x1680) = n1;
    *(int*)((char*)t1005 + 0x1684) = n1;
    *(int*)((char*)t1005 + 0x1688) = n1;
    *(float*)((char*)t1005 + 0x168c) = f2;
    *(float*)((char*)t1005 + 0x1690) = f2;
    *(float*)((char*)t1005 + 0x1694) = f2;
    *(int*)((char*)t1005 + 0x1698) = n1;
    *(float*)((char*)t1005 + 0x169c) = f2;
    *(int*)((char*)t1005 + 0x2b0) = n1;
    ((LocoPart_s00c4_21b0*)(t1005 + 192))->SetLocomotion((RefObj3*)((void*(__fastcall*)(void*))&FUN_00c06000)(SP::GonzagoPhysics()));
    int r2 = (int)operator new[](228, "Simulator/cAIMemory", n1, n1, (const char*)n1, n1);
    if (r2 != n1) {
        r1 = (int)((State1c*)r2)->Reset();
    } else {
        r1 = 0;
    }
    *(int*)((char*)t1005 + 0x1624) = r1;
    FUN_00d7ca90((void*)t1005);
    ((SP::cSPTimer*)(t1005 + 4032))->Restart();
    return t1005;
}

// @ 0x00c06bf0
void** __thiscall VErase::erase(void** first, void** last)
{
    memmove(first, last, (char*)mpEnd - (char*)last);
    mpEnd = mpEnd - (last - first);
    return first;
}

// @ 0x00c06c30
void __thiscall V32::insert(E32* pos, E32* val)
{
    if (mpEnd != mpCapacity) {
        const E32* pValue = val;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        if (mpEnd != 0)
            *mpEnd = mpEnd[-1];
        E32* src = mpEnd - 1;
        E32* dest = mpEnd;
        while (src != pos) {
            --src;
            --dest;
            *dest = *src;
        }
        *pos = *pValue;
        ++mpEnd;
        return;
    }
    const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
    const unsigned nNewSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
    E32* const pNewData = nNewSize != 0 ? (E32*)operator new[](nNewSize * sizeof(E32), "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    E32* const pOldBegin = mpBegin;
    E32* pNewEnd = FUN_00c033a0(pOldBegin, pos, pNewData);
    if (pNewEnd != 0)
        *pNewEnd = *val;
    E32* const pOldEnd = mpEnd;
    pNewEnd = FUN_00c033a0(pos, pOldEnd, pNewEnd + 1);
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNewData;
    mpCapacity = pNewData + nNewSize;
}

// @ 0x00c06d60
// eastl::quick_sort_impl over sight entry pointers, nearest first.

inline bool SortItemLess_00c06d60(P a, P b)
{
    return ((SightEntry*)a)->mDistance < ((SightEntry*)b)->mDistance;
}

inline const P& SortItemMedian_00c06d60(const P& a, const P& b, const P& c)
{
    if (SortItemLess_00c06d60(a, b)) {
        if (SortItemLess_00c06d60(b, c))
            return b;
        else if (SortItemLess_00c06d60(a, c))
            return c;
        else
            return a;
    } else if (SortItemLess_00c06d60(a, c))
        return a;
    else if (SortItemLess_00c06d60(b, c))
        return c;
    return b;
}

inline P* SortItemPartition_00c06d60(P* first, P* last, P pivotValue)
{
    for (;; ++first) {
        while (SortItemLess_00c06d60(*first, pivotValue))
            ++first;
        --last;
        while (SortItemLess_00c06d60(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        P t = *first; *first = *last; *last = t;
    }
}

void __cdecl FUN_00c06d60(P* first, P* last, int depth, P key)
{
    while (last - first > 28 && depth > 0) {
        P* position = SortItemPartition_00c06d60(first, last,
            SortItemMedian_00c06d60(*first, *(first + (last - first) / 2), *(last - 1)));
        FUN_00c06d60(position, last, --depth, key);
        last = position;
    }
    if (depth == 0)
        FUN_00c06630(first, last, last, *(SortKey_s00c06630*)&key);
}

struct il2c_vc0_s00c06e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18(int);
};
extern "C" void __fastcall FUN_00c1fe80(char* self, int edx_unused);
// a 0x4e0-byte row of the creature's definition
struct TickRow {
    uint8_t  pad000;
    bool     m001;                                            // +0x001
    uint8_t  m002;                                            // +0x002
    uint8_t  pad003[0x484 - 0x003];
    float    m484;                                            // +0x484
    uint8_t  pad488[0x4ac - 0x488];
    int      m4ac;                                            // +0x4ac
    uint8_t  pad4b0[0x4b8 - 0x4b0];
    int      m4b8;                                            // +0x4b8
    uint8_t  pad4bc[0x4c8 - 0x4bc];
    uint8_t  m4c8;                                            // +0x4c8
    uint8_t  pad4c9[3];
    uint32_t m4cc[5];                                         // +0x4cc
};
struct TickDefinition { uint8_t pad00[0x70]; TickRow* mpRows; };                    // +0x70
struct TickFlags { uint8_t pad000[0x5fc]; uint32_t m5fc; };                         // +0x5fc
struct TickLevelSource { uint8_t pad00[0xb8]; int mb8; };                           // +0xb8
struct TickRowIndex { int GetThing(); };                                            // 0x00f3c0e0
struct TickGlobals { uint8_t pad00[0x74]; TickRowIndex* m74; TickLevelSource* m78; };   // +0x74, +0x78
extern const cSPVector3 gLookRestAxis;     // 0x0168d8c4
void FUN_00d9a290(int, void*, void*, int*);                   // 0x00d9a290
struct TickBody {                                             // +0xc0
    PV8 PV2 PV
    virtual void* Slot2c();                                   // +0x2c
    PV8 PV8 PV8 PV8 PV8 PV8 PV
    virtual void Slotf4();                                    // +0xf4
};
struct TickCombatant {                                        // +0x5a8
    PV4 PV2
    virtual void Slot18(float, int, int, const cSPVector3*, int);  // +0x18
    PV4
    virtual void Slot2c(int);                                 // +0x2c
};
struct TickSelf {
    PV8 PV8 PV8 PV8 PV8 PV8 PV4 PV2
    virtual int Slotd8();                                     // +0xd8
};

static __forceinline TickGlobals* GlobalsOf() { return *(TickGlobals**)&gpGlobalUI; }
static __forceinline bool IsBusy(CTick* self) { return (self->m_b58 >> 9) & 1; }
static __forceinline TickDefinition* DefinitionOf(CTick* self) { return (TickDefinition*)((SP::cGameData_s00b1_81d0*)self)->GetDefinition(); }
static __forceinline TickRow* RowAt(TickDefinition* definition, int index) { return &definition->mpRows[index]; }
static __forceinline TickRow* CurrentRow(CTick* self)
{
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        TickDefinition* definition = DefinitionOf(self);
        if (definition != 0)
            return RowAt(definition, GlobalsOf()->m74->GetThing());
    }
    return 0;
}

// @ 0x00c06e50
void __thiscall CCBeh::funcC4h()
{
    char* il2c_e4;
    char* il2c_e3;
    char* il2c_e2;
    char* il2c_e1;
    char* il2c_e0;
    int t1004 = (int)this;
    ((void(__fastcall*)(void*))&FUN_00c1fe80)(this);
    ((void(__cdecl*)(...))&FUN_00c0d3a0)((unsigned int)(t1004));
    ((State1c*)*(int*)((char*)t1004 + 5668))->ClearMask((unsigned int)(-1));
    il2c_e0 = (char*)t1004 + 4236;
    int t1015 = *(int*)(il2c_e0 + 4);
    int t1016 = *(int*)il2c_e0;
    memcpy((void*)t1016, (const void*)t1015, (unsigned int)(*(int*)((char*)t1004 + 4240) - t1015));
    int t1024 = -((t1015 - t1016) >> 2);
    int t1025 = t1024 + t1024;
    *(int*)((char*)t1004 + 4240) += (t1025 + t1025);
    il2c_e1 = (char*)t1004 + 4388;
    int t1027 = *(int*)(il2c_e1 + 4);
    int t1028 = *(int*)il2c_e1;
    memcpy((void*)t1028, (const void*)t1027, (unsigned int)(*(int*)((char*)t1004 + 4392) - t1027));
    int t1036 = -((t1027 - t1028) >> 2);
    int t1037 = t1036 + t1036;
    *(int*)((char*)t1004 + 4392) += (t1037 + t1037);
    il2c_e2 = (char*)t1004 + 4924;
    int t1039 = *(int*)(il2c_e2 + 4);
    int t1040 = *(int*)il2c_e2;
    memcpy((void*)t1040, (const void*)t1039, (unsigned int)(*(int*)((char*)t1004 + 4928) - t1039));
    int t1048 = -((t1039 - t1040) >> 2);
    int t1049 = t1048 + t1048;
    *(int*)((char*)t1004 + 4928) += (t1049 + t1049);
    il2c_e3 = (char*)t1004 + 5076;
    int t1051 = *(int*)(il2c_e3 + 4);
    int t1052 = *(int*)il2c_e3;
    memcpy((void*)t1052, (const void*)t1051, (unsigned int)(*(int*)((char*)t1004 + 5080) - t1051));
    int t1060 = -((t1051 - t1052) >> 2);
    int t1061 = t1060 + t1060;
    *(int*)((char*)t1004 + 5080) += (t1061 + t1061);
    il2c_e4 = (char*)t1004 + 5132;
    int t1063 = *(int*)(il2c_e4 + 4);
    int t1064 = *(int*)il2c_e4;
    memcpy((void*)t1064, (const void*)t1063, (unsigned int)(*(int*)((char*)t1004 + 5136) - t1063));
    int t1072 = -((t1063 - t1064) >> 2);
    int t1073 = t1072 + t1072;
    *(int*)((char*)t1004 + 5136) += (t1073 + t1073);
    ((NodePool*)(t1004 + 4148))->Reset();
    ((NodePool*)(t1004 + 4192))->Reset();
    ((il2c_vc0_s00c06e50*)t1004)->s18((int)((-1)));
}

// @ 0x00c06f70
void __thiscall CTick::Tick()
{
    char* self = (char*)this;
    if (IsBusy(this))
        return;
    TickRow* row = CurrentRow(this);
    int nLevel = GlobalsOf()->m78->mb8;
    FUN_00d9a290(nLevel, mp_18,
        ((TickBody*)(self + 0xc0))->Slot2c(), (int*)(self + 0x1648));
    char* combatant = self + 0x5a8;
    ((Fnbfc470*)combatant)->f(row->m001);
    if (row->m002 != 0) {
        if (((Fn8e7f80*)combatant)->f() != 2) {
            ((TickCombatant*)combatant)->Slot18(mf_5e0 + 1.0f, -1, 2, &gLookRestAxis, 0);
            ((Fnbfc460*)combatant)->f(2);
            ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(((C_s00c0_bd70*)self)->Flag388() ? 0x5807345 : 0x5807346, -1, 1);
            mb_b5e = 1;
        }
    } else {
        int level = GlobalsOf()->m78->mb8;
        if (level > 0) {
            TickDefinition* definition = DefinitionOf(this);
            if (definition != 0 && definition->mpRows[level - 1].m002 == 1) {
                ((TickCombatant*)combatant)->Slot2c(0);
                mb_b5e = 0;
            }
        }
    }
    if (row->m4c8 == 0) {
        int level = GlobalsOf()->m78->mb8;
        if (level > 0) {
            TickRow* previous = &DefinitionOf(this)->mpRows[level - 1];
            if (((Fnf25080*)row)->f(previous))
                ((Stimuli*)((char*)mp_b4c + 8))->Add(0x8000000, 0, FLT_MAX, (StimulusTarget*)0);
        } else {
            ((Fnc7dc20*)(self + 0x670))->f();
            ((TickFlags*)mp_b4c)->m5fc |= ((C_s00c0_bd70*)self)->Flag388() ? 0x80 : 0;
        }
    } else {
        ((M*)(self + 0x674))->FUN_00c06b10(row->m4cc);
        void* list = SP::FUN_00ec1ff0(self, (int*)(self + 0x674));
        if (list != 0) {
            FUN_00c0d3a0(self);
            ((cVarListEditor*)mp_b4c)->SetListObject((VarSource*)list);
            if (*(void**)(self + 0xb0c) != 0)
                operator delete[](*(void**)(self + 0xb0c));
            *(void**)(self + 0xb0c) = list;
        }
    }
    ((TickFlags*)mp_b4c)->m5fc &= 0xfdfffff;
    ((TickFlags*)mp_b4c)->m5fc &= 0xfffdffff;
    if (row->m4c8 == 0) {
        switch (row->m4ac) {
        case 1: ((TickFlags*)mp_b4c)->m5fc |= 0x10000000; break;
        case 2: ((TickFlags*)mp_b4c)->m5fc |= 0x40000000; break;
        case 3: ((TickFlags*)mp_b4c)->m5fc |= 0x80000000; break;
        case 4: ((TickFlags*)mp_b4c)->m5fc |= 0x200000; break;
        case 5: ((TickFlags*)mp_b4c)->m5fc |= 0x20000000; break;
        }
        if (row->m4b8 == 1)
            ((TickFlags*)mp_b4c)->m5fc |= 0x20000;
    }
    if (((TickSelf*)self)->Slotd8() > 4)
        ((TickFlags*)mp_b4c)->m5fc |= 0x200;
    ((TickBody*)(self + 0xc0))->Slotf4();
    mf_32c = row->m484;
}

// @ 0x00c072b0
void __thiscall V32B::push_back(E32* p)
{
    E32* e = mpEnd;
    if (e < mpCapacity) { mpEnd = e + 1; if (e) *e = *p; }
    else { ((V32*)this)->insert(e, p); }
}

// @ 0x00c072f0
void __thiscall V4::push_back(P* p)
{
    P* e = mpEnd;
    if (e < mpCapacity) { mpEnd = e + 1; if (e) *e = *p; }
    else { ((V4Stub*)this)->insert(e, p); }
}

// @ 0x00c073a0
void __thiscall CSetId::set(int id)
{
    char* il2c_e0;
    m_e8c = (int)id;
    if ((int)id == (-1)) {
        m_e90 = (int)id;
        mf_e94 = (float)(float)0;
        il2c_e0 = (char*)this + 3736;
        int t1008 = *(int*)(il2c_e0 + 4);
        int t1009 = *(int*)il2c_e0;
        memcpy((void*)t1009, (const void*)t1008, (unsigned int)(m_e9c - t1008));
        int t1017 = -((t1008 - t1009) >> 2);
        int t1018 = t1017 + t1017;
        m_e9c += (t1018 + t1018);
    }
}

// @ 0x00c07400
void __thiscall CCCh::funcCCh(int a)
{
    char* self = (char*)this;
    ((cSPCreatureBase_s00c1_c9f0*)self)->ResetCreature(a);
    this->mb_e38 = 0;
    ((cSPTimer*)(self + 0xfc0))->Restart();
    ((cSPTimer*)(self + 0xfe0))->Reset();
    this->mf_1000 = 0.0f;
    _ReadWriteBarrier();
    {
        P* const last = *(P**)(self + 0x1024);
        P* const first = *(P**)(self + 0x1020);
        memmove(first, last, (char*)*(P**)(self + 0x1024) - (char*)last);
        int d = (int)last - (int)first; d >>= 2; d = -d; d += d; d += d;
        this->m_1024 += d;
    }
    this->m_1678 = 0;
    this->m_101c = 0;
}

// @ 0x00c07480
void cCreatureAnimal::TakeDamage(float damage, uint32_t attackerPoliticalID, int damageType, const Vec3f& direction, cCombatant_s00c0_7480* pAttacker)
{
    if (GetDamageState() == 2)
        return;
    if (damage < 1.5258789e-05f)
        return;

    if (damageType == 3 && pAttacker) {
        // charm damage
        if (pAttacker == mpCharmer.get()) {
            mCharmDamage += damage;
        }
        else {
            float charm = damage;
            if (mpCharmer.get()) {
                cGameData_s00c0_7480* pCharmer = mpCharmer.get()->ToGameData();
                if (pAttacker->ToGameData()->GetPoliticalID() == pCharmer->GetPoliticalID())
                    charm = mCharmDamage + damage;
            }
            mCharmDamage = charm;
            mpCharmer = pAttacker;
        }

        if (mCharmDamage >= (IsEpic() ? kCharmThresholdEpic : kCharmThreshold)) {
            mCharmTime = kCharmDuration;
            mCharmDamage = 0.0f;
            if (SP::GetCurrentGameMode() == SP::kCivMode
                && attackerPoliticalID == ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID()
                && IsEpic())
            {
                cCivilization* pCiv = ((cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
                ResourceKey_s00c0_7480 key(0, 0, 0);
                LogEvent(0x13525C87, &((cSpeciesProfile_s00c0_7480*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile())->mCreatureKey,
                         &mpSpeciesProfile->mCreatureKey, &key, pCiv->GetIdentityColor(), 0, 0);
                ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x280FCA87, *(const EA::ResourceMan::Key*)GetSpeciesKey());
            }
        }
        else {
            cBehaviorEvent* pEvent = ((cBehaviorEvent*)((Stimuli*)&mpBehaviorTree->mEvents)->Add(0x400, 0, 4.0f, (StimulusTarget*)(pAttacker->ToGameData())));
            if (pEvent) {
                pEvent->field_0C = 3;
                *(float*)&pEvent->field_10 = mCharmDamage;
            }
        }
        return;
    }

    ((cCreatureCombatant*)this)->cCreatureCombatant::TakeHit(damage, attackerPoliticalID, (SP::cCombatant::eDamageType)damageType, (const cSPVector3&)direction, (SP::cCombatant*)pAttacker);

    cCreatureBase_s00c0_7480* pAttackerCreature;
    cCreatureAnimal* pAttackerAnimal = 0;
    if (pAttacker) {
        pAttackerCreature = (cCreatureBase_s00c0_7480*)pAttacker->Cast(kCreatureBaseType);
        cGameData_s00c0_7480* pData = pAttacker->ToGameData();
        if (pData && pData->GetNounID() == kCreatureAnimalNoun)
            pAttackerAnimal = (cCreatureAnimal*)pData;
    }
    else {
        pAttackerCreature = 0;
    }

    bool bIsAvatar = IsPlayerAvatar();
    mNoDamageTimer.Restart();
    SetStealthed(0, 0);

    if (SP::GetCurrentGameMode() == 0x1654c10) {
        if (bIsAvatar) {
            {
                cDamageMessage msg(0x7C6551E);
                msg.mDamage = damage;
                ((IMessageServer*)SP::MessageServer())->PostMSG(msg.mMessageID, &msg, 0);
            }
            if (!((SP::cSPCreatureBase*)this)->GetTargetObject() && pAttacker && FUN_00d30f60(pAttacker))
                AttackTarget(pAttacker, 1, 0);
        }
        if (GetDamageState() == 2) {
            if (bIsAvatar) {
                g_pCameraManager->field_68->field_54 = false;
                cCameraMode* pMode = g_pCameraManager->field_78;
                if (pMode && pMode->mMode == 3) {
                    ((PB*)pMode)->SetText(0);
                    ((PB*)pMode)->SetText(6);
                }
            }
            CombatAlertManager()->AlertCreatures(GetPosition(), GetBoundingRadius(), 1, GetPoliticalID());
        }
    }

    if ((pAttackerAnimal && pAttackerAnimal->IsPlayerAvatar()) || GetDamageState() == 2) {
        int index = ((cAgentOrderManager*)field_B48)->FindSlot(1, 1, 0, 0);
        if (index != -1)
            ((cAgentOrderManager*)field_B48)->DeactivateSlot(index);
        index = ((cAgentOrderManager*)field_B48)->FindSlot(2, 1, 0, 0);
        if (index != -1)
            ((cAgentOrderManager*)field_B48)->DeactivateSlot(index);
    }

    if (pAttackerCreature && pAttackerCreature->IsPlayerAvatar())
        mLastAvatarDamageTimer.Restart();

    if (pAttacker || GetDamageState() == 2) {
        cGameData_s00c0_7480* pSource = pAttacker ? pAttacker->ToGameData() : 0;
        cBehaviorEvent* pEvent = ((cBehaviorEvent*)((Stimuli*)&mpBehaviorTree->mEvents)->Add(0x400, 0, 10.0f, (StimulusTarget*)pSource));
        if (pEvent) {
            pEvent->field_0C = damageType;
            if (bIsAvatar)
                ((cPosseSimulator*)PosseSim_Instance())->OnEvent(0x400);
        }
    }

    bool bProvoked;
    if (pAttackerAnimal) {
        if (pAttackerAnimal->IsMoving())
            bProvoked = true;
        else if (((Goal*)SP::SpeciesRelationshipManager())->Resolve(&pAttackerAnimal->mSpeciesKey,
                     ((SP::cGameNounManager*)SP::NounManager())->GetAvatar(), pAttackerAnimal) == 6
                 && mLastAvatarDamageTimer.IsRunning()
                 && (float)mLastAvatarDamageTimer.GetElapsedTime() * 0.001f < kAvatarProvokeTime)
            bProvoked = true;
        else
            bProvoked = false;
    }
    else {
        bProvoked = false;
    }

    bool bRetaliate;
    if (pAttackerCreature && pAttackerCreature->IsMoving() && !IsBusy()) {
        bRetaliate = true;
        ((cRelationshipManager*)SP::SpeciesRelationshipManager())->ApplyEvent(2, &mSpeciesKey, this);
    }
    else {
        bRetaliate = false;
    }

    int eventType;
    cCreatureBase_s00c0_7480* pExclude;
    if (GetDamageState() == 2) {
        if (bProvoked) {
            float value = ((CreatureBase_s00c0_45a0*)this)->func4140(0);
            cCreatureModeStrategy::NotifyEvent(value);
            ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->AddTraitProgress(value, 0);
        }
        if (bRetaliate || bProvoked)
            ((cRelationshipManager*)SP::SpeciesRelationshipManager())->ApplyEvent(((SP::cSPCreatureBase*)this)->IsAdult() ? 0 : 5, &mSpeciesKey, this);

        if (pAttackerAnimal) {
            if (bIsAvatar)
                ((cRelationshipManager*)SP::SpeciesRelationshipManager())->ApplyEvent(1, &pAttackerAnimal->mSpeciesKey, pAttackerAnimal);
            if (pAttackerAnimal->IsEpic() && SP::GetCurrentGameMode() == SP::kTribeMode)
                ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x6E77F36F, *(const EA::ResourceMan::Key*)&pAttackerAnimal->GetSpeciesProfile()->mCreatureKey);
        }

        eventType = 0x80000;
        pExclude = pAttackerAnimal;
        if (bIsAvatar && SP::GetCurrentGameMode() == SP::kCreatureMode) {
            cKillInfo info;
            info.mpVictim = this;
            info.field_4 = 0;
            info.mDamageType = damageType;
            ((cCreatureModeStrategy_s00d3_9360*)CreatureModeStrategy())->OnCreatureEvent(0xD3353639, &info);
            ((SP::cCreatureModeStrategy_s00d3_c970*)CreatureModeStrategy())->SignalCreatureEvent(0xD3353639);
            ((SP::cAchievementsController*)GetController_00675250())->SetFlags(0xD456D958, 2, 1);
            cCreatureStatRecord* pRecord = ((cCreatureStatRecord*)((SP::cCreatureModeStrategy_s00d3_9670*)CreatureModeStrategy())->AddStat(5, 3));
            pRecord->mpStat->field_34 = damageType;
            if (pAttackerAnimal) {
                cPollinator* pPollinator = Pollinator_0067cb30()->field_58;
                if (pPollinator) {
                    cServerID id;
                    id.a = 0xFFFFFFFF;
                    id.b = 0xFFFFFFFF;
                    if (pPollinator->GetServerID(pAttackerAnimal->GetSpeciesKey(), &id, 0)
                        && (id.a & id.b) != 0xFFFFFFFF)
                    {
                        pRecord->mpStat->field_2C = id.b;
                        pRecord->mpStat->field_30 = id.a;
                    }
                }
            }
        }

        if (mpHerd && mpHerd->mpLeader == this) {
            for (cNearbyIterator it(mNearby, cNearbyFilter()); it.mpCurrent != it.mpEnd; it.Next()) {
                cCreatureBase_s00c0_7480* pCreature = (*it.mpCurrent)->mpCreature;
                if (pCreature && pCreature->GetNounID() == kCreatureAnimalNoun && !((SP::cSPCreatureBase*)pCreature)->IsAdult()
                    && pCreature->mpSpeciesProfile == mpSpeciesProfile)
                {
                    ((Stimuli*)&pCreature->mpBehaviorTree->mEvents)->Add(0, 2, 10.0f, (StimulusTarget*)pAttackerCreature);
                }
            }
        }

        if (SP::GetCurrentGameMode() == SP::kCivMode
            && attackerPoliticalID == ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID()
            && IsEpic())
        {
            cCivilization* pCiv = ((cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
            ResourceKey_s00c0_7480 key(0, 0, 0);
            LogEvent(0x1ECB526C, &((cSpeciesProfile_s00c0_7480*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile())->mCreatureKey,
                     &mpSpeciesProfile->mCreatureKey, &key, pCiv->GetIdentityColor(), 0, 0);
        }
    }
    else {
        if (bRetaliate && pAttackerCreature && pAttackerCreature->IsPlayerAvatar() && !mbDead
            && damageType != 7 && !IsEpic())
        {
            ((CreatureBase_s00c1_4350*)this)->UpdateLocomotion(1);
            ((CSetId*)this)->set(-1);
        }
        pExclude = this;
        eventType = 0x200;
    }

    if (pAttackerCreature) {
        int defenders = 0;
        int alertRadius = 0;
        if (eventType == 0x200 && defenders == 0 && mpHerd) {
            cSpeciesArchetype_s00c0_7480* pArchetype = ((cSpeciesArchetype_s00c0_7480*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(mpHerd->field_88, mpHerd->field_F0));
            if (pArchetype) {
                int busy = 0;
                if (mpBehaviorTree->mTreeID == 0x2D852E6 && mpBehaviorTree->field_600)
                    busy = mpBehaviorTree->field_600->field_10 - 1;
                defenders = Max(pArchetype->mMaxDefenders - busy, 0);
                alertRadius = (int)pArchetype->mAlertRadius;
            }
        }

        for (cNearbyIterator it(mNearby, cNearbyFilter()); it.mpCurrent != it.mpEnd; it.Next()) {
            cCreatureBase_s00c0_7480* pCreature = (*it.mpCurrent)->mpCreature;
            bool bDefend = false;
            if (pCreature && pCreature->GetNounID() == kCreatureAnimalNoun && !pCreature->mbDead
                && !pCreature->IsPlayerAvatar() && pCreature != pExclude)
            {
                bool bSameSpecies = pCreature->mpSpeciesProfile == mpSpeciesProfile;
                cBehaviorEvent* pEvent = ((cBehaviorEvent*)((Stimuli*)&pCreature->mpBehaviorTree->mEvents)->Add(eventType, 0, 5.0f, (StimulusTarget*)pExclude));
                pEvent->field_0C = bSameSpecies;
                pEvent->field_10 = (int)pAttackerCreature;
                if (defenders > 0 && pCreature->mpSpeciesProfile == mpSpeciesProfile) {
                    if (ComputeBodyDistance((::cSpatialObject*)static_cast<cCreatureBase_s00c0_7480*>(this), (::cSpatialObject*)pCreature, 1) <= alertRadius) {
                        defenders--;
                        bDefend = true;
                    }
                }
                pEvent->field_14 = bDefend;
                ((cCreatureAnimal*)pCreature)->mpPerception->Alert(0x21, 15.0f, pExclude, 0);
            }
        }

        if (SP::GetCurrentGameMode() == SP::kTribeMode) {
            TribeReactions()->React(0xB9D14C31, GetPosition(),
                                    pAttackerCreature->GetBoundingRadius() + GetBoundingRadius(),
                                    5.0f, pAttackerCreature, this);
        }
    }

    if (bIsAvatar && SP::GetCurrentGameMode() == SP::kCreatureMode)
        ((SP::cCreatureModeStrategy_s00d3_c970*)CreatureModeStrategy())->SignalCreatureEvent(0x533535DE);
}

struct il2c_vc0_s00c080b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc1_s00c080b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc2_s00c080b0 {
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
    virtual void s55(int);
};
extern "C" unsigned char g_0168d844[];
extern "C" unsigned char g_0168d848[];
extern "C" unsigned char g_0168d84c[];
extern "C" int __cdecl FUN_00b3d310(...);
struct C_00bc9de0_s00c080b0 { void FUN_00bc9de0(unsigned int); };
struct C_00c0cff0_s00c080b0 { void FUN_00c0cff0(unsigned int); };
struct C_00c0d240_s00c080b0 { void FUN_00c0d240(); };
struct C_00c17350_s00c080b0 { void FUN_00c17350(unsigned int, unsigned int); };
struct C_00c41d60_s00c080b0 { void FUN_00c41d60(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00c080b0
void cCreatureBase_s00c0_80b0::func8Ch()
{
    char* il2c_e0;
    int v_l116[29];
    ((il2c_vc0_s00c080b0*)(((int)this + 88)))->s13();
    int t1014 = 0;
    ((il2c_vc1_s00c080b0*)this)->s33(t1014, t1014, t1014);
    mbSelfPowered = (unsigned char)((unsigned char)t1014);
    f5e0 = (float)(float)0;
    (*(float*)&v_l116[5]) = (float)(float)(*(float*)g_0168d844);
    (*(float*)&v_l116[6]) = (float)(float)(*(float*)g_0168d848);
    (*(float*)&v_l116[7]) = (float)(float)(*(float*)g_0168d84c);
    (*(float*)&v_l116[8]) = (float)(float)(1.0f);
    (*(float*)&v_l116[24]) = (float)(float)(2.0f);
    int t1029 = (int)this + 192;
    (*(float*)&v_l116[25]) = (float)(float)(0.9f);
    (v_l116[0]) = t1014;
    (v_l116[1]) = t1014;
    (v_l116[2]) = t1014;
    (v_l116[9]) = t1014;
    (*(unsigned char*)&v_l116[19]) = (unsigned char)((unsigned char)t1014);
    (*(float*)&v_l116[20]) = (float)(float)0;
    il2c_vc2_s00c080b0* __restrict rq1 = (il2c_vc2_s00c080b0*)t1029;
    (*(float*)&v_l116[21]) = (float)(float)0;
    (*(float*)&v_l116[22]) = (float)(float)0;
    (v_l116[23]) = t1014;
    (*(float*)&v_l116[26]) = (float)(float)(3.402823466e38f);
    (*(float*)&v_l116[27]) = (float)(float)0;
    (v_l116[28]) = t1014;
    rq1->s55(((int)&v_l116));
    int t1036 = (v_l116[0]);
    if (t1036 != t1014) {
        if (*(int*)((char*)t1036 - 4) != t1014) {
            operator delete[]((void *)t1036);
        }
    }
    ((C_00c0cff0_s00c080b0*)this)->FUN_00c0cff0(t1014);
    ((C_00c41d60_s00c080b0*)t1029)->FUN_00c41d60((unsigned int)g_0168d844);
    int t1049 = (-1);
    fE8C = t1049;
    fE90 = t1049;
    fE94 = (float)(float)0;
    il2c_e0 = (char*)this + 3736;
    int t1050 = *(int*)(il2c_e0 + 4);
    int t27 = *(int*)il2c_e0;
    memcpy((void*)t27, (const void*)t1050, (unsigned int)(*(int*)&mpE9C - t1050));
    int t1059 = -((t1050 - t27) >> 2);
    int t1060 = t1059 + t1059;
    mpE9C += (t1060 + t1060);
    fE3C = (int)((-1));
    ((C_00c0d240_s00c080b0*)this)->FUN_00c0d240();
    mbDead = 1;
    ((State1c*)((C_00bc9de0_s00c080b0*)(*(int*)&mpAttackState)))->ClearMask((unsigned int)(-1));
    ((C_00c17350_s00c080b0*)this)->FUN_00c17350(46448412, t1014);
    int t1074 = (int)SP::GonzagoPhysics();
    if (t1074 != 0) {
        SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)t1029);
    }
}

struct il2c_vc0_s00c08270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
struct il2c_vc1_s00c08270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc2_s00c08270 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c08270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bc9de0_s00c08270 { void FUN_00bc9de0(unsigned int); };
struct il2c_m1_00c08270 {
    __forceinline void f_s00c08270() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc2_s00c08270*)(t1057))->s1();
        }
    }
};
// @ 0x00c08270
void cGameData_s00c0_80b0::RemoveOwner()
{
    int t1002 = (int)this;
    ((void(__cdecl*)(...))&FUN_00c0d3a0)((unsigned int)(t1002));
    ((State1c*)((C_00bc9de0_s00c08270*)mpAttackState))->ClearMask((unsigned int)(-1));
    if (t1002 == ((int)((SP::cGameNounManager*)(int)SP::NounManager())->GetAvatar())) {
        ((SP::cGameNounManager*)((int)SP::NounManager()))->SetAvatar((SP::cSPCreatureAnimal *)0);
    }
    if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)((char*)t1002 + 2904)))) >> 8) & (unsigned char)1) != (unsigned char)0) {
        ((PosseSim*)((int)PosseSim_Instance()))->RemovePosseMember((SP::cSPCreatureAnimal *)t1002, false, true);
    }
    int t1034 = (int)(t1002 + 88); int& ax1 = t1034;
    ((il2c_vc0_s00c08270*)(int)SP::BehaviorManager())->s15((int)ax1);
    ((il2c_vc1_s00c08270*)t1002)->s33(0, 0, 0);
    int t1050 = *(int*)&mp1674;
    if (t1050 != 0) {
        int v_l4 = t1002;
        remove_1st((int *)(t1050 + 64), (int *)((unsigned int)&v_l4));
    }
    ((il2c_m1_00c08270*)((int)(t1002 + 5748)))->f_s00c08270();
    int t1063 = *(int*)&mp1698;
    mp1698 = 0;
    if (t1063 != 0) {
        ((il2c_vc3_s00c08270*)t1063)->s25();
    }
    ((cSPCreatureBase_s00c1_bad0*)t1002)->Shutdown();
}

// @ 0x00c09410
void CCM_s00c0_9410::FUN_00c09410(int timeArg)
{
	char* self = (char*)this;
	if (*(int*)(*(int*)(self + 0xb4c)) == 0)
		return;

	void* nounMgr = SP::NounManager();
	int* avatar = (int*)((SP::cGameNounManager*)nounMgr)->GetAvatar();

	int greetDirect = 0;
	int greetIndirect = 0;
	int* pTarget = 0;
	char canGreet = 0;

	if (*(char*)(self + 0xb5e) == 0 && avatar != 0)
	{
		float scaleA = FUN_00d38a30(1, (::cSPCreatureBase*)this);
		float scaleB = FUN_00d38a30(2, (::cSPCreatureBase*)this);
		float viewRange = ((CCM*)this)->e4f0() * scaleB;
		float fovDegrees = ((C_s00c0_bd70*)this)->GetA();
		void* pLocoSub = self + 0xc0;
		float cosVal = (float)cos(fovDegrees * 0.008726646f);

		float outv[4];
		vv1(pLocoSub, 0x5c, outv);
		float* selfPos = (float*)vp0(pLocoSub, 0x2c);
		float fThis74 = vf0(pLocoSub, 0x74);
		pTarget = (int*)(int)fThis74;

		float* avatarPos = (float*)vp0((char*)avatar + 0xc0, 0x2c);
		float fDx = avatarPos[0] - selfPos[0];
		float fDy = avatarPos[1] - selfPos[1];
		float fDz = avatarPos[2] - selfPos[2];
		float fLen = FUN_00c02690(&fDx);
		float fAv74 = vf0((char*)avatar + 0xc0, 0x74);

		float fGap = fLen - (fAv74 + fThis74);
		float distance = 0.0f;
		if (0.0f <= fGap)
			distance = fGap;

		float fDot = outv[0] * fDx + outv[1] * fDy + outv[2] * fDz;

		canGreet = ((SP::cSPCreatureBase*)avatar)->IsStealthed();
		if (canGreet != 0 || viewRange < distance || fDot < cosVal)
			canGreet = 0;
		else
			canGreet = 1;

		char withinGreetRange = ((M*)this)->FUN_00c0d560(avatar, scaleA, distance);

		if (canGreet == 0 && withinGreetRange == 0)
		{
			canGreet = (char)vi0(pLocoSub, 0x58);
			if (canGreet == 0 && (canGreet = (char)vi0(self, 0xd0)) == 0 &&
				(canGreet = ((SP::cSPCreatureBase*)avatar)->IsStealthed()) != 0)
			{
				float avatarRadius = (float)avatar[0x400];
				float fB = ((C_s00c0_bd70*)this)->GetB();
				int inReach;
				if (avatarRadius <= 1.5258789e-05f || (fB * scaleA + avatarRadius) <= distance)
					inReach = 0;
				else
					inReach = 1;
				int inView;
				if (viewRange < distance || fDot < cosVal)
					inView = 0;
				else
					inView = 1;
				int targetHandle = ((C_s00c0_bd70*)avatar)->CallFind13();
				if ((inReach || inView) && targetHandle != -1)
				{
					targetHandle = (int)vp1(avatar, 0xb4, (void*)targetHandle);
					if (targetHandle != 0 &&
						(inReach || (inView && distance < *(float*)(targetHandle + 0xa8))))
					{
						greetIndirect = 1;
						pTarget = avatar;
						greetDirect = 0;
						if (inView)
						{
							int t = ((*(unsigned*)((char*)avatar + 0xb58)) >> 9) & 1;
							float fBound = ((TuningObj*)(void*)targetHandle)->GetBound(t);
							if (distance < fBound)
								greetDirect = 1;
						}
					}
				}
			}
		}
		else
		{
			char* cnt = self + 0x1034;
			if (*(int*)(self + 0x103c) != *(int*)(self + 0x104c))
			{
				int pFrontEntry = (int)((NodePool*)cnt)->Cur();
				if (*(int*)(pFrontEntry + 0x10) == (int)avatar)
					((NodePool*)cnt)->Pop();
			}
			void* vEnd = *(void**)(self + 0x1128);
			void* pNewEnd = FUN_00c04820(*(void***)(self + 0x1124), (void**)vEnd,
				(bool (*)(void*))FUN_00c02790);
			((VErase*)(self + 0x1124))->erase((P*)pNewEnd, (P*)vEnd);
			void* res67 = FUN_00c06750(cnt, avatar, distance, canGreet, 0);
			((V4*)(self + 0x1124))->push_back((P*)&res67);
			FUN_00c07320(*(void**)(self + 0x1124), *(void**)(self + 0x1128),
						 (void*)timeArg);
			greetDirect = 1;
			((Stimuli*)(void*)(*(int*)(self + 0xb4c) + 8))->Add(0x4000000, 0, 0x40a00000f, (StimulusTarget*)avatar);
			pTarget = avatar;
		}
	}

	// LAB_00c097f2
	if (avatar != 0)
	{
		void* creature = (void*)(*(int*)(self + 0xb4c) + 8);
		int stimulus = ((M*)creature)->FUN_00bc96a0(0x4000000, 0);
		if (stimulus == 0)
			*(char*)(self + 0xfb9) = 1;
		if (greetDirect)
		{
			if (pTarget != 0 && ((SP::cSPCreatureBase*)pTarget)->IsStealthed() != 0)
				((Stimuli*)creature)->Add(0, 8, 0x41200000f, (StimulusTarget*)pTarget);
			*(int*)(self + 0x101c) = 1;
		}
		else if (greetIndirect)
		{
			if (pTarget != 0 && ((SP::cSPCreatureBase*)pTarget)->IsStealthed() != 0)
				((Stimuli*)creature)->Add(0x100, 0, 0x41200000f, (StimulusTarget*)pTarget);
			*(int*)(self + 0x101c) = 2;
		}
		else
		{
			*(int*)(self + 0x101c) = 0;
		}
	}

	// LAB_00c098a5
	{
		int moodState = *(int*)(self + 0xeac);
		unsigned orderFlags = ((unsigned)*(int*)(self + 0xb58) >> 8 & 1)
			| ((((*(unsigned*)(self + 0x110) & 0x100) != 0x100) ? 0xffffe000u : 0u) + 0x2000u)
			| *(unsigned*)(*(int*)(self + 0xb4c) + 0x5fc);
		if (moodState == 0)
			orderFlags |= 0x40000u;
		else if (moodState == 1)
			orderFlags |= 0x80000u;
		else if (moodState == 2)
			orderFlags |= 0x100000u;

		void* agentOrderMgr = *(void**)(self + 0xb48);
		int slot1 = (int)((cAgentOrderManager*)agentOrderMgr)->FindSlot(1, 1, 0, 0);
		int slot2 = (int)((cAgentOrderManager*)agentOrderMgr)->FindSlot(2, 1, 0, 0);
		void* creature = (void*)(*(int*)(self + 0xb4c) + 8);
		void* stimulusHandle = ((Stimuli*)creature)->UpdateStimuli((float)timeArg);
		void* gtMgr = SP::GameTimeManager();
		long long rawGameTime = ((SP::cGameTimeManager*)gtMgr)->GetTimeAtStartOfFrame();
		double dTime = (double)(rawGameTime & 0x7fffffffffffffffLL) * 0.0010000000474974513;
		int* pOrderCtx = *(int**)(self + 0xb4c);
		ForwardWalkTree((float)timeArg, dTime, (void*)pOrderCtx[0], self,
					 (void*)(pOrderCtx + 0x74), (void*)pOrderCtx[0x17a],
					 (void*)(orderFlags
							 | (slot1 != -1 ? 0x2000000u : 0u)
							 | (slot2 != -1 ? 0x4000000u : 0u)),
					 stimulusHandle);
	}
}

// The reference-count pair every counted object here starts its vtable with.
struct cRefCounted_00c099e0 { virtual void AddRef(); virtual void Release(); };
__forceinline float ProfileRating_00c099e0(const SP::cSpeciesProfile* profile)
{
	return (*(const float*)((const char*)profile + 0x5b0) + *(const float*)((const char*)profile + 0x56c)) * 0.1f;
}
// Only the virtual slots this function calls are named.
struct cCreatureCalls_00c099e0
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
	virtual void m54();
};
struct cBehaviorCalls_00c099e0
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
	virtual void m38(SP::cInteractionAgent* agent);
};
// cHerd::mHerd, with its growth function kept out of line.
struct cAnimalVector_00c099e0 {
	typedef EA::AutoRefCount<cRefCounted_00c099e0> value_type;
	value_type* mpBegin;
	value_type* mpEnd;
	value_type* mpCapacity;
	__declspec(noalias) void FUN_00aea5d0(value_type* position, const value_type& value);
	__forceinline void push_back(const value_type& value)
	{
		if (mpEnd < mpCapacity)
			::new((void*)mpEnd++) value_type(value);
		else
			FUN_00aea5d0(mpEnd, value);
	}
};
inline Quaternion Multiply(const Quaternion& a, const Quaternion& b)
{
	const Vector3& av = *(const Vector3*)&a.x;
	const Vector3& bv = *(const Vector3*)&b.x;
	Vector3 v = bv * a.w + av * b.w + av.Cross(bv);
	return Quaternion(v.x, v.y, v.z, a.w * b.w - ((a.x * b.x + a.z * b.z) + a.y * b.y));
}
inline Quaternion operator*(const Quaternion& a, const Quaternion& b) { return Multiply(a, b); }
// @ 0x00c099e0
extern "C" SP::cSPCreatureAnimal* FUN_00c099e0(const cSPVector3* position, SP::cSpeciesProfile* profile, int age,
											   SP::cHerd* herd, bool isAvatar, bool useVignette)
{
	void* templateDB = ObjectTemplateDB_0067cb40();
	const EA::ResourceMan::Key* speciesKey = &profile->animatedCreatureKey;
	vv2(templateDB, 0x58, (void*)speciesKey, (void*)1);

	SP::cSPCreatureAnimal* pObject;
	M* vignettes;
	if (!(useVignette
		  && (vignettes = (M*)SP::CastingManager(),
			  pObject = (SP::cSPCreatureAnimal*)vignettes->FUN_00ad20e0(profile, (void*)age)) != 0
		  && vp0(pObject, 0x20) == (void*)0x18eb45e))
	{
		SP::cGameNounManager* nounManager = (SP::cGameNounManager*)SP::NounManager();
		int* p = (int*)nounManager->CreateNoun((EA::COM::ClassId)0x18eb45e);
		pObject = p ? (SP::cSPCreatureAnimal*)vp1(p, 0xc, (void*)0xd0036e08) : 0;
	}

	EA::AutoRefCount<cRefCounted_00c099e0>& creatureHerd =
		*(EA::AutoRefCount<cRefCounted_00c099e0>*)((char*)pObject + 0x1674);
	SP::cHerd_s00c6_a550* oldHerd = (SP::cHerd_s00c6_a550*)(void*)creatureHerd.get();
	pObject->mAge = (SP::CreatureEffects::eCreatureAge)age;
	if (oldHerd != 0)
		oldHerd->OnAnimalRemoved(pObject);
	creatureHerd = (cRefCounted_00c099e0*)herd;

	SP::cSpeciesProfile* avatarProfile = (SP::cSpeciesProfile*)((M*)SP::GetSpeciesManagerInstance())->FUN_004df420();
	if (herd != 0)
	{
		((C_s00c0_bd70*)pObject)->SetE84(profile == avatarProfile
			? ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetDefaultArchetype()
			: ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(herd->mArchetype, herd->mGeneration));
	}
	if (isAvatar)
	{
		SP::NounManager()->SetAvatar(pObject);
		void* speciesManager = SP::GetSpeciesManagerInstance();
		if (profile != avatarProfile)
			((SP::cSPEditorSpeciesManager_s004d_f2d0*)speciesManager)->SetAvatarProfile((SP::cSpeciesProfile_s004d_f2d0*)profile);
	}

	if (!((M*)pObject)->FUN_00c037c0(profile, isAvatar, 0))
	{
		SP::NounManager()->RemoveNoun(pObject);
		return 0;
	}

	if (((C_s00c0_bd70*)pObject)->Flag388())
	{
		*(float*)((char*)pObject + 0x2a8) = g_015d96b8;
		if (SP::GetCurrentGameMode() == 0x1654c01)
			((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0xf3ff72ef, *speciesKey);
		else if (SP::GetCurrentGameMode() == 0x1654c02)
			((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x4f84bd4, *speciesKey);
	}

	((CCB_s00c0_ce80*)pObject)->d9b0();
	if (herd != 0)
	{
		int* archetype = (int*)((SP::cSPCreatureBase*)pObject)->GetArchetype();
		if (archetype)
			pObject->mStrengthRating = archetype[0x330 / 4];
		else
			pObject->mStrengthRating = FUN_00c02710(ProfileRating_00c099e0(pObject->mProfile));
		((cAnimalVector_00c099e0*)&herd->mHerd)->push_back(
			EA::AutoRefCount<cRefCounted_00c099e0>((cRefCounted_00c099e0*)pObject));
	}

	if (isAvatar)
	{
		vv1((char*)pObject + 0x5a8, 0x2c, (void*)1);
	}
	else
	{
		SP::cCombatant* combatant = (SP::cCombatant*)((char*)pObject + 0x5a8);
		vv1(combatant, 0x2c, (void*)1);
		float baseValue = *(float*)((char*)pObject + 0x5e0);
		combatant->SetHealthPoints(RandomRange(gRandomScaleMin, gRandomScaleMax) * baseValue);
		if (herd != 0 && herd->mCreaturePersonality != 1 && SP::GetCurrentGameMode() != 0x1654c10)
		{
			float durationScale = FUN_00c033d0((char*)((SP::cSPCreatureBase*)pObject)->GetArchetype());
			int count = 0;
			int maxCount = (herd->mTargetHerdSize > 0 && !herd->mOwnedByAvatar)
				? SseCeilToInt((float)herd->mTargetHerdSize * durationScale) : 0;
			if (maxCount > 0)
			{
				cAnimalVector_00c099e0* animals = (cAnimalVector_00c099e0*)&herd->mHerd;
				for (cAnimalVector_00c099e0::value_type* it = animals->mpBegin; it != animals->mpEnd; ++it)
				{
					if (it->mpObject != 0 && (((SP::cSPCreatureAnimal*)it->mpObject)->mGeneralFlags & 1) != 0)
						++count;
				}
				pObject->mGeneralFlags |= count < maxCount;
			}
		}
	}

	void* loco = (char*)pObject + 0xc0;
	vv1(loco, 0x38, (void*)position);

	Quaternion rx = AxisAngle(*(const Vector3*)gCreatureAxisX, gCreatureHalfPi);
	Quaternion ry = AxisAngle(*(const Vector3*)gCreatureAxisY, gCreatureHalfPi);
	Vector3 direction;
	direction = FUN_0059aed0(*(const Vector3*)position, rx * ry);
	float orientation[4];
	M* planet = (M*)SP::PlanetModel();
	planet->FUN_00b7f250(orientation, (void*)position, &direction);
	vv1(loco, 0x3c, orientation);

	((CAN*)pObject)->fb80((int)position, (int)orientation);
	FUN_00c0bbe0((CB*)pObject);
	((M*)pObject)->FUN_00c042e0();
	cCreatureCalls_00c099e0* creature = (cCreatureCalls_00c099e0*)pObject;
	*(int*)((char*)pObject + 0x2b0) = 0;
	creature->m54();
	((cBehaviorCalls_00c099e0*)SP::BehaviorManager())->m38(static_cast<SP::cInteractionAgent*>((SP::cSPCreatureBase*)pObject));

	if (isAvatar)
	{
		*(char*)((char*)pObject + 0xbd) = 0;
		void* animatingCreature = pObject->mAnimCreature.get();
		if (animatingCreature != 0)
			*(int*)((char*)animatingCreature + 0x54) = 2;
	}
	FUN_00c035f0(pObject);
	return pObject;
}

// @ 0x00c0b000
bool __fastcall FUN_00c0b000(CB* self)
{
  return *(float*)((char*)self + 0xf4) > 0.0f &&
         *(int*)((char*)self + 0xf8) != -1;
}

struct il2c_vc0_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc6_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc7_s00c0b030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c0b030
int* __cdecl FUN_00c0b030(int* stream, char* data)
{
    int x4;
    int t1007, t1012;
    double v_l8;
    int t1014;
    int t1024;
    int t1029;
    int t1031;
    int t1041;
    unsigned char t1045;
    int t1046;
    int t1048;
    int t1051;
    unsigned char t1052;
    int t1058;
    int t1059;
    unsigned char t1063;
    int t1064;
    int t1066;
    int t1069;
    unsigned char t1070;
    int t1075;
    t1007 = (int)((il2c_vc0_s00c0b030*)(int)stream)->s8();
    t1012 = t1007;
    il2c_vc1_s00c0b030* __restrict rq1 = (il2c_vc1_s00c0b030*)t1007;
    v_l8 = (double)(*(double*)((char*)data + 8));
    t1014 = (int)rq1->s6();
    EA::IO::WriteUint64((EA::IO::IStream *)t1014, (unsigned __int64 const *)((int)&v_l8), 1, 0);
    t1024 = (int)((il2c_vc2_s00c0b030*)(int)stream)->s8();
    t1029 = t1024;
    il2c_vc3_s00c0b030* __restrict rq2 = (il2c_vc3_s00c0b030*)t1024;
    *(float*)&(x4) = (float)*(float*)((char*)data + 4);
    t1031 = (int)rq2->s6();
    FUN_0093aa70((unsigned int)t1031, (unsigned int)((int)&x4), (unsigned int)1, (unsigned int)0);
    t1041 = (int)((il2c_vc4_s00c0b030*)(int)stream)->s8();
    t1045 = (unsigned char)(*(unsigned char*)(int)data);
    t1046 = t1041;
    t1048 = (int)((il2c_vc5_s00c0b030*)t1046)->s6();
    t1051 = (int)&x4;
    t1052 = (unsigned char)((int)t1045 != 0);
    *(unsigned char*)&(x4) = (unsigned char)t1052;
    EA::IO::StreamWrite((EA::IO::IStream *)t1048, (void const *)t1051, 1);
    t1058 = (int)stream;
    t1059 = (int)((il2c_vc6_s00c0b030*)t1058)->s8();
    t1063 = (unsigned char)(*(unsigned char*)((char*)data + 1));
    t1064 = t1059;
    t1066 = (int)((il2c_vc7_s00c0b030*)t1064)->s6();
    t1069 = (int)&x4;
    t1070 = (unsigned char)((int)t1063 != 0);
    *(unsigned char*)&(x4) = (unsigned char)t1070;
    EA::IO::StreamWrite((EA::IO::IStream *)t1066, (void const *)t1069, 1);
    t1075 = (int)stream;
    return (int*)t1075;
}

// @ 0x00c0b100
int* __cdecl FUN_00c0b100(int* stream, char* data)
{
  void* inner = ((void* (__thiscall*)(void*))(*(void***)stream)[0x20 / 4])(stream);
  void* s = ((void* (__thiscall*)(void*))(*(void***)inner)[0x18 / 4])(inner);
  EA::IO::ReadUint64((EA::IO::IStream*)s, (unsigned long long*)(data + 8), 1, 0);

  inner = ((void* (__thiscall*)(void*))(*(void***)stream)[0x20 / 4])(stream);
  s = ((void* (__thiscall*)(void*))(*(void***)inner)[0x18 / 4])(inner);
  EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)(data + 4), 1, 0);

  inner = ((void* (__thiscall*)(void*))(*(void***)stream)[0x20 / 4])(stream);
  EA::IO::ReadBool8((EA::IO::IStream*)(((void* (__thiscall*)(void*))(*(void***)inner)[0x18 / 4])(inner)), (bool*)data);

  inner = ((void* (__thiscall*)(void*))(*(void***)stream)[0x20 / 4])(stream);
  EA::IO::ReadBool8((EA::IO::IStream*)(((void* (__thiscall*)(void*))(*(void***)inner)[0x18 / 4])(inner)), (bool*)(data + 1));
  return stream;
}

// @ 0x00c0b190
bool __cdecl FUN_00c0b190(CB* self, int* info)
{
  if (self != 0) {
    if ((((unsigned char)(self->mGeneralFlags >> 9)) & 1) == 0 || info[2] != 0x3d) {
      if (info[0x120 / 4] != -1)
        return true;
    }
  }
  return false;
}

// @ 0x00c0b1c0
bool __cdecl FUN_00c0b1c0(unsigned int arg, unsigned int* out, unsigned int prop)
{
  int count = 0;
  int* data = 0;
  if (!SP_GetPropertyAsUint32Array(prop, arg, &count, &data) || count <= 0)
    return false;
  *out = data[GRAND->RandomUint32Uniform((unsigned int)count)];
  return true;
}

// @ 0x00c0b220
bool __cdecl FUN_00c0b220(unsigned int arg, unsigned int* out)
{
  int mode = SP::GetCurrentGameMode();
  if ((mode >= 0x1654c00 && mode < 0x1654c07) || mode == 0x1654c10) {
    int index = mode - 0x1654c00;
    if (mode == 0x1654c10) index = 6;
    unsigned int entry = ((unsigned int*)gSingleton168d900)[index];
    return FUN_00c0b1c0(arg, out, entry);
  }
  return false;
}

// @ 0x00c0b270
bool __stdcall FUN_00c0b270(unsigned int arg, unsigned int* out)
{
  int mode = SP::GetCurrentGameMode();
  if ((unsigned int)(mode - 0x1654c00) > 6) return false;
  int count = 0;
  int* data = 0;
  unsigned int entry = ((unsigned int*)gSingleton168d900)[mode - 0x1654c00];
  if (!SP_GetPropertyAsUint32Array(entry, arg, &count, &data) ||
      count <= 0)
    return false;
  *out = GRAND->RandomUint32Uniform((unsigned int)count);
  return true;
}

// @ 0x00c0b2f0
bool __stdcall FUN_00c0b2f0(unsigned int arg, unsigned int index, unsigned int* out)
{
  int mode = SP::GetCurrentGameMode();
  if ((unsigned int)(mode - 0x1654c00) > 6) return false;
  int count = 0;
  int* data = 0;
  unsigned int entry = ((unsigned int*)gSingleton168d900)[mode - 0x1654c00];
  if (!SP_GetPropertyAsUint32Array(entry, arg, &count, &data) ||
      count <= 0 || index >= (unsigned int)count)
    return false;
  *out = data[index];
  return true;
}

// @ 0x00c0b380
void* __cdecl FUN_00c0b380(CB* self, TuningObj* tuning)
{
  uintptr_t result = tuning->GetAt(0);
  switch (tuning->m8) {
  case 0x1e:
    result = 0x4bc047d;
    break;
  case 0x1f:
    result = 0x4bc0481;
    break;
  case 0x20:
    result = 0x5b6db0a;
    break;
  case 0x21:
    result = 0x4bc0485;
    if (self->mpSpecies->mAge > 0.0f &&
        (int)GRAND->RandomUint32Uniform(100) < 0x32)
      result = 0x4c074c7;
    break;
  }
  return (void*)result;
}

// @ 0x00c0b410
bool __cdecl FUN_00c0b410()
{
  float threshold = g_169e288;
  return threshold >= ((EA::Random::RandomLinearCongruential_s00c0_acd0*)&SP::sMathRandom)->RandomDoubleUniform();
}

// @ 0x00c0b440
extern "C" float __cdecl FUN_00c0b440(unsigned int which) throw(...)
{
  float value = gOne1485720;                       // _HK_REAL_ONE
  switch ((int)which < 0 ? 0 : (int)which) {
  case 0: value = sTuning_150c8e4; break;
  case 1: value = sTuning_150c8e8; break;
  case 2: value = sTuning_150c8ec; break;
  case 3: value = sTuning_150c8f0; break;
  case 4: value = sTuning_150c8f4; break;
  case 5: value = sTuning_150c8f8; break;
  case 6: value = sTuning_150c8fc; break;
  }
  return value;
}

// @ 0x00c0b510
extern "C" void __cdecl SP_AddSetAnimationTargetModifierA(CB* self, void* target, void* owner, void* extra) throw(...)
{
  if (target == 0) return;
  float weight = kCreatureFloatMax;
  int local[8];
  local[0] = (int)target;
  local[1] = 0;
  local[2] = (int)extra;
  local[3] = ++self->mAnimTargetCounter;
  ((cAgentOrderManager*)self->mpOrders)->Activate(3, 0, (IRefCount_s00bc_a040*)((IRefCount_s00bc_a040*)self), weight, local, (IRefCount_s00bc_a040*)((IRefCount_s00bc_a040*)owner));
}

// @ 0x00c0b570
extern "C" void __cdecl SP_AddSetAnimationTargetModifierB(CB* self, void* target, float* position) throw(...)
{
  if (target == 0) return;
  float weight = kCreatureFloatMax;
  int local[8];
  local[0] = (int)target;
  local[1] = 0;
  local[2] = -1;
  local[3] = ++self->mAnimTargetCounter;
  ((uint32_t*)&local[4])[0] = ((uint32_t*)position)[0];
  ((uint32_t*)&local[4])[1] = ((uint32_t*)position)[1];
  ((uint32_t*)&local[4])[2] = ((uint32_t*)position)[2];
  ((cAgentOrderManager*)self->mpOrders)->Activate(3, 0, (IRefCount_s00bc_a040*)((IRefCount_s00bc_a040*)self), weight, local, 0);
}

// @ 0x00c0b5e0
void __cdecl FUN_00c0b5e0(CB* self)
{
  if (gModifierTypesInitialized == 0) {
    gModifierTypesInitialized = 1;
    g_ActionRecords[0].mActionId = 0;
    g_ActionRecords[1].mActionId = 1;
    g_ActionRecords[2].mActionId = 2;
    g_ActionRecords[3].mActionId = 3;
    g_ActionRecords[4].mActionId = 4;
    g_ActionRecords[5].mActionId = 5;
  }
  void* p = operator new(0x230, "Simulator/cModifiers", 0, 0, 0, 0);
  self->mpOrders = p != 0
      ? (AgentOrderManager*)new (p) State44((unsigned int)g_ActionRecords)
      : 0;
}

// @ 0x00c0b670
int __thiscall CB::Query(unsigned int id)
{
  CB* self = this;
  if (id == 0xce9f6639) return (int)self;
  int r = ((F_abf740*)((char*)self + 0x58))->f(id);
  if (r != 0) return r;
  r = ((F_cee250*)((char*)self + 0x34))->f(id);
  if (r != 0) return r;
  r = (int)((PropHost_s00c4_1d00*)((char*)self + 0xc0))->Get34b(id);
  if (r != 0) return r;
  r = ((F_ac0320*)((char*)self + 0x590))->f(id);
  if (r != 0) return r;
  r = (int)((cGameData_s00b1_8460*)self)->AsInterface(id);
  if (r != 0) return r;
  r = (int)((C_00bfc380*)((char*)self + 0x5a8))->F(id);
  if (r != 0) return r;
  r = ((F_c7d050*)((char*)self + 0x670))->f(id);
  if (r != 0) return r;
  return (int)((cSpatialObject_s00c8_84f0*)((char*)self + 0xc0))->Cast_00c884f0(id);
}

// @ 0x00c0b710
void __fastcall FUN_00c0b710(CB* self)
{
  // The millisecond count is rounded (fistp, round-half-to-even) to an int64; a C
  // cast would go through __ftol2, which truncates, so the conversion is written out.
  float ms = g_1687a30 * 1000.0f;
  __declspec(align(8)) long long t;
  t = X87RoundToInt64(ms);
  self->m_b8c = (int)t;
}

// @ 0x00c0b780
extern "C" bool __fastcall FUN_00c0b780(CB* self) throw(...)
{
  return self->mpSpecies->m608 > 0;
}

// @ 0x00c0b7a0
extern "C" bool __fastcall FUN_00c0b7a0(CB* self) throw(...)
{
  return self->mpSpecies->m60c > 0;
}

// @ 0x00c0b7c0
bool __thiscall CB::CheckTargetA(void* target)
{
  CB* self = this;
  return (self->mpSpecies->m60c > 0 && ((cGameBundle*)target)->IsState0Or4())
      || (self->mpSpecies->m608 > 0 && ((cGameBundle*)target)->IsState234());
}

// @ 0x00c0b810
bool __thiscall CB::CheckTargetB(void* argp)
{
  CB* self = this;
  unsigned int arg = (unsigned int)(size_t)argp;
  int base = (int)SP::SpeciesRelationshipManager();
  if (base != 0) {
    int r = ((F_ba3f90*)base)->f((char*)self + 0xb28, self, arg);
    return r == 2 || r == 5 || r == 3 || r == 4;
  }
  return false;
}

// @ 0x00c0b860
bool __thiscall CB::CheckTargetC(void* argp)
{
  CB* self = this;
  unsigned int arg = (unsigned int)(size_t)argp;
  int base = (int)SP::SpeciesRelationshipManager();
  if (base != 0) {
    int r = ((F_ba3f90*)base)->f((char*)self + 0xb28, self, arg);
    return r == 2 || r == 5;
  }
  return false;
}

// @ 0x00c0b8a0
bool __thiscall CB::CheckTargetD(void* argp)
{
  CB* self = this;
  unsigned int arg = (unsigned int)(size_t)argp;
  int base = (int)SP::SpeciesRelationshipManager();
  if (base != 0)
    return ((F_ba3f90*)base)->f((char*)self + 0xb28, self, arg) == 1;
  return false;
}

// @ 0x00c0b8d0
int Simulator::cCreatureBase::GetStrengthRating() const
{
  return mStrengthRating;
}

// @ 0x00c0b8e0
int __thiscall CB::TimerDelta(CB* other)
{
  CB* self = this;
  return self->mStrengthRating - other->mStrengthRating;
}

// @ 0x00c0b910
void __thiscall Simulator::cCreatureBase::SetLastInteractionEffect(unsigned int value)
{
  if (this->mLastInteractionEffect != value) {
    this->mLastInteractionEffect = value;
    this->mbUpdateInteractionEffect = true;
  }
}

// @ 0x00c0b930
bool __thiscall Simulator::cCreatureBase::ForgetUpdateInteractionEffect()
{
  bool old = this->mbUpdateInteractionEffect;
  this->mbUpdateInteractionEffect = false;
  return old;
}

// @ 0x00c0b950
extern "C" void __fastcall FUN_00c0b950(CB* self) throw(...)
{
  self->m_bBC = g_01687a00;
}

// @ 0x00c0b9a0
void __thiscall Simulator::cCreatureBase::func90h()
{
  this->mbDead = false;
  this->m_bBC = g_01687a00;
}

// EA's SSE min/max __asm helpers (maxss/minss), as in the original module
// (see match/slices/s00c02600 and s00533dc0: MinF/MaxF/clamp helpers are __asm there too).
// ClampF: the vetted SseClamp in sse_helpers.h

// @ 0x00c0b9d0
__declspec(noinline) void __thiscall CB::ClampHunger(float value)
{
  value = SseClamp(value, g_1687a04, g_01687a00);
  this->m_bBC = value;
}

// @ 0x00c0ba10
extern "C" void __fastcall FUN_00c0ba10(CB* self) throw(...)
{
  self->m_bB8 = -g_1687a2c;
}

// @ 0x00c0ba30
bool __fastcall FUN_00c0ba30(CB* self)
{
  if (g_1687a0c > self->m_bBC) return true;
  if (((SP::cCombatant*)((char*)self + 0x5a8))->GetHealthPointPercent() * 100.0f < g_1687a0c) {
    return true;
  }
  return false;
}

// @ 0x00c0ba70
bool __fastcall FUN_00c0ba70(CB* self)
{
  if (g_01687a10 > self->m_bBC) return true;
  if (((SP::cCombatant*)((char*)self + 0x5a8))->GetHealthPointPercent() * 100.0f < g_01687a10) {
    return true;
  }
  return false;
}

// @ 0x00c0bab0
bool __fastcall FUN_00c0bab0(CB* self)
{
  if (g_1687A14 > self->m_bBC) return false;
  if (g_1687A14 > ((SP::cCombatant*)((char*)self + 0x5a8))->GetHealthPointPercent() * 100.0f) return false;
  return true;
}

// @ 0x00c0bb20
float __fastcall FUN_00c0bb20(CB* self)
{
  float value;
  if (self->mp_e84 != 0)
    value = *(float*)((char*)self->mp_e84 + 0x368);
  else
    value = *(float*)((char*)self->mpSpecies + 0x570);
  if (self->m_b34 != 1) {
    value = kOffStateFactor * value;
  } else if (0 != (self->mGeneralFlags & 1u)) {
    value = kFlaggedStateFactor * value;
  }
  return value;
}

// @ 0x00c0bb90
__declspec(noinline) bool __fastcall FUN_00c0bb90(CB* self)
{
  return ((SP::cCombatant*)((char*)self + 0x5a8))->GetHealthPointPercent() * g_01687a00 < g_01687a10;
}

// @ 0x00c0bbe0
__declspec(noinline) void __fastcall FUN_00c0bbe0(CB* self)
{
  void* base = SP::GonzagoPhysics();
  ((cSim_s00b4_8110*)base)->Fn_00b48770((cGameObject*)self, 1);
}

// @ 0x00c0bc00
extern "C" __declspec(noinline) char* __fastcall FUN_00c0bc00(CB* self) throw(...)
{
  if (self->mpSpecies != 0)
    return (char*)self->mpSpecies + 0x504;
  return (char*)self + 0xb28;
}

// @ 0x00c0bd70
int __thiscall C_s00c0_bd70::C0bd70(void* fields)
{
  int sum = ((GameDataFields*)this)->GetFieldValues(fields);
  {
    SP::cVarListSerializer v((char*)this + 0x34, (SP::cDataSerializerGeneric*)&g_p15816b8, 0x1a80d26);
    sum += v.GetFields(*(eastl::vector<SP::cField, eastl::sp_vector_allocator>*)fields);
  }
  sum += ((SP::cLocomotiveObject*)((char*)this + 0xc0))->GetFieldValues(*(eastl::vector<SP::cField, eastl::sp_vector_allocator>*)fields);
  {
    SP::cVarListSerializer v((char*)this + 0x5a8, (SP::cDataSerializerGeneric*)&gCombatantSerializerList, 0x1a80d26);
    sum += v.GetFields(*(eastl::vector<SP::cField, eastl::sp_vector_allocator>*)fields);
  }
  SP::cVarListSerializer v3(this, (SP::cDataSerializerGeneric*)Simulator::cCreatureBase_sAttributes, 0x1a80d26);
  sum += v3.GetFields(*(eastl::vector<SP::cField, eastl::sp_vector_allocator>*)fields);
  return sum;
}

// @ 0x00c0be70
bool __cdecl FUN_00c0be70(int x)
{
  if (x == 0x25b3bc0 || x == 0x772ff58 || x == 0x7995fdc || x == 0x7982fb2 || x == 0x7b5063e)
    return true;
  return false;
}

// @ 0x00c0bea0
bool __cdecl FUN_00c0bea0(int x)
{
  if (x == 0x5261d56 || x == 0x5261d78 || x == 0x692e5bf || x == 0x5485a4c ||
      x == 0x77300f2 || x == 0x77300fb || x == 0x77300ff)
    return true;
  return false;
}

// @ 0x00c0bee0
void __thiscall C_s00c0_bd70::C0bee0(int a, int b)
{
  ((cCommunity*)this)->func60h(a, b);
  *(uint8_t*)((char*)this + 0xa9d) = 1;
}

extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_0169e37c[];
struct C_00bc96a0_s00c0bf10 { int FUN_00bc96a0(unsigned int, unsigned int); };
// @ 0x00c0bf10
void __thiscall C_s00c0_bd70::C0bf10(int a,int b,int c,int d,float e,int f,int g,int h,int i,int j,char k)
{
    int t1043, t1046, t1047;
    int t1005 = (int)this;
    int t1012 = ~(int)a;
    int& t1012_r = t1012;
    ((Stimuli*)((int)mpBehaviorTreeData + 8))->ClearAll((unsigned int)(t1012_r & (int)c), (unsigned int)(~(int)b & (int)d));
    int t1021 = (int)((C_00bc96a0_s00c0bf10*)(((int)((int)mpBehaviorTreeData + 8))))->FUN_00bc96a0(a, b);
    unsigned char t1025 = (unsigned char)(t1021 == 0);
    if (t1021 != 0) {
        if (k != 0) {
            if (*(int*)((char*)t1021 + 44) == (int)j && *(int*)((char*)t1021 + 16) == (int)i) {
                t1025 = 0;
            } else {
                t1025 = 1;
            }
        }
    }
    if ((int)f != 0 || (int)g != 0) {
        if (t1025 != 0) {
            ((Stimuli*)((int)mpBehaviorTreeData + 8))->Add(f, g, 3.402823466e38f, (StimulusTarget*)0);
            if ((unsigned char)((unsigned char)((unsigned int)mGeneralFlags >> 9) & (unsigned char)1) != (unsigned char)0) {
                int t1040 = (int)((IVerbTray_s00a4_2730*)SP::GameModeManager())->GetData();
                if (t1040 == (int)g_01654c01 || (t1043 = (int)SP::GameModeManager(), t1046 = t1043, t1047 = (int)((IVerbTray_s00a4_2730*)t1046)->GetData(), t1047 == (int)g_01654c10)) {
                    *(unsigned char*)g_0169e37c = 0;
                }
            }
        }
    }
    int t1052 = (int)((Stimuli*)((int)mpBehaviorTreeData + 8))->Add(a, b, e, (StimulusTarget*)j);
    *(int*)((char*)t1052 + 12) = (int)h;
    *(int*)((char*)t1052 + 16) = (int)i;
}

// @ 0x00c0c010
__declspec(noinline) float __thiscall C_s00c0_bd70::GetA()
{
  void* p = mpCurrentArchetype;
  if (p) { float f = *(float*)((char*)p + 0x350); if (f >= 0.0f) return f; }
  return sTuning_150c8b8;
}

// @ 0x00c0c040
__declspec(noinline) float __thiscall C_s00c0_bd70::GetB()
{
  void* p = mpCurrentArchetype;
  if (p) { float f = *(float*)((char*)p + 0x354); if (f >= 0.0f) return f; }
  return sTuning_150c8b4;
}

// @ 0x00c0c080
int __thiscall C_s00c0_bd70::FindIndex(int key)
{
  uint32_t n = (*(uint32_t(__thiscall*)(void*))((*(void***)this)[0xb0/4]))(this);
  for (uint32_t i = 0; i < n; ++i) {
    void* e = (*(void*(__thiscall*)(void*, uint32_t))((*(void***)this)[0xb4/4]))(this, i);
    if (*(int*)((char*)e + 8) == key) return (int)i;
  }
  return -1;
}

// @ 0x00c0c0d0
float __thiscall C_s00c0_bd70::Get574()
{ return *(float*)((char*)*(void**)((char*)this + 0xa60) + 0x574); }

// @ 0x00c0c0e0
__declspec(noinline) inline bool __thiscall C_s00c0_bd70::Flag388()
{
  void* p = mpCurrentArchetype;
  return p != 0 && *(char*)((char*)p + 0x388) != 0;
}

// @ 0x00c0c100
bool __thiscall C_s00c0_bd70::Flag389()
{
  void* p = mpCurrentArchetype;
  return p != 0 && *(char*)((char*)p + 0x389) != 0;
}

// @ 0x00c0c140
__declspec(noinline) int __thiscall C_s00c0_bd70::CallFind13()
{ int index = FindIndex(0xd); if (index == -1) index = FindIndex(0x52); return index; }

// @ 0x00c0c160
void __thiscall C_s00c0_bd70::CallFind27()
{ if (FindIndex(0x27) == -1) FindIndex(0x50); }

// @ 0x00c0c180
__declspec(noinline) void __thiscall C_s00c0_bd70::SetE84(void* p)   // the manifest row names the mangled ?SetE84@C_s00c0_bd70@@QAEXPAX@Z, so the parameter stays void*
{
  mpCurrentArchetype = (SP::cSpeciesArchetype*)p;
  // +0x10 of the archetype: the relaid cSpeciesArchetype header has no member there (costRange[0].z by its layout), so it stays an offset
  if (p) mArchetype = *(unsigned int*)((char*)p + 0x10);
}

// @ 0x00c0c1c0
float __thiscall C_s00c0_bd70::Speed1(char b)
{
  float v = 1.0f;
  if (mAge != 1 && b == 0) v = sTuning_150c8cc;
  return v;
}

// @ 0x00c0c200
__declspec(noinline) void __thiscall C_s00c0_bd70::C200(float f)
{  SP::eGameMode gm = SP::GetCurrentGameMode();
  if (gm == 0x1654c10 && *(int*)((char*)g_16c7aa4 + 0xcc) == 2) {
    cSim* sim = (cSim*)g_16c7aa4;
    sim->FUN_00ef1930(this ? (int)((char*)this + 0x5a8) : 0, f);
  }}

// @ 0x00c0c250
int __thiscall C_s00c0_bd70::C0c250_()
{
  bool b = false;
  void* p = SP::SpeciesRelationshipManager();
  if (p) {
    b = ((Goal*)p)->Resolve(
            &mSpeciesKey, ((SP::cGameNounManager*)SP::NounManager())->GetAvatar(), this) == 6;
  }
  if ((bool)((mGeneralFlags >> 7) & 1) || b ||
      ((*(bool(__thiscall*)(void*))((*(void***)this)[0xd0/4]))(this) &&
       SP::GetCurrentGameMode() != 0x1654c10))
    return 1;
  return 0;
}

// @ 0x00c0c2d0
bool __thiscall C::IsDefaultSpecies_()
{
  cSpeciesManager* mgr = (cSpeciesManager*)SP::GetSpeciesManagerInstance();
  return ((cSpeciesProfile_s00c2_2010*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)mgr)->GetAvatarProfile()) == (cSpeciesProfile_s00c2_2010*)mProfile;
}

// @ 0x00c0c310
uint32_t __thiscall C_s00c0_bd70::FlagF()
{ return (mGeneralFlags >> 0xf) & 1; }

// @ 0x00c0c3e0
C_s00c0_bd70* __thiscall C_s00c0_bd70::CopyRec(void* srcv)
{
  uint32_t* s = (uint32_t*)srcv;
  uint32_t* d = (uint32_t*)this;
  d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d[4]=s[4];
  *(float*)(d+5) = *(float*)(s+5);
  *(uint8_t*)(d+6) = *(uint8_t*)(s+6);
  d[7]=s[7];
  void* o = (void*)s[8];
  d[8]=(uint32_t)o;
  if (o) (*(void(__thiscall*)(void*))((*(void***)o)[0xbc/4]))(o);
  return this;
}

// @ 0x00c0c440
void* __cdecl FUN_00c0c440(uint32_t* first, uint32_t* last, uint32_t* dst)
{
  while (first != last) {
    if (dst) {
      dst[0]=first[0]; dst[1]=first[1]; dst[2]=first[2]; dst[3]=first[3];
      dst[4]=first[4];
      *(float*)(dst+5) = *(float*)(first+5);
      *(uint8_t*)(dst+6) = *(uint8_t*)(first+6);
      dst[7]=first[7];
      void* o = (void*)first[8];
      dst[8]=(uint32_t)o;
      if (o) (*(void(__thiscall*)(void*))((*(void***)o)[0xbc/4]))(o);
    }
    first += 9; dst += 9;
  }
  return dst;
}

struct Q4 { float x, y, z, w; };
// @ 0x00c0c4b0
C_s00c0_bd70* __thiscall C_s00c0_bd70::QuatHalf(float a)
{
  float c = cosf(a * 0.5f);
  float s = sinf(a * 0.5f);
  Q4* q = (Q4*)this;
  Q4 r;
  r.x = q->x * c + q->w * 0.0f - q->z * s + q->y * 0.0f;
  r.y = q->y * c + q->w * s + q->z * 0.0f - q->x * 0.0f;
  r.z = q->z * c - q->y * 0.0f + q->x * s + q->w * 0.0f;
  r.w = q->w * c - q->x * 0.0f - q->y * s - q->z * 0.0f;
  q->x = r.x; q->y = r.y; q->z = r.z; q->w = r.w;
  return this;
}

// @ 0x00c0c5b0
extern "C" bool __cdecl C5b0_00c0c5b0(int obj, int b, int* out) throw(...)
{  if (SP::GetCurrentGameMode() == 0x1654c10) {
    int r = FUN_00ebfd50(obj, b);
    *out = r;
    return r != b;
  }
  void* p = *(void**)((char*)obj + 0xe84);
  if (p && *(char*)((char*)p + 0x388) != 0) {
    int v = ((int*)gSingleton168d900)[7];
    bool res = FUN_00c0b1c0((unsigned int)b, (unsigned int*)out, v);
    if (res) return res;
  }
  return FUN_00c0b220((unsigned int)b, (unsigned int*)out);}

struct cFlagWord {
    uint32_t mBits;
    bool test(uint32_t index) const { return ((mBits >> index) & 1) != 0; }
};
struct LocomotionVector { float x, y, z; };
static inline float DotOf(const LocomotionVector& a, const LocomotionVector& b) { return b.x * a.x + b.y * a.y + b.z * a.z; }
static inline const LocomotionVector& VelocityOf(void* spatial)
{
    return *(const LocomotionVector*)((Loco_s00d2_0610*)spatial)->GetVelocity();
}
static inline const LocomotionVector& DirectionOf(void* spatial, LocomotionVector& result)
{
    return *(*(const LocomotionVector* (__thiscall***)(void*, LocomotionVector*))spatial)[0x5c / 4](spatial, &result);
}
static inline float ForwardSpeed(void* spatial, LocomotionVector& direction)
{
    const LocomotionVector& velocity = VelocityOf(spatial);
    const LocomotionVector& forward = DirectionOf(spatial, direction);
    return DotOf(forward, velocity);
}

// @ 0x00c0c630
// Chooses the animation for the way the creature moves now, and the one that follows it (-1 for none).
void C_s00c0_bd70::Execute(bool useStopMode, const int& currentAnimation, int& animation, int& nextAnimation)
{
    LocomotionExec* const self = (LocomotionExec*)this;
    void* const spatial = self->mSubC0;
    const bool moving = (*(bool (__thiscall***)(void*))spatial)[0x58 / 4](spatial);
    const bool held = self->mE84 && self->mE84->m388;
    (*(void (__thiscall***)(void*))this)[0x20 / 4](this);
    nextAnimation = -1;
    animation = 0x2481de5;
    if (self->mE3c != -1) {
        animation = self->mE3c;
        return;
    }

    if (!self->m137) {
        void* const holder = self->mSub58;
        if ((*(void* (__thiscall***)(void*))holder)[0x20 / 4](holder)) {
            void* const item = (*(void* (__thiscall***)(void*))holder)[0x20 / 4](holder);
            if ((*(int (__thiscall***)(void*))item)[0x1c / 4](item) == 0x114242e6) {
                animation = 0x3cc7eb4;
                return;
            }
        }
        if (self->m110 & 0x1000) {
            if (!held) {
                if ((*(float (__thiscall***)(void*))spatial)[0xc8 / 4](spatial) > gEps146a330)
                    animation = 0x293bb70;
                else
                    animation = 0x2e6ea7d;
            }
            return;
        }
        if (self->mE62) {
            animation = 0x7982f7e;
            return;
        }
        if (self->mB20->m61c > 0) {
            if (((const cFlagWord*)&self->mB58)->test(9))
                animation = self->mB20->m698 > 0 ? 0x77300fb : 0x692e5bf;
            else
                animation = self->mB20->m698 > 0 ? 0x77300fb : 0x5261d78;
        } else {
            animation = self->mB20->m6a0 > 0 ? 0x7730093 : 0x692e6a9;
        }
        return;
    }

    int feetDown = 0;
    int feetUp = 0;
    ((nSPCreatureAnim::RetailDynamicsFoot*)((char*)self->mB54->m17c + 0x15b8))->GetPositionXYBits(&feetDown, &feetUp);
    void* const carried = self->mF98;
    LocomotionVector direction;
    if ((feetDown == 2 && !carried && ForwardSpeed(spatial, direction) > gF_1572040) ||
        (((SP::cAnimatingCreature*)self->mB54)->IsOrientStopAnim(currentAnimation) && !useStopMode &&
         !((cAnimatingCreature_s00a0_3da0*)self->mB54)->IsBlendingOut((int)self->mB54->m188) && !carried)) {
        if (((SP::cAnimatingCreature*)self->mB54)->IsOrientStopAnim(currentAnimation)) {
            animation = currentAnimation;
            return;
        }
        switch (::sMathRandom.RandomUint32Uniform(3)) {
        case 1:
            animation = 0x4866dcb;
            return;
        case 2:
            animation = 0x4866dd4;
            return;
        default:
            animation = 0x4866dc3;
            return;
        }
    }

    if (!held) {
        if (::FUN_00c0bb90((CB*)this)) {
            animation = 0x2481deb;
            return;
        }
        if (((cAgentOrderManager*)self->mB48)->FindSlot(0, 0, (int)this, 0) != -1) {
            animation = 0x4adc8db;
            return;
        }
    }
    if (moving && g_01687a10 > self->mBbc) {
        animation = 0x54ac987;
        return;
    }

    const Global169e370* const flags = (const Global169e370*)CreatureFlags();
    if ((feetDown && carried) ||
        (((const cFlagWord*)&self->mB58)->test(9) && flags && flags->m11 && (flags->mF || flags->m10))) {
        if (currentAnimation == 0x4866dab) {
            animation = 0x4866dab;
            return;
        }
        animation = 0x4866d8e;
        nextAnimation = 0x4866dab;
    }
}

// A vector that is copied member by member, as the launch solver passes them.
struct LaunchVector {
    float x, y, z;
    LaunchVector() {}
    LaunchVector(float a, float b, float c) : x(a), y(b), z(c) {}
    LaunchVector(const LaunchVector& o) : x(o.x), y(o.y), z(o.z) {}
    LaunchVector& operator=(const LaunchVector& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
static __forceinline LaunchVector LaunchMinus(const LaunchVector& a, const LaunchVector& b) { return LaunchVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline LaunchVector LaunchPlus(const LaunchVector& a, const LaunchVector& b) { return LaunchVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline void LaunchMove(LaunchVector& a, const LaunchVector& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
static __forceinline LaunchVector LaunchTimes(const LaunchVector& a, float s) { return LaunchVector(a.x * s, a.y * s, a.z * s); }
static __forceinline float LaunchDistance(const LaunchVector& v) { float sum = v.z * v.z; sum += v.y * v.y; sum += v.x * v.x; return sqrtf(sum); }
static __forceinline float LaunchLength(const LaunchVector& v) { const float* p = &v.x; return sqrtf(p[0] * p[0] + p[1] * p[1] + p[2] * p[2]); }
// The sine of twice the launch angle that reaches `distance` at `speed`.
static __forceinline float LaunchSine(float distance, float gravity, float speed) { return -(distance * gravity) / (speed * speed); }
static __forceinline float FlightTime(float upSpeed, const float& pull) { return (upSpeed + upSpeed) / pull; }

// Finds the velocity that throws something from `start` onto `target`, which may be moving. False when it is out of reach.
// @ 0x00c0ca00
bool __cdecl FUN_00c0ca00(const LaunchVector& start, const LaunchVector& target, float speed, LaunchVector* out, const LaunchVector* targetVelocity)
{
    const float gravity = ((cPlanetModel*)SP::PlanetModel())->GetScale();
    Vec3f place;
    place.x = target.x;
    place.y = target.y;
    place.z = target.z;
    LaunchVector& at = *(LaunchVector*)&place;
    const LaunchVector way = LaunchMinus(target, start);
    const float firstAngle = asinf(LaunchSine(LaunchDistance(way), gravity, speed)) * 0.5f;
    if (targetVelocity->x != gCreatureZeroVector.x || targetVelocity->y != gCreatureZeroVector.y || targetVelocity->z != gCreatureZeroVector.z) {
        const float time = FlightTime(sinf(firstAngle) * speed, -gravity);
        const LaunchVector step = LaunchTimes(*targetVelocity, time);
        LaunchMove(at, step);
    }
    LaunchVector to;
    to = LaunchMinus(at, start);
    const float distance = LaunchDistance(to);
    const LaunchVector direction = LaunchTimes(to, 1.0f / distance);
    const float sine = LaunchSine(distance, gravity, speed);
    if (!(sine <= 1.0f) || !(sine >= -1.0f))
        return false;
    const float angle = asinf(sine) * 0.5f;
    const float up = speed * sinf(angle), along = speed * cosf(angle);
    const LaunchVector vertical = LaunchTimes(start, (float)(1.0 / LaunchLength(start)));
    *out = LaunchPlus(LaunchTimes(direction, along), LaunchTimes(vertical, up));
    return true;
}

// 0x00c0ccc0: byte-exact, lifted from retail (match/slices/s00c0ccc0/s00c0ccc0.cpp).
struct il2c_vc0_s00c0ccc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc1_s00c0ccc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11(); };
struct il2c_vc2_s00c0ccc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4(); };
struct il2c_vc3_s00c0ccc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(float, int, int, int, int); };

// @ 0x00c0ccc0
extern "C" bool __cdecl FUN_00c0ccc0(int a4, float a8)
{
    int t1002;
    int t1003;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    float t1017;
    float t1018;
    float t1019;
    float v_l4;
    int t1021;
    int t1022;
    int t1027;
    int t1028;
    float t1032;
    float t1038;
    bool t1041;
    float t1044;
    bool t1046;
    bool t1050;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002) + 60));
    if (t1003 != (int)0) {
        t1007 = (int)((il2c_vc0_s00c0ccc0*)(t1003))->s3((int)((int)(-828414407)));
        t1010 = (int)(t1007);
    } else {
        t1010 = (int)((int)0);
    }
    t1013 = (int)(t1010);
    t1014 = (int)((il2c_vc1_s00c0ccc0*)(t1013))->s11();
    if ((unsigned char)(t1014) == (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1010) + 2910) == (unsigned char)(t1014)) {
            if ((unsigned char)*(unsigned char*)((char*)(t1010) + 309) != (unsigned char)(t1014)) {
                t1017 = (float)(*(float*)((char*)(t1002)));
                t1018 = (float)(*(float*)((char*)(t1002) + 4));
                t1019 = (float)(*(float*)((char*)(t1002) + 8));
                v_l4 = (float)(t1017);
                *(float*)&(a4) = (float)(t1019);
                if (t1018 >= t1017) {
                    t1021 = (int)((int)0);
                    t1022 = (int)(t1002 + (int)64);
                    do {
                        if ((int)*(int*)((char*)(t1002) + 64) != t1021) {
                            t1022 = (int)FUN_00c0c320((void*)(unsigned int)(t1022));
                            t1021 = (int)(t1022);
                            if (t1021 != (int)0) {
                                t1027 = (int)(t1021);
                                t1028 = (int)((il2c_vc2_s00c0ccc0*)(t1027))->s4();
                                t1019 = (float)((*(float*)&a4));
                                break;
                            }
                            t1019 = (float)((*(float*)&a4));
                        }
                        t1028 = (int)(t1022 | (int)(-1));
                    } while (0);
                    t1032 = (float)(t1019 * v_l4);
                    ((il2c_vc3_s00c0ccc0*)((t1010 + (int)(1448))))->s6((float)(t1032), (int)(t1028), (int)((int)7), (int)&gCreatureZeroVector, (int)(t1021));
                    t1038 = (float)((float)0);
                    *(float*)((char*)(t1002) + 4) = (float)(t1038);
                    t1041 = true;
                    return (bool)(t1041);
                }
                t1044 = (float)(t1018 + (float)(a8));
                *(float*)((char*)(t1002) + 4) = (float)(t1044);
                t1046 = true;
                return (bool)(t1046);
            }
        }
    }
    t1050 = false;
    return (bool)(t1050);
}

// @ 0x00c0cdb0
int __thiscall C_s00c0_bd70::Cdb0()
{  int result = 0;
  if (SP::GetCurrentGameMode() == 0x1654c10) {
    void* obj = this ? (*(void*(__thiscall*)(void*, int))((*(void***)this)[0xc/4]))(this, 0xd0036e08) : 0;
    GameModeResult* r = (GameModeResult*)((CreatureBase_s00c0_45a0*)obj)->Sub4750();
    if (r) return (int)(unsigned int)r->m490;
  }
  CreatureB20* p = (CreatureB20*)mProfile;
  if (p) result = p->m544;
  return result;
}

extern "C" unsigned char g_015716d8[];
// @ 0x00c0ce30
int __thiscall C_s00c0_bd70::RelationIndex(int idx, char b)
{
    int t1002 = (int)this;
    int t1003 = 0;
    if ((int)mProfile != t1003) {
        int il2c_f1 = 0;
        if ((int)idx != 0) {
            t1003 = (int)(((int)((C_s00c0_bd70*)this)->Cdb0()) + *(int*)((char*)((int)idx*4) + (int)g_015716d8));
            if (b == 0) {
                t1003 = (int)(t1003 + (int)mSpeedStateBuff);
            }
            if (t1003 >= 0) {
                il2c_f1 = 1;
            }
        }
        if (il2c_f1 == 0) {
            t1003 = 0;
        } else if (t1003 >= 6) {
            t1003 = 5;
        }
    }
    return t1003;
}

// The value 0x01654c10 is not in SP::eGameMode.
static const int kGameModeScenario = 0x1654c10;
extern "C" float g_15d9650[6];   // 0x015d9650: speed per gear, read from the species tuning

// SP::cSPCreatureBase::GetBasePerception (0x00c0c040), as retail inlines it.
static inline float BasePerception(const SP::cSPCreatureBase* creature)
{
    const SP::cSpeciesArchetype* archetype = creature->mpCurrentArchetype;
    if (archetype != 0 && archetype->basePerceptionRadius >= 0.0f)
        return archetype->basePerceptionRadius;
    return sTuning_150c8b4;
}

static inline RwVector3 operator+(const RwVector3& a, const RwVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
static inline RwVector3& operator+=(RwVector3& a, const RwVector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}
static inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline RwVector3 operator*(const RwVector3& v, float s)
{
    RwVector3 scaled;
    scaled.x = v.x * s;
    scaled.y = v.y * s;
    scaled.z = v.z * s;
    return scaled;
}
// v / sqrt(|v|^2 + 1e-8), safe for a zero vector (SP::normalized_safe, inlined).
static __forceinline RwVector3 NormalizedSafe(const RwVector3& v)
{
    float scale = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    RwVector3 unit;
    unit.x = v.x * scale;
    unit.y = v.y * scale;
    unit.z = v.z * scale;
    return unit;
}

// SP::normalized_safe through the scaling operator.
static __forceinline RwVector3 SafeUnitVector(const RwVector3& v)
{
    return v * (1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f));
}
static inline float Distance(const cSPVector3& a, const cSPVector3& b)
{
    const cSPVector3 delta = a - b;
    return sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
}

// The retail position of the cSpatialObject base (the generated header's bases are 8 bytes short).
static inline SP::cSpatialObject* SpatialOf(const SP::cSPCreatureBase* creature)
{
    return (SP::cSpatialObject*)((char*)creature + 0xc0);
}

// @ 0x00c0ce80
float __thiscall CCB_s00c0_ce80::ce80(int index, int flag)
{
    float speed = 0.0f;
    if (index != 0) {
        unsigned int gear = ((F_ce30*)this)->f(index, flag);
        if (SP::GetCurrentGameMode() == kGameModeScenario)
            speed = FUN_00c03260()->f(this, gear);
        else
            speed = g_15d9650[gear];
        if (SpatialOf(this)->GetIsPlayerOwned()) {
            float nextSpeed = speed;
            if (gear + 1 < 6)
                nextSpeed = g_15d9650[gear + 1];
            else if (gear > 0)
                nextSpeed = g_15d9650[gear - 1];
            speed += fabsf(speed - nextSpeed) * 0.5f;
        }
    }
    return speed;
}

// @ 0x00c0cf50
void __thiscall CCB::cf50()
{
    mSpeeds[0] = 0.0f;
    mSpeeds[1] = ((CCB_s00c0_ce80*)this)->ce80(1, 1);
    mSpeeds[2] = ((CCB_s00c0_ce80*)this)->ce80(2, 1);
    mSpeeds[3] = ((CCB_s00c0_ce80*)this)->ce80(3, 1);
    GF((char*)this + 0x2a4) = mSpeeds[2];
}

// @ 0x00c0cfa0
float __thiscall CCB::cfa0(int index, char flag)
{
    if (mbSprinting != 0)
        return ((CCB_s00c0_ce80*)this)->ce80(2, 1) + GF((int)&sTuning_150c900);
    float v = flag != 0 ? mSpeeds[index] : ((CCB_s00c0_ce80*)this)->ce80(index, 0);
    return v;
}

// @ 0x00c0cff0
void __thiscall CCB_s00c0_ce80::cff0(int param)
{
    mSpeedState = param;
    float v;
    if (mbSprinting != 0)
        v = ce80(2, 1) + GF((int)&sTuning_150c900);
    else
        v = ce80(param, 0);
    GF((char*)this + 0x2a0) = v;
}

// @ 0x00c0d050
__declspec(noinline) int __thiscall CCB::d050(float param)
{
    int idx = 3;
    int speedIndex = 0;
    do {
        if (speedIndex != 1) {
            float f;
            if (mbSprinting != 0)
                f = ((CCB_s00c0_ce80*)this)->ce80(2, 1) + GF((int)&sTuning_150c900);
            else
                f = ((CCB_s00c0_ce80*)this)->ce80(speedIndex, 0);
            if (f >= param) {
                idx = speedIndex;
                break;
            }
        }
        ++speedIndex;
    } while (speedIndex < 4);
    return idx;
}

// eastl::bitset<8> as retail inlines it: one word, both accessors check the range.
struct SpeedModifierBits {
    uint32_t mWord;
    bool test(uint32_t i) const
    {
        if (i < 8)
            return (mWord & (1u << (i % 32))) != 0;
        return false;
    }
    void set(uint32_t i, bool value)
    {
        if (i < 8) {
            if (value)
                mWord |= 1u << (i % 32);
            else
                mWord &= ~(1u << (i % 32));
        }
    }
};


// @ 0x00c0d0c0
void __thiscall CCB_s00c0_ce80::d0c0(uint32_t modifierBit, bool enable)
{
    SpeedModifierBits& modifiers = (SpeedModifierBits&)mSpeedModifierFlags;
    const bool wasSet = modifiers.test(modifierBit);
    modifiers.set(modifierBit, enable);
    if (enable == wasSet)
        return;
    const int delta = (enable && !wasSet) ? 1 : -1;
    switch (modifierBit) {
    case 7: mSpeedStateBuff += delta * 2; break;
    case 1:
    case 2:
    case 3: mSpeedStateBuff -= delta; break;
    case 4: mSpeedStateBuff += delta * -2; break;
    case 5: mSpeedStateBuff += mProfile->mRetailField5d0 * delta; break;
    case 6: mSpeedStateBuff += delta * -4; break;
    case 0: mSpeedStateBuff += delta; break;
    }
    const int speedState = mSpeedState;
    float speed;
    if (mbSprinting != 0)
        speed = ce80(2, 1) + GF((int)&sTuning_150c900);
    else
        speed = ce80(speedState, 0);
    GF((char*)this + 0x2a0) = speed;
}

// @ 0x00c0d1e0
__declspec(noinline) void __thiscall CCB_s00c0_ce80::d1e0(int param)
{
    void* p = (void*)mAnimCreature.get();
    if (p != 0) ((cAnimatingCreature_s00a0_27a0*)p)->SetMode((const int*)param, 1);
}

// @ 0x00c0d200
__declspec(noinline) void __thiscall CCB_s00c0_ce80::d200(int otherCreature, int animSlot)
{
    if (mAnimCreature != 0) {
        void* eax = *(void**)((char*)otherCreature + 0xb54);
        if (eax != 0) {
            void* ths = (void*)mAnimCreature.get();
            if (animSlot != -1) ((F_a062a0*)ths)->f((int)eax, animSlot);
            else ((anim_creature_s00a0_5c20*)ths)->SetTargetRoot((anim_creature_s00a0_5c20*)((int)eax));
        }
    }
}

extern "C" float g_1473c70;                                 // 0x01473c70
struct Velocity_s00c0d240 {
    float x, y, z;
    Velocity_s00c0d240(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Velocity_s00c0d240() {}
};
struct CreatureRef_s00c0d240 {
    cAnimatingCreature_s00a0_4d20* mpObject;
    void Set(cAnimatingCreature_s00a0_4d20* object)
    {
        if (object != mpObject) {
            cAnimatingCreature_s00a0_4d20* old = mpObject;
            mpObject = object;
            if (old)
                old->Release();
        }
    }
};
struct AnimMotion_s00c0d240 {                               // the part of the animated creature this function sets
    char pad00[0x3c];
    float mScale;                                           // +0x3c
    char pad40[0x154 - 0x40];
    int mMode;                                              // +0x154
    char pad158[4];
    CreatureRef_s00c0d240 mTarget;                          // +0x15c
    char pad160[4];
    Velocity_s00c0d240 mVelocity;                           // +0x164
};
struct SpeedSource_s00c0d240 {                              // interface at +0xc0 of the creature
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual float GetSpeed();                               // +0x74
};
static __forceinline const float& MaxSpeed_s00c0d240(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline AnimMotion_s00c0d240* Motion_s00c0d240(void* creature) { return (AnimMotion_s00c0d240*)creature; }

// @ 0x00c0d240
void __thiscall CCB_s00c0_ce80::d240()
{
    if (Motion_s00c0d240(mAnimCreature.get()) != 0) {
        float scaled = Motion_s00c0d240(mAnimCreature.get())->mScale * g_1473c70;
        float speed = -MaxSpeed_s00c0d240(scaled, ((SpeedSource_s00c0d240*)((char*)this + 0xc0))->GetSpeed());
        Velocity_s00c0d240 velocity(0.0f, speed, 0.0f);
        Motion_s00c0d240(mAnimCreature.get())->mMode = 1;
        Motion_s00c0d240(mAnimCreature.get())->mVelocity = velocity;
        Motion_s00c0d240(mAnimCreature.get())->mTarget.Set(0);
    }
    mbColorIsIdentity = 0;
}

// @ 0x00c0d310
float* __thiscall CCB_s00c0_ce80::d310(float* outPos, int unusedArg)
{
    float* pu = (float*)(*(void*(__thiscall*)(void*))((*(void***)((char*)this + 0x8c))[0x2c / 4]))((char*)this + 0x8c);
    outPos[0] = pu[0];
    outPos[1] = pu[1];
    outPos[2] = pu[2];
    return outPos;
}

// Bounded retail views: the bundle container is the creature's +0x34 base,
// and its spatial interface is at +0xc0. Generated dev layouts differ here.
struct BundleSpatialView {
    struct VTable {
        void* mBeforeGetPosition[0x2c / 4];
        const cSPVector3& (__thiscall* GetPosition)(const BundleSpatialView*);
        void* mMethodsBeforeSetPosition[2];
        void (__thiscall* SetPosition)(BundleSpatialView*, const cSPVector3&);
    };
    VTable* mpVTable;
    const cSPVector3& GetPosition() const { return mpVTable->GetPosition(this); }
};
struct CreatureBundleView {
    uint32_t mGameData[0x34 / 4];
    BundleSpatialView mSpatial;
    uint32_t mBundleState[(0x130 - 0x38) / 4];
    uint32_t mPlacementState;
};
struct CreatureGameDataView : EA::COM::IRefCount {
    uint32_t mGameData[0x30 / 4];
};
struct CreatureBundleContainerView {
    virtual ~CreatureBundleContainerView();
    virtual void GetBundlePosition();
    virtual void OnAddItem(CreatureBundleView* bundle);
    uint32_t mBundleList[5];
    EA::COM::IRefCount* mpOwner;
    int mContainerCapacity;
    float mBundleCapacity;
};
struct CreatureBundleOwnerView : CreatureGameDataView, CreatureBundleContainerView {
    uint32_t mInteractionState[(0xc0 - 0x58) / 4];
    BundleSpatialView mSpatial;
    virtual void OnAddItem(CreatureBundleView* bundle);
};

// @ 0x00c0d340
void CreatureBundleOwnerView::OnAddItem(CreatureBundleView* bundle)
{
    BundleSpatialView::VTable* methods = bundle->mSpatial.mpVTable;
    BundleSpatialView* spatial = &mSpatial;
    bundle->mPlacementState = 0;
    methods->SetPosition(&bundle->mSpatial, spatial->mpVTable->GetPosition(spatial));
    EA::COM::IRefCount* previous = mpOwner;
    EA::COM::IRefCount* owner = this;
    if (owner != previous) {
        if (owner)
            owner->AddRef();
        mpOwner = owner;
        if (previous)
            previous->Release();
    }
}

// @ 0x00c0d3a0
extern const float C_13f9428;   // milliseconds to seconds (0x013f9428)
struct Creature_s00c0_d3a0 { char pad000[0xb4c]; void* mpBehavior; };
void __cdecl RunBehaviorTree(double time, void* root, void* creature, void* state, unsigned arg5e8, unsigned arg5fc);  // 0x00bc86e0

void __cdecl FUN_00c0d3a0(int creature)
{
    Creature_s00c0_d3a0* pCreature = (Creature_s00c0_d3a0*)creature;
    void* tree = pCreature->mpBehavior;
    if (!tree || *(void**)tree == 0)
        return;
    if (!SP::GonzagoSystem())
        return;
    if (!SP::GameTimeManager())
        return;
    const unsigned long long now = (unsigned long long)((F_b316c0*)SP::GameTimeManager())->f();
    const double time = (double)now;
    tree = pCreature->mpBehavior;
    RunBehaviorTree(time * C_13f9428, *(void**)tree, pCreature, (char*)tree + 0x1d0,
                    *(unsigned*)((char*)tree + 0x5e8), *(unsigned*)((char*)tree + 0x5fc));
}

struct R_s00c0d440 {
    static unsigned char g_01654c10[];
    static unsigned char g_01687a00[];
    static unsigned char g_0168d910[];
    static int __cdecl FUN_00b5b800(...);
};
struct il2c_vc0_s00c0d440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc1_s00c0d440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(float, int, int, int, int);
};
extern "C" unsigned char g_01687a1c[];
struct il2c_m1_00c0d440 {
    __forceinline void f_s00c0d440(float a4, int t1002, float& v_l16) {
        int t1018;
        __int64 t1022;
        int t1025;
        int t1028;
        float t1031;
        float t1041;
        float t1042;
        float t1043;
        int t1044;
        int t25;
        t1018 = (int)((SP::cSPTimer*)this)->IsRunning();
        do {
            if ((unsigned char)(t1018) != (unsigned char)0) {
                t1022 = (__int64)((SP::cSPTimer*)this)->GetElapsedTime();
                t1025 = (int)(*(int*)((char*)(t1002) + 2956));
                if ((unsigned __int64)(t1022) < (unsigned __int64)((unsigned int)(t1025))) {
                    v_l16 = (float)((float)(*(float*)R_s00c0d440::g_01687a00));
                    t25 = (int)(t1002);
                    ((CB*)t25)->ClampHunger((float)(v_l16));
                    break;
                }
            }
            t1028 = (int)((SP::cSPTimer*)this)->IsRunning();
            if ((unsigned char)(t1028) == (unsigned char)0) {
                t1031 = (float)(*(float*)((char*)(t1002) + 3004));
                if (!(t1031 != (float)(*(float*)R_s00c0d440::g_01687a00))) {
                    if ((int)*(int*)((char*)(t1002) + 2868) != (int)1) {
                        break;
                    }
                    ((SP::cSPTimer*)this)->Restart();
                    break;
                }
            }
            ((SP::cSPTimer*)this)->Stop();
            t1041 = (float)(*(float*)((char*)(t1002) + 3000));
            t1042 = (float)(t1041 * (float)(a4));
            t1043 = (float)(t1042 + (float)*(float*)((char*)(t1002) + 3004));
            v_l16 = (float)(t1043);
            t1044 = (int)(t1002);
            ((CB*)t1044)->ClampHunger((float)(v_l16));
        } while (0);
    }
};
// @ 0x00c0d440
void __thiscall CCB_s00c0_ce80::UpdateHunger(float param)
{
    float v_l16;
    float t1052;
    float t1053;
    int t1002 = (int)this;
    if ((unsigned char)((int)((il2c_vc0_s00c0d440*)((t1002 + 192)))->s22()) != (unsigned char)0) {
        if ((unsigned char)((unsigned char)((unsigned int)mGeneralFlags >> 8) & (unsigned char)1) == (unsigned char)0) {
            if ((int)SP::GetCurrentGameMode() != (int)R_s00c0d440::g_01654c10) {
                ((il2c_m1_00c0d440*)((int)(t1002 + 2960)))->f_s00c0d440(param, t1002, v_l16);
                if ((float)(1.0f) > (float)mHunger) {
                    ((il2c_vc1_s00c0d440*)((t1002 + 1448)))->s6((float)(((float)(((float)((float)(*(float*)g_01687a1c))) * (float)param))), (int)((-1)), 5, (int)((int)R_s00c0d440::g_0168d910), 0);
                }
            }
        }
    }
}

// @ 0x00c0d560
bool SP::cSPCreatureBase::CanHear(const SP::cSPCreatureBase* other, float scale, float dist) const
{
    if (other->mCurrentLoudness > 0.0f) {
        float range = BasePerception(this) * scale + other->mCurrentLoudness;
        if (fabsf(dist) > 0.0f)
            return dist < range;
        const cSPVector3& from = SpatialOf(this)->GetPosition();
        cSPVector3 offset = SpatialOf(other)->GetPosition() - from;
        dist = sqrtf(offset.y * offset.y + offset.x * offset.x + offset.z * offset.z) + 1e-8f;
        dist -= ((CreatureBase*)this)->GetSpatial().GetFootprintRadius() +
                ((CreatureBase*)other)->GetSpatial().GetFootprintRadius();
        return dist < range;
    }
    return false;
}

static inline float HeightOf(const cSPBoundingBox& box)
{
    return box.mMax.z - box.mMin.z;
}

// Copies the three components as a block, as the implicit Vector3Template copy does.
static inline cSPVector3 ToSPVector3(const RwVector3& v)
{
    cSPVector3 result;
    RwVector3* components = &result;
    *components = v;
    return result;
}

// v rotated by orientation (rw::math::fpu::QuaternionVectorTransform).
cSPVector3 __cdecl FUN_0099c1a0(const RwQuaternion& orientation, const RwVector3& v);   // 0x0099c1a0

// The creature's instance data; retail keeps it at +0x17c of cAnimatingCreature (the header has the dev offset).
static inline const nSPCreatureAnim::RetailCreatureInstanceData* InstanceOf(SP::cAnimatingCreature* animCreature)
{
    return *(const nSPCreatureAnim::RetailCreatureInstanceData**)((char*)animCreature + 0x17c);
}

// @ 0x00c0d660
cSPVector3 SP::cSPCreatureBase::GetHeadPosition() const
{
    if (((const F_d9030*)mProfile)->f(mAnimCreature).empty()) {
        // no mouth part: a point above and in front of the body
        const SP::cSpatialObject* spatial = SpatialOf(this);
        float height = HeightOf(spatial->GetLocalExtents()) * 0.6f;
        return spatial->GetPosition() + NormalizedSafe(spatial->GetPosition()) * height + spatial->GetFacing() * 0.6f;
    }
    const nSPCreatureAnim::RetailCreatureInstanceData* root = InstanceOf(mAnimCreature);
    const int mouthIndex = ((const F_d9030*)mProfile)->f(mAnimCreature)[0];
    const nSPCreatureAnim::RetailCreatureInstanceData* instance = InstanceOf(mAnimCreature);
    const nSPCreatureAnim::RetailCreatureBone& mouth = instance->mBonesBegin[mouthIndex];
    const RwQuaternion& orientation = instance->rot;
    return ToSPVector3(FUN_0099c1a0(orientation, mouth.pos) + root->pos);
}

// @ 0x00c0d860
cSPVector3 SP::cSPCreatureBase::GetOverheadPosition() const
{
    const cSPVector3& position = *(const cSPVector3*)((F_a048a0_s00a0_48a0*)mAnimCreature.get())->f();
    RwVector3 up = NormalizedSafe(position);
    const cSPVector3& top = SpatialOf(this)->GetLocalExtents().mMax;
    RwVector3 offset = up * (top.z + 0.2f);
    return position + offset;
}

// @ 0x00c0d950
void __thiscall CCB_s00c0_ce80::d950(char useStyle)
{
    mbShouldUseMovementStyle = (unsigned char)useStyle;   // an unsigned char member: a bool member would normalise it (setne) and grow the function
    *(uint8_t*)((char*)mAnimCreature.get() + 0x84) = (uint8_t)useStyle;
}

// @ 0x00c0d970
struct IdentityColorRGB { uint32_t r, g, b; };
struct IdentityColorTarget {
    char pad[0x74];
    IdentityColorRGB color;   // +0x74
    float alpha;              // +0x80
};
void __thiscall CCB_s00c0_ce80::d970(float* color)
{
    IdentityColorTarget* t = (IdentityColorTarget*)mAnimCreature.get();
    t->color = *(IdentityColorRGB*)color;
    t = (IdentityColorTarget*)mAnimCreature.get();
    t->alpha = 1.0f;
}

struct V3_c0d9b0 {
    float x, y, z;
    V3_c0d9b0() {}
    V3_c0d9b0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_c0d9b0 operator*(const float& s) const { return V3_c0d9b0(x * s, y * s, z * s); }
    V3_c0d9b0 operator-() const { return V3_c0d9b0(-x, -y, -z); }
};
struct Box_c0d9b0;
struct Bounds_c0d9b0 {
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0c();
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1c();
    virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2c();
    virtual void _v30(); virtual float GetRadius(); virtual void _v38(); virtual void _v3c();
    virtual void _v40(); virtual void _v44(); virtual void _v48(); virtual void _v4c();
    virtual void _v50(); virtual void _v54(); virtual void _v58(); virtual void _v5c();
    virtual void _v60(); virtual void SetBox(Box_c0d9b0* b, float w);
};
struct Box_c0d9b0 {
    V3_c0d9b0 mn, mx;
    Box_c0d9b0() {}
};
// @ 0x00c0d9b0
__declspec(noinline) void __thiscall CCB_s00c0_ce80::d9b0()
{
    void* c = (void*)mAnimCreature.get();
    const float& f = GF((char*)c + 0x3c);
    void* b = mProfile;
    const V3_c0d9b0& dim = *(const V3_c0d9b0*)((char*)b + 0x554);
    V3_c0d9b0 size = dim * f;
    V3_c0d9b0 half = size * -0.5f;
    V3_c0d9b0 neg = -half;
    Bounds_c0d9b0* self = (Bounds_c0d9b0*)((char*)this + 0xc0);
    float r = self->GetRadius();
    Box_c0d9b0 box;
    box.mn.x = half.x; box.mn.y = half.y; box.mn.z = 0.0f;
    box.mx.x = neg.x; box.mx.y = neg.y; box.mx.z = size.z;
    self->SetBox(&box, 1.0f);
    G32((char*)self + 0x50) |= 0x20;
    GF((char*)this + 0x124) = r;
    GF((char*)this + 0x13c) = r;
}

// @ 0x00c0dac0
int __thiscall CCB_s00c0_ce80::dac0()
{
    int u = ((C_s00c0_bd70*)this)->FindIndex(0x25);
    if ((*(int(__thiscall*)(void*, int))((*(void***)this)[0xb4 / 4]))(this, u) == 0)
        u = ((C_s00c0_bd70*)this)->FindIndex(0x54);
    if ((*(int(__thiscall*)(void*, int))((*(void***)this)[0xb4 / 4]))(this, u) == 0)
        return ((C_s00c0_bd70*)this)->FindIndex(0x4d);
    return u;
}

// @ 0x00c0db10
int __thiscall CCB_s00c0_ce80::db10()
{
    int u = ((C_s00c0_bd70*)this)->FindIndex(0x1e);
    if ((*(int(__thiscall*)(void*, int))((*(void***)this)[0xb4 / 4]))(this, u) == 0)
        u = ((C_s00c0_bd70*)this)->FindIndex(0x3e);
    if ((*(int(__thiscall*)(void*, int))((*(void***)this)[0xb4 / 4]))(this, u) == 0)
        return ((C_s00c0_bd70*)this)->FindIndex(0x4a);
    return u;
}

// @ 0x00c0db60
int __thiscall CCB_s00c0_ce80::db60()
{
    if (*(int*)((char*)this + 0xa94) != 0)
        return *(int*)(*(int*)((char*)this + 0xa94) + 0x180);
    return *(int*)((char*)this + 0x9c);
}

// 0x00b3d320 takes no arguments (`mov eax,[g]; ret`): the game mode and the flag
// pushed around it are the arguments of GetPropertyList (0x00b1daf0).
struct cPropList_s00c0_db80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, EA::Variant** out);   // +0x24
};
struct cGameModeMgr_s00c0_db80 {
    cPropList_s00c0_db80* GetPropertyList(int mode, int flag);   // 0x00b1daf0 (thiscall, ret 8)
};
extern const float g_1486114;
#define g_1486114_s00c0_db80 g_1486114

static inline void GetFloatProp_s00c0_db80(cPropList_s00c0_db80* list, uint32_t id, float* out)
{
    EA::Variant* value;
    if (list->GetProperty(id, &value) && value->mTypeId == 0xd)
        *out = *value->GetFloat();
}

// @ 0x00c0db80
float __cdecl FUN_00c0db80(float amount, int creature)
{
    cPropList_s00c0_db80* list =
        ((cGameModeMgr_s00c0_db80*)SP::GameModeManager())->GetPropertyList(SP::GetCurrentGameMode(), 1);
    float factorA = _Tolerance;
    float factorC = kPlenEpsilon;
    float factorB = g_1486114_s00c0_db80;
    if (list != 0) {
        GetFloatProp_s00c0_db80(list, 0x7422b3b, &factorA);
        GetFloatProp_s00c0_db80(list, 0x760c17c, &factorB);
        GetFloatProp_s00c0_db80(list, 0x760c181, &factorC);
    }
    float kept = factorC * amount;
    float* pReserve = (float*)(creature + 0xe58);
    float* pMax = (float*)(creature + 0xe5c);
    *pReserve = kept * factorB * factorA + *pReserve;
    *pReserve = *(*pReserve > *pMax ? pMax : pReserve);
    return amount - kept;
}

struct CreatureModePropertyManager {
    const SP::cPropertyList* GetProperties(SP::eGameMode mode, bool usePlanet); // 0x00b1daf0
};
extern const float g_13eb8a0;
#define kCreatureSizeReduction g_13eb8a0

struct CreatureSizeProperty {
    float mReduction;
    const EA::Variant* mpProperty;
};

// @ 0x00c0dcb0
float __cdecl FUN_00c0dcb0(float size)
{
    const SP::cPropertyList* properties =
        ((CreatureModePropertyManager*)SP::GameModeManager())->GetProperties(SP::GetCurrentGameMode(), true);
    CreatureSizeProperty value;
    value.mReduction = kCreatureSizeReduction;
    if (properties) {
        properties->GetProperty(0x7422b3b, &value.mpProperty);
        if (properties->GetProperty(0x760c184, &value.mpProperty) &&
            value.mpProperty->mTypeId == EA::Variant::kTypeFloat)
            value.mReduction = *value.mpProperty->GetFloat();
    }
    return size - value.mReduction * size;
}

// @ 0x00c0dd40
void __thiscall CCB_s00c0_ce80::dd40(float* pVec)
{
    ((VecThing*)this)->Set3(pVec);
    char* eax = *(char**)((char*)this + 0xa94);
    if (eax != 0) {
        *(int*)(eax + 4) = *(int*)pVec;
        *(int*)(eax + 8) = *(int*)((char*)pVec + 4);
        *(int*)(eax + 0xc) = *(int*)((char*)pVec + 8);
    }
}

// @ 0x00c0dd70
void __thiscall CCB_s00c0_ce80::dd70(float* pVec, float scale)
{
    char* p = (char*)mAnimCreature.get();
    if (p != 0) {
        *(int*)(p + 0x44) = *(int*)pVec;
        *(int*)(p + 0x48) = *(int*)((char*)pVec + 4);
        *(int*)(p + 0x4c) = *(int*)((char*)pVec + 8);
        char* q = (char*)mAnimCreature.get();
        *(float*)(q + 0x40) = scale;
    }
}

struct il2c_fs4_s00c0ddb0 { float f0; float f1; float f2; float f3; };
// @ 0x00c0ddb0
void __thiscall CCM_s00c0_ddb0::ddb0(float* pVec)
{
    il2c_fs4_s00c0ddb0 v_g16;
    ((VecThing*)this)->Set4((float *)pVec);
    int t1008 = *(int*)((char*)this + 2708);
    if (t1008 != 0) {
        v_g16.f0 = *(float*)((char*)pVec + 4);
        v_g16.f1 = (float)-*(float*)(char*)pVec;
        v_g16.f2 = *(float*)((char*)pVec + 12);
        v_g16.f3 = (float)-*(float*)((char*)pVec + 8);
        *(il2c_fs4_s00c0ddb0*)((char*)t1008 + 16) = v_g16;
    }
}

// @ 0x00c0dfb0
__declspec(noinline) void* __thiscall CCM_s00c0_ddb0::dfb0(int param)
{
    void* p = mAnimCreature;
    if (p != 0) {
        p = ((CCMInner*)p)->mpTable_17c;
        return ((nSPCreatureAnim::RetailCreatureInstanceData*)p)->FindFirstEffect(param);
    }
    return 0;
}

// @ 0x00c0dfd0
void* __thiscall CCM_s00c0_ddb0::dfd0(int param)
{
    CCMInner* p = (CCMInner*)mAnimCreature.get();
    if (p != 0) {
        F_cab60* t = p->mpTable_17c;
        char* r = (char*)((nSPCreatureAnim::RetailCreatureInstanceData*)t)->FindFirstEffect(param);
        if (r != 0) return *(void**)(r + 0x8c);
    }
    return 0;
}

// @ 0x00c0e000
__declspec(noinline) char __thiscall CCM_s00c0_ddb0::e000(int animId, int newValue)
{
    char ok = 0;
    CCMInner* p = (CCMInner*)mAnimCreature.get();
    if (p != 0) {
        F_cab60* t = p->mpTable_17c;
        char* r = (char*)((nSPCreatureAnim::RetailCreatureInstanceData*)t)->FindFirstEffect(animId);
        if (r != 0 && newValue != -1) {
            *(int*)(r + 8) = newValue;
            ok = 1;
        }
    }
    return ok;
}

// @ 0x00c0e040
__declspec(noinline) void* __thiscall CCM::e040()
{
    char* c = (char*)mAnimCreature.get();
    uint32_t animHandle = 0;
    if (c != 0) {
        void* vt = *(void**)c;
        ((void(__thiscall*)(void*, void*, int, int, int))(*(void**)((char*)vt + 0x58)))(
            c, &animHandle, 0, 0, 0);
    }
    return (void*)animHandle;
}

// @ 0x00c0e070
__declspec(noinline) bool __thiscall CCM_s00c0_ddb0::e070(int animId)
{    char* c = (char*)mAnimCreature.get();
    if (c != 0 && *(int*)(c + 0x184) != 0) {
        _ReadWriteBarrier();
        char* r = (char*)FindGoalByHandle(*(QueuedBlender**)(c + 0x184), (unsigned int)(void*)animId);
        if (r != 0) return *(int*)(r + 0xc0) != 0;
        return 0;
    }
    return 1;
}

struct il2c_vc0_s00c0e0c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int, int, int);
};
// @ 0x00c0e0c0
bool __thiscall CCM::e0c0(int animId)
{
    int t1002 = (int)this;
    if ((int)(*(int*)((char*)t1002 + 2900)) != 0) {
        int t1003 = *(int*)((char*)t1002 + 2900);
        int v_l4 = 0;
        ((il2c_vc0_s00c0e0c0*)t1003)->s22((int)(((int)((int)&v_l4))), 0, 0, 0);
        return !(v_l4 != (int)animId && (unsigned char)(((int)((cAnimatingCreature_s00a0_27a0*)(((int)(*(int*)((char*)t1002 + 2900)))))->QueryA((int)animId))) == 0);
    }
    return (bool)((0));
}

// the parts of the animation library's creature these queries use
struct MotionGoal { char pad00[0xc0]; int mState; };          // +0xc0
struct MotionCreature {
    char  pad000[0x184];
    void* mpBlender;                                          // +0x184
    MotionGoal* FindGoal(int motion) const { return (MotionGoal*)FUN_009ff6f0(mpBlender, (void*)motion); }
};

// whether the creature is done with the motion `anim` (0: the one it plays now)
static __forceinline int IsMotionDone(const CCM_s00c0_ddb0* self, const int& anim)
{
    return ((cAnimatingCreature_s00a0_3da0*)self->mAnimCreature.get())->IsBlendingOut(anim)
        || ((F_a02b20*)self->mAnimCreature.get())->f(anim)
        || (((cAnimatingCreature_s00a0_3da0*)self->mAnimCreature.get())->IsPlayingInfinite(anim)
            && ((cAnimatingCreature_s00a0_3da0*)self->mAnimCreature.get())->FUN_00a049f0(anim) >= 1.0f);
}

// @ 0x00c0e120
char __thiscall CCM_s00c0_ddb0::e120(int animId)
{
    char* p = *(char**)((char*)mAnimCreature.get() + 0x184);
    for (int i = 0; i < 0x10; ++i) {
        int v = ((int*)(p + 0xf4c))[i];
        if (v != -1 && *(int*)(v * 0xf0 + (int)p + 0xe0) == animId) return 1;
    }
    return 0;
}

// @ 0x00c0e170
char __thiscall CCM_s00c0_ddb0::e170(int animId)
{
    if (mAnimCreature.get() == 0)
        return 1;
    if (animId != 0) {
        uint32_t current = 0;
        ((cAnimatedCreature*)mAnimCreature.get())->GetCurrentAnimation(&current, 0, 0, 0);
        if (current != 0) {
            if (animId != (int)current)
                return !((cAnimatingCreature_s00a0_27a0*)mAnimCreature.get())->QueryA(animId);
            return IsMotionDone(this, 0);
        }
    } else {
        MotionGoal* goal = (MotionGoal*)FindGoalByHandle(
            (QueuedBlender*)((MotionCreature*)mAnimCreature.get())->mpBlender, (unsigned int)mMostRecentAnimHandle);
        if (goal != 0)
            return goal->mState != 0 ? IsMotionDone(this, (const int&)mMostRecentAnimHandle) : 0;
    }
    return 1;
}

// @ 0x00c0e2c0
__declspec(noinline) bool __thiscall CCM_s00c0_ddb0::e2c0(int animId)
{
    if (((MotionCreature*)mAnimCreature.get()) == 0 || ((MotionCreature*)mAnimCreature.get())->mpBlender == 0)
        return true;
    MotionGoal* goal = ((MotionCreature*)mAnimCreature.get())->FindGoal(animId);
    if (goal != 0)
        return goal->mState != 0 && (((cAnimatingCreature_s00a0_3da0*)mAnimCreature.get())->IsBlendingOut(animId) || ((F_a02b20*)mAnimCreature.get())->f(animId) || (((cAnimatingCreature_s00a0_3da0*)mAnimCreature.get())->IsPlayingInfinite(animId) && ((cAnimatingCreature_s00a0_3da0*)mAnimCreature.get())->FUN_00a049f0((int)mMostRecentAnimHandle) >= 1.0f));
    return true;
}

// @ 0x00c0e370
void* __thiscall CCM::e370()
{
    char* c = (char*)mAnimCreature.get();
    uint32_t outValue = 0;
    if (c != 0) {
        void* vt = *(void**)c;
        ((void(__thiscall*)(void*, int, int, void*, int))(*(void**)((char*)vt + 0x58)))(
            c, 0, 0, &outValue, 0);
    }
    return (void*)outValue;
}

// @ 0x00c0e3a0
float __thiscall CCM_s00c0_ddb0::e3a0()
{
    char* c = (char*)mAnimCreature.get();
    float outValue = 0.0f;
    if (c != 0) {
        void* vt = *(void**)c;
        ((void(__thiscall*)(void*, void*, void*, int, int))(*(void**)((char*)vt + 0x58)))(
            c, 0, &outValue, 0, 0);
    }
    return outValue;
}

// @ 0x00c0e3d0
char __thiscall CCM_s00c0_ddb0::e3d0()
{
    char* c = *(char**)((char*)this + 0xa94);
    if (c == 0) return 1;
    uint32_t outValue = 0;
    void* vt = *(void**)c;
    ((void(__thiscall*)(void*, void*, int, int, int))(*(void**)((char*)vt + 0x58)))(
        c, &outValue, 0, 0, 0);
    if (outValue != 0) {
        void* lm = SP::CreatureAnimManager();
        char* r = (char*)((void*(__thiscall*)(void*, uint32_t))(*(void**)((char*)*(void**)lm + 0x40)))(
            lm, outValue);
        if (r != 0) return *(char*)(r + 0x1d);
    }
    return 1;
}

// @ 0x00c0e420
char __thiscall CCM_s00c0_ddb0::e420()
{
    void* lm = SP::CreatureAnimManager();
    char* c = (char*)mAnimCreature.get();
    uint32_t outValue = 0;
    if (c != 0) {
        void* vt = *(void**)c;
        ((void(__thiscall*)(void*, void*, int, int, int))(*(void**)((char*)vt + 0x58)))(
            c, &outValue, 0, 0, 0);
    }
    char* r = (char*)((void*(__thiscall*)(void*, uint32_t))(*(void**)((char*)*(void**)lm + 0x40)))(
        lm, outValue);
    return (r != 0 && *(char*)(r + 0x1c) != 0) ? 1 : 0;
}

namespace SP { extern const double kDMilli; }
#define gSecondsPerTick SP::kDMilli

// @ 0x00c0e480
double SP::cSPCreatureBase::GetTime()
{
    static EA::Stopwatch timer(4, 1);
    return (double)timer.GetElapsedTime() * gSecondsPerTick;
}

// @ 0x00c0e4f0
__declspec(noinline) float __thiscall CCM::e4f0()
{
    if (SP::GetCurrentGameMode() == 0x1654c10
        && *(int*)(G32((int)&g_16c7aa4) + 0xcc) == 2
        && this != 0) {
        int r = (int)((VQuery3*)this)->Query(0xd0036e08);
        bool bFlag = ((mGeneralFlags >> 9) & 1) != 0;
        if (r != 0 && !bFlag) {
            void* q = ((CreatureBase_s00c0_45a0*)(void*)r)->Sub4750();
            if (q != 0) return GF((char*)q + 0x484);
        }
    }
    char* e = (char*)mpCurrentArchetype;
    if (e != 0) {
        float v = GF(e + 0x34c);
        if (v >= 0.0f) return v;
    }
    return GF((int)&sTuning_150c8bc);
}

// @ 0x00c0e580
void* __thiscall CCM_s00c0_ddb0::e580()
{
    char* c = (char*)mAnimCreature.get();
    if (c != 0) {
        float* p = ((float*)((F_a048a0_s00a0_48a0*)c)->f());
        if (p[0] != GF((int)&gCreatureZeroVector.x) || p[1] != GF((int)&gCreatureZeroVector.y) || p[2] != GF((int)&gCreatureZeroVector.z)) {
            return ((float*)((F_a048a0_s00a0_48a0*)mAnimCreature.get())->f());
        }
    }
    void* self = (char*)this + 0xc0;
    return ((void*(__thiscall*)(void*))((*(void***)self)[0x2c / 4]))(self);
}

// @ 0x00c0e5f0
void __thiscall CCM_s00c0_ddb0::e5f0(float newValue)
{
    char* p = *(char**)((char*)this + 0xa94);
    if (p != 0) {
        GF(p + 0x3c) = newValue;
        SP::GetCurrentGameMode();
    }
    if (newValue != GF((char*)this + 0x64)) {
        GF((char*)this + 0x64) = newValue;
        GF((char*)this + 0x7c) = newValue;
        ((CCB_s00c0_ce80*)((char*)this - 0xc0))->d9b0();
    }
}

// @ 0x00c0e640
void __thiscall CCM_s00c0_ddb0::e640(int value)
{
    char* p = (char*)mAnimCreature.get();
    if (p != 0) *(int*)(p + 0x170) = value;
}

// @ 0x00c0e660
int __thiscall CCM::e660()
{
    char* b = (char*)mProfile;
    struct IntVec { int* mpBegin; int* mpEnd; };
    IntVec* v = (IntVec*)(b + 0x6d4);
    return (int)(v->mpEnd - v->mpBegin);
}

// @ 0x00c0e680
int __thiscall CCM_s00c0_ddb0::e680(int index)
{
    if (index == -1) return 0;
    char* b = (char*)mProfile;
    return *(int*)(*(int*)(b + 0x6d4) + index * 4);
}


static __forceinline bool HasGeneralFlag(const SP::cSPCreatureBase* creature, int bit)
{
    return (creature->mGeneralFlags >> bit) & 1;
}
// cSPCreatureBase::IsAvatarSpecies is slot 52 (+0xd0) in retail; the generated class puts it one slot later
static __forceinline bool IsOfAvatarSpecies(SP::cSPCreatureBase* creature)
{
    return ((bool(__thiscall*)(void*))(*(void***)creature)[52])(creature);
}

static __forceinline bool IsBabyCreature(SP::cSPCreatureBase* creature)
{
    return ((bool(__thiscall*)(void*))(*(void***)creature)[53])(creature);
}

int __fastcall GetNumPosseMembers(void* posse);   // 0x00d52df0
int __fastcall GetMaxPosseMembers(void* posse);   // 0x00d52e10

// @ 0x00c0e6a0
// What the player's species or tribe wants from this creature: 0 none, 1 to 3 by the relationship, 4 to join the posse.
int __thiscall CCM_s00c0_ddb0::e6a0()
{
    int goal = 0;
    void* member = this ? ((VQuery3*)this)->Query(0x4f176642) : 0;
    if (member && ((F_c232c0*)member)->f()) {
        SP::cGameData* playerTribe = (SP::cGameData*)((F_bfc5f0*)SP::NounManager())->f();
        int relationLevel = ((RelBook*)SP::RelationshipManager())->GetRelLevel(
            ((SP::cGameData*)member)->GetPoliticalID(), playerTribe->GetPoliticalID(), 1);
        bool isBaby = IsBabyCreature(this);
        switch (relationLevel) {
        case 1:
            if (!isBaby)
                goal = 3;
            break;
        case 2:
            if (!isBaby)
                goal = 2;
            break;
        case 3:
            if (!isBaby)
                goal = 1;
            break;
        }
    } else {
        int relation = ((F_ba3f90*)SP::SpeciesRelationshipManager())->f(&mSpeciesKey, (CB*)SP::NounManager()->GetAvatar(), (unsigned int)this);
        bool isAvatarSpecies = IsOfAvatarSpecies(this);
        bool isBaby = IsBabyCreature(this);
        switch (relation) {
        case 6:
            if (SP::GetCurrentGameMode() == 0x1654c01 || SP::GetCurrentGameMode() == 0x1654c10) {
                void* posse = PosseSim_Instance();
                if (!HasGeneralFlag(this, 8) && GetNumPosseMembers(posse) != GetMaxPosseMembers(posse))
                    goal = 4;
            }
            break;
        case 4:
            if (SP::GetCurrentGameMode() == 0x1654c10 || (!isAvatarSpecies && !isBaby))
                goal = 1;
            break;
        case 3:
            if (SP::GetCurrentGameMode() == 0x1654c10 || !isBaby)
                goal = 2;
            break;
        case 1:
        case 2:
            if (SP::GetCurrentGameMode() == 0x1654c10)
                goal = 0;
            else if (!isBaby)
                goal = 3;
            break;
        case 5:
            if (SP::GetCurrentGameMode() == 0x1654c10)
                goal = 0;
            else if (((cAgentOrderManager*)*(void**)((char*)this + 0xb48))->FindSlot(2, 1, 0, 0) != -1)
                goal = 3;
            break;
        }
    }
    return goal;
}

// @ 0x00c0e8d0
char __thiscall CCM_s00c0_ddb0::e8d0(int otherAddr, int relationKind) {
    SP::cSPCreatureBase* other = (SP::cSPCreatureBase*)otherAddr;
    if ((mProfile == other->mProfile && SP::GetCurrentGameMode() != 0x1654c10)
        || (HasGeneralFlag(this, 8) && (HasGeneralFlag(other, 8) || HasGeneralFlag(other, 9))))
        return true;
    if (SP::GetCurrentGameMode() != 0x1654c10) {
        if (IsOfAvatarSpecies(this) && HasGeneralFlag(other, 8))
            return true;
    } else {
        if (HasGeneralFlag(this, 9) && HasGeneralFlag(other, 8))
            return true;
    }

    F_ba3f90* relationships = (F_ba3f90*)SP::SpeciesRelationshipManager();
    if (relationships) {
        if (HasGeneralFlag(this, 8)) {
            // general flag 8: the relationship is the avatar's
            switch (relationKind) {
            case 3:
                if (relationships->f(&other->mSpeciesKey, (CB*)SP::NounManager()->GetAvatar(), (unsigned int)other) == 3)
                    return true;
                /* fallthrough */
            case 4:
                if (relationships->f(&other->mSpeciesKey, (CB*)SP::NounManager()->GetAvatar(), (unsigned int)other) == 4)
                    return true;
                /* fallthrough */
            case 6:
                if (relationships->f(&other->mSpeciesKey, (CB*)SP::NounManager()->GetAvatar(), (unsigned int)other) == 6)
                    return true;
            }
        } else {
            if (SP::GetCurrentGameMode() == 0x1654c10 && !HasGeneralFlag(other, 9) && !HasGeneralFlag(this, 9)) {
                CreatureBase_s00c0_45a0* theirs = (CreatureBase_s00c0_45a0*)FUN_00ac8960((VObj*)other);
                CreatureBase_s00c0_45a0* mine = (CreatureBase_s00c0_45a0*)FUN_00ac8960((VObj*)this);
                if (theirs && mine) {
                    int theirKind = theirs->Sub4790();
                    int myKind = mine->Sub4790();
                    return theirKind == myKind && myKind != 1;
                }
                return false;
            }
            switch (relationKind) {
            case 3:
                if (relationships->f(&other->mSpeciesKey, (CB*)this, (unsigned int)other) == 3)
                    return true;
                /* fallthrough */
            case 4:
                if (relationships->f(&other->mSpeciesKey, (CB*)this, (unsigned int)other) == 4)
                    return true;
                /* fallthrough */
            case 6:
                if (relationships->f(&other->mSpeciesKey, (CB*)this, (unsigned int)other) == 6)
                    return true;
            }
        }
    }
    return false;
}

// Assigns component by component, as cSPVector3::operator=(const RwVector3&) does.
static inline void SetVector(cSPVector3& out, const RwVector3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}
static inline RwVector3 Offset(const RwVector3& from, const RwVector3& to)
{
    RwVector3 offset;
    offset.x = to.x - from.x;
    offset.y = to.y - from.y;
    offset.z = to.z - from.z;
    return offset;
}
static inline float Length(const RwVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline RwVector3 UnitVector(const RwVector3& v)
{
    return v * (1.0f / Length(v));
}
static __forceinline RwVector3 WithLength(const RwVector3& v, float length)
{
    return UnitVector(v) * length;
}
static inline RwVector3 operator-(const RwVector3& v)
{
    RwVector3 negated;
    negated.x = -v.x;
    negated.y = -v.y;
    negated.z = -v.z;
    return negated;
}

// @ 0x00c0eae0
// Turns the head towards the target: blends the point the creature looks at with one along the new direction.
void Simulator_cCreatureBase::UpdateLookAt(const LookAtTarget& target)
{
    const cSPVector3 position = SpatialOf((const SP::cSPCreatureBase*)this)->GetPosition();
    RwVector3 direction = Offset(position, target.mPosition);
    const float distance = Length(direction);
    if (distance > gLookAtMinDistance) {
        direction = ToSPVector3(WithLength(direction, 1.0f));
    } else {
        // too close: look along the body's rest axis
        const cSPVector3 axis = gLookAtRestAxis;
        cSPVector3 facing(-axis);
        SetVector(facing, RotateVector(facing, mpAnimatedCreature->mOrientation));
        if (!(unsigned char)IsValidDirection((const sp7a0::Vec_s005ab7a0&)facing))
            SetVector(facing, -axis);
        direction = facing;
    }

    const float oldWeight = gLookAtBlend;
    const float newWeight = 1.0f - gLookAtBlend;
    const cSPVector3 lookAt =
        mpAnimatedCreature->mLookAt * oldWeight + (position + direction * gLookAtDistance) * newWeight;
    if (mpAnimatedCreature != 0) {
        AnimatedCreature* const& anim = mpAnimatedCreature;
        ((cAnimatingCreature_s00a0_27a0*)anim)->SetMode((const int*)&lookAt, true);
    }
}

struct il2c_gm0_s00c0ed60 { void m(); };
typedef void (il2c_gm0_s00c0ed60::*il2c_gp0_s00c0ed60)();
struct il2c_vc1_s00c0ed60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc2_s00c0ed60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc3_s00c0ed60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc4_s00c0ed60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5_s00c0ed60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s00c0ed60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
extern "C" unsigned char g_01654c02[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c0d240_s00c0ed60 { void FUN_00c0d240(); };
extern "C" int __cdecl TribeMissionManager(...);
struct il2c_m1_00c0ed60 {
    __forceinline void f_s00c0ed60(int t1004) {
        int t1028;
        int t1029;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            if ((int)*(int*)((char*)(t1028) + 340) == (int)0) {
                t1029 = (int)(t1004);
                ((C_00c0d240_s00c0ed60*)(t1029))->FUN_00c0d240();
            }
        }
    }
};
// @ 0x00c0ed60
void Simulator_cCreatureBase::SetCreatureTarget(cCombatant* pTarget, bool bFlag, int nIntention)
{
    int t1059, t1065;
    mTargetFlag = (unsigned char)(unsigned char)((unsigned char)bFlag);
    *(int*)((char*)this + 2932) = (int)nIntention;
    if ((int)mpSteeringTarget != (int)pTarget) {
        if ((int)pTarget != 0) {
            int t1009 = *(volatile int*)&mpSteeringTarget;
            if ((int)pTarget != t1009) {
                (((il2c_gm0_s00c0ed60*)pTarget)->*(*(il2c_gp0_s00c0ed60*)&(*(int*)((char*)*(int*)(char*)pTarget + 96))))();
                *(int*)&mpSteeringTarget = (int)pTarget;
                if (t1009 != 0) {
                    ((il2c_vc1_s00c0ed60*)t1009)->s25();
                }
            }
        } else {
            int t1022 = *(volatile int*)&mpSteeringTarget;
            if (t1022 != 0) {
                mpSteeringTarget = 0;
                ((il2c_vc2_s00c0ed60*)t1022)->s25();
            }
            ((il2c_m1_00c0ed60*)((int)((int)this + 2900)))->f_s00c0ed60((int)this);
        }
        if ((unsigned char)((int)((il2c_vc3_s00c0ed60*)(((int)this + 192)))->s22()) != (unsigned char)0) {
            int t1039 = *(int*)&mpSteeringTarget;
            if (t1039 != 0) {
                if (((int)((il2c_vc4_s00c0ed60*)t1039)->s4()) != ((int)((il2c_vc5_s00c0ed60*)((int)this + 1448))->s4())) {
                    if ((int)SP::GetCurrentGameMode() == (int)g_01654c02) {
                        ((TM*)TribeMissionManager())->SetMission((void*)(((il2c_vc6_s00c0ed60*)(*(int*)&mpSteeringTarget))->s3()));
                    }
                }
            }
        }
    }
}

// @ 0x00c0ee70
void* Simulator_cCreatureBase::GetTargetAsCreature()
{
    IRefCounted* pTarget = mpSteeringTarget;
    if (pTarget != nullptr)
        return pTarget->QueryTarget((const void*)0xce9f6639);
    return nullptr;
}

// @ 0x00c0ee90
void* Simulator_cCreatureBase::ApplyCombatTarget()
{
    IRefCounted* pSteering = mpSteeringTarget;
    if (pSteering != nullptr) {
        IRefCounted* pTarget = (IRefCounted*)pSteering->Query();
        if (pTarget != nullptr) {
            if (pTarget->v20() == 0x18eb45e)
                return pTarget;
        }
    }
    return nullptr;
}

struct tVec_00c0eec0 {
    float x, y, z;
    __forceinline tVec_00c0eec0() {}
    __forceinline tVec_00c0eec0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline tVec_00c0eec0(const tVec_00c0eec0& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline tVec_00c0eec0& operator=(const tVec_00c0eec0& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline tVec_00c0eec0 operator*(float s) const { return tVec_00c0eec0(x * s, y * s, z * s); }
    __forceinline void operator+=(const tVec_00c0eec0& v) { x = v.x + x; y = v.y + y; z = v.z + z; }
};
extern uint32_t const kMaxGlideTime;    // 0x01571738
extern float const kGlideScale;         // 0x01571734
struct tGlideTarget_00c0eec0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54();
    virtual void GetCurrentAnimation(uint32_t* out, int a, int b, int c);   // +0x58
};
struct tGlideBody_00c0eec0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const tVec_00c0eec0& GetPosition();                                 // +0x2c
    __forceinline const tVec_00c0eec0& GetVelocity() { return *(const tVec_00c0eec0*)((Loco_s00d2_0610*)this)->GetVelocity(); }
    __forceinline void OffsetPosition(const tVec_00c0eec0& offset, bool now) { ((cMarkerOwner*)this)->AddMarker((const float*)&offset, now); }
};
struct tGlideSpecies_00c0eec0 { char mPad000[0x548]; float mGlideSpeed; char mPad54c[0x698 - 0x54c]; uint32_t mGlideLevel; };
struct tGlider_00c0eec0 {
    char mPad000[0xc0];
    tGlideBody_00c0eec0 mBody;              // +0xc0
    char mPad0c4[0x137 - 0xc4];
    bool mbLeaping;                         // +0x137
    char mPad138[0x2b0 - 0x138];
    int mnGlideState;                       // +0x2b0
    char mPad2b4[0xb20 - 0x2b4];
    tGlideSpecies_00c0eec0* mpSpecies;      // +0xb20
    char mPadb24[0xb54 - 0xb24];
    tGlideTarget_00c0eec0* mpAnimated;      // +0xb54
    uint32_t mFlags;                        // +0xb58
    char mPadb5c[0xe58 - 0xb5c];
    float mGlideEnergy;                     // +0xe58
    char mPade5c[0xe62 - 0xe5c];
    bool mbGlideEnded;                      // +0xe62
    bool mbGliding;                         // +0xe63
    uint32_t mnGlideTime;                   // +0xe64
};
static __forceinline float LengthSquared_00c0eec0(const tVec_00c0eec0& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// The same products summed x, z, y: the order the compiler was given for these.
static __forceinline float DotXZY_00c0eec0(const tVec_00c0eec0& a, const tVec_00c0eec0& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}
static __forceinline float LengthSquaredXZY_00c0eec0(const tVec_00c0eec0& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
static __forceinline tVec_00c0eec0 SafeUnit_00c0eec0(const tVec_00c0eec0& v) { return v * (1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }

// @ 0x00c0eec0
// Pushes a gliding creature away from the planet for this frame, and ends the glide after its longest time.
void Simulator_cCreatureBase::UpdateGlideMotion(uint32_t nDelta, bool bGliding)
{
    tGlider_00c0eec0* const self = (tGlider_00c0eec0*)this;
    self->mnGlideTime += nDelta;
    if (bGliding) {
        if (self->mnGlideTime > kMaxGlideTime) {
            self->mnGlideTime = 0;
            self->mbGliding = false;
        }
        tVec_00c0eec0 offset = *(const tVec_00c0eec0*)&gCreatureZeroVector;
        const uint32_t flags = self->mFlags;
        const bool bLeaping = self->mbLeaping;
        if (GetBit(flags, 9) && SP::g_KeyboardGoalActive) {
            const tVec_00c0eec0& velocity = self->mBody.GetVelocity();
            if (LengthSquared_00c0eec0(velocity) == 0.0f)
                offset = *(const tVec_00c0eec0*)&gGravityDirection * gGravityScale;
        }
        float speed = self->mpSpecies->mGlideSpeed;
        if (!bLeaping) {
            const tVec_00c0eec0 velocity = self->mBody.GetVelocity();
            const tVec_00c0eec0 up = SafeUnit_00c0eec0(self->mBody.GetPosition());
            if (LengthSquaredXZY_00c0eec0(velocity) > 0.0f) {
                const tVec_00c0eec0 climb = up * DotXZY_00c0eec0(up, velocity);
                if (DotXZY_00c0eec0(climb, up) < 0.0f)
                    speed += sqrtf(LengthSquaredXZY_00c0eec0(climb));
            }
        }
        const float delta = (float)nDelta;
        offset += SafeUnit_00c0eec0(self->mBody.GetPosition()) * speed * delta * 0.001f * kGlideScale;
        self->mBody.OffsetPosition(offset, false);
    } else {
        uint32_t animation = 0;
        if (self->mpAnimated) {
            self->mpAnimated->GetCurrentAnimation(&animation, 0, 0, 0);
            if (animation == 0x77300f2 || animation == 0x25b3bc0 || animation == 0x5261d56)
                return;
        }
        self->mnGlideTime = 0;
        self->mbGliding = false;
    }
}

// @ 0x00c0f280
void Simulator_cCreatureBase::Hide()
{
    if (mpAnimatedCreature != nullptr) {
        mpAnimatedCreature->mFlags &= ~1u;
        *(uint8_t*)((uint8_t*)mpAnimatedCreature + 0x64) = 0;
        ((cAnimatingCreature_s00a0_27a0*)mpAnimatedCreature)->Detach(true);
    }
}

// @ 0x00c0f2b0
void Simulator_cCreatureBase::Show()
{
    if (mpAnimatedCreature != nullptr) {
        mpAnimatedCreature->mFlags |= 1u;
        *(uint8_t*)((uint8_t*)mpAnimatedCreature + 0x64) = 1;
    }
}

// @ 0x00c0f2e0
bool Simulator_cCreatureBase::TraceTo(const Vec3* pFrom, const Vec3* pTo, Vec3* pOut)
{
    const cSPVector3& from = *(const cSPVector3*)pFrom;
    const cSPVector3& to = *(const cSPVector3*)pTo;
    cSPVector3& out = *(cSPVector3*)pOut;

    const cSPVector3 direction = SafeUnitVector(to - from);
    const cSPVector3 origin = from;
    nSPCreatureAnim::ZeroVec3 hit;
    if (RayCastParts(&origin.x, &direction.x, (RC::Owner*)InstanceOf((SP::cAnimatingCreature*)mpAnimatedCreature), 0, 0, &hit.x, 0, 0)) {
        (RwVector3&)out = hit;
        if (Distance(from, out) <= Distance(from, to))
            return true;
    }
    return false;
}

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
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
};

// @ 0x00c0f490
extern "C" void __fastcall FUN_00c0f490(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1011;
    int t1016;
    int t1021;
    int t1026;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 44));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1002) + 4) = (int)(t1005);
    if (t1003 != t1005) {
        ((il2c_vc0*)(t1003))->s3((int)(t1005));
        t1011 = (int)(*(int*)((char*)(t1002) + 44));
        if (t1011 != t1005) {
            *(int*)((char*)(t1002) + 44) = (int)(t1005);
            ((il2c_vc1*)(t1011))->s1();
        }
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1016 != t1005) {
        ((il2c_vc2*)(t1016))->s3((int)(t1005));
        t1021 = (int)(*(int*)((char*)(t1002) + 48));
        if (t1021 != t1005) {
            *(int*)((char*)(t1002) + 48) = (int)(t1005);
            ((il2c_vc3*)(t1021))->s1();
        }
    }
    t1026 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1026 != t1005) {
        *(int*)((char*)(t1002) + 40) = (int)(t1005);
        ((il2c_vc4*)(t1026))->s25();
        return;
    }
    return;
}

// 0x00c0f490: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c0f490/s00c0f490.cpp
void Simulator_cCreatureBase::ResetCombatants()
{
    mFlags = 0;
    if (mpSenseObject != nullptr) {
        IRefCounted* pOld = mpSenseObject;
        pOld->Query();
        if (mpSenseObject != nullptr) {
            mpSenseObject = nullptr;
            pOld->Release();
        }
    }
    if (mpSteeringTarget != nullptr) {
        IRefCounted* pOld = mpSteeringTarget;
        pOld->Query();
        if (mpSteeringTarget != nullptr) {
            mpSteeringTarget = nullptr;
            pOld->Release();
        }
    }
    if (mpCombatantTarget != nullptr) {
        cCombatant* pOld = mpCombatantTarget;
        mpCombatantTarget = nullptr;
        pOld->Release();
    }
    mIntentionTowardsTarget = 0;
}

// @ 0x00c0f510
bool Simulator_cCreatureBase::IsSlotEmpty(uint32_t nIndex)
{
    bool empty = true;
    uint32_t count = mpSlotsEnd - mpSlotsBegin;
    if (nIndex < count) {
        _ReadWriteBarrier();
        const cCombatantSlot* slot = &mpSlotsBegin[nIndex];
        empty = !(slot->mpCombatant || slot->mSecondaryKey);
    }
    return empty;
}

// @ 0x00c0f570
int Simulator_cCreatureBase::CountValid()
{
    int valid = 0;
    uint32_t i = 0;
    uint32_t count = mpSlotsEnd - mpSlotsBegin;
    for (; i < count; ++i) {
        _ReadWriteBarrier();
        uint32_t size = mpSlotsEnd - mpSlotsBegin;
        bool occupied = false;
        if (i < size) {
            _ReadWriteBarrier();
            const cCombatantSlot* slot = &mpSlotsBegin[i];
            occupied = slot->mpCombatant || slot->mSecondaryKey;
        }
        if (occupied)
            ++valid;
    }
    return valid;
}

// @ 0x00c0f5f0
bool Simulator_cCreatureBase::IsFull()
{
    return CountValid() == (int)(mpSlotsEnd - mpSlotsBegin);
}

// @ 0x00c0f620
uint32_t Simulator_cCreatureBase::FindFirstEmpty()
{
    uint32_t result = 0xffffffff;
    uint32_t i = 0;
    uint32_t count = mpSlotsEnd - mpSlotsBegin;
    for (; i < count; ++i) {
        _ReadWriteBarrier();
        uint32_t size = mpSlotsEnd - mpSlotsBegin;
        bool occupied = false;
        if (i < size) {
            _ReadWriteBarrier();
            const cCombatantSlot* slot = &mpSlotsBegin[i];
            occupied = slot->mpCombatant || slot->mSecondaryKey;
        }
        if (!occupied) {
            result = i;
            break;
        }
    }
    return result;
}

// @ 0x00c0f6b0
uint32_t Simulator_cCreatureBase::FindRandomEmpty()
{
    uint32_t result = 0xffffffff;
    int nValid = CountValid();
    uint32_t nPick = GRAND->RandomUint32Uniform((mpSlotsEnd - mpSlotsBegin) - nValid);
    uint32_t nSeen = 0;
    uint32_t i = 0;
    uint32_t count = mpSlotsEnd - mpSlotsBegin;
    for (; i < count; ++i) {
        _ReadWriteBarrier();
        if (IsSlotEmpty(i)) {
            if (nSeen == nPick)
                { result = i; break; }
            ++nSeen;
        }
    }
    return result;
}

// @ 0x00c0f780
uint32_t Simulator_cCreatureBase::FindFirstValid()
{
    uint32_t result = 0xffffffff;
    uint32_t i = 0;
    uint32_t count = mpSlotsEnd - mpSlotsBegin;
    for (; i < count; ++i) {
        _ReadWriteBarrier();
        uint32_t size = mpSlotsEnd - mpSlotsBegin;
        bool occupied = false;
        if (i < size) {
            _ReadWriteBarrier();
            const cCombatantSlot* slot = &mpSlotsBegin[i];
            occupied = slot->mpCombatant || slot->mSecondaryKey;
        }
        if (occupied) {
            result = i;
            break;
        }
    }
    return result;
}

// @ 0x00c0f810
uint32_t Simulator_cCreatureBase::FindNextValid(int nAfter)
{
    uint32_t result = 0xffffffff;
    int count = mpSlotsEnd - mpSlotsBegin;
    for (int i = nAfter + 1; i < count; ++i) {
        _ReadWriteBarrier();
        uint32_t size = mpSlotsEnd - mpSlotsBegin;
        bool occupied = false;
        if ((uint32_t)i < size) {
            _ReadWriteBarrier();
            const cCombatantSlot* slot = &mpSlotsBegin[i];
            occupied = slot->mpCombatant || slot->mSecondaryKey;
        }
        if (occupied) {
            result = i;
            break;
        }
    }
    return result;
}

struct il2c_vr_s00c0f8a0 { __forceinline int d4_s00c0f8a0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00c0f8a0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00c0f8a0
cCombatant* Simulator_cCreatureBase::GetAt(uint32_t nIndex)
{
    int t1013 = 0;
    if ((unsigned int)nIndex < (unsigned int)((((il2c_vr_s00c0f8a0*)((char*)this + 3648))->d4_s00c0f8a0()) / 36)) {
        t1013 = *(int*)((char*)mpSlotsBegin + (((int)nIndex * 9))*4 + 32);
    }
    return (cCombatant*)t1013;
}

// @ 0x00c0f8f0
uint32_t Simulator_cCreatureBase::FindByCombatant(int nCombatant)
{
    uint32_t result = 0xffffffff;
    uint32_t i = 0;
    uint32_t count = mpSlotsEnd - mpSlotsBegin;
    for (; i < count; ++i) {
        if (!nCombatant)
            break;
        _ReadWriteBarrier();
        if ((int)(intptr_t)mpSlotsBegin[i].mpCombatant == nCombatant) {
            result = i;
            break;
        }
    }
    return result;
}

// @ 0x00c0f960
uint32_t Simulator_cCreatureBase::FindByKey(int nKey)
{    uint32_t result = 0xffffffff;
    uint32_t i = 0;
    int nCount = (int)(mpSlotsEnd - mpSlotsBegin);
    if (nCount != 0) {
        _ReadWriteBarrier();
        do {
            if (mpSlotsBegin[i].mKey == nKey) {
                result = i;
                break;
            }
            ++i;
        } while (i < (uint32_t)nCount);
    }
    return result;
}

// @ 0x00c0f9b0
cCombatantSlot* Simulator_cCreatureBase::FindSlotByKey(int nKey, uint32_t* pIndex)
{
    uint32_t i = 0;
    int nCount = (int)(mpSlotsEnd - mpSlotsBegin);
    if (nCount == 0)
        return nullptr;
    _ReadWriteBarrier();
    cCombatantSlot* pSlot = mpSlotsBegin;
    do {
        if (pSlot->mKey == nKey) {
            if (pIndex != nullptr)
                *pIndex = i;
            return pSlot;
        }
        ++i;
        ++pSlot;
    } while (i < (uint32_t)nCount);
    return nullptr;
}

// @ 0x00c0fa10
cCombatantSlot* Simulator_cCreatureBase::FindSlotByCombatant(int nCombatant, uint32_t* pIndex)
{
    if (nCombatant != 0) {
        uint32_t i = 0;
        int nCount = (int)(mpSlotsEnd - mpSlotsBegin);
        if (nCount != 0) {
            _ReadWriteBarrier();
            cCombatantSlot* pSlot = mpSlotsBegin;
            do {
                if ((int)(intptr_t)pSlot->mpCombatant == nCombatant) {
                    if (pIndex != nullptr)
                        *pIndex = i;
                    return pSlot;
                }
                ++i;
                ++pSlot;
            } while (i < (uint32_t)nCount);
        }
    }
    return nullptr;
}

// @ 0x00c0fa70
void* __thiscall CAN::fa70(uint32_t mask, uint32_t* pIndex)
{
    unsigned i = 0;
    int n = (int)((char*)this->bindEnd - (char*)this->bindBegin);
    unsigned count = (unsigned)(n / 0x24);
    if (count != 0) {
        _ReadWriteBarrier();
        AnimBinding* e = this->bindBegin;
        do {
            int b = e->maskBit;
            if (b != 0 && (mask & (1u << b)) != 0) {
                if (pIndex != 0) *pIndex = i;
                return e;
            }
            ++i;
            ++e;
        } while (i < count);
    }
    return 0;
}

// @ 0x00c0fae0
__declspec(noinline) void __thiscall CAN::fae0(int bindingAddr)
{
    if (bindingAddr == 0) return;
    AnimBinding* b = (AnimBinding*)bindingAddr;
    int v = b->handle;
    if (v != 0) {
        void* c = this->animCtx;
        if (c != 0) ((anim_qb*)((CANCtx*)c)->bindingDst)->Foo(v, 0);
        b->handle = 0;
    }
    b->maskBit = 0;
    b->f08 = 0;
    b->f0c = 0;
    b->f10 = 0;
    b->weight = 0.0f;
    void** slot = (void**)&b->target;
    if (void* q = *slot) {
        *slot = 0;
        ((void (__thiscall *)(void*))(*(int**)q)[0xc0 / 4])(q);
    }
}

// @ 0x00c0fb40
void __thiscall CAN::fb40(int bindingAddr)
{
    if (bindingAddr == 0) return;
    AnimBinding* b = (AnimBinding*)bindingAddr;
    int v = b->handle;
    if (v == 0) return;
    void* c = this->animCtx;
    if (c == 0) return;
    ((anim_qb*)((CANCtx*)c)->bindingDst)->Foo(v, 0);
    b->handle = 0;
}

// @ 0x00c0fb80
__declspec(noinline) void __thiscall CAN::fb80(int, int)
{
    char* c = *(char**)((char*)this + 0xb54);
    if (c != 0) ((F_a047d0*)c)->f(1);
}

struct CreatureStateRecord {
    unsigned char mFlags[2];
    unsigned short mReserved;
    float mValue;
    double mTime;
};
struct CreatureStateRecordVector {
    CreatureStateRecord* mpBegin;
    CreatureStateRecord* mpEnd;
    CreatureStateRecord* mpCapacity;
};
SP::cIObjectDatabaseOStream* __cdecl WriteCreatureStateRecord(
    SP::cIObjectDatabaseOStream*, const CreatureStateRecord*); // 0x00c0b030

static __forceinline void WriteCreatureStateCount(EA::IO::IStream* stream, uint32_t count)
{
    EA::IO::WriteUint32(stream, &count, 1, 0);
}

// @ 0x00c0fba0
extern "C" void __cdecl WriteCreatureStateRecords(SP::cIObjectDatabaseOStream* output,
                                     const CreatureStateRecordVector* records) throw(...)
{
    int count = records->mpEnd - records->mpBegin;
    EA::ResourceMan::Record* resource = output->GetRecord();
    WriteCreatureStateCount(resource->GetStream(), count);
    CreatureStateRecord* current = records->mpBegin;
    CreatureStateRecord* end = records->mpEnd;
    while (current != end) {
        WriteCreatureStateRecord(output, current);
        ++current;
    }
    output->IsGood();
}

// @ 0x00c0fc10
extern "C" char __cdecl FUN_00c0fc10(int arg, int* bindingList) throw(...)
{
    AnimBinding* p = (AnimBinding*)bindingList[0];
    AnimBinding* end = (AnimBinding*)bindingList[1];
    while (p != end) {
        if (p != 0) {
            void* q = p->target;
            void (__thiscall *fn)(void*, int) =
                (void (__thiscall *)(void*, int))(*(int**)q)[0x1c / 4];
            fn(q, arg);
        }
        ++p;
    }
    return 1;
}

struct RefObj_s00c0_fc40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); 
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); 
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); 
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); 
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); 
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); 
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); 
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); 
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); 
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); 
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); 
    virtual void vb0(); virtual void vb4(); virtual void vb8(); 
    virtual void AddRef();     // +0xbc
    virtual void Release();    // +0xc0
};
struct RefPtr_s00c0_fc40 {
    RefObj_s00c0_fc40* mp;
    RefPtr_s00c0_fc40& operator=(const RefPtr_s00c0_fc40& x)
    {
        RefObj_s00c0_fc40* const p = x.mp;
        if (p != mp) {
            RefObj_s00c0_fc40* const old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
inline bool operator==(const RefPtr_s00c0_fc40& a, const RefPtr_s00c0_fc40& b) { return a.mp == b.mp; }
static inline RefPtr_s00c0_fc40* AdjacentFind_s00c0_fc40(RefPtr_s00c0_fc40* first, RefPtr_s00c0_fc40* last)
{
    if (first != last) {
        RefPtr_s00c0_fc40* i = first;
        for (++i; i != last; ++i) {
            if (*first == *i)
                return first;
            first = i;
        }
    }
    return last;
}

// @ 0x00c0fc40
int* __cdecl FUN_00c0fc40(int* pfirst, int* plast)
{
    RefPtr_s00c0_fc40* first = (RefPtr_s00c0_fc40*)pfirst;
    RefPtr_s00c0_fc40* last = (RefPtr_s00c0_fc40*)plast;
    first = AdjacentFind_s00c0_fc40(first, last);
    if (first != last) {
        RefPtr_s00c0_fc40* i = first;
        for (++i; i != last; ++i) {
            if (!(*first == *i))
                *++first = *i;
        }
        ++first;
        return (int*)first;
    }
    return (int*)last;
}

struct SerStream_s00c0_fda0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream* GetStream();
};
struct SerIface_s00c0_fda0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual SerStream_s00c0_fda0* GetSer();
};
struct Bits88Set_s00c0_fcf0 {
    uint32_t mWord[3];
    void set(uint32_t i, bool value)
    {
        if (i < 0x58) {
            if (value)
                mWord[i >> 5] |= 1u << (i & 31);
            else
                mWord[i >> 5] &= ~(1u << (i & 31));
        }
    }
};

// @ 0x00c0fcf0
extern "C" int* __cdecl FUN_00c0fcf0(int* piface, int bitsAddr) throw(...)
{
    SerIface_s00c0_fda0* iface = (SerIface_s00c0_fda0*)piface;
    Bits88Set_s00c0_fcf0& bits = *(Bits88Set_s00c0_fcf0*)bitsAddr;
    int32_t count;
    EA::IO::IStream* st = iface->GetSer()->GetStream();
    EA::IO::ReadInt32(st, &count, 1, 0);
    for (int i = 0; i < count; ++i) {
        bool b = false;
        EA::IO::ReadBool8(iface->GetSer()->GetStream(), &b);
        bits.set(i, b);
    }
    return piface;
}

struct Bits88_s00c0_fda0 {
    uint32_t mWord[3];
    bool test(uint32_t i) const
    {
        if (i < 0x58)
            return (mWord[i >> 5] & (1u << (i & 31))) != 0;
        return false;
    }
};
static inline void WriteBool_s00c0_fda0(EA::IO::IStream* s, bool v)
{
    char b = v ? 1 : 0;
    EA::IO::StreamWrite(s, &b, 1);
}

static inline void WriteU32_s00c0_fda0(EA::IO::IStream* s, uint32_t v)
{
    EA::IO::WriteUint32(s, &v, 1, 0);
}

// @ 0x00c0fda0
extern "C" int* __cdecl FUN_00c0fda0(int* piface, int bitsAddr) throw(...)
{
    SerIface_s00c0_fda0* iface = (SerIface_s00c0_fda0*)piface;
    const Bits88_s00c0_fda0& bits = *(const Bits88_s00c0_fda0*)bitsAddr;
    WriteU32_s00c0_fda0(iface->GetSer()->GetStream(), 0x58);
    for (int i = 0; i < 0x58; ++i) {
        bool t = bits.test(i);
        WriteBool_s00c0_fda0(iface->GetSer()->GetStream(), t);
    }
    return piface;
}

// 0x00c0fe30: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c0fe30/s00c0fe30.cpp
void* __thiscall CAN::fe30(void* src)
{
    AnimBinding* d = (AnimBinding*)this;
    AnimBinding* s = (AnimBinding*)src;
    d->id = s->id;
    d->maskBit = s->maskBit;
    d->f08 = s->f08;
    d->f0c = s->f0c;
    d->f10 = s->f10;
    d->weight = s->weight;
    d->flags = s->flags;
    d->handle = s->handle;
    void* old = d->target;
    void* nw = s->target;
    if (nw != old) {
        if (nw != 0) ((void (__thiscall *)(void*))(*(int**)nw)[0xbc / 4])(nw);
        d->target = nw;
        if (old != 0) ((void (__thiscall *)(void*))(*(int**)old)[0xc0 / 4])(old);
    }
    return this;
}

// @ 0x00c0fea0
struct AnimBind_c0fea0 {      // 0x24-byte animation binding record
    int    m00, m04, m08, m0c, m10;
    float  m14;
    bool   m18;
    int    m1c;
    void*  m20;                // animation object (vtable +0xbc lock / +0xc0 unlock)
    AnimBind_c0fea0(const AnimBind_c0fea0& o)
        : m00(o.m00), m04(o.m04), m08(o.m08), m0c(o.m0c), m10(o.m10),
          m14(o.m14), m18(o.m18), m1c(o.m1c), m20(o.m20) {}
};
void __cdecl FUN_00c0fea0(int* src, int* dst)
{
    AnimBind_c0fea0 local = *(AnimBind_c0fea0*)src;
    void* p = ((AnimBind_c0fea0*)src)->m20;
    if (p != 0) (*(void(__thiscall**)(void*))(*(char**)p + 0xbc))(p);
    ((CAN*)src)->fe30(dst);
    ((CAN*)dst)->fe30(&local);
    if (p != 0) (*(void(__thiscall**)(void*))(*(char**)p + 0xc0))(p);
}

struct AnimBindingRec_s00c0_ffc0 {   // 0x24-byte binding record
    int   m00;
    int   m04;
    int   m08;
    int   m0c;
    int   m10;
    float m14;
    char  m18;
    int   m1c;
    RefPtr_s00c0_fc40 mpObj;          // +0x20
    __forceinline AnimBindingRec_s00c0_ffc0& operator=(const AnimBindingRec_s00c0_ffc0& x)
    {
        m00 = x.m00; m04 = x.m04; m08 = x.m08; m0c = x.m0c; m10 = x.m10;
        m14 = x.m14; m18 = x.m18; m1c = x.m1c;
        mpObj = x.mpObj;
        return *this;
    }
};

// @ 0x00c0ffc0
void* __cdecl FUN_00c0ffc0(int srcBegin, int srcEnd, int* destEnd)
{
    if (srcEnd != srcBegin) {
        AnimBindingRec_s00c0_ffc0* dest = (AnimBindingRec_s00c0_ffc0*)destEnd;
        do {
            srcEnd -= 0x24;
            --dest;
            *dest = *(AnimBindingRec_s00c0_ffc0*)srcEnd;
        } while (srcEnd != srcBegin);
        return dest;
    }
    return destEnd;
}

// The slot list handed to the animation context: the key of a combatant slot and its running number.
struct AnimSlotArg {
    uint32_t mKey;
    uint32_t mNumber;
};
// Arguments of the order that stops an animation; the order reads only the first three words here.
struct AnimStopOrder {
    uint32_t mSlotIndex;
    int      mAnimId;
    int      m08;
    uint32_t mUnused0c[5];
};
extern "C" const f32 _BigFloat;         // 0x0146a32c

// @ 0x00c10050
void __cdecl FUN_00c10050(uint32_t packedSlots, int packedStopSlots, int animTable, int animId, char skipStop)
{
    AnimFbcObj* a = (AnimFbcObj*)((AnimParamObj*)animTable)->sub;
    if (a == 0) return;
    Anim2c0Obj* b = (Anim2c0Obj*)a->sub;
    if (b == 0) return;
    Anim08Obj* c = (Anim08Obj*)b->sub;
    if (c == 0) return;
    void* finder = c->finder;
    CAN* ctx = finder ? (CAN*)((int (__thiscall *)(void*, int))(*(int**)finder)[0xc / 4])(finder, 0xce9f6639) : 0;

    // Up to four slot keys, one byte each; 0xff ends the list.
    AnimSlotArg slots[4] = { { 0, 1 }, { 0, 2 }, { 0, 3 }, { 0, 4 } };
    uint32_t slotCount = 0;
    if (packedSlots != 0xffffffff) {
        uint32_t remaining = packedSlots;
        do {
            slots[slotCount].mKey = (uint8_t)remaining;
            ++slotCount;
            remaining >>= 8;
        } while (slotCount < 4 && (uint8_t)remaining != 0xff);
    }

    uint32_t slotIndex = 0;
    int* goal = (int*)FindGoalByHandle((QueuedBlender*)animTable, animId);
    if (goal != 0 && *goal != 0) {
        int animInfo = *(int*)(*goal + 8);
        if (animInfo != 0 && slotCount != 0) {
            if (*(uint32_t*)(animInfo + 0x18) > 1) {
                void* animCtx = ctx->animCtx;
                uint32_t extra[2];
                uint32_t picked = ((uint32_t (__thiscall *)(void*, int, AnimSlotArg*, uint32_t, void*))
                                   (*(int**)animCtx)[0x68 / 4])(animCtx, animId, slots, slotCount, extra);
                if (picked < *(uint32_t*)(*(int*)(*goal + 8) + 0x14)) slotIndex = picked;
            } else if (*(int*)(animInfo + 0x14) == 2) {
                const int remap = (int)((CANCtx*)ctx->animCtx)->remapTable;
                AnimSlotSrc* source = *(AnimSlotSrc**)(*(int*)(remap + 0x2e4) + slots[0].mKey * 700);
                if (!(source->weight <= 0.0f)) slotIndex = 1;
            } else {
                slotIndex = 0;
            }
        }
    }
    ((void (__thiscall *)(void*, int, uint32_t))(*(int**)ctx->animCtx)[0x3c / 4])(ctx->animCtx, animId, slotIndex);

    if (skipStop == 0 && packedStopSlots != -1) {
        uint32_t remaining = packedStopSlots;
        uint32_t i = 0;
        do {
            uint32_t index;
            cCombatantSlot* slot = ((Simulator_cCreatureBase*)ctx)->FindSlotByKey((uint8_t)remaining, &index);
            if (slot != 0 && slot->mSecondaryKey != 0) {
                AnimStopOrder order;
                order.mSlotIndex = index;
                order.mAnimId = animId;
                order.m08 = 0;
                ((cAgentOrderManager*)ctx->playCtx)->Activate(5, 0, (IRefCount_s00bc_a040*)ctx, _BigFloat, &order, 0);
            }
            ++i;
            remaining >>= 8;
        } while (i < 4 && (uint8_t)remaining != 0xff);
    }
}

// @ 0x00c10210
void __cdecl FUN_00c10210(int a1, int a2, int a3, int a4)
{
    FUN_00c10050((uint32_t)a1, a2, a3, a4, 1);
}

// @ 0x00c10230
void __cdecl FUN_00c10230(int a1, int a2, int a3, int a4)
{
    FUN_00c10050((uint32_t)a1, a2, a3, a4, 0);
}

// @ 0x00c10250
void __cdecl FUN_00c10250(int creature, int animHandle, uint32_t slotA, int request)
{
    CAN* self = (CAN*)creature;
    if (*(int*)(request + 0x24) != 0) {
        uint32_t u = 0xffffffff;
        char* p = (char*)self->fa70(*(uint32_t*)(request + 0x24), 0);
        if (p != 0) u = *(uint32_t*)p;
        if (u != slotA && u != 0xffffffff) slotA = u;
    }
    char* c = *(char**)(creature + 0xb54);
    int animData = *(int*)(c + 0x17c);
    struct AnimationSlot { char data[700]; };
    AnimationSlot** range = (AnimationSlot**)(animData + 0x2e4);
    uint32_t cnt = (uint32_t)(range[1] - range[0]);
    if (slotA >= cnt) slotA = 0xffffffff;
    uint32_t first = slotA | 0xffffff00;
    uint32_t u2 = 0xffffffff;
    if (*(int*)(request + 0x20) != 0) {
        char* p2 = (char*)self->fa70(*(uint32_t*)(request + 0x20), 0);
        if (p2 != 0 && *(uint32_t*)p2 != 0xffffffff) u2 = *(uint32_t*)p2 | 0xffffff00;
    }
    char* c2 = *(char**)(creature + 0xb54);
    void* vt = *(void**)c2;
    (*(void(__thiscall**)(void*, int, void*))((char*)vt + 0x48))(c2, animHandle, FUN_00c10230);
    c2 = *(char**)(creature + 0xb54);
    vt = *(void**)c2;
    unsigned __int64 slots = ((unsigned __int64)u2 << 32) | first;
    (*(void(__thiscall**)(void*, int, unsigned __int64))((char*)vt + 0x4c))(c2, animHandle, slots);
}

static inline const uint32_t& MinSlotCount(const uint32_t& count, const uint32_t& maximum)
{
    return maximum < count ? maximum : count;
}

// @ 0x00c10330
extern "C" void __cdecl FUN_00c10330(int creature, int animHandle, const uint32_t* slotsA, uint32_t countA, const uint32_t* slotsB, uint32_t countB) throw(...)
{
    uint32_t maskA = 0xffffffff;
    uint32_t limit = MinSlotCount(countA, 4);
    uint32_t idx = 0;
    if (limit > 0) {
        uint32_t shift = 0;
        do {
            maskA = ((uint32_t)(uint8_t)slotsA[idx] << shift) | (~(0xffu << shift) & maskA);
            ++idx;
            shift += 8;
        } while (idx < limit);
    }
    uint32_t maskB = 0xffffffff;
    idx = 0;
    if (countB > 0) {
        uint32_t shift = 0;
        do {
            maskB = ((uint32_t)(uint8_t)slotsB[idx] << shift) | (~(0xffu << shift) & maskB);
            ++idx;
            shift += 8;
        } while (idx < countB);
    }
    char* c = *(char**)(creature + 0xb54);
    void* vt = *(void**)c;
    (*(void(__thiscall**)(void*, int, void*))((char*)vt + 0x48))(c, animHandle, FUN_00c10230);
    c = *(char**)(creature + 0xb54);
    vt = *(void**)c;
    unsigned __int64 masks = ((unsigned __int64)maskB << 32) | maskA;
    (*(void(__thiscall**)(void*, int, unsigned __int64))((char*)vt + 0x4c))(c, animHandle, masks);
}

// @ 0x00c103f0
void __cdecl FUN_00c103f0(void)
{
    extern uint32_t g_1572008[];
    extern uint32_t g_157200c[];
    void* a = operator new[](0x20, "Simulator/cAnimationRemapping", 0, 0, 0, 0);
    if (a != 0) {
        uint32_t* slots = (uint32_t*)a;
        slots[0] = 0;
        slots[1] = 0;
        slots[2] = 0;
        slots[3] = 0;
        slots[4] = 0;
        slots[5] = 0;
        slots[6] = 0;
        slots[7] = 0;
        gSingleton168d900 = (uint32_t)(uintptr_t)a;
    } else {
        gSingleton168d900 = 0;
    }
    int* pm = (int*)SP::PropertyManager();
    uint32_t tableOffset = 0;
    unsigned index = 0;
    do {
        if (g_1572008[tableOffset] != 0) {
            int* pSlot = &((int*)gSingleton168d900)[index];
            int* pOldObj = *(int**)pSlot;
            if (pOldObj != 0) {
                *pSlot = 0;
                ((void(__thiscall*)(void*))((*(void***)pOldObj)[1]))(pOldObj);
            }
            ((void(__thiscall*)(void*, int, int, void*))((*(void***)pm)[11]))(
                pm, (int)g_1572008[tableOffset], (int)g_157200c[tableOffset], pSlot);
        }
        tableOffset += 2;
        ++index;
    } while (tableOffset < 14);
    int* pSlot = (int*)gSingleton168d900 + 7;
    int* pOldObj = *(int**)pSlot;
    if (pOldObj != 0) {
        *pSlot = 0;
        ((void(__thiscall*)(void*))((*(void***)pOldObj)[1]))(pOldObj);
    }
    ((void(__thiscall*)(void*, uint32_t, uint32_t, void*))((*(void***)pm)[11]))(
        pm, 0x3bd27948u, 0x623d3400u, pSlot);
}

// @ 0x00c104d0
extern "C" void FUN_00c104d0(Vector3* out, const Vector3& up, const Vector3& fwd, const Vector3& target, const Vector3& goal, float t) throw(...)
{
    Vector3 u = up;
    float inv = 1.0f / sqrtf(u.LengthSq());
    Vector3 n = u * inv;
    Vector3 d = target - u;
    Vector3 dp = Reject(d, n);
    Vector3 fp = Reject(fwd, n);
    Vector3 dpN = NormalizeSafe(dp);
    float cosA = NormalizeSafe(fp).Dot(dpN);

    Vector3 side = NormalizeSafe(dp.Cross(n));
    float angle = WrapAngleMod(SignedAngle(dp, d, side));

    Vector3 surfUp;
    cPlanetModel::Get()->GetNormalAt((Vec3*)&surfUp, (const Vec3*)&up);
    Vector3 fpSide = NormalizeSafe(fp.Cross(n));
    float baseAngle = WrapAngleMod(SignedAngle(fp, Reject(fp, surfUp), fpSide));

    if (cosA < 0.5f) {
        float turn = WrapAngleMod(SignedAngle(fp, dpN, n));
        if (turn > 0.0f)
            turn = 1.0471976f;
        else
            turn = -1.0471976f;
        Vector3 r = RotateVector(fp, AxisAngle(n, turn));
        float w = SmoothStep((cosA + 1.0f) * 0.6666667f);
        float iw = 1.0f - w;
        dp = Vector3(r.x * w + fp.x * iw, r.y * w + fp.y * iw, r.z * w + fp.z * iw);
        dpN = NormalizeSafe(dp);
        angle = iw * baseAngle + w * angle;
    }

    float len = sqrtf(dp.LengthSq());
    if (len < 1.0f) {
        float w = SmoothStep(len);
        float iw = 1.0f - w;
        float k = iw * 3.0f;
        dp = Vector3(dpN.x * w + fp.x * k, dpN.y * w + fp.y * k, dpN.z * w + fp.z * k);
        angle = iw * baseAngle + w * angle;
    }

    Vector3 axis = NormalizeSafe(dp.Cross(n));
    Vector3 r = RotateVector(dp, AxisAngle(axis, angle));
    float f = (float)exp((double)(t * -3.0103f));
    float g = 1.0f - f;
    Vector3 p = up + r;
    out->x = goal.x * f + p.x * g;
    out->y = goal.y * f + p.y * g;
    out->z = goal.z * f + p.z * g;
}

// 0x00c11410: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c11410/s00c11410_lifted.cpp
void cSpatialObject_s00c1_1410::SetSpeedState(float a, float b)
{
    CreatureBase* owner = (CreatureBase*)((char*)this - 0xc0);
    owner->mStateF98 = ((CCB*)owner)->d050(a);
    if ((owner->mFlagsB58 & 0x200) || (owner->mFlagsB58 & 0x100))
        owner->mValue2A0 = 1.5f * b;
    else
        owner->mValue2A0 = 1.0f * b;
}

inline void NormalizeInPlace(Vector3Ops& v)
{
    const float inverse = 1.0f / sqrtf(v.y * v.y + (v.x * v.x + v.z * v.z) + 1e-8f);
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
}


// SP speed-boost / damage-over-time helpers (0x00c10f80 .. 0x00c110e0).
// Views of the assignment record, the container and the creature, as far as these helpers use them.
namespace SP {
struct Creature_s00c10f80;
struct IContainer_s00c10f80 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual Creature_s00c10f80* Get(unsigned int id);       // +0x0c
};
struct SPThing {
    uint32_t mId;              // +0x00
    int      mIndex;           // +0x04
    int      mFlag08;          // +0x08
    uint32_t mBoostId;         // +0x0c
    uint8_t  pad10[0x3c - 0x10];
    IContainer_s00c10f80* mpContainer;   // +0x3c
};
struct DamageEntry_s00c110e0 {          // 0x24 bytes
    uint32_t f00, f04, f08;
    uint32_t mRefCount;        // +0x0c
    uint32_t f10, f14, f18, f1c, f20;
};
struct DamageContext_s00c110e0 {
    uint8_t pad00[0x184];
    QueuedBlender* mpBlender;  // +0x184
};
struct DamageResult_s00c110e0 {
    uint8_t pad00[0xc0];
    int     mState;            // +0xc0
};
struct Creature_s00c10f80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual unsigned int GetNounID();                  // +0x20
    virtual void v24(); virtual void v28();
    virtual bool IsDead();                             // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98();
    virtual void Slot9C(int value);                    // +0x9c

    uint8_t pad04[0x135 - 4];
    uint8_t mField135;                 // +0x135
    uint8_t pad136[0xb54 - 0x136];
    DamageContext_s00c110e0* mDamageCtx;  // +0xb54
    uint8_t padB58[0xb5e - 0xb58];
    uint8_t mDeadFlag;                 // +0xb5e
    uint8_t padB5F[0xb70 - 0xb5f];
    int     mFieldB70;                 // +0xb70
    uint8_t padB74[0xe40 - 0xb74];
    DamageEntry_s00c110e0* mEffectBegin;  // +0xe40
    DamageEntry_s00c110e0* mEffectEnd;    // +0xe44
};

// @ 0x00c10f80
bool FUN_00c10f80(SPThing* p)
{
    bool result = false;
    IContainer_s00c10f80** slot = &p->mpContainer;
    if (*slot != 0) {
        Creature_s00c10f80* creature = (*slot)->Get(0xce9f6639);
        if (creature != 0 && p != 0) {
            ((CCB_s00c0_ce80*)creature)->d0c0(p->mId, 1);
            result = true;
        }
    }
    return result;
}

// @ 0x00c10fc0
bool AddSpeedBoost(SPThing* p)
{
    bool result = false;
    IContainer_s00c10f80** slot = &p->mpContainer;
    if (*slot != 0) {
        Creature_s00c10f80* creature = (*slot)->Get(0xce9f6639);
        if (creature != 0 && p != 0) {
            uint32_t id = p->mId;
            ((CCB_s00c0_ce80*)creature)->d0c0(id, 0);
            if (id == 0) {
                if (creature->GetNounID() == 0x18eb4b7)
                    creature->Slot9C(0);
            }
            result = true;
        }
    }
    return result;
}

// @ 0x00c11030
bool RemoveSpeedBoost(SPThing* p)
{
    IContainer_s00c10f80** slot = &p->mpContainer;
    Creature_s00c10f80* creature;
    if (*slot != 0)
        creature = (*slot)->Get(0xce9f6639);
    else
        creature = 0;
    if ((creature->IsDead() & 0xff) != 0 || creature->mDeadFlag != 0 || creature->mField135 == 0)
        return false;
    if (p->mIndex != -1)
        return ((CCM*)creature)->e0c0(p->mIndex);
    return true;
}

// @ 0x00c11090
bool ManageSpeedBoost(SPThing* p)
{
    bool result = false;
    IContainer_s00c10f80** slot = &p->mpContainer;
    if (*slot != 0) {
        Creature_s00c10f80* creature = (*slot)->Get(0xce9f6639);
        if (creature != 0 && p != 0) {
            if (p->mIndex == 1 && creature->mFieldB70 == (int)p->mBoostId)
                ((CCB_s00c0_ce80*)creature)->d240();
            result = true;
        }
    }
    return result;
}

// @ 0x00c110e0
bool ApplyDamageOverTime(SPThing* p)
{
    Creature_s00c10f80* creature;
    if (p->mpContainer != 0)
        creature = p->mpContainer->Get(0xce9f6639);
    else
        creature = 0;

    if (creature->IsDead() || creature->mField135 == 0)
        return false;

    const uint32_t index = p->mId;
    if (index < (uint32_t)(creature->mEffectEnd - creature->mEffectBegin)) {
        if (p->mFlag08 == 0) {
            DamageEntry_s00c110e0*& begin = creature->mEffectBegin;
            DamageEntry_s00c110e0& entry = begin[index];
            entry.mRefCount++;
            ((CAN*)creature)->fb40((int)&entry);
            p->mFlag08 = 1;
        }
        const int goal = p->mIndex;
        DamageContext_s00c110e0* ctx = creature->mDamageCtx;
        DamageResult_s00c110e0* found = (DamageResult_s00c110e0*)::FindGoalByHandle(ctx->mpBlender, goal);
        if (found != 0)
            return found->mState == 1 || found->mState == 2;
    }
    return false;
}
}  // namespace SP

namespace rw { namespace math { namespace fpu {
template <typename T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out, const Matrix33Template<T, Aligned>* m, T tolerance);   // 0x00472b80
} } }

namespace s00c111b0 {
struct HeldVector {
    float x, y, z;
    HeldVector(float a, float b, float c) : x(a), y(b), z(c) {}
    HeldVector() {}
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    const float& At(int i) const { return (&x)[i]; }
    HeldVector operator+(const HeldVector& v) const { return HeldVector((*this)[0] + v[0], (*this)[1] + v[1], (*this)[2] + v[2]); }
    HeldVector operator*(float s) const { return HeldVector(At(0) * s, At(1) * s, At(2) * s); }
    HeldVector& operator-=(const HeldVector& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    HeldVector operator-(const HeldVector& v) const { HeldVector r(x, y, z); r -= v; return r; }
};
struct HeldMatrix { float m[9]; };
struct FpuQuaternion {
    float x, y, z, w;
    FpuQuaternion() {}
    FpuQuaternion(const FpuQuaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct HeldOrientation {
    float x, y, z, w;
    HeldOrientation(const FpuQuaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
typedef FpuQuaternion (__cdecl* QuaternionFromMatrixFn)(const HeldMatrix* m, float tolerance);   // returned by value
struct HeldBounds { HeldVector mMin, mMax; };
struct HeldTransform {
    uint16_t mFlags;                                              // +0x00
    uint16_t mModificationCount;                                  // +0x02
    HeldVector   mTranslation;                                        // +0x04
    float    mScale;                                              // +0x10
    HeldMatrix   mRotation;                                           // +0x14
    void SetTranslation(const HeldVector& p) { mTranslation = p; mFlags |= 4; ++mModificationCount; }
    void SetRotation(const HeldMatrix& r) { mRotation = r; mFlags |= 2; ++mModificationCount; }
};
struct HeldModel { char mPad00[8]; HeldTransform mTransform; };           // +0x08
struct HeldUnknown {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(uint32_t id);                       // +0x0c
};
struct HeldSpatial : HeldUnknown {
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const HeldVector& GetPosition();                          // +0x2c
    virtual void v30(); virtual void v34();
    virtual void SetPosition(const HeldVector& position);             // +0x38
    virtual void SetOrientation(const HeldOrientation& orientation);  // +0x3c
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual const HeldBounds& GetLocalBounds();                       // +0x68
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8();
    virtual HeldModel* GetModel();                                    // +0xac
    virtual void vb0(); virtual void vb4();
    virtual void* Cast(uint32_t id);                              // +0xb8
};
struct HeldCreature {
    char                          mPad000[0xc0];
    HeldSpatial                       mSpatial;                       // +0xc0
    char                          mPad0c4[0xb54 - 0xc4];
    cAnimatingCreature_s00a0_3da0* mpAnimatedCreature;            // +0xb54
};
static __forceinline HeldVector Rotate(const HeldVector& v, const HeldMatrix& m)
{
    HeldVector r;
    for (int i = 0; i < 3; ++i)
        r[i] = v.x * m.m[i] + v.y * m.m[3 + i] + v.z * m.m[6 + i];
    return r;
}
}

namespace SP {
// Moves and turns the object a creature holds. A held creature is placed by the middle of its bounds.
// @ 0x00c111b0
bool SetSpatialObjectPosRotCallback(EA::COM::IUnknown32* object, rw::math::fpu::Vector3Template<float, 0>* position,
                                    rw::math::fpu::Matrix33Template<float, 0>* rotation)
{
    using namespace s00c111b0;
    HeldSpatial* spatial;
    if (object && (spatial = (HeldSpatial*)((HeldUnknown*)object)->AsInterface(0x1186577)) != 0) {
        const HeldVector place(((const HeldVector*)position)->x, ((const HeldVector*)position)->y, ((const HeldVector*)position)->z);
        spatial->SetPosition(place);
        spatial->SetOrientation(HeldOrientation(((QuaternionFromMatrixFn)&rw::math::fpu::QuaternionFromMatrix33<float, 0>)((const HeldMatrix*)rotation, 0.0f)));
        HeldCreature* const creature = (HeldCreature*)spatial->Cast(0xce9f6639);
        if (creature && creature->mpAnimatedCreature) {
            const HeldBounds& bounds = spatial->GetLocalBounds();
            const HeldVector centre = (bounds.mMax + bounds.mMin) * 0.5f;
            const HeldVector offset = Rotate(centre, *(const HeldMatrix*)rotation);
            const HeldVector& old = creature->mSpatial.GetPosition();
            creature->mSpatial.SetPosition(old - offset);
            creature->mpAnimatedCreature->FUN_00a047d0(1);
        } else {
            if (spatial->GetModel()) {
                spatial->GetModel()->mTransform.SetTranslation(place);
                spatial->GetModel()->mTransform.SetRotation(*(const HeldMatrix*)rotation);
            }
        }
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00c11480
bool CreatureBase::IsWithinSight(const Vector3Ops& target, float range, float angle)
{
    if (range == 0.0f)
        return true;
    Vector3Ops toTarget = target - mSpatial.GetPosition();
    if (((CCM*)this)->e4f0() * angle >= range) {
        NormalizeInPlace(toTarget);
        const float cone = (mpBonus != 0 && mpBonus->mRadius >= 0.0f) ? mpBonus->mRadius : sTuning_150c8b8;
        Vector3Ops facing;
        const Vector3Ops* direction = mSpatial.GetSampleDir(&facing);
        const float cosine = cosf(cone * 0.008726646f);
        return cosine <= direction->x * toTarget.x + direction->y * toTarget.y + direction->z * toTarget.z;
    }
    return false;
}

// @ 0x00c115d0
bool CreatureBase::funcC0h(CreatureBase* other, float angle, float range)
{
    if (other->mbStealthed)
        return false;
    const Vector3Ops& otherPos = other->mSpatial.GetPosition();
    double rs;
    if (gEps146a330 > range) {
        Vector3Ops delta = otherPos - mSpatial.GetPosition();
        double dist = sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
        rs = dist - (mSpatial.GetFootprintRadius() + other->mSpatial.GetFootprintRadius());
    } else {
        rs = range;
    }
    return IsWithinSight(otherPos, rs, angle);
}

#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }   // 0x0067ddd0
// The part of the attacker's class that gives its place in the world.
struct cGameDataSpatial { virtual void V00(); virtual void V04(); virtual cSpatialObject_s00c1_1410* AsSpatialObject(); };   // +0x08
static __forceinline Vector3Ops ScaledUp(const Vector3Ops& v, float s) { Vector3Ops r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return Vector3Ops(r.x, r.y, r.z); }
static __forceinline Vector3Ops DirectionOf(const Vector3Ops& v) { return ScaledUp(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z)); }
// The same for a vector of the caller's own, handed over by value and scaled in the copy.
static __forceinline Vector3Ops Normalized(Vector3Ops v) { const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); v = v * s; return v; }

// Starts a visual effect on a creature that was hit: it faces away from the attacker, or the way the creature stands if
// there is none. The caller gets the effect without a reference of its own.
// @ 0x00c11690
RefObj* FUN_00c11690(uint32_t id, CBase* b, void* attacker)
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
    if (SP::EffectsManager()->CreateVisualEffect(id, 0, effect.AsPPTypeParam())) {
        Transform t;
        t.mFlags = 0;
        t.mVersion = 0;
        t.mOffset.x = gV_168d988.x;
        t.mOffset.y = gV_168d988.y;
        t.mOffset.z = gV_168d988.z;
        t.mScale = 1.0f;
        t.mRot.Assign(&gM_168d964);
        cSpatialObject_s00c1_1410& spatial = ((CreatureBase*)b)->GetSpatial();
        t.mOffset = spatial.GetPosition();
        t.mFlags |= 4;
        t.mVersion++;
        if (attacker) {
            const Vector3Ops& from = ((cGameDataSpatial*)attacker)->AsSpatialObject()->GetPosition();
            const Vector3Ops away = spatial.GetPosition() - from;
            const Vector3Ops up = DirectionOf(spatial.GetPosition());
            const Vector3Ops facing = Normalized(away);
            t.SetRotation(Matrix3FromFacingAndUp(facing, up));
        } else {
            Matrix3 standing;
            t.SetRotation(*(const Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&standing,
                *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&spatial.GetOrientation()));
        }
        t.SetScale(spatial.GetScale());
        effect->SetSourceTransform(*(const EA::Swarm::cTransform*)&t);
        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }
    return (RefObj*)effect.mpObject;
}

#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }   // 0x0067ddd0
static __forceinline cSPVector3 OverheadTimes(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline cSPVector3 OverheadTimesL(float f, const cSPVector3& v) { return cSPVector3(f * v.x, f * v.y, f * v.z); }
static __forceinline cSPVector3 OverheadNormalized(const cSPVector3& v) { return OverheadTimesL(1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f), v); }
struct OverheadSum { float x, y, z; };
static inline cSPVector3 SumByAxis(const float* a, const float* b) { OverheadSum r; r.x = a[0] + b[0]; r.y = a[1] + b[1]; r.z = a[2] + b[2]; return cSPVector3(r.x, r.y, r.z); }

// @ 0x00c11920
void CreatureBase::OneShotOverheadEffect(uint32_t effectID)
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
    if (SP::EffectsManager()->CreateVisualEffect(effectID, 0, effect.AsPPTypeParam())) {
        SP::cSpatialObject* spatial = (SP::cSpatialObject*)&mSpatial;
        cSPVector3 up = OverheadNormalized(spatial->GetPosition());
        const cSPVector3* top = &spatial->GetLocalExtents().mMax;
        float height = top->z + 0.2f;
        const cSPVector3 raise = OverheadTimes(up, height);
        const float* position = &spatial->GetPosition().x;
        cSPVector3 above = SumByAxis(position, &raise.x);
        Transform t;
        t.mFlags = 0;
        t.mVersion = 0;
        t.mOffset.x = gV_168d988.x;
        t.mOffset.y = gV_168d988.y;
        t.mOffset.z = gV_168d988.z;
        t.mScale = 1.0f;
        t.mRot.Assign(&gM_168d964);
        t.mOffset = *(const Vector3Ops*)&above;
        t.mFlags |= 4;
        t.mVersion++;
        Matrix3 rot;
        Matrix3FromQuaternion(&rot, (const Quaternion*)&spatial->GetOrientation());
        t.SetRotation(rot);
        effect->SetSourceTransform(*(const EA::Swarm::cTransform*)&t);
        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }
}

namespace nSPCreatureAnim {
// It only reads its arguments (noalias): the caller's locals keep their values across the call.
__declspec(noalias) cSPVector3 QuatRotate(const cSPQuaternion& q, const cSPVector3& v);          // 0x0099c1a0
}
static __forceinline bool IsBodyPart(unsigned int part)
{
    if (part != -1)
        return true;
    return false;
}
static __forceinline cSPVector3 SumOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
// The rotation b followed by the rotation a.
static __forceinline RwQuaternion Multiplied(const RwQuaternion& a, const RwQuaternion& b)
{
    RwQuaternion r;
    r.x = ((a.w * b.x + b.w * a.x) - a.z * b.y) + a.y * b.z;
    r.y = ((a.w * b.y + a.z * b.x) + a.y * b.w) - b.z * a.x;
    r.z = ((a.z * b.w - a.y * b.x) + a.w * b.z) + b.y * a.x;
    r.w = ((a.w * b.w - b.x * a.x) - a.y * b.y) - a.z * b.z;
    return r;
}
static __forceinline void SetQuaternion(RwQuaternion& to, const RwQuaternion& from)
{
    RwQuaternion q;
    q.x = from.x;
    q.y = from.y;
    q.z = from.z;
    q.w = from.w;
    to = q;
}

// pos comes in as an offset from the body part and leaves as the position of that point: in the world, or in the
// creature's own space (turned by a fixed angle about the vertical axis). rot receives the part's orientation.
// @ 0x00c11b50
bool SP::cSPCreatureBase::GetBodyPartPositionAndOrientation(cSPVector3& pos, cSPQuaternion& rot, unsigned int part, bool world) const
{
    if (IsBodyPart(part)) {
        cSPVector3 offset(pos.x, pos.y, pos.z);
        if (world) {
            const nSPCreatureAnim::RetailCreatureInstanceData* const instance = InstanceOf(mAnimCreature);
            cSPVector3 at = SumOf((const cSPVector3&)instance->mBonesBegin[part].pos, offset);
            (RwVector3&)at = nSPCreatureAnim::QuatRotate((const cSPQuaternion&)instance->rot, at) + instance->pos;
            (RwVector3&)pos = at;
            (RwQuaternion&)rot = Multiplied(InstanceOf(mAnimCreature)->rot, InstanceOf(mAnimCreature)->mBonesBegin[part].rot);
            return true;
        }
        (RwVector3&)pos = ToSPVector3(InstanceOf(mAnimCreature)->mBonesBegin[part].pos + offset);
        cSPTransform_s00c1_7350 facing;
        ((Transform*)&facing)->RotateY(-gF_157174c);
        facing.TransformVector(pos);
        SetQuaternion((RwQuaternion&)rot, InstanceOf(mAnimCreature)->mBonesBegin[part].rot);
        return true;
    }
    return false;
}

// @ 0x00c11f50
bool CreatureBase::CreateBodyEffect(int partIdx, void* effect, void* obj, uint32_t id)
{
    bool created = false;
    if ((effect != 0 || obj != 0) && partIdx != -1) {
        nSPCreatureAnim::RetailCreatureInstanceData* inst =
            (nSPCreatureAnim::RetailCreatureInstanceData*)mpAnimatedCreature->mpInstanceData;
        nSPCreatureAnim::CreatureEffect* rec = inst->AllocateEffect(id, false, 0);
        if (rec != 0) {
            do {
                rec->Init((EA::Swarm::cIVisualEffect*)effect, partIdx, 0);
                const BodyPartRest* rest = mpAnimatedCreature->mpInstanceData->mBodyParts[partIdx].mpRest;
                float size = (rest->mLocalHalfExtents.x + rest->mLocalHalfExtents.y + rest->mLocalHalfExtents.z) * gF_13ef74c;
                if (!(size >= rest->mRestCenter.x))
                    ((C_s00c0_bd70*)&rec->local_rot)->QuatHalf(gF_157174c);
                rec->unknown = obj ? (EA::COM::IUnknown32*)((cEffectSource*)obj)->Cast(0xee3f516e) : 0;
                created = true;
                if (!obj)
                    break;
                rec->set_unknown_posrot = SP::SetSpatialObjectPosRotCallback;
                if (SP::GonzagoPhysics())
                    SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)obj);
            } while (0);
        }
    }
    return created;
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00c12080 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c12080 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00c12080 {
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
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc3_s00c12080 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c12080 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
extern "C" int __cdecl FUN_00b3d310(...);
// @ 0x00c12080
void __stdcall DetachBodyEffect(cCreatureEffect* rec, bool release)
{
    int t25 = 0;
    int t1005 = 0;
    if (*(int*)((char*)rec + 164) != t25) {
        int t1006 = *(volatile int*)((char*)rec + 164);
        if (t1006 != t25) {
            t1005 = ((int)((il2c_vc0_s00c12080*)t1006)->s3((int)((int)&FUN_01186577)));
        } else {
            t1005 = 0;
        }
    }
    int t1012 = *(int*)((char*)rec + 144);
    do {
        if (t1012 != t25) {
            int t1013 = *(int*)((char*)t1012 + 100);
            if (t1013 == t25) {
                break;
            }
            t1005 = ((int)((il2c_vc1_s00c12080*)t1013)->s3((int)((int)&FUN_01186577)));
        }
        if (t1005 != t25) {
            *(int*)((char*)rec + 168) = t25;
            *(int*)((char*)t1005 + 80) &= (-5);
            *(unsigned char*)((char*)t1005 + 112) = 1;
            *(unsigned char*)((char*)t1005 + 113) = (unsigned char)((unsigned char)t25);
            if (*(unsigned char*)((char*)t1005 + 117) != (unsigned char)t25) {
                if ((int)SP::GonzagoPhysics() != 0) {
                    SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)t1005);
                    ((void(__cdecl*)(...))&FUN_00b54200)((unsigned int)(t1005));
                }
            }
            int t1033 = *(int*)((char*)rec + 144);
            if (t1033 != t25) {
                *(int*)((char*)rec + 144) = t25;
                int t1034 = *(int*)((char*)t1033 + 64);
                if (t1034 > 1) {
                    *(int*)((char*)t1033 + 64) = (t1034 - 1);
                } else {
                    unsigned char t1040 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1033 + 4) >> 31) & (unsigned char)1);
                    ((il2c_vc2_s00c12080*)*(int*)t1033)->s92(t1033, (unsigned char)t1040);
                }
            }
            int t1046 = *(int*)((char*)rec + 164);
            if (t1046 != t25) {
                *(int*)((char*)rec + 164) = t25;
                ((il2c_vc3_s00c12080*)t1046)->s1();
            }
        }
    } while (0);
    int t1052 = *(int*)((char*)rec + 140);
    if (t1052 != t25) {
        ((il2c_vc4_s00c12080*)t1052)->s3((int)(unsigned char)((int)((unsigned char)release) != (int)((unsigned char)t25)));
    }
}

static __forceinline uint32_t GetCurrentAnimation(cAnimatedCreature* anim)
{
    uint32_t currentID = 0;
    if (anim)
        anim->GetCurrentAnimation(&currentID, 0, 0, 0);
    return currentID;
}

// @ 0x00c12190
int CreatureBase::PlayAnimation(uint32_t id, bool stopCurrent, int slotArg)
{
    int handle = 0;
    uint32_t layerID = id;
    C5b0_00c0c5b0((int)this, (int)id, (int*)&layerID);
    void* layer = ShadowWorld()->GetAnimation(layerID);
    if (!layer)
        return 0;

    uint32_t currentID = GetCurrentAnimation(mpAnimatedCreature);
    if (mpAnimatedCreature
        && (currentID != id || !((cAnimatingCreature_s00a0_3da0*)mpAnimatedCreature)->IsPlayingInfinite(0))) {
        bool wasPlaying = ((cAnimatingCreature_s00a0_3da0*)mpAnimatedCreature)->IsPlayingInfinite(0);
        if (stopCurrent)
            ((M*)mpAnimatedCreature)->FUN_00a02bc0();
        handle = (int)mpAnimatedCreature->V08(layerID, 0);
        mpAnimatedCreature->V0C((void*)handle, wasPlaying ? 1 : 0);
        mpAnimatedCreature->V18((void*)handle);
        mpAnimatedCreature->V40((void*)handle, id);
        mpAnimatedCreature->V3C((void*)handle, 0);
        FUN_00c10250((int)this, handle, slotArg, (int)layer);
        if (((char*)layer)[0x1c] != 1)
            mpMostRecentAnimHandle = (void*)handle;
    }
    return handle;
}

// @ 0x00c122c0
void CreatureBase::PlayAnimationRange(uint32_t id, float a, float b)
{
    int handle = PlayAnimation(id, true, -1);
    if (handle) {
        float r = RandomRange(b, a);
        mpAnimatedCreature->V44((void*)handle, r);
    }
}

// @ 0x00c12310
uint32_t cSPCreatureBase_s00c1_2310::InterruptAnimation(uint32_t animID, int slotArg, char pausePlayback)
{
    uint32_t length = 0;
    if (mpAnimCreature) {
        uint32_t layerID = animID;
        ResolveAnimation(this, animID, &layerID);
        void* handle = ShadowWorld()->GetAnimation(layerID);
        if (!handle)
            return 0;

        length = mpAnimCreature->GetLength(layerID, 0);
        mpAnimCreature->SetLength(length, 1);
        if (pausePlayback)
            mpAnimCreature->SetPause(length, 0.0f);
        mpAnimCreature->a18(length);
        mpAnimCreature->a40(length, animID);
        mpAnimCreature->a3c(length, 0);

        FUN_00c10250((int)this, length, slotArg, (int)handle);
        if (*(char*)((char*)handle + 0x1c) != 1)
            mAnimLength = length;
    }
    return length;
}

// @ 0x00c12410
int cSPCreatureBase_s00c1_2310::GetBestAttack(const AbilityBits* typeBits, float range, bool ignoreCharge,
                                              bool ignoreCurrentAnim, bool ignoreMinRange, bool ignoreMaxRange,
                                              bool preferCloserRange)
{
    if (!ignoreCurrentAnim && mCurrentAnim != -1)
        return -1;

    const float rangeScale = FUN_00d38a30(0, (::cSPCreatureBase*)this);
    const uint32_t abilityCount = GetAbilityCount();
    float bestScore = gNegOne;
    int bestIndex = -1;
    float bestDistance = gFLTMax;
    for (uint32_t i = 0; i < abilityCount; ++i) {
        const TargetSlot& state = mTargetSlots[i];
        cTarget* ability = GetAbility(i);
        if (typeBits != 0 && !typeBits->test(ability->mType))
            continue;
        if (ability->mState != 1 || ability->mFlag114)
            continue;
        if (!(ability->mMaxRange <= 0.0f || mMaxDistance >= ability->mMaxRange))
            continue;
        if (!(ignoreCharge || state.mValue >= gOne))
            continue;
        if (!(ignoreMaxRange || (ability->mRadiusB + ability->mRadiusA) * rangeScale >= range))
            continue;
        if (!ignoreMinRange) {
            const float reach = gZeroPointTwo + range;
            const bool upper = (mFlags >> 9) & 1;
            if (!(reach >= ((TuningObj*)ability)->GetBound(upper)))
                continue;
        }

        const float score = ability->mScore;
        if (score > 0.0f || ability->mType == 0x20) {
            const float distance = Max(range - (ability->mRadiusB + ability->mRadiusA) * rangeScale, 0.0f);
            bool better = false;
            if (preferCloserRange) {
                if (distance < bestDistance)
                    better = true;
                else if (distance - bestDistance < gEpsilon && score > bestScore)
                    better = true;
            } else if (score > bestScore) {
                better = true;
            }
            if (better) {
                bestDistance = distance;
                bestIndex = i;
                bestScore = score;
            }
        }
    }
    return bestIndex;
}

// @ 0x00c12640
void cCreatureBase_s00c1_2640::UpdateRangedAttacks(float deltaTime)
{
    if (!mInUseRangedAttackBits.any())
        return;
    float rangeScale = FUN_00d38a30(0, (::cSPCreatureBase*)this);
    float gravity = SP::PlanetModel()->GetGravityConstant();
    bitset88 pending = mInUseRangedAttackBits;

    cRangedAttack* attack = &mRangedAttacks[0];
    for (uint32_t i = 0; pending.any() && i < 4; i++, attack++) {
        if (!pending.test(i))
            continue;
        uint32_t word = i >> 5;
        uint32_t clearMask = ~(1 << (i & 31));
        pending.mWord[word] &= clearMask;

        cCombatant_s00c1_2640* target = attack->mpTarget;
        cTargetCreature* creature = target ? (cTargetCreature*)target->Cast(0xce9f6639) : 0;
        cSpatialObject_s00c1_2640* targetSpatial = target ? target->ToSpatialObject() : 0;

        bool bRemove;
        switch (attack->mState) {
        case 1:
            if (creature && (creature->mbB5E || !creature->mb135)) {
                bRemove = true;
            } else {
                bRemove = false;
                BoundingBox box;
                float boxScale = 1.0f;
                Vector3Ops aim;
                if (targetSpatial) {
                    cGameData_s00c1_2640* gameData;
                    if (target && (gameData = target->ToGameData()) != 0 && gameData->GetNounID() == kGameDataUFO)
                        boxScale = gameData->mSpatial.GetScale();
                    box.Set(targetSpatial->GetBoundingBox());
                    // scale the box about its centre
                    Vector3Ops center((box.mMax.x + box.mMin.x) * 0.5f, (box.mMax.y + box.mMin.y) * 0.5f,
                                   (box.mMax.z + box.mMin.z) * 0.5f);
                    box.mMin = (box.mMin - center) * boxScale + center;
                    box.mMax = (box.mMax - center) * boxScale + center;
                    aim = (box.mMax + box.mMin) * 0.5f;
                } else {
                    cSpatialObject_s00c1_2640* self = &mSpatial;
                    const BoundingBox& extents = self->GetLocalExtents();
                    Vector3Ops up = normalized_safe(self->GetPosition()) * extents.mMax.z;
                    Vector3Ops ahead = self->GetDirection() * 10.0f;
                    aim = ahead + self->GetPosition() + up;
                }

                Vector3Ops delta = aim - attack->mPosition;
                float len = delta.Length() + 1e-8f;
                Vector3Ops dir = delta * (1.0f / len);
                cCreatureAbility_s00c1_2640* ability = GetAbility(attack->mAttackIndex);
                float step = Min(ability->mSpeed * deltaTime, len);
                attack->mDistanceTraveled += step;

                Vector3Ops newPos;
                if (!attack->mbHoming || !targetSpatial) {
                    // ballistic step under planet gravity
                    Vector3Ops up = normalized_safe(attack->mPosition);
                    float g = gravity * deltaTime;
                    attack->mVelocity.x += up.x * g;
                    attack->mVelocity.y += up.y * g;
                    attack->mVelocity.z += up.z * g;
                    newPos.x = attack->mVelocity.x * deltaTime + attack->mPosition.x;
                    newPos.y = deltaTime * attack->mVelocity.y + attack->mPosition.y;
                    newPos.z = attack->mVelocity.z * deltaTime + attack->mPosition.z;
                    attack->mbHoming = newPos.SquaredLength() < aim.SquaredLength();
                }
                if (attack->mbHoming) {
                    Vector3Ops from;
                    if (attack->mpTrailEffect) {
                        Transform_s00c1_2640 t;
                        from = attack->mpTrailEffect->GetTransform(t).mPos;
                    } else
                        from = attack->mPosition;
                    newPos = dir * step + from;
                }
                if (attack->mpTrailEffect) {
                    Transform_s00c1_2640 t;
                    t.SetOffset(newPos);
                    Transform_s00c1_2640 current;
                    t.SetScale(attack->mpTrailEffect->GetTransform(current).mScale);
                    t.SetRotation(Matrix3FromFacingAndUp(Vector3_Normalize(dir), Vector3_Normalize(newPos)));
                    attack->mpTrailEffect->SetTransform(t);
                }

                if (targetSpatial && newPos.x >= box.mMin.x && box.mMax.x >= newPos.x && newPos.y >= box.mMin.y &&
                    box.mMax.y >= newPos.y && newPos.z >= box.mMin.z && box.mMax.z >= newPos.z) {
                    // cylinder test around the target's up axis
                    Vector3Ops axis = RotateVector_s00c1_2640(kUpAxis, targetSpatial->GetOrientation());
                    const Vector3Ops& targetPos = targetSpatial->GetPosition();
                    Vector3Ops rel = newPos - targetPos;
                    float along = rel.z * axis.z + rel.y * axis.y + rel.x * axis.x;
                    Vector3Ops perp = rel - axis * along;
                    float radius = targetSpatial->GetFootprintRadius() * boxScale;
                    if (radius * radius >= perp.SquaredLength()) {
                        attack->mState = 2;
                        if (attack->mpTrailEffect)
                            attack->mpTrailEffect->Stop(0);
                        if (((cEffectsManager*)SP::EffectsManager())->CreateVisualEffect(ability->mImpactEffectID, 0,
                                                                 attack->mpHitEffect.AsPPTypeParam())) {
                            Transform_s00c1_2640 t;
                            t.SetOffsetOutOfLine(attack->mPosition);
                            Vector3Ops up = Vector3_Normalize(targetSpatial->GetPosition());
                            Vector3Ops side = Cross(dir, up);
                            t.SetRotation(FUN_00afa0c0(dir, up, side));
                            attack->mpHitEffect.mpObject->SetTransform(t);
                            attack->mpHitEffect.mpObject->Start(0);
                        }
                        if (creature && !creature->IsDead()) {
                            Vector3Ops impulse = dir * ability->mDamage * 1000000.0f;
                            creature->mpAnimatedCreature->mpInstanceData->HitBody(0, &impulse, 0, 0, 1.5f);
                        }
                        OnRangedAttackHit(attack->mpTarget, attack->mAttackIndex, &newPos);
                    }
                } else {
                    float reach = mSpatial.GetFootprintRadius() * 2.0f;
                    if (targetSpatial)
                        reach = targetSpatial->GetFootprintRadius() + reach;
                    if (attack->mDistanceTraveled >
                        (ability->mRushingRange + ability->mRange) * rangeScale + reach + 3.0f)
                        bRemove = true;
                }
                attack->mPosition = newPos;
            }
            break;
        case 2:
            bRemove = !attack->mpHitEffect.mpObject || !attack->mpHitEffect.mpObject->IsRunning();
            break;
        default:
            continue;
        }

        if (bRemove) {
            mInUseRangedAttackBits.mWord[word] &= clearMask;
            attack->Reset();
        }
    }
}

// @ 0x00c13340
extern "C" void __fastcall FUN_00c13340(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1015;
    int t1020;
    int t1025;
    int t1030;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004 + (int)3804);
    t1007 = (int)((int)4);
    t1008 = (int)((int)0);
    do {
        t1009 = (int)(*(int*)((char*)(t1006)));
        *(int*)((char*)(t1006) - 40) = (int)(t1008);
        if (t1009 != t1008) {
            ((il2c_vc0*)(t1009))->s3((int)(t1008));
            t1015 = (int)(*(int*)((char*)(t1006)));
            if (t1015 != t1008) {
                *(int*)((char*)(t1006)) = (int)(t1008);
                ((il2c_vc1*)(t1015))->s1();
            }
        }
        t1020 = (int)(*(int*)((char*)(t1006) + 4));
        if (t1020 != t1008) {
            ((il2c_vc2*)(t1020))->s3((int)(t1008));
            t1025 = (int)(*(int*)((char*)(t1006) + 4));
            if (t1025 != t1008) {
                *(int*)((char*)(t1006) + 4) = (int)(t1008);
                ((il2c_vc3*)(t1025))->s1();
            }
        }
        t1030 = (int)(*(int*)((char*)(t1006) - 4));
        if (t1030 != t1008) {
            *(int*)((char*)(t1006) - 4) = (int)(t1008);
            ((il2c_vc4*)(t1030))->s25();
        }
        t1006 = (int)(t1006 + (int)52);
        t1007 = (int)(t1007 - (int)1);
    } while (t1007 != (int)0);
    *(int*)((char*)(t1004) + 3076) = (int)(t1008);
    *(int*)((char*)(t1004) + 3080) = (int)(t1008);
    *(int*)((char*)(t1004) + 3084) = (int)(t1008);
    return;
}

namespace nSPCreatureAnim {
cSPVector3 QuatRotateInverse(const cSPQuaternion& q, const cSPVector3& v);   // 0x0099c310
}
static __forceinline cSPVector3 ScaledBy(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
// 0x00c104d0 as this call site uses it: the smoothed look position is returned by value, and a last argument the body never reads
typedef cSPVector3 (__cdecl* SmoothLookFn)(const cSPVector3& head, const cSPVector3& facing, const cSPVector3& target,
                                           const cSPVector3& previous, float dt, int unused);

// cSPCreatureBase::SmoothLookAtPositionUpdate: moves the look-at point smoothly towards target.
// @ 0x00c133d0
void __fastcall FUN_00c133d0(CCreature* self, void* edx, float dt, cSPVector3* target, bool direct)
{
    (void)edx;
    CAnim* anim = (CAnim*)self->mpAnimating;
    CModelWorld* mw = (CModelWorld*)anim->mpModelWorld;
    cSPVector3 offset = anim->mLocalOffset;

    if (!direct)
        offset = SumOf(nSPCreatureAnim::QuatRotate(*(const cSPQuaternion*)&mw->mQuat, offset), mw->mPos);

    if (offset.x == gCreatureZeroVector.x && offset.y == gCreatureZeroVector.y && offset.z == gCreatureZeroVector.z) {
        offset = *target;
    } else {
        cSPVector3 head = ((SP::cSPCreatureBase*)self)->GetHeadPosition();
        ILoco* loco = (ILoco*)((char*)self + 0xc0);
        cSPVector3 previous = SumOf(offset, ScaledBy(*(const cSPVector3*)((Loco_s00d2_0610*)loco)->GetVelocity(), dt));
        offset = ((SmoothLookFn)FUN_00c104d0)(head, loco->GetFacing(), *target, previous, dt, 0);
    }

    if (!direct)
        offset = nSPCreatureAnim::QuatRotateInverse(*(const cSPQuaternion*)&mw->mQuat, offset - mw->mPos);

    ((cAnimatingCreature_s00a0_27a0*)self->mpAnimating)->SetMode((int const*)&offset, direct);
}

// @ 0x00c135f0
void __fastcall FUN_00c135f0(CCreature* self, void* edx, int dummy)
{
    (void)edx;
    (void)dummy;
    ICombatant* target = self->mpCombatantTarget;
    if (!target)
        return;
    IGameData* gd = (IGameData*)target->ToGameData();
    if (!(gd && gd->IsDestroyed())) {
        ISpatial* so = (ISpatial*)target->ToSpatialObject();
        if (!so)
            return;
        if (so->mb76)
            return;
    }
    ((ICombatant*)self)->SetCreatureTarget(0, 0, 0);
}

struct JumpBody_00c13650 { uint8_t mPad00[0xc0]; ILoco mSpatial; };                 // the creature's spatial object at +0xc0
static __forceinline ILoco& SpatialOf_00c13650(CCreature* creature) { return ((JumpBody_00c13650*)creature)->mSpatial; }
static __forceinline const cSPVector3& VelocityOf_00c13650(ILoco* spatial) { return *(const cSPVector3*)((Loco_s00d2_0610*)spatial)->GetVelocity(); }
static __forceinline float LengthSquared_00c13650(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float Dot_00c13650(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float DotSum_00c13650(const cSPVector3& a, const cSPVector3& b) { float sum = a.x * b.x; sum += a.z * b.z; sum += a.y * b.y; return sum; }
static __forceinline cSPVector3 Scale_00c13650(const cSPVector3& v, float s) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
static __forceinline cSPVector3 ScaleEach_00c13650(const cSPVector3& v, float s) { const float x = s * v.x; const float y = s * v.y; const float z = s * v.z; return cSPVector3(x, y, z); }
static __forceinline cSPVector3 Normalized_00c13650(const cSPVector3& v) { const float length = (float)sqrt(LengthSquared_00c13650(v) + 1e-8f); return Scale_00c13650(v, 1.0f / length); }
static __forceinline void Assign_00c13650(cSPVector3& a, const cSPVector3& b) { a.x = b.x; a.y = b.y; a.z = b.z; }
static __forceinline void Add_00c13650(cSPVector3& a, const cSPVector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }

// @ 0x00c13650
// cSPCreatureBase::Jump: jumps ahead by the profile's jump distance, further when the creature is moving backwards.
void __fastcall FUN_00c13650(CCreature* self)
{
    cSPVector3 jump(((const cSPVector3*)&gCreatureZeroVector)->x, ((const cSPVector3*)&gCreatureZeroVector)->y, ((const cSPVector3*)&gCreatureZeroVector)->z);
    const uint8_t isPlayer = (uint8_t)(self->mFlagsB58 >> 9) & 1;
    const uint8_t isRunning = self->mb137;
    if (isPlayer && SP::g_KeyboardGoalActive) {
        if (LengthSquared_00c13650(*(const cSPVector3*)((Loco_s00d2_0610*)&((JumpBody_00c13650*)self)->mSpatial)->GetVelocity()) == 0.0f)
            Assign_00c13650(jump, ScaleEach_00c13650(gFlockDirection, gFlockScale));
    }

    const CAnimator* const profile = (CAnimator*)self->mpAnimator;
    float distance = profile->mF548;
    if (!isRunning) {
        ILoco* const spatial = (ILoco*)((char*)self + 0xc0);
        const cSPVector3 velocity = *(const cSPVector3*)((Loco_s00d2_0610*)spatial)->GetVelocity();
        const cSPVector3 forward = Normalized_00c13650(*spatial->Get2c());
        if (LengthSquared_00c13650(velocity) > 0.0f) {
            const float speed = DotSum_00c13650(forward, velocity);
            const cSPVector3 along = ScaleEach_00c13650(forward, speed);
            if (Dot_00c13650(along, forward) < 0.0f)
                distance += (float)sqrt(LengthSquared_00c13650(along));
        }
    }
    Add_00c13650(jump, Scale_00c13650(ScaleEach_00c13650(Normalized_00c13650(*((JumpBody_00c13650*)self)->mSpatial.Get2c()), distance), gHoverMul));
    ((cMarkerOwner*)&((JumpBody_00c13650*)self)->mSpatial)->AddMarker((const float*)&jump, 0);

    cSPCreatureBase_s00c1_2310* const creature = (cSPCreatureBase_s00c1_2310*)self;
    if (isRunning) {
        const CAnimator* const levels = (CAnimator*)self->mpAnimator;
        if ((uint32_t)levels->mI61c > 0 && (uint32_t)levels->mI6a0 <= 0) {
            if ((uint32_t)levels->mI698 > 0)
                creature->InterruptAnimation(0x77300f2, -1, 0);
            else
                creature->InterruptAnimation(0x5261d56, -1, 0);
        } else if ((uint32_t)levels->mI6a0 > 0)
            creature->InterruptAnimation(0x7995fdc, -1, 0);
        else
            creature->InterruptAnimation(0x25b3bc0, -1, 0);

        self->mAnim3 = 3;
        self->mb137 = 0;
        if ((uint8_t)(self->mFlagsB58 >> 9) & 1)
            *(RwVector3*)&gStoredDirection = *(const RwVector3*)((JumpBody_00c13650*)self)->mSpatial.Get2c();
        self->mbE63 = 1;
        self->mE64 = 0;
    } else {
        if ((uint32_t)((CAnimator*)self->mpAnimator)->mI698 > 0)
            creature->InterruptAnimation(0x77300ff, -1, 0);
        else
            creature->InterruptAnimation(0x5485a4c, -1, 0);
    }
}

// @ 0x00c13a30
bool SP::cSPCreatureBase::Hover(bool enable)
{
    CCreature* self = (CCreature*)this;
    bool changed = false;
    if (enable) {
        const CAnimator* profile = (const CAnimator*)self->mpAnimator;
        if (profile->mI61c != 0 && (self->mFlags110 & 0x1000) == 0) {
            float height = profile->mF54C * gAirMul;
            const uint8_t landed = self->mb137;
            SP::cSpatialObject* spatial = SpatialOf(this);
            const cSPVector3& top = spatial->GetLocalExtents().mMax;
            height += top.z * gHalfNeg;
            if (height == 0.0f)
                height = ((const CAnimator*)self->mpAnimator)->mF54C;
            if (!landed)
                height = 0.0f;

            const bool flocking = (self->mFlagsB58 >> 9) & 1;
            cSPVector3 offset = (const cSPVector3&)gCreatureZeroVector;
            if (flocking && SP::g_KeyboardGoalActive) {
                if (SP::Dot3(*(const RwVector3*)((Loco_s00d2_0610*)spatial)->GetVelocity()) == 0.0f)
                    offset += gFlockDirection * gFlockScale;
            }
            RwVector3 up;
            offset += *SP::normalized_safe(&up, &spatial->GetPosition()) * height;
            ((cMarkerOwner*)spatial)->AddMarker(&offset.x, false);

            if (landed) {
                if ((uint32_t)((const CAnimator*)self->mpAnimator)->mI698 > 0)
                    ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x77300f2, -1, 0);
                else
                    ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x5261d56, -1, 0);
                self->mAnim3 = 3;
                self->mb137 = 0;
            }
            self->mFlagsB58 |= 0x1000;
            changed = true;
        }
    } else {
        self->mFlagsB58 &= ~0x1000u;
        changed = true;
    }
    return changed;
}

struct CombatTarget_c13c60 {
    uint8_t  mPad00[0x50];
    uint32_t mFlags;             // +0x50
    uint8_t  mPad54[0x1c];
    bool     mbTargetable;       // +0x70
};
struct PropertyListRef_c13c60 {
    SP::cPropertyList* mpObject;
    SP::cPropertyList* get() const { return mpObject; }
    operator SP::cPropertyList*() const { return mpObject; }
};
struct StrategyMode_c13c60 {
    uint8_t mPad00[0xb4];
    PropertyListRef_c13c60 mProperties;   // +0xb4
};


// @ 0x00c13c60
uint8_t __fastcall FUN_00c13c60(CCreature* self, void* edx, int* target, uint8_t p3, uint8_t p4)
{
    (void)edx;
    const CombatTarget_c13c60* object = (const CombatTarget_c13c60*)target;
    bool canAttack = false;
    const bool isStrategy = SP::GetCurrentGameMode() == 0x01654c10;
    if (self->mItemInventory.mpEnd - self->mItemInventory.mpBegin > 0 && (self->mB34 == 1 || isStrategy) && object != 0
        && (object->mFlags & 0x200) != 0 && (p3 || (object->mFlags & 0x80) == 0) && object->mbTargetable
        && (p3 || (object->mFlags & 0x100) == 0)
        && (!p4 || ((CAnimator*)self->mpAnimator)->mF590 > gZero1485378)) {
        if (isStrategy) {
            canAttack = true;
        } else {
            const float targetSize = ((ILoco*)target)->GetScalar70();
            const float ownSize = ((ILoco*)((char*)self + 0xc0))->GetScalar70() + gEps146a330;
            float limit;
            if (FUN_00ae66f0(target)) {
                limit = SP::GetPropertyFloat(((StrategyMode_c13c60*)CreatureModeStrategy())->mProperties.get(), 0xd7e2f8aa, 0.5f);
            } else {
                limit = gFallbackRange;
            }
            if (targetSize / ownSize <= limit)
                canAttack = true;
        }
    }
    return canAttack;
}

// @ 0x00c13db0
// Swaps the held objects of two inventory items and tells the animation effect of each its new id.
bool CCreature::SwapItems(uint32_t a, uint32_t b)
{
    bool swapped = false;
    const uint32_t count = mItemInventory.size();
    if (a < count && b < count) {
        IRefObj* const held = mItemInventory[a].mpPtr;
        IRefObj* heldRef = held;
        if (held)
            held->AddRef();
        ((PtrField*)&mItemInventory[a].mpPtr)->assign((void**)&mItemInventory[b].mpPtr);
        ((PtrField*)&mItemInventory[b].mpPtr)->assign((void**)&heldRef);

        if (mItemInventory[a].mpPtr)
            ((CCM_s00c0_ddb0*)this)->e000((int)mItemInventory[a].mpPtr, mItemInventory[a].mId);
        if (mItemInventory[b].mpPtr)
            ((CCM_s00c0_ddb0*)this)->e000((int)mItemInventory[b].mpPtr, mItemInventory[b].mId);
        swapped = true;
        if (held)
            held->SubRef();
    }
    return swapped;
}

extern "C" void __cdecl FUN_0116dd1b(...);
struct il2c_vc0_s00c13eb0 {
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
struct il2c_vc1_s00c13eb0 {
    virtual void s0();
};
struct il2c_vc2_s00c13eb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(int);
};
struct il2c_vc3_s00c13eb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc4_s00c13eb0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5_s00c13eb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc6_s00c13eb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" unsigned char g_017f243b[];
struct C_00b21000_s00c13eb0 { int FUN_00b21000(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d310(...);
struct C_00c11f50_s00c13eb0 { int FUN_00c11f50(unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00c13eb0
void __fastcall FUN_00c13eb0(CCreature* self, void* edx)
{
    int t1011, t46, t45, t1016, t1022, t1041, t1056, t1057, t1060, t1062, t1066, t1071, t1079, t1082, t1084, t1086, t1093, t1096, t1097;
    if ((int)self->mpAnimator != 0) {
        t1011 = ((*(int*)&self->mItemInventory.mpEnd) - (int)self->mItemInventory.mpBegin) / 36;
        if (t1011 > 0) {
            t46 = 0;
            t45 = t1011;
            do {
                t1011 = *(int*)&self->mItemInventory.mpBegin;
                t1016 = *(int*)((char*)t1011 + t46 + 32);
                if (t1016 != 0) {
                    t1011 = (int)((il2c_vc0_s00c13eb0*)t1016)->s43();
                    if (t1011 == 0) {
                        t1022 = (int)SP::GonzagoModelWorld();
                        if (t1022 != 0) {
                            ((il2c_vc1_s00c13eb0*)t1022)->s0();
                        }
                        *(int*)((char*)t1016 + 80) |= 8;
                        ((il2c_vc2_s00c13eb0*)t1016)->s40(t1022);
                        t1041 = (int)((il2c_vc3_s00c13eb0*)t1016)->s46((int)((int)&FUN_0116dd1b));
                        ((HavokSystem*)SP::GonzagoPhysics())->FUN_00b5a260((void*)t1016, (void*)t1041);
                        if (t1022 != 0) {
                            t1011 = (int)((il2c_vc4_s00c13eb0*)t1022)->s1();
                        }
                    }
                    t1056 = *(int*)((char*)(*(int*)&self->mItemInventory.mpBegin) + t46);
                    if (t1056 != (-1)) {
                        t1057 = (int)self;
                        t1011 = (int)((C_00c11f50_s00c13eb0*)t1057)->FUN_00c11f50((unsigned int)t1056, 0, (unsigned int)t1016, (unsigned int)t1016);
                        if ((unsigned char)t1011 != (unsigned char)0) {
                            t1060 = *(int*)&self->mpAnimating;
                            if (t1060 != 0) {
                                t1062 = *(int*)((char*)t1060 + 380);
                                t1066 = ((int)(int)((nSPCreatureAnim::RetailCreatureInstanceData*)t1062)->FindFirstEffect((unsigned int)t1016));
                            } else {
                                t1066 = 0;
                            }
                            t1071 = *(int*)((char*)*(int*)((char*)*(int*)((char*)(*(int*)&self->mpAnimating) + 380) + 740) + (t1056 * 700));
                            ((SP::cSPCreatureCitizen*)(int)self)->SetGraspedEffectOffsets((nSPCreatureAnim::creature_body_static_data const *)t1071, (nSPCreatureAnim::creature_effect *)t1066);
                            t1079 = (int)((il2c_vc5_s00c13eb0*)t1016)->s46((int)g_017f243b);
                            if (t1079 != 0) {
                                t1082 = *(int*)((char*)t1079 + 40);
                                t1084 = t1079;
                                t1093 = (int)((C_00b21000_s00c13eb0*)((int)SP::NounManager()))->FUN_00b21000((unsigned int)(((il2c_vc6_s00c13eb0*)t1084)->s8()), (unsigned int)t1082);
                                if (t1093 != 0) {
                                    t1096 = *(int*)((char*)t1093 + 12);
                                    t1097 = (int)((int(__cdecl*)(...))&FUN_0064f350)((unsigned int)t1096, (unsigned int)108065199, (unsigned int)0);
                                    if ((unsigned char)t1097 != (unsigned char)0) {
                                        *(float*)((char*)t1066 + 24) = (float)(float)0;
                                        *(float*)((char*)t1066 + 28) = (float)(float)(1.0f);
                                        *(float*)((char*)t1066 + 32) = (float)(float)0;
                                        *(float*)((char*)t1066 + 36) = (float)(float)0;
                                    }
                                }
                            }
                            t1011 = (int)((int(__cdecl*)(...))&FUN_00d7d220)((unsigned int)t1016, (unsigned int)self);
                        }
                    }
                }
                t46 = t46 + 36;
                t45 = t45 - 1;
            } while (t45 != 0);
        }
    }
    return;
}

// @ 0x00c14070
void __fastcall FUN_00c14070(CCreature* self, void* edx, uint32_t* prop)
{
    (void)edx;
    if (!self->mpAnimating || !prop)
        return;

    if (prop[7]) {
        ((anim_qb*)((CAnim*)self->mpAnimating)->mpP184)->Foo((int)prop[7], 0);
        prop[7] = 0;
    }

    int key = (int)prop[2];
    C5b0_00c0c5b0((int)self, key, &key);

    prop[7] = (uint32_t)((CAnim*)self->mpAnimating)->Slot08(key, 0);
    ((CAnim*)self->mpAnimating)->Slot0c((int)prop[7], 2);
    ((CAnim*)self->mpAnimating)->Slot18((int)prop[7]);
    ((CAnim*)self->mpAnimating)->Slot1c((int)prop[7], 3.0f);
    ((CAnim*)self->mpAnimating)->Slot20((int)prop[7], 1);
    ((CAnim*)self->mpAnimating)->Slot24((int)prop[7], -1.0f);
    ((CAnim*)self->mpAnimating)->Slot3c((int)prop[7], (uint8_t)prop[6] == 0);
    ((CAnim*)self->mpAnimating)->Slot40((int)prop[7], (int)prop[2]);
    uint32_t flags = *prop | 0xffffff00;
    ((CAnim*)self->mpAnimating)->Slot48((int)prop[7], (void*)&FUN_00c10210);
    ((CAnim*)self->mpAnimating)->Slot4c((int)prop[7], (int)flags, 0);
}

// @ 0x00c141b0
void*__cdecl FUN_00c141b0(IStream* stream, int* rec)
{
    IRefObj** slot = (IRefObj**)((char*)rec + 0x20);
    IRefObj* old = *slot;
    if (old) {
        *slot = 0;
        old->SubRef();
    }

    stream->Slot28(0x01186577, slot, 0);

    IWriterS* w;
    EA::IO::IStream* s;
    w = (IWriterS*)stream->GetWriter_20();
    s = w->GetStream_18();
    EA::IO::ReadInt32(s, rec, 1, 0);
    w = (IWriterS*)stream->GetWriter_20();
    s = w->GetStream_18();
    EA::IO::ReadInt32(s, rec + 2, 1, 0);
    w = (IWriterS*)stream->GetWriter_20();
    s = w->GetStream_18();
    EA::IO::ReadInt32(s, rec + 1, 1, 0);
    w = (IWriterS*)stream->GetWriter_20();
    s = w->GetStream_18();
    EA::IO::ReadInt32(s, rec + 4, 1, 0);
    w = (IWriterS*)stream->GetWriter_20();
    EA::IO::ReadBool8(w->GetStream_18(), (bool*)(rec + 6));
    return stream;
}

// @ 0x00c14350
cContentValidationSummarizer* GetContentValidationSummarizer()
{    static cContentValidationSummarizer* sSingleton;
    if (sSingleton != 0)
        return sSingleton;
    struct Base1 {
        virtual int AddRef() { return 0; }
        uint32_t mPad;
    };
    struct Base2 {
        virtual void b2_v0() {}
        int mRefCount;
        Base2() : mRefCount(0) {}
    };
    struct Derived : Base1, Base2 {
        virtual int AddRef() { return 0; }
        virtual void b2_v0() {}
    };
    struct V0 {
        virtual void f() {}
    };
    void* mem = operator new[](0x10, "Simulator/LocomotionStrategy_Template", 0, 0, 0, 0);
    V0* p = mem ? (V0*)(new (mem) Derived()) : 0;
    *(cContentValidationSummarizer* volatile*)&sSingleton = (cContentValidationSummarizer*)p;
    p->f();
    return sSingleton;}

extern const char g_simulatorName_13f09b4[];   // 0x013f09b4 "Simulator"
extern const char g_allocFile_13ebb38[];       // 0x013ebb38 EASTL allocator.h path

// @ 0x00c144e0
void* Pool_s00c1_4350::Alloc(uint32_t* out)
{
    PoolNode* node = mpFree;
    if (node != 0) {
        mpFree = (PoolNode*)node->mNext;
    } else {
        int size = mnAllocSize;
        node = (PoolNode*)operator new[](size, g_simulatorName_13f09b4, 0, 0, g_allocFile_13ebb38, 0xd1);
    }
    if (node != 0) {
        node->mNext = out[0];
        node->mValue1 = out[1];
    }
    node->mValue2 = 0;
    return node;
}

// @ 0x00c14530
struct RefSlot_s00c1_4530 {
    IRefCounted_s00c1_4350* mp;
    ~RefSlot_s00c1_4530() { if (mp) mp->Release(); }
};
struct Pool_s00c1_4530 {
    RefSlot_s00c1_4530 mSlots[7];
    RefSlot_s00c1_4530 mLast;  // +0x1c
    static void operator delete(void* p) { operator delete[](p); }
};
void DestroyPool()
{
    delete (Pool_s00c1_4530*)gSingleton168d900;
    gSingleton168d900 = 0;
}

struct il2c_vc0_s00c14590 {
    virtual void s0(); virtual void s1();
    virtual int s2(int, int);
};
struct il2c_vc1_s00c14590 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc2_s00c14590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc3_s00c14590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc4_s00c14590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, float);
};
// @ 0x00c14590
int CreatureBase_s00c1_4350::AnimationAction(uint32_t id, int mode)
{
    int t1013;
    int t1004 = 0;
    switch ((unsigned int)(((int)mode - t1004))) {
      case 2:
        t1013 = (int)((il2c_vc0_s00c14590*)(*(int*)&mpAnimatedCreature))->s2((int)id, 0);
        ((il2c_vc1_s00c14590*)(*(int*)&mpAnimatedCreature))->s3(t1013, 2);
        ((il2c_vc2_s00c14590*)(*(int*)&mpAnimatedCreature))->s6(t1013);
        ((il2c_vc3_s00c14590*)(*(int*)&mpAnimatedCreature))->s8(t1013, 1);
        ((il2c_vc4_s00c14590*)(*(int*)&mpAnimatedCreature))->s9(t1013, (float)((float)(-1.0f)));
        return t1013;
      case 1:
        return ((int)((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation((unsigned int)id, (int)(-1), (char)0));
      case 0:
        t1004 = (int)((CreatureBase*)this)->PlayAnimation((unsigned int)id, true, (int)(-1));
    }
    return t1004;
}

int FUN_00cee330(void* self);              // 0x00cee330 (body kept as on main: the retail call passes ecx)
int FUN_00a01f10(void* a, int b);          // 0x00a01f10

extern "C" void __cdecl FUN_018eb4b7(...);
struct il2c_gm0_s00c14640 { int m(); };
typedef int (il2c_gm0_s00c14640::*il2c_gp0_s00c14640)();
struct C_00a01f10_s00c14640 { int FUN_00a01f10(unsigned int, unsigned int); };
struct C_00cee330_s00c14640 { int FUN_00cee330(); };
// @ 0x00c14640
void CreatureBase_s00c1_4350::UpdateLocomotionAnimation()
{
    int t1009, t1013;
    do {
        if ((int)this != 0) {
            if ((int)(((il2c_gm0_s00c14640*)this)->*(*(il2c_gp0_s00c14640*)&(*(int*)((char*)(((int)(*(int*)this))) + 32))))() == (int)&FUN_018eb4b7) {
                t1009 = (int)this;
                break;
            }
        }
        t1009 = 0;
    } while (0);
    switch ((unsigned int)(((int)(mLocomotionStateF98)))) {
      default:
        t1013 = 55858587;
        do {
            break;
          case 3:
            t1013 = 55858596;
            break;
          case 1:
            t1013 = 38280678;
        } while (0);
        if (*(unsigned char*)((char*)this + 2992) != 0) {
            t1013 = 55858596;
        }
        if (t1009 != 0) {
            if (((int)((C_00cee330_s00c14640*)(((int)(t1009 + 52))))->FUN_00cee330()) != 0) {
                int t1018 = *(int*)&mpAnimatedCreature;
                ((C_00a01f10_s00c14640*)(((int)(*(int*)((char*)t1018 + 388)))))->FUN_00a01f10((unsigned int)(((int)(*(int*)((char*)t1018 + 396)))), 0);
                *(int*)((char*)mpAnimatedCreature + 396) = 0;
                return;
            }
        }
        int t1027 = *(int*)&mpAnimatedCreature;
        int t1031 = (int)((int(__cdecl*)(...))&FUN_009ff6f0)((unsigned int)(((int)(*(int*)((char*)t1027 + 388)))), (unsigned int)(((int)(*(int*)((char*)t1027 + 396)))));
        if (t1031 != 0) {
            int t1034 = *(int*)t1031;
            if (t1034 != 0) {
                if (*(int*)t1034 != 0) {
                    if (*(int*)((char*)t1031 + 216) == t1013) {
                        return;
                    }
                    int t1035 = *(int*)&mpAnimatedCreature;
                    int t1037 = *(int*)((char*)t1035 + 396);
                    *(int*)((char*)t1035 + 396) = ((int)((CreatureBase_s00c1_4350*)this)->AnimationAction((unsigned int)t1013, 2));
                    ((C_00a01f10_s00c14640*)(((int)(*(int*)((char*)mpAnimatedCreature + 388)))))->FUN_00a01f10(t1037, 0);
                    return;
                }
            }
        }
        int t1051 = *(int*)&mpAnimatedCreature;
        t1031 = (int)((CreatureBase_s00c1_4350*)this)->AnimationAction((unsigned int)t1013, 2);
        *(int*)((char*)t1051 + 396) = t1031;
        return;
    }
}

extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_016c7aa4[];
struct C_00a01f10_s00c14750 { void FUN_00a01f10(unsigned int, unsigned int); };
struct C_00a02b40_s00c14750 { int FUN_00a02b40(unsigned int); };
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c14590_s00c14750 { void FUN_00c14590(unsigned int, unsigned int); };
// @ 0x00c14750
void CreatureBase_s00c1_4350::UpdateLocomotion(int useStopMode)
{
    int t1002 = (int)this;
    if (mbB5E == 0) {
        if (mbE38 == 0) {
            int t1003 = *(int*)&mpAnimatedCreature;
            if (t1003 != 0) {
                if (*(int*)((char*)t1003 + 388) != 0) {
                    int v_l4;
                    int v_l12;
                    if ((int)SP::GetCurrentGameMode() == (int)g_01654c10) {
                        if (*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204) == 1) {
                            int t1008 = (int)((int(__cdecl*)(...))&FUN_00ac8960)((unsigned int)(t1002));
                            int t1012 = (int)((CreatureBase_s00c0_45a0*)t1008)->Sub4750();
                            if (t1012 != 0) {
                                if (*(unsigned char*)((char*)t1012 + 2) != 0) {
                                    return;
                                }
                            }
                        }
                    }
                    int t1019 = (int)((CCM*)t1002)->e040();
                    int t1025 = (int)&v_l12;
                    int t1026 = (int)&v_l4;
                    v_l4 = t1019;
                    v_l12 = t1019;
                    int v_l8 = (int)((-1));
                    ((C_s00c0_bd70*)t1002)->Execute(*(bool*)&useStopMode, *(int*)t1026, *(int*)t1025, v_l8);
                    int t1031 = *(volatile int*)&v_l12;
                    if (t1019 != t1031) {
                        if ((unsigned char)((int)((cAnimatingCreature_s00a0_27a0*)((C_00a02b40_s00c14750*)(int)mpAnimatedCreature))->QueryA((int)t1031)) != (unsigned char)0) {
                            if ((unsigned char)useStopMode == (unsigned char)0) {
                                return;
                            }
                        }
                        int t1038 = (int)(unsigned char)((int)((unsigned char)useStopMode) != 0);
                        ((CreatureBase_s00c1_4350*)((C_00c14590_s00c14750*)t1002))->AnimationAction((unsigned int)t1031, (int)t1038);
                        if (v_l8 != (-1)) {
                            ((CreatureBase_s00c1_4350*)((C_00c14590_s00c14750*)t1002))->AnimationAction((unsigned int)v_l8, (int)t1038);
                            ((CreatureBase_s00c1_4350*)t1002)->UpdateLocomotionAnimation();
                            return;
                        }
                        int t1056 = *(int*)&mpAnimatedCreature;
                        int nn1 = (int)(((int)(*(int*)((char*)t1056 + 388))));
                        ((C_00a01f10_s00c14750*)nn1)->FUN_00a01f10((unsigned int)(((int)(*(int*)((char*)t1056 + 392)))), 0);
                        int t1062 = *(int*)&mpAnimatedCreature;
                        int nn2 = (int)(((int)(*(int*)((char*)t1062 + 388))));
                        ((C_00a01f10_s00c14750*)nn2)->FUN_00a01f10((unsigned int)(((int)(*(int*)((char*)t1062 + 396)))), 0);
                        *(int*)((char*)mpAnimatedCreature + 396) = 0;
                    }
                }
            }
        }
    }
}

// @ 0x00c148a0
bool ReleaseEffectRef(uint32_t* self)
{
    bool result = false;
    uint32_t* slot = self + 0xf;
    if (*slot != 0) {
        IRefCountedQuery* obj = (IRefCountedQuery*)*slot;
        cEffectMgr* mgr = (cEffectMgr*)obj->Query(0xce9f6639);
        if (mgr != 0 && self != 0) {
            if (self[2] != 0) {
                cEffectNode* ent = &mgr->mpNodes[*self];
                if (ent->mRefCount > 0)
                    ent->mRefCount = ent->mRefCount - 1;
                if (ent->mRefCount == 0 && ent->mpObject != 0)
                    mgr->DecrementNode(ent);
            }
            result = true;
        }
    }
    return result;
}

// @ 0x00c14910
int CreatureBase_s00c1_4350::PlayAnimationWithTarget(uint32_t id, void* target, int slotArg)
{
    int h = ((CreatureBase*)this)->PlayAnimation(id, 1, slotArg);
    SP_AddSetAnimationTargetModifierB((CB*)this, (void*)h, (float*)target);
    return h;
}

// 0x00c14940: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c14940/s00c14940.cpp
int CreatureBase_s00c1_4350::PlayAnimationWithTargetObj(uint32_t id, void* target, int slotArg)
{
    int h = ((CreatureBase*)this)->PlayAnimation(id, 1, slotArg);
    if (target != 0) {
        void* r = (*(void*(__thiscall**)(void*, uint32_t))(*(uint32_t*)target + 0xb8))(target, 0xee3f516e);
        if (r != 0)
            SP_AddSetAnimationTargetModifierA((CB*)this, (void*)h, (void*)r, (void*)target);
    }
    return h;
}

struct il2c_vc0_s00c14940 {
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
    virtual int s46(int);
};

// @ 0x00c14940
extern "C" int __fastcall FUN_00c14940(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    int t1017;
    t1000 = (int)((int)(a16));
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    t1006 = (int)(t1004);
    t1009 = (int)((CreatureBase*)(t1006))->PlayAnimation((unsigned int)(t1005), (unsigned int)((int)1), (unsigned int)(t1000));
    t1010 = (int)((int)(a8));
    t1011 = (int)(t1009);
    if (t1010 != (int)0) {
        t1016 = (int)((il2c_vc0_s00c14940*)(t1010))->s46((int)((int)(-297840274)));
        if (t1016 != (int)0) {
            t1017 = (int)((int)(a12));
            SP_AddSetAnimationTargetModifierA((CB*)(t1004), (void*)(t1011), (void*)(t1016), (void*)(t1017));
        }
        t1009 = (int)(t1011);
    }
    return (int)(t1009);
}

// @ 0x00c14990
int CreatureBase::InterruptAnimationWithTarget(uint32_t id, void* target, int arg4)
{
    int h = ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, arg4, 0);
    SP_AddSetAnimationTargetModifierB((CB*)this, (void*)h, (float*)target);
    return h;
}

// @ 0x00c149c0
extern "C" int __fastcall FUN_00c149c0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    int t1017;
    t1000 = (int)((int)(a16));
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    t1006 = (int)((int)(t1004));
    t1009 = (int)((cSPCreatureBase_s00c1_2310*)(t1006))->InterruptAnimation((unsigned int)(t1005), (unsigned int)(t1000), (unsigned int)((int)0));
    t1010 = (int)((int)(a8));
    t1011 = (int)(t1009);
    if (t1010 != (int)0) {
        t1016 = (int)((il2c_vc0_s00c14940*)(t1010))->s46((int)((int)(-297840274)));
        if (t1016 != (int)0) {
            t1017 = (int)((int)(a12));
            SP_AddSetAnimationTargetModifierA((CB*)(t1004), (void*)(t1011), (void*)(t1016), (void*)(t1017));
        }
        t1009 = (int)(t1011);
    }
    return (int)(t1009);
}

// 0x00c149c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c149c0/s00c149c0.cpp
int CreatureBase_s00c1_4350::InterruptAnimationWithTargetObj(uint32_t id, void* target, int slotArg)
{
    int h = ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, slotArg, 0);
    if (target != 0) {
        void* r = (*(void*(__thiscall**)(void*, uint32_t))(*(uint32_t*)target + 0xb8))(target, 0xee3f516e);
        if (r != 0)
            SP_AddSetAnimationTargetModifierA((CB*)this, (void*)h, (void*)r, (void*)target);
    }
    return h;
}

struct DefinitionNameSource {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(); virtual void v10();
    virtual const char* GetName(); // +0x14
};
struct DefinitionNameOwner {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual DefinitionNameSource* GetDefinition(); // +0x20
};

#pragma intrinsic(strlen)
// @ 0x00c14a10
void __fastcall AssignDefinitionName(void* self, void* /*edx*/, Str* out)
{
    DefinitionNameOwner* owner = reinterpret_cast<DefinitionNameOwner*>(static_cast<char*>(self) - 0x68);
    if (owner->GetDefinition() == 0)
        return;
    const char* name = owner->GetDefinition()->GetName();
    ((BasicString*)out)->assign(name, name + strlen(name));
}

// @ 0x00c14a60
void* GetGlobalNameList()
{
    static void* sList[3];
    static uint32_t sInit;
    if ((sInit & 1) == 0) {
        sInit |= 1;
        sList[0] = 0;
        sList[1] = 0;
        sList[2] = 0;
        atexit(ExitHandler);
    }
    return sList;
}

struct GO_00bc9ac0 { void Serialize_00bc9ac0(void* stream); };                              // 0x00bc9ac0
#include "SPGonzago/NameGenerator.h"
struct INameGenerator;
extern "C" INameGenerator* NameGenerator() throw(...);                                      // 0x004010a0
extern const wchar_t* gpDefaultTribeName;                                                   // 0x0151ac94
// A creature as it is read from a saved game.
namespace creature_read {
struct RecordStream { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual EA::IO::IStream* GetStream(); };   // +0x18
struct DatabaseStream { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual RecordStream* GetRecord(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual uint32_t GetVersion(); };   // +0x20, +0x3c
struct WString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
    ~WString() { if (((char*)mpCapacity - (char*)mpBegin & ~1) > 2 && mpBegin) operator delete[](mpBegin); }
    WString& operator=(const WString& s) { if (&s != this) ((eastl::basic_string<wchar_t>*)this)->assign(s.mpBegin, s.mpEnd); return *this; }
    int compare(const wchar_t* p) const { return wcscmp(mpBegin, p); }
};
typedef WString (cSPNameGenerator_s005e_cf80::*GetNameFn)(unsigned int key);
template <int N> struct BitSet {
    uint32_t mWords[(N + 31) / 32];
    BitSet& set(uint32_t i, bool value = true) { if (i < N) { if (value) mWords[i >> 5] |= 1u << (i & 31); else mWords[i >> 5] &= ~(1u << (i & 31)); } return *this; }
};
struct cCreature {
    char pad000[0xbd]; bool mbFlag;              // +0xbd
    char pad0be[0xb38 - 0xbe]; WString mName;    // +0xb38
    char padb48[0xb4c - 0xb48]; GO_00bc9ac0* mpMemory;   // +0xb4c
    char padb50[0xbec - 0xb50];
    BitSet<88> mUnlocked, mSeen;                 // +0xbec, +0xbf8
    char padc04[0xc10 - 0xc04];
    uint64_t mOldUnlocked, mOldSeen;             // +0xc10, +0xc18
};
}  // namespace creature_read

// @ 0x00c14aa0
bool cGameData_s00c1_4350::ReadGameData(void* source)
{
    using namespace creature_read;
    creature_read::cCreature& creature = *(creature_read::cCreature*)this;
    DatabaseStream* const stream = (DatabaseStream*)source;
    int value;
    EA::IO::IStream* const first = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(first, &value, 1, 0);
    bool ok = ((M*)this)->FUN_00b18600(source) && ((M*)((char*)this + 0x34))->FUN_00cee440(source)
        && ((SP::cLocomotiveObject_s00c4_3c10*)((char*)this + 0xc0))->Read(*(SP::cIObjectDatabaseIStream*)source)
        && ((SP::cCombatant*)((char*)this + 0x5a8))->Read(*(SP::cIObjectDatabaseIStream*)source);
    int flag;
    EA::IO::IStream* const second = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(second, &flag, 1, 0);
    creature.mbFlag = flag != 0;
    creature.mpMemory->Serialize_00bc9ac0(source);
    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)g_1571798, 0x1a80d26);
    ok &= serializer.Serialize(*(SP::cIObjectDatabaseIStream*)source);
    if (stream->GetVersion() < 0x250001) {
        for (int i = 0; i < 64; ++i) {
            const uint64_t bit = (uint64_t)1 << i;
            if (creature.mOldUnlocked & bit)
                creature.mUnlocked.set(i);
            if (creature.mOldSeen & bit)
                creature.mSeen.set(i);
        }
    }
    if (creature.mName.compare(gpDefaultTribeName) == 0)
        creature.mName = (((cSPNameGenerator_s005e_cf80*)NameGenerator())->*reinterpret_cast<GetNameFn>(&cSPNameGenerator_s005e_cf80::GetName))(0x51aa76bb);
    return ok;
}

static __forceinline bool IsFallAnimation(uint32_t id)
{
    return id == 0x25b3bc0 || id == 0x772ff58 || id == 0x7995fdc || id == 0x7982fb2 || id == 0x7b5063e;
}
static __forceinline bool IsAirborneAnimation(uint32_t id)
{
    bool airborne = false;
    if (id == 0x5261d56 || id == 0x5261d78 || id == 0x692e5bf || id == 0x5485a4c || id == 0x77300f2 || id == 0x77300fb
        || id == 0x77300ff)
        airborne = true;
    return airborne;
}

// @ 0x00c14cb0
void CreatureBase_s00c1_4350::DoHitGround()
{
    uint32_t currentID = GetCurrentAnimation((cAnimatedCreature*)mpAnimatedCreature);
    bool inAir = IsFallAnimation(currentID);
    if (!inAir)
        inAir = IsAirborneAnimation(currentID);
    if (inAir) {
        if (!mbB5E) {
            cSPCreatureBase_s00c1_2310* creature = (cSPCreatureBase_s00c1_2310*)this;
            if (mpSpeciesProfile->mField61C > 0) {
                if (mpSpeciesProfile->mField698 > 0)
                    creature->InterruptAnimation(0x7730105, -1, 0);
                else
                    creature->InterruptAnimation(0x5261d57, -1, 0);
            } else {
                UpdateLocomotion(1);
                if (mpSpeciesProfile->mField6A0 > 0)
                    creature->InterruptAnimation(0x773009a, -1, 0);
                else
                    creature->InterruptAnimation(0x25b3bc2, -1, 0);
            }
        }
    }

    mLocomotionState = 0;
    if (((SP::cCombatant*)&mCombatantVptr)->GetDamageState() == 2) {
        ((CManager*)SP::GameViewManager())->Post(0x1b55d9a, (void*)&((SP::cSpatialObject*)mSpatial)->GetPosition(),
                                                 (const Vec3f*)&(const cSPVector3&)((SP::cSpatialObject*)mSpatial)->GetFacing());
        ((CCB_s00c0_ce80*)this)->cff0(0);
    }
    if (!mbSelfPowered)
        mbSelfPowered = 1;
}

// @ 0x00c14e10
void CreatureBase_s00c1_4350::OnStartSwimming()
{
    if (mpSpeciesProfile->mField61C == 0)
        UpdateLocomotion(1);
    mLocomotionState = 3;
    if (mbSelfPowered == 0)
        mbSelfPowered = 1;
}

// The object FUN_b3d310 returns is passed as `this` to the summarizer getter at 0x00c14350
// (the getter itself never reads it).
struct SummarizerHost_s00c1_4e50 {
    cContentValidationSummarizer* GetContentValidationSummarizer();   // 0x00c14350
};

// @ 0x00c14e50
void CreatureBase_s00c1_4350::NotifySummarizer()
{
    void* c = (void*)((SummarizerHost_s00c1_4e50*)SP::GonzagoPhysics())->GetContentValidationSummarizer();
    ((LocoPart_s00c4_21b0*)((char*)this + 0xc0))->SetLocomotion((RefObj3*)((RefObj3*)c));
}

// @ 0x00c14e70
struct TextStyleIter { void* mpNode; void** mpBucket; };
struct TextStyleHash {                       // eastl hash_map<uint32_t, void*>
    uint32_t pad0;                           // +0x00
    void** mpBuckets;                        // +0x04
    uint32_t mnIndex;                        // +0x08
    TextStyleIter* find(TextStyleIter* out, const uint32_t* key);   // 0x00645ed0 (thiscall)
};

void* __fastcall LookupTextStyle(void* self, void* /*edx*/, uint32_t key)
{
    TextStyleIter it;
    TextStyleHash* h1 = (TextStyleHash*)((uint8_t*)self + 0xcc8);
    h1->find(&it, &key);
    if (it.mpNode != h1->mpBuckets[h1->mnIndex])
        return *(void**)((char*)it.mpNode + 4);

    TextStyleHash* h2 = (TextStyleHash*)((uint8_t*)self + 0xd68);
    TextStyleIter* r = h2->find(&it, &key);
    void* node = r->mpNode;
    it.mpBucket = r->mpBucket;   // retail writes the bucket back into `it` (it never reads it again)
    if (node != h2->mpBuckets[h2->mnIndex])
        return *(void**)((char*)node + 4);
    return 0;
}

// @ 0x00c14ef0
char CreatureBase_s00c1_4350::WaitForAnimEventOrEnd(int event, uint32_t* out, int stopSlot, int otherSlot, int)
{
    *out = 0xffffffff;
    char ret;
    if (otherSlot != 0)
        ret = ((CCM_s00c0_ddb0*)this)->e2c0(otherSlot);
    else if (stopSlot == -1)
        ret = FUN_00c0e170(0);
    else
        ret = FUN_00c0e170(stopSlot);
    cAnimatedCreature_s00c1_4350* anim = mpAnimatedCreature;
    const uint32_t count = anim->mEventCount;
    for (uint32_t i = 0; i < count; ++i) {
        if (anim->mEvents[i].mID == event) {
            const uint32_t value = anim->mEvents[i].mValue;
            ret = 1;
            *out = value;
            break;
        }
    }
    return ret;
}

// @ 0x00c14f70
struct IEffect_s00c14f70 {                     // the visual effect: Release at slot 1, SetTransform at slot 6
    virtual void v0(); virtual void Release(); virtual void Start(int); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void SetTransform(const XformMsg* msg);
};
struct IEffects_s00c14f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int CreateVisualEffect(int instanceID, int groupID, void* ppEffect);
};
struct IRef_s00c14f70 { virtual void s0(); virtual void s1(); };
struct Vec3w_s00c14f70 { int x, y, z; };
struct Spatial_s00c14f70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int GetPosition();
    virtual int GetOrientation();
};
struct BodyRest_s00c14f70 {
    char pad_0[268];
    float mRestDim0;                           // +0x10c
    char pad_110[40];
    float mUnk138, mUnk13C, mUnk140;
};
struct ReleaseSlot_s00c14f70 {                 // the effect record's +0xa4 reference
    __forceinline void Clear()
    {
        if (*(int*)this != 0) {
            int old = *(int*)this;
            *(int*)this = 0;
            if (old != 0)
                ((IRef_s00c14f70*)old)->s1();
        }
    }
};
void* CreatureBase_s00c1_4350::CreateBodyEffectByIndex(int partIdx, uint32_t visualEffectId, uint32_t id)
{
    if (partIdx != -1) {
        int x4;
        IEffect_s00c14f70* none = 0;
        *&x4 = (int)none;
        IEffects_s00c14f70* effects = (IEffects_s00c14f70*)SP::EffectsManager();
        IEffect_s00c14f70* previous = (IEffect_s00c14f70*)x4;
        IEffects_s00c14f70* manager = effects;
        if (previous != none) {
            IEffect_s00c14f70* old = (IEffect_s00c14f70*)x4;
            *&x4 = (int)none;
            if (old != 0)
                old->Release();
        }
        if ((unsigned char)manager->CreateVisualEffect(visualEffectId, (int)none, &x4) != 0) {
            cAnimatingCreature_s00a0_27a0* anim = (cAnimatingCreature_s00a0_27a0*)mpAnimatedCreature;
            if (anim != (cAnimatingCreature_s00a0_27a0*)none) {
                if (anim->Selector() == 0) {
                    rw::math::fpu::Matrix33Template<float, 0> rotation;
                    XformMsg msg;
                    Spatial_s00c14f70* spatial = (Spatial_s00c14f70*)((char*)this + 0xc0);
                    *(Vec3w_s00c14f70*)&msg.mOffset = *(Vec3w_s00c14f70*)spatial->GetPosition();
                    msg.mFlags = (unsigned short)msg.mFlags | 4;
                    msg.mVersion = msg.mVersion + 1;
                    SP::Matrix3FromQuaternion(&rotation, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)spatial->GetOrientation());
                    memcpy(&msg.mRot, &rotation, 36);
                    IEffect_s00c14f70* effect = (IEffect_s00c14f70*)x4;
                    msg.mFlags = (unsigned short)msg.mFlags | 2;
                    msg.mVersion = msg.mVersion + 1;
                    effect->SetTransform(&msg);
                }
            }
            ((IEffect_s00c14f70*)x4)->Start(0);
            IEffect_s00c14f70* created = (IEffect_s00c14f70*)x4;
            IEffect_s00c14f70* result = created;
            if (created != 0) {
                nSPCreatureAnim::RetailCreatureInstanceData* instance =
                    *(nSPCreatureAnim::RetailCreatureInstanceData**)((char*)mpAnimatedCreature + 0x17c);
                nSPCreatureAnim::CreatureEffect* record = instance->AllocateEffect(id, 0, 0);
                if (record != 0) {
                    record->Init((EA::Swarm::cIVisualEffect*)result, partIdx, 0);
                    BodyRest_s00c14f70* rest = (BodyRest_s00c14f70*)*(int*)((char*)*(int*)(*(int*)((char*)mpAnimatedCreature + 0x17c) + 0x2e4) + partIdx * 700);
                    if (!((rest->mUnk140 + rest->mUnk13C + rest->mUnk138) * gF_13ef74c >= rest->mRestDim0))
                        ((C_s00c0_bd70*)((char*)record + 0x18))->QuatHalf(gF_157174c);
                    ((ReleaseSlot_s00c14f70*)((char*)record + 0xa4))->Clear();
                }
                created = (IEffect_s00c14f70*)x4;
            }
            IEffect_s00c14f70* out = created;
            if (created != 0)
                created->Release();
            return (void*)out;
        }
        IEffect_s00c14f70* failed = (IEffect_s00c14f70*)x4;
        if (failed != none)
            failed->Release();
    }
    return 0;
}

// 0x00c15150: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c15150/s00c15150.cpp
bool CreatureBase_s00c1_4350::DetachBodyEffectById(void* handle, void* effectId)
{
    if (mpAnimatedCreature == 0)
        return false;
    void* rec = ((nSPCreatureAnim::RetailCreatureInstanceData*)mpAnimatedCreature->mpInstanceData)->FindFirstEffect((unsigned long)handle);
    if (rec == 0)
        return false;
    DetachBodyEffect(rec, effectId != 0);
    ((nSPCreatureAnim::RetailCreatureInstanceData*)mpAnimatedCreature->mpInstanceData)->DeleteEffect((nSPCreatureAnim::CreatureEffect*)rec);
    return true;
}

struct C_009cab60 { };
struct C_00c12080 { void FUN_00c12080(unsigned int, unsigned int); };  // 0x00c12080; defined in _at_00c15150.cpp

// @ 0x00c15150
extern "C" bool __fastcall FUN_00c15150(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    bool t1022;
    bool t1025;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 2900));
    if (t1004 != (int)0) {
        t1005 = (int)((int)(a4));
        t1006 = (int)(*(int*)((char*)(t1004) + 380));
        t1007 = (int)(t1006);
        t1004 = ((int)((nSPCreatureAnim::RetailCreatureInstanceData*)(int)((C_009cab60*)(t1007)))->FindFirstEffect((unsigned int)(t1005)));
        t1010 = (int)(t1004);
        if (t1010 != (int)0) {
            t1011 = (int)((int)(a8));
            t1012 = (int)(t1003);
            ((C_00c12080*)(t1012))->FUN_00c12080((unsigned int)(t1010), (unsigned int)(t1011));
            t1016 = (int)(*(int*)((char*)(t1003) + 2900));
            t1017 = (int)(*(int*)((char*)(t1016) + 380));
            ((nSPCreatureAnim::RetailCreatureInstanceData*)(t1017))->DeleteEffect((nSPCreatureAnim::CreatureEffect*)(t1010));
            t1022 = true;
            return (bool)(t1022);
        }
    }
    t1025 = false;
    return (bool)(t1025);
}

// @ 0x00c151b0
void CreatureBase_s00c1_4350::DetachAllBodyEffects()
{
    if (mpAnimatedCreature == 0)
        return;
    if (mpAnimatedCreature->mpInstanceData == 0)
        return;
    for (;;) {
        uint8_t* inst = (uint8_t*)mpAnimatedCreature->mpInstanceData;
        void* end = (*(void***)(inst + 0x17a4))[*(uint32_t*)(inst + 0x17a8)];
        _ReadWriteBarrier();
        void** pb = *(void***)(inst + 0x17a4);
        void* cur = *pb;
        if (cur == 0) {
            void** p = pb + 1;
            while (*p == 0)
                p++;
            cur = *p;
        }
        if (cur == end)
            break;
        uint8_t* inst2 = (uint8_t*)mpAnimatedCreature->mpInstanceData;
        void** b2 = *(void***)(inst2 + 0x17a4);
        void* c2 = *b2;
        if (c2 == 0) {
            void** p = b2 + 1;
            while (*p == 0)
                p++;
            c2 = *p;
        }
        void* key = *(void**)c2;
        if (mpAnimatedCreature != 0) {
            void* rec = ((nSPCreatureAnim::RetailCreatureInstanceData*)mpAnimatedCreature->mpInstanceData)->FindFirstEffect((unsigned long)key);
            if (rec != 0) {
                ((void(__thiscall*)(void*, void*, bool))(void(__stdcall*)(void*, bool))DetachBodyEffect)(this, rec, true);
                ((nSPCreatureAnim::RetailCreatureInstanceData*)mpAnimatedCreature->mpInstanceData)->DeleteEffect((nSPCreatureAnim::CreatureEffect*)rec);
            }
        }
    }
}

// @ 0x00c15270
void CreatureBase_s00c1_4350::SetBodyEffectParam(uint32_t param)
{
    uint8_t* inst = (uint8_t*)mpAnimatedCreature->mpInstanceData;
    void** pb = *(void***)(inst + 0x17a4);
    void* cur = *pb;
    if (cur == 0) {
        pb++;
        while (*pb == 0)
            pb++;
        cur = *pb;
    }
    _ReadWriteBarrier();
    void* ends[2];
    void** eb = *(void***)(inst + 0x17a4) + *(uint32_t*)(inst + 0x17a8);
    ends[0] = *eb;
    ends[1] = eb;
    while (cur != ends[0]) {
        void* inner = *(void**)((char*)*(void**)((char*)cur + 4) + 0x8c);
        if (inner != 0) {
            if ((*(bool(__thiscall**)(void*))(*(uint32_t*)inner + 0x10))(inner))
                (*(void(__thiscall**)(void*, int, uint32_t, int))(*(uint32_t*)inner + 0x44))(inner, 5, param, 3);
        }
        cur = *(void**)((char*)cur + 8);
        while (cur == 0) {
            pb++;
            cur = *pb;
        }
    }
}

extern float g_01582eec;                             // how fast abilities recharge (SPCreatureModeStrategy.cpp)

// @ 0x00c15310
// Charges every recharging ability a little further, then moves the ranged attacks in flight.
void cCreatureBase_s00c1_2640::UpdateAbilities(float deltaTime)
{
    if (mRechargingAbilityBits.any()) {
        const uint64_t count = GetAbilitiesCount();
        bitset88 pending = mRechargingAbilityBits;
        const float step = g_01582eec * deltaTime;
        for (uint64_t i = 0; pending.any() && i < count; ++i) {
            const uint32_t index = (uint32_t)i;
            if (pending.test(index)) {
                SP::cSPCreatureBase::tAbilityState& state = mpAbilityStates[index];
                pending.reset(index);
                if (state.charge_level < 1.0f) {
                    const float rechargeTime = GetAbility(index)->GetTuning(cCreatureAbility_s00c1_2640::kRechargeTime);
                    float charge = 1.0f / rechargeTime;
                    charge *= step;
                    state.charge_level += charge;
                } else {
                    state.charge_level = 1.0f;
                    mRechargingAbilityBits.reset(index);
                }
            }
        }
    }
    if (mInUseRangedAttackBits.any())
        UpdateRangedAttacks(deltaTime);
}

// @ 0x00c15470
void cSPCreatureBase_s00c1_5310::FUN_00c15470(s32 a2, RefCnt* a3, u8 a4)
{
  u32 count = ((SimCreature*)this)->mpVtbl->GetAbilitiesCount();
  if ((u32)a2 >= count)
    return;
  BodyEntry* pBase = (BodyEntry*)this->mBodyBlock_eb0;
  u32 idx = 0;
  BodyEntry* e = pBase;
  for (; idx < 4; idx++) {
    if (e->mU32_04 == 0)
      break;
    e = (BodyEntry*)((u8*)e + 0x34);
  }
  if (idx == 4) {
    ((M*)pBase)->FUN_00c0f490();
    this->mAbilityDirty_c04[0] |= 2;
    e = pBase;
  } else {
    this->mAbilityDirty_c04[idx >> 5] |= (1u << (idx & 0x1f));
  }
  if (pBase == 0)
    return;
  void* pAbilityRaw = ((SimCreature*)this)->mpVtbl->GetAbility(a2);
  AbilityObj* pAbility = (AbilityObj*)pAbilityRaw;
  u32 pBoneless = (u32)(SIZE_T)pAbility;
  e->mU32_04 = 1;
  e->mU32_20 = a2;
  RefCnt* pOld = e->mpTarget_28;
  if (pOld != a3) {
    if (a3 != 0)
      ((ObjVtbl*)a3)->Slot60();
    e->mpTarget_28 = a3;
    if (pOld != 0)
      ((ObjVtbl*)pOld)->Slot64();
  }
  e->mB_00 = a4;
  u8* pSpat = (u8*)&this->mSpatial;
  e->mF_24 = 0.0f;
  Vec3f box[2];
  Vec3f* pb = this->mSpatial.GetBox(box);
  float midX = (pb[1].x + pb[0].x) * 0.5f;
  float midY = (pb[1].y + pb[0].y) * 0.5f;
  float midZ = (pb[1].z + pb[0].z) * 0.5f;
  if (a2 == -1) {
    e->mF_24 = -this->mSpatial.GetRadius();
  } else {
    void* pAnimWorld = this->mpAnimWorld_b54;
    u32 pArr = *(u32*)((u8*)pAnimWorld + 0x17c);
    Vec3f t;
    FUN_0099c1a0(&t, (void*)(pArr + 0x3c), (Vec3f*)(*(u32*)(pArr + 0x2e4) + a2 * 700 + 0x10));
    midX = t.x + *(float*)(pArr + 0x18);
    midY = t.y + *(float*)(pArr + 0x1c);
    midZ = t.z + *(float*)(pArr + 0x20);
    FUN_00c15150_tc(this, 0, (void*)(pAbility->mpEffect_88 + (u32)(SIZE_T)e), 0);
    ((CreatureBase_s00c1_4350*)this)->CreateBodyEffectByIndex((int)(SIZE_T)pAbility, pAbility->mpEffect_88,
                             pAbility->mpEffect_88 + (u32)(SIZE_T)e);
  }
  e->mF_08 = midX;
  e->mF_0c = midY;
  e->mF_10 = midZ;
  e->mB_01 = 1;
  if (a3 == 0) {
    e->mF_14 = 1.0f;
    e->mF_18 = 1.0f;
    e->mF_1c = 1.0f;
  } else {
    Vec3f b2[2];
    Vec3f* pb2 = this->mSpatial.GetBox(b2);
    float c0 = (pb2[1].x + pb2[0].x) * 0.5f;
    float c1 = (pb2[1].y + pb2[0].y) * 0.5f;
    float c2 = (pb2[1].z + pb2[0].z) * 0.5f;
    Vec3f c = { c0, c1, c2 };
    FUN_00c0ca00(&c, &c, 0.0f, &e->mF_14, gF_168d910);
  }
  EffectsMgr* mgr = (EffectsMgr*)(void*)SP::EffectsManager();
  BodyEffect* pEff = e->mpEffect_2c;
  BodyEffect** ppEff = &e->mpEffect_2c;
  if (pEff != 0) {
    *ppEff = 0;
    ((ObjVtbl*)pEff)->Slot04();
  }
  u8 ok = mgr->Slot2c(pAbility->mEffectId_8c, 0, (void**)ppEff);
  (void)pSpat; (void)pBoneless;
  if (ok != 0) {
    Vec3f fwd = { e->mF_14, e->mF_18, e->mF_1c };
    float len2 = fwd.x * fwd.x + fwd.y * fwd.y + fwd.z * fwd.z;
    float inv = 1.0f / len2;
    Vec3f norm = { fwd.x * inv, fwd.y * inv, fwd.z * inv };
    Vec3f up = { midX, midY, midZ };
    Vec3f out;
    FUN_0069b440(&out, &norm, &up);
    ((ObjVtbl*)(*ppEff))->Slot18();
    ((ObjVtbl*)(*ppEff))->Slot08();
  }
}

// @ 0x00c15920
float cSPCreatureBase_s00c1_5310::FUN_00c15920()
{
  s32 saved = (s32)(u32)(this->mpRefA_4cc);
  s32 cur = FUN_00c06000_tc(SP::GonzagoPhysics());
  if (saved != cur)
    return kCreatureFloatMax;
  bool bBit = ((this->mFlags_ee4 >> 5) & 1) != 0;
  if (bBit)
    return kCreatureFloatMax;
  return this->mF_1e4 * gF_1582e6c + gF_169e280;
}

// @ 0x00c15970
float cSPCreatureBase_s00c1_5310::FUN_00c15970()
{
  s32 saved = (s32)(u32)(this->mpRefA_4cc);
  s32 cur = FUN_00c06000_tc(SP::GonzagoPhysics());
  if (saved != cur)
    return kCreatureFloatMax;
  bool bBit = ((this->mFlags_ee4 >> 5) & 1) != 0;
  if (bBit)
    return kCreatureFloatMax;
  return this->mF_1e4 * gF_1582e70 + gF_169e284;
}

namespace SP {
struct Matrix33_s005f_4310;
Matrix33_s005f_4310* Matrix3FromEulerXYZ(Matrix33_s005f_4310* out, const void* euler);   // 0x005f4e80
extern "C" bool GetPropertyAsVector3(SP::cPropertyList const* list, unsigned int id, cSPVector3* value) throw(...);   // 0x006a1110
}
float* Matrix33ToQuaternion(float* out, const float* matrix);                // 0x0046d660
float* FUN_0099c0b0(float* out, const float* a, const float* b);             // 0x0099c0b0 quaternion product
bool ParseHelper(SP::cPropertyList* list, unsigned int id, bool def);        // 0x0064f350
extern "C" void* FUN_00ae66d0(struct VObj* object) throw(...);               // 0x00ae66d0 the object's game data
class cCreatureBase;
void FUN_00d7d220(cCreatureBase* object, void* holder);                      // 0x00d7d220
struct Ht64Owner { void* FUN_00b21000(int typeId, int instanceId); };        // 0x00b21000
namespace EA {
template <class T> class RectT_s0057_2580 {
public:
    T mLeft, mTop, mRight, mBottom;
    RectT_s0057_2580& operator=(const RectT_s0057_2580& other);              // 0x00572600, shared with every 16-byte copy
};
}
struct GraspedObject {
    uint8_t pad00[0x71];
    bool    mbHeld;                                                          // +0x71
};
struct GraspedNoun {
    PV8
    virtual int GetTypeId();                                                 // +0x20
    uint8_t pad04[0x24];
    int     mInstanceId;                                                     // +0x28
};
struct NounRecord {
    uint8_t pad00[0xc];
    EA::AutoRefCount<SP::cPropertyList> mProperties;                         // +0x0c
};

// @ 0x00c159c0
// Puts object a2 into inventory slot a3. An occupied slot is only used with a4 set; its item moves to an empty slot.
// A slot with a body part also gets the grasp effect, turned as the object's properties say.
u8 cSPCreatureBase_s00c1_5310::FUN_00c159c0(u32 a2, u32 a3, u8 a4)
{
    CCreature* const self = (CCreature*)this;
    bool changed = false;
    if (a3 < self->mItemInventory.size()) {
        if (self->mItemInventory[a3].mpPtr && a4) {
            self->SwapItems(a3, ((Simulator_cCreatureBase*)this)->FindFirstEmpty());
            ((P_00c70110*)&self->mItemInventory[a3].mpPtr)->assign((O_00c70110*)a2);
            changed = true;
        } else if (!self->mItemInventory[a3].mpPtr) {
            ((P_00c70110*)&self->mItemInventory[a3].mpPtr)->assign((O_00c70110*)a2);
            changed = true;
        }

        const int bodyPart = self->mItemInventory[a3].mId;
        if (bodyPart != -1) {
            if (changed && ((CreatureBase*)this)->CreateBodyEffect(bodyPart, 0, (void*)a2, a2)) {
                nSPCreatureAnim::CreatureEffect* const effect =
                    (nSPCreatureAnim::CreatureEffect*)((CCM_s00c0_ddb0*)this)->dfb0(a2);
                ((SP::cSPCreatureCitizen*)this)->SetGraspedEffectOffsets(
                    (const nSPCreatureAnim::creature_body_static_data*)((CreatureBase*)this)->mpAnimatedCreature->mpInstanceData->mBodyParts[bodyPart].mpRest, (nSPCreatureAnim::creature_effect*)effect);

                GraspedNoun* const noun = (GraspedNoun*)FUN_00ae66d0((VObj*)a2);
                if (noun) {
                    NounRecord* const record =
                        (NounRecord*)((Ht64Owner*)SP::NounManager())->FUN_00b21000(noun->GetTypeId(), noun->mInstanceId);
                    if (record) {
                        const EA::AutoRefCount<SP::cPropertyList>& properties = record->mProperties;
                        if (ParseHelper(properties, 0x670f1af, false)) {
                            effect->local_rot.x = 0.0f;
                            effect->local_rot.y = 1.0f;
                            effect->local_rot.z = 0.0f;
                            effect->local_rot.w = 0.0f;
                        }
                        cSPVector3 euler;
                        if (SP::GetPropertyAsVector3(properties, 0x7e9994d, &euler)) {
                            const float degToRad = 0.01745329f;   // 0x3c8efa34 in retail, one step below pi / 180
                            const cSPVector3 radians(euler.x * degToRad, euler.y * degToRad, euler.z * degToRad);
                            euler.x = radians.x;
                            euler.y = radians.y;
                            euler.z = radians.z;
                            float matrix[9];
                            SP::Matrix3FromEulerXYZ((SP::Matrix33_s005f_4310*)matrix, &euler);
                            float turn[4];
                            Matrix33ToQuaternion(turn, matrix);
                            float product[4];
                            typedef EA::RectT_s0057_2580<float> Rotation;
                            (Rotation&)effect->local_rot = *(const Rotation*)FUN_0099c0b0(product, &effect->local_rot.x, turn);
                        }
                    }
                }
                FUN_00d7d220((cCreatureBase*)a2, this);
                ((GraspedObject*)a2)->mbHeld = true;
                changed = true;
            } else {
                changed = false;
            }
        }
    }
    return changed;
}

struct il2c_vc0_s00c15bd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
};
struct il2c_vc1_s00c15bd0 {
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
extern "C" int __cdecl FUN_00b3d310(...);
struct C_00c15150_s00c15bd0 { int FUN_00c15150(unsigned int, unsigned int); };
struct il2c_vr_s00c15bd0 { __forceinline int d4_s00c15bd0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00c15bd0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00c15bd0
void* cSPCreatureBase_s00c1_5310::FUN_00c15bd0(u32 a2, u8 a3, u32 a4)
{
    int t1076, t1077;
    int t1016 = 0;
    if ((unsigned int)a2 < (unsigned int)((((il2c_vr_s00c15bd0*)((char*)this + 3648))->d4_s00c15bd0()) / 36)) {
        int t1021 = *(int*)((char*)((int)a2 * 36) + (int)mNeighborBegin_e40 + 32);
        if (t1021 != 0) {
            ((il2c_vc0_s00c15bd0*)t1021)->s47();
            t1016 = t1021;
        }
        ((CAN*)this)->fae0((int)((int)mNeighborBegin_e40 + ((int)a2 * 36)));
        if (t1016 != 0) {
            int t1035 = (int)((C_00c15150_s00c15bd0*)this)->FUN_00c15150(t1016, 1);
            if ((unsigned char)t1035 == (unsigned char)0) {
                *(int*)((char*)t1016 + 80) &= (-5);
                *(unsigned char*)((char*)t1016 + 112) = 1;
                *(unsigned char*)((char*)t1016 + 113) = (unsigned char)((unsigned char)t1035);
                if (*(unsigned char*)((char*)t1016 + 117) != (unsigned char)t1035) {
                    if ((int)SP::GonzagoPhysics() != 0) {
                        SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)t1016);
                        ((void(__cdecl*)(...))&FUN_00b54200)((unsigned int)(t1016));
                    }
                }
            }
            ((void(__cdecl*)(...))&FUN_00d7d2c0)(t1016, this);
        }
    }
    if (a3 != 0) {
        int t1062 = (int)a2 + 1;
        if ((unsigned int)t1062 < (unsigned int)((((il2c_vr_s00c15bd0*)((char*)this + 3648))->d4_s00c15bd0()) / 36)) {
            int t1064 = t1062 + (t1062 * 8);
            int t1065 = t1064 + t1064;
            int t1066 = t1065 + t1065;
            do {
                int t1075 = (((il2c_vr_s00c15bd0*)((char*)this + 3648))->d4_s00c15bd0()) / 36;
                if ((unsigned int)t1062 < (unsigned int)t1075 && (t1076 = (int)mNeighborBegin_e40, t1077 = (int)(t1076 + t1066), (*(int*)((char*)t1077 + 32) != 0 || *(int*)((char*)t1077 + 4) != 0))) {
                    ((CCreature*)this)->SwapItems(a2, t1062);
                    break;
                }
                t1062 = t1062 + 1;
                t1066 = t1066 + 36;
            } while ((unsigned int)t1062 < (unsigned int)((((il2c_vr_s00c15bd0*)((char*)this + 3648))->d4_s00c15bd0()) / 36));
        }
    }
    if (t1016 != 0) {
        ((il2c_vc1_s00c15bd0*)t1016)->s48();
    }
    return (void*)t1016;
}

// @ 0x00c15d50
u8 cSPCreatureBase_s00c1_5310::FUN_00c15d50(u32 a2, u32 a3, u32 a4)
{
  u8 removed = 0;
  u32 i = 0;
  u32 n = neighborCount(this);
  _ReadWriteBarrier();
  for (; i < n; ++i) {
    tEntry* p = (tEntry*)(mNeighborBegin_e40 + i * 0x24);
    if (p->mpObj_20 == (RefCnt*)a2) {
      removed = FUN_00c15bd0(i, (u8)a3, a4) != 0;
      break;
    }
  }
  return removed;
}

struct il2c_fr0_s00c15dc0 {
    int v_l64;
    int v_l60[15];
};
struct il2c_vc0_s00c15dc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
// @ 0x00c15dc0
void cSPCreatureBase_s00c1_5310::ApplyWave(float a2)
{
    il2c_fr0_s00c15dc0 fr0;
    float t1001 = mWaveF_e58;
    float t1002 = (float)a2;
    if (t1002 > t1001) {
        t1002 = t1001;
    }
    mWaveF_e58 = (float)(t1001 - t1002);
    if ((unsigned char)((unsigned char)((unsigned int)mFlags_b58 >> 9) & (unsigned char)1) != (unsigned char)0) {
        (fr0.v_l60[11]) = 130524462;
        fr0.v_l64 = (int)g_013eb90c;
        int t1008 = (int)_InterlockedExchange((long volatile*)(((int)&fr0.v_l60)), (long)(0));
        fr0.v_l64 = (int)g_013eb844;
        (fr0.v_l60[13]) = 0;
        (*(float*)&fr0.v_l60[1]) = (float)t1002;
        ((il2c_vc0_s00c15dc0*)((int)SP::MessageServer()))->s5((fr0.v_l60[11]), ((int)&fr0.v_l64), 0);
        ((SlotMessage*)&fr0.v_l64)->Destruct();
    }
}

struct il2c_vc0_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc2_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc6_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc7_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc8_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc9_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc10_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc11_s00c15e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_0179c807[];
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c15e50
void* __cdecl FUN_00c15e50_impl(void* a1, SerRecord* a2)
{
    int x8;
    int t1004, t1005, t1020, t1025, t1027, t1037, t1042, t1044, t1054, t1059, t1061, t1071, t1074, t1076, t1078, t1081, t1087, t1088;
    unsigned char t1091;
    int t1093, t1095, t1098;
    unsigned char t1099;
    int t1104;
    t1004 = *(int*)((char*)a2 + 32);
    t1005 = 0;
    if (t1004 != 0) {
        t1005 = (int)((il2c_vc0_s00c15e50*)t1004)->s46((int)g_0179c807);
    }
    ((il2c_vc1_s00c15e50*)(int)a1)->s11(t1005);
    t1020 = (int)((il2c_vc2_s00c15e50*)(int)a1)->s8();
    il2c_vc3_s00c15e50* __restrict rq1 = (il2c_vc3_s00c15e50*)t1020;
    *(int*)&(x8) = *(int*)(int)a2;
    t1025 = t1020;
    t1027 = (int)rq1->s6();
    FUN_0093aa70((unsigned int)t1027, (unsigned int)((int)&x8), (unsigned int)1, (unsigned int)0);
    t1037 = (int)((il2c_vc4_s00c15e50*)(int)a1)->s8();
    il2c_vc5_s00c15e50* __restrict rq2 = (il2c_vc5_s00c15e50*)t1037;
    *(int*)&(x8) = *(int*)((char*)a2 + 8);
    t1042 = t1037;
    t1044 = (int)rq2->s6();
    FUN_0093aa70((unsigned int)t1044, (unsigned int)((int)&x8), (unsigned int)1, (unsigned int)0);
    t1054 = (int)((il2c_vc6_s00c15e50*)(int)a1)->s8();
    il2c_vc7_s00c15e50* __restrict rq3 = (il2c_vc7_s00c15e50*)t1054;
    *(int*)&(x8) = *(int*)((char*)a2 + 4);
    t1059 = t1054;
    t1061 = (int)rq3->s6();
    FUN_0093aa70((unsigned int)t1061, (unsigned int)((int)&x8), (unsigned int)1, (unsigned int)0);
    t1071 = (int)((il2c_vc8_s00c15e50*)(int)a1)->s8();
    t1074 = *(int*)((char*)a2 + 16);
    il2c_vc9_s00c15e50* __restrict rq4 = (il2c_vc9_s00c15e50*)t1071;
    *(int*)&(x8) = t1074;
    t1076 = t1071;
    t1078 = (int)rq4->s6();
    t1081 = (int)&x8;
    FUN_0093aa70((unsigned int)t1078, (unsigned int)t1081, (unsigned int)1, (unsigned int)0);
    t1087 = (int)a1;
    t1088 = (int)((il2c_vc10_s00c15e50*)t1087)->s8();
    t1091 = (unsigned char)(*(unsigned char*)((char*)a2 + 24));
    t1093 = t1088;
    t1095 = (int)((il2c_vc11_s00c15e50*)t1093)->s6();
    t1098 = (int)&x8;
    t1099 = (unsigned char)((int)t1091 != 0);
    *(unsigned char*)&(x8) = (unsigned char)t1099;
    EA::IO::StreamWrite((EA::IO::IStream *)t1095, (void const *)t1098, 1);
    t1104 = (int)a1;
    return (void*)t1104;
}

struct il2c_vc0_s00c15f60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c15f60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c15f60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00c15f60
extern "C" void __cdecl FUN_00c15f60_impl(IOStream* a1, void* a2) throw(...)
{
    int x8;
    int t1014 = (*(int*)((char*)a2 + 4) - *(int*)a2) / 36;
    int t1017 = (int)((il2c_vc0_s00c15f60*)a1)->s8();
    int t1021 = t1017;
    il2c_vc1_s00c15f60* __restrict rq1 = (il2c_vc1_s00c15f60*)t1017;
    *(int*)&(x8) = t1014;
    int t1023 = (int)rq1->s6();
    FUN_0093aa70(t1023, (unsigned int)&x8, 1, 0);
    int t1030 = *(int*)a2;
    int t1031 = *(int*)((char*)a2 + 4);
    if (t1030 != t1031) {
        do {
            FUN_00c15e50_impl((void *)a1, (SerRecord *)t1030);
            t1030 = t1030 + 36;
        } while (t1030 != t1031);
    }
    ((il2c_vc2_s00c15f60*)a1)->s7();
}

// @ 0x00c16090
extern "C" u32* __cdecl FUN_00c16090(u32* a1, u32* a2, u32* a3) throw(...)
{
  while (a2 != a1) {
    a2--;
    a3--;
    *a3 = *a2;
  }
  return a3;
}

// @ 0x00c160c0
bool __cdecl FUN_00c160c0(void* a1)
{
  bool result = false;
  void** ppSlot = (void**)((u8*)a1 + 0x3c);
  if (*ppSlot != 0) {
    void* p = ((ObjVtbl*)*ppSlot)->Slot0c(0xce9f6639);
    if (p != 0) {
      if (a1 != 0) {
        result = ((DetachThunk*)p)->DetachBodyEffectById((u8*)g_15716d0 + (u32)a1, (void*)1);
      }
    }
  }
  return result;
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00c16100 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c16100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00c16100 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct C_00c15150_s00c16100 { void FUN_00c15150(unsigned int, unsigned int); };
// @ 0x00c16100
u8 __cdecl FUN_00c16100_impl(void* a1)
{
    int a4 = (int)a1;
    if (*(int*)((char*)a4 + 60) != 0) {
        int t1002 = *(volatile int*)((char*)a4 + 60);
        if (t1002 != 0) {
            int t1006 = (int)((il2c_vc0_s00c16100*)t1002)->s3((int)((-828414407)));
            if (t1006 != 0) {
                int t1013 = (int)((il2c_vc1_s00c16100*)t1006)->s11();
                if ((unsigned char)t1013 == (unsigned char)0) {
                    if (*(unsigned char*)((char*)t1006 + 309) != (unsigned char)t1013) {
                        int t1017 = *(int*)a4;
                        int t1019 = *(int*)((char*)a4 + 4) + t1017;
                        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)t1013);
                        if (t1017 < t1019) {
                            do {
                                int t1021 = *(int*)((char*)t1006 + 2900);
                                if (t1021 != 0) {
                                    int t1023 = *(int*)((char*)t1021 + 380);
                                    int t1024 = (int)((nSPCreatureAnim::RetailCreatureInstanceData*)t1023)->FindFirstEffect(t1017);
                                    if (t1024 != 0) {
                                        int t1027 = *(int*)((char*)t1024 + 144);
                                        unsigned char t1020 = 0;
                                        if (t1027 != 0) {
                                            t1020 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1027 + 4) >> 15) & (unsigned char)1);
                                        }
                                        if (*(int*)((char*)t1024 + 164) != 0) {
                                            int t1030 = *(volatile int*)((char*)t1024 + 164);
                                            if (t1030 != 0) {
                                                int t1034 = (int)((il2c_vc2_s00c16100*)t1030)->s3((int)((int)&FUN_01186577));
                                                if (t1034 != 0) {
                                                    t1020 = (unsigned char)(t1020 | *(unsigned char*)((char*)t1034 + 117));
                                                }
                                            }
                                        }
                                        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)a4 | t1020);
                                        if (t1020 == 0) {
                                            ((C_00c15150_s00c16100*)t1006)->FUN_00c15150(t1017, 1);
                                        }
                                    }
                                }
                                t1017 = t1017 + 1;
                            } while (t1017 < t1019);
                        }
                        return (u8)((unsigned char)(unsigned char)((unsigned char)a4));
                    }
                }
            }
        }
        return (u8)((unsigned char)false);
    }
    return (u8)((unsigned char)false);
}

// @ 0x00c161f0
extern "C" float __cdecl FUN_00c161f0_impl(float amount, cSPCreatureBase_s00c1_5310* creature) throw(...)
{
    cPropList_s00c0_db80* list =
        ((cGameModeMgr_s00c0_db80*)SP::GameModeManager())->GetPropertyList(SP::GetCurrentGameMode(), 1);
    float factorA = _Tolerance;
    float factorB = 0.5f;
    float factorC = 0.5f;
    if (list != 0) {
        GetFloatProp_s00c0_db80(list, 0x7422b3b, &factorA);
        GetFloatProp_s00c0_db80(list, 0x7422b41, &factorB);
        GetFloatProp_s00c0_db80(list, 0x7422b47, &factorC);
    }
    float used = factorC * amount;
    if (used * factorB * factorA > creature->mWaveF_e58)
        used = 1.0f / factorA / factorB * creature->mWaveF_e58;
    creature->ApplyWave(used * factorB * factorA);
    return amount - used;
}

// @ 0x00c16340
double FUN_00c16340(float amount, TerrainObj* creature)
{
    GameModeObj* p = ((GameModeObj*)SP::GameModeManager())->Fn1(SP::GetCurrentGameMode(), 1);
    float f = 100.0f;
    if (p != 0) {
        PropObj* out;
        if (p->vf9(0x7422b3b, (void**)&out) && *(int16_t*)((char*)out + 0x12) == 0xd) {
            f = *((EA::Variant*)out)->GetFloat();
        }
    }
    float v = amount;
    if (f * amount > creature->f_e58) {
        v = creature->f_e58 / f;
    }
    ((cSPCreatureBase_s00c1_5310*)creature)->ApplyWave(v * f);
    return (double)amount - (double)v;
}

// The two style tables of the manager, seen as the eastl::hash_maps they are (find and erase are
// out of line in retail; their bodies are here so the compiler knows what the calls leave alone).
struct Style_s00c17350 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Remove(void* pOwner) = 0;                          // +0x0c
};
struct Node_s00c17350 {
    unsigned  first;
    Style_s00c17350*  second;                    // +0x04
    Node_s00c17350* mpNext;
};
struct Iterator_s00c17350 {
    Node_s00c17350*  mpNode;
    Node_s00c17350** mpBucket;
    Iterator_s00c17350() {}
    explicit Iterator_s00c17350(Node_s00c17350** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator_s00c17350(Node_s00c17350* pNode, Node_s00c17350** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator_s00c17350(const Iterator_s00c17350& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    Node_s00c17350* operator->() const { return mpNode; }
};
static inline bool operator==(const Iterator_s00c17350& a, const Iterator_s00c17350& b) { return a.mpNode == b.mpNode; }
static inline bool operator!=(const Iterator_s00c17350& a, const Iterator_s00c17350& b) { return a.mpNode != b.mpNode; }
// eastl::hash_map
struct HashMap_s00c17350 {
    int    mnHash;
    Node_s00c17350** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    int    mnElementCount;          // +0x0c
    __declspec(noinline) Iterator_s00c17350 find(const unsigned& key)                 // 0x00645ed0
    {
        const unsigned n = (unsigned)key % (unsigned)mnBucketCount;
        Node_s00c17350* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator_s00c17350(pNode, mpBucketArray + n) : Iterator_s00c17350(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator_s00c17350 end() { return Iterator_s00c17350(mpBucketArray + mnBucketCount); }
    // The body is here, as in the original template: cl then knows what the call leaves alone.
    __declspec(noinline) Iterator_s00c17350 erase(Iterator_s00c17350 position)          // 0x00d2c9f0
    {
        Iterator_s00c17350 itNext(position);
        itNext.mpNode = itNext.mpNode->mpNext;
        while (itNext.mpNode == 0)
            itNext.mpNode = *++itNext.mpBucket;
        Node_s00c17350* pNode = *position.mpBucket;
        if (pNode == position.mpNode) {
            *position.mpBucket = pNode->mpNext;
        }
        else {
            Node_s00c17350* pNext = pNode->mpNext;
            while (pNext != position.mpNode) {
                pNode = pNext;
                pNext = pNode->mpNext;
            }
            pNode->mpNext = pNext->mpNext;
        }
        FreeNode(position.mpNode);
        --mnElementCount;
        return itNext;
    }
    static void FreeNode(Node_s00c17350* pNode);
    char mnData10[0x90];
};
struct TextStyles_s00c17350 {
    char    mnData00[0xcc8];
    HashMap_s00c17350 mStyles;      // +0xcc8
    HashMap_s00c17350 mOverrides;   // +0xd68
};

// @ 0x00c17350
extern "C" bool __fastcall TextStyleRemove(cTextStyleManager* self, int, uint32_t key, void* arg) throw(...)
{
    TextStyles_s00c17350* styles = (TextStyles_s00c17350*)self;
    Iterator_s00c17350 it = styles->mStyles.find(key);
    if (it != styles->mStyles.end()) {
        it->second->Remove(arg);
        styles->mStyles.erase(it);
        return true;
    }
    it = styles->mOverrides.find(key);
    if (it != styles->mOverrides.end()) {
        it->second->Remove(arg);
        styles->mOverrides.erase(it);
        return true;
    }
    return false;
}

// TextStyleRemove is defined (with this C name) in SPCreatureBase.cpp; this member spelling is
// the one used by the caller in this file.  Keep both names pointing at the same function.
__declspec(noinline) void Creature::Func_c17350(int a, int b)
{
    TextStyleRemove((cTextStyleManager*)this, 0, (uint32_t)a, (void*)b);
}

static __forceinline const uint32_t& MinPartCount(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }

// @ 0x00c17420
uint32_t QueryCreatureBodyParts(cSPCreatureBase_s00c1_7350* self, int32_t kind, uint32_t* out, uint32_t max)
{
    if (self == 0 || self->mBody == 0 || self->mBody->mAnim == 0)
        return 0;
    if (kind >= 0x10)
        kind = 0;

    int32_t rootOnly = 0;
    if (kind == 0)
        rootOnly = 1;

    uint32_t count;
    switch (kind) {
    case 2: {
        count = MinPartCount(self->GetMouthParts()->size(), max);
        const uint32_t* base = self->GetMouthParts()->mpBegin;
        const uint32_t* first = self->GetMouthParts()->mpBegin;
        memcpy(out, first, (size_t)((const char*)base - (const char*)first + count * 4));
        break;
    }
    case 0xb: {
        count = MinPartCount(self->GetGrasperParts()->size(), max);
        const uint32_t* base = self->GetGrasperParts()->mpBegin;
        const uint32_t* first = self->GetGrasperParts()->mpBegin;
        memcpy(out, first, (size_t)((const char*)base - (const char*)first + count * 4));
        break;
    }
    default: {
        cBodyPartQuery query;
        query.mRootOnly = rootOnly;
        query.mName = gBodyPartNames[kind];
        query.mPad08 = 0;
        query.mPad0c = 0;
        cBodyAnim* anim = self->mBody->mAnim;
        uint32_t animSet = (uint32_t)(uintptr_t)anim->mpAnimSet;
        count = FUN_009b2340(out, max, animSet, &query, 0, 0);
        break;
    }
    }
    return count;
}

// @ 0x00c17580
uint32_t cSPCreatureBase_s00c1_7350::GetBodyPartIndex(uint32_t kind, uint32_t index)
{
    uint32_t result = 0xffffffff;
    uint32_t parts[255];
    uint32_t count = QueryCreatureBodyParts(this, kind, parts, 255);
    if (index < count) {
        result = parts[index];
    }
    return result;
}

// ---- helpers for 0x00c175d0 ----
namespace BodyReach {
// The creature body again: the function reads its animated creature twice in a row.
struct BodyView {
    char        mPad000[0x17c];
    cBodyAnim*  mpCreature;                                    // +0x17c
    __forceinline cBodyAnim* Creature() const { return mpCreature; }
};
__forceinline const cAnimPartInstance& PartOf(cAnimPartSet* set, uint32_t part) { return set->mpParts[part]; }
__forceinline cSPVector3 WorkspaceOrigin(cBodyAnim* creature, uint32_t part)
{
    return (((CA::Creature*)creature)->*(cSPVector3 (CA::Creature::*)(uint32_t))&CA::Creature::get_workspace_origin)(part);
}
// The creature whose parts are tested.
struct ReachCreature : cSPCreatureBase_s00c1_7350 {};
__forceinline int32_t FirstPart(int32_t part) { return part > -1 ? part : 0; }
__forceinline cSPVector3 Rotated(const cSPVector3& v, const cMatrix3& r)
{
    return cSPVector3(r.m[0] * v.x + r.m[6] * v.z + r.m[3] * v.y, r.m[1] * v.x + r.m[7] * v.z + r.m[4] * v.y, r.m[2] * v.x + r.m[8] * v.z + r.m[5] * v.y);
}
__forceinline cSPVector3 Offset(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
__forceinline float SquaredLength(const cSPVector3& v) { return v.y * v.y + v.z * v.z + v.x * v.x; }
// Moves a point from the creature's space to the world.
__forceinline cSPVector3 MovePoint(const cSPTransform_s00c1_7350& t, cSPVector3& p)
{
    if (t.mFlags & 2) {
        const cSPVector3 turned = Rotated(p, t.mRot);
        p.x = turned.x;
        p.y = turned.y;
        p.z = turned.z;
    }
    p.x *= t.mScale;
    p.y *= t.mScale;
    p.z *= t.mScale;
    return cSPVector3(t.mOffset.x + p.x, t.mOffset.y + p.y, t.mOffset.z + p.z);
}
__forceinline cSPVector3 MovedPoint(const cSPTransform_s00c1_7350& t, const cSPVector3& point)
{
    cSPVector3 p = point;
    if (t.mFlags & 2) {
        const cSPVector3 turned = Rotated(p, t.mRot);
        p.x = turned.x;
        p.y = turned.y;
        p.z = turned.z;
    }
    const float scale = t.mScale;
    p.x *= scale;
    p.y *= scale;
    p.z *= scale;
    p.x += t.mOffset.x;
    p.y += t.mOffset.y;
    p.z += t.mOffset.z;
    return p;
}
__forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r(a);
    r.z -= b.z;
    r.y -= b.y;
    r.x -= b.x;
    return r;
}
__forceinline float SafeSquaredLength(const cSPVector3& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    sum += 1e-8f;
    return sum;
}
__forceinline cSPVector3 Times(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
__forceinline cSPVector3 Direction(const cSPVector3& v)
{
    const float length = (float)sqrt(SafeSquaredLength(v));
    return Times(v, 1.0f / length);
}
__forceinline cSPVector3 Scaled(const cSPVector3& v, const float& s)
{
    const float y = s * v.y;
    const float z = s * v.z;
    const float x = s * v.x;
    return cSPVector3(x, y, z);
}
__forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b)
{
    const float y = b.y + a.y;
    const float z = b.z + a.z;
    const float x = b.x + a.x;
    return cSPVector3(x, y, z);
}
}

// @ 0x00c175d0
// Whether one of the creature's body parts (or the given one) reaches a point. Writes where that part is, or for one
// that does not reach the point the place on its surface that is nearest.
bool cSPCreatureBase_s00c1_7350::CanReachPointWithBodyPart(cSPTransform_s00c1_7350* transform, const float* point, uint32_t kind, int32_t part, float* outPos, uint8_t* outHit, float radiusAdd)
{
    uint32_t parts[255];
    int32_t count = (int32_t)QueryCreatureBodyParts(this, (int32_t)kind, parts, 255);
    if (count > 0 && part <= count) {
        cSPVector3 local;
        local.x = point[0];
        local.y = point[1];
        local.z = point[2];
        transform->BackTransformPoint((cVector3*)&local);

        int32_t i = 0;
        if (part > -1) {
            i = part;
            count = part + 1;
        }
        for (; i < count; ++i) {
            const uint32_t& index = parts[i];
            const cAnimPartInstance* const info = &((BodyReach::ReachCreature*)this)->mBody->mAnim->mpAnimSet->mpParts[index];
            cSPVector3 origin = BodyReach::WorkspaceOrigin(((BodyReach::BodyView*)((BodyReach::ReachCreature*)this)->mBody)->Creature(), index);
            const cSPVector3 apart = BodyReach::Offset(origin, local);
            const float squared = BodyReach::SquaredLength(apart);
            const float radius = ((BodyReach::ReachCreature*)this)->mBody->mAnim->mScale * info->mRadius;
            if (squared < radius * radius + radiusAdd) {
                if (outPos != 0 && outHit != 0) {
                    *(RwVector3*)outPos = (const RwVector3&)BodyReach::MovePoint(*transform, origin);
                    *outHit = 1;
                }
                return true;
            }
        }

        if (outPos != 0 && outHit != 0) {
            const int32_t first = BodyReach::FirstPart(part);
            const cAnimPartInstance* const info = &BodyReach::PartOf(((BodyReach::BodyView*)((BodyReach::ReachCreature*)this)->mBody)->Creature()->mpAnimSet, parts[first]);
            cSPVector3 origin = BodyReach::WorkspaceOrigin(((BodyReach::ReachCreature*)this)->mBody->mAnim, parts[first]);
            const float radius = ((BodyReach::ReachCreature*)this)->mBody->mAnim->mScale * info->mRadius;
            const cSPVector3 direction = BodyReach::Direction(BodyReach::Difference(origin, local));
            const cSPVector3 reach = BodyReach::Scaled(direction, radius);
            const cSPVector3 surface = BodyReach::Sum(reach, local);
            const cSPVector3 moved = BodyReach::MovedPoint(*transform, surface);
            *(RwVector3*)outPos = (const RwVector3&)moved;
            *outHit = 1;
        }
        return false;
    }
    if (outHit != 0)
        *outHit = 0;
    return false;
}

extern const float kOne;                   // 0x01485720

// @ 0x00c17a30
bool cSPCreatureBase_s00c1_7350::GetBodyPartPosition(cSPVector3& outPos, uint32_t kind, bool world, int32_t part)
{
    uint32_t parts[255];
    if (part < 0)
        part = 0;
    if ((uint32_t)part < QueryCreatureBodyParts(this, kind, parts, 255) && parts[part] != -1) {
        const uint32_t bodyIndex = parts[part];
        if (world) {
            const nSPCreatureAnim::RetailCreatureInstanceData* instance = InstanceOf((SP::cAnimatingCreature*)mBody);
            const nSPCreatureAnim::RetailCreatureBone& bone = instance->mBonesBegin[bodyIndex];
            outPos = ToSPVector3(FUN_0099c1a0(instance->rot, bone.pos) + instance->pos);
        } else {
            const nSPCreatureAnim::RetailCreatureInstanceData* instance = InstanceOf((SP::cAnimatingCreature*)mBody);
            (RwVector3&)outPos = instance->mBonesBegin[bodyIndex].pos;
            cSPTransform_s00c1_7350 facing;
            ((Transform*)&facing)->RotateY(-gF_157174c);
            facing.TransformVector(outPos);
        }
        return true;
    }
    return false;
}

// @ 0x00c17c80
uint32_t cSPCreatureBase_s00c1_7350::CreateBodyEffect(uint32_t kind, uint32_t a, uint32_t b)
{
    uint32_t part;
    if (QueryCreatureBodyParts(this, kind, &part, 1) != 0) {
        return MakeBodyEffect(part, a, b);
    }
    return 0;
}

// @ 0x00c17cc0
uint32_t cSPCreatureBase_s00c1_7350::CreateBodyEffectChecked(bool flag, uint32_t kind, uint32_t a, uint32_t e, uint32_t b)
{
    if (flag != 0) {
        cBodyAnim* anim;
        cEffectEntry* found;
        cEffectSlot* eff;
        // an effect of this kind already playing: nothing to do
        if (mBody == 0 || (anim = mBody->mAnim, found = ((cEffectEntry*)((nSPCreatureAnim::RetailCreatureInstanceData*)anim)->FindFirstEffect(e))) == 0 || (eff = found->mEffect) == 0 ||
            !eff->IsActive()) {
            BodyEffectNotify(e, 1);
            uint32_t part;
            if (QueryCreatureBodyParts(this, kind, &part, 1) != 0)
                return MakeBodyEffect(part, a, e);
        }
    } else {
        BodyEffectNotify(e, b);
    }
    return 0;
}

// @ 0x00c17d60
uint32_t cSPCreatureBase_s00c1_7350::CreateBodyEffectChecked2(bool flag, uint32_t kind, uint32_t a, uint32_t e, uint32_t b)
{
    if (flag != 0) {
        cBodyAnim* anim;
        cEffectEntry* found;
        cEffectSlot* eff;
        // an effect of this kind already playing: nothing to do
        if (mBody == 0 || (anim = mBody->mAnim, found = ((cEffectEntry*)((nSPCreatureAnim::RetailCreatureInstanceData*)anim)->FindFirstEffect(e))) == 0 || (eff = found->mEffect) == 0 ||
            !eff->IsActive()) {
            BodyEffectNotify(e, 1);
            return MakeBodyEffect(kind, a, e);
        }
    } else {
        BodyEffectNotify(e, b);
    }
    return 0;
}

// The parts of the creature that LookAtUpdate reads.
struct LookAtSpatial_00c17de0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                          // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual bool IsMoving();                                          // +0x48
    virtual void v4c(); virtual void v50(); virtual void v54();
    virtual bool IsFacing();                                          // +0x58
    virtual cSPVector3 GetFacing();                                   // +0x5c
};
struct LookAtView_00c17de0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual cSPVector3 GetCursorPosition(int mode, cSPVector3 normal);   // +0x38
};
struct LookAtCreature_00c17de0;
struct LookAtNouns_00c17de0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual LookAtCreature_00c17de0* FindCreature(uint32_t id);       // +0x5c
};
struct LookAtCreature_00c17de0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void SetGoal(cAnimData* goal);                            // +0x74
    char mPad004[0xc0 - 0x4];
    int mSpatial;                                                     // +0xc0
    char mPad0c4[0xb4c - 0xc4];
    void* mpContext;                                                  // +0xb4c
    char mPadb50[4];
    cAnimTarget* mpAnimatedCreature;                                  // +0xb54
    uint32_t mFlags;                                                  // +0xb58
    char mPadb5c[2];
    bool mbHasMouth;                                                  // +0xb5e
    char mPadb5f[7];
    bool mbKeepLookAt;                                                // +0xb66
    char mPadb67[0xe7c - 0xb67];
    LookAtNouns_00c17de0* mpNouns;                                    // +0xe7c
    char mPade80[0xeac - 0xe80];
    int mLookAtState;                                                 // +0xeac

    LookAtSpatial_00c17de0& Spatial() { return *(LookAtSpatial_00c17de0*)&mSpatial; }
    void LookAtUpdate(float blend);
};
typedef rw::math::fpu::Vector3Template<float, 0> LookAtBase_00c17de0;
#define LOOKAT_ONTO_SURFACE_00c17de0 (((cPlanetModel_s00c1_7de0*)SP::PlanetModel())->*(cSPVector3 (cPlanetModel_s00c1_7de0::*)(const cSPVector3&))&cPlanetModel_s00c1_7de0::DirectionToSurfacePosition)
static __forceinline cSPVector3 Scale_00c17de0(const cSPVector3& v, float s) { const float z = s * v.z; const float x = s * v.x; const float y = s * v.y; return cSPVector3(x, y, z); }
static __forceinline cSPVector3 Sum_00c17de0(const cSPVector3& a, const cSPVector3& b) { RwVector3 r; r.x = b.x + a.x; r.y = b.y + a.y; r.z = b.z + a.z; return cSPVector3(r.x, r.y, r.z); }
static __forceinline cSPVector3 Add_00c17de0(const cSPVector3& a, const cSPVector3& b) { RwVector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return cSPVector3(r.x, r.y, r.z); }
static __forceinline bool IsDirection_00c17de0(const cSPVector3& v) { return rw::math::fpu::operator!=((const LookAtBase_00c17de0&)v, (const LookAtBase_00c17de0&)SP::kNoDirection); }

// @ 0x00c17de0
// cSPCreatureBase::LookAtUpdate: chooses the point the creature looks at, then turns its head there.
void LookAtCreature_00c17de0::LookAtUpdate(float blend)
{
    cAnimTarget* const body = mpAnimatedCreature;
    if (body == 0 || !Spatial().IsMoving() || mLookAtState != 2)
        return;

    cSPVector3 target(SP::kNoDirection.x, SP::kNoDirection.y, SP::kNoDirection.z);
    if (!mbKeepLookAt) {
        LookAtNouns_00c17de0* const nouns = mpNouns;
        LookAtCreature_00c17de0* const other = nouns != 0 ? nouns->FindCreature(0xce9f6639) : 0;
        if (other != 0 && other->mpAnimatedCreature != 0) {
            if (other->mbHasMouth)
                ((CCB_s00c0_ce80*)this)->d200((int)other, ((cSPCreatureBase_s00c1_7350*)other)->GetBodyPartIndex(1, 0));
            else
                ((CCB_s00c0_ce80*)this)->d200((int)other, ((cSPCreatureBase_s00c1_7350*)other)->GetBodyPartIndex(2, 0));
        } else if (Spatial().IsFacing()) {
            if ((uint8_t)(mFlags >> 9) & 1) {
                // the player's creature looks where it is going, or at the cursor
                (LookAtBase_00c17de0&)target = SP::g_KeyboardGoalActive
                    ? LOOKAT_ONTO_SURFACE_00c17de0(Sum_00c17de0(Spatial().GetPosition(), Scale_00c17de0(Spatial().GetFacing(), 10.0f)))
                    : ((LookAtView_00c17de0*)SP::GameViewManager())->GetCursorPosition(1, SP::kNoDirection);
                if (rw::math::fpu::operator==((const LookAtBase_00c17de0&)target, (const LookAtBase_00c17de0&)SP::kNoDirection))
                    (LookAtBase_00c17de0&)target = LOOKAT_ONTO_SURFACE_00c17de0(Sum_00c17de0(Scale_00c17de0(Spatial().GetFacing(), 10.0f), Spatial().GetPosition()));
            } else if (Spatial().IsMoving()) {
                cAnimData* const goal = (cAnimData*)((::Spatial*)&mSpatial)->GetContext();
                if (goal->mpTarget != 0)
                    (RwVector3&)target = (const RwVector3&)goal->mOffset;
                else
                    (LookAtBase_00c17de0&)target = LOOKAT_ONTO_SURFACE_00c17de0(Sum_00c17de0(Spatial().GetPosition(), Scale_00c17de0(Spatial().GetFacing(), 10.0f)));
            }
        } else {
            ((CCB_s00c0_ce80*)this)->d240();
            if (FUN_00ac80d0_00ac80d0((IObj*)this, 0x18eb45e)) {
                if (cAnimData* context = ((cAnimationPlayer*)((char*)mpContext + 8))->Play(0x4000000, 0))
                    if (LookAtCreature_00c17de0* watched = (LookAtCreature_00c17de0*)WatchMemoryBlock((cStimulusContext*)context))
                        if (watched->mpAnimatedCreature)
                            ((cSPCreatureBase_s00c1_7350*)watched)->GetBodyPartPosition(target, 2, 1, -1);
            }
        }
    }

    cAnimTarget* const animated = mpAnimatedCreature;
    switch (animated->mState) {
    case 2:
        if (!mbKeepLookAt) {
            const uint32_t noun = (uint32_t)((CCM*)this)->e040();
            cAnimData* const goal = (cAnimData*)((::Spatial*)&mSpatial)->GetContext();
            if (((SP::cAnimatingCreature*)mpAnimatedCreature)->IsOrientIdleAnim(noun) && goal->mpTarget != 0) {
                SetGoal(goal);
                return;
            }
            if (IsDirection_00c17de0(target)) {
                ((cSPCreatureBase_s00c1_7de0*)this)->LookAtTo(blend, target, 1);
                return;
            }
            ((CCB_s00c0_ce80*)this)->d240();
        }
        break;
    case 1:
        if (IsDirection_00c17de0(target))
            ((cSPCreatureBase_s00c1_7de0*)this)->LookAtTo(blend, target, 0);
        break;
    case 0: {
        cPose* const lookedAt = animated->mpPose;
        if (lookedAt != 0 && lookedAt->mpParent != 0) {
            switch (animated->mSubState) {
            case 2: {
                _ReadWriteBarrier();   // retail reads the instance again here
                const nSPCreatureAnim::RetailCreatureInstanceData* const instance = InstanceOf((SP::cAnimatingCreature*)lookedAt);
                const nSPCreatureAnim::RetailCreatureBone& bone = instance->mBonesBegin[animated->mBoneIndex];
                animated->mLookAtPoint = Add_00c17de0(FUN_0099c1a0(instance->rot, bone.pos), *(const cSPVector3*)&instance->pos);
            }
            }
        }
        break;
    }
    }
}

// @ 0x00c18370
// A creature takes off: pushes it away from the planet, starts its wing effect and picks the animation that follows.
void __declspec(noinline) cSPCreatureBase_s00c1_7de0::UpdateNetDirection()
{
    tGlider_00c0eec0* const self = (tGlider_00c0eec0*)this;
    tVec_00c0eec0 offset = *(const tVec_00c0eec0*)&SP::kNoDirection;
    const uint32_t flags = self->mFlags;
    const bool bLeaping = self->mbLeaping;
    if (GetBit(flags, 9)) {
        ((cMessageServer*)SP::MessageServer())->PostMessage(0x7c66a67, 0, 0);
        if (SP::g_KeyboardGoalActive) {
            const tVec_00c0eec0& velocity = self->mBody.GetVelocity();
            if (LengthSquared_00c0eec0(velocity) == 0.0f)
                offset = *(const tVec_00c0eec0*)&gGravityDirection * gGravityScale;
        }
    }
    float speed = self->mpSpecies->mGlideSpeed;
    if (!bLeaping) {
        const tVec_00c0eec0 velocity = self->mBody.GetVelocity();
        const tVec_00c0eec0 up = SafeUnit_00c0eec0(self->mBody.GetPosition());
        if (LengthSquared_00c0eec0(velocity) > 0.0f) {
            const tVec_00c0eec0 climb = up * DotXZY_00c0eec0(up, velocity);
            if (DotXZY_00c0eec0(climb, up) < 0.0f)
                speed += sqrtf(LengthSquaredXZY_00c0eec0(climb));
        }
    }
    offset += SafeUnit_00c0eec0(self->mBody.GetPosition()) * speed * kNetScaleA;
    self->mBody.OffsetPosition(offset, false);
    ((cSPCreatureBase_s00c1_5310*)this)->ApplyWave(*(float*)((char*)GetPartData(((C_s00c0_bd70*)this)->FindIndex(0x53)) + 0x104));
    if (bLeaping) {
        const uint32_t flagsNow = self->mFlags;
        self->mnGlideState = 3;
        self->mbLeaping = false;
        if (GetBit(flagsNow, 9))
            gStoredDirection = (const cSPVector3&)self->mBody.GetPosition();
        ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x772ff58, -1, 0);
        self->mbGlideEnded = true;
    } else if (self->mpSpecies->mGlideLevel > 0) {
        ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x77300ff, -1, 0);
    } else {
        ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x5485a4c, -1, 0);
    }
}

// @ 0x00c18740
void __declspec(noinline) cSPCreatureBase_s00c1_7de0::UpdateWaveMotion(float fBlend, uint32_t nAmount)
{
    cSPVector3* pPos = mLocomotion.GetPosition();
    float fDist = sqrtf(pPos->x * pPos->x + pPos->y * pPos->y + pPos->z * pPos->z);
    float fRange = ((cPlanetModel_s00c1_7de0*)SP::PlanetModel())->GetLookAtRange();

    if (fDist > fRange)
    {
        mbWaveFinished = false;
        ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x7982fb2, -1, 0);
    }

    if ((nAmount & 0xff) == 0)
    {
        uint32_t nAnim = 0;
        if (mpAnimTarget)
        {
            mpAnimTarget->GetCurrentAnimation(&nAnim, 0, 0, 0);
            if (nAnim == 0x772ff58)
                return;
        }
        mbWaveFinished = false;
        ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x7982fb2, -1, 0);
        return;
    }

    void* pPart = GetPartData(((C_s00c0_bd70*)this)->FindIndex(0x53));
    float fAmount = *(float*)((char*)pPart + 0x104) * (float)(uint32_t)nAmount * kMilli;

    if (mWaveHeight > fAmount)
    {
        ((cSPCreatureBase_s00c1_5310*)this)->ApplyWave(fAmount);

        cSPVector3 vDir;
        cSPVector3 vVel;

        vDir = SP::kNoDirection;

        uint32_t nFlags = mFlags;
        bool bSteering = mbSteering;

        if ((nFlags & 0x200) != 0 && SP::g_KeyboardGoalActive)
        {
            cSPVector3* pVelocity = ((cSPVector3*)((Loco_s00d2_0610*)&mLocomotion)->GetVelocity());
            float fLenSq = pVelocity->x * pVelocity->x + pVelocity->y * pVelocity->y
                           + pVelocity->z * pVelocity->z;
            if (fLenSq == kZero)
            {
                vDir.x = gGravityDirection.x * gGravityScale;
                vDir.y = gGravityDirection.y * gGravityScale;
                vDir.z = gGravityDirection.z * gGravityScale;
            }
        }

        float fRadius = mpSpecies->mLookAtRadius;

        if (!bSteering)
        {
            cSPVector3* pVelocity = ((cSPVector3*)((Loco_s00d2_0610*)&mLocomotion)->GetVelocity());
            vVel = *pVelocity;

            cSPVector3 vUp;
            cSPVector3* pPosition = mLocomotion.GetPosition();
            SP::normalized_safe((RwVector3*)&vUp, (const RwVector3*)pPosition);

            float fVelSq = vVel.x * vVel.x + vVel.y * vVel.y + vVel.z * vVel.z;
            if (kZero < fVelSq)
            {
                float fDot = vUp.x * vVel.x + vUp.z * vVel.z + vUp.y * vVel.y;
                cSPVector3 vProj;
                vProj.x = vUp.x * fDot;
                vProj.y = vUp.y * fDot;
                vProj.z = vUp.z * fDot;
                if (kZero > (vProj.x * vUp.x + vProj.z * vUp.z + vProj.y * vUp.y))
                    fRadius = sqrtf(vProj.z * vProj.z + (vProj.y * vProj.y + vProj.x * vProj.x))
                              + fRadius;
            }
        }

        cSPVector3* pPos2 = mLocomotion.GetPosition();
        float fInv = 1.0f / sqrtf(pPos2->x * pPos2->x + pPos2->y * pPos2->y + pPos2->z * pPos2->z
                                  + kEpsilon);
        cSPVector3 vPush;
        vPush.x = pPos2->x * fInv;
        vPush.y = pPos2->y * fInv;
        vPush.z = pPos2->z * fInv;
        vDir.x = vPush.x * fRadius * fBlend * kMilli * kNetScaleB + vDir.x;
        vDir.y = vPush.y * fRadius * fBlend * kMilli * kNetScaleB + vDir.y;
        vDir.z = vPush.z * fRadius * fBlend * kMilli * kNetScaleB + vDir.z;

        mLocomotion.OffsetPosition(vDir, 0);
        return;
    }

    mbWaveFinished = false;
    ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x7982fb2, -1, 0);
}

// @ 0x00c18b40
int cSPCreatureBase_s00c1_8b40::FUN_00c18b40(int arg)
{
    SpeciesProfile* prof = mpProfile;
    if (prof->sprintLevel == 0)
        return 0;

    bool bLeap = mbLeaping;
    float range;
    if (bLeap) {
        range = prof->jumpingAbility;
    } else {
        if (mFlags & 0x1000)
            return 0;
        range = prof->flappingAbility;
    }
    if (range <= kRealZero)
        return 0;

    bool isAvatar = ((mGeneralFlags >> 9) & 1) != 0;

    const Vec3f* pos = mBody.GetPos();
    Vec3f res = { gCreatureZeroVector.x, gCreatureZeroVector.y, gCreatureZeroVector.z };

    float inv = 1.0f / sqrtf(pos->x*pos->x + pos->y*pos->y + pos->z*pos->z
                             + kSqrtEpsilon);
    Vec3f fwd = { pos->x*inv, pos->y*inv, pos->z*inv };

    Vec3f face;
    mBody.GetForward(&face);

    const Vec3f* vel = ((const Vec3f*)((Loco_s00d2_0610*)&mBody)->GetVelocity());
    float speed = sqrtf(vel->x*vel->x + vel->y*vel->y + vel->z*vel->z);

    float dot = (fwd.x*vel->y + fwd.y*vel->z) + range*vel->x;
    float q  = range * dot;
    float projX = vel->x - q;
    float t  = fwd.y * dot;
    float projZ = vel->z - t;
    float u  = fwd.x * dot;
    float projY = vel->y - u;
    float projLen = sqrtf(projY*projY + (projZ*projZ + projX*projX));

    float radius = mBody.GetF_0xc8();

    if (gB_1572051 && isAvatar && SP::g_KeyboardGoalActive &&
        Vector3Equal(vel, (const Vec3f*)&gCreatureZeroVector)) {
        res.x = gF_169e388 * g_169e384;
        res.y = gF_169e38c * g_169e384;
        res.z = gF_169e390 * g_169e384;
    }

    if (bLeap) {
        Vec3f r;
        r.z = fwd.z*range + vel->z;
        r.y = fwd.y*range + vel->y;
        r.x = fwd.x*range + vel->x;
        float len = sqrtf(r.z*r.z + r.y*r.y + r.x*r.x);
        float lim = (speed > range) ? speed : range;
        if (len > lim) {
            float s = lim / len;
            r.x *= s;
            r.y *= s;
            r.z *= s;
        }
        r.x -= vel->x;
        r.y -= vel->y;
        r.z -= vel->z;
        res = r;
    } else {
        Vec3f dir = fwd;
        if (radius > projLen) {
            Vec3f a = { face.x + fwd.x*kThree,
                          face.y + fwd.y*kThree,
                          face.z + fwd.z*kThree };
            SP::normalized_safe((RwVector3*)&dir, (const RwVector3*)&a);
        }
        res.x = dir.x * range;
        res.y = dir.y * range;
        res.z = dir.z * range;
        if (gB_1572050 && speed > kRealZero &&
            (projX*fwd.x + projY*fwd.y + projZ*fwd.z) < kRealZero) {
            res.x -= projX;
            res.y -= projY;
            res.z -= projZ;
        }
    }

    ((cMarkerOwner*)&mBody)->AddMarker((float const*)&res, 0);

    if (isAvatar) {
        LocomotionRequest req;
        mBody.Submit(&req);
        if (req.mpBegin && ((int*)req.mpBegin)[-1] != 0)
            operator delete[](req.mpBegin);
    }

    ((cSPCreatureBase_s00c1_5310*)this)->ApplyWave((float)arg);

    if (!bLeap) {
        if (prof->mCount698 == 0)
            ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x5485a4cu, -1, 0);
        else
            ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x77300ffu, -1, 0);
        return 1;
    }

    uint32 id;
    if (prof->preferredSocialType == 0) {
        id = (prof->mCount6a0 == 0) ? 0x25b3bc0u : 0x7995fdcu;
    } else if (prof->mCount6a0 != 0) {
        id = 0x7995fdcu;
    } else {
        id = (prof->mCount698 != 0) ? 0x77300f2u : 0x5261d56u;
    }
    ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, -1, 0);

    mState = 3;
    mbLeaping = false;
    if (isAvatar) {
        gStoredDirection.x = pos->x;
        gStoredDirection.y = pos->y;
        gStoredDirection.z = pos->z;
    }
    return 1;
}

static __forceinline float Dot_00c1b020(const cSPVector3& a, const cSPVector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline cSPVector3 SubCopy_00c1b020(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 t;
    t.x = a.x - b.x;
    t.y = a.y - b.y;
    t.z = a.z - b.z;
    return cSPVector3(t);
}
static __forceinline const float& MaxRef_00c1b020(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline const float& MinRef_00c1b020(const float& a, const float& b) { return a > b ? b : a; }
static __forceinline cSPVector3 Unit_00c1b020(const cSPVector3& v)
{
    return ScaledBy(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f));
}

static __forceinline const cSPVector3& PositionOf_00c190e0(::Body& body) { return *(const cSPVector3*)body.GetPos(); }
static inline float LengthSquared_00c190e0(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline float FlatLength_00c190e0(cSPVector3 v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}
static inline float Larger_00c190e0(float a, const float& b) { return MaxRef_00c1b020(a, b); }

// Jumps, flaps or glides towards the target when it is far enough away; false while the creature cannot.
// @ 0x00c190e0
bool cSPCreatureBase_s00c1_8b40::TryJumpToTarget(int strength, const Vec3f* target, const Vec3f* velocity, float radius, bool force)
{
    if (!force && mpProfile->sprintLevel == 0)
        return false;
    const float reach = ((::Body&)mBody).GetRadius() * ((::Body&)mBody).GetRadius() + kLeapRadiusScale * kLeapRadiusScale + radius * radius;
    if (!(reach > LengthSquared_00c190e0(PositionOf_00c190e0((::Body&)mBody) - *(const cSPVector3*)target))) {
        bool bLeaping = mbLeaping;
        float range;
        if (bLeaping)
            range = mpProfile->jumpingAbility;
        else if (mFlags & 0x1000)
            range = 0.0f;
        else
            range = mpProfile->flappingAbility;
        if (force && range <= 0.0f)
            range = 5.0f;
        if (!(range > 0.0f))
            return false;
        cSPVector3 push;
        const bool bFlaps = mpProfile->preferredSocialType > 0 || mpProfile->flappingAbility > 0.0f;
        PlanetModel* planet = GetPlanetModel();
        const float gravity = ((cPlanetModel*)planet)->GetScale();
        const cSPVector3& pos = PositionOf_00c190e0((::Body&)mBody);
        Vec3f ahead;
        ((::Body&)mBody).GetForward(&ahead);
        cSPVector3 up = Unit_00c1b020(pos);
        const cSPVector3& vel = *(const cSPVector3*)((Loco_s00d2_0610*)&mBody)->GetVelocity();
        const float height = sqrtf(Dot_00c1b020(pos, pos));
        planet->GetRadiusAt((const Vec3f*)&pos);
        float speed;
        float facing;
        {
            // the velocity along the ground
            cSPVector3 flat;
            SetVector(flat, SubCopy_00c1b020(vel, ScaledBy(up, Dot_00c1b020(up, vel))));
            const float flatSpeed = FlatLength_00c190e0(flat);
            if (bFlaps) {
                speed = kDefaultSpeedCap;
            } else {
                float walk;
                if (mbFieldBB0)
                    walk = ((CCB_s00c0_ce80*)this)->ce80(2, 1) + kCe80Boost;
                else
                    walk = ((CCB_s00c0_ce80*)this)->ce80(2, 0);
                speed = Larger_00c190e0(walk, flatSpeed);
            }
            if (flatSpeed > kPlenEpsilon) {
                RwVector3 unit;
                facing = Dot_00c1b020((const cSPVector3&)ahead, *(const cSPVector3*)SP::normalized_safe(&unit, &flat));
            } else {
                facing = 1.0f;
            }
        }
        SseClamp(facing + 0.5f, 0.3f, 1.0f);
        const float goalHeight = planet->FUN_00b82310((Vec3f*)target);
        const cSPVector3 delta(*(const cSPVector3*)target - pos);
        const float time = sqrtf(Dot_00c1b020(delta, delta)) / speed;
        const cSPVector3 heading(Unit_00c1b020(delta));
        const float rise = MinRef_00c1b020((goalHeight - height) / time - time * gravity * 0.5f, range);
        SetVector(push, SubCopy_00c1b020(SumOf(ScaledBy(up, rise), ScaledBy(heading, speed)), vel));
        ((cMarkerOwner*)&mBody)->AddMarker((const float*)&push, false);
        ((cSPCreatureBase_s00c1_5310*)this)->ApplyWave((float)strength);
        if (bLeaping) {
            if (mpProfile->mCount698 > 0)
                ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x77300f2, -1, 0);
            else
                ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x5261d56, -1, 0);
            mState = 3;
            mbLeaping = false;
        } else {
            if (mpProfile->mCount698 > 0)
                ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x77300ff, -1, 0);
            else
                ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x5485a4c, -1, 0);
            ((::Body&)mBody).Submit(cLocomotionRequest());
        }
        return true;
    }
    return false;
}

static inline bool IsAbilityBitSet(const uint32* bits, uint32 index)
{
    if (index < 0x58)
        return (bits[index >> 5] & (1u << (index & 0x1f))) != 0;
    return false;
}
// @ 0x00c196a0
uint32 cSPCreatureBase_s00c1_8b40::FUN_00c196a0(uint32 index, bool a2, bool a3)
{
    uint32 result = 0xffffffffu;
    uint32* mask = a2 ? mRechargingAbilityBits.mWord : mInUseAbilityBits.mWord;
    if (!IsAbilityBitSet(mask, index) && mCurrentAttackIdx == 0xffffffffu && index < GetAbilityCount()) {
        AbilityState* st = &mpAbilityStates[index];
        Ability_s00c1_8b40* ab = GetAbility(index);
        if (st->chargeLevel >= 1.0f) {
            if (index < 0x58)
                mask[index >> 5] |= 1u << (index & 0x1f);
            if (a2 || a3) {
                st->chargeLevel = 0.0f;
                ((cSPCreatureBase_s00c1_5310*)this)->ApplyWave(ab->mCost);
            }
            st->applied = false;
            mpAnimCreature->mField170 = 0;
            result = index;
        }
    }
    return result;
}

// @ 0x00c197a0
void cSPCreatureBase_s00c1_8b40::FUN_00c197a0(uint32 index)
{
    if (mInUseAbilityBits.test(index) && index < GetAbilityCount()) {
        mInUseAbilityBits.set(index, false);
        mRechargingAbilityBits.set(index, true);
        AbilityState& state = mpAbilityStates[index];
        Ability_s00c1_8b40* ability = GetAbility(index);
        state.chargeLevel = 0.0f;
        int mate = FindIndex(0x27);
        if (mate == -1)
            mate = FindIndex(0x50);
        if ((int)index != mate) {
            int call = FindIndex(0xd);
            if (call == -1)
                call = FindIndex(0x52);
            if ((int)index != call)
                ApplyWave(ability->mCost);
        }
    }
}

__forceinline uint32 FindParts(const cSPCreatureBase_s00c1_8b40* creature, const char* name, int* parts, int max)
{
    if (creature == 0)
        return 0;
    const AnimatingCreature* anim = creature->mpAnimCreature;
    if (anim == 0 || anim->mpAbilityList == 0)
        return 0;
    BodyPartQuery query;
    query.mpName = name;
    query.flag = 1;
    query.a = 0;
    query.b = 0;
    void* abilities = *anim->mpAbilityList;
    return EvaluateContextTargetQuery(parts, max, abilities, &query, 0, 0);
}
struct PartOrientation { float x, y, z, w; };
// the first body part of the creature that the "body parts" query finds, or -1
__forceinline int FindFirstBodyPart(const cSPCreatureBase_s00c1_8b40* creature)
{
    int part = -1;
    int parts[0xff];
    if (FindParts(creature, gBodyPartsString, parts, 0xff) > 0)
        part = parts[0];
    return part;
}

// @ 0x00c19870
Vec3f* CreatureSubView::FUN_00c19870(Vec3f* out, int part)
{
    if (part == -1)
        part = FindFirstBodyPart((cSPCreatureBase_s00c1_8b40*)((char*)this - 0x5a8));
    out->x = gCreatureZeroVector.x;
    out->y = gCreatureZeroVector.y;
    out->z = gCreatureZeroVector.z;
    {
        PartOrientation orientation;
        ((SP::cSPCreatureBase*)((char*)this - 0x5a8))->GetBodyPartPositionAndOrientation(*(cSPVector3*)out, *(cSPQuaternion*)&orientation, (unsigned int)part, true);
    }
    return out;
}

struct il2c_vc0_s00c19940 {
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
    virtual int s46(int);
};
struct il2c_vr_s00c19940 { __forceinline int d4_s00c19940() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00c19940() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00c19940
void cSPCreatureBase_s00c1_8b40::FUN_00c19940(bool a)
{
    int t1004;
    int t1005;
    int t1017;
    int t1018;
    int t1025;
    int t1026;
    int t1007;
    int t1013 = 0;
    int t1014 = (int)(((int)(((il2c_vr_s00c19940*)((char*)this + 3648))->d4_s00c19940())) / 36);
    if (t1014 != 0) {
        int t1016 = 0;
        do {
            do {
                if (a != 0) {
                    if ((unsigned int)t1013 < (unsigned int)(((int)(((int)(((il2c_vr_s00c19940*)((char*)this + 3648))->d4_s00c19940())) / 36)))) {
                        int t1027 = *(int*)((char*)t1016 + *(int*)&mpItemBegin + 32);
                        if (t1027 != 0) {
                            t1007 = (int)((il2c_vc0_s00c19940*)t1027)->s46(60310029);
                            if (t1007 != 0) {
                                if (*(int*)((char*)t1007 + 272) == 3) {
                                    break;
                                }
                            }
                        }
                    }
                }
                t1007 = (int)((cSPCreatureBase_s00c1_5310*)this)->FUN_00c15bd0((unsigned int)t1013, (unsigned char)0, 0);
            } while (0);
            t1013 = t1013 + 1;
            t1016 = t1016 + 36;
        } while ((unsigned int)t1013 < t1014);
    }
}

// @ 0x00c199e0
void Vector003c::reserve(uint32 count)
{
    uint32 cur = (uint32)(((char*)mpCapacity - (char*)mpBegin) / 0x3c);
    if (count <= cur)
        return;
    char* p;
    if (count != 0) {
        p = (char*)operator new[](count * 0x3c, "Simulator", 0, 0,
               (const char*)&gAbilityStatesAllocator, 0xd1);
    } else {
        p = 0;
    }
    FUN_00ac2130(mpBegin, mpEnd, p);
    if (mpBegin && ((int*)mpBegin)[-1])
        operator delete[](mpBegin);
    uint32 n = (uint32)(((char*)mpEnd - (char*)mpBegin) / 0x3c);
    mpBegin = p;
    mpEnd = p + n * 0x3c;
    mpCapacity = p + count * 0x3c;
}

// @ 0x00c1a3c0
void cCreatureCombatant::TakeHit(float damage, unsigned int attackerPID, SP::cCombatant::eDamageType damageType, cSPVector3 const& dir, SP::cCombatant* attacker)
{
    Vector3 tmp;
    if (IsProtected())
        return;
    if (GetBit(mGeneralFlags, 9) && IsGameMode(SP::kSpaceMode))
        return;

    if (IsLocomotive()) {
        int s = ((StateObj*)SP::TribeRelationshipManager())->mState;
        const bool playing = s == 1 || s == 2;
        if (playing)
            return;
    }

    if (IsGameMode(SP::kSpaceMode)) {
        SP::StarManager();
        if (FUN_00ba6650(attackerPID) && !IsEpic())
            damage = 10000.0f;
    }

    if (IsGameMode(0x1654c10) && damageType != 7) {
        bool fired = false;
        if (mpProfile->mCount668 > 0) {
            float r = FUN_00c0db80(damage, (int)this);
            if (r < damage && IsEffectReady()) {
                AddEffect(FUN_00c11690(0xf7a8a2b1, this, attacker));
                fired = true;
            }
            damage = r;
        }
        if (mpProfile->mCount648 > 0) {
            float r = FUN_00c161f0_impl(damage, (cSPCreatureBase_s00c1_5310*)this);
            if (r < damage && IsEffectReady()) {
                AddEffect(FUN_00c11690(0x924bae45, this, attacker));
                fired = true;
            }
            damage = r;
        }
        if (mpProfile->mCount664 > 0) {
            float r = FUN_00c16340(damage, (TerrainObj*)this);
            if (r < damage && IsEffectReady()) {
                AddEffect(FUN_00c11690(0xb9716d18, this, attacker));
                fired = true;
            }
            damage = r;
        }
        if (mpProfile->mCount660 > 0) {
            float r = FUN_00c0dcb0(damage, this);
            if (r < damage && IsEffectReady()) {
                AddEffect(FUN_00c11690(0x4c1b2351, this, attacker));
                fired = true;
            }
            damage = r;
        }
        if (fired)
            mCooldown = 0;
    }

    SP::cCombatant::TakeHit(damage, attackerPID, damageType, dir, attacker);

    if (GetDamageState() == 2) {
        cCreatureCombatant* self = this;
        self->mGeneralFlags &= 0xffffefff;
        if (IsGameMode(0x1654c10))
            ((cSPCreatureBase_s00c1_8b40*)self)->FUN_00c19940(false);
        if ((GetTypeObj() != 0 && GetTypeObj()->GetType() == 0x3cdbbe9) ||
            (damageType != 0 && damageType != 1)) {
            if (!IsGameMode(SP::kCreatureMode) && !IsGameMode(SP::kTribeMode) &&
                FUN_00ac80d0_00ac80d0((IObj*)self, 0x18eb45e) == 0 && !IsGameMode(SP::kCivMode))
                self->Kill(0);
        } else if (damageType == 0) {
            tmp = -(const Vector3&)dir;
            ((CManager*)SP::GameViewManager())->Post(0x1b55d9a, (void*)GetVector(), (const Vec3f*)&tmp);
        } else {
            tmp = -(const Vector3&)dir;
            ((CManager*)SP::GameViewManager())->Post(0x1b55d9b, (void*)GetVector(), (const Vec3f*)&tmp);
        }
    }
    if (damageType != 0)
        return;
    if (!IsEpic() && !IsGameMode(0x1654c10)) {
        Vector3_Normalize((cSPVector3*)&tmp, (const cSPVector3*)GetVector());
        KnockBack(tmp, dir);
        mState1f0 = 3;
    }
}

// ---- sprint and stealth bookkeeping (0x00c1aad0 - 0x00c1aed0)
extern char g_1654c10[];                                            // 0x01654c10 (game mode)
extern char g_1654c01[];                                            // 0x01654c01 (game mode)
struct SpatialObjS_s00b308f0 { void LocalToWorldTransform(Transform* out); };   // 0x00c897e0
extern "C" void __cdecl Start3dSoundByName_00571f80(uint32_t soundID, uint32_t listener, float x, float y, float z) throw(...); // 0x00571f80
class IMessageServer_s00c1ad10 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Send(uint32_t id, int a, int b);                   // slot 5 (+0x14)
};
class IAudioSystem_s00c1aed0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void* GetListener();                                    // slot 8 (+0x20)
};
// mGeneralFlags, bits 8 and 9.
struct MoveBits_s00c1aad0 {
    unsigned int mPad0 : 8;
    unsigned int mbFlagB8 : 1;
    unsigned int mbFlagB9 : 1;
    unsigned int mPad1 : 22;
};
// mSpeedModifierFlags as an eastl::bitset<8> (bit 5: sprinting).
enum { kSpeedModifierSprint_s00c1aad0 = 5 };
struct SpeedModifierBits_s00c1aad0 {
    unsigned int mWord[1];
    __forceinline unsigned int& word(unsigned int i) { return mWord[i >> 5]; }
    __forceinline unsigned int word(unsigned int i) const { return mWord[i >> 5]; }
    static __forceinline unsigned int mask(unsigned int i) { return 1u << (i & 31); }
    __forceinline bool test(unsigned int i) const { if (i < 8) return (word(i) & mask(i)) != 0; return false; }
    __forceinline void set(unsigned int i, bool v) { if (i < 8) { if (v) word(i) |= mask(i); else word(i) &= ~mask(i); } }
};
struct ContextInfo_s00c1aad0 {
    char pad0[0x5c];
    int mState;                // +0x5c
};
struct SpeedView_s00c1aad0 {
    char pad0[0x2a0];
    float mSpeed;              // +0x2a0
};
struct CCB_s00c1aad0 : SP::cSPCreatureBase {
    __forceinline void UpdateSpeed(int baseSpeed)
    {
        float speed;
        if (mbSprinting)
            speed = ((CCB_s00c0_ce80*)this)->ce80(2, 1) + sTuning_150c900;
        else
            speed = ((CCB_s00c0_ce80*)this)->ce80(baseSpeed, 0);
        ((SpeedView_s00c1aad0*)this)->mSpeed = speed;
    }
    bool FUN_00c1ac70(const float* point, uint32_t kind, int32_t part, float* outPos, uint8_t* outHit, float radiusAdd);
    __forceinline void SetSprintState(bool sprinting);
};
__forceinline void CCB_s00c1aad0::SetSprintState(bool sprinting)
{
    SpeedModifierBits_s00c1aad0* bits = (SpeedModifierBits_s00c1aad0*)&mSpeedModifierFlags;
    const bool bWasSet = bits->test(kSpeedModifierSprint_s00c1aad0);
    mbSprinting = sprinting;
    bits->set(kSpeedModifierSprint_s00c1aad0, sprinting);
    _ReadWriteBarrier();
    if (bWasSet != sprinting) {
        int sign = (!bWasSet && sprinting) ? 1 : -1;
        mSpeedStateBuff += mProfile->mRetailField5d0 * sign;   // the sprint speed bonus
        UpdateSpeed(mSpeedState);
    }
}

// @ 0x00c1ac70
bool CCB_s00c1aad0::FUN_00c1ac70(const float* point, uint32_t kind, int32_t part, float* outPos,
                                 uint8_t* outHit, float radiusAdd)
{
    cSPTransform_s00c1_7350 frame;
    ((SpatialObjS_s00b308f0*)&((TargetCreature*)this)->mBody)->LocalToWorldTransform((Transform*)&frame);
    return ((cSPCreatureBase_s00c1_7350*)this)->CanReachPointWithBodyPart(&frame, point, kind, part, outPos, outHit, radiusAdd);
}

// @ 0x00c1ad10
void SP::cSPCreatureBase::SetSprinting(bool sprint)
{
    CCB_s00c1aad0* self = (CCB_s00c1aad0*)this;
    MoveBits_s00c1aad0* move = (MoveBits_s00c1aad0*)&mGeneralFlags;
    bool bBusy = ((ContextInfo_s00c1aad0*)((Spatial*)&((TargetCreature*)this)->mBody)->GetContext())->mState != 0;

    if (sprint) {
        if ((char)move->mbFlagB9) {
            if ((void*)((IVerbTray_s00a4_2730*)SP::GameModeManager())->GetData() == g_1654c10)
                ((IMessageServer_s00c1ad10*)SP::MessageServer())->Send(0x7c772b7, 0, 0);
        }
        self->SetSprintState(true);
        if ((char)move->mbFlagB9 && (void*)((IVerbTray_s00a4_2730*)SP::GameModeManager())->GetData() == g_1654c01 && !bBusy) {
            g_169e37c = true;
            return;
        }
    } else {
        if ((char)move->mbFlagB9) {
            int idx = ((C_s00c0_bd70*)this)->FindIndex(0x27);
            if (idx == -1)
                idx = ((C_s00c0_bd70*)this)->FindIndex(0x50);
            ((cSPCreatureBase_s00c1_8b40*)this)->FUN_00c197a0(idx);
        }
        self->SetSprintState(false);
    }

    if (bBusy)
        ((CCB_s00c0_ce80*)this)->cff0(mSpeedState);
}

// @ 0x00c1aed0
void SP::cSPCreatureBase::SetStealthed(bool enable, bool force)
{
    if (enable) {
        if (!force && ((C_s00c0_bd70*)this)->FindIndex(0xd) == -1 && ((C_s00c0_bd70*)this)->FindIndex(0x52) == -1)
            return;
        mCurrentLoudness = 0.0f;
        if (mbStealthed)
            return;
        mbStealthed = true;
        const Vector3_s00c1_aad0* pos = ((TargetCreature*)this)->mBody.GetPos();
        IAudioSystem_s00c1aed0* sys = (IAudioSystem_s00c1aed0*)GetSystemAT();
        void* listener = sys ? sys->GetListener() : 0;
        Start3dSoundByName_00571f80(0xc881120e, (uint32_t)listener, pos->x, pos->y, pos->z);
    } else {
        if (!mbStealthed)
            return;
        char mode9 = (char)((MoveBits_s00c1aad0*)&mGeneralFlags)->mbFlagB9;
        if (mode9) {
            int idx = ((C_s00c0_bd70*)this)->FindIndex(0xd);
            if (idx == -1)
                idx = ((C_s00c0_bd70*)this)->FindIndex(0x52);
            ((cSPCreatureBase_s00c1_8b40*)this)->FUN_00c197a0(idx);
        } else {
            mCurrentLoudness = g_0150c8c0;
        }
        mbStealthed = false;
        const Vector3_s00c1_aad0* pos = ((TargetCreature*)this)->mBody.GetPos();
        IAudioSystem_s00c1aed0* sys = (IAudioSystem_s00c1aed0*)GetSystemAT();
        void* listener = sys ? sys->GetListener() : 0;
        Start3dSoundByName_00571f80(0x529fec69, (uint32_t)listener, pos->x, pos->y, pos->z);
    }
}

__forceinline void cSPCreatureBase::UpdateSpeed(int baseSpeed)
{
    float speed;
    if (mbBB0)
        speed = ((CCB_s00c0_ce80*)this)->ce80(2, 1) + kCe80Boost;
    else
        speed = ((CCB_s00c0_ce80*)this)->ce80(baseSpeed, 0);
    mTurnRate = speed;
}

// The sprint timer: a sprint runs until sprint_time (or the energy runs out), then recharges.
// @ 0x00c1aad0
void cSPCreatureBase::FUN_00c1aad0(unsigned int ms)
{
    char mode9 = (char)mbFlagB9;
    char mode8 = (char)mbFlagB8;
    if (mode9 || mode8) {
        unsigned int timer = mBB4;
        if (mbBB0) {
            if (timer > mpSpecies->sprint_time || (mpSpecies->mRetailField6b0 > 0.0f && mE58 <= 0.0f)) {
                mbBB0 = false;
                mBB4 = mpSpecies->sprint_time;
                unsigned int rest = mFA4Hi;
                mbSpeedBoost = false;
                if (rest & 1) {
                    mFA0 -= mpSpecies->mRetailField5d0;
                    UpdateSpeed(mF98);
                }
                int idx = ((C_s00c0_bd70*)this)->FindIndex(0x27);
                if (idx == -1)
                    idx = ((C_s00c0_bd70*)this)->FindIndex(0x50);
                ((cSPCreatureBase_s00c1_8b40*)this)->FUN_00c197a0(idx);
                return;
            }
            ((cSPCreatureBase_s00c1_5310*)this)->ApplyWave((ms * 0.001f) * mpSpecies->mRetailField6b0);
            mBB4 += ms;
            return;
        }
        if (timer > 0) {
            unsigned int dec = (unsigned int)((float)ms * mpSpecies->sprint_recharge);
            if (timer < dec) {
                mBB4 = 0;
                return;
            }
            mBB4 = timer - dec;
        }
    }
}

// The unit vector is only written, never kept: the compiler may treat the call as free of aliases.
namespace SP { __declspec(noalias) RwVector3* __cdecl normalized_safe(RwVector3*, const RwVector3*); }
static __forceinline RwVector3 Middle_00c1b020(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 middle;
    middle.x = (a.x + b.x) * 0.5f;
    middle.y = (a.y + b.y) * 0.5f;
    middle.z = (a.z + b.z) * 0.5f;
    return middle;
}
// Reads the range of the creature's leap; false while it can neither jump nor flap.
static __forceinline bool LeapRange_00c1b020(const cSPCreatureBase* creature, bool leaping, float& range)
{
    if (leaping)
        range = creature->mpSpecies->jumping_ability;
    else if (creature->mFlags & 0x1000)
        return false;
    else
        range = creature->mpSpecies->flapping_ability;
    return range > 0.0f;
}
// The creature's walking speed, a little higher while mbBB0 is set.
static __forceinline float WalkSpeed_00c1b020(cSPCreatureBase* creature)
{
    float speed;
    if (creature->mbBB0)
        speed = ((CCB_s00c0_ce80*)creature)->ce80(2, 1) + kCe80Boost;
    else
        speed = ((CCB_s00c0_ce80*)creature)->ce80(2, 0);
    return speed;
}
static __forceinline bool Differs_00c1b020(const cSPVector3& a, const cSPVector3& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z;
}
// Whether the object lies within the cone in front of the creature.
static __forceinline bool IsFacing_00c1b020(Body* me, TargetCreature* other)
{
    cSPVector3 d = Unit_00c1b020(*(const cSPVector3*)other->mBody.GetPos() - *(const cSPVector3*)me->GetPos());
    if (Differs_00c1b020(d, (const cSPVector3&)gCreatureZeroVector)) {
        Vec3f forward;
        const Vec3f* ahead = me->GetForward(&forward);
        return ahead->z * d.z + ahead->y * d.y + ahead->x * d.x > 0.7f;
    }
    return false;
}
static __forceinline void WalkTo_00c1b020(Body* body, Body* target)
{
    cLocomotionRequest request(target->GetPos(), 1.0f, 2.0f);
    body->Submit(request);
}
static __forceinline void Stop_00c1b020(Body* body)
{
    body->Submit(cLocomotionRequest());
}

// @ 0x00c1b020
void cSPCreatureBase::FUN_00c1b020(int arg)
{
    if (mpTargetHolder) {
        TargetCreature* other = (TargetCreature*)mpTargetHolder->Query(0xce9f6639);
        if (other) {
            Body* me = &mBody;
            if (IsFacing_00c1b020(me, other)) {
                Body* ob = &other->mBody;
                float boundsTmp[6];
                const float* bb = ob->GetBounds(boundsTmp);
                cSPVector3 center = Middle_00c1b020(*(const cSPVector3*)(bb + 3), *(const cSPVector3*)bb);
                float otherRadius = ob->GetRadius();
                ((Loco_s00d2_0610*)ob)->GetVelocity();
                if (mpSpecies->jump_level != 0) {
                    float thr = (me->GetRadius() * me->GetRadius() + otherRadius * otherRadius) +
                                kLeapMargin * kLeapMargin;
                    cSPVector3 gap = SubCopy_00c1b020(*(const cSPVector3*)me->GetPos(), center);
                    if (!(thr > Dot_00c1b020(gap, gap))) {
                        bool bLeaping = mbLeaping;
                        float range;
                        if (LeapRange_00c1b020(this, bLeaping, range)) {
                            bool bBig = mpSpecies->glide_level > 0u || mpSpecies->flapping_ability > 0.0f;
                            PlanetModel* pm = GetPlanetModel();
                            float g = ((cPlanetModel*)pm)->GetScale();
                            cSPVector3 acc;
                            const Vector3_s00c1_aad0* pos = me->GetPos();
                            Vector3_s00c1_aad0 fwd2;
                            me->GetForward(&fwd2);
                            cSPVector3 up = Unit_00c1b020(*(const cSPVector3*)pos);
                            const cSPVector3* vel = (const cSPVector3*)((Loco_s00d2_0610*)me)->GetVelocity();
                            float posLen = sqrtf(Dot_00c1b020(*(const cSPVector3*)pos, *(const cSPVector3*)pos));
                            pm->GetRadiusAt(pos);
                            cSPVector3 flat;
                            SetVector(flat, SubCopy_00c1b020(*vel, ScaledBy(up, Dot_00c1b020(up, *vel))));
                            float speed = sqrtf(Dot_00c1b020(flat, flat));
                            float cap;
                            if (bBig)
                                cap = kLeapSpeedDefault;
                            else
                                cap = MaxRef_00c1b020(WalkSpeed_00c1b020(this), speed);
                            float facing;
                            if (speed > 0.1f) {
                                RwVector3 unit;
                                facing = Dot_00c1b020((const cSPVector3&)fwd2,
                                                      *(const cSPVector3*)SP::normalized_safe(&unit, &flat));
                            } else {
                                facing = 1.0f;
                            }
                            SseClamp(facing + 0.5f, 0.3f, 1.0f);
                            float groundR = pm->FUN_00b82310((Vec3f*)&center);
                            cSPVector3 e = center - *(const cSPVector3*)pos;
                            float tt = sqrtf(Dot_00c1b020(e, e)) / cap;
                            cSPVector3 heading = Unit_00c1b020(e);
                            float vz = (groundR - posLen) / tt - (tt * g) * 0.5f;
                            float vzc = MinRef_00c1b020(vz, range);
                            SetVector(acc, SumOf(ScaledBy(up, vzc), ScaledBy(heading, cap)) - *vel);
                            ((cMarkerOwner*)me)->AddMarker((const float*)&acc, false);
                            ApplyWave((float)arg);
                            if (bLeaping) {
                                if (mpSpecies->mRetailField698 > 0u)
                                    ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x77300f2, -1, 0);
                                else
                                    ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x5261d56, -1, 0);
                                mState = 3;
                                mbLeaping = false;
                            } else {
                                if (mpSpecies->mRetailField698 > 0u)
                                    ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x77300ff, -1, 0);
                                else
                                    ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x5485a4c, -1, 0);
                                Stop_00c1b020(me);
                            }
                        }
                    }
                }
                WalkTo_00c1b020(me, ob);
                return;
            }
        }
    }
    ((cSPCreatureBase_s00c1_8b40*)this)->FUN_00c18b40(arg);
}

// ----- creature goal vector (60-byte records) ------------------------------
struct Elem3c;                                                   // one 0x3c-byte record
eastl::generic_iterator<Elem3c> __cdecl FUN_00b3f260(eastl::generic_iterator<const Elem3c> first,
    eastl::generic_iterator<const Elem3c> last, eastl::generic_iterator<Elem3c> dst);   // 0x00b3f260
struct AnimRow {
    uint8_t mData[0x3c];
};
struct CAnimTable {
    AnimRow* AllocRows(int count, int a2, int a3);     // 0x00c19cb0
};
struct Goal3c_s00c1b790 { char d[0x3c]; };
Goal3c_s00c1b790* FUN_00ac4360(Goal3c_s00c1b790* first, Goal3c_s00c1b790* last, Goal3c_s00c1b790* dest);   // 0x00ac4360
struct GoalNotTrivial_s00c1b790 {};
struct GoalGI_s00c1b790 {
    Goal3c_s00c1b790* mpCurrent;
    GoalGI_s00c1b790() : mpCurrent(0) {}
    explicit GoalGI_s00c1b790(Goal3c_s00c1b790* p) : mpCurrent(p) {}
};
typedef GoalGI_s00c1b790 (__cdecl* GoalUninitCopyFn_s00c1b790)(GoalGI_s00c1b790, GoalGI_s00c1b790, GoalGI_s00c1b790,
    GoalNotTrivial_s00c1b790);
struct cGoalVector {
    Goal3c_s00c1b790* mpBegin;                   // +0x0
    Goal3c_s00c1b790* mpEnd;                     // +0x4
    Goal3c_s00c1b790* mpCapacity;                // +0x8
    cGoalVector& Assign(const cGoalVector& src);        // 0x00c1b790 (ret 4)
};
static __forceinline Goal3c_s00c1b790* GoalUninitCopy_s00c1b790(Goal3c_s00c1b790* first, Goal3c_s00c1b790* last,
    Goal3c_s00c1b790* dest)
{
    GoalNotTrivial_s00c1b790 tag;
    const GoalGI_s00c1b790 i(((GoalUninitCopyFn_s00c1b790)&FUN_00b3f260)(GoalGI_s00c1b790(first), GoalGI_s00c1b790(last),
        GoalGI_s00c1b790(dest), tag));
    return i.mpCurrent;
}
template <class V>
static __forceinline void GoalAssign_s00c1b790(V* self, const V& x)
{
    if (&x != self) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(self->mpCapacity - self->mpBegin)) {
            Goal3c_s00c1b790* const pNewData = (Goal3c_s00c1b790*)((CAnimTable*)self)->AllocRows(n, (int)x.mpBegin, (int)x.mpEnd);
            if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
                operator delete[](self->mpBegin);
            self->mpBegin = pNewData;
            self->mpCapacity = self->mpBegin + n;
        } else if (n > (unsigned)(self->mpEnd - self->mpBegin)) {
            FUN_00ac4360(x.mpBegin, x.mpBegin + (self->mpEnd - self->mpBegin), self->mpBegin);
            GoalUninitCopy_s00c1b790(x.mpBegin + (self->mpEnd - self->mpBegin), x.mpEnd, self->mpEnd);
        } else {
            FUN_00ac4360(x.mpBegin, x.mpEnd, self->mpBegin);
        }
        self->mpEnd = self->mpBegin + n;
    }
}
struct GoalVec_s00c1b790 {
    Goal3c_s00c1b790* mpBegin; Goal3c_s00c1b790* mpEnd; Goal3c_s00c1b790* mpCapacity;
};

// @ 0x00c1b790
cGoalVector& cGoalVector::Assign(const cGoalVector& other)
{
    GoalAssign_s00c1b790((GoalVec_s00c1b790*)this, *(const GoalVec_s00c1b790*)&other);
    return *this;
}

// ---- 16-byte record vector loaded from a stream
struct Quad16_s00c1b8c0 { uint32_t mWords[4]; };
class IStreamNode_s00c1b8c0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
    virtual IStreamNode_s00c1b8c0* GetReader();    // +0x18
    virtual void EndChunk();                       // +0x1c
    virtual IStreamNode_s00c1b8c0* GetSubNode();   // +0x20
};

// @ 0x00c1b8c0
void FUN_00c1b8c0(IStreamNode_s00c1b8c0* s, cVec<Quad16_s00c1b8c0>* v)
{
    v->clear();

    int count = 0;
    IStreamNode_s00c1b8c0* sub = s->GetSubNode();
    void* reader = sub->GetReader();
    EA::IO::ReadInt32((EA::IO::IStream*)reader, &count, 1, 0);
    v->FUN_00c53690(count);
    for (unsigned int i = 0; i < (unsigned int)count; ++i) {
        Quad16_s00c1b8c0 e;
        FUN_00c0b100((int*)s, (char*)&e);
        v->push_back(e);
    }
    s->EndChunk();
}

struct il2c_fs3_s00c1bad0 { float f0; float f1; float f2; };
extern "C" unsigned char g_0168d910[];
extern "C" unsigned char g_0168d914[];
extern "C" unsigned char g_0168d918[];
struct C_00b47520_s00c1bad0 { void FUN_00b47520(unsigned int); };
// @ 0x00c1bad0
tNavigationWaypoint* tNavigationWaypoint::FUN_00c1bad0(void* pPathOwner)
{
    il2c_fs3_s00c1bad0 v_g12;
    int t1004 = (int)this;
    int& t1004_r = t1004;
    *(int*)t1004_r = 0;
    *(int*)((char*)t1004_r + 4) = 0;
    *(int*)((char*)t1004_r + 8) = 0;
    *(float*)((char*)t1004_r + 20) = (float)(float)(*(float*)g_0168d910);
    *(float*)((char*)t1004_r + 24) = (float)(float)(*(float*)g_0168d914);
    *(float*)((char*)t1004_r + 28) = (float)(float)(*(float*)g_0168d918);
    *(float*)((char*)t1004_r + 32) = (float)(float)(1.0f);
    int t1012 = t1004_r + 20;
    *(int*)((char*)t1012 + 16) = 0;
    *(unsigned char*)((char*)t1012 + 56) = (unsigned char)(0);
    *(float*)((char*)t1004_r + 80) = (float)(float)0;
    *(float*)((char*)t1004_r + 84) = (float)(float)0;
    *(float*)((char*)t1004_r + 88) = (float)(float)0;
    *(float*)((char*)t1004_r + 96) = (float)(float)(2.0f);
    *(float*)((char*)t1004_r + 100) = (float)(float)(0.9f);
    *(float*)((char*)t1004_r + 104) = (float)(float)(3.402823466e38f);
    *(float*)((char*)t1004_r + 108) = (float)(float)0;
    *(int*)((char*)t1004_r + 112) = 0;
    if (*(int*)(char*)pPathOwner != *(int*)((char*)pPathOwner + 4)) {
        ((cGoalVector*)t1004_r)->Assign(*(const cGoalVector*)pPathOwner);
        int t1021 = *(int*)t1004_r;
        *(int*)((char*)t1004_r + 92) = 1;
        memcpy((void*)t1012, (const void*)(t1021), 60);
        ((C_00b47520_s00c1bad0*)t1004_r)->FUN_00b47520(t1021);
        return (tNavigationWaypoint*)t1004_r;
    }
    *(int*)((char*)t1004_r + 92) = 0;
    v_g12.f0 = (float)(float)0;
    v_g12.f1 = (float)(float)0;
    v_g12.f2 = (float)(float)0;
    *(il2c_fs3_s00c1bad0*)t1012 = v_g12;
    return (tNavigationWaypoint*)t1004_r;
}

struct il2c_vc0_s00c1bbd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00c1bbd0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c1bbd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3_s00c1bbd0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c1bbd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc5_s00c1bbd0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00c1bbd0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00c1bbd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc8_s00c1bbd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc9_s00c1bbd0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0146a388[];
extern "C" unsigned char g_0146a3a0[];
extern "C" unsigned char g_0146a408[];
extern "C" unsigned char g_0146a424[];
extern "C" unsigned char g_0146a430[];
extern "C" unsigned char g_0146a530[];
extern "C" unsigned char g_0146a598[];
extern "C" unsigned char g_0146a5dc[];
extern "C" unsigned char g_0146a5f0[];
struct C_00bcae90_s00c1bbd0 { void FUN_00bcae90(); };
struct C_00c144b0_s00c1bbd0 { void FUN_00c144b0(unsigned int, unsigned int); };
struct C_00cee7a0_s00c1bbd0 { void FUN_00cee7a0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00c1bbd0 {
    __forceinline int f_s00c1bbd0() {
        int t1087;
        int t1088;
        int t1094;
        t1087 = (int)(*(int*)((char*)this + 4));
        t1088 = (int)(*(int*)((char*)this));
        ((C_00c144b0_s00c1bbd0*)((int)this))->FUN_00c144b0((unsigned int)(t1088), (unsigned int)(t1087));
        t1094 = (int)(*(int*)((char*)((int)this)));
        return t1094;
    }
};
struct il2c_m2_00c1bbd0 {
    __forceinline void f_s00c1bbd0() {
        int t1102;
        t1102 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)((int)this))->DoNukeSubtree((eastl::rbtree_node_base *)t1102);
    }
};
struct il2c_m3_00c1bbd0 {
    __forceinline int f_s00c1bbd0(int t1006) {
        int t1107;
        int t1108;
        int t1114;
        int t1116;
        int t1115;
        t1107 = (int)(*(int*)((char*)this + 8));
        t1108 = (int)(*(int*)((char*)this + 4));
        ((PHTable*)((int)this))->FreeBuckets((PHNode **)t1108, (unsigned int)t1107);
        t1114 = (int)(*(int*)((char*)((int)this) + 4));
        t1115 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1115)) {
                if (t1114 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1114) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1114) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1116 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1114)) = (int)(t1116);
                            *(int*)((char*)((int)this) + 28) = (int)(t1114);
                            break;
                        }
                    }
                    operator delete[]((void *)t1114);
                }
            }
        } while (0);
        return t1115;
    }
};
struct il2c_m4_00c1bbd0 {
    __forceinline void f_s00c1bbd0(int t1006, int t1115) {
        int t1120;
        int t1121;
        int t1127;
        int t1129;
        t1120 = (int)(*(int*)((char*)this + 8));
        t1121 = (int)(*(int*)((char*)this + 4));
        ((PHTable*)((int)this))->FreeBuckets((PHNode **)t1121, (unsigned int)t1120);
        t1127 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1115)) {
                if (t1127 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1127) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1127) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1129 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1127)) = (int)(t1129);
                            *(int*)((char*)((int)this) + 28) = (int)(t1127);
                            break;
                        }
                    }
                    operator delete[]((void *)t1127);
                }
            }
        } while (0);
    }
};
// @ 0x00c1bbd0
void cSPCreatureBase_s00c1_bad0::FUN_00c1bbd0()
{
    int t1003 = (int)this;
    int t1005 = *(int*)((char*)t1003 + 2888);
    int t1006 = 0;
    *(int*)t1003 = (int)g_0146a5f0;
    *(int*)((char*)t1003 + 4) = (int)g_0146a5dc;
    *(int*)((char*)t1003 + 52) = (int)g_0146a598;
    *(int*)((char*)t1003 + 88) = (int)g_0146a530;
    *(int*)((char*)t1003 + 192) = (int)g_0146a430;
    *(int*)((char*)t1003 + 404) = (int)g_0146a424;
    *(int*)((char*)t1003 + 1424) = (int)g_0146a408;
    *(int*)((char*)t1003 + 1448) = (int)g_0146a3a0;
    *(int*)((char*)t1003 + 1648) = (int)g_0146a388;
    if (t1005 != t1006) {
        ((State44*)t1005)->ReleaseAll();
        operator delete[]((void *)t1005);
    }
    int t1014 = *(int*)((char*)t1003 + 2892);
    if (t1014 != t1006) {
        ((C_00bcae90_s00c1bbd0*)t1014)->FUN_00bcae90();
        operator delete[]((void *)t1014);
    }
    ((list_0075f3f0*)(t1003 + 3972))->clear_0075f3f0();
    int t1027 = 3;
    int t1028 = t1003 + 4016;
    do {
        int t1029 = *(int*)((char*)t1028 - 56);
        t1028 = t1028 - 52;
        *(int*)((char*)t1028 - 44) = t1006;
        if (t1029 != t1006) {
            ((il2c_vc0_s00c1bbd0*)t1029)->s3(t1006);
            int t1035 = *(int*)((char*)t1028 - 4);
            if (t1035 != t1006) {
                *(int*)((char*)t1028 - 4) = t1006;
                ((il2c_vc1_s00c1bbd0*)t1035)->s1();
            }
        }
        int t1041 = *(int*)t1028;
        if (t1041 != t1006) {
            ((il2c_vc2_s00c1bbd0*)t1041)->s3(t1006);
            int t1047 = *(int*)t1028;
            if (t1047 != t1006) {
                *(int*)t1028 = t1006;
                ((il2c_vc3_s00c1bbd0*)t1047)->s1();
            }
        }
        int t1053 = *(int*)((char*)t1028 - 8);
        if (t1053 != t1006) {
            *(int*)((char*)t1028 - 8) = t1006;
            ((il2c_vc4_s00c1bbd0*)t1053)->s25();
        }
        int t1059 = *(int*)t1028;
        if (t1059 != t1006) {
            ((il2c_vc5_s00c1bbd0*)t1059)->s1();
        }
        int t1065 = *(int*)((char*)t1028 - 4);
        if (t1065 != t1006) {
            ((il2c_vc6_s00c1bbd0*)t1065)->s1();
        }
        int t1071 = *(int*)((char*)t1028 - 8);
        if (t1071 != t1006) {
            ((il2c_vc7_s00c1bbd0*)t1071)->s25();
        }
        t1027 = t1027 - 1;
    } while (t1027 >= 0);
    int t1077 = *(int*)((char*)t1003 + 3736);
    if (t1077 != t1006) {
        if (*(int*)((char*)t1077 - 4) != t1006) {
            operator delete[]((void *)t1077);
        }
    }
    int t1081 = *(int*)((char*)t1003 + 3708);
    if (t1081 != t1006) {
        ((il2c_vc8_s00c1bbd0*)t1081)->s25();
    }
    int t1094 = ((il2c_m1_00c1bbd0*)((int)(t1003 + 3648)))->f_s00c1bbd0();
    if (t1094 != t1006) {
        if (*(int*)((char*)t1094 - 4) != t1006) {
            operator delete[]((void *)t1094);
        }
    }
    int t1098 = *(int*)((char*)t1003 + 3620);
    if (t1098 != t1006) {
        if (*(int*)((char*)t1098 - 4) != t1006) {
            operator delete[]((void *)t1098);
        }
    }
    ((il2c_m2_00c1bbd0*)((int)(t1003 + 3592)))->f_s00c1bbd0();
    ((il2c_m4_00c1bbd0*)((int)(t1003 + 3272)))->f_s00c1bbd0(t1006, (((il2c_m3_00c1bbd0*)((int)(t1003 + 3432)))->f_s00c1bbd0(t1006)));
    int t1133 = *(int*)((char*)t1003 + 3112);
    if (t1133 != t1006) {
        if (*(int*)((char*)t1133 - 4) != t1006) {
            operator delete[]((void *)t1133);
        }
    }
    int t1137 = *(int*)((char*)t1003 + 3008);
    if (t1137 != t1006) {
        if (*(int*)((char*)t1137 - 4) != t1006) {
            operator delete[]((void *)t1137);
        }
    }
    ((SP::cGonzagoTimer*)(t1003 + 2960))->SP::cGonzagoTimer::~cGonzagoTimer();
    int t1145 = *(int*)((char*)t1003 + 2900);
    if (t1145 != t1006) {
        ((cAnimatingCreature_s00a0_4d20*)t1145)->Release();
    }
    int t1149 = *(int*)((char*)t1003 + 2896);
    if (t1149 != t1006) {
        ((il2c_vc9_s00c1bbd0*)t1149)->s1();
    }
    int t1155 = *(int*)((char*)t1003 + 2872);
    if (((*(int*)((char*)t1003 + 2880) - t1155) & (-2)) > 2) {
        if (t1155 != t1006) {
            operator delete[]((void *)t1155);
        }
    }
    ((cTargetList*)(t1003 + 1648))->cTargetList::~cTargetList();
    ((cCombatant*)(t1003 + 1448))->cCombatant::~cCombatant();
    ((cInteractionTarget*)(t1003 + 1424))->FUN_00ac0520();
    ((SP::cLocomotiveObject*)(t1003 + 192))->SP::cLocomotiveObject::~cLocomotiveObject();
    ((SP::cInteractionAgent*)(t1003 + 88))->SP::cInteractionAgent::~cInteractionAgent();
    ((C_00cee7a0_s00c1bbd0*)(t1003 + 52))->FUN_00cee7a0();
    ((SP::cGameData_s00b1_81d0*)t1003)->DtorBody();
}

struct il2c_vc0_s00c1c080 {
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
    virtual void s55(int);
};
extern "C" unsigned char g_0150c900[];
struct C_00c0ce80_s00c1c080 { float FUN_00c0ce80(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00c1c080
void cSPCreatureBase_s00c1_bad0::FUN_00c1c080(u32 a, Vec3f* pPos, Vec3f* pDir, f32 f1, f32 f2)
{
    int v_l116[29];
    float t13;
    (*(float*)&v_l116[5]) = *(float*)(char*)pPos;
    (*(float*)&v_l116[6]) = *(float*)((char*)pPos + 4);
    (*(float*)&v_l116[7]) = *(float*)((char*)pPos + 8);
    (*(float*)&v_l116[8]) = (*(float*)&f1);
    (*(float*)&v_l116[24]) = (*(float*)&f2);
    int t1015 = 0;
    (v_l116[0]) = t1015;
    (v_l116[20]) = *(int*)(char*)pDir;
    (*(float*)&v_l116[25]) = 0.9f;
    (v_l116[21]) = *(int*)((char*)pDir + 4);
    (v_l116[22]) = *(int*)((char*)pDir + 8);
    (*(float*)&v_l116[26]) = 3.402823466e38f;
    (v_l116[1]) = t1015;
    (v_l116[2]) = t1015;
    (v_l116[9]) = t1015;
    (*(unsigned char*)&v_l116[19]) = (unsigned char)((unsigned char)t1015);
    (*(float*)&v_l116[27]) = (float)0;
    (v_l116[28]) = t1015;
    (v_l116[23]) = 4;
    ((il2c_vc0_s00c1c080*)(((int)this + 192)))->s55(((int)&v_l116));
    *(int*)&mp_f98 = (int)a;
    if (mb_bb0 != (unsigned char)t1015) {
        t13 = ((float)((C_00c0ce80_s00c1c080*)this)->FUN_00c0ce80(2, 1)) + *(float*)g_0150c900;
    } else {
        t13 = ((float)((C_00c0ce80_s00c1c080*)this)->FUN_00c0ce80(a, t1015));
    }
    int t1033 = (int)this + 3008;
    mf_2a0 = t13;
    mdw_330 = t1015;
    ((SpVec3c*)t1033)->erase((T3c *)((unsigned int)*(int*)t1033), (T3c *)((unsigned int)*(int*)((char*)t1033 + 4)));
    int t1040 = (v_l116[0]);
    if (t1040 != t1015) {
        if (*(int*)((char*)t1040 - 4) != t1015) {
            operator delete[]((void *)t1040);
        }
    }
}

struct CurvePointList_s00c1_bad0 {
    void* mpBegin;
    void* mpEnd;
    void clear() { ((SpVec3c*)this)->erase((T3c*)mpBegin, (T3c*)mpEnd); }
    bool empty() const { return mpBegin == mpEnd; }
};

// SP::tNavigationGoal with its inlined constructor and destructor (the header declares them only).
struct MoveGoal_s00c1_bad0 {
    SP::tNavigationWaypoint* mpPathBegin;          // +0x00
    SP::tNavigationWaypoint* mpPathEnd;            // +0x04
    SP::tNavigationWaypoint* mpPathCapacity;       // +0x08
    u32        mPathAllocator[2];                  // +0x0c
    cSPVector3 mDestination;                       // +0x14
    f32        mStopDistance;                      // +0x20
    u32        mWaypointType;                      // +0x24
    f32        mTriangle[9];                       // +0x28
    u8         mWaypointFlags;                     // +0x4c
    cSPVector3 mFacing;                            // +0x50
    SP::tNavigationGoal::MovementMode mMovementMode;   // +0x5c
    f32        mAcceptableStopDistance;            // +0x60
    f32        mStopFacing;                        // +0x64
    f32        mCachedDistanceToGoal;              // +0x68
    f32        mNoProgressTime;                    // +0x6c
    u32        mMovementFlags;                     // +0x70

    MoveGoal_s00c1_bad0() {}   // filled in by the constructor from a path (0x00c1bad0)
    MoveGoal_s00c1_bad0(const cSPVector3& destination, f32 stopDistance, f32 acceptableStopDistance)
        : mpPathBegin(0), mpPathEnd(0), mpPathCapacity(0), mDestination(destination), mStopDistance(stopDistance),
          mWaypointType(0), mWaypointFlags(0), mFacing(0.0f, 0.0f, 0.0f),
          mMovementMode(SP::tNavigationGoal::kStopOnArrival), mAcceptableStopDistance(acceptableStopDistance),
          mStopFacing(_DivOneFifty), mCachedDistanceToGoal(_BigFloat), mNoProgressTime(0.0f), mMovementFlags(0)
    {
    }
    // for a goal that is reached facing a given way
    MoveGoal_s00c1_bad0(const cSPVector3& destination, f32 stopDistance, const cSPVector3& facing, f32 acceptableStopDistance)
        : mpPathBegin(0), mpPathEnd(0), mpPathCapacity(0), mDestination(destination), mStopDistance(stopDistance),
          mWaypointType(0), mWaypointFlags(0), mFacing(facing),
          mMovementMode(SP::tNavigationGoal::kStopOnArrivalAndFacing), mAcceptableStopDistance(acceptableStopDistance),
          mStopFacing(_DivOneFifty), mCachedDistanceToGoal(_BigFloat), mNoProgressTime(0.0f), mMovementFlags(0)
    {
    }
    ~MoveGoal_s00c1_bad0()
    {
        if (mpPathBegin != 0 && ((int*)mpPathBegin)[-1] != 0)
            operator delete[](mpPathBegin);
    }
};


// @ 0x00c1c1d0
void cSPCreatureBase_s00c1_bad0::MoveToPointAtSpeed(void* pTarget, Vec3f* pPos, f32 f0, f32 f1)
{
    lodc(&MoveGoal_s00c1_bad0(*(cSPVector3*)pPos, f0, f1));
    ((CCB_s00c0_ce80*)this)->cff0((int)pTarget);
    mdw_330 = 0;
    CurvePointList_s00c1_bad0& curve = (CurvePointList_s00c1_bad0&)mCurve;
    curve.clear();
}

static inline float DistanceSquared(const Vec3f& a, const Vec3f& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

static inline float DistanceSquaredXYFirst(const Vec3f& a, const Vec3f& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return (dx * dx + dy * dy) + dz * dz;
}

// The path finder's client is a base of the creature, so the conversion keeps a null pointer null.
static __forceinline void* PathClient(cSPCreatureBase_s00c1_bad0* creature)
{
    return creature ? creature->mPathClient : 0;
}

// Forgets the old path, sets the navigation goal and asks the path finder for a new path to it.
__forceinline void cSPCreatureBase_s00c1_bad0::RequestPath(void* speedState, Vec3f* position, f32 stopDistance,
                                                           f32 acceptableStopDistance, CurvePointList_s00c1_bad0& path)
{
    path.clear();
    mLastGoalPos = *(Vec3f*)lo2c();
    SP::tNavigationGoal* goal = GetNavigationGoal();
    goal->movementMode = SP::tNavigationGoal::kNoGoal;
    (Vec3f&)goal->nextWaypoint.destination = *position;
    goal->nextWaypoint.stopDistance = stopDistance;
    goal->acceptableStopDistance = acceptableStopDistance;
    mp_f9c = speedState;
    mdw_330 = 4;
    void* client = PathClient(this);
    ((cPathFinder_s00c1_bad0*)SP::GamePathManager())
        ->addRequest(gAStarSearchLandAvoidCities, *(Vec3f*)lo2c(), *position, 0.0f, stopDistance, &path, client,
                     lo58(), 0);
}

// @ 0x00c1c310
void cSPCreatureBase_s00c1_bad0::MoveToPointAtSpeedPathPlan(void* speedState, Vec3f* position, f32 stopDistance,
                                                            f32 acceptableStopDistance, bool keepPath)
{
    if (keepPath) {
        // Reuse the planned path while neither the creature nor the destination has moved.
        if (!((CurvePointList_s00c1_bad0&)mCurve).empty() && DistanceSquaredXYFirst(*(Vec3f*)lo2c(), mLastGoalPos) < _Tolerance &&
            DistanceSquared((Vec3f&)((SP::tNavigationWaypoint*)mpCurveEnd)[-1].destination, *position) < _Tolerance) {
            (Vec3f&)((SP::tNavigationWaypoint*)mpCurveEnd)[-1].destination = *position;
            ((SP::tNavigationWaypoint*)mpCurveEnd)[-1].stopDistance = stopDistance;
            mdw_330 &= ~4;
            {
                MoveGoal_s00c1_bad0 pathGoal;
                lodc(((tNavigationWaypoint*)&pathGoal)->FUN_00c1bad0(&mCurve));
            }
            GetNavigationGoal()->nextWaypoint.stopDistance = stopDistance;
            GetNavigationGoal()->acceptableStopDistance = acceptableStopDistance;
            ((M*)this)->FUN_00c0cff0(speedState);
            return;
        }
        RequestPath(speedState, position, stopDistance, acceptableStopDistance, (CurvePointList_s00c1_bad0&)mCurve);
    } else {
        RequestPath(speedState, position, stopDistance, acceptableStopDistance, (CurvePointList_s00c1_bad0&)mCurve);
    }
}

static __forceinline bool IsZeroVector(const Vec3f& v)
{
    return v.x == gCreatureZeroVector.x && v.y == gCreatureZeroVector.y && v.z == gCreatureZeroVector.z;
}
static __forceinline Vector3Ops UnitVector(const Vector3Ops& v) { return (1.0f / v.Length()) * v; }
static __forceinline void CopyYZ(Vector3Ops& to, const Vector3Ops& from) { to.y = from.y; to.z = from.z; }
// component copies; the order is the one the operand sort of the products below needs
static __forceinline Vector3Ops ComponentsOf(const Vector3Ops& v) { Vector3Ops result; result.x = v.x; result.y = v.y; result.z = v.z; return result; }
static __forceinline Vector3Ops ComponentsOfZFirst(const Vector3Ops& v) { Vector3Ops result; result.z = v.z; result.x = v.x; result.y = v.y; return result; }

// @ 0x00c1c5c0
// Walks to a point and turns to `pFacing` there. Off the planet's centre the facing is laid flat on the ground first.
void cSPCreatureBase_s00c1_bad0::MoveToPointAndFacingAtSpeed(void* pOwner, Vec3f* pPos, Vec3f* pFacing, f32 f0, f32 f1)
{
    Vector3Ops facing(*(const Vector3Ops*)pFacing);
    const Vec3f& current = *(const Vec3f*)lo2c();
    if (mp_2b0 == 0 && !IsZeroVector(current)) {
        const Vector3Ops up = ComponentsOfZFirst(UnitVector(*(const Vector3Ops*)pPos));
        const float height = pFacing->x * up.x + pFacing->y * up.y + pFacing->z * up.z;
        const Vector3Ops flat = *(const Vector3Ops*)pFacing - up * height;
        facing.x = flat.x;
        CopyYZ(facing, flat);
        if (!IsZeroVector((const Vec3f&)flat)) {
            const float inverse = 1.0f / flat.Length();
            facing = ComponentsOf(inverse * flat);
        }
    }

    MoveGoal_s00c1_bad0 goal(*(cSPVector3*)pPos, f0, (const cSPVector3&)facing, f1);
    goal.mStopFacing = _SmallTolerance;
    lodc(&goal);
    ((CCB_s00c0_ce80*)this)->cff0((int)pOwner);
    mdw_330 = 0;
    ((CurvePointList_s00c1_bad0&)mCurve).clear();
}


struct R_s00c1c8e0 {
    static int __cdecl FUN_00f47380(...);
};
struct il2c_gm0_s00c1c8e0 { void m(); };
typedef void (il2c_gm0_s00c1c8e0::*il2c_gp0_s00c1c8e0)();
struct il2c_vc1_s00c1c8e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28();
};
struct il2c_vc2_s00c1c8e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28();
};
struct il2c_vc3_s00c1c8e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
struct il2c_vc4_s00c1c8e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00c1c8e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00c1c8e0 {
    virtual void s0(); virtual void s1();
};
struct C_00a05270_s00c1c8e0 { void FUN_00a05270(); };
// @ 0x00c1c8e0
void cSPCreatureBase_s00c1_bad0::Shutdown()
{
    (((il2c_gm0_s00c1c8e0*)this)->*(*(il2c_gp0_s00c1c8e0*)&(*(int*)((char*)*(int*)this + 196))))();
    ((SP::cLocomotiveObject_s00c4_32e0*)((int)this + 192))->Shutdown();
    ((cTargetList*)((int)this + 1648))->ClearAll();
    int t1018 = *(int*)&mpAnimCreature;
    if (t1018 != 0) {
        if (((int)((il2c_vc1_s00c1c8e0*)t1018)->s28()) != 0) {
            ((cAnimatingCreature_s00a0_3da0*)(*(int*)&mpAnimCreature))->FUN_00a04af0((IUnknown_s00a0_3da0 *)0);
            ((il2c_vc3_s00c1c8e0*)((int)((il2c_vc2_s00c1c8e0*)(*(int*)&mpAnimCreature))->s28()))->s15((*(int*)&mpAnimCreature));
            int t1041 = *(int*)&mpAnimCreature;
            if (t1041 != 0) {
                mpAnimCreature = 0;
                ((cAnimatingCreature_s00a0_4d20*)((C_00a05270_s00c1c8e0*)t1041))->Release();
            }
        }
    }
    ((SP::cCombatant*)((int)this + 1448))->ReleaseSlots();
    int t1049 = *(int*)((char*)this + 44);
    if (t1049 != 0) {
        *(int*)((char*)this + 44) = 0;
        ((il2c_vc4_s00c1c8e0*)t1049)->s1();
    }
    int t1055 = *(int*)&mpBufferC28;
    int t1056 = *(int*)&mp_c2c;
    copy_705250((const void*)t1056, (const void*)t1056, (void*)t1055);
    mp_c2c += (-((t1056 - t1055) >> 4) * 16);
    int t1064 = (int)this + 3972;
    int t1065 = *(int*)t1064;
    if (t1065 != t1064) {
        do {
            ((il2c_vc5_s00c1c8e0*)*(int*)((char*)t1065 + 8))->s3(0);
            t1065 = *(int*)t1065;
        } while (t1065 != t1064);
    }
    int t1071 = *(int*)t1064;
    if (t1071 != t1064) {
        do {
            int t1072 = t1071;
            t1071 = *(int*)t1071;
            int t1073 = *(int*)((char*)t1072 + 8);
            if (t1073 != 0) {
                ((il2c_vc6_s00c1c8e0*)t1073)->s1();
            }
            operator delete[]((void *)t1072);
        } while (t1071 != t1064);
    }
    *(int*)t1064 = t1064;
    *(int*)((char*)t1064 + 4) = t1064;
}

// @ 0x00c1c9f0
void cSPCreatureBase_s00c1_c9f0::ResetCreature(char keepState)
{
    if (!keepState) {
        mSub_5a8.v2c(1);
        mf_bbc = DAT_01687a00;
        mf_b84 = ::FUN_00c0bb20((CB*)this);
    }

    mSimulationLOD = 0;
    SetStealthed(0, 0);
    SetSprinting(0);
    mSprintTime = 0;
    mf_b78 = 0.0f;

    mInUseAbilityBits.reset();
    mInUseRangedAttackBits.reset();
    if (!keepState && mRechargingAbilityBits.any()) {
        cVec<NewAbilityState>& abilities = mAbilities;
        const i32 abilityCount = abilities.size();
        for (u32 i = 0; i < abilityCount; ++i)
            abilities[i].charge_level = 1.0f;
        mRechargingAbilityBits.reset();
    }

    SpatialObject& spatial = mSub_0c0;
    spatial.mFlags &= ~0x80u;
    mdw_b58 &= ~0x8870u;
    mb_b5f = 0;
    mb_b5c = 0;
    mb_b63 = 0;

    mTargetObject.Reset();

    mIntentionTowardsTarget = 0;
    mf_b80 = g_0150c8c0;
    ((State44*)mp_b48)->ClearAll();

    if (!keepState)
        mb_b5e = 0;

    mdw_e8c = 0xffffffff;
    mdw_e90 = 0xffffffff;
    mf_e94 = 0.0f;
    mVec_e98.clear();
    mVec_e98.clear();

    mb_328 = 1;
    spatial.FUN_00c41d60(&gCreatureZeroVector);

    if (mp_b54 != 0)
        ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x02481de5, -1, 0);

    FUN_00c0d3a0(this);
    ((cVarListEditor*)mp_b4c)->SetListObject((VarSource*)(*(void**)mp_b4c));
    spatial.vEc();
}

// @ 0x00c1cc80
bool cSPCreatureBase_s00c1_c9f0::FUN_00c1cc80(bool force)
{
    if (mp_b20 != 0 && (force || mp_b20->mnSequence != mdw_b24)) {
        const u32 abilityCount = vB0();
        mAbilities.clear();
        mAbilities.FUN_00c53690(abilityCount);
        mRechargingAbilityBits.reset();
        mInUseAbilityBits.reset();
        mInUseRangedAttackBits.reset();
        for (u32 i = 0; i < abilityCount; ++i)
            mAbilities.push_back(NewAbilityState());

        ((CCB_s00c0_ce80*)this)->d9b0();
        mdw_b24 = mp_b20->mnSequence;
        mf_e58 = mf_e5c = mp_b20->mf_644;
        return true;
    }
    return false;
}

struct il2c_vc0_s00c1cdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual int s45(int);
};
struct C_00c0c080_s00c1cdd0 { int FUN_00c0c080(unsigned int); };
struct C_00c15dc0_s00c1cdd0 { void FUN_00c15dc0(float); };
struct C_00c1aed0_s00c1cdd0 { void FUN_00c1aed0(unsigned int, unsigned int); };
// @ 0x00c1cdd0
void cSPCreatureBase_s00c1_c9f0::FUN_00c1cdd0(i32 a)
{
    float t1022;
    float t1032, t1033, t1034, t1035, t1036, t1037, t1038;
    if ((int)mp_b54 != 0) {
        int t1003 = (int)((C_00c0c080_s00c1cdd0*)this)->FUN_00c0c080(13);
        if (t1003 == (-1)) {
            t1003 = (int)((C_00c0c080_s00c1cdd0*)this)->FUN_00c0c080(82);
        }
        int t1013 = (int)((il2c_vc0_s00c1cdd0*)this)->s45(t1003);
        if (t1013 != 0) {
            if (mb_bb1 != 0) {
                ((C_00c15dc0_s00c1cdd0*)this)->FUN_00c15dc0((float)((((unsigned int)a * (float)(0.001f)) * *(float*)((char*)t1013 + 260))));
                if (!(((float)mf_e58) != (float)(0.0f))) {
                    ((C_00c1aed0_s00c1cdd0*)this)->FUN_00c1aed0(0, 0);
                }
            }
        }
        if (mb_b5e == 0) {
            if (((int)mdw_b58 & 2048) == 0) {
                float t30 = (double)pow((double)((double)(0.10000000149011612)), (double)(((unsigned int)a * (float)(0.001f))));
                float t1031 = (float)(1.0f);
                if (mb_bb1 != 0) {
                    t1032 = (float)(0.2f);
                } else {
                    t1032 = t1031;
                }
                float t1039 = ((float)(((float)(t1031 - t30)) * t1032)) + ((float)(((float)mf_b7c) * t30));
                mf_b7c = (float)t1039;
                if (t1039 > (float)(0.95f)) {
                    mf_b7c = (float)t1031;
                }
                *(float*)((char*)mp_b54 + 128) = (float)mf_b7c;
            }
        }
    }
}

// The effects, sounds and listeners of a creature, as its shutdown lets go of them.
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);   // 0x00921580
namespace creature_shutdown {
struct IEffect { virtual void v00(); virtual void v04(); virtual void v08(); virtual void Stop(int hard); };   // +0x0c
struct HashNode { uint32_t mKey; IEffect* mpEffect; HashNode* mpNext; };
struct HashIterator {
    HashNode* mpNode; HashNode** mpBucket;
    HashIterator(HashNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {}
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    HashIterator& operator++() { increment(); return *this; }
};
struct EffectMap {
    char mFunctors[4]; HashNode** mpBuckets; uint32_t mnBucketCount; uint32_t mnElementCount;
    void FreeNodes(HashNode** buckets, uint32_t count) { ((PHTable*)this)->FreeBuckets((PHNode**)buckets, count); }
    HashIterator begin() { HashIterator i(mpBuckets); if (!i.mpNode) i.increment_bucket(); return i; }
    HashNode* end() { return mpBuckets[mnBucketCount]; }
    void clear() { FreeNodes(mpBuckets, mnBucketCount); mnElementCount = 0; }
};
struct TreeNode { TreeNode* mpRight; TreeNode* mpLeft; TreeNode* mpParent; char mColor; uint32_t mKey; uint32_t mSound; };
inline TreeNode* TreeIncrement(TreeNode* node) { return (TreeNode*)::RBTreeIncrement((::RBNode*)node); }
struct SoundMap {
    int mCompare; TreeNode* mpRight; TreeNode* mpLeft; TreeNode* mpParent; char mColor; uint32_t mnSize; int mAllocator;
    TreeNode* begin() { return mpLeft; } TreeNode* end() { return (TreeNode*)&mpRight; }
    void DoNukeSubtree(TreeNode* node) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)node); }
    __forceinline void clear() {
        TreeNode* node = mpParent;
        while (node) { DoNukeSubtree(node->mpRight); TreeNode* const left = node->mpLeft; operator delete[](node); node = left; }
        reset();
    }
    void reset() { mpRight = end(); mpLeft = end(); mpParent = 0; mColor = 0; mnSize = 0; }
};
struct IAudio {
#define V(n) virtual void v##n();
    V(00) V(04) V(08) V(0c) V(10) V(14) V(18) V(1c) V(20) V(24) V(28) virtual void Release(uint32_t sound);   // +0x2c
    V(30) V(34) virtual void Begin(uint32_t command); V(3c) virtual void Add(uint32_t name, uint32_t value);   // +0x38, +0x40
    V(44) V(48) V(4c) V(50) V(54) virtual void Send();   // +0x58
};
inline IAudio* GetAudio() { return (IAudio*)GetSystemAT(); }
inline void StopSound(uint32_t sound)
{
    if (IAudio* const audio = GetAudio()) {
        audio->Begin(0x347536b);
        audio->Add(0x3475385, sound);
        audio->Add(0x34753a0, 1);
        audio->Send();
    }
}
inline void ReleaseSound(uint32_t sound) { if (IAudio* const audio = GetAudio()) audio->Release(sound); }
struct PtrVector { void** mpBegin; void** mpEnd; void** mpCapacity; int mAllocator[2];
    void** erase(void** first, void** last) { memmove(first, last, (char*)mpEnd - (char*)last); mpEnd -= last - first; return first; }
    void clear() { erase(mpBegin, mpEnd); } };
struct Creature {
    V(00) V(04) V(08) V(0c) V(10) V(14) V(18) V(1c) V(20) V(24) V(28) V(2c) V(30) V(34) V(38) V(3c) V(40) V(44) V(48) V(4c) V(50) V(54) V(58) V(5c) V(60) V(64) V(68) V(6c) V(70) V(74) V(78) V(7c) V(80) V(84) V(88) V(8c) V(90) V(94) V(98)
    virtual void SetTarget(void* target);        // +0x9c
    char pad004[0x5a8 - 4]; char mCombatant[0xcc8 - 0x5a8];
    EffectMap mEffects; char padcd8[0xd68 - 0xcd8]; EffectMap mGraspedEffects; char padd78[0xe08 - 0xd78];
    SoundMap mSounds; PtrVector mListeners;      // +0xe08, +0xe24
};
#undef V
}  // namespace creature_shutdown

// @ 0x00c1cf20
void cSPCreatureBase_s00c1_c9f0::FUN_00c1cf20()
{
    using namespace creature_shutdown;
    creature_shutdown::Creature& creature = *(creature_shutdown::Creature*)this;
    ((cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(0);
    {
        HashIterator i = creature.mEffects.begin();
        HashNode** bucket = i.mpBucket;
        HashNode* node = i.mpNode;
        while (node != creature.mEffects.end()) {
            node->mpEffect->Stop(0);
            node = node->mpNext;
            while (!node)
                node = *++bucket;
        }
        creature.mEffects.clear();
    }
    {
        HashIterator i = creature.mGraspedEffects.begin();
        HashNode** bucket = i.mpBucket;
        HashNode* node = i.mpNode;
        while (node != creature.mGraspedEffects.end()) {
            node->mpEffect->Stop(0);
            node = node->mpNext;
            while (!node)
                node = *++bucket;
        }
        creature.mGraspedEffects.clear();
    }
    for (TreeNode* i = creature.mSounds.begin(); i != creature.mSounds.end(); i = TreeIncrement(i)) {
        StopSound(i->mSound);
        ReleaseSound(i->mSound);
    }
    creature.mSounds.clear();
    creature.mListeners.clear();
    ((SP::cCombatant*)creature.mCombatant)->StopSelectionEffect();
    creature.SetTarget(0);
    ((CreatureBase_s00c1_4350*)this)->DetachAllBodyEffects();
}

struct il2c_so3_s00c1d120 { int m0; int m1; int m2; };
struct il2c_vc0_s00c1d120 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c1d120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00c1d120 {
    virtual void s0();
};
struct il2c_vc3_s00c1d120 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c1d120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s00c1d120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc6_s00c1d120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc7_s00c1d120 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0168d964[];
extern "C" unsigned char g_0168d988[];
extern "C" unsigned char g_0168d98c[];
extern "C" unsigned char g_0168d990[];
extern "C" void __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00b76460_s00c1d120 { int FUN_00b76460(unsigned int); };
// @ 0x00c1d120
cVObj* cSPCreatureBase_s00c1_c9f0::FUN_00c1d120(u32 a, u32 b)
{
    float t1045;
    float t1046;
    int t1047;
    float t1048;
    int t1049;
    float t1050;
    int t1069;
    int v_l96 = 0;
    int t1006 = (int)SP::EffectsManager();
    int t1009 = *(volatile int*)&v_l96;
    if (t1009 != 0) {
        v_l96 = 0;
        ((il2c_vc0_s00c1d120*)t1009)->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00c1d120*)t1006)->s11((int)a, 0, (int)(((int)((int)&v_l96))))) != (unsigned char)0) {
        int v_l92[9];
        int v_l56[14];
        int t1031 = ((int)((C_00b76460_s00c1d120*)((int)this + 3272))->FUN_00b76460((unsigned int)(((int)((int)&b)))));
        int t1032 = *(int*)t1031;
        int t1033 = v_l96;
        if (v_l96 != t1032) {
            if (v_l96 != 0) {
                ((il2c_vc2_s00c1d120*)v_l96)->s0();
            }
            *(int*)t1031 = t1033;
            if (t1032 != 0) {
                ((il2c_vc3_s00c1d120*)t1032)->s1();
            }
        }
        *(unsigned short*)&v_l56[0] = (unsigned short)(0);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(0);
        (*(float*)&v_l56[1]) = (*(float*)g_0168d988);
        (*(float*)&v_l56[2]) = (*(float*)g_0168d98c);
        (*(float*)&v_l56[3]) = (*(float*)g_0168d990);
        (*(float*)&v_l56[4]) = (1.0f);
        ((rw::math::fpu::Matrix33Template<float, 0>*)&v_l56[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(g_0168d964));
        int t1057 = (int)this + 192;
        *(il2c_so3_s00c1d120*)((char*)&v_l56 + 4) = *(il2c_so3_s00c1d120*)((int)((il2c_vc4_s00c1d120*)t1057)->s11());
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | 4);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0> *)((unsigned int)&v_l92), *(rw::math::fpu::QuaternionTemplate<float, 0> const*)(((il2c_vc5_s00c1d120*)t1057)->s12()));
        memcpy((void*)((int)&v_l56[5]), (const void*)(((int)&v_l92)), 36);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | 2);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
        ((il2c_vc6_s00c1d120*)v_l96)->s6((int)(((int)((int)&v_l56))));
    }
    int t1091 = v_l96;
    if (v_l96 != 0) {
        ((il2c_vc7_s00c1d120*)v_l96)->s1();
    }
    return (cVObj*)t1091;
}

struct R_s00c1d290 {
    static unsigned char g_0168d964[];
    static unsigned char g_0168d988[];
    static unsigned char g_0168d98c[];
    static unsigned char g_0168d990[];
    static void __cdecl FUN_0059c190(...);
    static int __cdecl FUN_0067ddd0(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_ro_s00c1d290 {
    virtual void s0() throw();
    virtual void s1() throw();
};
struct il2c_rp0_s00c1d290 {
    int p;
    __forceinline il2c_rp0_s00c1d290() : p(0) {}
    __forceinline il2c_rp0_s00c1d290(int q) : p(q) { if (p) ((il2c_ro_s00c1d290*)p)->s0(); }
    __forceinline il2c_rp0_s00c1d290(const il2c_rp0_s00c1d290& o) : p(o.p) { if (p) ((il2c_ro_s00c1d290*)p)->s0(); }
    __forceinline ~il2c_rp0_s00c1d290() { if (p) ((il2c_ro_s00c1d290*)p)->s1(); }
    __forceinline il2c_rp0_s00c1d290& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro_s00c1d290*)q)->s0(); p = q; if (old) ((il2c_ro_s00c1d290*)old)->s1(); } return *this; }
    __forceinline il2c_rp0_s00c1d290& operator=(const il2c_rp0_s00c1d290& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro_s00c1d290*)q)->s0(); p = q; if (old) ((il2c_ro_s00c1d290*)old)->s1(); } return *this; }
};
struct il2c_so3_s00c1d290 { int m0; int m1; int m2; };
struct il2c_vc0_s00c1d290 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c1d290 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc4_s00c1d290 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s00c1d290 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc6_s00c1d290 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc7_s00c1d290 {
    virtual void s0(); virtual void s1();
};
struct C_00b76460_s00c1d290 { int FUN_00b76460(unsigned int); };
// @ 0x00c1d290
cVObj* cSPCreatureBase_s00c1_c9f0::FUN_00c1d290(u32 a)
{
    int v_l96;
    int t1006;
    int t1031;
    float t1048;
    float t1050;
    int t1057;
    int t1091;
    v_l96 = 0;
    t1006 = (int)SP::EffectsManager();
    if (v_l96 != 0) {
        int r1009 = (int)v_l96;
        v_l96 = 0;
        if (r1009 != 0) {
            ((il2c_vc0_s00c1d290*)r1009)->s1();
        }
    }
    if ((unsigned char)((int)((il2c_vc1_s00c1d290*)t1006)->s11((int)a, 0, (int)(((int)((int)&v_l96))))) != (unsigned char)0) {
        int v_l92[9];
        int v_l56[14];
        t1031 = ((int)((C_00b76460_s00c1d290*)((int)this + 3272))->FUN_00b76460((unsigned int)(((int)((int)&a)))));
        *(il2c_rp0_s00c1d290*)t1031 = v_l96;
        (*(float*)&v_l56[1]) = (float)(float)(*(float*)R_s00c1d290::g_0168d988);
        (*(float*)&v_l56[2]) = (float)(float)(*(float*)R_s00c1d290::g_0168d98c);
        t1048 = (float)(*(float*)R_s00c1d290::g_0168d990);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)0);
        _ReadWriteBarrier();
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)0);
        (*(float*)&v_l56[3]) = (float)t1048;
        (*(float*)&v_l56[4]) = (float)(((float)((float)(1.0f))));
        ((rw::math::fpu::Matrix33Template<float, 0>*)&v_l56[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)((int)R_s00c1d290::g_0168d964));
        t1057 = (int)this + 192;
        *(il2c_so3_s00c1d290*)((char*)&v_l56 + 4) = *(il2c_so3_s00c1d290*)((int)((il2c_vc4_s00c1d290*)t1057)->s11());
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | (unsigned short)4);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0> *)((int)&v_l92), *(rw::math::fpu::QuaternionTemplate<float, 0> const*)((int)((il2c_vc5_s00c1d290*)t1057)->s12()));
        memcpy((void*)((int)&v_l56[5]), (const void*)(((int)&v_l92)), (unsigned int)36);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | (unsigned short)2);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
        ((il2c_vc6_s00c1d290*)v_l96)->s6((int)(((int)((int)&v_l56))));
    }
    t1091 = v_l96;
    if (v_l96 != 0) {
        ((il2c_vc7_s00c1d290*)v_l96)->s1();
    }
    return (cVObj*)t1091;
}

// @ 0x00c1d400
cVObj* cSPCreatureBase_s00c1_c9f0::FUN_00c1d400(u32 a, u32 b)
{
    cVObj* r = FUN_00c1d120(a, b);
    if (r != 0)
        r->v08(0);
    return r;
}

// @ 0x00c1d430
cVObj* cSPCreatureBase_s00c1_c9f0::FUN_00c1d430(u32 a)
{
    cVObj* r = FUN_00c1d290(a);
    if (r != 0)
        r->v08(0);
    return r;
}

struct il2c_so3_s00c1d460 { int m0; int m1; int m2; };
struct il2c_vc0_s00c1d460 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00c1d460 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00c1d460 {
    virtual void s0();
};
struct il2c_vc3_s00c1d460 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00c1d460 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s00c1d460 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc6_s00c1d460 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc7_s00c1d460 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc8_s00c1d460 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0168d964[];
extern "C" unsigned char g_0168d988[];
extern "C" unsigned char g_0168d98c[];
extern "C" unsigned char g_0168d990[];
extern "C" void __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00b76460_s00c1d460 { int FUN_00b76460(unsigned int); };
// @ 0x00c1d460
cVObj* cSPCreatureBase_s00c1_c9f0::FUN_00c1d460(u32 a, u32 b)
{
    float t1045;
    float t1046;
    int t1047;
    float t1048;
    int t1049;
    float t1050;
    int t1069;
    int v_l96 = 0;
    int t1006 = (int)SP::EffectsManager();
    int t1009 = *(volatile int*)&v_l96;
    if (t1009 != 0) {
        v_l96 = 0;
        ((il2c_vc0_s00c1d460*)t1009)->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00c1d460*)t1006)->s11((int)a, 0, (int)(((int)((int)&v_l96))))) != (unsigned char)0) {
        int v_l92[9];
        int v_l56[14];
        int t1031 = ((int)((C_00b76460_s00c1d460*)((int)this + 3432))->FUN_00b76460((unsigned int)(((int)((int)&b)))));
        int t1032 = *(int*)t1031;
        int t1033 = v_l96;
        if (v_l96 != t1032) {
            if (v_l96 != 0) {
                ((il2c_vc2_s00c1d460*)v_l96)->s0();
            }
            *(int*)t1031 = t1033;
            if (t1032 != 0) {
                ((il2c_vc3_s00c1d460*)t1032)->s1();
            }
        }
        *(unsigned short*)&v_l56[0] = (unsigned short)(0);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(0);
        (*(float*)&v_l56[1]) = (*(float*)g_0168d988);
        (*(float*)&v_l56[2]) = (*(float*)g_0168d98c);
        (*(float*)&v_l56[3]) = (*(float*)g_0168d990);
        (*(float*)&v_l56[4]) = (1.0f);
        ((rw::math::fpu::Matrix33Template<float, 0>*)&v_l56[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(g_0168d964));
        int t1057 = (int)this + 192;
        *(il2c_so3_s00c1d460*)((char*)&v_l56 + 4) = *(il2c_so3_s00c1d460*)((int)((il2c_vc4_s00c1d460*)t1057)->s11());
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | 4);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0> *)((unsigned int)&v_l92), *(rw::math::fpu::QuaternionTemplate<float, 0> const*)(((il2c_vc5_s00c1d460*)t1057)->s12()));
        memcpy((void*)((int)&v_l56[5]), (const void*)(((int)&v_l92)), 36);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((v_l56[0])) | 2);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
        ((il2c_vc6_s00c1d460*)v_l96)->s6((int)(((int)((int)&v_l56))));
    }
    int t1090 = v_l96;
    if (t1090 != 0) {
        ((il2c_vc7_s00c1d460*)t1090)->s2(0);
        t1090 = v_l96;
    }
    int t1096 = t1090;
    if (t1090 != 0) {
        ((il2c_vc8_s00c1d460*)t1090)->s1();
    }
    return (cVObj*)t1096;
}

// @ 0x00c1d5e0
i32 cSPCreatureBase_s00c1_c9f0::FUN_00c1d5e0(char a, u32 b, u32 c)
{
    if (a != 0) {
        cVObj* p = FUN_00c14e70(c);
        if (p == 0 || p->v10() == 0) {
            FUN_00c17350(c, 0);
            return (i32)FUN_00c1d460(b, c);
        }
    } else {
        FUN_00c17350(c, 0);
    }
    return 0;
}

// @ 0x00c1d640
uint cSPCreatureBase_s00c1_d640::FUN_00c1d640(const char* name, int mode, uint id)
{
    AudioSystem* audio = GetSystemAT();
    if (!audio)
        return id;

    int parts[255];
    uint count = QueryCreatureBodyParts(this, mode, parts, 0xff);
    if (count == 0 || id != 0) {
        id = 0;
    } else {
        ++mSoundCounter;
        id = mSoundCounter;
        if (id != 0) {
            if (mSoundIds.mpEnd < mSoundIds.mpCapacity) {
                uint* p = mSoundIds.mpEnd++;
                if (p)
                    *p = id;
            } else {
                mSoundIds.DoInsertValue(mSoundIds.mpEnd, id);
            }
        }
    }

    for (uint i = 0; i < count; ++i) {
        BodyPart_s00c1_d640* part = &mpAnim->mpModel->mpParts[parts[i]];
        if (!part->mpData->mpSound)
            continue;

        AudioSystem* sys = GetSystemAT();
        uint handle = sys ? sys->s24() : 0;
        int partIndex = parts[i];

        SoundNode* root = mSoundMap.mpParent;
        SoundNode* parent = (SoundNode*)&mSoundMap;
        while (root) {
            parent = root;
            if (id < root->mKey)
                root = root->mpRight;
            else
                root = root->mpLeft;
        }
        int side = 0;
        if (parent != (SoundNode*)&mSoundMap && !(id < parent->mKey))
            side = 1;

        SoundNode* node = (SoundNode*)::operator new(
            0x1c, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        if (node) {
            node->mKey = id;
            node->mHandle = handle;
            node->mPart = partIndex;
        }
        RBTreeInsert_009216a0(node, parent, &mSoundMap, side);
        ++mSoundMapCount;

        audio->s38(0x3475365);
        audio->s44(0x347537e, name, 0);
        audio->s40(0x3475385, handle);
        audio->s40(0x39f9e01, (uint)(uintptr_t)part->mpData->mpSound);

        Vec3f pos = RotateOffset(mpAnim->mpModel->mRotation, part->mOffset);
        pos.x += mpAnim->mpModel->mPosition.x;
        pos.y += mpAnim->mpModel->mPosition.y;
        pos.z += mpAnim->mpModel->mPosition.z;
        audio->s3c(0x3475391, pos.x);
        audio->s3c(0x3475395, pos.y);
        audio->s3c(0x3475398, pos.z);

        float scale = mpAnim->mpModel->mScale;
        float rx = part->mpData->mRadius.x * scale;
        float ry = part->mpData->mRadius.y * scale;
        float rz = part->mpData->mRadius.z * scale;
        float radius = sqrtf(rx * rx + (rz * rz + ry * ry));
        audio->s3c(0x39f9e0f, radius + radius);

        audio->s40(0x39f9e08, CallVd8());
        audio->s40(0x44d6399, (mFlagsB58 >> 9) & 1);
        audio->s40(0x44d63a2, mFieldB34 == 1);
        audio->s40(0x48def6d, (uint)Flag388() & 0xff);
        audio->s40(0x3475381, 0);
        audio->s58();
    }
    return id;
}

namespace independent_sound {
inline bool IsEqual(const cVector3& a, const cVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
// Starts one sound and adds its handle to `out`.
inline uint Start(AudioSystem* audio, UIntVec* out)
{
    uint handle = audio->s20();
    out->push_back(handle);
    return handle;
}
}

// @ 0x00c1db40
// Starts the sound `name` at `pos` (the creature itself when that is zero) once for each body part that has a voice.
bool cSPCreatureBase_s00c1_d640::StartIndependentSound(const char* name, const Vec3f* pos, UIntVec* out)
{
    AudioSystem* __restrict audio = GetSystemAT();
    if (audio) {
        int parts[255];
        uint count = QueryCreatureBodyParts(this, 2, parts, 0xff);
        out->clear();

        for (uint i = 0; i < count; ++i) {
            BodyPart_s00c1_d640* part = &mpAnim->mpModel->mpParts[parts[i]];
            if (!part->mpData->mpSound)
                continue;

            const uint handle = independent_sound::Start(audio, out);

            audio->s38(0x3475365);
            audio->s44(0x347537e, name, 0);
            audio->s40(0x3475385, handle);
            audio->s40(0x39f9e01, (uint)(uintptr_t)part->mpData->mpSound);

            if (!independent_sound::IsEqual(*(const cVector3*)pos, gCreatureZeroVector)) {
                audio->s40(0x3475389, 1);
                audio->s3c(0x3475391, pos->x);
                audio->s3c(0x3475395, pos->y);
                audio->s3c(0x3475398, pos->z);
            } else {
                audio->s40(0x3475389, 0);
            }

            const float scale = mpAnim->mpModel->mScale;
            const cSPVector3& size = (const cSPVector3&)part->mpData->mRadius;
            // y is copied before it is scaled: retail loads z while y is still in its register
            cSPVector3 scaled;
            scaled.x = size.x * scale;
            scaled.y = size.y;
            const float z = size.z * scale;
            const float y = scaled.y * scale;
            const float radius = sqrtf(scaled.x * scaled.x + y * y + z * z);
            audio->s3c(0x39f9e0f, radius + radius);

            audio->s40(0x39f9e08, vsD8());
            audio->s40(0x44d6399, 0);
            audio->s40(0x44d63a2, 1);
            audio->s40(0x48def6d, 0);
            audio->s40(0x3475381, 0);
            audio->s58();
        }
        return count != 0;
    }
    return false;
}

// @ 0x00c1de20
uint Creature::ChooseAbility(AbilityMask* mask, Creature* target, float dist, bool flag)
{
    uint best = (uint)-1;
    if (mActiveAbility != (uint)-1)
        return best;

    if (mask) {
        mask->w[2] &= 0xfffffdff;
        mask->w[0] &= 0xdfffffff;
    }
    float scale = FUN_00d38a30(0, (::cSPCreatureBase*)this);

    Creature* tc = target ? target->Query(0xd0036e08) : 0;
    bool nearTarget = false;
    if (tc) {
        TypeObj* owner;
        TypeHolder* holder = tc->mpTypeHolder;
        if (holder && (owner = holder->Get()) != 0 && owner->GetType() == kNounCreatureAnimal) {
        } else {
            owner = 0;
        }
        if ((void*)owner == this) {
            float d = DistanceBetweenBodies((rw::math::fpu::Vector3Template<float, 0> const*)(mBody.GetPos()), mBody.GetRadius(), (rw::math::fpu::Vector3Template<float, 0> const*)(tc->mBody.GetBodyPos()), tc->mBody.GetRadius(), true);
            if (dist < 5.0f || d < 5.0f)
                nearTarget = true;
        }
    }

    uint count = GetAbilityCount();
    float bestScore = 0.0f;
    bool bestReady = false;
    Ability* bestAbility = 0;
    float bestMargin = dist;
    UIntVector cands;
    cands.mpBegin = 0; cands.mpEnd = 0; cands.mpCapacity = 0;
    for (uint i = 0; i < count; ++i) {
        Entry* e = &mpEntries[i];
        Ability* a = GetAbility(i);
        if (mask && !mask->test(a->id))
            continue;
        if (tc) {
            if (!((tc->IsUpper() && a->id == 0x3d) || a->m120 == -1)) {
                if (tc->mCooldownCount > 0)
                    continue;
            }
        }
        if (a->mKind != 1 || a->mbBusy || !(mEnergy >= a->f104))
            continue;

        float lo = (a->ff4 + a->fa8) * scale;
        float hi = ((TuningObj*)a)->GetBound(IsUpper()) * scale;
        bool inRange = lo >= dist && dist >= hi;
        bool noBound = lo < 10.0f && ((TuningObj*)a)->GetBound(IsUpper()) == 0.0f;
        float score = (a->f84 + a->f3c) / a->f9c;
        bool ready = e->f4 >= 1.0f;
        switch (a->id) {
        case 0x1f:
            if (inRange && ready) score = gChargeScale * score;
            break;
        case 0x48:
            if (inRange && ready) score = 90.0f;
            break;
        case 0x4b:
            if (inRange && ready) score = 100.0f;
            else score = 0.0f;
            break;
        }
        if (!noBound && a->id != 0x1f)
            score = gBoundScale * score;

        float penalty = 0.0f;
        float margin = dist;
        if (!inRange) {
            float w = 1.0f;
            float gap = 0.0f;
            if (dist > lo) {
                margin = lo;
                gap = dist - lo;
                w = 1.0f;
            } else if (hi > dist) {
                margin = hi;
                gap = hi - dist;
                w = 0.5f;
            }
            float norm = mbNoBonus ? ((CCB_s00c0_ce80*)this)->ce80(2, 1) + 10.0f : ((CCB_s00c0_ce80*)this)->ce80(2, 0);
            penalty = w * (gap / norm);
        }

        if ((noBound && !flag) || (inRange && ready) || (!nearTarget && !flag)) {
            score = score - penalty * score * 0.1f;
            if (score > bestScore || !bestAbility) {
                bestMargin = margin;
                bestScore = score;
                best = i;
                bestReady = ready;
                bestAbility = a;
            }
            cands.push_back(i);
        }
    }

    if (bestMargin == dist && !bestReady) {
        float top = 0.0f;
        int n = (int)(cands.mpEnd - cands.mpBegin);
        for (int j = 0; j < n; ++j) {
            uint idx = cands.mpBegin[j];
            Entry* e = &mpEntries[idx];
            Ability* a = GetAbility(idx);
            float lo = (a->ff4 + a->fa8) * scale;
            float hi = ((TuningObj*)a)->GetBound(IsUpper()) * scale;
            bool inRange = lo >= dist && dist >= hi;
            bool ready = e->f4 >= 1.0f;
            if (inRange && ready) {
                float extra = 0.0f;
                if (bestAbility)
                    extra = bestAbility->f104;
                if (mEnergy > a->f104 + extra) {
                    float s = (a->f84 + a->f3c) / a->f9c;
                    if (s > top) {
                        top = s;
                        best = idx;
                    }
                }
            }
        }
    }
    return best;
}

#define PV16 PV8 PV8
#define CHECK_OFFSET(T, m, off) typedef char PVCAT(check_, __COUNTER__)[offsetof(T, m) == (off) ? 1 : -1]
float __cdecl FUN_00d38a30(int nWhich, struct cSPCreatureBase* pCreature);   // 0x00d38a30
float ComputeBodyDistance(class cSpatialObject* pA, class cSpatialObject* pB, uint32_t nFlag);   // 0x00d99ac0 (distance)
namespace sl_s00c1_e460 {
float g_1582ef0 = 0.15f;      // 0x01582ef0 (attack range slack)
float g_1582ef4 = 10.0f;      // 0x01582ef4


// Animation context-target query: fills pOut with up to nMax noun ids of the records that match
// the 16-byte query record, returns how many were written.
int FUN_009b2340(void* pOut, int nMax, unsigned int nModel, void* pRecord,
                            int nA, int nB);                        // 0x009b2340


// Four-character animation result tags / noun ids reached through the target.
enum {
    kNounTribeTool = 0x018c8f0c,
    kNounTribeHut  = 0x01e4daae,
};

enum {
    kAnimNone = 0x02c39370,
};

struct cIdVector {
    int* mpBegin;      // +0x00
    int* mpEnd;        // +0x04
    int* mpCapacity;   // +0x08
};

// 16-byte animation context query record handed to EvaluateContextTargetQuery.
struct ContextQueryRecord {
    unsigned int mKind;      // +0x00
    unsigned int mTag;       // +0x04
    unsigned int mField08;   // +0x08
    unsigned int mField0c;   // +0x0c
};

class cGameData {
public:
    PV8
    virtual uint32_t GetNounID();                                   // 0x20
};

// The spatial/locomotive sub-object living at +0xc0 of a creature.
class cSpatialObject {
public:
    PV16 PV2
    virtual bool CanAttack();                                       // 0x48
};

// Target interface held at +0xe7c.
class IQueryTarget {
public:
    PV2
    virtual void* ToSpatialObject();                                // 0x08
    virtual cGameData* ToGameData();                                // 0x0c
    PV16 PV2 PV
    virtual void* Query(unsigned int nID);                          // 0x5c
};

// Animated-creature payload at +0xb54 (only the model pointer is needed here).
class cAnimatedCreature {
public:
    char pad00[0x17c];
    void* mpModel;     // +0x17c
};

// The per-frame ability record returned by GetAbility() (vtable slot 0xb4).
class cCreatureAbility {
public:
    unsigned int GetAnimationID(unsigned int nIndex);               // 0x004d3cd0
    /* +0x00 */ char pad00[8];
    /* +0x08 */ int mType;
    /* +0x0c */ char pad0c[0x48 - 0x0c];
    /* +0x48 */ cIdVector mAnimIds;
    /* +0x54 */ char pad54[0x78 - 0x54];
    /* +0x78 */ unsigned int mTribeAnimationID;
    /* +0x7c */ char pad7c[0xa8 - 0x7c];
    /* +0xa8 */ float mRangeA8;
    /* +0xac */ char padac[0xf4 - 0xac];
    /* +0xf4 */ float mRangeF4;
    /* +0xf8 */ unsigned int mAnimationID;
    /* +0xfc */ char padfc[0x100 - 0xfc];
    /* +0x100 */ unsigned char mbFlags100;
};
CHECK_OFFSET(cCreatureAbility, mType, 0x08);
CHECK_OFFSET(cCreatureAbility, mAnimIds, 0x48);
CHECK_OFFSET(cCreatureAbility, mRangeA8, 0xa8);
CHECK_OFFSET(cCreatureAbility, mRangeF4, 0xf4);
CHECK_OFFSET(cCreatureAbility, mAnimationID, 0xf8);
CHECK_OFFSET(cCreatureAbility, mbFlags100, 0x100);

// Ability override record (kept at +0xe84).
class cAbilityOverride {
public:
    char pad00[0x388];
    unsigned char mbFlags388;   // +0x388
};

class SpeciesData {
public:
    cIdVector* GetAnimationList(void* pAnimContext);                 // 0x004d9030
};

namespace SP {

struct cCreaturePrimaryBase {
    PV16 PV16 PV8 PV4
    virtual int GetAbilitiesCount();                                          // 0xb0
    virtual cCreatureAbility* GetAbility(int nIndex);                         // 0xb4
    /* +0x004 */ char pad000[0xc0 - 0x04];
};
typedef char check_primary_base_size[sizeof(cCreaturePrimaryBase) == 0xc0 ? 1 : -1];

class cSPCreatureBase : public cCreaturePrimaryBase, public cSpatialObject {
public:
    void CancelAttackAnimation(int nIndex);                                   // 0x00c073a0
    unsigned int InterruptAnimation(unsigned int nAnimationID, int nA, int nB);   // 0x00c12310
    unsigned int InterruptAnimationWithTarget(unsigned int nAnimationID, void* pTarget,
                                              int nA, int nB);                // 0x00c149c0

    /* +0x0c4 */ char pad0c4[0xb20 - 0x0c4];
    /* +0xb20 */ SpeciesData* mpSpecies;
    /* +0xb24 */ char pad0b24[0xb4c - 0xb24];
    /* +0xb4c */ void* mpBehaviorData;
    /* +0xb50 */ char pad0b50[4];
    /* +0xb54 */ cAnimatedCreature* mpAnimatedCreature;
    /* +0xb58 */ unsigned int mGeneralFlags;
    /* +0xb5c */ unsigned char mbFlags5c;
    /* +0xb5d */ char pad0b5d[0xe7c - 0xb5d];
    /* +0xe7c */ IQueryTarget* mpTargetHolder;
    /* +0xe80 */ char pad0e80[0xe84 - 0xe80];
    /* +0xe84 */ cAbilityOverride* mpOverride;
    /* +0xe88 */ char pad0e88[0xe8c - 0xe88];
    /* +0xe8c */ unsigned int mCurrentAttackIdx;
    /* +0xe90 */ unsigned int mCurrentAttackAnimId;
    /* +0xe94 */ float mRushDistanceLeft;
    /* +0xe98 */ char pad0e98[0xeac - 0xe98];
    /* +0xeac */ int mAttackState;

    unsigned int Attack(unsigned int nAttackIndex, unsigned int* pnAnimationID);
};
CHECK_OFFSET(cSPCreatureBase, mpSpecies, 0xb20);
CHECK_OFFSET(cSPCreatureBase, mpAnimatedCreature, 0xb54);
CHECK_OFFSET(cSPCreatureBase, mbFlags5c, 0xb5c);
CHECK_OFFSET(cSPCreatureBase, mpTargetHolder, 0xe7c);
CHECK_OFFSET(cSPCreatureBase, mpOverride, 0xe84);
CHECK_OFFSET(cSPCreatureBase, mCurrentAttackAnimId, 0xe90);
CHECK_OFFSET(cSPCreatureBase, mRushDistanceLeft, 0xe94);
CHECK_OFFSET(cSPCreatureBase, mAttackState, 0xeac);

// @ 0x00c1e460
unsigned int cSPCreatureBase::Attack(unsigned int nAttackIndex, unsigned int* pnAnimationID)
{
    unsigned int nAbilityIndex = ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c196a0(nAttackIndex, true, false);
    if (nAbilityIndex != (unsigned int)-1) {
        IQueryTarget* pTarget = mpTargetHolder;
        cCreatureAbility* pAbility = GetAbility(nAbilityIndex);

        if (pAbility->mRangeF4 > ::kZero && pAbility->mAnimationID != (unsigned int)-1) {
            mCurrentAttackAnimId = pAbility->mAnimationID;
            float fScale = FUN_00d38a30(0, (::cSPCreatureBase*)this);
            mRushDistanceLeft = (pAbility->mRangeA8 + pAbility->mRangeF4) * fScale;
            mRushDistanceLeft += g_1582ef0;
            mRushDistanceLeft += g_1582ef4;
            mbFlags5c = pAbility->mbFlags100;
        } else if (pAbility->mType == 0x2b) {
            if (pTarget != NULL) {
                void* pSpatial = pTarget->ToSpatialObject();
                float fDistance = ::ComputeBodyDistance((::cSpatialObject*)static_cast<cSpatialObject*>(this),
                                                        (::cSpatialObject*)pSpatial, 1);
                if (::FUN_00d38a30(0, (::cSPCreatureBase*)this) * pAbility->mRangeF4 < fDistance) {
                    mCurrentAttackAnimId = kAnimNone;
                } else {
                    unsigned int nCount =
                        (unsigned int)(pAbility->mAnimIds.mpEnd - pAbility->mAnimIds.mpBegin);
                    unsigned int nIndex = (nCount > 0) ? ::sMathRandom.RandomUint32Uniform(nCount) : 0;
                    mCurrentAttackAnimId = pAbility->GetAnimationID(nIndex);
                    cGameData* pGameData = pTarget->ToGameData();
                    unsigned int nNounID = pGameData->GetNounID();
                    if ((nNounID == kNounTribeTool || nNounID == kNounTribeHut)
                        && pAbility->mTribeAnimationID != 0)
                        mCurrentAttackAnimId = pAbility->mTribeAnimationID;
                }
            }
        } else {
            if (mpOverride != NULL && mpOverride->mbFlags388 != 0) {
                mCurrentAttackAnimId = (unsigned int)::FUN_00c0b380((Simulator::cCreatureBase*)this, (TuningObj*)pAbility);
            } else {
                unsigned int nCount =
                    (unsigned int)(pAbility->mAnimIds.mpEnd - pAbility->mAnimIds.mpBegin);
                unsigned int nIndex = (nCount > 0) ? ::sMathRandom.RandomUint32Uniform(nCount) : 0;
                mCurrentAttackAnimId = pAbility->GetAnimationID(nIndex);
                if (pTarget != NULL) {
                    cGameData* pGameData = pTarget->ToGameData();
                    unsigned int nNounID = pGameData->GetNounID();
                    if ((nNounID == kNounTribeTool || nNounID == kNounTribeHut)
                        && pAbility->mTribeAnimationID != 0)
                        mCurrentAttackAnimId = pAbility->mTribeAnimationID;
                }
            }
        }

        int nVariant = -1;
        if (CanAttack() && mAttackState == 2) {
            int nType = pAbility->mType;
            switch (nType) {
            case 0x1e: {
                cIdVector* pAnimList = mpSpecies->GetAnimationList(mpAnimatedCreature);
                unsigned int nCount =
                    (unsigned int)(pAnimList->mpEnd - pAnimList->mpBegin);
                nVariant = pAnimList->mpBegin[::sMathRandom.RandomUint32Uniform(nCount)];
                break;
            }
            case 0x21: {
                unsigned int aResults[0xff];
                ContextQueryRecord record = { 0, 0x73726b73, 0, 0 };
                unsigned int nModel = *(unsigned int*)mpAnimatedCreature->mpModel;
                unsigned int nFound = FUN_009b2340(aResults, 0xff, nModel, &record, 0, 0);
                if (nFound > 0)
                    nVariant = aResults[::sMathRandom.RandomUint32Uniform(nFound)];
                break;
            }
            }
        }

        unsigned int nResult;
        void* pQueryResult = (pTarget != NULL) ? pTarget->Query(0x1186577) : NULL;
        if (pQueryResult != NULL)
            nResult = InterruptAnimationWithTarget(mCurrentAttackAnimId, pQueryResult, -1, nVariant);
        else
            nResult = ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(mCurrentAttackAnimId, nVariant, 0);

        if (pnAnimationID != NULL)
            *pnAnimationID = nResult;
        CancelAttackAnimation(nAbilityIndex);
    }
    return nAbilityIndex;
}

}  // namespace SP

}  // namespace sl_s00c1_e460
#undef CHECK_OFFSET
#undef PV16

// The stateless template arguments of eastl::fixed_hash_map.
struct TableHash_00c142a0 { TableHash_00c142a0() {} };
struct TableEqual_00c142a0 { TableEqual_00c142a0() {} };
struct TableRange_00c142a0 { TableRange_00c142a0() {} };
struct TableRanged_00c142a0 { TableRanged_00c142a0() {} };
struct TableKey_00c142a0 { TableKey_00c142a0() {} };
struct FixedNodeAllocator_00c142a0 : eastl_fixed_pool_base {   // eastl::fixed_hashtable_allocator, 4 nodes of 12 bytes
    FixedNodeAllocator_00c142a0() {}
    FixedNodeAllocator_00c142a0(const FixedNodeAllocator_00c142a0& other)
    {
        char* nodes = (char*)other.mpHead;
        mpHead = 0;
        ((FixedPool*)this)->init((unsigned char*)nodes, 0x30, 0xc, 4, 0);
        mpField08 = nodes;
        mpField0c = nodes + 0x30;
        mCount10 = 0xc;
        mpField14 = other.mpField14;
    }
};
struct RehashPolicy_00c142a0 : cRehashPolicy_00c1f580 {        // eastl::prime_rehash_policy
    RehashPolicy_00c142a0()
    {
        mMaxLoadFactor = 1.0f;
        mGrowthFactor = 2.0f;
        mNextResize = 0;
    }
};
extern "C" char g_154df28[];            // 0x0154df28
struct FixedTable_00c142a0 {            // eastl::hashtable
    TableHash_00c142a0 mHash;           // +0x00
    void**   mpBucketArray;             // +0x04
    uint     mnBucketCount;             // +0x08
    uint     mnElementCount;            // +0x0c
    RehashPolicy_00c142a0 mRehashPolicy;       // +0x10
    FixedNodeAllocator_00c142a0 mAllocator;    // +0x1c
    __declspec(noinline) FixedTable_00c142a0(uint bucketCount, const TableHash_00c142a0&, const TableRange_00c142a0&, const TableRanged_00c142a0&,
                        const TableEqual_00c142a0&, const TableKey_00c142a0&, const FixedNodeAllocator_00c142a0& allocator);   // 0x00c142a0
    void** FUN_00b5d1b0(uint n);        // 0x00b5d1b0
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (void**)g_154df28;
        mnElementCount = 0;
        mRehashPolicy.mNextResize = 0;
    }
};
FixedTable_00c142a0::FixedTable_00c142a0(uint bucketCount, const TableHash_00c142a0&, const TableRange_00c142a0&, const TableRanged_00c142a0&,
                                         const TableEqual_00c142a0&, const TableKey_00c142a0&, const FixedNodeAllocator_00c142a0& allocator)
    : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
{
    if (bucketCount < 2) {
        reset();
    } else {
        mnBucketCount = ((PoolRehashPolicy*)&mRehashPolicy)->GetNextBucketCount(bucketCount);
        mpBucketArray = FUN_00b5d1b0(mnBucketCount);
    }
}

// @ 0x00c1f580
cCreatureDataBlock* cCreatureDataBlock::FUN_00c1f580(void* resourceArg, void* resourceRef)
{
    {
        FixedNodeAllocator_00c142a0 pool;
        pool.mpHead = 0;
        char* nodes = mBuffer4c;
        ((FixedPool*)&pool)->init((unsigned char*)nodes, 0x30, 0xc, 4, 0);
        pool.mpField08 = nodes;
        nodes += 0x30;
        pool.mpField0c = nodes;
        pool.mCount10  = 0xc;
        pool.mpField14 = &mpField34;
        uint bucketCount = FixedHash::GetPrevBucketCount(5);
        ((FixedTable_00c142a0*)this)->FixedTable_00c142a0::FixedTable_00c142a0(bucketCount, *(const TableHash_00c142a0*)resourceArg,
            TableRange_00c142a0(), TableRanged_00c142a0(), *(const TableEqual_00c142a0*)resourceRef, TableKey_00c142a0(), pool);
    }
    {
        cRehashPolicy_00c1f580 policy;
        policy.mMaxLoadFactor = 10000.0f;
        policy.mGrowthFactor = 2.0f;
        policy.mNextResize = 0;
        mRehashPolicy = policy;
        uint used = ((PoolRehashPolicy*)&policy)->GetBucketCount(mElementCount);
        if (used > mCount08)
            FUN_00b5d220(used);
    }
    return this;
}

// @ 0x00c1f650
void cCurvePointVector::PushBackDefault()
{
    cCurvePoint* p = mpEnd;

    if (p < mpCapacity) {
        mpEnd = p + 1;
        if (p != 0) {
            p->mIndex = -1;
            _ReadWriteBarrier();
            p->mField04 = 0;
            p->mField08 = 0;
            p->mField0c = 0;
            p->mField10 = 0;
            p->mByte18 = 0;
            p->mField1c = 0;
            p->mpRef20 = 0;
        }
    } else {
        InsertValue(p, cCurvePoint());
    }
}

extern "C" char const kEastlAllocFile[];
#define kVectorFile kEastlAllocFile
__forceinline cCreatureDataBlock::cCreatureDataBlock() { FUN_00c1f580(&TableHash_00c142a0(), &TableEqual_00c142a0()); }

// The base parts are built and their vtables set before the creature's own members.
__forceinline cSPCreatureBaseParts::cSPCreatureBaseParts()
{
    mpVtbl = &g_vtbl_cSPCreatureBase;
    mpSecondaryVtbl = &g_vtbl_cGameData;
    mBundle34.mpVtbl = &g_vtbl_cInteractionAgent;
    mMotion58.mpVtbl = &g_vtbl_cLocoSub;
    mSampleC0.mpVtbl = &g_vtbl_cLocomotiveObject;
    mSampleC0.mpVtblD4 = &g_vtbl_cLocoSub2;
    mTarget590.mpVtbl = &g_vtbl_cSPCreatureBase2;
    mCombatant5a8.mpVtbl = &g_vtbl_cCombatant;
    mField670.mpVtbl = &g_vtbl_cSub670;
}

extern "C" char g_13f09b4[];
#define kVectorName g_13f09b4
class cUIntVector_s00c1_f580 {
public:
    uint* mpBegin;    // +0x00
    uint* mpEnd;      // +0x04
    uint* mpCapacity; // +0x08
    uint  mnAllocator;// +0x0c
    uint* mpPoolBegin;// +0x10

    static uint* DoAllocate(unsigned n) { return n ? (uint*)operator new[](n * sizeof(uint), kVectorName, 0, 0, kVectorFile, 0xd1) : 0; }
    void DoFree(uint* p) { if (p && p != mpPoolBegin) operator delete[](p); }
    static unsigned GetNewCapacity(unsigned n) { return n > 0 ? 2 * n : 1; }

    void insert(void* position, const uint* first, const uint* last, uint); // 0x00c1f6d0
};

static inline uint* UninitializedCopy(uint* pFirst, uint* pLast, uint* pDest)
{
    return (uint*)memcpy(pDest, pFirst, (unsigned)((char*)pLast - (char*)pFirst)) + (pLast - pFirst);
}
static inline uint* CopyBackward(uint* pFirst, uint* pLast, uint* pDestEnd)
{
    uint* pDest = pDestEnd - (pLast - pFirst);
    memmove((void*)pDest, (const void*)pFirst, (size_t)(unsigned)((char*)pLast - (char*)pFirst));
    return pDest;
}
static inline uint* CopyNewItems(const uint* pFirst, const uint* pLast, uint* pDest)
{
    while (pFirst != pLast)
        *pDest++ = *pFirst++;
    return pDest;
}

// @ 0x00c1f6d0
void cUIntVector_s00c1_f580::insert(void* position, const uint* first, const uint* last, uint)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - (uint*)position);
            uint* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                CopyBackward((uint*)position, pEnd - n, pEnd);
                FUN_00bc4030((unsigned int const*)first, (unsigned int const*)last, (uint*)position);
            }
            else {
                const uint* middle = first;
                middle += nExtra;
                FUN_00bc4030((unsigned int const*)middle, (unsigned int const*)last, mpEnd);
                mpEnd += n - nExtra;
                UninitializedCopy((uint*)position, pEnd, mpEnd);
                mpEnd += nExtra;
                FUN_00c16090((uint*)first, (uint*)middle, (uint*)position + nExtra);
            }
        }
        else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = GetNewCapacity(nOldSize);
            const unsigned nNewSize = nGrowSize > (nOldSize + n) ? nGrowSize : (nOldSize + n);
            uint* const pNewData = DoAllocate(nNewSize);
            uint* pNewEnd = UninitializedCopy(mpBegin, (uint*)position, pNewData);
            pNewEnd = CopyNewItems(first, last, pNewEnd);
            pNewEnd = UninitializedCopy((uint*)position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00c1f8d0
cSPCreatureBase_s00c1_f580::cSPCreatureBase_s00c1_f580()
    : mByteB10(0)
    , mByteB18(0)
    , mFieldB20(0)
    , mFieldB24(0)
    , mFieldB28(0)
    , mFieldB2c(0)
    , mFieldB30(0)
    , mFieldB34(1)
    , mStringB38()
    , mpFieldB48(0)
    , mpTreeB4c(0)
    , mpFieldB50(0)
    , mRefB54()
    , mFieldB58(0)
    , mByteB5c(0)
    , mByteB5d(0)
    , mByteB5e(0)
    , mByteB5f(0)
    , mByteB60(0)
    , mByteB61(0)
    , mByteB62(0)
    , mByteB63(0)
    , mByteB64(1)
    , mByteB65(0)
    , mByteB66(0)
    , mByteB67(0)
    , mByteB68(1)
    , mByteB69(0)
    , mSoundObjectId(0)
    , mFieldB70(0)
    , mFieldB74(0)
    , mFieldB7c(1.0f)
    , mFieldB80(0.0f)
    , mFieldB84(50.0f)
    , mFieldB88(5)
    , mTimerB90()
    , mbBb0(false)
    , mbBb1(false)
    , mFieldBb4(0)
    , mFieldBb8(0.0f)
    , mFieldBbc(100.0f)
    , mCurvesBc0()
    , mFieldBe0(gVecBe0)
    , mFieldBe4(gVecBe4)
    , mFieldBe8(gVecBe8)
    , mFieldBec(0)
    , mFieldBf0(0)
    , mFieldBf4(0)
    , mFieldBf8(0)
    , mFieldBfc(0)
    , mFieldC00(0)
    , mFieldC04(0)
    , mFieldC08(0)
    , mFieldC0c(0)
    , mFixedC28()
    , mpFieldCc0(0)
    , mpFieldCc4(0)
    , mBlockCc8()
    , mBlockD68()
    , mTreeE08()
    , mVectorE24()
    , mByteE38(0)
    , mFieldE3c(-1)
    , mCurvesE40()
    , mFieldE54(0)
    , mFieldE58(1000.0f)
    , mFieldE5c(1000.0f)
    , mByteE60(0)
    , mByteE61(0)
    , mByteE62(0)
    , mByteE63(0)
    , mFieldE64(0)
    , mByteE68(0)
    , mFieldE6c(0)
    , mFieldE70(-1)
    , mFieldE74(-1)
    , mByteE78(0)
    , mpFieldE7c(0)
    , mFieldE80(0)
    , mFieldE84(0)
    , mFieldE88(0)
    , mFieldE8c(-1)
    , mFieldE90(-1)
    , mFieldE94(0.0f)
    , mVectorE98()
    , mFieldEac(0)
    , mFieldF80(g_CooldownThreshold)
    , mListF84()
    , mByteF90(1)
    , mFieldF94(0)
    , mFieldF98(0)
    , mFieldF9c(0)
    , mFieldFa0(0)
    , mBitsFa4()
{
    mSampleC0.mField1f0 = 0;                // +0x2b0
    mSampleC0.mField54  = 1;                // +0x114

    // ---- health / combat numbers out of the property bag -----------------
    uint hashHealth = EA::Hash::FNV1_String8("StandardCreatureHealth", 0x811c9dc5, 1);
    uint hashCombat = EA::Hash::FNV1_String8("Combat", 0x811c9dc5, 1);
    float property = FUN_00bcea30(hashCombat, 0, hashHealth, 100.0f);
    mCombatant5a8.mHealth2c = property;     // +0x5d4
    mCombatant5a8.mCombat38 = property;     // +0x5e0

    gField15716d8 = 0;                      // +0x15716d8
    gField15716dc = -1;                     // +0x15716dc
    gField15716e0 = 0;                      // +0x15716e0
    gField15716e4 = 1;                      // +0x15716e4

    mFieldFa8 = 0.0f;                       // +0xfa8

    mFieldFac = ((CCB_s00c0_ce80*)this)->ce80(1, 1);                 // +0xfac
    mFieldFb0 = ((CCB_s00c0_ce80*)this)->ce80(2, 1);                 // +0xfb0
    mFieldFb4 = ((CCB_s00c0_ce80*)this)->ce80(3, 1);                 // +0xfb4
    mSampleC0.mField1e4 = mFieldFb0;        // +0x2a4  (copy of the middle value)

    mFieldB8c = 0;                // +0xb8c
    mTimerB90.Reset();

    ((LocoPart_s00c4_21b0*)&mSampleC0)->SetLocomotion((RefObj3*)((cPropertyBag*)SP::GonzagoPhysics())->FUN_00c14350());

    void* tree = operator new[](0x670, "Simulator/cBehaviorTreeData", 0, 0, 0, 0);
    mpTreeB4c = (cBehaviorTreeData*)(tree ? ((cVarListEditor*)tree)->Construct() : 0);    // +0xb4c

    FUN_00c0b5e0((CB*)this);

    mSampleC0.Arm();                        // +0x110
    mFieldB58 &= 0xffff778f;      // +0xb58
}

// 0x00c1fe80: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c1fe80/s00c1fe80.cpp
void cSPCreatureBase_s00c1_f580::FUN_00c1fe80()
{
    ((SP::cInteractionAgent*)&mMotion58)->SP::cInteractionAgent::Shutdown();
    mTarget590.FUN_00ac0450();
    mBundle34.FUN_00cee7e0();

    vbc();                                  // [this]+0xbc

    FUN_00c0d3a0(this);

    if (mpTreeB4c != 0) {
        ((cVarListEditor*)mpTreeB4c)->Reset();
    }
    if (mpFieldB48 != 0) {
        ((State44*)mpFieldB48)->ClearAll();
    }

    mCurvesBc0.erase(mCurvesBc0.mpBegin, mCurvesBc0.mpEnd);

    if (mpFieldB50 != 0) {
        cReleaseable* released = mpFieldB50;
        mpFieldB50 = 0;
        released->v04();
    }

    mFieldB58 = 0;

    if (mSoundObjectId != 0) {
        PostSoundMessage(mSoundObjectId, 0);
        mSoundObjectId = 0;
    }

    mFieldE3c = -1;
    FUN_00c13340();

    if (mpFieldE7c != 0) {
        cReleaseable* released = mpFieldE7c;
        mpFieldE7c = 0;
        released->v64();
    }

    mFieldB74 = 0;
    ((cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(0);

    // The second curve vector is re-based: the tail is relocated and the end
    // pointer advanced by exactly the number of live elements.
    cCurvePoint* curveBegin = mCurvesE40.mpBegin;
    cCurvePoint* curveEnd   = mCurvesE40.mpEnd;
    void* relocated = FUN_00c0ff80((S_00c0ff80*)curveEnd, (S_00c0ff80*)curveEnd, (S_00c0ff80*)curveBegin);
    mCurvesE40.FUN_00c144b0(relocated, mCurvesE40.mpEnd);

    uint elements = (uint)((char*)curveEnd - (char*)curveBegin) / 0x24;
    mCurvesE40.mpEnd = (cCurvePoint*)((char*)mCurvesE40.mpEnd + elements * 0x24);

    FUN_00c29b00((unsigned int)this);
}

struct cRoad;
int* __fastcall GetApproachPoint(cRoad* road);   // 0x00c421f0

static __forceinline const float& MaxOf(const float& a, const float& b) { return a > b ? a : b; }
// @ 0x00c1ffb0
void cCreaturePart::FUN_00c1ffb0(char enable)
{
    if (enable) {
        if (mSavedPath.empty())
            return;
        mField19c &= ~4;
        Spatial* locomotion = (Spatial*)((char*)this - 0xd4);
        SP::tNavigationGoal* goal = (SP::tNavigationGoal*)locomotion->GetContext();
        float stopDistance = ((SP::tNavigationWaypoint*)GetApproachPoint((cRoad*)locomotion))->stopDistance;
        (Vec3f&)goal->nextWaypoint.destination = (const Vec3f&)mSavedPath.front().destination;
        if (goal->movementMode == SP::tNavigationGoal::kNoGoal)
            goal->movementMode = SP::tNavigationGoal::kStopOnArrival;
        // The first waypoint is the goal's own, the rest becomes its path.
        const SP::tNavigationWaypoint* rest = &mSavedPath.mpBegin[1];
        cNavigationPath& path = (cNavigationPath&)goal->path;
        path.clear();
        path.reserve((uint32)SseMaxZero((float)(mSavedPath.size() - 1)));
        path.insert(path.end(), rest, mSavedPath.end());
        if (!path.empty())
            path.back().stopDistance = MaxOf(1.0f, stopDistance);
        ((CCB_s00c0_ce80*)((char*)this - 0x194))->cff0(mFieldE08);
    } else {
        mField19c = 8;
        gVec168e81c.push_back((const cSPVector3&)mAnchorD4);
        gVec168e81c.push_back((const cSPVector3&)mAnchorE0);
    }
}

// @ 0x00c201a0
void* cCreatureFactory::FUN_00c201a0(char flag, void* factoryArg, void* objectKey)
{
    cFactoryObject* created;

    if (flag != 0) {
        cFactoryObject* found = (cFactoryObject*)FUN_00c14e70(objectKey);
        if (found == 0 || !found->o10()) {
            FUN_00c17350(objectKey, 0);
            created = (cFactoryObject*)((cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1d120((u32)factoryArg, (u32)objectKey);
            if (created != 0) {
                created->o08(0);
            }
            return created;
        }
    } else {
        FUN_00c17350(objectKey, 0);
    }
    return 0;
}

// @ 0x00c20210
void cCreatureFactory::FUN_00c20210(void* enableArg, void* objectKey)
{
    FUN_00c201a0((char)enableArg, objectKey, objectKey);
}

static inline cCurvePoint* FindSlot(cCurvePoint* first, cCurvePoint* last, const int& index)
{
    while (first != last && first->mIndex != index)
        ++first;
    return first;
}

// @ 0x00c21090
// Rebuilds the item inventory with one slot per grasper, or per mouth for a creature without graspers.
void cSPCreatureBase_s00c2_2010::FUN_00c21090()
{
    ((cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(false);

    cCurvePointVector& inventory = mItemInventory;
    cCurvePoint* begin = inventory.mpBegin;
    cCurvePoint* end = inventory.mpEnd;
    void* kept = FUN_00c0ff80((S_00c0ff80*)end, (S_00c0ff80*)end, (S_00c0ff80*)begin);
    inventory.FUN_00c144b0(kept, inventory.mpEnd);
    inventory.mpEnd -= end - begin;

    if (mpSpeciesProfile == 0)
        return;
    const float graspers = mpSpeciesProfile->mf0590;
    if (!(graspers > 0.0f || mpSpeciesProfile->mf0594 > 0.0f))
        return;

    uint32_t capability = 'psrg';
    if (!(graspers > 0.0f))
        capability = 'tuom';
    cAnimatingCreature* anim = mp0xB54;
    const UIntVector* parts;
    if (graspers > 0.0f)
        parts = (const UIntVector*)mpSpeciesProfile->FUN_004d9050(anim);
    else
        parts = (const UIntVector*)mpSpeciesProfile->FUN_004d9030(anim);
    const uint32_t count = (uint32_t)(parts->mpEnd - parts->mpBegin);
    inventory.FUN_00c19aa0(count);
    for (uint32_t i = 0; i < count; ++i) {
        inventory.PushBackDefault();
        cCurvePoint& slot = mItemInventory.mpEnd[-1];
        slot.mIndex = (int)parts->mpBegin[i];
        const PartData* part = (const PartData*)InstanceOf((SP::cAnimatingCreature*)mp0xB54)->mBonesBegin[slot.mIndex].mpStatic;
        slot.mByte18 = (part->mRadius.z + part->mRadius.y + part->mRadius.x) * 0.15f >= part->mRestCenter.x ? 1 : 0;
    }

    if (count > 1) {
        cBodyPartQuery query;
        query.mPad08 = 0;
        query.mPad0c = 0;
        query.mName = capability;
        query.mRootOnly = 0x4000;
        int found[255];
        void* staticData = InstanceOf((SP::cAnimatingCreature*)mp0xB54)->static_data;
        if (FUN_009b2340_s00c2_2010(found, 255, staticData, &query, 0, 0) == 1) {
            // put the slot of the preferred part first
            cCurvePoint* slot = inventory.mpBegin;
            for (; slot != mItemInventory.mpEnd; ++slot) {
                if (slot->mIndex == found[0])
                    break;
            }
            if (slot != mItemInventory.mpEnd)
                FUN_00c0fea0((int*)inventory.mpBegin, (int*)slot);
        }
    }
}

struct IntVec {                                 // eastl::fixed_vector<uint32_t>, defined in SPGonzago/_at_00420000.cpp
    uint32_t* mpBegin;           // +0x00
    uint32_t* mpEnd;             // +0x04
    uint32_t* mpCapacity;        // +0x08
    uint32_t  mAllocator;        // +0x0c
    uint32_t* mInline;           // +0x10
    void Free(uint32_t* old, uint32_t) { if (old && old != mInline) operator delete[](old); }
    void DoPushBackAux(uint32_t* pos, const uint32_t& value);    // 0x004281d0
};
struct cBodyPartList : IntVec {                 // eastl::fixed_vector<int, 16>
    uint32_t  mPad14;            // +0x14
    uint32_t  mBuffer[16];       // +0x18

    cBodyPartList() { mInline = mBuffer; mpBegin = mpEnd = mBuffer; mpCapacity = mBuffer + 16; }
    ~cBodyPartList() { if (mpBegin && mpBegin != mInline) operator delete[](mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t operator[](uint32_t i) const { return mpBegin[i]; }
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) uint32_t(value);
        else
            DoPushBackAux(mpEnd, value);
    }
    void append(const UIntVector& items)
    {
        uint tag;   // the iterator tag: retail passes it unset
        ((cUIntVector_s00c1_f580*)this)->insert(mpEnd, (const uint*)items.mpBegin, (const uint*)items.mpEnd, tag);
    }
};
// This object is the combatant part of a creature (+0x5a8).
static __forceinline cSPCreatureBase_s00c2_2010* CreatureOf(cCombatant_s00c2_2010* combatant) { return (cSPCreatureBase_s00c2_2010*)((char*)combatant - 0x5a8); }
static __forceinline bool HasFlag388(const cSPCreatureBase_s00c2_2010* creature) { return creature->mp0xE84 && creature->mp0xE84->mb0388; }
static __forceinline cAnimatingCreature* GetAnimatingCreature(const cSPCreatureBase_s00c2_2010* creature) { return creature->mp0xB54; }

// @ 0x00c22010
int cCombatant_s00c2_2010::FUN_00c22010()
{
    if (HasFlag388(CreatureOf(this))) {
        cBodyPartList parts;
        parts.push_back(FindFirstBodyPart((cSPCreatureBase_s00c1_8b40*)CreatureOf(this)));
        if (CreatureOf(this)->mpSpeciesProfile->mf0590 > 0.0f)
            parts.append(*(const UIntVector*)CreatureOf(this)->mpSpeciesProfile->FUN_004d9050(GetAnimatingCreature(CreatureOf(this))));
        if (CreatureOf(this)->mpSpeciesProfile->mf0594 > 0.0f)
            parts.append(*(const UIntVector*)CreatureOf(this)->mpSpeciesProfile->FUN_004d9030(GetAnimatingCreature(CreatureOf(this))));
        return parts[sMathRandom.RandomUint32Uniform(parts.size())];
    }
    return FindFirstBodyPart((cSPCreatureBase_s00c1_8b40*)CreatureOf(this));
}

// @ 0x00c22210
void cSPCreatureBase_s00c2_2010::FUN_00c22210(int nAge)
{
    mn0xB34 = nAge;
    FUN_00c21bf0(1, 1);
    this->mSub58.vIdx13();
}

struct il2c_gm0_s00c22240 { float m(); };
typedef float (il2c_gm0_s00c22240::*il2c_gp0_s00c22240)();
struct il2c_gm1_s00c22240 { void m(); };
typedef void (il2c_gm1_s00c22240::*il2c_gp1_s00c22240)();
struct il2c_vc2_s00c22240 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_gm3_s00c22240 { void m(float); };
typedef void (il2c_gm3_s00c22240::*il2c_gp3_s00c22240)(float);
struct il2c_vc4_s00c22240 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
extern "C" int __cdecl FUN_00b3d310(...);
struct C_00c21bf0_s00c22240 { void FUN_00c21bf0(unsigned int, unsigned int); };
// @ 0x00c22240
void cSPCreatureBase_s00c2_2010::FUN_00c22240()
{
    int t1008 = (int)&*(int*)((char*)this + 1448);
    float t3 = (float)mf0x38 / (float)(((il2c_gm0_s00c22240*)t1008)->*(*(il2c_gp0_s00c22240*)&(*(int*)((char*)(((int)(*(int*)((char*)this + 1448)))) + 88))))();
    mn0xB34 = 1;
    ((C_00c21bf0_s00c22240*)this)->FUN_00c21bf0(1, 1);
    (((il2c_gm1_s00c22240*)(((int)&*(int*)((char*)this + 88))))->*(*(il2c_gp1_s00c22240*)&(*(int*)((char*)(((int)(*(int*)((char*)this + 88)))) + 52))))();
    int t1026 = (int)&*(int*)((char*)this + 192);
    (((il2c_gm3_s00c22240*)t1026)->*(*(il2c_gp3_s00c22240*)&(*(int*)((char*)*(int*)((char*)this + 192) + 64))))((float)((il2c_vc2_s00c22240*)this)->s32(0));
    int t1036 = (int)SP::GonzagoPhysics();
    ((cSim_s00b4_8110*)t1036)->Fn_00b48770((cGameObject *)this, true);
    ((SP::cCombatant*)t1008)->SetHealthPoints((float)((il2c_vc4_s00c22240*)t1008)->s22() * t3);
    mb0x89 = 1;
    ((State44*)mp0xB48)->ClearAll();
}

// @ 0x00c222f0
void cSPCreatureBase_s00c2_2010::FUN_00c222f0(cSpeciesProfile_s00c2_2010* pNew)
{
    cSpeciesProfile_s00c2_2010* pOld = mpSpeciesProfile;
    mpSpeciesProfile = pNew;
    bool bDiff = pOld != pNew || (pNew != 0 && pNew->mn053C != mn0xB24);
    bool bSame = (pOld == pNew);
    if (pNew != 0) {
        SetSpeciesData_00c222f0(pNew);
    } else {
        mpSpeciesProfile = (cSpeciesProfile_s00c2_2010*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
        if (mpSpeciesProfile != 0)
            SetSpeciesData_00c222f0(mpSpeciesProfile);
    }
    if (g_168D904 == 0)
        FUN_00c21bf0(bDiff, bSame);
    this->vIdx43(bDiff);

    int idx = ((C_s00c0_bd70*)this)->FindIndex(0x25);
    if (this->vIdx45(idx) == 0) idx = ((C_s00c0_bd70*)this)->FindIndex(0x54);
    if (this->vIdx45(idx) == 0) idx = ((C_s00c0_bd70*)this)->FindIndex(0x4d);
    mn0xE74 = idx;

    int idx2 = ((C_s00c0_bd70*)this)->FindIndex(0x1e);
    if (this->vIdx45(idx2) == 0) idx2 = ((C_s00c0_bd70*)this)->FindIndex(0x3e);
    if (this->vIdx45(idx2) == 0)
        mn0xE70 = ((C_s00c0_bd70*)this)->FindIndex(0x4a);
    else
        mn0xE70 = idx2;
}

// @ 0x00c22470
bool cSPCreatureBase_s00c2_2010::PostDataLoad(unsigned int nID)
{
    bool b = true;
    if (mb0xB67 == 0 || mb0x75 != 0) {
        cSpeciesProfile_s00c2_2010* p1 = ((cSpeciesManager*)SP::GetSpeciesManagerInstance())->GetProfile(mKey0xB28);
        b = FUN_00b183f0(nID);
        if (b) {
            if (mKey0xB28.mA != 0) {
                cSpeciesProfile_s00c2_2010* p2 = ((cSpeciesManager*)SP::GetSpeciesManagerInstance())->GetProfile(mKey0xB28);
                if (p1 != p2) {
                    FUN_00c222f0(p2);
                    b = (mpSpeciesProfile != 0);
                } else {
                    mpSpeciesProfile = p2;
                    FUN_00c21bf0(1, 1);
                    b = (mpSpeciesProfile != 0);
                }
            } else {
                b = (mb0x75 == 0);
            }
            if (b && mp0xE80 != 0)
                mp0xE84 = (cSpeciesArchetype*)((cSpeciesManager*)SP::GetSpeciesManagerInstance())
                              ->GetSpeciesArchetype(mp0xE80, 0);
        }
    }
    return b;
}

// @ 0x01334ee0
void FUN_01334ee0(void)
{
    g_ScenarioOverridesKey.mnNameHash = EA::Hash::FNV1_String8("Scenario_Overrides", 0x811c9dc5, 1);
    g_ScenarioOverridesKey.mnTypeHash = 0x623d3400;
}

// Enter/update/leave callbacks stored in the six creature-action records (retail 0x0168d998).
// 0xc160c0, 0xc0ccc0 and 0xc16100 are defined in this module (FUN_00c160c0, FUN_00c0ccc0, FUN_00c16100_impl).
extern "C" bool __cdecl FUN_00c19e30(int creature);   // 0x00c19e30  damage-over-time start
namespace SP { struct SPThing; bool FUN_00c10f80(SPThing* p); }   // 0x00c10f80  speed boost start
namespace SP { bool AddSpeedBoost(SPThing* p); }   // 0x00c10fc0  speed boost update
namespace SP { bool RemoveSpeedBoost(SPThing* p); }   // 0x00c11030  speed boost stop
namespace SP { bool ManageSpeedBoost(SPThing* p); }   // 0x00c11090  manage speed boost
struct AnimationTarget_s00c19ee0;
namespace SP { bool __cdecl Update_AnimationTarget(AnimationTarget_s00c19ee0* info); }   // 0x00c19ee0  update animation target
struct cHitEvent;
namespace SP { bool __cdecl UpdateAnimEventControl(cHitEvent* ev); }   // 0x00c1a270  set animation event control
namespace SP { bool ApplyDamageOverTime(SPThing* p); }   // 0x00c110e0  disable animation overlay
void __cdecl f_013c3550(void);   // 0x013c3550  action-array destructor

// One 0x44-byte action record; SetupAction fills kind/state/sub/f0c and the three callbacks.


// @ 0x01334f10
void FUN_01334f10(void)
{
    g_ActionRecords[0].SetupAction(FLT_MAX, (void*)&FUN_00c19e30,
        (void*)&FUN_00c160c0, (void*)&FUN_00c0ccc0, "DamageOverTime");
    g_ActionRecords[1].SetupAction(FLT_MAX, (void*)&SP::FUN_00c10f80,
        (void*)&SP::AddSpeedBoost, (void*)&SP::RemoveSpeedBoost, "SpeedBoost");
    g_ActionRecords[2].SetupAction(FLT_MAX, 0,
        0, (void*)&FUN_00c16100_impl, "ManageBodyEffects");
    g_ActionRecords[3].SetupAction(FLT_MAX, 0,
        (void*)&SP::ManageSpeedBoost, (void*)&SP::Update_AnimationTarget, "SetAnimationTarget");
    g_ActionRecords[4].SetupAction(FLT_MAX, 0,
        0, (void*)&SP::UpdateAnimEventControl, "SetAnimEventControl");
    g_ActionRecords[5].SetupAction(FLT_MAX, 0,
        (void*)&ReleaseEffectRef, (void*)&SP::ApplyDamageOverTime, "DisableAnimationOverlay");
    atexit(&f_013c3550);
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
extern "C" bool FUN_00ac87c0(void*, void*);                    // 0x00ac87c0
extern "C" bool FUN_00ac87f0(void*, void*);                    // 0x00ac87f0
extern "C" bool FUN_00bca960(void*, void*);                    // 0x00bca960
extern "C" void AssignVariantString8(void*, void*);            // 0x00694c10
void F_01397890_12_2(char const*, void*);                      // 0x00694c80
namespace Simulator { bool Read_00b02540(ISerializerReadStream*, void*); }  // 0x00b02540
struct IRefLite;
namespace Simulator { bool Valid_00b6f550(unsigned int, IRefLite**); }      // 0x00b6f550
// The attribute callbacks' definitions, for the table below.
namespace Simulator {
bool ToXmlUint32(void*, char const*, int);                       // 0x00675ca0
bool ToXmlFloat(void*, char const*, int);                        // 0x00acbb80
bool ToXmlObjectPtr(void*, char const*, int);                    // 0x00ac8050
bool ToXmlInt64(void*, char const*, int);                        // 0x00595a70
bool ToXmlResourceKey(void*, char const*, int);                  // 0x00ae5720
bool ToXmlBool(void*, char const*, int);                         // 0x0057ce00
bool ReadTimer(ISerializerReadStream*, void*);                   // 0x00ae3470
bool WriteTimer(ISerializerWriteStream*, void*);                 // 0x00ae3490
bool ReadUint64(ISerializerReadStream*, void*);                  // 0x00aff840
bool WriteKey(ISerializerWriteStream*, void*);                   // 0x00ae3450
extern "C" bool ReadKey_00ae3430(ISerializerReadStream*, void*) throw(...);  // 0x00ae3430
}
void FormatInt32(eastl::string8&, void*);                        // 0x00694f00
void FormatFloat(eastl::string8&, void*);                        // 0x00694fc0
void FormatUInt64(eastl::string8&, void*);                       // 0x00694ec0
void FormatColorRGB(eastl::string8&, void*);                     // 0x00695080
void ParseFloat(eastl::string8&, void*);                         // 0x006930b0
extern "C" void ParseInt64_00692fd0(eastl::string8&, void*) throw(...);  // 0x00692fd0
void ParseColorRGB(eastl::string8&, void*);                      // 0x00693150
void ClearBuffer(eastl::string8&, void*);                        // 0x00692fb0
void NoOp();                                                     // 0x00c2e4e0
struct Obj_00ae3310;
struct SerObj;
extern "C" bool FUN_00ae3310(Obj_00ae3310*, void*);              // 0x00ae3310
extern "C" bool FUN_00ac88f0(SerObj*, float*) throw(...);        // 0x00ac88f0
extern "C" bool FUN_00c143c0(int, int) throw(...);               // 0x00c143c0
extern "C" bool FUN_00c143e0(int, int) throw(...);               // 0x00c143e0
bool __cdecl FUN_00c7e9f0(void*, void**);                        // 0x00c7e9f0
void FUN_00c21260(void*, cCurvePointVector*);                   // 0x00c21260
unsigned char __cdecl FUN_00c19b60(void**, int, void**);        // 0x00c19b60
void Row1_00694fa0();
void Row1_00693090();
void Row1_00ac8780();
void Row1_00ac8750();
void Row2_00694fa0();
void Row2_00693090();
void Row2_00ac8780();
void Row2_00ac8750();
void Row3_00694fa0();
void Row3_00693090();
void Row3_00ac8780();
void Row3_00ac8750();
void Row4_00694fa0();
void Row4_00693090();
void Row4_00ac8780();
void Row4_00ac8750();
void Row5_00b1fbf0();
void Row5_00572810();
void Row6_0057cde0();
void Row6_00b1fbf0();
void Row6_00694ee0();
void Row6_00692ff0();
void Row6_00572840();
void Row6_00572810();
void Row7_00b1fbf0();
void Row8_00675ca0();
void Row8_00b1fbf0();
void Row8_00694f00();
void Row8_00693090();
void Row8_00572840();
void Row8_00572810();
void Row9_0057cde0();
void Row9_00b1fbf0();
void Row9_00694ee0();
void Row9_00692ff0();
void Row9_00572840();
void Row9_00572810();
void Row10_00694fa0();
void Row10_00693090();
void Row10_00ac8780();
void Row10_00ac8750();
void Row11_00ac8050();
void Row11_00692fb0();
void Row11_00c2e4e0();
void Row12_00694fa0();
void Row12_00693090();
void Row12_00ac8780();
void Row12_00ac8750();
void Row13_00acbb80();
void Row13_00b1fbf0();
void Row13_00694fc0();
void Row13_006930b0();
void Row13_00ac88f0();
void Row13_00572810();
void Row14_00acbb80();
void Row14_00b1fbf0();
void Row14_00694fc0();
void Row14_006930b0();
void Row14_00ac88f0();
void Row14_00572810();
void Row15_00694fa0();
void Row15_00693090();
void Row15_00ac8780();
void Row15_00ac8750();
void Row16_0057cde0();
void Row16_00b1fbf0();
void Row16_00694ee0();
void Row16_00692ff0();
void Row16_00572840();
void Row16_00572810();
void Row17_0057cde0();
void Row17_00b1fbf0();
void Row17_00694ee0();
void Row17_00692ff0();
void Row17_00572840();
void Row17_00572810();
void Row18_00b1fbf0();
void Row19_00675ca0();
void Row19_00b1fbf0();
void Row19_00694f00();
void Row19_00693090();
void Row19_00572840();
void Row19_00572810();
void Row20_00b1fbf0();
void Row20_00693090();
void Row20_00572840();
void Row21_00694fa0();
void Row21_00693090();
void Row21_00ac8780();
void Row21_00ac8750();
void Row22_00b1fbf0();
void Row23_00acbb80();
void Row23_00b1fbf0();
void Row23_00694fc0();
void Row23_006930b0();
void Row25_00675ca0();
void Row25_00b1fbf0();
void Row25_00694f00();
void Row25_00693090();
void Row25_00572840();
void Row25_00572810();
void Row26_00675ca0();
void Row26_00b1fbf0();
void Row26_00694f00();
void Row26_00693090();
void Row26_00572840();
void Row26_00572810();
void Row27_00acbb80();
void Row27_00b1fbf0();
void Row27_00694fc0();
void Row27_006930b0();
void Row27_00ac88f0();
void Row27_00572810();
void Row28_00b1fbf0();
void Row29_00595a70();
void Row29_00b1fbf0();
void Row29_00694ec0();
void Row29_00692fd0();
void Row29_00aff870();
void Row29_00aff840();
void Row30_00ac8050();
void Row30_00b1fbf0();
void Row31_00ac8050();
void Row31_00b1fbf0();
void Row31_00c143e0();
void Row31_00c143c0();
void Row32_00b1fbf0();
void Row32b_00b1fbf0();
void Row33_00ca8710();
void Row33_00b1fbf0();

// @ 0x01335000
namespace Simulator {
void InitCreatureBaseAttributes()
{
    {
        Attribute a("mbTeleport", 0x02415ec6, 0xb5d,
                  &Simulator::FUN_00ac8750, &Simulator::FUN_00ac8780, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatBool8,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[0] = a;
    }
    {
        Attribute a("mbDead", 0x02415ebc, 0xb5e,
                  (Simulator::ReadFunction_t)&Row1_00ac8750, (Simulator::WriteFunction_t)&Row1_00ac8780, (Simulator::ReadTextFunction_t)&Row1_00693090, (Simulator::WriteTextFunction_t)&Row1_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[1] = a;
    }
    {
        Attribute a("mbUpdateInteractionEffect", 0x02415ebd, 0xb60,
                  (Simulator::ReadFunction_t)&Row2_00ac8750, (Simulator::WriteFunction_t)&Row2_00ac8780, (Simulator::ReadTextFunction_t)&Row2_00693090, (Simulator::WriteTextFunction_t)&Row2_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[2] = a;
    }
    {
        Attribute a("mbUpdateMotiveEffect", 0x02415ebe, 0xb61,
                  (Simulator::ReadFunction_t)&Row3_00ac8750, (Simulator::WriteFunction_t)&Row3_00ac8780, (Simulator::ReadTextFunction_t)&Row3_00693090, (Simulator::WriteTextFunction_t)&Row3_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[3] = a;
    }
    {
        Attribute a("mbIsDiseased", 0x0303fb98, 0xb62,
                  (Simulator::ReadFunction_t)&Row4_00ac8750, (Simulator::WriteFunction_t)&Row4_00ac8780, (Simulator::ReadTextFunction_t)&Row4_00693090, (Simulator::WriteTextFunction_t)&Row4_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[4] = a;
    }
    {
        Attribute a("mLastInteractionEffect", 0x021d1baa, 0xcc4,
                  (Simulator::ReadFunction_t)&Row5_00572810, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32,
                  (Simulator::ValidateFunction_t)&Row5_00b1fbf0, &Simulator::ToXmlInt32);
        *(Attribute*)&cCreatureBase_sAttributes[5] = a;
    }
    {
        Attribute a("mLastMotiveState", 0x021d1bab, 0xcc0,
                  (Simulator::ReadFunction_t)&Row6_00572810, (Simulator::WriteFunction_t)&Row6_00572840, (Simulator::ReadTextFunction_t)&Row6_00692ff0, (Simulator::WriteTextFunction_t)&Row6_00694ee0,
                  (Simulator::ValidateFunction_t)&Row6_00b1fbf0, (Simulator::ToXmlFunction_t)&Row6_0057cde0);
        *(Attribute*)&cCreatureBase_sAttributes[6] = a;
    }
    {
        Attribute a("mSpeciesKey", 0x03f64a78, 0xb28,
                  (Simulator::ReadFunction_t)&Simulator::ReadKey_00ae3430, (Simulator::WriteFunction_t)&Simulator::WriteKey, (Simulator::ReadTextFunction_t)&ParseColorRGB, (Simulator::WriteTextFunction_t)&FormatColorRGB,
                  (Simulator::ValidateFunction_t)&Row7_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlResourceKey);
        *(Attribute*)&cCreatureBase_sAttributes[7] = a;
    }
    {
        Attribute a("mProfileSeq", 0x02415ec8, 0xb24,
                  (Simulator::ReadFunction_t)&Row8_00572810, (Simulator::WriteFunction_t)&Row8_00572840, (Simulator::ReadTextFunction_t)&Row8_00693090, (Simulator::WriteTextFunction_t)&Row8_00694f00,
                  (Simulator::ValidateFunction_t)&Row8_00b1fbf0, (Simulator::ToXmlFunction_t)&Row8_00675ca0);
        *(Attribute*)&cCreatureBase_sAttributes[8] = a;
    }
    {
        Attribute a("mAge", 0x52773f6f, 0xb34,
                  (Simulator::ReadFunction_t)&Row9_00572810, (Simulator::WriteFunction_t)&Row9_00572840, (Simulator::ReadTextFunction_t)&Row9_00692ff0, (Simulator::WriteTextFunction_t)&Row9_00694ee0,
                  (Simulator::ValidateFunction_t)&Row9_00b1fbf0, (Simulator::ToXmlFunction_t)&Row9_0057cde0);
        *(Attribute*)&cCreatureBase_sAttributes[9] = a;
    }
    {
        Attribute a("mbCasted", 0x024cd902, 0xb67,
                  (Simulator::ReadFunction_t)&Row10_00ac8750, (Simulator::WriteFunction_t)&Row10_00ac8780, (Simulator::ReadTextFunction_t)&Row10_00693090, (Simulator::WriteTextFunction_t)&Row10_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[10] = a;
    }
    {
        Attribute a("mpWhoIsInteractingWithMe", 0xb2774021, 0xb50,
                  (Simulator::ReadFunction_t)&Simulator::Read_00b02540, (Simulator::WriteFunction_t)&FUN_00bca960, (Simulator::ReadTextFunction_t)&Row11_00c2e4e0, (Simulator::WriteTextFunction_t)&Row11_00692fb0,
                  (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, (Simulator::ToXmlFunction_t)&Row11_00ac8050);
        *(Attribute*)&cCreatureBase_sAttributes[11] = a;
    }
    {
        Attribute a("mbStealthed", 0x06948b64, 0xbb1,
                  (Simulator::ReadFunction_t)&Row12_00ac8750, (Simulator::WriteFunction_t)&Row12_00ac8780, (Simulator::ReadTextFunction_t)&Row12_00693090, (Simulator::WriteTextFunction_t)&Row12_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[12] = a;
    }
    {
        Attribute a("mCurrentLoudness", 0xd277405a, 0xb80,
                  (Simulator::ReadFunction_t)&Row13_00572810, (Simulator::WriteFunction_t)&Row13_00ac88f0, (Simulator::ReadTextFunction_t)&Row13_006930b0, (Simulator::WriteTextFunction_t)&Row13_00694fc0,
                  (Simulator::ValidateFunction_t)&Row13_00b1fbf0, (Simulator::ToXmlFunction_t)&Row13_00acbb80);
        *(Attribute*)&cCreatureBase_sAttributes[13] = a;
    }
    {
        Attribute a("mFoodValue", 0x021d1ba5, 0xb84,
                  (Simulator::ReadFunction_t)&Row14_00572810, (Simulator::WriteFunction_t)&Row14_00ac88f0, (Simulator::ReadTextFunction_t)&Row14_006930b0, (Simulator::WriteTextFunction_t)&Row14_00694fc0,
                  (Simulator::ValidateFunction_t)&Row14_00b1fbf0, (Simulator::ToXmlFunction_t)&Row14_00acbb80);
        *(Attribute*)&cCreatureBase_sAttributes[14] = a;
    }
    {
        Attribute a("mbHasBeenEaten", 0x72774074, 0xb5f,
                  (Simulator::ReadFunction_t)&Row15_00ac8750, (Simulator::WriteFunction_t)&Row15_00ac8780, (Simulator::ReadTextFunction_t)&Row15_00693090, (Simulator::WriteTextFunction_t)&Row15_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[15] = a;
    }
    {
        Attribute a("mStrengthRating", 0x021d1bac, 0xb88,
                  (Simulator::ReadFunction_t)&Row16_00572810, (Simulator::WriteFunction_t)&Row16_00572840, (Simulator::ReadTextFunction_t)&Row16_00692ff0, (Simulator::WriteTextFunction_t)&Row16_00694ee0,
                  (Simulator::ValidateFunction_t)&Row16_00b1fbf0, (Simulator::ToXmlFunction_t)&Row16_0057cde0);
        *(Attribute*)&cCreatureBase_sAttributes[16] = a;
    }
    {
        Attribute a("mSpeedState", 0x02415eca, 0xf98,
                  (Simulator::ReadFunction_t)&Row17_00572810, (Simulator::WriteFunction_t)&Row17_00572840, (Simulator::ReadTextFunction_t)&Row17_00692ff0, (Simulator::WriteTextFunction_t)&Row17_00694ee0,
                  (Simulator::ValidateFunction_t)&Row17_00b1fbf0, (Simulator::ToXmlFunction_t)&Row17_0057cde0);
        *(Attribute*)&cCreatureBase_sAttributes[17] = a;
    }
    {
        Attribute a("mCreatureName", 0x03d97b19, 0xb38,
                  (Simulator::ReadFunction_t)&FUN_00ac87c0, (Simulator::WriteFunction_t)&FUN_00ac87f0, (Simulator::ReadTextFunction_t)&F_01397890_12_2, (Simulator::WriteTextFunction_t)&AssignVariantString8,
                  (Simulator::ValidateFunction_t)&Row18_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32x4);
        *(Attribute*)&cCreatureBase_sAttributes[18] = a;
    }
    {
        Attribute a("mCurrentAttackIdx", 0x021d239f, 0xe8c,
                  (Simulator::ReadFunction_t)&Row19_00572810, (Simulator::WriteFunction_t)&Row19_00572840, (Simulator::ReadTextFunction_t)&Row19_00693090, (Simulator::WriteTextFunction_t)&Row19_00694f00,
                  (Simulator::ValidateFunction_t)&Row19_00b1fbf0, (Simulator::ToXmlFunction_t)&Row19_00675ca0);
        *(Attribute*)&cCreatureBase_sAttributes[19] = a;
    }
    {
        Attribute a("mCurrentAttackAnimId", 0x0547c1bf, 0xe90,
                  &Simulator::ReadInt32, (Simulator::WriteFunction_t)&Row20_00572840, (Simulator::ReadTextFunction_t)&Row20_00693090, (Simulator::WriteTextFunction_t)&FormatInt32,
                  (Simulator::ValidateFunction_t)&Row20_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32);
        *(Attribute*)&cCreatureBase_sAttributes[20] = a;
    }
    {
        Attribute a("mbColorIsIdentity", 0x042a2b0e, 0xb65,
                  (Simulator::ReadFunction_t)&Row21_00ac8750, (Simulator::WriteFunction_t)&Row21_00ac8780, (Simulator::ReadTextFunction_t)&Row21_00693090, (Simulator::WriteTextFunction_t)&Row21_00694fa0,
                  &SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        *(Attribute*)&cCreatureBase_sAttributes[21] = a;
    }
    {
        Attribute a("mHunger", 0x05501f64, 0xbbc,
                  &Simulator::ReadInt32, (Simulator::WriteFunction_t)&FUN_00ac88f0, (Simulator::ReadTextFunction_t)&ParseFloat, (Simulator::WriteTextFunction_t)&FormatFloat,
                  (Simulator::ValidateFunction_t)&Row22_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlFloat);
        *(Attribute*)&cCreatureBase_sAttributes[22] = a;
    }
    {
        Attribute a("mHungerDelta", 0x05501f65, 0xbb8,
                  &Simulator::ReadInt32, (Simulator::WriteFunction_t)&FUN_00ac88f0, (Simulator::ReadTextFunction_t)&Row23_006930b0, (Simulator::WriteTextFunction_t)&Row23_00694fc0,
                  (Simulator::ValidateFunction_t)&Row23_00b1fbf0, (Simulator::ToXmlFunction_t)&Row23_00acbb80);
        *(Attribute*)&cCreatureBase_sAttributes[23] = a;
    }
    {
        Attribute a("mHungerDelayTimer", 0x04653b60, 0xb90,
                  (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&FUN_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        *(Attribute*)&cCreatureBase_sAttributes[24] = a;
    }
    {
        Attribute a("mArchetype", 0x33ace6b5, 0xe80,
                  (Simulator::ReadFunction_t)&Row25_00572810, (Simulator::WriteFunction_t)&Row25_00572840, (Simulator::ReadTextFunction_t)&Row25_00693090, (Simulator::WriteTextFunction_t)&Row25_00694f00,
                  (Simulator::ValidateFunction_t)&Row25_00b1fbf0, (Simulator::ToXmlFunction_t)&Row25_00675ca0);
        *(Attribute*)&cCreatureBase_sAttributes[25] = a;
    }
    {
        Attribute a("mGeneralFlags", 0x051b38ff, 0xb58,
                  (Simulator::ReadFunction_t)&Row26_00572810, (Simulator::WriteFunction_t)&Row26_00572840, (Simulator::ReadTextFunction_t)&Row26_00693090, (Simulator::WriteTextFunction_t)&Row26_00694f00,
                  (Simulator::ValidateFunction_t)&Row26_00b1fbf0, (Simulator::ToXmlFunction_t)&Row26_00675ca0);
        *(Attribute*)&cCreatureBase_sAttributes[26] = a;
    }
    {
        Attribute a("mNoAttackTimer", 0x5242896a, 0xb78,
                  (Simulator::ReadFunction_t)&Row27_00572810, (Simulator::WriteFunction_t)&Row27_00ac88f0, (Simulator::ReadTextFunction_t)&Row27_006930b0, (Simulator::WriteTextFunction_t)&Row27_00694fc0,
                  (Simulator::ValidateFunction_t)&Row27_00b1fbf0, (Simulator::ToXmlFunction_t)&Row27_00acbb80);
        *(Attribute*)&cCreatureBase_sAttributes[27] = a;
    }
    {
        Attribute a("DEPRECATED_mRechargingAbilityBits", 0x0528933e, 0xc18,
                  (Simulator::ReadFunction_t)&Simulator::ReadUint64, (Simulator::WriteFunction_t)&WriteUint64Value, (Simulator::ReadTextFunction_t)&ParseInt64_00692fd0, (Simulator::WriteTextFunction_t)&FormatUInt64,
                  (Simulator::ValidateFunction_t)&Row28_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt64);
        *(Attribute*)&cCreatureBase_sAttributes[28] = a;
    }
    {
        Attribute a("DEPRECATED_mInUseAbilityBits", 0x0535a140, 0xc10,
                  (Simulator::ReadFunction_t)&Row29_00aff840, (Simulator::WriteFunction_t)&Row29_00aff870, (Simulator::ReadTextFunction_t)&Row29_00692fd0, (Simulator::WriteTextFunction_t)&Row29_00694ec0,
                  (Simulator::ValidateFunction_t)&Row29_00b1fbf0, (Simulator::ToXmlFunction_t)&Row29_00595a70);
        *(Attribute*)&cCreatureBase_sAttributes[29] = a;
    }
    {
        Attribute a("mRechargingAbilityBits", 0x076c8f4d, 0xbf8,
                  (Simulator::ReadFunction_t)&FUN_00c143c0, (Simulator::WriteFunction_t)&FUN_00c143e0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row30_00b1fbf0, (Simulator::ToXmlFunction_t)&Row30_00ac8050);
        *(Attribute*)&cCreatureBase_sAttributes[30] = a;
    }
    {
        Attribute a("mInUseAbilityBits", 0x076c8f46, 0xbec,
                  (Simulator::ReadFunction_t)&Row31_00c143c0, (Simulator::WriteFunction_t)&Row31_00c143e0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row31_00b1fbf0, (Simulator::ToXmlFunction_t)&Row31_00ac8050);
        *(Attribute*)&cCreatureBase_sAttributes[31] = a;
    }
    {
        Attribute a("mIntentionTowardsTarget", 0x05675535, 0xb74,
                  (Simulator::ReadFunction_t)&FUN_00c7e9f0, (Simulator::WriteFunction_t)&TM::F_cd44e0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row32_00b1fbf0, (Simulator::ToXmlFunction_t)&Row32b_00b1fbf0);  // same stub in both slots
        *(Attribute*)&cCreatureBase_sAttributes[32] = a;
    }
    {
        Attribute a("mAbilityStates", 0x0521e608, 0xc28,
                  (Simulator::ReadFunction_t)&FUN_00c1b8c0, (Simulator::WriteFunction_t)&WriteCreatureStateRecords, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row33_00b1fbf0, (Simulator::ToXmlFunction_t)&Row33_00ca8710);
        *(Attribute*)&cCreatureBase_sAttributes[33] = a;
    }
    {
        Attribute a("mItemInventory", 0x05ef360e, 0xe40,
                  (Simulator::ReadFunction_t)&FUN_00c21260, (Simulator::WriteFunction_t)&FUN_00c15f60_impl, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&FUN_00c0fc10, (Simulator::ToXmlFunction_t)&FUN_00c19b60);
        *(Attribute*)&cCreatureBase_sAttributes[34] = a;
    }
}
}  // namespace Simulator

// 0x00c11410: byte-exact, lifted from retail (match/slices/s00c11410/s00c11410_lifted.cpp).
extern const float g_1485548;


// @ 0x00c11410
extern "C" int __fastcall FUN_00c11410(char* self, int edx_unused, float a4, int a8)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t3;
    unsigned char t5;
    float t1010;
    float t1011;
    float t1013;
    float t1014;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)(-192));
    t1006 = (int)((CCB*)(t1003))->d050((float)((float)(a4)));
    *(int*)((char*)(t1002) + 3800) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1002) + 2712));
    t1008 = (int)(t1007);
    t1009 = (int)((unsigned int)(t1008) >> (int)9);
    t3 = (unsigned char)((unsigned char)(t1009) & (unsigned char)1);
    if (t3 == (unsigned char)0) {
        t1007 = (int)((unsigned int)(t1007) >> (int)8);
        t5 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
        if (t5 == (unsigned char)0) {
            t1010 = (float)((float)nSPCreatureAnim::kOne);
            t1011 = (float)(t1010 * (float)(a4));
            *(float*)((char*)(t1002) + 480) = (float)(t1011);
            return (int)(t1007);
        }
    }
    t1013 = (float)((float)g_1485548);
    t1014 = (float)(t1013 * (float)(a4));
    *(float*)((char*)(t1002) + 480) = (float)(t1014);
    return (int)(t1007);
}

// 0x00c0fe30: byte-exact, lifted from retail (match/slices/s00c0fe30/s00c0fe30.cpp).
struct il2c_vc0_s00c0fe30 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); };
struct il2c_vc1_s00c0fe30 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); };
template<class HsT> __forceinline HsT& hs_bind_s00c0fe30(HsT& x) { HsT& r = x; return r; }

// @ 0x00c0fe30
extern "C" int __fastcall FUN_00c0fe30(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1017;
    int t1023;
    int t1028;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1000)));
    *(int*)((char*)(hs_bind_s00c0fe30(t1004))) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1000) + 4));
    *(int*)((char*)(t1004) + 4) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1000) + 8));
    *(int*)((char*)(t1004) + 8) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)(t1000) + 12));
    *(int*)((char*)(t1004) + 12) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1000) + 16));
    *(int*)((char*)(t1004) + 16) = (int)(t1009);
    *(float*)((char*)(t1004) + 20) = (float)(*(float*)((char*)(t1000) + 20));
    t1010 = (unsigned char)(*(unsigned char*)((char*)(t1000) + 24));
    *(unsigned char*)((char*)(t1004) + 24) = (unsigned char)(t1010);
    t1011 = (int)(*(int*)((char*)(t1000) + 28));
    *(int*)((char*)(t1004) + 28) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1004) + 32));
    t1014 = (int)(*(int*)((char*)(t1000) + 32));
    if (t1014 != t1012) {
        if (t1014 != (int)0) {
            t1017 = (int)(t1014);
            ((il2c_vc0_s00c0fe30*)(t1017))->s47();
        }
        *(int*)((char*)(t1004) + 32) = (int)(t1014);
        if (t1012 != (int)0) {
            t1023 = (int)(t1012);
            ((il2c_vc1_s00c0fe30*)(t1023))->s48();
        }
    }
    t1028 = (int)(t1004);
    return (int)(t1028);
}

// 0x00c1fe80: byte-exact, lifted from retail (match/slices/s00c1fe80/s00c1fe80.cpp).
struct il2c_vc0_s00c1fe80 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); };
struct il2c_vc1_s00c1fe80 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00c1fe80 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); };
extern "C" void __cdecl FUN_00572020(unsigned int, unsigned int);
struct C_00ac0450 { void FUN_00ac0450(); };
struct C_00c13340 { void FUN_00c13340(); };
struct C_00c144b0 { void FUN_00c144b0(unsigned int, unsigned int); };

struct C_00cee7e0 { void FUN_00cee7e0(); };

// @ 0x00c1fe80
extern "C" void __fastcall FUN_00c1fe80(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1010;
    int t1014;
    int t1020;
    int t1027;
    int t1031;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1048;
    int t1052;
    int t1056;
    int t1062;
    int t1066;
    int t1067;
    int t1068;
    int t1071;
    int t1072;
    int t1073;
    int t1077;
    int t1084;
    int t27;
    int t1085;
    int t1086;
    int t1087;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004 + (int)88);
    ((SP::cInteractionAgent*)(t1006))->SP::cInteractionAgent::Shutdown();
    t1010 = (int)(t1004 + (int)1424);
    ((C_00ac0450*)(t1010))->FUN_00ac0450();
    t1014 = (int)(t1004 + (int)52);
    ((C_00cee7e0*)(t1014))->FUN_00cee7e0();
    t1020 = (int)(t1004);
    ((il2c_vc0_s00c1fe80*)(t1020))->s47();
    FUN_00c0d3a0((void*)(t1004));
    t1027 = (int)(*(int*)((char*)(t1004) + 2892));
    ((cVarListEditor*)(t1027))->Reset();
    t1031 = (int)(*(int*)((char*)(t1004) + 2888));
    ((State44*)(t1031))->ClearAll();
    t1035 = (int)(*(int*)((char*)(t1004) + 3012));
    t1036 = (int)(*(int*)((char*)(t1004) + 3008));
    t1037 = (int)(t1004 + (int)3008);
    ((SpVec3c*)(t1037))->erase((T3c*)(t1036), (T3c*)(t1035));
    t1041 = (int)(*(int*)((char*)(t1004) + 2896));
    t1042 = (int)((int)0);
    if (t1041 != t1042) {
        *(int*)((char*)(t1004) + 2896) = (int)(t1042);
        ((il2c_vc1_s00c1fe80*)(t1041))->s1();
    }
    t1048 = (int)(*(int*)((char*)(t1004) + 2924));
    *(int*)((char*)(t1004) + 2904) = (int)(t1042);
    if (t1048 != t1042) {
        PostSoundMessage((unsigned int)(t1048), (unsigned int)(t1042));
        *(int*)((char*)(t1004) + 2924) = (int)(t1042);
    }
    t1052 = (int)(t1004);
    *(int*)((char*)(t1004) + 3644) = (int)((int)(-1));
    ((C_00c13340*)(t1052))->FUN_00c13340();
    t1056 = (int)(*(int*)((char*)(t1004) + 3708));
    if (t1056 != t1042) {
        *(int*)((char*)(t1004) + 3708) = (int)(t1042);
        ((il2c_vc2_s00c1fe80*)(t1056))->s25();
    }
    t1062 = (int)(t1004);
    *(int*)((char*)(t1004) + 2932) = (int)(t1042);
    ((cSPCreatureBase_s00c1_8b40*)(t1062))->FUN_00c19940(t1042 != 0);
    t1066 = (int)(*(int*)((char*)(t1004) + 3648));
    t1067 = (int)(*(int*)((char*)(t1004) + 3652));
    t1068 = (int)(t1004 + (int)3648);
    t1071 = (int)FUN_00c0ff80((S_00c0ff80*)(t1067), (S_00c0ff80*)(t1067), (S_00c0ff80*)(t1066));
    t1072 = (int)(*(int*)((char*)(t1068) + 4));
    t1073 = (int)(t1068);
    ((C_00c144b0*)(t1073))->FUN_00c144b0((unsigned int)(t1071), (unsigned int)(t1072));
    t1077 = (int)(t1067 - t1066);
    t1084 = (int)(t1077 / (int)(-36));
    t27 = (int)(t1084 << (int)3);
    t1085 = (int)(t1084 + t27);
    t1086 = (int)(t1085 + t1085);
    t1087 = (int)(t1086 + t1086);
    *(int*)((char*)(t1068) + 4) += t1087;
    FUN_00c29b00((unsigned int)(t1004));
    return;
}

// 0x00c0af90: byte-exact, moved from match/slices/s00c0acd0/s00c0acd0.cpp.
extern "C" void* gInteractableSpatialSerializerList;
extern "C" char g_1574258[];

// @ 0x00c0af90
int SP::cLocomotiveObject::GetFieldValues(eastl::vector<SP::cField, eastl::sp_vector_allocator>& fields)
{
    SP::cVarListSerializer first(this, (SP::cDataSerializerGeneric*)&gInteractableSpatialSerializerList, 0x1a80d26);
    int n = first.GetFields(fields);
    SP::cVarListSerializer second(this, (SP::cDataSerializerGeneric*)g_1574258, 0x1a80d26);
    return second.GetFields(fields) + n;
}

// 0x00c19cb0: byte-exact, moved from match/slices/s00c19b60/s00c19b60.cpp.
void __cdecl FillAnimRows(int* pCount, int a2, int a3, void* rows, int count);

// @ 0x00c19cb0
AnimRow* CAnimTable::AllocRows(int count, int a2, int a3)
{
    AnimRow* rows = count
        ? (AnimRow*)operator new(count * (int)sizeof(AnimRow), "Simulator", 0, 0,
              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
              0xd1)
        : 0;
    _ReadWriteBarrier();
    FillAnimRows(&count, a2, a3, rows, count);
    return rows;
}

// 0x00c19b60: byte-exact, moved from match/slices/s00c19b60/serialize_00c19b60.cpp.
extern const wchar_t kStr_list[];
extern "C" void  __cdecl FUN_0056e2d0(void* dst, const void* src);
extern "C" void  __cdecl FUN_00579a90(void* self, int n);

extern "C" char  __cdecl FUN_00ac8050(void* ser, const wchar_t* name, void* elem);
typedef void (__thiscall* WStrCopyCtor)(void* dst, const void* src);
typedef void (__thiscall* WStrRangeInit)(void* self, int n);
struct WStr
{
    wchar_t* begin;
    wchar_t* end;
    wchar_t* cap;
    void*    alloc;
    __forceinline WStr() { begin = 0; end = 0; cap = 0; ((cWString*)this)->cWString::RangeInitialize(0); }
    __forceinline ~WStr() { if (((char*)cap - (char*)begin & ~1) > 2 && begin) operator delete[](begin); }
};
struct WStrKey
{
    wchar_t* begin;
    wchar_t* end;
    wchar_t* cap;
    void*    alloc;
    __forceinline WStrKey(const WStr& other) { ((WStrCopyCtor)FUN_0056e2d0)(this, &other); }
};
WStr __cdecl FUN_0093c5a0(int name, int n);

// @ 0x00c19b60
unsigned char __cdecl FUN_00c19b60(void** serializer, int name, void** list)
{
    bool ok = true;
    if (list[0] != list[1]) {
        WStrKey key = name != 0 ? FUN_0093c5a0(name, -1) : WStr();
        void** writer = *(void** volatile*)&serializer;
        const wchar_t* nm = key.begin;
        _ReadWriteBarrier();
        if (nm != key.end)
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer))
                (writer, nm);
        else
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer))
                (writer, kStr_list);
        char* it = (char*)list[0];
        char* end = (char*)list[1];
        for (; it != end; it += 0x24) {
            ok = ok && Simulator::ToXmlObjectPtr(writer, (const char*)0, (int)it) != 0;
        }
        if (nm != key.end)
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer + 4))
                (writer, nm);
        else
            (*(void(__thiscall**)(void**, const wchar_t*))(*(char**)writer + 4))
                (writer, kStr_list);
        if (((char*)key.cap - (char*)nm & ~1) > 2 && nm)
            operator delete[]((void*)nm);
    }
    return ok;
}

// ---- 0x00c19ee0: point a creature's current animation at what it is interacting with ----
struct VObj;
extern "C" void* FUN_00f19200(VObj* p) throw(...);          // 0x00f19200  cast to cSPCreatureBase
extern "C" void* FUN_00b2a390(VObj* p) throw(...);          // 0x00b2a390  cast by 0xaeb336b4
extern "C" void* FUN_00b18e00(VObj* p);                     // 0x00b18e00  cast to a spatial object
extern "C" void* FUN_00b18700(VObj* p) throw(...);          // 0x00b18700  cast by 0x0116d858
void* FUN_00b676e0(VObj* p);                                // 0x00b676e0  cast by 0x00ee02c7
extern "C" void* FUN_00c0c340(VObj* p) throw(...);          // 0x00c0c340  cast by 0x070704db
extern "C" void* FUN_00ae6760(VObj* p) throw(...);          // 0x00ae6760  cast by 0x0137e8e0
rw::math::fpu::Vector3Template<float, 0>* FUN_00d9a4a0(rw::math::fpu::Vector3Template<float, 0>* out, void* creature,
                                                       void* object);   // 0x00d9a4a0

struct Op_s00c3_e790 { void* Mc3e790(); };                  // 0x00c3e790  the object's animated creature

static __forceinline cSPVector3 Scale_s00c19ee0(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline cSPVector3 Add_s00c19ee0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

struct Object_s00c19ee0 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* Cast(uint32_t type);                      // +0x0c
};
struct Combatant_s00c19ee0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsDead();                                  // +0x2c
};
struct SpatialObject_s00c19ee0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual const cSPBoundingBox& GetBoundingBox(cSPBoundingBox& box);   // +0x6c
    char pad_004[0x75 - 4];
    bool mbValid;                                           // +0x75
};

struct AnimGoalView_s00c19ee0 { char pad_000[0xa0]; float mTimeRemaining; };   // +0xa0
struct AnimCreature_s00c19ee0 {
    char pad_000[0x184];
    QueuedBlender* mpBlender;                               // +0x184
    __forceinline AnimGoalView_s00c19ee0* FindGoal(int animId)
    {
        return (AnimGoalView_s00c19ee0*)FindGoalByHandle(mpBlender, animId);
    }
};
struct Creature_s00c19ee0 {
    char pad_000[0xb54];
    AnimCreature_s00c19ee0* mpAnimCreature;                 // +0xb54
    char pad_b58[0xb66 - 0xb58];
    bool mbHasAnimTarget;                                   // +0xb66

    __forceinline void TargetPosition(const cSPVector3& position) { ((CCB_s00c0_ce80*)this)->d1e0((int)&position); }
    __forceinline void TargetBodyOf(Op_s00c3_e790* object, int part)
    {
        AnimCreature_s00c19ee0* const animCreature = mpAnimCreature;
        if (animCreature)
            ((F_a062a0*)animCreature)->f((int)object->Mc3e790(), part);
    }
};

struct ObjectRef_s00c19ee0 {
    Object_s00c19ee0* mpObject;
    operator Object_s00c19ee0*() const { return mpObject; }
};
template <class T> static __forceinline T* Cast_s00c19ee0(const ObjectRef_s00c19ee0& ref, uint32_t type)
{
    return ref.mpObject ? (T*)ref.mpObject->Cast(type) : 0;
}

struct AnimationTarget_s00c19ee0 {
    int                 mAnimId;                            // +0x00
    int                 mState;                             // +0x04
    int                 mBodyPart;                          // +0x08
    int                 m0c;
    cSPVector3          mPosition;                          // +0x10
    char                pad_01c[0x3c - 0x1c];
    ObjectRef_s00c19ee0 mCreature;                          // +0x3c
    ObjectRef_s00c19ee0 mTarget;                            // +0x40
};

// @ 0x00c19ee0
bool __cdecl SP::Update_AnimationTarget(AnimationTarget_s00c19ee0* info)
{
    if (info->mCreature) {
        Creature_s00c19ee0* const creature = Cast_s00c19ee0<Creature_s00c19ee0>(info->mCreature, 0xce9f6639);
        Combatant_s00c19ee0* const target = Cast_s00c19ee0<Combatant_s00c19ee0>(info->mTarget, 0x017f243b);

        if (creature && (!target || !target->IsDead())) {
            const int animId = info->mAnimId;
            if (animId) {
                if (((CCM_s00c0_ddb0*)creature)->e2c0(animId)) {
                    AnimGoalView_s00c19ee0* const goal = creature->mpAnimCreature->FindGoal(animId);
                    if (!goal || goal->mTimeRemaining != -1.0f)
                        return false;
                }

                if (((CCM_s00c0_ddb0*)creature)->e070(animId)) {
                    if (!target) {
                        creature->TargetPosition(info->mPosition);
                    } else {
                        cSPCreatureBase_s00c1_7350* const targetCreature = (cSPCreatureBase_s00c1_7350*)FUN_00f19200((VObj*)target);
                        Op_s00c3_e790* const targetAnimated = (Op_s00c3_e790*)FUN_00b2a390((VObj*)target);
                        SpatialObject_s00c19ee0* const object = (SpatialObject_s00c19ee0*)FUN_00b18e00((VObj*)target);
                        if (!object || !object->mbValid)
                            return false;

                        if (targetCreature) {
                            if (info->mBodyPart == -1)
                                info->mBodyPart = targetCreature->GetBodyPartIndex(2, 0);
                            ((CCB_s00c0_ce80*)creature)->d200((int)targetCreature, info->mBodyPart);
                        } else if (targetAnimated) {
                            creature->TargetBodyOf(targetAnimated, info->mBodyPart);
                        } else {
                            void* const a = FUN_00b18700((VObj*)target);
                            void* const b = FUN_00b676e0((VObj*)target);
                            void* const c = FUN_00c0c340((VObj*)target);
                            void* const d = FUN_00ae6760((VObj*)target);
                            if (!a && !b && !c && !d) {
                                cSPBoundingBox temp;
                                const cSPBoundingBox& box = object->GetBoundingBox(temp);
                                const cSPVector3 center = Scale_s00c19ee0(Add_s00c19ee0(box.mMin, box.mMax), 0.5f);
                                creature->TargetPosition(center);
                            } else {
                                cSPVector3 point;
                                FUN_00d9a4a0(&point, creature, object);
                                creature->TargetPosition(point);
                            }
                        }
                    }
                    info->mState = 1;
                    creature->mbHasAnimTarget = true;
                }
                return true;
            }
        }
    }
    return false;
}

// 0x00c1a270: byte-exact, moved from match/slices/s00c1a270/s00c1a270.cpp.
struct IQueryObject_s00c1a270 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Query(uint32_t key);
};
struct cAnimEventRow_s00c1a270 {
    uint32_t mKey;
    uint32_t mValue;
    uint32_t mExtra;
};
class CCM_s00c1a270 {
public:
    bool e2c0(void* obj);
    bool e070(void* obj);
    char pad0000[0xb54];
    char* mpInner;
};
struct cHitEvent {
    void* mpCreature;
    uint32_t mId;
    uint32_t mAppliedMask;
    char pad0c[0x30];
    union {
        IQueryObject_s00c1a270* mpTarget;
        IQueryObject_s00c1a270* volatile mpTargetReload;
    };
    union {
        IQueryObject_s00c1a270* mpSource;
        IQueryObject_s00c1a270* volatile mpSourceReload;
    };
};
extern const uint32_t kAnimEventKinds[3];

static __forceinline nSPCreatureAnim::CreatureEffect* FindEffect(nSPCreatureAnim::RetailCreatureInstanceData* instance,
                                                                 uint32_t key)
{
    return instance->FindFirstEffect(key);
}
static __forceinline void AlignEffectToPart(cSPCreatureBase_s00c1_7350* creature, uint32_t part, uint32_t key)
{
    typedef nSPCreatureAnim::RetailCreatureInstanceData InstanceData;
    nSPCreatureAnim::CreatureEffect* effect =
        creature->mBody != 0 ? FindEffect((InstanceData*)creature->mBody->mAnim, key) : 0;
    ((SP::cSPCreatureCitizen*)creature)->SetGraspedEffectOffsets(
        (const nSPCreatureAnim::creature_body_static_data*)((InstanceData*)creature->mBody->mAnim)->mBonesBegin[part].mpStatic,
        (nSPCreatureAnim::creature_effect*)effect);
}

// @ 0x00c1a110
// SP::HandleAnimEvent: attaches the source object to a grasper or mouth, or detaches it.
bool __cdecl FUN_00c1a110(uint32_t eventId, uint32_t part, cSPCreatureBase_s00c1_7350* creature, uint32_t source,
                          uint32_t effectId)
{
    if (creature == 0)
        return false;

    uint32_t key = source;
    if (source == 0)
        key = effectId;
    bool handled = false;
    switch (eventId) {
    case 0x81d12704:
        handled = ((DetachThunk*)creature)->DetachBodyEffectById((void*)key, (void*)1);
        break;
    case 0x291b2d3b:   // mouth
        if (part == 0xffffffff)
            part = creature->GetBodyPartIndex(2, 0);
        handled = part != 0xffffffff &&
                  ((CreatureBase*)creature)->CreateBodyEffect((int)part, (void*)effectId, (void*)source, key);
        AlignEffectToPart(creature, part, key);
        break;
    case 0x25932861:   // grasper
        if (part == 0xffffffff)
            part = creature->GetBodyPartIndex(0xb, 0);
        handled = part != 0xffffffff &&
                  ((CreatureBase*)creature)->CreateBodyEffect((int)part, (void*)effectId, (void*)source, key);
        AlignEffectToPart(creature, part, key);
        break;
    }
    return handled;
}

// @ 0x00c1a270
bool __cdecl SP::UpdateAnimEventControl(cHitEvent* ev)
{
    if (ev->mpTarget != 0) {
        IQueryObject_s00c1a270* target = ev->mpTargetReload;
        void* ccm = target ? target->Query(0xce9f6639) : 0;
        IQueryObject_s00c1a270* src = ev->mpSourceReload;
        void* source = src ? src->Query(0x1186577) : 0;
        uint32_t id = ev->mId;

        if (ccm != 0 && (source != 0 || id != 0)) {
            void* creature = ev->mpCreature;
            if (creature != 0 && !((CCM_s00c0_ddb0*)ccm)->e2c0((int)creature)) {
                if (((CCM_s00c0_ddb0*)ccm)->e070((int)creature)) {
                    uint32_t mask = ev->mAppliedMask;
                    char* inner = ((CCM_s00c1a270*)ccm)->mpInner;
                    uint32_t count = *(uint32_t*)(inner + 0x14c);
                    cAnimEventRow_s00c1a270* rows = (cAnimEventRow_s00c1a270*)(inner + 0x8c);
                    for (int i = 0; i < 3; ++i) {
                        if (mask & (1u << i))
                            continue;
                        uint32_t kind = kAnimEventKinds[i];
                        for (uint32_t j = 0; j < count; ++j) {
                            if (rows[j].mKey == kind) {
                                mask |= (1u << i);
                                FUN_00c1a110(kind, rows[j].mValue, (cSPCreatureBase_s00c1_7350*)ccm, (uint32_t)source, id);
                            }
                        }
                    }
                    ev->mAppliedMask = mask;
                }
                return true;
            }
        }
    }
    return false;
}

// 0x00c21260: byte-exact, moved from match/slices/s00c21090/s00c21090.cpp.
typedef void* (__thiscall **FnPtr_c21260)(void*);
typedef void  (__thiscall **FnVoid_c21260)(void*);
void __cdecl EA_IO_ReadInt32(void* pStream, int* pValue, uint32_t n, int f);
void __cdecl CCurvePoint_Read(void* pStream, void* pPoint);

// @ 0x00c21260
void FUN_00c21260(void* pStream, cCurvePointVector* pVec)
{    struct LocalStream {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void v18() {}
        virtual void v1c() {}
        virtual void* v20() { return 0; }
    };

    cCurvePoint* pBeg = pVec->mpBegin;
    cCurvePoint* pEnd = pVec->mpEnd;
    void* pRet = FUN_00c0ff80((S_00c0ff80*)pEnd, (S_00c0ff80*)pEnd, (S_00c0ff80*)pBeg);
    pVec->FUN_00c144b0((cCurvePoint*)pRet, pVec->mpEnd);
    pVec->mpEnd -= (pEnd - pBeg);

    int nCount = 0;
    void* pReader = ((LocalStream*)pStream)->v20();
    void* pStream2 = (*(FnPtr_c21260)(*(char**)pReader + 0x18))(pReader);
    EA::IO::ReadInt32((EA::IO::IStream*)pStream2, &nCount, 1, 0);
    pVec->FUN_00c19aa0((uint32_t)nCount);

    for (uint32_t i = 0; i < (uint32_t)nCount; ++i) {
        cCurvePoint point;
        CCurvePoint_Read(pStream, &point);
        pVec->push_back(point);
    }

    (*(FnVoid_c21260)(*(char**)pStream + 0x1c))(pStream);
}

// 0x00c213d0: byte-exact, moved from match/slices/s00c21090/s00c21090.cpp.
typedef void  (__thiscall **FnVoidI_c213d0)(void*, int);
typedef bool  (__thiscall **FnBool_c213d0)(void*);
extern const float C_13f9428;   // milliseconds to seconds (0x013f9428)

// @ 0x00c213d0
void cSPCreatureBase::FUN_00c213d0(int nElapsed)
{
    mnF80 += (uint32_t)nElapsed;
    if (mbB63) {
        char* p = (char*)this;
        (*(FnVoidI_c213d0)(*(char**)p + 0xc8))(p, 1);
        return;
    }
    float f = (float)(uint32_t)nElapsed;
    f *= C_13f9428;
    ((cAgentOrderManager*)mpB48)->Tick(f);
    ((cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1cdd0(nElapsed);
    FUN_00c1aad0(nElapsed);
    char* loco = (char*)this + 0xc0;
    if ((*(FnBool_c213d0)(*(char**)loco + 0x58))(loco)) {
        uint8_t b = (uint8_t)((mnFA4 >> 5) & 1);
        ((cCreatureFactory*)this)->FUN_00c201a0((char)b, (void*)0xe55dc391, (void*)0x35052b7);
    }
    (*(FnVoidI_c213d0)(*(char**)this + 0x6c))(this, nElapsed);
    if (!mbB5E)
        ((C_s00c0_bd70*)this)->C200(f);
}

// @ 0x00c08350  (source: match/slices/s00c08350/s00c08350.cpp)
// @ 0x00c0acd0  (source: match/slices/s00c0acd0/s00c0acd0.cpp)
// @ 0x00c0bc20  (source: match/slices/s00c0acd0/s00c0acd0.cpp)
// @ 0x00c1a270  (source: match/slices/s00c1a270/s00c1a270.cpp)
// @ 0x00c1e750  (source in match/slices/s00c1e750/s00c1e750.cpp)
// @ 0x00c21260  (source: match/slices/s00c21090/s00c21090.cpp)
// @ 0x00c213d0  (source: match/slices/s00c21090/s00c21090.cpp)
// @ 0x00c214a0  (source in match/slices/s00c21090/s00c21090.cpp)
// @ 0x00c21bf0  (source: match/slices/s00c21090/s00c21090.cpp)

// @ 0x00c19e30
struct il2c_vc0_s00c19e30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c19e30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct il2c_vc2_s00c19e30 {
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
    virtual float s29();
};
struct il2c_vc3_s00c19e30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
extern "C" bool __cdecl FUN_00c19e30(int creature)
{
    int t1002;
    bool t1004;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1024;
    int t1025;
    float t16;
    int t1037;
    int t1038;
    bool t1044;
    bool t1052;
    t1002 = (int)((int)creature);
    char* il2c_so = (char*)(t1002) + 60;
    t1004 = false;
    if (((int)(*(int*)((il2c_so)))) != (int)0) {
        t1008 = (int)((il2c_vc0_s00c19e30*)(((int)(*(int*)((il2c_so))))))->s3((int)((int)(-828414407)));
        t1011 = (int)(t1008);
        if (t1011 != (int)0) {
            if (t1002 != (int)0) {
                if ((int)*(int*)((char*)(t1011) + 3756) >= (int)2) {
                    t1012 = (int)((int)g_15716d0);
                    t1013 = (int)(t1012 + t1002);
                    t1014 = (int)(t1011);
                    t1008 = (int)((cSPCreatureBase_s00c1_7350*)t1014)->CreateBodyEffect(0, t1012, t1013);
                    t1017 = (int)(t1008);
                    if (t1017 != (int)0) {
                        int v_l56[14];
                        t1018 = (int)((int)&v_l56);
                        ((XformMsg*)t1018)->XformMsg::XformMsg();
                        t1024 = (int)((int)&v_l56);
                        t1025 = (int)(t1017);
                        ((il2c_vc1_s00c19e30*)(t1025))->s8((int)(t1024));
                        t16 = (float)((il2c_vc2_s00c19e30*)((t1011 + (int)(192))))->s29();
                        (*(float*)&v_l56[4]) = t16;
                        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
                        t1037 = (int)((int)&v_l56);
                        t1038 = (int)(t1017);
                        ((il2c_vc3_s00c19e30*)(t1038))->s6((int)(t1037));
                        t1044 = true;
                        t1004 = (bool)(t1044);
                    }
                }
            }
        }
    }
    return t1004;
}
