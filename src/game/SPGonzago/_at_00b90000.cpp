// real functions defined elsewhere in src/game
namespace SP { class cPropertyList; }
namespace SP { bool GetFloatProperty(::SP::cPropertyList const*, unsigned int, float&); }
void* FUN_006bb5d0();
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }
namespace SP { class cGameNounManager; ::SP::cGameNounManager* NounManager(); }
namespace SP { class cPlanetModel; ::SP::cPlanetModel* PlanetModel(); }
namespace SP { class cTerraformingManager; ::SP::cTerraformingManager* TerraformingManager(); }
namespace SP { void* TribeRelationshipManager(); }
namespace SP { enum eGameMode; }
namespace SP { ::SP::eGameMode GetCurrentGameMode(); }
int FUN_00bef920(int);
// src/game/SPGonzago/_at_00b90000.cpp -- migrated from slice(s) s00b99ed0, s00b9f9b0, s00b9caa0, s00b9bed0, s00b981a0, s00b96180, s00b95160, s00b94150, s00b930c0, s00b91320, s00b8f230 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b90000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14659cc[];
extern "C" char g_14659e8[];

#include "game/types.h"
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl GetPropertyAsKey_006a1250(void* src, unsigned int id, void* out) throw(...);              // 0x006a1250
extern "C" void* __cdecl FUN_00b1f9c0(void* item);                                         // 0x00b1f9c0
#include <intrin.h>
#include <stddef.h>
#include <math.h>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "SP/cPlanetModel.h"
#include <stdlib.h>
#include "cSPTransform.h"
#include "SP/cTribe.h"
#include "SP/cTribeData.h"
#include "SP/cTerrainEditor.h"
#include <string.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/cGameData.h"
#include "SP/cSPIdentity.h"
#include <new>
#include "SP/cSpatialObject.h"
#include "SP/cCity.h"
#include "SPGonzago/ColonyCallees.h"
#include "SPGonzago/VectorOperators.h"
#include "SP/cCivilizationViews.h"
#include "SP/cEmpireViews.h"
#include "SP/cSpeciesProfile.h"
#include "EA/Allocator/GlobalOperators.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "SP/SPUILayoutHelpers.h"
#include "cSPVector3.h"
#include "EA/Messaging/Server.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/EditorAccessors.h"
#include "SP/EastlStandIns.h"
#define SPECIESMANAGERTYPES_NO_GLOBALS   // this file has its own Key and sMathRandom
#include "SP/SpeciesManagerTypes.h"
#include "SP/MathHelpers.h"
#include "SP/MathUtilities.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "SP/cCivData.h"
#include "SP/cVehicleData.h"
extern rw::math::fpu::Vector3Template<float,0> g_starPos;
extern EA::Random::RandomLinearCongruential gCityRandom;
extern const rw::math::fpu::Vector3Template<float,0> kZeroVec;
extern const unsigned int kDefaultUInt32Value;
extern "C" float g_fHalf;
extern float const g_f1470f1c;
extern float const g_13ec4b8;
extern float const kOne;
// definitions in other files that the local declarations below forward to
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const &, cQuat const &); } }
namespace SP { class cGameCameraController; }
namespace SP { SP::cGameCameraController * ActiveGameCamera(); }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
class cTerrainSphere_s00c7_5420 { public: int GetIndex(); };
namespace Ns00ae2e20 { class Sim { public: void ReseedTimers(float *); void SetTimer(char); }; }
class VarMap_s00b2f870 { public: float GetVar(char const *); void SetVar(char const *, float); };
class FixedPool { public: void init(unsigned char *, unsigned int, unsigned int, unsigned int, unsigned int); };
namespace SP { class tMarkerNode_s00ae3ed0 { public: void ReleaseMarkerNode(); }; }
class FeedbackMgr { public: int ClassifyById(unsigned int); };
class PlanetObj { public: unsigned int AllocID(char); };
namespace SP { class cHerd_s00c6_a550 { public: void SpawnAnimalsIfUnderfilled(); void SetEnabled(unsigned char); void* GetProfileForGeneration(unsigned int); }; }

namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern wchar_t gEmptyString16[];
struct V3_;
struct RefObj3;
struct City;
struct Quat;
struct Req;
struct cSPVector3;
City * CreateCivCity(Req *, cSPVector3 *, Quat *);
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; }
namespace s00b2a8d0 { void SwapRefs(s00b2a8d0::AutoRef_s00b2a8d0 *, s00b2a8d0::AutoRef_s00b2a8d0 *); }
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
unsigned int GetClassId(int, int);
struct WorldObject;
bool Func6fe50(WorldObject *);
void ShuffleSlots(int *, int *, void *);
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct UintArray;
class cCity_s00bf_4170;
class cTool;
struct CivObject;
struct PlanetRecord;
struct SVector3;
struct wstr;
namespace SP { struct cInt3; }
namespace eastl { struct rbtree_node_base; }
struct Sim { void FUN_00bd7f70(int* p2, float* p3); };                 // 0x00bd7f70, SPGonzago/_at_00bd70b0_b.cpp
struct cCommunityEditor {  // defined in SPGonzago/_at_00bf0000.cpp
    void ReduceCitiesOnPlanet(cCity_s00bf_4170*);  // 0x00bf4370
    void RebuildCityFromTerrainSphere();  // 0x00bf4eb0
    void CreateVehicleFromTerrainSphere();  // 0x00bf4fc0
};
struct VarMap {  // defined in SPEngine/SPArithmetica.cpp
    __forceinline float GetVar(char const* a0) { return ((::VarMap_s00b2f870*)this)->GetVar(a0); }  // 0x007f2590
};
struct cColorSet {  // defined in SPGonzago/_at_00b60000.cpp
    void LoadNames(wstr*);  // 0x00b6f380
};
struct cPlanetModel_s00b8_bb70 {  // defined in SPGonzago/SPPlanetModel.cpp
    bool FindClosestWater(SVector3 const*, float, SVector3*);  // 0x00b8bb70
};
struct SimSelf {  // defined in SPGonzago/_at_00bb0000.cpp
    int FUN_00bbe5f0(PlanetRecord*);  // 0x00bbe5f0
};
struct CStub {  // defined in SPGonzago/_at_00be0000.cpp
    void FUN_00befc40(CivObject*);  // 0x00befc40
    void FUN_00befd80(float, unsigned char);  // 0x00befd80
};
struct cTribe {  // defined in SPGonzago/SPTribe.cpp
    cTool* GetToolOfType(int);  // 0x00c8f6e0
};
namespace SP {
struct cCityData_s00fe_ff80 {  // defined in SPGonzago/SPPlanetSim.cpp
    void SetKey(SP::cInt3 const*);  // 0x00ff0430
}; }
namespace SP { void* CreateCityObject(rw::math::fpu::Vector3Template<float, 0> const*, void*); }  // 0x00bd9d70
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
int SP_WrapCubeFace(int, unsigned int*, unsigned int*, int*, int*, int*);  // 0x00684ca0
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
extern "C" int FUN_00ac8fa0(int*, int, int) throw(...);  // 0x00ac8fa0
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
namespace EA { namespace Text { namespace Typesetter { struct RunInfo; } } }
extern "C" EA::Text::Typesetter::RunInfo* do_copy_00edba80(EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*) throw(...);  // 0x00edba80
int* FUN_00c7ea30(int*, int*, int*);  // 0x00c7ea30
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0
int FUN_00bef920(int);  // 0x00bef920
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
using EA::Random::RandomLinearCongruential;

// The definitions the callers below name (each in the file that owns the address).
namespace EA { class Variant; }
struct Vec20B { Vec20B& operator=(const Vec20B& src); };                                   // 0x00473500
struct cSPNameGenerator_s005e_cf80 { void* GetName(void* out, unsigned int key); };       // 0x005ecf80
extern "C" void* NameGenerator() throw(...);                                               // 0x004010a0
extern "C" void* ObjectTemplateDB_0067cb40() throw(...);                                   // 0x0067cb40
extern "C" void QuaternionFromFacingAndUp_0069b600() throw(...);                           // 0x0069b600
extern "C" void UninitCopyRefs_00829110() throw(...);                                      // 0x00829110
struct cGameData_s006e_64f0 { float* GetPos(); };                                          // 0x006e64f0
void FUN_00685450(int a, int* b, int c, void* out);                                        // 0x00685450
struct ThiscallStub { int FUN_00ac0730(void* a, void* b); };                               // 0x00ac0730
struct Owner; struct Src;
void FUN_00accc30(Owner* o, Src* s);                                                       // 0x00accc30
extern "C" void FUN_00ace070() throw(...);                                                 // 0x00ace070
extern "C" void FUN_00b1e500() throw(...);                                                 // 0x00b1e500
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int a, int b, int c); }; }     // 0x00ae09b0
extern "C" void* FUN_00ae2ed0(void* self, char* triple) throw(...);                        // 0x00ae2ed0
struct RefObj3;
namespace Ns00ae3ed0 { struct tMarkerNode_s00ae3ed0 { tMarkerNode_s00ae3ed0* InitMarkerNode(); }; }  // 0x00ae4230
struct cStarRecordVector_s00ae_6970 { __declspec(noalias) void Destroy(); };                          // 0x00ae6970
struct Quat_b137d0;
struct cTerrainCameraController_b137d0 { void FUN_00b13bb0(Quat_b137d0* out, int blend); };// 0x00b13bb0
struct Global16Record; struct Global16Key_s00b97280; struct Global16Compare;
Global16Record* LowerBound16(Global16Record*, Global16Record*, const Global16Key_s00b97280&, Global16Compare);        // 0x00b952e0
struct Global16Range;
Global16Range FindRange16(Global16Record*, Global16Record*, const Global16Key_s00b97280&, Global16Compare);           // 0x00b96220
struct HeapHandle_b95160; struct HeapCompare_b95160; struct HeapRef; struct Cmp_b95fe0;
void HeapMake(HeapHandle_b95160*, HeapHandle_b95160*, HeapCompare_b95160);                                            // 0x00b95160
void PartialSort_b95fe0(HeapRef*, HeapRef*, HeapRef*, Cmp_b95fe0);                                                    // 0x00b95fe0
extern "C" void Shuffle4(void**, void**, EA::Random::RandomLinearCongruential*) throw(...);                           // 0x00b96130
unsigned int* FUN_00b96900(unsigned int*, unsigned int*, unsigned int*);                                              // 0x00b96900
int FUN_00b96940(int, int, int);                                                                                      // 0x00b96940
struct GameplayMarker_s00b94090;
extern "C" bool FUN_00b94090(void*, void*, int, int, int, GameplayMarker_s00b94090**, bool);                          // 0x00b94090
void* __cdecl FUN_00b94150(void*, void*, void*, char);                                                                // 0x00b94150
struct SelArg; class cSelf; struct cSpawnDefinition; class cSpawnPropertyList;
void FUN_00b96fa0(void* p);                                                                                              // 0x00b96fa0
void FUN_00b9a4d0(SelArg*);                                                                                           // 0x00b9a4d0
void __cdecl FUN_00b9c5b0(cSelf*);                                                                                    // 0x00b9c5b0
void __cdecl FUN_00b9c830(int, float*, float, int, int);                                                              // 0x00b9c830
int FUN_00b9d640(cSpawnDefinition*, const unsigned int&, int*, int*);                                                 // 0x00b9d640
void FUN_00b9d6d0(void*, cSpawnPropertyList*);                                                                        // 0x00b9d6d0
struct City; void FUN_00b9a8d0(City*, bool);                                                                          // 0x00b9a8d0
namespace mig_s00b97280 {
struct Rec34_s00b97280; struct Rec18_s00b97280; struct cSpot; struct Vec3_s00b97280;
Rec34_s00b97280* CopyConstruct34(Rec34_s00b97280*, Rec34_s00b97280*, Rec34_s00b97280*);                               // 0x00b97460
Rec18_s00b97280* CopyBackward18(Rec18_s00b97280*, Rec18_s00b97280*, Rec18_s00b97280*);                                // 0x00b97500
cSpot* CopyBackward34(cSpot*, cSpot*, cSpot*);                                                                        // 0x00b975a0
bool FUN_00b97720(Vec3_s00b97280*, const Vec3_s00b97280*, bool, float, float, float, float, float, float, float, float, float, float, int, int, int, bool);  // 0x00b97720
}
namespace mig_s00b99070 {
struct Vec3; struct CityDesc_s00b99070; struct cCity_s00b99070;
bool FUN_00b99070(Vec3*, unsigned char*);                                                                             // 0x00b99070
void FUN_00b992c0();                                                                                                  // 0x00b992c0
void* FindPlaceholder(unsigned int);                                                                                  // 0x00b993c0
void FUN_00b99530(unsigned char, unsigned int*, unsigned int);                                                        // 0x00b99530
void FUN_00b99760();                                                                                                  // 0x00b99760
cCity_s00b99070* CreateCity(CityDesc_s00b99070*);                                                                     // 0x00b998a0
}
namespace mig_s00b9aa10 { void FUN_00b9aa10(const void*, unsigned int*, unsigned int, unsigned int); }                // 0x00b9aa10
namespace mig_s00b9b090 {
struct CityInfo;
int FUN_00b9b090(const void*, unsigned int*, unsigned int, unsigned int, unsigned int);                               // 0x00b9b090
void FUN_00b9bb40(CityInfo*);                                                                                         // 0x00b9bb40
}
extern "C" int __cdecl FUN_00bebd00(int);                                                                             // 0x00bebd00
void FUN_00bfb8f0();                                                                                                  // 0x00bfb8f0
struct cStarRecord_s00bb_9af0 { bool TestFlag(unsigned int); };                                                       // 0x00bb9af0
struct Elem_bbf6c0;
void Sort_bbf6c0(Elem_bbf6c0*, Elem_bbf6c0*, bool (*)(const Elem_bbf6c0&, const Elem_bbf6c0&));                      // 0x00bbf6c0
struct SimSelf_s00bb_f630 { int FUN_00bbf730(const int*, float); };                                                   // 0x00bbf730
struct Any; struct Any_s00bd_81f0 { Any* Bd81f0(); };                                                                 // 0x00bd81f0
struct V3_;
struct ICivilization_s00be_bdd0 { void Fn_00bebdd0(const V3_&); };                                                    // 0x00bebdd0
struct cPlanet_s00c7_1000 { char* GetItems(); };                                                                      // 0x00c71000
struct ListProvider_s00c7_1010 { char* GetPtrList(); };                                                               // 0x00c71010
struct cPlanet_s00c8_30f0 { int FUN_00c710c0(); };                                                                    // 0x00c710c0
struct PlanetCls { void** FUN_00c73520(void**); };                                                                    // 0x00c73520
struct S_00c8e820 { unsigned int get(int) const; };                                                                   // 0x00c8e820
struct Tribe; void __fastcall Tribe_ReleaseRel(Tribe*);                                                               // 0x00c8e490
namespace SP { void* TribeModeStrategy(); }                                                                           // 0x00cd40b0

// ---- items of slice s00b8f230 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl GetPropertyAsKey_006a1250(void* src, unsigned int id, void* out) throw(...);              // 0x006a1250
extern "C" void* __cdecl FUN_00b1f9c0(void* item);                                         // 0x00b1f9c0
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
struct TreeNode {
  TreeNode* right;
  TreeNode* left;
  TreeNode* parent;
  int color;
  int k0;              // +0x10
  int k1;              // +0x14
  int k2;              // +0x18
  void* value;         // +0x1c
};
struct cPlantCargoInfo {
  void* vf0;                    // +0x00
  char pad0[4];
  void* vf1;                    // +0x08
  void* vf2;                    // +0x0c
  char pad1[0x70];              // +0x10 .. +0x7f
  int   f7c;                    // +0x7c
  int   f80;                    // +0x80
  int   f84;                    // +0x84
  int   f88;                    // +0x88
  int   f8c;                    // +0x8c
  float f90;                    // +0x90
  float f94;                    // +0x94
  float f98;                    // +0x98
  float f9c;                    // +0x9c
  int   fa0;                    // +0xa0
};
struct S {
  // Simulator::cPlantCargoInfo
  cPlantCargoInfo* FUN_00b8f690();                                          // 0x00b8f690
  cPlantCargoInfo* FUN_00b8f730(cPlantCargoInfo* other);                    // 0x00b8f730
  void  FUN_00b8f7f0(void** out);                                           // 0x00b8f7f0
  int   FUN_00b8f860();                                                     // 0x00b8f860
  void  FUN_00b8f9b0(int* out);                                             // 0x00b8f9b0
  char  FUN_00b8fa40(void* stream);                                         // 0x00b8fa40
  char  FUN_00b8fad0(void* stream);                                         // 0x00b8fad0
  char  IsAvailableInCurrentPlanet();                                                     // 0x00b8fb70
  int   FUN_00b8fbb0(void* src);                                            // 0x00b8fbb0
  void* FUN_00b8fdd0(void** out, TreeNode* pos, int* key);                  // 0x00b8fdd0
  void  FUN_00b8ff60();                                                     // 0x00b8ff60
  void* FUN_00b8ff90();                                                     // 0x00b8ff90
  void* FUN_00b8ffd0(char del);                                             // 0x00b8ffd0
  void* FUN_00b90010(void* key);                                            // 0x00b90010
  void  FUN_00b900a0(void* speciesProfile);                                 // 0x00b900a0
  void* FUN_00b90410(void* key);                                            // 0x00b90410
};
// ---- items of slice s00b8f230 end

// ---- items of slice s00b91320 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned char g_cubeAxes[];                           // @ 0x1465948: 4 bytes per face pair
struct Vec3 { float x, y, z; };
void __cdecl CubeWrap3(int n, int* face, int* x, int* y);          // @ 0x6906f0 (FUN_00b906f0)
struct Region {
  char valid;       // +0
  char face;        // +1
  short y0;         // +2
  short y1;         // +4
  short x0;         // +6
  short x1;         // +8
  short pad;        // +0xa
  int area;         // +0xc
};
struct Cell {
  Region* owner;    // +0
  unsigned int flags;  // +4
  float mDistance;     // +8  distance between terrain and nearest marked cell, negative until measured
};
struct CellCoord { int x, y, face; };
class cCubeGrid {
public:
  char pad0[8];
  void** mRegionsBegin;  // +0x08
  void** mRegionsEnd;    // +0x0c
  char pad10[0x14];
  int mN;                      // +0x24 cells per face edge
  char pad1[4];
  unsigned short* mHeights;    // +0x2c
  char pad2[4];
  Cell* mCells;                // +0x34
  int mStrideA;                // +0x38
  int mStrideB;                // +0x3c
  char pad3[4];
  float mScale;                // +0x44
  int mBase;                   // +0x48
  float mBias;                 // +0x4c

  bool IsCellFree(int idx, int face, int x, int y);   // @ 0xb907f0
  Cell* GetCell(int face, int x, int y);              // @ 0xb90750
  bool CheckCell(int face, int x, int y);
  void MarkSphere(const Vec3* dir, float radius, unsigned int flag);
  void MarkSpheres(const Vec3* dir, float radius0, float radius1, float radius2);
  void GrowRegion(const CellCoord* seed, Region* r);
  float GetHeight(const int* p);
  bool GetCellDir(unsigned int mask, int face, int x, int y, Vec3* out);
  bool ContinentLargerThan(unsigned int position, unsigned int limit);   // @ 0xb92280
  float DistanceToCell(const int* cell, const cSPVector3& position);
  bool IsCellInRange(unsigned int mask, const int* cell, float minDistance, float maxDistance, unsigned int minContinent);   // @ 0xb95900

  // wrap (face,x,y) onto the cube
  static __forceinline void WrapCell(int n, int& face, int& x, int& y) {
    do {
    } while (SP_WrapCubeFace(n, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0));
  }
  __forceinline unsigned int CellsPerEdge() const { return mN; }
  __forceinline int CellIndex(int face, int x, int y) const { return (face * CellsPerEdge() + y) * CellsPerEdge() + x; }
  __forceinline Cell& CellAt(int face, int x, int y) {
    WrapCell(mN, face, x, y);
    return mCells[CellIndex(face, x, y)];
  }
  __forceinline bool Owned(int face, int x, int y) { return CellAt(face, x, y).owner != 0; }
  __forceinline bool Open(int face, int x, int y) {
    WrapCell(mN, face, x, y);
    return IsCellFree(CellIndex(face, x, y), face, x, y);
  }
};
extern cCubeGrid gPlanetGrid;   // 0x0156c060
struct PlanetModel {
  char pad[0x64];
  unsigned char* mFlags;  // +0x64
  int Lookup(unsigned int a);        // @ 0xb88590
  unsigned int Count(int idx);       // @ 0xb7ea00
};
PlanetModel* GetPlanetModel();  // @ 0xb3d350
// ---- items of slice s00b91320 end

// ---- items of slice s00b930c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
__forceinline void* SP_PlanetModel() { return ::SP::PlanetModel(); }                       // 0x00b3d350
__forceinline void* SP_NounManager() { return ::SP::NounManager(); }                       // 0x00b3d300
__forceinline void* SP_StarManager() { return ::SP::StarManager(); }                       // 0x00b3d2a0
__forceinline void* SP_TerraformingManager() { return ::SP::TerraformingManager(); }       // 0x00b3d430
extern "C" __forceinline void* Rotate(void* out, void* vec, void* quat) { return ((void* (__cdecl*)(void*, void*, void*))&::mig59acb0::port59aed0::Rotate)(out, vec, quat); } // 0x0059aed0
extern "C" void* FUN_00bd8750(void* out, void* pos);             // 0x00bd8750
extern "C" int   FUN_00ae2e40(int* self, int* stream);           // 0x00ae2e40
extern "C" int   EA_IO_WriteUint32(void* s, void* p, int n, int z); // 0x0093aa70
extern "C" void* DefaultVector3() throw(...);                                 // 0x006bb5e0
extern "C" int   FUN_00b90b10(int* arr, int top, int index, int* elem,
                              float kx, float ky, float kz);      // 0x00b90b10
extern "C" char  FUN_00b931c0(void* self, int type, int id);     // 0x00b931c0
extern "C" void  FUN_00b93a90(int* arr, int top, int end, int start,
                              int* elem, float kx, float ky, float kz); // 0x00b93a90
extern "C" void  FUN_00b93cc0(int* arr, int* slot, float fx, float fy, float fz); // 0x00b93cc0
extern "C" float FUN_00b93dc0(void* self, int mode);             // 0x00b93dc0
struct ScenarioSource_b93f40;
extern "C" void  FUN_00b93f40(void* pos, ScenarioSource_b93f40* source, int p3, int p4);// 0x00b93f40
extern "C" __declspec(dllimport) int __cdecl msvcr90_rand();     // 0x013cc560 imported rand
float DAT_01465960 = 70.0f;      // 70.0f
float DAT_01465984 = 3.402823466e+38f;      // FLT_MAX
float DAT_014659c8 = 55.0f;      // 55.0f
float DAT_01465a04 = 48.5f;      // 0x42420000
float DAT_01465a08 = 65.573f;      // 0x42832560
extern float DAT_01488874;      // 0.1f
extern float DAT_013eecd8;      // 20.0f
extern float DAT_0168894c;      // direction vector base
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct NounManagerStub {
    void FUN_00b225d0_RemoveNoun(int noun);                             // 0x00b225d0
    int  FUN_00b21000(int type, int id);                               // 0x00b21000
    int  FUN_00b23650(int type, int id, void* o1, void* o2, void* o3);  // 0x00b23650
};
struct StarManagerStub { int FUN_00ba6d80(u32 id); };                    // 0x00ba6d80
struct BannerStub      { __forceinline char FUN_00bb9af0(int flag) { return ((cStarRecord_s00bb_9af0*)this)->TestFlag(flag); } };   // 0x00bb9af0
struct TerraformStub   { };                       // 0x00bbe5f0
struct PlayerObj       { int GetItemType(); };                          // 0x00ff35d0
struct ArrayStub       { void FUN_00ff2d50(int index, int array); };      // 0x00ff2d50
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float* pos); };   // 0x00b7e3e0, SPPlanetModel.cpp
namespace rw { namespace math { namespace fpu { template<class T, int N> class QuaternionTemplate; } } }
struct Vec3;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float FUN_ec50();   // 0x00b7ec50
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a);   // 0x00b7f190
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a, const Vec3* b);   // 0x00b7f250
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation_2(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a, const Vec3* b);   // 0x00b7f1f0
};
struct PlanetModelStub {
    void* FUN_00b815a0(void* out, void* pos);                            // 0x00b815a0 ret 8
    __forceinline bool FUN_00b7e3e0(float *pos) { return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0(pos); }   // 0x00b7e3e0 ret 4
    __forceinline void* FUN_00b7f250(void* out, void* pos, void* up) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const Vec3*)pos, (const Vec3*)up); }   // 0x00b7f250 ret 0xc
    __forceinline void* FUN_00b7f190(void* out, void* pos) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const Vec3*)pos); }   // 0x00b7f190 ret 8
    char  FUN_00b8bb70(int handle);                                      // 0x00b8bb70 ret 4
};
struct Sub34 {
virtual int v00();
virtual int v04();
virtual int v08();
virtual int v0c();
virtual int v10();
virtual int v14();
virtual int v18();
virtual int v1c();
virtual int v20();
virtual int v24();
virtual int v28();
    virtual int v2c(float range, float* out);   // 0x2c
virtual int v30();
virtual int v34();
    virtual int v38(void* pos);                 // 0x38
    virtual int v3c(void* quat);                // 0x3c
    virtual int v40();
};
struct ElemArray {
    __forceinline int* FUN_00c71000() { return (int*)((cPlanet_s00c7_1000*)this)->GetItems(); }   // 0x00c71000
    __forceinline int FUN_00c710c0() { return ((cPlanet_s00c8_30f0*)this)->FUN_00c710c0(); }   // 0x00c710c0
    int  FUN_00c71030(int index);                                        // 0x00c71030 ret 4
};
struct IPos          { float* FUN_00572590(); };                         // 0x00572590
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
using SP::sMathRandom;
typedef void (__thiscall *TCV)(void*);                                   // ret 0
typedef char (__thiscall *TCC_k2)(void*, int, void**);                   // (key, out) ret 8
typedef char (__thiscall *TCC_3v)(void*, void*, void*, void*);           // (a, b, out) ret 0xc
typedef int  (__thiscall *TCI_p)(void*, int);                            // (arg) ret 4
typedef int  (__thiscall *TCI_fp)(void*, float, void*);                  // (float, out) ret 8
typedef void (__thiscall *TCV_III)(void*, int, int, int);                // ret 0xc
extern u8    DAT_015d9c70;
struct ScenarioRecord {
    int mField0;        // +0x00
    int mField4;        // +0x04
    int mNoun;          // +0x08  noun + 0x504 is the stream target
    u8  mFlag;          // +0x0c
    u8  pad0d; u8 pad0e; u8 pad0f;
};
struct StreamAPI {
virtual int v00();
virtual int v04();
virtual int v08();
virtual int v0c();
virtual int v10();
virtual int v14();
    virtual int GetStream();                                // +0x18
    virtual int v1c();
    virtual int GetSubStream();                             // +0x20
};
ScenarioRecord* DAT_0168890c = 0;    // 0x0168890c begin
ScenarioRecord* DAT_01688910 = 0;    // 0x01688910 end
static int RoundEven(float x)
{
    if (x >= 4194304.0f || x <= -4194304.0f)
        return (int)x;                  // |x| >= 2^22: no roundable fraction at this scale
    float m = 12582912.0f;              // 1.5 * 2^23: forces round-to-nearest-even
    x = (x + m) - m;
    return (int)x;
}
struct FloatPairCtorA {
    FloatPairCtorA* FUN_00b93810(float a, float b);
};
struct FloatPairCtorB {
    FloatPairCtorB* FUN_00b93840(float a, float b);
};
struct Weighted {
    void FUN_00b93870(int, int, int);
};
struct Float3 { float x, y, z; };
typedef char (__thiscall *TC_Char_IPtr)(void*, int, int*);
struct BucketNode {                  // hash chain node: key at +0, next at +0x40
    uint32_t    mKey;
    uint8_t     mPad04[0x3c];
    BucketNode* mpNext;
};
struct BucketArray {
    uint32_t     mWord0;                // +0x00
    BucketNode** mpBuckets;             // +0x04
    uint32_t     mnBucketCount;         // +0x08
    uint8_t      mPad0c[0x10];          // +0x0c
    void*        mpFreeList;            // +0x1c
    uint32_t     mWord20;               // +0x20
    void*        mpPoolBegin;           // +0x24
    void*        mpPoolEnd;             // +0x28
    uint32_t     mWord2c;               // +0x2c
    void*        mpBucketEnd;           // +0x30 (inline bucket buffer)
    BucketNode** FUN_00b93980(int buckets);      // 0x00b93980 allocate
    void FUN_00b939f0(int buckets);
};
// ---- items of slice s00b930c0 end

// ---- items of slice s00b94150 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_169ca74 = 0;                                  // 0x169ca74
extern float g_identityMatrix;                           // 0x1688924  Matrix33 const
float g_1688948 = 0.0f;                                  // 0x1688948  RandomRange hi
int g_1465a0c[10] = { 1, 2, 3, 4, 6, 5, 7, 8, 9, 10 };                              // 0x1465a0c  tool type ids
float g_1465968 = 32.0f;                                  // 0x1465968  20.0f
extern "C" void* __cdecl FUN_00c93160(void*, int, int, int, int, int);   // 0xc93160
void  __cdecl operator_delete_(void*);                   // 0xf47380
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };   // 0x004e3e10, SPGonzago/SPStarManager.cpp
namespace mig_s00b90480 { bool FUN_00b90cb0(float* pos, float r); }
using mig_s00b90480::FUN_00b90cb0;                                      // 0xb90cb0
struct cSPTransformOps {
  char raw[0x40];
};
struct cPlanetModel {
  char raw[0x400];
  float* FUN_00b7ee70(void* dest, void* src);            // 0xb7ee70
  char   FUN_00b832d0(float* pos, float v);              // 0xb832d0
  void*  FUN_00b81a40(void* dest, void* src);            // 0xb81a40
  __forceinline void* BuildSurfaceOrientation(void* dest, void* src) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)dest, (const Vec3*)src); }   // 0xb7f190
  __forceinline void* BuildSurfaceOrientation2(void* out, void* pos, void* dir) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const Vec3*)pos, (const Vec3*)dir); }   // 0xb7f250
  Vec3* GetNormalAt(Vec3* out, const Vec3* pos);         // 0x00b7e3b0
};
struct cTribeBase {
  char raw[0x200];
  void  ReserveToolsSlots(int n);                        // 0xc998c0
};
struct ListProvider {
  __forceinline void GetList(void* out) { ((PlanetCls*)this)->FUN_00c73520((void**)out); }   // 0xc73520
  __forceinline void* GetPtrList() { return ((ListProvider_s00c7_1010*)this)->GetPtrList(); }   // 0xc71010
};
struct Range { int* begin; int* end; };                  // {begin,end} pair
struct UintArray { UintArray* Self(); };                      // 0x572590
struct Elem {
};
struct M3Op { void Assign(const void* src); };           // 0x41cb40
typedef void  (__thiscall *FnVoid)(void*);
typedef void* (__thiscall *FnPtr)(void*);
typedef void  (__thiscall *FnVoidP)(void*, void*);
static inline FnVoid   VtV(void* o, int off) { return *(FnVoid*)  (*(char**)o + off); }
static inline FnPtr    VtP(void* o, int off) { return *(FnPtr*)   (*(char**)o + off); }
static inline FnVoidP  VtVP(void* o, int off){ return *(FnVoidP*) (*(char**)o + off); }
struct VBaseA {
  virtual ~VBaseA() {}
  int m4;
  VBaseA() : m4(0) {}
};
struct CA : VBaseA {
  float mLo;              // +0x08
  float mHi;              // +0x0c
  CA(float lo, float hi);
  void funcAC0(const ::cSPTransform& source, ::cSPTransform& first, ::cSPTransform& second); // 0xb94ac0
  void funcBE0(const ::cSPTransform& source, ::cSPTransform& first, ::cSPTransform& second); // 0xb94be0
  void funcDE0(const ::cSPTransform& source, ::cSPTransform& first, ::cSPTransform& second); // 0xb94de0
};
template <class T> struct Ref {
  T* mp;
  Ref() : mp(0) {}
  ~Ref() { if (mp && *(int*)((char*)mp - 4) != 0) operator_delete_(mp); }
};
struct VBaseB {
  virtual ~VBaseB() {}
  int m4;
  VBaseB() : m4(0) {}
};
struct Sub_00acf230 : VBaseB {
  Ref<void>  m8;          // +0x08
  void*      mC;          // +0x0c
  void*      m10;         // +0x10
  char       pad14[8];    // +0x14
  Ref<void>  m1c;         // +0x1c
  void*      m20;         // +0x20
  void*      m24;         // +0x24
  Sub_00acf230();
  ~Sub_00acf230();
};
// ---- items of slice s00b94150 end

// ---- items of slice s00b95160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13f09b4[];           // 0x13f09b4 ("Simulator")
extern void __stdcall SwapRefs(void* a, void* b);   // 0xb2af00
extern void* g_vtbl_1465a58;    // 0x1465a58
extern "C" char g_13ec458[];    // 0x13ec458
extern "C" int __stdcall SP_WrapCubeFace(int face, unsigned int* a, int* b, int* c, int d, int e); // 0x684ca0
extern "C" void __stdcall SP_GridFaceTransform(int* a, int* b, int* c);                            // 0xb906f0
extern "C" unsigned int __stdcall SP_GridFaceMask(int a, int b, int c);                            // 0xb907a0
int g_156c084int = 128;   // 0x156c084
extern int g_156c060;   // 0x156c060
extern void* __stdcall SP_CellRecord(int face, int x, int y);  // 0xb90750
typedef void* (__thiscall* Thiscall0)(void*);
typedef void* (__thiscall* Thiscall2)(void*, int, int);
inline void HandleAddRef(void* p)
{
    if (p) {
        void** vt = *(void***)p;
        ((Thiscall0)vt[0xbc / 4])(p);
    }
}
inline void HandleRelease(void* p)
{
    if (p) {
        void** vt = *(void***)p;
        ((Thiscall0)vt[0xc0 / 4])(p);
    }
}
struct Elem16 {
    unsigned int key;    // +0x00
    unsigned int sub;    // +0x04
    char pad[8];         // +0x08
};
struct RbNode {
    RbNode* left;      // +0x00
    RbNode* right;     // +0x04
    RbNode* parent;    // +0x08
    unsigned char color; // +0x0c
    char pad[3];
    unsigned int key;  // +0x10
};
struct ContentValidationSummarizer {
    void* vtable;          // +0x00
    char pad0[4];
    void* m8;              // +0x08
    char pad1[0x10];
    void* m1c;             // +0x1c

    void* Destroy(unsigned char freeFlag);
};
struct Vec16 {
    char* begin;   // +0x00
    char* end;     // +0x04
    char* cap;     // +0x08

    void Realloc(unsigned int n);
};
// eastl::hashtable iterator: the node and its bucket
struct HashTableIter {
    void*  mpNode;
    void** mpBucket;
    HashTableIter(void* pNode, void** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    HashTableIter(void** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    HashTableIter(const HashTableIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
struct HashTable {
    char pad0[4];
    void** buckets;   // +0x04
    unsigned int count; // +0x08

    HashTableIter Find(const unsigned int* key);
    struct Key { unsigned int a, b; };
    static void* DoFindNode(void* pNode, const Key& key) {
        if (pNode) {
            const Key k = key;
            do {
                if (k.a == *(unsigned int*)pNode && k.b == *(unsigned int*)((char*)pNode + 4))
                    return pNode;
                pNode = *(void**)((char*)pNode + 0x40);
            } while (pNode);
        }
        return 0;
    }
};
struct TerrainGrid {
    char  pad0[0x24];
    int   m_res;          // +0x24
    char  pad1[0x0c];
    void* m_faces;        // +0x34
    char  pad2[0x14];
    float m_cellScale;    // +0x4c

    bool  RingSearch(unsigned int mask, int face, int x0, int x1, int y0, int y1,
                     int maxR, int lim, float* dir); // 0xb95630
    bool  MarkSphere(unsigned int mask, int face, int x, int y, float* dir); // 0xb920b0
    __forceinline unsigned int CellFlags(unsigned int mask, int f, int x, int y) {
        int n = m_res;
        int c = y;
        int b = x;
        int a = f;
        do {
        } while (SP_WrapCubeFace(n, (unsigned int*)&a, (unsigned int*)&b, &c, 0, 0));
        return ((unsigned int*)((char*)m_faces + 4))[((a * m_res + c) * m_res + b) * 3] & mask;
    }
};
// ---- items of slice s00b95160 end

// ---- items of slice s00b96180 begin (TODO(rewrite): local stubs, replace by canonical classes)
int DAT_01688888 = 0;
int DAT_01688884 = 0;
float DAT_01688880 = 0.0f;
float DAT_0168887c = 0.0f;
extern char  DAT_01688890;
extern "C" char kEastlAllocFile[];
#pragma warning(disable: 4100)
typedef unsigned int uint;
typedef unsigned char undefined1;
typedef unsigned int undefined4;
#define ROUND(x) ((int)((x) + 0.5f))
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* header, unsigned isLeft) throw(...);
int FUN_00b95340(int a, int b, void* c, undefined4 d);
int FUN_00b952e0(int a, int b, void* c, undefined4 d);
void* VectorInsert(void* dst, void* src, unsigned n);
void DoNukeSubtree(void* node);
void LoadArithmeticaFile(unsigned a, unsigned b, void* p);
float FUN_ec50();
void FUN_007f2500();
void FUN_007f1d90();
int  cTribeData_ctor(void* p, int a, int b);
void FUN_00b8ef00(int a);
int  FUN_00ff34c0(float f);
int  FUN_00ff1cb0();
void FUN_00bfc460(int a);
void FUN_00ff0380(int a);
void FUN_00ff2c70(void* p);
void FUN_00b8eec0(void* p);
int  FUN_00b8d8f0(int a);
__forceinline void FUN_00b3d2a0(int a) { ((void (__cdecl*)(int))&::SP::StarManager)(a); }   // 0x00b3d2a0
void FUN_00ba6d80(int a);
char FUN_00bb9af0(int a);
int  FUN_00ff3440();
void* BioProtectorSort_op();
int  cGameNounManager_GetAvatar(void* mgr);
void rw_SList_SetElementSize(void* list, int a);
int  FUN_00ba9370(int a);
void FUN_00c352f0(void* p);
void FUN_00ff3190(void* p);
void VideoEncoder_Jpeg_SetWidth(void* p, int w);
int  FUN_00885c90();
int* FUN_00c71000();
int  FUN_00c71030(int i);
int  FUN_00ff0df0(void* g, int a, int b);
void FUN_00ff2d20(int a);
struct VideoEncoder_Jpeg { char pad0[0x18]; float mFramesPerSecond; };
struct ContinentPair { int mKey; int mValue; };
struct S96180NodeBase { S96180NodeBase* mpLeft; S96180NodeBase* mpRight; S96180NodeBase* mpParent; int mColor; };
struct S96180Node : S96180NodeBase { ContinentPair mValue; };
struct RBTreeIterator { S96180Node* mpNode; };
struct ContinentMap { int mCmp; S96180NodeBase mHeader; int mSize; RBTreeIterator fn(const ContinentPair* param_3, int unused); };
// helpers for 0x00b96360 (port of the slice's port_00b96360 block)
namespace port_00b96360 {
struct Item { int mnData[15]; };
struct ForwardTag { ForwardTag() {} };
struct ResultIterator {
    Item* mpItem;
    ResultIterator(Item* p) : mpItem(p) {}
};
ResultIterator __cdecl UninitializedCopyItems(const Item* pFirst, const Item* pLast, Item* pDest, ForwardTag tag);          // 0x00b3f260
extern "C" Item* __cdecl FUN_00ac2130(Item* pFirst, Item* pLast, Item* pDest);                                                    // 0x00ac2130
Item* __cdecl Copy(const Item* pFirst, const Item* pLast, Item* pDest);                                                     // 0x00ac4360
extern "C" Item* __cdecl FUN_00ac4470(const Item* pFirst, const Item* pLast, Item* pDestEnd);                                          // 0x00ac4470
static inline Item* UninitializedCopy(const Item* pFirst, const Item* pLast, Item* pDest)
{
    const ResultIterator result(UninitializedCopyItems(pFirst, pLast, pDest, ForwardTag()));
    return result.mpItem;
}
static inline Item* UninitializedMovePointers(Item* pFirst, Item* pLast, Item* pDest)
{
    Item* const pResult = FUN_00ac2130(pFirst, pLast, pDest);
    return pResult;
}
}  // namespace port_00b96360
struct S96360 {
    port_00b96360::Item* mpBegin;
    port_00b96360::Item* mpEnd;
    port_00b96360::Item* mpCapacity;
    void fn(int param_2, int param_3, int param_4, int allocator);
};
struct S965d0 { unsigned fn(unsigned param_2, unsigned param_3); };
struct S96600 { void fn(undefined4* param_2, undefined4* param_3); };
struct S96710 { void fn(undefined4* param_2, undefined4* param_3); };
struct NodeIter_s00b96820 { int mpNode; NodeIter_s00b96820(int node) : mpNode(node) {} };
struct S96820 { NodeIter_s00b96820 fn(int hint, const uint* key, char forceLeft); };
struct S96560 { void ctorFrom(const void* src); };
struct SRBTree { };
struct S96f40 { void Notify(int n); };
struct S970c0 { int fn(undefined4 param_2); };
struct S97140 { int fn(undefined4* param_2, undefined4* param_3); };
struct Vec4f { float a, b, c, d; };
struct Elem97240 { Vec4f v; char b; int i; };
struct S97240 { undefined4* fn(undefined4* param_2); };
// ---- items of slice s00b96180 end

// ---- items of slice s00b981a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "eastl/sort.h"
#include "SP/cPlanetRecord.h"
struct cRegion {               // size 0x18
    u8    mbDone;              // +0x00 (0 = dead / not a region any more)
    char  mFace;               // +0x01
    short mRowMin;             // +0x02
    short mRowMax;             // +0x04
    short mColMin;             // +0x06
    short mColMax;             // +0x08
    short pad0a;
    int   mArea;               // +0x0c
    u8    mSide[4];            // +0x10 flags OR'ed from the cells left / above / right / below
    u8    mbAnySide;           // +0x14 (cleared together with mSide)
    u8    pad15[3];
};
struct cCell { cRegion* mpRegion; u8 mFlag; u8 pad05[3]; u32 pad08; };   // size 0xc
typedef char (__cdecl* RegionPred)(const cRegion*, const cRegion*);
static inline cRegion** FindDeadRegion(cRegion** first, cRegion** last)
{
    while (first != last && (*first)->mbDone != 0)
        ++first;
    return first;
}
static inline cRegion** CopyLiveRegions(cRegion** first, cRegion** last, cRegion** result)
{
    for (; first != last; ++first) {
        if ((*first)->mbDone != 0) {
            *result = *first;
            ++result;
        }
    }
    return result;
}
static inline cRegion** RemoveDeadRegions(cRegion** first, cRegion** last)
{
    first = FindDeadRegion(first, last);
    if (first != last) {
        cRegion** i = first;
        return CopyLiveRegions(++i, last, first);
    }
    return first;
}
__forceinline void SortRegions(cRegion** first, cRegion** last, RegionPred pred) { ((void (__cdecl*)(cRegion**, cRegion**, RegionPred))&::Sort_bbf6c0)(first, last, pred); }        // 0xbbf6c0
void __cdecl introsort(void** first, void** last, int depth, char (__cdecl* pred)(int, int));   // 0xd53940
namespace mig_s00b90480 { void FUN_00b909f0(int*, int*, char (*)(int, int)); }
__forceinline void insertion_sort(cRegion** first, cRegion** last, RegionPred pred) { ((void (__cdecl*)(cRegion**, cRegion**, RegionPred))&mig_s00b90480::FUN_00b909f0)(first, last, pred); }   // 0xb909f0
bool __cdecl RegionLess(const cRegion* a, const cRegion* b);   // 0xb90730
static __forceinline cRegion** CopyRegions(cRegion** first, cRegion** last, cRegion** result)
{
    return (cRegion**)memcpy(result, first, (char*)last - (char*)first) + (last - first);
}
typedef cRegion* RegionPtr;
static __forceinline void DestroyRegions(RegionPtr* first, RegionPtr* last)
{
    for (; first < last; ++first)
        first->~RegionPtr();
}
struct cSpotGrid {
    u32 pad00[2];
    cRegion** mpRegionBegin;    // +0x08
    cRegion** mpRegionEnd;      // +0x0c
    u32 pad10[5];
    int mnSize;                 // +0x24
    u32 pad28[3];
    cCell* mpCells;             // +0x34

    void FinishRegions();                                                  // 0xb983b0

    static __forceinline void WrapCell(int size, int& face, int& col, int& row)
    {
        while (SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&col, &row, 0, 0))
            ;
    }
    __forceinline cCell& CellAt(int face, int col, int row)
    {
        WrapCell(mnSize, face, col, row);
        return mpCells[(face * mnSize + row) * mnSize + col];
    }
    __forceinline void EraseRegions(cRegion** first, cRegion** last)
    {
        cRegion** const position = CopyRegions(last, mpRegionEnd, first);
        DestroyRegions(position, mpRegionEnd);
        mpRegionEnd -= last - first;
    }
};
struct Entry { u32 k0, k1, v2, v3; };   // 16 bytes
struct Key   { u32 m0, m1, m2; };       // 12 bytes (EA::ResourceMan::Key)
class Node;
struct VecAutoRef { VecAutoRef* assign(const VecAutoRef& src); };   // 0x01011cc0
class ChildVector {
public:
    void** mpBegin;      // +0x00
    void** mpEnd;        // +0x04
    void** mpCap;        // +0x08
    u32    mPad0c;       // +0x0c
    u32    mPad10;       // +0x10
    u32    mSize;        // +0x14
    void*  mInline[8];   // +0x18

    u32  AllocFlagBefore() const { return ((const u32*)mpBegin)[-1]; }
};
struct NodeKey { u32 m0, m1; };
class Node {
public:
    union { NodeKey mKey; Node* mpFreeNext; };   // +0x00
    ChildVector mChildren;                      // +0x08
    Node* mpNext;                               // +0x40
};
struct NodeSource {
    NodeKey mKey;
    ChildVector mChildren;
};
struct InsertResult {
    Entry* mpPos;
    bool   mbInserted;
    char   mPad05[3];
};
__forceinline void* FUN_00b952e0(Entry* first, Entry* last, const Entry* value, u32 flag) { return ((void* (__cdecl*)(Entry*, Entry*, const Entry*, u32))&::LowerBound16)(first, last, value, flag); }   // 0xb952e0
static const char kAllocFile_s00b9_81a0[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
void* operator_new(void* allocator, const char* name, int a, int b, const char* file, int line);  // 0xf473a0
class cSpawnTable {
public:
    Entry* mpBegin;      // +0x00
    Entry* mpEnd;        // +0x04
    Entry* mpCap;        // +0x08
    u32    mPad0c;       // +0x0c
    u32    mPad10;       // +0x10
    bool   mbFlag;       // +0x14
    u8     mPad15[7];    // +0x15
    Node*  mpFreeList;   // +0x1c
    u32    mPad20;       // +0x20
    Node*  mpPoolBegin;  // +0x24
    Node*  mpPoolEnd;    // +0x28
    void*  mpAllocator;  // +0x2c
    Node*  mpSentinel;   // +0x30

    __forceinline void Realloc(u32 n) { ((Vec16*)this)->Realloc(n); }   // 0x00b95ef0
    __forceinline Entry* erase(Entry* first, Entry* last)
    {
        copy_705250((const Quad16*)last, (const Quad16*)mpEnd, (Quad16*)first);
        mpEnd -= last - first;
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline Entry* InsertAt(Entry* pos, const Entry* e) { return (Entry*)((S97140*)this)->fn((undefined4*)pos, (undefined4*)e); }   // 0x00b97140
    __forceinline void InsertShift(Entry* pos, const Entry* e) { ((S96710*)this)->fn((undefined4*)pos, (undefined4*)e); }   // 0x00b96710
    InsertResult* Insert(InsertResult* out, const Entry* e);  // 0x00b98230
    Node* AllocNode(const NodeSource* src);                   // 0x00b98270
    void DestroyBuckets(Node** buckets, u32 count);           // 0x00b982e0
};
extern cSpawnTable g_SpawnTable;   // 0x0168890c
class SpUIntVector {
public:
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;
    void DoInsertValue(u32* pos, const u32& value);   // 0x004558a0

    __forceinline u32  size() const  { return (u32)(mpEnd - mpBegin); }
    __forceinline u32* begin() const { return mpBegin; }

    __forceinline void PushDefault(const u32& value)
    {
        if (mpEnd < mpCap)
        {
            u32* p = mpEnd++;
            if (p)
                *p = value;
        }
        else
        {
            DoInsertValue(mpEnd, value);
        }
    }
};
class U32Vector {
public:
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;
    __forceinline void DoInsertKey4(u32* pos, const u32& value) { ((::S96600*)this)->fn((undefined4*)pos, (undefined4*)&value); }    // 0x00b96600

    __forceinline void PushDefault(const u32& value)
    {
        if (mpEnd < mpCap)
        {
            u32* p = mpEnd++;
            if (p)
                *p = value;
        }
        else
        {
            DoInsertKey4(mpEnd, value);
        }
    }
};
class cChildList {
public:
    u32 mPad00[2];          // +0x00
    SpUIntVector mValues;  // +0x08
    u32 mPad14[2];          // +0x14
    U32Vector mObjects;     // +0x1c
    u32 mPad28[2];          // +0x28
    u32 mTotal;             // +0x30

    void Add(u32 value, u32 object);
};
struct Destroyable {
    virtual void v00();
    virtual void v01();
};
class IOStream {
public:
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
    virtual void* GetStream();                 // +0x18
};
class IOSource {
public:
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual IOStream* GetStreamSource();       // +0x20
};
__forceinline SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance() { return ::SP::GetSpeciesManagerInstance(); }        // 0x00401090
struct NounEmbedded {
virtual void e00();
virtual void e01();
virtual void e02();
virtual void e03();
virtual void e04();
virtual void e05();
virtual void e06();
virtual void e07();
virtual void e08();
virtual void e09();
virtual void e10();
    virtual RwVector3* GetPosition();            // +0x2c
};
struct NounObject {
    char mPad00[0x34];
    NounEmbedded mEmbedded;                    // +0x34
    char mPad38[0x108 - 0x38];
    u32 mTypeId0;                              // +0x108
    char mPad10c[4];
    u32 mTypeId1;                              // +0x110
};
class PtrInlineVector {
public:
    void** mpBegin;      // +0x00
    void** mpEnd;        // +0x04
    void** mpCap;        // +0x08
    u32    mPad0c;       // +0x0c
    u32    mPad10;       // +0x10
    u32    mSize;        // +0x14
    void*  mInline[8];   // +0x18

    PtrInlineVector() { mSize = 0; mpBegin = mInline; mpEnd = mInline; mpCap = mInline + 8; }

    __forceinline void DoInsertKey4(void** pos, void* const& value) { ((::S96600*)this)->fn((undefined4*)pos, (undefined4*)&value); }   // 0x00b96600
    u32  AllocFlagBefore() const { return ((const u32*)mpBegin)[-1]; }

    __forceinline void PushDefault(void* const& value)
    {
        if (mpEnd < mpCap)
        {
            void** p = mpEnd++;
            if (p)
                *p = value;
        }
        else
        {
            DoInsertKey4(mpEnd, value);
        }
    }
};
struct GameDataVec {
    void*  mpUnused;    // +0x00
    void** mpBegin;     // +0x04
    void** mpEnd;       // +0x08
};
class cGameNounManager_s00b9_81a0 {
public:
    GameDataVec* GetGameDataVector(void* f0, void* f1, void* f2, void* f3, u32 id);  // 0x00b21340
};
__forceinline cGameNounManager_s00b9_81a0* NounManager_s00b9_81a0() { return (cGameNounManager_s00b9_81a0*)::SP::NounManager(); }   // 0x00b3d300
extern "C" void __cdecl FUN_00d1bef0(int value);          // 0x00d1bef0
// ---- items of slice s00b981a0 end

// ---- items of slice s00b9bed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  __cdecl FUN_00b969a0(int, int, int);   // 0xb969a0
__forceinline void FUN_00b9bb40(int info) { ((void (__cdecl*)(int))&::mig_s00b9b090::FUN_00b9bb40)(info); }   // 0xb9bb40
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector() throw(...);   // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420() throw(...);     // 0x00d3d420
extern "C" void __cdecl FUN_00accbb0();     // 0x00accbb0
extern "C" void __cdecl FUN_00b1e500();     // 0x00b1e500
extern const char kNumTribesNearWater[] = "num_tribes_near_water";      // 0x01465bc8
extern const char kMinDistToNeighborTribe[] = "min_dist_to_neighbor_tribe";  // 0x01465bac
extern const char kMaxDistToNeighborTribe[] = "max_dist_to_neighbor_tribe";  // 0x01465b90
extern const char kMaxTribeLocationSlope[] = "max_tribe_location_slope";   // 0x01465b74
extern const float kFloatMax;                 // 0x01465984  FLT_MAX
namespace SP { void *__cdecl FruitManager(); }                               // 0x00b3d440
extern "C" bool __cdecl GetPropertyAsUint32Array(int list, int prop,
                                                 int* count,
                                                 unsigned** out);     // 0x006a0840
#define VF(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
class cSelf {
public:
    int*  mBegin;    // +0x00
    int*  mEnd;      // +0x04
    void* mArr;      // +0x08
    int   m0c;       // +0x0c
    int   m10;       // +0x10
    int   m14;       // +0x14
    int   m18;       // +0x18
    void* mRef1c;    // +0x1c
    void* mRef20;    // +0x20
    int   m24;       // +0x24
    int   m28;       // +0x28
    int   m2c;       // +0x2c
    void* mSub30;    // +0x30

    void FUN_00b9c250(void);        // 0xb9c250
    void FUN_00b9c5c0(void);        // 0xb9c5c0
    void F_1023030(int, int);       // 0x1023030  eastl vector dtor-ish (thiscall, 2 args)
};
struct Range_s00b9_bed0 { void** mpBegin; void** mpEnd; };
typedef void (*GameDataFn)();
template<class T> struct PtrVec { T** mpBegin; T** mpEnd; };
template<class T> struct VecOut { char mPad0[4]; PtrVec<T> mVec; };
extern "C" char g_18c6d19[];
struct cPlanetModel_s00b9_bed0;
struct cSpawner;
struct cGameNounManager_s00b9_bed0 {
    VecOut<void>* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c,
                                    GameDataFn d, const void* tag);       // 0x00b21340
};
namespace SP {
 class cGameNounManager; cGameNounManager* NounManager();   // 0x00b3d300
}
namespace SP {
 class cPlanetModel; cPlanetModel* PlanetModel();   // 0x00b3d350
}
struct cPlanetModel_s00b9_bed0 {
    float* PickPoint(float* out);              // 0x00b81720
    __forceinline bool IsPointRejected(const float* pos) { return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)pos); }     // 0x00b7e3e0
    int    GetContinent(const float* pos);     // 0x00b88590
};
struct cArithmeticaProgram {
    int mStorage[0x25];                        // 0x94 bytes
    cArithmeticaProgram();                     // 0x007f1e60
    void  Reset();                             // 0x007f2500
    void  Destroy();                           // 0x007f1d90
};
extern "C" bool __cdecl LoadArithmeticaFile_s00b9_bed0(void* a, void* b,
                                            cArithmeticaProgram* prog);   // 0x007f2240
struct cSpawnHandle {
    void SetPosition(V3_ const &pos);        // 0x00980c20
};
struct cGameData_s00b9_bed0 {
    float* GetPos();                           // 0x006e64f0
};
struct cSpawner {
    int mPad0;
    __forceinline Range_s00b9_bed0* GetSpawnList() { return (Range_s00b9_bed0*)((ListProvider_s00c7_1010*)this)->GetPtrList(); }   // 0x00c71010
    cSpawnHandle* CreateSpawn(int index);      // 0x00c71110
    int  CountSpawns();                        // 0x00c71120
    void RemoveSpawn(int index);               // 0x00c71140
};
struct Key8  { int m0; int m4; };
struct Pair8 { int m0; int m4; };
struct VecTemp {                              // eastl vector temp, 0x14 bytes
    void* mpBegin;                            // +0x00
    void* mpEnd;                              // +0x04
    void* mpCapacity;                         // +0x08
    void* mAllocName;                         // +0x0c
    void* mAllocPad;                          // +0x10
    __forceinline void Destroy() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }   // 0x00ae6970
};
struct StarTable {
    int  m00;                                 // +0x00
    int* mSlots04;                            // +0x04
    int  mIndex08;                            // +0x08
    void MakeKey(Key8* out, const int* src);                        // 0x00b95f70
    void FindRecord(const Key8* key, const Pair8* pair, int flag);  // 0x00b98dd0
    int  Find(const int* src);
};

// growable-vector element types for the two Insert functions below
struct Vec20B_s00b9bed0 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAllocName; void* mAllocPad;
    Vec20B_s00b9bed0(const Vec20B_s00b9bed0& src);                 // 0x00473460
    Vec20B_s00b9bed0& operator=(const Vec20B_s00b9bed0& src);      // 0x00473500
};
struct Elem18_s00b9bed0 { float m00; Vec20B_s00b9bed0 mV04; };
struct Sub1c_s00b9bed0 { int m[7]; void AssignFrom(const Sub1c_s00b9bed0* src); };  // 0x00b962d0
struct Elem34_s00b9bed0 {
    int m00, m04, m08;
    float m0c;
    unsigned char m10;
    char mPad11[3];
    int m14;
    Sub1c_s00b9bed0 mSub18;
    __forceinline void CopyConstructFrom(const Elem34_s00b9bed0* src) { ((S97240*)this)->fn((undefined4*)src); }   // 0x00b97240
};
void* __cdecl operator_new_s00b9bed0(unsigned size, const char* name, int a, int b,
                                     const void* allocator, int line);   // 0x00f473a0
__forceinline Elem18_s00b9bed0* FUN_00b97500(Elem18_s00b9bed0* a, Elem18_s00b9bed0* b, Elem18_s00b9bed0* c) { return ((Elem18_s00b9bed0* (__cdecl*)(Elem18_s00b9bed0*, Elem18_s00b9bed0*, Elem18_s00b9bed0*))&::mig_s00b97280::CopyBackward18)(a, b, c); }
__forceinline Elem18_s00b9bed0* FUN_00b96900(Elem18_s00b9bed0* a, Elem18_s00b9bed0* b, Elem18_s00b9bed0* c) { return (Elem18_s00b9bed0*)::FUN_00b96900((unsigned int*)a, (unsigned int*)b, (unsigned int*)c); }
struct S_00b93d80;
S_00b93d80* FUN_00b93d80(S_00b93d80* first, S_00b93d80* last, S_00b93d80* dest);   // 0x00b93d80
__forceinline Elem34_s00b9bed0* FUN_00b975a0(Elem34_s00b9bed0* a, Elem34_s00b9bed0* b, Elem34_s00b9bed0* c) { return ((Elem34_s00b9bed0* (__cdecl*)(Elem34_s00b9bed0*, Elem34_s00b9bed0*, Elem34_s00b9bed0*))&::mig_s00b97280::CopyBackward34)(a, b, c); }
__forceinline Elem34_s00b9bed0* FUN_00b97460(Elem34_s00b9bed0* a, Elem34_s00b9bed0* b, Elem34_s00b9bed0* c) { return ((Elem34_s00b9bed0* (__cdecl*)(Elem34_s00b9bed0*, Elem34_s00b9bed0*, Elem34_s00b9bed0*))&::mig_s00b97280::CopyConstruct34)(a, b, c); }
__forceinline Elem34_s00b9bed0* FUN_00b96940(Elem34_s00b9bed0* a, Elem34_s00b9bed0* b, Elem34_s00b9bed0* c) { return (Elem34_s00b9bed0*)::FUN_00b96940((int)a, (int)b, (int)c); }
struct Vec18_s00b9bed0 {
    Elem18_s00b9bed0* mBegin; Elem18_s00b9bed0* mEnd; Elem18_s00b9bed0* mCapacity;
    void Insert(Elem18_s00b9bed0* pos, const Elem18_s00b9bed0* val);
};
struct Vec34_s00b9bed0 {
    Elem34_s00b9bed0* mBegin; Elem34_s00b9bed0* mEnd; Elem34_s00b9bed0* mCapacity;
    void Insert(Elem34_s00b9bed0* pos, const Elem34_s00b9bed0* val);
};
// ---- items of slice s00b9bed0 end

// ---- items of slice s00b9caa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_1565b18[];   // path-finder grid object
extern const uint32_t g_TribeSetupLists[15] = { 0xac5c3dad, 0x2beb12f4, 0xec30c6f8, 0xd7ed5418, 0x4832b4f, 0x777ac81d, 0, 0, 0, 0x3bce99e9, 0x3bce99e9, 0x3bce99e9, 0x3bce99e9, 0x3bce99e9, 0x3bce99e9 };   // 0x0146598c, indexed by terrain kind + 3
#pragma intrinsic(sqrt)
void operator delete[](void* p);                                     // 0x00f47380
struct Vec3_b137d0 {
    float x, y, z;
    Vec3_b137d0() {}
    Vec3_b137d0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_b137d0(const Vec3_b137d0& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_b137d0 operator+(const Vec3_b137d0& b) const { return Vec3_b137d0(x + b.x, y + b.y, z + b.z); }
    Vec3_b137d0 operator-(const Vec3_b137d0& b) const { return Vec3_b137d0(x - b.x, y - b.y, z - b.z); }
    Vec3_b137d0 operator*(float f) const { return Vec3_b137d0(x * f, y * f, z * f); }
    Vec3_b137d0 Normalized() const {
        return *this * (float)(1.0f / sqrt(x * x + y * y + z * z + 1e-08f));
    }
};
template<class T> struct RefPtr {
    T* mp;
    __forceinline RefPtr() : mp(0) {}
    __forceinline ~RefPtr() { if (mp) mp->Release(); }
    __forceinline void reset() { if (mp) { T* t = mp; mp = 0; t->Release(); } }
    __forceinline T* get() const { return mp; }
    __forceinline T* operator->() const { return mp; }
};
struct PropertyValue {
    void*    mpData;   // +0x0  (array/pointer storage when mnFlags & 0x30)
    uint32_t pad04;
    int      mnCount;  // +0x8
    uint32_t pad0c;
    uint16_t mnFlags;  // +0x10
    uint16_t mnType;   // +0x12  (0xa = uint32, 0xd = float)

    __forceinline uint32_t* GetUInt() { return ((::EA::Variant*)this)->GetUint32(); }   // 0x0041ea00
    __forceinline float* GetFloat() { return ((::EA::Variant*)this)->GetFloat(); }  // 0x0041ea70
};
__forceinline int PropertyItemCount(const PropertyValue* p)
{
    return (p->mnFlags & 0x30) ? p->mnCount : (p->mnType != 0);
}
__forceinline const uint32_t* PropertyItems(const PropertyValue* p)
{
    return (const uint32_t*)((p->mnFlags & 0x30) ? p->mpData : (p->mnType ? p : 0));
}
class PropertyList {
public:
    virtual int  AddRef();
    virtual int  Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual bool HasProperty(uint32_t id);                       // 0x1c
    virtual void v20();
    virtual bool GetProperty(uint32_t id, PropertyValue*& out);       // 0x24
    virtual PropertyValue* GetPropertyObject(uint32_t id);            // 0x28
};
typedef RefPtr<PropertyList> PropertyListPtr;
class IPropManager {
public:
    virtual int  AddRef();
    virtual int  Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst);  // 0x2c
};
__forceinline bool GetPropList(IPropManager* pm, uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst)
{
    dst.reset();
    return pm->GetPropertyList(instanceID, groupID, dst);
}
__forceinline bool GetPropertyUInt(PropertyList* list, uint32_t id, uint32_t& value)
{
    PropertyValue* p;
    if (list && list->GetProperty(id, p) && p->mnType == 0xa) {
        value = *p->GetUInt();
        return true;
    }
    return false;
}
__forceinline bool GetPropertyFloat(PropertyList* list, uint32_t id, float& value)
{
    PropertyValue* p;
    if (list && list->GetProperty(id, p) && p->mnType == 0xd) {
        value = *(const float*)((p->mnFlags & 0x30) ? p->mpData : p);
        return true;
    }
    return false;
}
static __forceinline bool GetFloatProperty(PropertyList* list, uint32_t id, float* out) { return ::SP::GetFloatProperty((::SP::cPropertyList const*)list, id, *out); }
#define VPAD4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
class cSpatialObject {   // cGameData + 0x34
public:
    VPAD4(a) VPAD4(b)
virtual void c0();
virtual void c1();
virtual void c2();
    virtual const Vec3_b137d0* GetPosition();                          // 0x2c
    VPAD4(d) VPAD4(e) VPAD4(f) VPAD4(g) VPAD4(h) VPAD4(i) VPAD4(j) VPAD4(k)
virtual void l0();
virtual void l1();
virtual void l2();
    virtual int AddRef();                                          // 0xbc
    virtual int Release();                                         // 0xc0
};
class cGameData {
public:
    virtual int   AddRef();
    virtual int   Release();
    uint32_t pad04[0xc];
    cSpatialObject mSpatial;   // +0x34
    uint32_t pad38[0x34];
    uint32_t mDefinitionID;    // +0x108
    uint32_t mNounID;          // +0x10c
    uint32_t mSubType;         // +0x110
};
struct GameDataPtrVector {
    cGameData** mpBegin;
    cGameData** mpEnd;
    cGameData** mpCapacity;
    const char* mpAllocName;
};
struct tGameDataVector {
    bool              mbDirty;   // +0x0
    GameDataPtrVector mData;     // +0x4
};
struct SpatialPtr {
    cSpatialObject* mp;
    __forceinline SpatialPtr(cSpatialObject* p) : mp(p) { if (p) p->AddRef(); }
    __forceinline SpatialPtr(const SpatialPtr& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    __forceinline ~SpatialPtr() { if (mp) mp->Release(); }
    __forceinline SpatialPtr& operator=(const SpatialPtr& x)
    {
        cSpatialObject* const pNew = x.mp;
        cSpatialObject* const pOld = mp;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mp = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    __forceinline cSpatialObject* operator->() const { return mp; }
};
struct S_00ad8220; extern "C" S_00ad8220** FUN_00ad8220(S_00ad8220**, S_00ad8220**, S_00ad8220**) throw();   // eastl::copy_backward, 0x00ad8220
template <class T> __forceinline void DestructRange_s00b9_caa0(T* first, T* last)   // eastl::destruct
{
    for (; first < last; ++first)
        first->~T();
}
struct SpatialPtrVector {
    SpatialPtr* mpBegin;
    SpatialPtr* mpEnd;
    SpatialPtr* mpCapacity;
    uint32_t    mAllocator[2];

    __forceinline SpatialPtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~SpatialPtrVector()
    {
        DestructRange_s00b9_caa0(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __declspec(noinline) void reserve(uint32_t n)                // 0x00d01790
    {
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            SpatialPtr* const pNewData = Allocate(n);
            memcpy(pNewData, mpBegin, (char*)mpEnd - (char*)mpBegin);
            if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
            SpatialPtr* const pNewEnd = pNewData + (mpEnd - mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + n;
        }
    }
    __declspec(noinline) void DoInsertValue(SpatialPtr* pos, const SpatialPtr& value)  // 0x00bab900
    {
        if (mpEnd != mpCapacity) {
            const SpatialPtr* pValue = &value;
            if (pValue >= pos && pValue < mpEnd) ++pValue;
            if (mpEnd) new(mpEnd) SpatialPtr(*(mpEnd - 1));
            FUN_00ad8220((S_00ad8220**)pos, (S_00ad8220**)(mpEnd - 1), (S_00ad8220**)mpEnd);
            *pos = *pValue;
            ++mpEnd;
        } else {
            const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
            const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            SpatialPtr* const pNewData = Allocate(nNewSize);
            int nBytes = (char*)pos - (char*)mpBegin;
            SpatialPtr* pNewEnd = (SpatialPtr*)memcpy(pNewData, mpBegin, nBytes) + (nBytes >> 2);
            if (pNewEnd) new(pNewEnd) SpatialPtr(value);
            ++pNewEnd;
            nBytes = (char*)mpEnd - (char*)pos;
            pNewEnd = (SpatialPtr*)memcpy(pNewEnd, pos, nBytes) + (nBytes >> 2);
            if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    static __forceinline SpatialPtr* Allocate(uint32_t n) { return n ? (SpatialPtr*)operator new[](n * sizeof(SpatialPtr), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0; }
    __forceinline void PushDefault(const SpatialPtr& value)
    {
        if (mpEnd < mpCapacity) {
            SpatialPtr* p = mpEnd++;
            if (p) new(p) SpatialPtr(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
struct DistanceLess {
    Vec3_b137d0 mPos;
    __forceinline DistanceLess(const Vec3_b137d0& p) : mPos(p) {}
};
struct GridNode {
    Vec3_b137d0  mPos;
    uint32_t pad[12];
};
struct GridNodeVector {
    GridNode* mpBegin;
    GridNode* mpEnd;
    GridNode* mpCapacity;
    uint32_t  mAllocator[2];

    __forceinline GridNodeVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~GridNodeVector()
    {
        DestructRange_s00b9_caa0(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    GridNode* erase(GridNode* first, GridNode* last);   // 0x00ac4570
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct Vector3Vector {
    Vec3_b137d0* mpBegin;
    Vec3_b137d0* mpEnd;
    Vec3_b137d0* mpCapacity;
    uint32_t mAllocator;

    void reserve(int n);                                     // 0x00473890
    void DoInsertValue(Vec3_b137d0* pos, const Vec3_b137d0& value);  // 0x004b5ad0
    __forceinline void PushDefault(const Vec3_b137d0& value)
    {
        if (mpEnd < mpCapacity) {
            Vec3_b137d0* p = mpEnd++;
            if (p) new(p) Vec3_b137d0(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
struct TribePath {   // 20 bytes
    Vector3Vector mPoints;
    uint32_t      mField10;
};
__forceinline TribePath* FUN_00b969a0_s00b9_caa0(TribePath* first, TribePath* last, TribePath* dest) { return (TribePath*)::FUN_00b969a0((int)first, (int)last, (int)dest); }   // eastl::copy, 0x00b969a0
struct OuterVec {
    TribePath* mpBegin;
    TribePath* mpEnd;
    TribePath* mpCapacity;

    void DestroyRange(TribePath* first, TribePath* last);   // 0x01023030
    void reserve(uint32_t n);                               // 0x00c77a00
    void PushDefault();                                       // 0x00b89770
    __forceinline TribePath* erase(TribePath* first, TribePath* last)
    {
        TribePath* const pNewEnd = FUN_00b969a0_s00b9_caa0(last, mpEnd, first);
        DestroyRange(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline TribePath& back() { return mpEnd[-1]; }
};
class cTribeModeStrategy {
public:
    uint32_t        pad00[0xb];
    OuterVec mPaths;    // +0x2c
    static __forceinline cTribeModeStrategy* Instance() { return (cTribeModeStrategy*)::SP::TribeModeStrategy(); }   // 0x00cd40b0
};
void FUN_00b922c0(TribePath* path, float halfWidth);   // stamp path into the planet grid
namespace eastl {
struct Link { Link* mpNext; };
}
namespace eastl {
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    __forceinline fixed_pool_base() : mpHead(0) {}
    __forceinline void init(unsigned char * pMemory, unsigned int memorySize, unsigned int nodeSize, unsigned int alignment, unsigned int alignmentOffset) { ((::FixedPool*)this)->init(pMemory, memorySize, nodeSize, alignment, alignmentOffset); }   // 0x00921260
};
}
namespace eastl {
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void*    mpPoolBegin;   // +8
    void*    mpPoolEnd;     // +0xc
    uint32_t mnNodeSize;    // +0x10
    __forceinline fixed_pool_with_overflow(void* pMemory, uint32_t memorySize, uint32_t nodeSize,
                                           uint32_t alignment, uint32_t alignmentOffset)
    {
        init((unsigned char *)pMemory, memorySize, nodeSize, alignment, alignmentOffset);
        mpPoolBegin = pMemory;
        mpPoolEnd = (char*)pMemory + memorySize;
        mnNodeSize = nodeSize;
    }
};
}
namespace eastl {
struct fixed_node_allocator {
    fixed_pool_with_overflow mPool;
    __forceinline fixed_node_allocator(void* pNodeBuffer) : mPool(pNodeBuffer, 0xa0, 0x14, 4, 0) {}
    __forceinline fixed_node_allocator(const fixed_node_allocator& x) : mPool(x.mPool.mpHead, 0xa0, 0x14, 4, 0) {}
};
}
namespace eastl {
struct rbtree_node_base_s00b9_caa0 {
    rbtree_node_base_s00b9_caa0* mpNodeRight;
    rbtree_node_base_s00b9_caa0* mpNodeLeft;
    rbtree_node_base_s00b9_caa0* mpNodeParent;
    char              mColor;
};
}
namespace eastl {
} using namespace ::eastl; class RbtNode : public rbtree_node_base_s00b9_caa0 { public:
    uint32_t mValue;
}; namespace eastl { using ::RbtNode;
}
namespace eastl {
struct true_type {};
}
namespace eastl {
struct insert_result {
    RbtNode* first;
    bool         second;
    insert_result() {}
};
}
namespace eastl {
struct less_s00b9_caa0 { };
}
namespace eastl {
} using namespace ::eastl; struct RbtreeMap {
    less_s00b9_caa0                 mCompare;     // +0x0
    rbtree_node_base_s00b9_caa0     mAnchor;      // +0x4
    uint32_t             mnSize;       // +0x14
    fixed_node_allocator mAllocator;   // +0x18

    __forceinline RbtreeMap(const fixed_node_allocator& allocator)
        : mAnchor(), mnSize(0), mAllocator(allocator) { reset(); }
    __forceinline ~RbtreeMap() { DoNukeSubtree((RbtNode*)mAnchor.mpNodeParent); }
    __forceinline void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void DoNukeSubtree(RbtNode* pNode);                                           // 0x00d3b370
    insert_result DoInsertValue(const uint32_t& value, true_type);                    // 0x00b971b0
    __forceinline insert_result insert(const uint32_t& value) { return DoInsertValue(value, true_type()); }
    __forceinline rbtree_node_base_s00b9_caa0* end() { return &mAnchor; }
    __forceinline rbtree_node_base_s00b9_caa0* find(const uint32_t& key)
    {
        rbtree_node_base_s00b9_caa0* pRangeEnd = &mAnchor;
        RbtNode* pCurrent = (RbtNode*)mAnchor.mpNodeParent;
        while (pCurrent) {
            if (!(pCurrent->mValue < key)) {
                pRangeEnd = pCurrent;
                pCurrent = (RbtNode*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (RbtNode*)pCurrent->mpNodeRight;
            }
        }
        if (pRangeEnd != &mAnchor && !(key < ((RbtNode*)pRangeEnd)->mValue))
            return pRangeEnd;
        return &mAnchor;
    }
}; namespace eastl { using ::RbtreeMap;
}
namespace eastl {
struct fixed_set_uint8 : RbtreeMap {
    uint32_t mBuffer[0x2d];            // +0x2c (8 nodes of 0x14 bytes, and 0x13 bytes to align the first)
    __forceinline fixed_set_uint8() : RbtreeMap(fixed_node_allocator(mBuffer)) {}
};
}
namespace eastl {
template <class T> __forceinline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
}
struct cTerrainInfo {
    __forceinline int GetIndex() { return ((::cTerrainSphere_s00c7_5420*)this)->GetIndex(); }      // terrain kind
};
class cGameNounManager {
public:
    tGameDataVector* GetGameDataVector(void* create, void* f2, void* filter, void* f4, uint32_t typeID);  // 0x00b21340
};
class cPlanetModel_s00b9_caa0 {
public:
    Vec3_b137d0 FUN_00b81720();                                // default start position
    Vec3_b137d0 DirectionToSurfacePosition(const Vec3_b137d0& dir);   // 0x00b815a0
    uint32_t GetContinent(const Vec3_b137d0& pos);             // 0x00b88590
};
struct cCubeGrid_s00b9_caa0 {
    void FUN_00b90ea0(const Vec3_b137d0* pos, float a, float b, float c);   // clear marker area
    void FUN_00b90ea0(void* target, Vec3_b137d0 pos);                       // same address, (target, pos) form
};
struct cGameModeState {   // 0x01581208
    uint32_t Get178();    // 0x0104c100
    uint32_t Get17c();    // 0x0104bd80
};
extern cGameModeState g_GameModeState;
class cPathFinder {
public:
    bool findPath(void* grid, const Vec3_b137d0& start, const Vec3_b137d0& end, GridNodeVector* out,
                      float a, float b);
};
__forceinline cGameNounManager* NounManager_s00b9_caa0() { return (cGameNounManager*)::SP::NounManager(); }       // 0x00b3d300
__forceinline cPlanetModel_s00b9_caa0* PlanetModel_s00b9_caa0() { return (cPlanetModel_s00b9_caa0*)::SP::PlanetModel(); }   // 0x00b3d350
namespace SP { cPathFinder*      GamePathManager(); }
__forceinline bool FUN_00b99070(Vec3_b137d0* pos, bool* flag) { return ((bool (__cdecl*)(Vec3_b137d0*, bool*))&::mig_s00b99070::FUN_00b99070)(pos, flag); }
__forceinline void FUN_00b992c0() { ::mig_s00b99070::FUN_00b992c0(); }
namespace SP { void CreatePlayerTribe(const Vec3_b137d0* pos, uint32_t a, uint32_t b, int c); }   // CreatePlayerTribe
__forceinline int FUN_00b9b090(const Vec3_b137d0* pos, const uint32_t* ids, int count, uint32_t a, int b) { return ((int (__cdecl*)(const Vec3_b137d0*, const uint32_t*, int, uint32_t, int))&::mig_s00b9b090::FUN_00b9b090)(pos, ids, count, a, b); }
__forceinline void FUN_00b9aa10(const Vec3_b137d0* pos, const uint32_t* ids, int count, uint32_t groupID) { ((void (__cdecl*)(const Vec3_b137d0*, const uint32_t*, int, uint32_t))&::mig_s00b9aa10::FUN_00b9aa10)(pos, ids, count, groupID); }
__forceinline void FUN_00b9c830(PropertyList* list, const Vec3_b137d0* pos, float radiusSq, uint32_t a, uint32_t b) { ::FUN_00b9c830((int)list, (float*)pos, radiusSq, (int)a, (int)b); }
struct SpawnRecord {                 // the small value kept per placed definition
    uint8_t mbFlag;                  // +0x0
    uint8_t mPad01[3];
};
struct SpawnRbtreeIterator {
    eastl::rbtree_node_base_s00b9_caa0* mpNode;
};
struct SpawnRbtreePair {
    eastl::rbtree_node_base_s00b9_caa0* first;
    bool                     second;
};
struct cSpawnTree {                                  // eastl::rbtree held by a spawn definition
    eastl::less_s00b9_caa0             mCompare;                // +0x00
    eastl::rbtree_node_base_s00b9_caa0 mAnchor;                 // +0x04
    uint32_t                mnSize;                  // +0x14
    uint32_t                mAllocator;              // +0x18 (rest of the fixed node allocator)
    SpawnRbtreeIterator find(const uint32_t& key);                          // 0x00e5c780
    SpawnRbtreePair     insert(const uint32_t& key, SpawnRecord value);     // 0x00a17a70
    __forceinline eastl::rbtree_node_base_s00b9_caa0* end() { return &mAnchor; }
};
struct cSpawnDefinition {                            // the definition record searched here
    uint32_t   mPad00[4];                            // +0x00
    bool       mbEnabled;                            // +0x10
    uint8_t    mPad11[7];                            // +0x11
    cSpawnTree mPlaced;                              // +0x18
};
class cSpawnPropertyList : public PropertyList {
public:
    uint32_t mPad04;                                 // +0x04
    uint32_t mGroupId;                               // +0x08
};
__forceinline bool GetSpawnFloat(PropertyList* list, uint32_t id, float& value)
{
    PropertyValue* p;
    if (list->GetProperty(id, p) && p->mnType == 0xd) {
        value = *p->GetFloat();
        return true;
    }
    return false;
}
// ---- items of slice s00b9caa0 end

// ---- items of slice s00b9f9b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s00b9_f9b0
{
    float x, y, z;
    Vector3_s00b9_f9b0* Self();
};
struct ChildVec
{
    int* mpBegin;      // +0x00
    int* mpEnd;        // +0x04
    unsigned size() { return (unsigned)((char*)mpEnd - (char*)mpBegin) >> 2; }
};
struct iSurfaceShape
{
    virtual void*  v00();
    virtual void*  v04();
    virtual void*  v08();
    virtual void*  v0c();
    virtual void*  v10();
    virtual void*  v14();
    virtual void*  v18();
    virtual void*  v1c();
    virtual void*  v20();
    virtual void*  v24();
    virtual void*  v28();
    virtual float* GetPosition();             // slot 0x2c
    virtual unsigned GetSurfaceID();          // slot 0x30
};
struct StarRec
{
    int            mPad0[13];   // +0x00
    iSurfaceShape* mpShape;     // +0x34
    int            mPad38[1];   // +0x38
    ChildVec       mChildren;   // +0x3c
    int            mPad44[49];  // +0x44
    int            mType;       // +0x108
    int            mPad10C;     // +0x10c
    int            mSubType;    // +0x110
};
struct StarVec
{
    StarRec** mpBegin;
    StarRec** mpEnd;
};
struct StarWorld
{
    __forceinline StarVec* getVec() { return (StarVec*)((cPlanet_s00c7_1000*)this)->GetItems(); }   // 0x00c71000
    int      count();       // 0x00c710c0
    void     remove(int i); // 0x00c71150
};
void FUN_00bf55d0() throw(...);                                       // 0x00bf55d0
void __cdecl FUN_00b9fa40();                    // 0x00b9fa40
__forceinline void FUN_00b9a4d0(void* p) { ::FUN_00b9a4d0((SelArg*)p); }   // 0x00b9a4d0
void __cdecl FUN_00b93750(int count, int param_2); // 0x00b93750
// ---- items of slice s00b9f9b0 end

// ---- items of slice s00b99ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_PopulationMax, g_PopulationMin;      // 0x01688884, 0x01688888
extern float g_WealthMax, g_WealthMin;           // 0x0168887c, 0x01688880
unsigned char g_1688920 = 0;
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct WStr {                 // eastl::basic_string<wchar_t>: begin, end, capacity, allocator
    wchar_t* b;
    wchar_t* e;
    wchar_t* cap;
    uint32_t alloc;
    WStr() { b = gEmptyString16; e = gEmptyString16; cap = gEmptyString16 + 1; }
    ~WStr();
};
inline WStr::~WStr()
{
    if ((cap - b) > 1 && b)
        operator delete[](b);
}
struct Obj;
struct IOwner {
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual void o6();
    virtual void o7();
    virtual void o8();
    virtual void o9();
    virtual void o10();
    virtual void o11();
    virtual void o12();
    virtual void o13();
    virtual void o14();
    virtual void o15();
    virtual void o16();
    virtual void o17();
    virtual void o18();
    virtual void o19();
    virtual void o20();
    virtual void o21();
    virtual void o22();
    virtual void o23();
    virtual void o24();
    virtual void o25();
    virtual void o26();
    virtual void o27();
    virtual void o28();
    virtual void o29();
    virtual void o30();
    virtual void o31();
    virtual void o32();
    virtual void o33();
    virtual void o34();
    virtual void o35();
    virtual void o36();
    virtual void o37();
    virtual void o38();
    virtual void o39();
    virtual void o40();
    virtual void o41();
    virtual void o42();
    virtual void o43();
    virtual void o44();
    virtual void o45();
    virtual void o46();
    virtual void o47();
    virtual void o48();
    virtual void o49();
    virtual void o50();
    virtual void o51();
    virtual void o52();
    virtual void o53();
    virtual void o54();
    virtual void o55();
    virtual void o56();
    virtual void o57();
    virtual void o58();
    virtual void o59();
    virtual void o60();
    virtual void o61();
    virtual void o62();
    virtual void o63();
    virtual void o64();
    virtual void o65();
    virtual void o66();
    virtual void o67();
    virtual void o68();
    virtual void o69();
    virtual void o70();
    virtual void o71();
    virtual void o72();
    virtual void o73();
    virtual void o74();
    virtual void o75();
    virtual void o76();
    virtual void o77();
    virtual void o78();
    virtual void o79();
    virtual void o80();
    virtual void o81();
    virtual void o82();
    virtual void o83();
    virtual void o84();
    virtual void o85();
    virtual void o86();
    virtual void o87();
    virtual void o88();
    virtual void o89();
    virtual void o90();

    virtual void Cancel(Obj* o, int z);          // +0x16c
    virtual void Destroy(Obj* o, bool flag);     // +0x170
};
struct Obj {
    IOwner* owner;
    union { uint32_t f4; struct { uint32_t low : 31; uint32_t top : 1; } b4; };
    char pad[0x40 - 8];
    int refs;
};
inline void ReleaseObj(Obj* o)
{
    int n = o->refs;
    if (n > 1)
        o->refs = n - 1;
    else
        o->owner->Destroy(o, o->b4.top != 0);
}
struct City;
struct ModeObj {
};
struct CivMode {
    char pad0[0x29];
    char flag29;
    char pad1[0x104 - 0x2a];
    Obj* f104;
    ModeObj* FUN_00cf7500();                     // 0x00cf7500
};
extern "C" CivMode* CivModeStrategy() throw(...);
struct TestSys { char pad[0x70]; void* listNext; };
extern TestSys* g_015fd928;                      // 0x015fd928
struct Iface {                                   // embedded interface object (vptr at its start)
    virtual void v0(void* x);
    virtual void v1();
    virtual void v2(void* x);
    virtual void* v3();
    virtual void i4();
    virtual void i5();
    virtual void i6();
    virtual void i7();
    virtual void i8();
    virtual void i9();
    virtual void i10();

    virtual cSPVector3* v11();                      // +0x2c
    virtual void j12();
    virtual void j13();
    virtual void j14();
    virtual void j15();
    virtual void j16();
    virtual void j17();
    virtual void j18();
    virtual void j19();
    virtual void j20();
    virtual void j21();
    virtual void j22();
    virtual void j23();
    virtual void j24();
    virtual void j25();
    virtual void j26();
    virtual void j27();
    virtual void j28();
    virtual void j29();
    virtual void j30();
    virtual void j31();
    virtual void j32();
    virtual void j33();
    virtual void j34();
    virtual void j35();
    virtual void j36();

    virtual void v37(void* x);                   // +0x94
};
struct SpeciesProfile {
    char pad[0x504];
    char animKey;
};
struct Tribe {
virtual void t0();
virtual void t1();
virtual void t2();
virtual void t3();
virtual void t4();
virtual void t5();
virtual void t6();
virtual void t7();
virtual void t8();
virtual void t9();
virtual void t10();
virtual void t11();
virtual void t12();
virtual void t13();
virtual void t14();
virtual void t15();
virtual void t16();
virtual void t17();
    virtual void t18();
    virtual int GetType();                       // +0x4c
    char pad[0x34 - 4];
    Iface f34;
    __forceinline SpeciesProfile* GetSlot0(int i) { return (SpeciesProfile*)((const S_00c8e820*)this)->get(i); }   // 0x00c8e820
};
struct FbNode {
    FbNode* right;
    FbNode* left;
    FbNode* parent;
    uint32_t color;
    uint32_t key;
    void* value;                                  // +0x14
};
struct EntryIter {
    FbNode* node;
    EntryIter() {}
    EntryIter(const EntryIter& o) : node(o.node) {}
};
struct EntryMap {
    EntryIter Find(const uint32_t& key);          // 0x00e5c780
};
struct Obj3c {
    uint32_t d[2];
};
struct Civ {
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
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
    virtual void ApplyRequest(int type);         // +0x48
    char pad0[0x34 - 0x4];
    Iface f34;
    char pad1[0x3c - 0x38];
    Obj3c f3c;
    EntryMap f44;
    char pad2[0x8a - 0x45];                       // the empty EntryMap takes one byte
    char b8a;
    void* FindValue(uint32_t key) { FbNode* n = f44.Find(key).node; return n->value; }
    __forceinline void Fn_00bebdd0(void* k) { ((ICivilization_s00be_bdd0*)this)->Fn_00bebdd0(*(const V3_*)k); }   // 0x00bebdd0
};
struct Int3 { int x, y, z; };
struct CityExtra {
    char pad0[0x108];
    char b108;
    char pad1[0x110 - 0x109];
    Int3* f110;
    char pad2[0x254 - 0x114];
    int f254;
};
struct CityHall {
    char pad[0x34];
    Iface f34;
};
struct City {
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
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
    virtual void SetType(int t);                  // +0x48
    char pad0[0x20];
    int mField24;                                 // +0x24
    char pad24[0xc];
    Iface f34;
    char pad1[0x120 - 0x38];
    Iface f120;
    char pad2[0x324 - 0x124];
    CityExtra* f324;
    CityHall* GetCityHall();                      // 0x00bd9b40
    void F73d0(unsigned int, unsigned char);              // 0x00be73d0
};
struct Req {
    void FUN_00ae38f0(RefObj3* q);   // 0x00ae38f0
    int id;
    cSPVector3 pos;
    Quat rot;
    char pad0[0x25 - 0x20];
    char b25;
    char pad1[0x28 - 0x26];
    int f28;
    char pad2[0x34 - 0x2c];
    int mode;
    char pad3[0x48 - 0x38];
    Int3 out;
    int FUN_00a1ad10();                           // 0x00a1ad10
};
struct TerrainSphere {
    char pad0[0x1150];
    char at1150;
    char pad1[0x1178 - 0x1151];
    int v1178, v117c, v1180;
};
struct cSPQuaternion;
struct NounMgr {
    __forceinline Civ* GetPlayerCivilization() { return (Civ*)((::SP::cGameNounManager*)this)->GetPlayerCivilization(); }   // 0x00b25fb0
    __forceinline Tribe* GetPlayerTribe() { return (Tribe*)((const ::SP::cGameNounManager*)this)->GetPlayerTribe(); }   // 0x00bfc5f0
    void FUN_00b21410(void* n);                   // 0x00b21410
    __forceinline int ClassifyById(unsigned int r) { return ((::FeedbackMgr*)this)->ClassifyById(r); }                     // 0x00b20790
    void FUN_00b23560(Civ* c);                    // 0x00b23560
    __forceinline void RemoveNoun(int id) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)id); }   // 0x00b225d0
};
struct Settings {
};
struct CityInfo {
    int mField0;                                  // +0x00
    int pad04[7];                                 // +0x04
    int mContinent;                               // +0x20
    unsigned char pad24;                          // +0x24
    unsigned char pad25;                          // +0x25
    unsigned char mFlag26;                        // +0x26
    char pad27[0xa];                              // +0x27
    unsigned char mFlag31;                        // +0x31
    char pad32[0x2];                              // +0x32
    int mField34;                                 // +0x34
    int mField38;                                 // +0x38
    int mField3c;                                 // +0x3c
    int pad40[9];                                 // +0x40

    __forceinline void InitMarkerNode() { ((::Ns00ae3ed0::tMarkerNode_s00ae3ed0*)this)->InitMarkerNode(); }   // 0x00ae4230 (construct)
    __forceinline void ReleaseMarkerNode() { ((::SP::tMarkerNode_s00ae3ed0*)this)->ReleaseMarkerNode(); }                          // 0x00ae42a0 (destroy)
};
struct CityInfoVector {
    CityInfo* m_begin;                            // +0x00
    CityInfo* m_end;                              // +0x04
    CityInfo* m_capacity;                         // +0x08
    void FUN_00ae5d60(CityInfo* pos, CityInfo* value); // 0x00ae5d60
};
struct SimSingleton {
    char pad0[0x14];
    CityInfoVector m_cityInfos;                   // +0x14
    char pad20[0xc8 - 0x20];

    SimSingleton();                               // 0x00ae5c30
};
void* operator new(unsigned int sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
extern SimSingleton* g_SimSingleton;              // 0x0167a60c
static inline char* CurrentTerrainSphereAt1150()
{
    return &((TerrainSphere*)((SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->at1150;
}
__forceinline NounMgr* FUN_00b3d300() { return (NounMgr*)::SP::NounManager(); }   // 0x00b3d300
extern "C" __forceinline Settings* FUN_00401090_s00b9_9ed0() { return ((Settings* (__cdecl*)())&::SP::GetSpeciesManagerInstance)(); }
struct FixedSlotVector
{
    void* m_begin;      // +0x00
    void* m_end;        // +0x04
    void* m_capacity;   // +0x08
    char  m_pad0c[0x8];
    void* m_field14;    // +0x14

    FixedSlotVector* Init(void* arg);  // 0x00b9a5b0 (ret 4)
};
struct PlanetMgr {
    int  GetContinent(cSPVector3* pos);                              // 0x00b88590
};
__forceinline PlanetMgr* PlanetModel_s00b9_9ed0() { return (PlanetMgr*)::SP::PlanetModel(); }   // 0x00b3d350
struct StarMgr {
    __forceinline unsigned int AllocID(char a) { return ((::PlanetObj*)this)->AllocID(a); }                                       // 0x00ba6630
};

struct IntVec {
    int* m_begin;      // +0x00
    int* m_end;        // +0x04
    int* m_capacity;   // +0x08
};
struct CityData;
struct SList {
    char pad0[0x3c];
    CityData** m_city;                             // +0x3c
    void SetElementAlignment(uint32_t alignment);  // 0x00fcc200
};
struct CityData {
    void SetWidth(void* value);                    // 0x009879d0
};
struct Entity {
    char pad0[0x34];
    Iface f34;                                     // +0x34
    char pad38[0x108 - 0x38];
    int mField108;                                 // +0x108
};
struct GameDataVec_s00b9_9ed0 {
    char pad0[4];
    Entity** m_begin;                              // +0x04
    Entity** m_end;                                // +0x08
};
struct cGameNounManager_s00b9_9ed0 {
    GameDataVec_s00b9_9ed0* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, int type); // 0x00b21340
};
__forceinline cGameNounManager_s00b9_9ed0* NounManager_s00b9_9ed0() { return (cGameNounManager_s00b9_9ed0*)::SP::NounManager(); }   // 0x00b3d300
struct SelArg {
    __forceinline IntVec* FUN_00c71000() { return (IntVec*)((cPlanet_s00c7_1000*)this)->GetItems(); }   // 0x00c71000
    SList*   FUN_00c71030(int index);              // 0x00c71030
};
void FUN_00b6e050();                                                      // 0x00b6e050
int FUN_00b93550(void *data, char *arg); // 0x00b93550
struct CleanupRef {
    int m_ref;                                    // +0x04
    virtual void Release(int flags) { (void)flags; }
};
struct IntVec8 {
    int* m_begin;                                 // +0x00
    int* m_end;                                   // +0x04
    int* m_capacity;                              // +0x08
    void FUN_00b98ea0(int value);                 // 0x00b98ea0
};
struct CleanupHolder {
    int m_pad0;                                   // +0x00
    unsigned char m_flag4;                        // +0x04
    char m_pad5[0x3];
    IntVec8 m_vec;                                // +0x08
    int m_field14[2];                             // +0x14
    CleanupRef* m_ref1c;                          // +0x1c
    CleanupRef* m_ref20;                          // +0x20
    int m_field24[2];                             // +0x24
    void* m_ptr2c;                                // +0x2c
    void* m_ptr30;                                // +0x30
    void* m_ptr34;                                // +0x34
    int m_field38[6];                             // +0x38
    void* m_ptr50;                                // +0x50
    void* m_ptr54;                                // +0x54

    void FUN_00b9a630();                          // 0x00b9a630
};
void IntVec8::FUN_00b98ea0(int value)
{
    (void)value;
}
// ---- items of slice s00b99ed0 end

struct PlantKey {                   // ordered by type (+0), then the third and the second word
  unsigned k0, k1, k2;
  bool operator<(const PlantKey& o) const {
    if (k0 != o.k0) return k0 < o.k0;
    if (k2 != o.k2) return k2 < o.k2;
    return k1 < o.k1;
  }
};
struct PlantMapValue { PlantKey first; void* second; };
struct PlantMapIter { TreeNode* mpNode; PlantMapIter() {} PlantMapIter(const PlantMapIter& o) : mpNode(o.mpNode) {} };
struct PlantMapTag {  };       // eastl::true_type
struct PlantMap {                   // the map that S is, for its operator[]
  int mCompare;                     // +0x00
  TreeNode* mAnchor[4];             // +0x04
  PlantMapIter lower_bound(const PlantKey* key);                                              // 0x00c7f560
  void DoInsertValue(PlantMapIter* out, PlantMapIter position, const PlantMapValue* value, PlantMapTag);  // 0x00b8fdd0
};
static inline PlantMapIter* ClearValue(void*& value, PlantMapIter* out) { value = 0; return out; }
static inline TreeNode* EndNode(TreeNode** anchor) { PlantMapIter end; end.mpNode = (TreeNode*)anchor; return end.mpNode; }

// @ 0x00b90010  eastl::map::operator[]
void* S::FUN_00b90010(void* keyWords)
{
  PlantMap* map = (PlantMap*)this;
  const PlantKey* key = (const PlantKey*)keyWords;
  TreeNode* node;
  {
    PlantMapIter lower = map->lower_bound(key);
    node = lower.mpNode;
  }
  if (node == EndNode(map->mAnchor) || *key < *(const PlantKey*)&node->k0) {
    PlantMapValue value;
    value.first = *key;
    PlantMapIter position;
    position.mpNode = node;
    PlantMapIter inserted;
    map->DoInsertValue(ClearValue(value.second, &inserted), position, &value, PlantMapTag());
    node = inserted.mpNode;
  }
  return &node->value;
}

struct RbTree_00a21dc0 { void * Find(void **, void *); };
// The plant's record in the space inventory and the values that the species' property list gives it.
#include "SP/cIPropertyManager.h"
extern "C" char g_1465798[];                        // 0x01465798 cPlantCargoInfo vtable
extern "C" char g_1465790[];                        // 0x01465790
extern "C" char g_146576c[];                        // 0x0146576c
struct cSpaceInventoryItem {
  cSpaceInventoryItem();                            // 0x00c87660
  virtual ~cSpaceInventoryItem();                   // 0x00c87770
};
struct cPlantCargo_00b900a0 {
  void* vf0;                                        // +0x00
  int   mRefCount;                                  // +0x04
  void* vf1;                                        // +0x08
  void* vf2;                                        // +0x0c
  char  pad10[4];
  int   mCount;                                     // +0x14
  char  pad18[0x5c - 0x18];
  PlantKey mItemID;                                 // +0x5c
  char  pad68[0x7c - 0x68];
  unsigned int mModelIDs[4];                        // +0x7c, one for each level of detail
  unsigned int mAlphaModel;                         // +0x8c
  float mBaseRadius;                                // +0x90
  float mCanopyRadius;                              // +0x94
  float mHeight;                                    // +0x98
  float mImposterScale;                             // +0x9c
  void* mpProfile;                                  // +0xa0

  __forceinline void SetTables() { vf0 = g_1465798; vf1 = g_1465790; vf2 = g_146576c; }
  __forceinline cPlantCargo_00b900a0() { ((S*)this)->FUN_00b8f690(); }
  __forceinline cPlantCargo_00b900a0(const cPlantCargo_00b900a0& other)
  {
    ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::cSpaceInventoryItem();
    SetTables();
    ((S*)this)->FUN_00b8f730((cPlantCargoInfo*)&other);
  }
  __forceinline ~cPlantCargo_00b900a0() { SetTables(); ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::~cSpaceInventoryItem(); }
  __forceinline void* GetItemID() { return ((void* (__thiscall*)(void*))&FUN_00b1f9c0)(this); }   // 0x00b1f9c0
  __forceinline void AddRef() { ((void (__thiscall*)(void*))VFn(this, 4))(this); }
  __forceinline void Release() { ((void (__thiscall*)(void*))VFn(this, 8))(this); }
};
void ResourceManager(unsigned int key);             // 0x004da3a0, asks for the resource of a key
static __forceinline unsigned int GetModelID_00b900a0(SP::cPropertyList* list, unsigned int id, EA::ResourceMan::Key& key)
{
  GetPropertyAsKey_006a1250(list, id, &key);
  return key.mInstance != 0x2ebcd6a6 ? key.mInstance : 0;
}
static __forceinline bool GetFloat_00b900a0(SP::cPropertyList* list, unsigned int id, float& value)
{
  const EA::Variant* property;
  if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
    value = *property->GetFloat();
    return true;
  }
  return false;
}
static __forceinline void Preload_00b900a0(const EA::ResourceMan::Key& key)
{
  EA::ResourceMan::Key copy = key;
  ResourceManager((unsigned int)&copy);
}
// Whether the map of species (+0x1c) already has the key.
static __forceinline bool IsKnown_00b900a0(S* species, const EA::ResourceMan::Key& key)
{
  PlantMapIter found;
  return *(void**)((RbTree_00a21dc0*)((char*)species + 0x1c))->Find((void**)&found, (void*)&key) != (char*)species + 0x20;
}

// @ 0x00b900a0
void S::FUN_00b900a0(void* speciesProfile)
{
  cPlantCargo_00b900a0 cargo;
  const EA::ResourceMan::Key& key = *(const EA::ResourceMan::Key*)((char*)speciesProfile + 0x504);
  cargo.mpProfile = speciesProfile;

  if (IsKnown_00b900a0(this, key))
    return;

  Preload_00b900a0(key);
  EA::AutoRefCount<SP::cPropertyList> properties;
  SP::PropertyManager()->GetPropertyList(key.mInstance, (key.mGroup & 0xffff62ff) | 0x6200, properties.AsPPTypeParam());
  if (properties.mpObject) {
    EA::ResourceMan::Key model;
    cargo.mModelIDs[0] = GetModelID_00b900a0(properties.mpObject, 0xf9efbb, model);
    cargo.mModelIDs[1] = GetModelID_00b900a0(properties.mpObject, 0xf9efbc, model);
    cargo.mModelIDs[2] = GetModelID_00b900a0(properties.mpObject, 0xf9efbd, model);
    cargo.mModelIDs[3] = GetModelID_00b900a0(properties.mpObject, 0xf9efbe, model);
    cargo.mAlphaModel = GetModelID_00b900a0(properties.mpObject, 0x279a9c8, model);
    GetFloat_00b900a0(properties.mpObject, 0x4057881, cargo.mBaseRadius);
    GetFloat_00b900a0(properties.mpObject, 0x254cf89, cargo.mCanopyRadius);
    GetFloat_00b900a0(properties.mpObject, 0x254cf8f, cargo.mHeight);
    GetFloat_00b900a0(properties.mpObject, 0x254cf97, cargo.mImposterScale);
  }

  cargo.mCount = 0;
  cargo.mItemID = (const PlantKey&)key;
  cPlantCargo_00b900a0* const added = new ("Simulator/cPlantCargoInfo", 0, 0, 0, 0) cPlantCargo_00b900a0(cargo);
  *(EA::AutoRefCount<cPlantCargo_00b900a0>*)((S*)((char*)this + 0x1c))->FUN_00b90010(cargo.GetItemID()) = added;
}
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
int FUN_00b93550(void *, char *);
struct EastlIntVector;
namespace SP { rw::math::fpu::Matrix33Template<float, 0> & QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0> &, rw::math::fpu::QuaternionTemplate<float, 0> const &); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { class cPlanetModel; }
namespace SP { SP::cPlanetModel * PlanetModel(); }
namespace SP { void * TribeRelationshipManager(); }
namespace mig_s00b90480 { void FUN_00b90c50(int); }
unsigned int GetClassId(int, int);
struct SpVectorV;
struct S_00b93d80;
S_00b93d80 * FUN_00b93d80(S_00b93d80 *, S_00b93d80 *, S_00b93d80 *);
unsigned int * FUN_00b96900(unsigned int *, unsigned int *, unsigned int *);
namespace mig_s00b97280 { struct Rec18_s00b97280; }
namespace mig_s00b97280 { mig_s00b97280::Rec18_s00b97280 * CopyBackward18(mig_s00b97280::Rec18_s00b97280 *, mig_s00b97280::Rec18_s00b97280 *, mig_s00b97280::Rec18_s00b97280 *); }
int FUN_00b96940(int, int, int);
namespace mig_s00b97280 { struct Rec34_s00b97280; }
namespace mig_s00b97280 { mig_s00b97280::Rec34_s00b97280 * CopyConstruct34(mig_s00b97280::Rec34_s00b97280 *, mig_s00b97280::Rec34_s00b97280 *, mig_s00b97280::Rec34_s00b97280 *); }
namespace mig_s00b97280 { struct cSpot; }
namespace mig_s00b97280 { mig_s00b97280::cSpot * CopyBackward34(mig_s00b97280::cSpot *, mig_s00b97280::cSpot *, mig_s00b97280::cSpot *); }
struct EastlIntVector { void swap(EastlIntVector &); };
struct SpVectorV { SpVectorV(SpVectorV const &); };

extern "C" int __cdecl FUN_00401090(...);
// @ 0x00b90410
void* S::FUN_00b90410(void* key)
{
    int t1015, t1023;
    int t1002 = (int)key;
    int t1008 = (int)this + 28;
    int t1013 = *(int*)((int)((RbTree_00a21dc0*)t1008)->Find((void **)((unsigned int)&key), (void *)t1002));
    int t1014 = (int)this + 32;
    if (t1013 != t1014) {
        t1015 = *(int*)((char*)t1013 + 28);
        return (void*)t1015;
    }
    if (*(unsigned char*)((char*)this + 56) != 0) {
        int t1024 = (int)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetPlantProfile(*(const ::EA::ResourceMan::Key*)t1002);
        if (t1024 != 0) {
            ((S*)this)->FUN_00b900a0((void *)t1024);
            t1013 = *(int*)((int)((RbTree_00a21dc0*)t1008)->Find((void **)((unsigned int)&key), (void *)t1002));
            if (t1013 != t1014) {
                t1015 = *(int*)((char*)t1013 + 28);
                return (void*)t1015;
            }
        }
    }
    return (void*)0;
}

// ---- migrated from slice s00b90480 ----
namespace mig_s00b90480 {

typedef unsigned int uint;

__forceinline int WrapCubeFace(unsigned face, int* a, int* b, int* c, int d, int e) { return ::SP_WrapCubeFace(face, (unsigned int*)a, (unsigned int*)b, c, (int*)d, (int*)e); }   // 0x00684ca0
struct PlanetCellFlags { uint mValue00; uint mFlags; uint mValue08; };
extern char  DAT_0156c064;          // enabled flag
extern PlanetCellFlags* DAT_0156c094;  // cell records
extern int   DAT_016888ec;          // list begin
extern int   DAT_016888f0;          // list end

// ---- support for the plant/mission helpers migrated from this slice ----
void  VectorBoolDoInsert(void* a, void* b, int c);                            // 0x004cea40
void  VectorKeyDoInsert(void* end, const void* val);                          // 0x00b96600
struct SpeciesMgr_s00b90480 { int GetMatchingPlantProfiles(void* out, int n, unsigned id); }; // 0x004dfd50
struct VecInsert_s00b90480 {
    void* begin; void* end; void* cap;
};
struct BufHolder_s00b90480 { int flag; char buf[1024]; };
struct Obj90480_s00b90480 {
    char mPad00[0x38];
    bool mPlantsLoaded;                                                       // 0x38
    __forceinline void AddPlant(int handle) { ((::S*)this)->FUN_00b900a0((void*)handle); }   // 0x00b900a0
    void F();
};
struct PlanetModelObj_s00b90480 { int GetContinent(const void* dir); };       // 0x00b88590
__forceinline PlanetModelObj_s00b90480* PlanetModel() { return (PlanetModelObj_s00b90480*)::SP::PlanetModel(); }   // 0x00b3d350
struct Cell90750_s00b90480 { int F(int param_2, int param_3, int param_4); };
struct Cell907F0_s00b90480 { bool F(int param_2, int param_3, int param_4, int param_5); };
struct VtThing_s00b90480 { void CallABB(int a, int b); void CallAAA(int a); };
struct ContinentId_s00b90480 { int value; };
struct Obj342_s00b90480 { void Notify(bool b); };

struct PlantType_s00b90480 {
    unsigned mID;
    PlantType_s00b90480(unsigned id) : mID(id) {}
    operator unsigned() const { return mID; }
};
struct PlantVector_s00b90480 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int  mAllocator[2];
    int  mPoolFlag;
    int  mPool[256];
    PlantVector_s00b90480(int n, const int& value)
    {
        mPoolFlag = 0;
        mpBegin = mPool;
        mpEnd = mPool;
        mpCapacity = mPool + 256;
        ((::vp_e770::VectorPtr*)this)->DoInsertValues((void**)mpBegin, n, *(void* const*)&value);
    }
    ~PlantVector_s00b90480()
    {
        if (mpBegin != 0 && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
    int operator[](int i) const { return mpBegin[i]; }
};

// @ 0x00b90480
void Obj90480_s00b90480::F()
{
    if (!mPlantsLoaded) {
        mPlantsLoaded = true;
        SpeciesMgr_s00b90480* mgr = (SpeciesMgr_s00b90480*)SP::GetSpeciesManagerInstance();
        PlantType_s00b90480 kPlantTypes[3] = { 0xbcd73e89, 0xb8669ec9, 0x37148141 };
        unsigned i = 0;
        const int noPlant = 0;
        for (; i < 3; ++i) {
            PlantType_s00b90480 plantType = kPlantTypes[i];
            PlantVector_s00b90480 plants(100, noPlant);
            int count = mgr->GetMatchingPlantProfiles(&plants, 100, plantType);
            for (int j = 0; j < count; ++j) {
                int plant = plants[j];
                if (plant != 0)
                    AddPlant(plant);
            }
        }
    }
}

// A vector<cSpeciesProfile*> with room for 256 inside it, as retail's fixed_vector lays it out.
struct ProfileList_s00b90480 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int  mAllocator[2];
    int  mPoolFlag;
    int  mPool[256];
    __forceinline explicit ProfileList_s00b90480(unsigned n, const int& value = 0)
    {
        mPoolFlag = 0;
        mpBegin = mPool;
        mpEnd = mPool;
        mpCapacity = mPool + 256;
        resize(n, value);
    }
    ~ProfileList_s00b90480()
    {
        if (mpBegin != 0 && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
    __forceinline void resize(unsigned n, const int& value)
    {
        if (n > (unsigned)(mpEnd - mpBegin)) {
            ((::vp_e770::VectorPtr*)this)->DoInsertValues((void**)mpEnd, n - (unsigned)(mpEnd - mpBegin), *(void* const*)&value);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
    __forceinline void erase(int* first, int* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
    }
    int operator[](int i) const { return mpBegin[i]; }
};
struct KeyList_s00b90480 {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    __forceinline void push_back(const EA::ResourceMan::Key& key)
    {
        if (mpEnd < mpCapacity) {
            EA::ResourceMan::Key* p = mpEnd++;
            if (p)
                *p = key;
        } else {
            ((::KeyVector*)this)->DoInsertValue(mpEnd, key);
        }
    }
};

struct SpeciesProfileKey_s00b90480 {
    char mUnused000[0x504];
    EA::ResourceMan::Key mKey;                                                // +0x504
};

// Appends the resource keys of up to nMax plants of one size class to a list.
// @ 0x00b90560
void FUN_00b90560(int nEffectKind, int pKeys, int nMax)
{
    unsigned plantType = 0xffffffff;
    switch (nEffectKind) {
    case 0x6d60a1cc:
        plantType = 0xbcd73e89;
        break;
    case 0x3a8be428:
        plantType = 0x37148141;
        break;
    case 0x29c388a:
        plantType = 0xb8669ec9;
        break;
    }
    SpeciesMgr_s00b90480* pManager = (SpeciesMgr_s00b90480*)SP::GetSpeciesManagerInstance();
    ProfileList_s00b90480 profiles(nMax);
    const int nProfiles = pManager->GetMatchingPlantProfiles(&profiles, nMax, plantType);
    KeyList_s00b90480& keys = *(KeyList_s00b90480*)pKeys;
    for (int i = 0; i < nProfiles; ++i)
        keys.push_back(((SpeciesProfileKey_s00b90480*)profiles[i])->mKey);
}

// @ 0x00b906a0
__declspec(noinline) float FUN_00b906a0(float minValue, float maxValue)
{
    const double lo = minValue;
    const double hi = maxValue;
    const double r = ((EA::Random::RandomLinearCongruential*)&gCityRandom)->RandomDoubleUniform();
    const double d = lo + (hi - lo) * r;
    if (d >= hi)
        return (float)hi;
    if (d < lo)
        return (float)lo;
    return (float)d;
}

// @ 0x00b906f0
void FUN_00b906f0(unsigned param_1, int* param_2, int* param_3, int* param_4)
{
    int iVar1;
    do {
        iVar1 = WrapCubeFace(param_1, param_2, param_3, param_4, 0, 0);
    } while (iVar1 != 0);
}

// @ 0x00b90720
char* __fastcall FUN_00b90720(char* param_1)
{
    *param_1 = 0;
    return param_1;
}

} // namespace mig_s00b90480
// @ 0x00b90730
bool RegionLess(const cRegion* a, const cRegion* b)
{
    return *(int*)((int)a + 0xc) > *(int*)((int)b + 0xc);
}
namespace mig_s00b90480 {

// @ 0x00b90750
int Cell90750_s00b90480::F(int param_2, int param_3, int param_4)
{
    int param_1 = (int)this;
    unsigned uVar1 = *(unsigned*)(param_1 + 0x24);
    int iVar2;
    do {
        iVar2 = WrapCubeFace(uVar1, &param_2, &param_3, &param_4, 0, 0);
    } while (iVar2 != 0);
    return *(int*)(param_1 + 0x34) +
           ((*(int*)(param_1 + 0x24) * param_2 + param_4) * *(int*)(param_1 + 0x24) + param_3) * 0xc;
}

// @ 0x00b907f0
bool Cell907F0_s00b90480::F(int param_2, int param_3, int param_4, int param_5)
{
    int param_1 = (int)this;
    uint* puVar1 = (uint*)(*(int*)(param_1 + 0x34) + 4 + param_2 * 0xc);
    uint uVar2 = *puVar1;
    if ((uVar2 & 8) != 0)
        return (uVar2 & 7) == 0;
    int iVar3 = (uint)(*(int*)(param_1 + 0x38) * param_4) / *(uint*)(param_1 + 0x24) +
                (uint)(*(int*)(param_1 + 0x3c) * param_5) / *(uint*)(param_1 + 0x24) +
                *(int*)(param_1 + 0x3c) * param_3 + *(int*)(param_1 + 0x48);
    bool below = (((uint)*(unsigned short*)(*(int*)(param_1 + 0x2c) + iVar3 * 2) - *(int*)(param_1 + 0x40)) >> 31 & 1) != 0;
    if (below)
        *puVar1 = uVar2 | 1;
    float fVar4 = (float)*(unsigned char*)(*(int*)(param_1 + 0x30) + 3 + iVar3 * 4) * 0.3921569f;
    if (fVar4 > *(float*)(param_1 + 0x28))
        uVar2 = 2;
    else
        uVar2 = 0;
    *puVar1 = *puVar1 | uVar2 | 8;
    return (*puVar1 & 7) == 0;
}


struct Cell907A0 { unsigned F(int param_2, int param_3, int param_4); };
// @ 0x00b907a0
unsigned Cell907A0::F(int param_2, int param_3, int param_4)
{
    int param_1 = (int)this;
    unsigned uVar1 = *(unsigned*)(param_1 + 0x24);
    int iVar2;
    do {
        iVar2 = WrapCubeFace(uVar1, &param_2, &param_3, &param_4, 0, 0);
    } while (iVar2 != 0);
    return *(unsigned*)(*(int*)(param_1 + 0x34) + 4 +
        ((*(int*)(param_1 + 0x24) * param_2 + param_4) * *(int*)(param_1 + 0x24) + param_3) * 0xc);
}

// @ 0x00b908c0
void PrepareDialog(void)
{
    if (DAT_0156c064 != '\0') {
        const int cellCount = gPlanetGrid.mN * gPlanetGrid.mN * 6;
        for (int i = 0; i < cellCount; ++i)
            DAT_0156c094[i].mFlags &= ~0x70u;
    }
}

// @ 0x00b908a0
bool FUN_00b908a0(int param_1, int param_2)
{
    return *(uint*)(param_1 + 0x11c) < *(uint*)(param_2 + 0x11c);
}

// @ 0x00b90900
void VtThing_s00b90480::CallABB(int a, int b)
{
    ((void (__thiscall*)(VtThing_s00b90480*, int, int, int))(*(void***)this)[0x10 / 4])(this, a, b, b);
}

// @ 0x00b90920
void VtThing_s00b90480::CallAAA(int a)
{
    ((void (__thiscall*)(VtThing_s00b90480*, int, int, int))(*(void***)this)[0x10 / 4])(this, a, a, a);
}

// @ 0x00b90960
int* FUN_00b90960(int* param_1, int* param_2, ContinentId_s00b90480 param_3)
{
    for (; param_1 != param_2; ++param_1) {
        int uVar1 = ((int (__thiscall*)(int))(*(void***)(*param_1 + 0x34))[0x2c / 4])(*param_1 + 0x34);
        int iVar2 = ((PlanetModelObj_s00b90480*)::SP::PlanetModel())->GetContinent((const void*)uVar1);
        if (param_3.value != iVar2)
            break;
    }
    return param_1;
}

// @ 0x00b909a0
int* FUN_00b909a0(int* param_1, int* param_2, int* param_3, ContinentId_s00b90480 param_4)
{
    for (; param_1 != param_2; ++param_1) {
        int uVar1 = ((int (__thiscall*)(int))(*(void***)(*param_1 + 0x34))[0x2c / 4])(*param_1 + 0x34);
        int iVar2 = ((PlanetModelObj_s00b90480*)::SP::PlanetModel())->GetContinent((const void*)uVar1);
        if (param_4.value == iVar2) {
            *param_3 = *param_1;
            ++param_3;
        }
    }
    return param_3;
}

// @ 0x00b909f0
__declspec(noinline) void FUN_00b909f0(int* param_1, int* param_2, char (*param_3)(int, int))
{
    int* puVar2 = param_1;
    if (param_1 != param_2) {
        while (puVar2 = puVar2 + 1, puVar2 != param_2) {
            int uVar1 = *puVar2;
            int* puVar4 = puVar2;
            while (puVar4 != param_1 && (*param_3)(uVar1, puVar4[-1])) {
                *puVar4 = puVar4[-1];
                puVar4 = puVar4 - 1;
            }
            *puVar4 = uVar1;
        }
    }
}

struct ISRefObj { virtual void AddRef(); virtual void Release(); };
struct ISPtr {
    ISRefObj* mpObject;
    ISPtr(const ISPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ISPtr() { if (mpObject) mpObject->Release(); }
    ISPtr& operator=(const ISPtr& x) { return operator=(x.mpObject); }
    ISPtr& operator=(ISRefObj* pObject)
    {
        if (pObject != mpObject) {
            ISRefObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator ISRefObj*() const { return mpObject; }
};
// @ 0x00b90a40
void MergeSort(ISPtr* first, ISPtr* last, char (*compare)(ISRefObj*, ISRefObj*))
{
    for (ISPtr* current = first; current != last; ++current) {
        ISPtr* end = current;
        ISPtr* prev = current;
        const ISPtr value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

struct DistanceCompare {
    float x, y, z;
};
typedef void (__thiscall* RefFn_b90b10)(void*);
inline void RefAdd_b90b10(void* o) { ((RefFn_b90b10)(*(void***)o)[0xbc / 4])(o); }
inline void RefRelease_b90b10(void* o) { ((RefFn_b90b10)(*(void***)o)[0xc0 / 4])(o); }
struct P_b90b10 {
    void* p;
    P_b90b10() : p(0) {}
    P_b90b10(const P_b90b10& o) : p(o.p) { if (p) RefAdd_b90b10(p); }
    P_b90b10& operator=(const P_b90b10& o) {
        void* q = o.p;
        void* old = p;
        if (q != old) {
            if (q) RefAdd_b90b10(q);
            p = q;
            if (old) RefRelease_b90b10(old);
        }
        return *this;
    }
    ~P_b90b10() { if (p) RefRelease_b90b10(p); }
};
// @ 0x00b90b10
__declspec(noinline) void FUN_00b90b10(P_b90b10* first, int top, int hole, P_b90b10 value, DistanceCompare center)
{
    int parent = (hole - 1) >> 1;
    while (hole > top) {
        int* vv = (int*)value.p;
        int* pp = (int*)first[parent].p;
        if (!(((::ThiscallStub*)&center)->*(char (::ThiscallStub::*)(void*, void*))&::ThiscallStub::FUN_00ac0730)((void*)pp, (void*)vv))
            break;
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    first[hole] = value;
}

// @ 0x00b90bd0
int* FUN_00b90bd0(int* param_1, int* param_2, int* param_3, char (*param_4)(int, int))
{
    if ((*param_4)(*param_1, *param_2)) {
        if ((*param_4)(*param_2, *param_3))
            return param_2;
        else if ((*param_4)(*param_1, *param_3))
            return param_3;
        else
            return param_1;
    } else if ((*param_4)(*param_1, *param_3))
        return param_1;
    else if ((*param_4)(*param_2, *param_3))
        return param_3;
    return param_2;
}

// @ 0x00b90c50
void FUN_00b90c50(int param_1)
{
    int iVar1 = *(int*)(param_1 + 0x34);
    int iVar3 = *(int*)(iVar1 + 0x324);
    *(char*)(iVar3 + 0x108) = 0;
    iVar3 = ((int (__thiscall*)(int))(*(void***)(iVar3 + 0x34))[0xac / 4])(iVar3 + 0x34);
    if (iVar3 != 0)
        *(uint*)(iVar3 + 4) = *(uint*)(iVar3 + 4) | 1;
    char cVar2 = ((char (__thiscall*)(int))(*(void***)(iVar1 + 0x120))[0x58 / 4])(iVar1 + 0x120);
    if (cVar2 == '\0')
        ((Obj342_s00b90480*)iVar1)->Notify(*(int*)(param_1 + 0x10) != 0);
}

// @ 0x00b90cb0
bool FUN_00b90cb0(float* param_1, float param_2)
{
    int iVar1 = (DAT_016888f0 - DAT_016888ec) / 0x34;
    int iVar2 = 0;
    if (0 < iVar1) {
        float* pfVar3 = (float*)(DAT_016888ec + 8);
        do {
            float dx = param_1[0] - pfVar3[-2];
            float dy = param_1[1] - pfVar3[-1];
            float dz = param_1[2] - pfVar3[0];
            if (sqrt(dz * dz + (dx * dx + dy * dy)) < pfVar3[1] + param_2)
                return true;
            iVar2 = iVar2 + 1;
            pfVar3 = pfVar3 + 0xd;
        } while (iVar2 < iVar1);
    }
    return 0;
}

struct CubeCell_b90d70 {
    int mU;       // +0x00
    int mV;       // +0x04
    int mFace;    // +0x08
};
struct Direction_b90d70 { float c[3]; };
static inline float CellCoord_b90d70(int index, int cells) { return ((float)index + 0.5f) * (1.0f / (float)cells) * 2.0f - 1.0f; }
static inline float Dot_b90d70(const float* a, float x, float y, float z) { return a[0] * x + a[1] * y + a[2] * z; }
extern "C" double sqrt(double);
static __forceinline void CellDirection_b90d70(const CubeCell_b90d70* cell, int cells, float* direction)
{
    float u = CellCoord_b90d70(cell->mU, cells);
    float v = CellCoord_b90d70(cell->mV, cells);
    const unsigned char* basis = &::g_cubeAxes[(cell->mFace >> 1) * 4];
    float major = 1.0f / (float)sqrt((double)(u * u + v * v + 1.0f));
    float axis = (cell->mFace & 1) ? -major : major;
    direction[basis[0]] = axis * u;
    direction[basis[1]] = major * v;
    direction[basis[2]] = axis;
}

// @ 0x00b90d70
bool FUN_00b90d70(const CubeCell_b90d70* cell, int cells, float latitude)
{
    float angle = (90.0f - latitude) * 0.017453292f;
    if (!(latitude < 1.5258789e-05f)) {
        float direction[3];
        CellDirection_b90d70(cell, cells, direction);
        if (!(fabsf(direction[0] * 0.0f + direction[1] * 0.0f + direction[2]) < cosf(angle)))
            return false;
    }
    return true;
}

} // namespace mig_s00b90480
__forceinline Cell* cCubeGrid::GetCell(int face, int x, int y) { return (Cell*)((mig_s00b90480::Cell90750_s00b90480*)this)->F(face, x, y); }   // 0x00b90750
__forceinline bool cCubeGrid::IsCellFree(int idx, int face, int x, int y) { return ((mig_s00b90480::Cell907F0_s00b90480*)this)->F(idx, face, x, y); }   // 0x00b907f0
__forceinline void cCubeGrid_s00b9_caa0::FUN_00b90ea0(const Vec3_b137d0* pos, float a, float b, float c) { ((cCubeGrid*)this)->MarkSpheres((const Vec3*)pos, a, b, c); }   // 0x00b90ea0

struct ScaledVec3 : Vec3 {
  ScaledVec3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
  ScaledVec3(const ScaledVec3& v) { x = v.x; y = v.y; z = v.z; }
  ScaledVec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
struct CubeCell { int x, y, face; };
struct CubeRect { int face, x0, y0, x1, y1; };

// Cube face and cell a direction points at.
static __forceinline void DirectionToCell(const Vec3& dir, int size, CubeCell& cell)
{
    const float half = (float)size * 0.5f;
    const float ax = (float)fabs(dir.x);
    const float ay = (float)fabs(dir.y);
    const float az = (float)fabs(dir.z);
    if (az >= ax && az >= ay) {
        cell.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
        cell.y = SseTruncToInt((dir.y / az + 1.0f) * half);
        cell.face = dir.z >= 0.0f ? 0 : 1;
    } else if (ay >= ax) {
        cell.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
        cell.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
        cell.face = dir.y >= 0.0f ? 4 : 5;
    } else {
        cell.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
        cell.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
        cell.face = dir.x >= 0.0f ? 2 : 3;
    }
    if (cell.x == size) --cell.x;
    if (cell.y == size) --cell.y;
}

// Direction through the middle of a cell.
static __forceinline void CellToDirection(int face, int x, int y, int size, float* dir)
{
    const float scale = 1.0f / (float)size;
    const float u = ((float)x + 0.5f) * scale * 2.0f - 1.0f;
    const float v = ((float)y + 0.5f) * scale * 2.0f - 1.0f;
    const unsigned char* const axes = &g_cubeAxes[(face >> 1) * 4];
    const float length = 1.0f / (float)sqrt(v * v + u * u + 1.0f);
    const float w = (face & 1) ? -length : length;
    dir[axes[0]] = w * u;
    dir[axes[1]] = length * v;
    dir[axes[2]] = w;
}

template <class T> static __forceinline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }
// The copy and the order of the sum decide the order retail squares the components in.
static __forceinline float LengthOfCopy(Vec3 v)
{
    float square = v.y * v.y;
    square += v.z * v.z;
    square += v.x * v.x;
    return (float)sqrt(square);
}

// @ 0x00b90ea0
// Flags every cell within each of the three radii with that radius' own bit.
void cCubeGrid::MarkSpheres(const Vec3* dir, float radius0, float radius1, float radius2)
{
    ScaledVec3 center(*dir);
    const float length = LengthOfCopy(center);
    if (!(1.5258789e-05f >= length)) {
        const float scale = 1.0f / length;
        center *= scale;
        const float widest = LargerOf(LargerOf(radius0, radius1), radius2);
        const float square0 = (scale * radius0) * (scale * radius0);
        const float square1 = (scale * radius1) * (scale * radius1);
        const float square2 = (scale * radius2) * (scale * radius2);
        CubeCell cell;
        const float cellsPerUnit = (float)mN * scale;
        DirectionToCell(center, mN, cell);
        const int range = SseCeilToInt(cellsPerUnit * widest);
        CubeRect rects[5];
        const int count = ((int (__cdecl*)(int, int*, int, void*))&::FUN_00685450)(mN, &cell.x, range, rects);
        for (int i = 0; i < count; ++i) {
            const CubeRect& rect = rects[i];
            const int face = rect.face;
            for (int y = rect.y0; y < rect.y1; ++y) {
                for (int x = rect.x0; x < rect.x1; ++x) {
                    const int size = mN;
                    unsigned int& flags = mCells[(size * face + y) * size + x].flags;
                    if ((flags & 7) == 0) {
                        float at[3];
                        CellToDirection(face, x, y, size, at);
                        const float dx = at[0] - center.x;
                        const float dy = at[1] - center.y;
                        const float dz = at[2] - center.z;
                        const float d = dz * dz + dy * dy + dx * dx;
                        if (square0 >= d && square0 > 0.0f) flags |= 0x10;
                        if (square1 >= d && square1 > 0.0f) flags |= 0x20;
                        if (square2 >= d && square2 > 0.0f) flags |= 0x40;
                    }
                }
            }
        }
    }
}

// @ 0x00b91320
void cCubeGrid::MarkSphere(const Vec3* dir, float radius, unsigned int flag)
{
    ScaledVec3 center(*dir);
    const float length = LengthOfCopy(center);
    if (!(1.5258789e-05f >= length) && !(1.5258789e-05f > radius)) {
        const float scale = 1.0f / length;
        center *= scale;
        const float radius2 = (scale * radius) * (scale * radius);
        CubeCell cell;
        const float cellsPerUnit = (float)mN * scale;
        DirectionToCell(center, mN, cell);
        const int range = SseCeilToInt(cellsPerUnit * radius);
        CubeRect rects[5];
        const int count = ((int (__cdecl*)(int, int*, int, void*))&::FUN_00685450)(mN, &cell.x, range, rects);
        const unsigned int mask = flag | 7;
        for (int i = 0; i < count; ++i) {
            const CubeRect& rect = rects[i];
            const int face = rect.face;
            for (int y = rect.y0; y < rect.y1; ++y) {
                for (int x = rect.x0; x < rect.x1; ++x) {
                    const int size = mN;
                    unsigned int& flags = mCells[(size * face + y) * size + x].flags;
                    if ((flags & mask) == 0) {
                        float at[3];
                        CellToDirection(face, x, y, size, at);
                        const float dx = at[0] - center.x;
                        const float dy = at[1] - center.y;
                        const float dz = at[2] - center.z;
                        if (radius2 >= dz * dz + dy * dy + dx * dx)
                            flags |= flag;
                    }
                }
            }
        }
    }
}

// @ 0x00b91750
__declspec(noinline) bool cCubeGrid::CheckCell(int face, int x, int y)
{
  int n = mN;
  do {
  } while (SP_WrapCubeFace(n, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0));
  int m = mN;
  int idx = (m * face + y) * m + x;
  return IsCellFree(idx, face, x, y);
}

// @ 0x00b917b0
__declspec(noinline) float cCubeGrid::GetHeight(const int* p)
{
  unsigned int a = (unsigned int)(mStrideA * p[0]) / (unsigned int)mN;
  unsigned int b = (unsigned int)(p[1] * mStrideB) / (unsigned int)mN;
  int idx = a + b + p[2] * mStrideB + mBase;
  int h = (int)mHeights[idx] - 0x8000;
  return ((float)h * mScale) * 3.051851e-05f + mBias;
}

// @ 0x00b91810
// Grow a rectangle of free cells around the seed and claim its cells for the region.
void cCubeGrid::GrowRegion(const CellCoord* seed, Region* r)
{
  const CellCoord start = *seed;
  const int minX = seed->x - 4 * mN, maxX = seed->x + 4 * mN;
  const int minY = seed->y - 4 * mN, maxY = seed->y + 4 * mN;

  // Middle of the free run through the seed along x, then of the free run through that point along y.
  CellCoord cell = *seed;
  cell.x = seed->x - 1;
  while (!Owned(cell.face, cell.x, cell.y) && Open(cell.face, cell.x, cell.y) && cell.x > minX)
    --cell.x;
  const int left = cell.x + 1;
  cell.x = seed->x + 1;
  while (!Owned(cell.face, cell.x, cell.y) && Open(cell.face, cell.x, cell.y) && cell.x < maxX)
    ++cell.x;
  --cell.x;
  const int halfWidth = (cell.x - left) / 2;
  cell.y = seed->y - 1;
  while (!Owned(cell.face, left + halfWidth, cell.y) && Open(cell.face, left + halfWidth, cell.y) && cell.y > minY)
    --cell.y;
  const int top = cell.y + 1;
  cell.y = seed->y + 1;
  while (!Owned(cell.face, left + halfWidth, cell.y) && Open(cell.face, left + halfWidth, cell.y) && cell.y < maxY)
    ++cell.y;

  // Push the four edges outwards in turn; an edge that meets a cell it cannot take stops for good.
  int y0 = (cell.y - 1 - top) / 2 + top;
  int y1 = y0, x0 = left + halfWidth, x1 = left + halfWidth;
  bool growY0 = true, growY1 = true, growX0 = true, growX1 = true;
  do {
    const int beforeX = x0 - 1, afterX = x1 + 1;
    for (int y = y0; (growX0 || growX1) && y <= y1; ++y) {
      growX0 &= growX0 && !Owned(start.face, beforeX, y) && CheckCell(start.face, beforeX, y);
      growX1 &= growX1 && !Owned(start.face, afterX, y) && CheckCell(start.face, afterX, y);
    }
    if (growX0) x0 = beforeX;
    if (growX1) x1 = afterX;
    const int above = y0 - 1, below = y1 + 1;
    for (int x = x0; (growY0 || growY1) && x <= x1; ++x) {
      growY0 &= growY0 && !Owned(start.face, x, above) && Open(start.face, x, above);
      growY1 &= growY1 && !Owned(start.face, x, below) && Open(start.face, x, below);
    }
    if (growY0) y0 = above;
    if (growY1) y1 = below;
  } while ((growY0 && (growX0 || growX1)) || (growY1 && (growX0 || growX1)));

  r->valid = 1;
  r->face = (char)start.face;
  r->y0 = (short)y0;
  r->y1 = (short)y1;
  r->x0 = (short)x0;
  r->x1 = (short)x1;
  for (int y = y0; y <= y1; ++y) {
    for (int x = x0; x <= x1; ++x) {
      CellAt(start.face, x, y);     // the original wraps the coordinates twice per cell
      CellAt(start.face, x, y).owner = r;
    }
  }
  r->area = (r->x1 - r->x0 + 1) * (r->y1 - r->y0 + 1);
}

// The vector scale retail inlines here: operator* copies its operand and multiplies the copy in place.
static inline ScaledVec3 operator*(const Vec3& v, float s) { return ScaledVec3(v) *= s; }

// @ 0x00b920b0
bool cCubeGrid::GetCellDir(unsigned int mask, int face, int x, int y, Vec3* out)
{
  struct { int x, y, face; } coord = { x, y, face };
  CubeWrap3(mN, &coord.face, &coord.x, &coord.y);
  float inv = 1.0f / (float)mN;
  float fa = (((float)coord.x + 0.5f) * inv) * 2.0f - 1.0f;
  float fb = (((float)coord.y + 0.5f) * inv) * 2.0f - 1.0f;
  const unsigned char* axes = &g_cubeAxes[(coord.face >> 1) * 4];
  float scale = 1.0f / (float)sqrt((fa * fa + fb * fb) + 1.0f);
  float side = (coord.face & 1) ? -scale : scale;
  Vec3 dir;
  (&dir.x)[axes[0]] = side * fa;
  (&dir.x)[axes[1]] = scale * fb;
  (&dir.x)[axes[2]] = side;
  unsigned int column = (unsigned int)(mStrideA * coord.x) / (unsigned int)mN;
  unsigned int row = (unsigned int)(mStrideB * coord.y) / (unsigned int)mN;
  int idx = column + row + mStrideB * coord.face + mBase;
  int sample = (int)mHeights[idx] - 0x8000;
  float height = ((float)sample * mScale) * 3.051851e-05f + mBias;
  Vec3 pos = dir * height;
  Cell* cell = GetCell(face, x, y);
  *out = pos;
  return (cell->flags & mask) != 0;
}

// @ 0x00b92280
bool cCubeGrid::ContinentLargerThan(unsigned int a, unsigned int limit)
{
  bool r = false;
  PlanetModel* pm = GetPlanetModel();
  int idx = pm->Lookup(a);
  if (pm->mFlags[idx] == r) {
    unsigned int v = pm->Count(idx);
    if (v > limit) r = true;
  }
  return r;
}

// ---- migrated from slice s00b922c0 ----
namespace mig_s00b922c0 {
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)

struct Vector3_s0059aed0 {
    float x, y, z;
    Vector3_s0059aed0() {}
    Vector3_s0059aed0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s0059aed0(const Vector3_s0059aed0& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0059aed0 operator+(const Vector3_s0059aed0& b) const { return Vector3_s0059aed0(x + b.x, y + b.y, z + b.z); }
    Vector3_s0059aed0 operator-(const Vector3_s0059aed0& b) const { return Vector3_s0059aed0(x - b.x, y - b.y, z - b.z); }
    Vector3_s0059aed0 operator*(float f) const { return Vector3_s0059aed0(x * f, y * f, z * f); }
    Vector3_s0059aed0& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    Vector3_s0059aed0 Normalized() const {
        float inv = (float)(1.0f / sqrt(x * x + y * y + z * z + 1e-08f));
        return Vector3_s0059aed0(x * inv, y * inv, z * inv);
    }
};
struct cQuat { float x, y, z, w; };

namespace eastl {
template <class T> class vector { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator;
};
}

__forceinline void QuaternionFromFacingAndUp(cQuat* result, const Vector3_s0059aed0& facing, const Vector3_s0059aed0& up) { ((void (__cdecl*)(cQuat*, const Vector3_s0059aed0&, const Vector3_s0059aed0&))&::QuaternionFromFacingAndUp_0069b600)(result, facing, up); }   // 0x0069b600
__forceinline Vector3_s0059aed0 QuatRotate(const Vector3_s0059aed0& v, const cQuat& q) { return ((Vector3_s0059aed0 (__cdecl*)(const Vector3_s0059aed0&, const cQuat&))&::mig59acb0::port59aed0::Rotate)(v, q); }                         // 0x0059aed0
extern const Vector3_s0059aed0 kPlanetSideAxis;   // 0x01688900

typedef rw::math::fpu::QuaternionTemplate<float, 0> Orientation;
extern float g_PlanetGridScale;         // 0x0156c0ac
typedef Vector3_s0059aed0 Vector;

static __forceinline Vector& SubtractInPlace(Vector& a, const Vector& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
static __forceinline Vector Difference(const Vector& a, const Vector& b) { return Vector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vector Sum(const Vector& a, const Vector& b) { return Vector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vector Scaled(const Vector& v, float s) { return Vector(v) *= s; }
static __forceinline float LengthOf(const Vector v)
{
    double sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sqrt(sum);
}
static __forceinline Vector& ScaleInPlace(Vector& v, float s) { v.x = s * v.x; v.y = s * v.y; v.z = s * v.z; return v; }
static __forceinline Vector ScaleOf(float x, float y, float z, Vector r) { r.x *= x; r.y *= y; r.z *= z; return r; }
static __forceinline Vector UnitUp(const Vector& v, float x, float y, float z) { double sum = z * z; sum += y * y; sum += x * x; const float scale = 1.0f / (float)sqrt(sum + 1e-08f); return ScaleOf(x, y, z, Vector(scale, scale, scale)); }
static __forceinline double SquareOfSide(const Vector v) { double sum = v.x * v.x; sum += v.z * v.z; sum += v.y * v.y; return sum; }
static __forceinline Vector ScaleXZY(float x, float y, float z, Vector r) { r.x *= x; r.z *= z; r.y *= y; return r; }
static __forceinline Vector UnitSide(const Vector& v, float x, float y, float z) { double sum = x * x; sum += z * z; sum += y * y; const float scale = 1.0f / (float)sqrt(sum + 1e-08f); return ScaleOf(x, y, z, Vector(scale, scale, scale)); }
static __forceinline int CellIndex(const Vector& p, int size)
{
    CubeCell cell;
    DirectionToCell(*(const Vec3*)&p, size, cell);
    return (cell.face * ::gPlanetGrid.mN + cell.y) * ::gPlanetGrid.mN + cell.x;
}
// Flags the cell a direction points at.
static __forceinline void MarkCell(const Vector& p) { ::gPlanetGrid.mCells[CellIndex(p, ::gPlanetGrid.mN)].flags |= 0xf0; }

// Flags the cells on both sides of a point, out to the given half width.
static __forceinline void MarkAcross(const Vector& side, const Vector& center, float step, float width)
{
    for (float w = step; w < width; w += step) {
        MarkCell(Sum(Scaled(side, w), center));
        MarkCell(Difference(center, Scaled(side, w)));
    }
}

// Stamps a path of the given half width into the planet grid.
// @ 0x00b922c0
void FUN_00b922c0(eastl::vector<Vector3_s0059aed0>* path, float width)
{
    if (path->mpBegin == path->mpEnd)
        return;
    const float step = g_PlanetGridScale / (float)::gPlanetGrid.mN;
    Vector* next = path->mpBegin;
    Vector* end = path->mpEnd;
    Vector* it = next;
    next++;
    while (next != end) {
        const Vector& a = *it;
        const Vector& diff = Difference(*next, a);
        const float ax = a.x, ay = a.y, az = a.z;
        const float length = LengthOf(diff);
        Vector dir(diff);
        if (length > 1.5258789e-05f) {
            dir *= 1.0f / length;
            const Vector up(UnitUp(a, ax, ay, az));
            cQuat turn;
            QuaternionFromFacingAndUp(&turn, dir, up);
            const Vector rotated(QuatRotate(kPlanetSideAxis, turn));
            const float sx = rotated.x, sy = rotated.y, sz = rotated.z;
            Vector side(rotated);
            side = UnitSide(rotated, sx, sy, sz);
            for (float t = 0.0f; t < length; t += step) {
                const Vector center = Sum(Scaled(dir, t), *it);
                MarkCell(center);
                for (float w = step; w < width; w += step) {
                    MarkCell(Sum(Scaled(side, w), center));
                    MarkCell(Difference(center, Scaled(side, w)));
                }
            }
            MarkCell(*next);
            MarkAcross(side, *next, step, width);
        }
        it = next;
        ++next;
    }
}
__forceinline void FUN_00b922c0(TribePath* path, float halfWidth) { FUN_00b922c0((eastl::vector<Vector3_s0059aed0>*)path, halfWidth); }

} // namespace mig_s00b922c0



// The planet surface as seen from an orientation (0x00b932a0).
namespace SP { class cPlanetModel_s00b8_15a0__match { public: ::cSPVector3* DirectionToSurfacePosition(::cSPVector3* out, const ::cSPVector3* dir) const; }; }   // 0x00b815a0, SPGonzago/SPPlanetModel.cpp
namespace n00b932a0 {
typedef rw::math::fpu::QuaternionTemplate<float, 0> Orientation;
typedef mig_s00b922c0::Vector3_s0059aed0 Vector;

// the planet model's functions with their results by value
typedef SP::cPlanetModel_s00b8_15a0__match SurfaceModel;
typedef Vector (SurfaceModel::*PositionFunction)(const Vector&) const;
typedef Orientation (cPlanetModel_s00b7_ea80::*OrientationFunction)(const Vector&, const Vector&);
typedef Vector (__cdecl* UpFunction)(const Vector&);

static __forceinline Vector Negated(const Vector& v) { return Vector(-v.x, -v.y, -v.z); }
static __forceinline void SetComponents(Vector& to, const Vector& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
static __forceinline double LengthSquared(const Vector& v)
{
    double sum = v.z * v.z;
    sum += v.x * v.x;
    sum += v.y * v.y;
    return sum;
}
static __forceinline Vector Normalized(const Vector& v)
{
    const float scale = (float)(1.0f / sqrt(LengthSquared(v) + 1e-08f));
    return v * scale;
}
// Retail stores the axis component by component, as if its address were known elsewhere. The marker folds away
// (docs/codegen.md 20.7).
static __forceinline void MarkAddressTaken(Vector* v)
{
    const bool mark = false;
    if (mark) {
        Vector* volatile slot = v;
    }
}
// where the orientation looks: against its axis
static __forceinline Vector LookDirection(const Orientation& orientation)
{
    Vector result;
    const Vector& rotated = *(const Vector*)Rotate(&result, &DAT_0168894c, (void*)&orientation);
    Vector axis;
    MarkAddressTaken(&axis);
    axis.x = rotated.x;
    axis.y = rotated.y;
    axis.z = rotated.z;
    return Negated(Normalized(axis));
}
}

// Moves a camera or ship along its look direction until it is just above the ground, then turns it to the surface there:
// twelve bisection steps between the range and twice the range.
// @ 0x00b932a0
void FUN_00b932a0(n00b932a0::Vector& position, n00b932a0::Orientation& orientation, float range)
{
    using namespace n00b932a0;
    const Vector direction = LookDirection(orientation);
    {
        Vector probe;
        float low = range;
        float high = range * 2.0f;
        float distance;
        for (int i = 0; i < 12; ++i) {
            distance = (high - low) * 0.5f + low;
            SetComponents(probe, position + direction * distance);
            probe = (((SurfaceModel*)SP::PlanetModel())->*(PositionFunction)&SurfaceModel::DirectionToSurfacePosition)(probe);
            if (!((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0(&probe.x))
                low = distance;
            else
                high = distance;
            if (high - low < 0.1f)
                break;
        }
        const float step = distance - range;
        SetComponents(position, position + direction * step);
        position = (((SurfaceModel*)SP::PlanetModel())->*(PositionFunction)&SurfaceModel::DirectionToSurfacePosition)(position);
        orientation = (((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->*(OrientationFunction)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation2)(position, ((UpFunction)&::FUN_00bd8750)(position));
        if (range < 55.0f)
            SetComponents(position, position + direction * 20.0f);
    }
}

// @ 0x00b93550
int FUN_00b93550(void* arg0, char* self)
{
    int id = ((SP::cPlanetRecord*)(void*)*(int*)(self + 0x13c))->GetStarKey();
    int banner = ((StarManagerStub*)(void*)::SP::StarManager())->FUN_00ba6d80((u32)id);
    char have = ((BannerStub*)(void*)banner)->FUN_00bb9af0(0x100) != 0;
    int pop = ((PlayerObj*)arg0)->GetItemType();
    int denom = have ? 2 : 4;
    float ratio = (float)pop / (float)denom;

    int base;
    if (have)
        base = 2;
    else
        base = ((SimSelf*)(void*)::SP::TerraformingManager())->FUN_00bbe5f0(0);

    return SseRoundToInt((float)base * ratio);
}

// @ 0x00b935e0
void* FUN_00b935e0(void* out, int param_2, int param_3)
{
    struct ChildVector {
        IPos** mpBegin;
        IPos** mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
        IPos* operator[](int i) const { return mpBegin[i]; }
    };
    struct City {
        char mPad00[0x3c];
        ChildVector mChildren;   // +0x3c
    };
    struct Closest {
        IPos* mpChild;
        City* mpOwner;
        float mDistance;
    };
    ElemArray* cities = (ElemArray*)(void*)param_2;
    City* target = (City*)(void*)param_3;
    Closest* closest = (Closest*)out;
    closest->mpChild = 0;
    closest->mpOwner = 0;
    closest->mDistance = 3.402823466e+38f;   // FLT_MAX

    if (cities == 0 || target == 0)
        return out;
    int* items = cities->FUN_00c71000();
    if ((u32)((items[1] - items[0]) >> 2) > 1) {
        for (int i = 0, targetCount = target->mChildren.size(); i < targetCount; ++i) {
            IPos* child = target->mChildren[i];
            for (int j = 0, cityCount = cities->FUN_00c710c0(); j < cityCount; ++j) {
                City* city = (City*)(void*)cities->FUN_00c71030(j);
                if (city != target) {
                    for (int k = 0, count = city->mChildren.size(); k < count; ++k) {
                        IPos* other = city->mChildren[k];
                        float* pa = other->FUN_00572590();
                        float* pb = child->FUN_00572590();
                        float dy = pb[1] - pa[1];
                        float dx = pb[0] - pa[0];
                        float dz = pb[2] - pa[2];
                        float distance = (dx * dx + dy * dy) + dz * dz;
                        if (distance < closest->mDistance) {
                            closest->mDistance = distance;
                            closest->mpChild = other;
                            closest->mpOwner = city;
                        }
                    }
                }
            }
        }
    }
    return out;
}

struct CityChild;
struct CityChildVector {
    CityChild** mpBegin;
    CityChild** mpEnd;
    int  size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return size() == 0; }
    CityChild* operator[](int i) const { return mpBegin[i]; }
};
struct CityRecord {
    char mPad00[0x3c];
    CityChildVector mChildren;   // 0x3c
};
struct ClosestChild {
    CityChild*  mpChild;
    CityRecord* mpOwner;
    float       mDistance;
};

// @ 0x00b93750
void FUN_00b93750(int count, int param_2)
{
    ElemArray* cities = (ElemArray*)(void*)param_2;
    for (int n = 0; n < count; ++n) {
        CityRecord* target = (CityRecord*)(void*)cities->FUN_00c71030(sMathRandom.RandomUint32Uniform(cities->FUN_00c710c0()));
        if (!target->mChildren.empty()) {
            ClosestChild closest;
            FUN_00b935e0(&closest, param_2, (int)target);
            if (closest.mpChild != 0 && closest.mpOwner != 0) {
                CityRecord* owner = closest.mpOwner;
                int childCount = owner->mChildren.size();
                bool found = false;
                for (int i = 0; i < childCount && !found; ++i) {
                    if (owner->mChildren[i] == closest.mpChild) {
                        found = true;
                        ((ArrayStub*)(void*)owner)->FUN_00ff2d50(i, (int)target);
                    }
                }
            }
        }
    }
}

// @ 0x00b93810
FloatPairCtorA* FloatPairCtorA::FUN_00b93810(float a, float b)
{
    *(float*)((char*)this + 8) = a;
    *(int*)((char*)this + 4) = 0;
    *(int*)this = (int)g_14659cc;
    *(float*)((char*)this + 0xc) = b;
    return this;
}

// @ 0x00b93840
FloatPairCtorB* FloatPairCtorB::FUN_00b93840(float a, float b)
{
    *(float*)((char*)this + 8) = a;
    *(int*)((char*)this + 4) = 0;
    *(int*)this = (int)g_14659e8;
    *(float*)((char*)this + 0xc) = b;
    return this;
}

// @ 0x00b93870
void Weighted::FUN_00b93870(int a, int b, int c)
{
    int* self = (int*)this;
    int idx = msvcr90_rand() % self[0xc];
    unsigned count = (unsigned)((self[3] - self[2]) >> 2);
    unsigned i = 0;
    _ReadWriteBarrier();
    if (count > 0) {
        int* w = (int*)self[2];
        do {
            idx -= *w;
            if (idx < 0) {
                int el = *(int*)(self[7] + i * 4);
                ((TCV_III)(*(void***)el)[0x10 / 4])((void*)el, a, b, c);
                return;
            }
            ++i;
            ++w;
        } while (i < count);
    }
}

struct il2c_vc0_s00b938d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
// @ 0x00b938d0
float* FUN_00b938d0(float* out, int* prop, int mode, float fx, float fy, float fz)
{
    int t1010;
    if ((int)prop != 0) {
        if ((unsigned char)((int)((il2c_vc0_s00b938d0*)(int)prop)->s9((int)mode, ((int)&prop))) != (unsigned char)0) {
            int t1009 = *(unsigned short*)((char*)prop + 18);
            do {
                if ((unsigned short)t1009 != 49) {
                    if ((unsigned short)t1009 != 16) {
                        t1010 = (int)DefaultVector3();
                        break;
                    }
                }
                if ((unsigned char)(*(unsigned char*)((char*)prop + 16) & 48) != 0) {
                    t1010 = *(int*)prop;
                } else {
                    t1010 = ((unsigned short)t1009 != 0) ? (int)prop : 0;
                }
            } while (0);
            const float* __restrict const v = (const float*)t1010;
            out[0] = v[0];
            out[1] = v[1];
            out[2] = v[2];
            return (float*)out;
        }
    }
    out[0] = fx;
    out[1] = fy;
    out[2] = fz;
    return (float*)out;
}

// @ 0x00b939f0
void BucketArray::FUN_00b939f0(int newBucketCount)
{
    BucketNode** const buckets = FUN_00b93980(newBucketCount);
    for (u32 i = 0; i < mnBucketCount; ++i) {
        BucketNode* p;
        while ((p = mpBuckets[i]) != 0) {
            const u32 rem = p->mKey % (u32)newBucketCount;
            mpBuckets[i] = p->mpNext;
            p->mpNext = buckets[rem];
            buckets[rem] = p;
        }
    }
    BucketNode** const old = mpBuckets;
    if (mnBucketCount > 1 && old != mpBucketEnd) {
        if ((void*)old >= mpPoolBegin && (void*)old < mpPoolEnd) {
            *(void**)old = mpFreeList;
            mpFreeList = old;
            _ReadWriteBarrier();
        } else {
            operator delete[](old);
        }
    }
    mnBucketCount = newBucketCount;
    mpBuckets = buckets;
}

// A counted reference to a spatial object, as the heap functions below hold it.
struct SpatialRef {
    cSpatialObject* mpObject;

    SpatialRef(const SpatialRef& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~SpatialRef() { if (mpObject) mpObject->Release(); }
    SpatialRef& operator=(const SpatialRef& other)
    {
        cSpatialObject* newObject = other.mpObject;
        cSpatialObject* oldObject = mpObject;
        if (newObject != oldObject) {
            if (newObject) newObject->AddRef();
            mpObject = newObject;
            if (oldObject) oldObject->Release();
        }
        return *this;
    }
};

// The comparator of the heap: orders objects by their distance from a position.
struct SpatialDistanceLess {
    float x, y, z;
    SpatialDistanceLess(const SpatialDistanceLess& other) : x(other.x), y(other.y), z(other.z) {}
    bool operator()(cSpatialObject* a, cSpatialObject* b) const { return (((::ThiscallStub*)this)->*(char (::ThiscallStub::*)(void*, void*))&::ThiscallStub::FUN_00ac0730)(a, b) != 0; }
};

void PromoteSpatialHeap(SpatialRef* first, int top, int position, SpatialRef value, SpatialDistanceLess compare); // 0x00b90b10

// @ 0x00b93a90  eastl::adjust_heap
__declspec(noinline) void AdjustSpatialHeap(SpatialRef* first, int top, int size, int position, SpatialRef value, SpatialDistanceLess compare)
{
    int child = position * 2 + 2;
    while (child < size) {
        if (compare(first[child].mpObject, first[child - 1].mpObject))
            --child;
        first[position] = first[child];
        position = child;
        child = child * 2 + 2;
    }
    if (child == size) {
        first[position] = first[child - 1];
        position = child - 1;
    }
    ((void (__cdecl*)(SpatialRef*, int, int, SpatialRef, SpatialDistanceLess))&mig_s00b90480::FUN_00b90b10)(first, top, position, value, compare);
}

struct il2c_vc0_s00b93ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b8bb70_s00b93ba0 { int FUN_00b8bb70(unsigned int, float, unsigned int); };
// @ 0x00b93ba0
int* FUN_00b93ba0(int* begin, int* end)
{
    int v_l12[3];
    int t1009;
    int t1016;
    int t9 = (int)begin;
    if (t9 != (int)end) {
        do {
            int t1004 = *(int*)t9;
            int t1007 = (int)&v_l12;
            t1016 = (int)((C_00b8bb70_s00b93ba0*)((int)FUN_00b3d350()))->FUN_00b8bb70((unsigned int)(((il2c_vc0_s00b93ba0*)((t1004 + 52)))->s11()), (float)((float)(70.0f)), t1007);
        } while ((unsigned char)t1016 != (unsigned char)0 && (t9 = (int)(t9 + 4), t9 != (int)end));
    }
    return (int*)t9;
}

struct il2c_vc0_s00b93bf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b8bb70_s00b93bf0 { int FUN_00b8bb70(unsigned int, float, unsigned int); };
// @ 0x00b93bf0
int* FUN_00b93bf0(int* begin, int* end, int* out)
{
    int v_l12[3];
    int t1011;
    if ((*(int*)&begin) != (int)end) {
        do {
            int t1006 = *(int*)((char*)((*(int*)&begin)));
            int t1009 = (int)&v_l12;
            int t1018 = (int)((C_00b8bb70_s00b93bf0*)((int)FUN_00b3d350()))->FUN_00b8bb70((unsigned int)(((il2c_vc0_s00b93bf0*)((t1006 + 52)))->s11()), (float)((float)(70.0f)), t1009);
            if ((unsigned char)t1018 != (unsigned char)0) {
                *(int*)((char*)((*(int*)&out))) = *(int*)((char*)((*(int*)&begin)));
                (*(int*)&out) = (int)((*(int*)&out) + 4);
            }
            (*(int*)&begin) = (int)((*(int*)&begin) + 4);
        } while ((*(int*)&begin) != (int)end);
        return (int*)(*(int*)&out);
    }
    return (int*)((int)((*(int*)&out)));
}

void FUN_00b93cc0(int* arr, int* slot, float fx, float fy, float fz); // 0x00b93cc0, the old view for the callers
// the object's reference counting lives in vtable slots 0xbc/0xc0
struct HeapObj {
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
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct HeapRef {
    HeapObj* mpObject;
    HeapRef(const HeapRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef() { if (mpObject) mpObject->Release(); }
    HeapRef& operator=(const HeapRef& x) { return operator=(x.mpObject); }
    HeapRef& operator=(HeapObj* pObject) {
        if (pObject != mpObject) {
            HeapObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator HeapObj*() const { return mpObject; }
};
struct HeapVec3 {
    float x, y, z;
    HeapVec3(const HeapVec3& v) : x(v.x), y(v.y), z(v.z) {}
};
// orders objects by their distance from a point (the comparison itself is out of line)
struct Cmp_b93cc0 {
    HeapVec3 mP;
    bool operator()(HeapObj* a, HeapObj* b) const;   // 0x00000000
};
void AdjustHeap_b93cc0(HeapRef* first, int topPosition, int heapSize, int position, HeapRef value, Cmp_b93cc0 compare); // 0x00b93a90 eastl::adjust_heap
// @ 0x00b93cc0
void PopHeap_b93cc0(HeapRef* first, HeapRef* last, Cmp_b93cc0 compare)
{
    // eastl::pop_heap
    const HeapRef tempBottom(*(last - 1));
    *(last - 1) = *first;
    ((void (__cdecl*)(HeapRef*, int, int, int, HeapRef, Cmp_b93cc0))&AdjustSpatialHeap)(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}


struct il2c_vc0_s00b93dc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00b93dc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00b93dc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00b93dc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc4_s00b93dc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc5_s00b93dc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc6_s00b93dc0 {
    virtual void s0();
    virtual int s1();
};
// @ 0x00b93dc0
extern "C" float FUN_00b93dc0(void* self, int mode)
{
    int x8;
    int t1001, t1003;
    float t1005;
    float v_l20;
    int t1007;
    int t1022;
    int t41;
    int t40;
    int t48;
    int t1031;
    int t1039;
    int t1050;
    float t1062;
    t1001 = (int)mode;
    t1003 = 0;
    if (t1001 != t1003 && t1001 != 2) {
        t1005 = (float)(65.573f);
    } else {
        t1005 = (float)(48.5f);
    }
    v_l20 = (float)t1005;
    *(int*)&(x8) = t1003;
    t1007 = (int)SP::PropertyManager();
    if ((int)x8 != t1003) {
        int r1010 = (int)x8;
        *(int*)&(x8) = t1003;
        if (r1010 != 0) {
            ((il2c_vc0_s00b93dc0*)r1010)->s1();
        }
    }
    t1022 = (int)((il2c_vc1_s00b93dc0*)t1007)->s11((int)self, 48542924, (int)(((int)((int)&x8))));
    if ((unsigned char)t1022 != (unsigned char)0) {
        int v_l24;
        int v_l12[3];
        (v_l12[0]) = t1003;
        (v_l12[1]) = t1003;
        (v_l12[2]) = t1003;
        switch ((unsigned int)(t1001)) {
          case 0:
            t41 = ((int)((int)&v_l12));
            t40 = 71584186;
            t1031 = (int)x8;
            t48 = t1031;
            GetPropertyAsKey_006a1250((void*)t48, (unsigned int)t40, (void*)t41);
            break;
          case 1:
            t48 = (int)x8;
            GetPropertyAsKey_006a1250((void*)t48, 71584187, (void*)((int)&v_l12));
            break;
          case 2:
            t48 = (int)x8;
            GetPropertyAsKey_006a1250((void*)t48, 71584188, (void*)((int)&v_l12));
            break;
          case 3:
            t41 = ((int)((int)&v_l12));
            t40 = 71584189;
            t1031 = (int)x8;
            t48 = t1031;
            GetPropertyAsKey_006a1250((void*)t48, (unsigned int)t40, (void*)t41);
            break;
        }
        (v_l12[2]) = 1082294528;
        v_l24 = t1003;
        t1039 = (int)SP::PropertyManager();
        if (v_l24 != t1003) {
            int r1038 = (int)v_l24;
            v_l24 = t1003;
            if (r1038 != 0) {
                ((il2c_vc2_s00b93dc0*)r1038)->s1();
            }
        }
        t1050 = t1039;
        t1022 = (int)((il2c_vc3_s00b93dc0*)t1050)->s11((int)(((int)((v_l12[0])))), (int)(((int)((v_l12[2])))), (int)(((int)((int)&v_l24))));
        do {
            if ((unsigned char)t1022 != (unsigned char)0) {
                int v_l16;
                if (v_l24 == t1003) {
                    break;
                }
                t1022 = (int)((il2c_vc4_s00b93dc0*)v_l24)->s9(71339735, (int)(((int)((int)&v_l16))));
                if ((unsigned char)t1022 != (unsigned char)0) {
                    if ((unsigned short)*(unsigned short*)((char*)v_l16 + 18) == (unsigned short)13) {
                        t1022 = (int)((EA::Variant*)v_l16)->GetFloat();
                        t1062 = *(float*)t1022;
                        v_l20 = (float)t1062;
                    }
                }
            }
            if (v_l24 != t1003) {
                t1022 = (int)((il2c_vc5_s00b93dc0*)v_l24)->s1();
            }
        } while (0);
    }
    if ((int)x8 != t1003) {
        t1022 = (int)((il2c_vc6_s00b93dc0*)(int)x8)->s1();
    }
    return (float)v_l20;
}

struct BoolVariant_b93f40 {
    void*          mpValue;     // +0x00
    char           pad04[0x0c];
    unsigned short mFlags;      // +0x10
    unsigned short mTypeId;     // +0x12
    const void* GetValue() const
    {
        if (mFlags & 0x30)
            return mpValue;
        return mTypeId ? this : 0;
    }
    const u8* GetBool() const
    {
        if (mTypeId == 1 || mTypeId == 0x10)
            return (const u8*)GetValue();
        return &DAT_015d9c70;
    }
};
static __forceinline u8 GetBoolProperty_b93f40(void* list, int id)
{
    const BoolVariant_b93f40* value;
    if (list != 0 && ((TCC_k2)(*(void***)list)[0x24 / 4])(list, id, (void**)&value))
        return *value->GetBool();
    return 0;
}
struct ScenarioSource_b93f40 {
    char  pad00[0x43c];
    void* mpPropList;    // +0x43c
};
struct PlacedNoun_b93f40 {
    char  pad00[0x34];
    Sub34 mSpatial;      // +0x34
    char  pad38[0x108 - 0x38];
    u32   mType;         // +0x108
    u32   mGroup;        // +0x10c
    int   mField110;
    int   mField114;
    int   pad118;
    int   mField11c;
    int   mField120;
    int   mField124;
    int   mField128;     // the source has not disabled it
    float mField12c;
    float mField130;
    float mField134;
    float mField138;
    int   mField13c;
    int   mField140;
};
// @ 0x00b93f40
extern "C" void FUN_00b93f40(void* pos, ScenarioSource_b93f40* source, int p3, int p4)
{
    u8 flag = GetBoolProperty_b93f40(source->mpPropList, 0xa8f33541);
    NounManagerStub* nouns = (NounManagerStub*)SP_NounManager();
    int noun = (int)((::SP::cGameNounManager*)nouns)->CreateNoun((::EA::COM::ClassId)0x36be27e);
    PlacedNoun_b93f40* placed = noun != 0 ? (PlacedNoun_b93f40*)((TCI_p)(*(void***)noun)[0xc / 4])((void*)noun, 0x36be278) : 0;
    placed->mField11c = 0;
    placed->mField120 = 0;
    placed->mField124 = 0;
    placed->mField13c = 0;
    placed->mField110 = p3;
    placed->mField114 = p4;
    placed->mField128 = !flag;
    placed->mType = 0x91fe517b;
    placed->mGroup = 0x1be418e;
    placed->mField12c = 0.0f;
    placed->mField130 = 0.0f;
    placed->mField134 = 0.0f;
    placed->mField138 = 0.0f;
    placed->mField140 = 5;
    placed->mSpatial.v38(pos);
    float quat[4];
    ((cPlanetModel_s00b7_ea80*)SP_PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)quat, (const Vec3*)pos);
    placed->mSpatial.v3c(quat);
    FUN_00b931c0(placed, -1, -1);
}

// The noun CreateNoun(0x36be27e) returns, seen through interface 0x36be278: a cGameData whose spatial object starts at 0x34.
struct GameplayMarker_s00b94090 : SP::cGameData {
    Sub34 mSpatial;              // 0x034
    char  mPad38[0xd0];
    int   mDefinitionID;         // 0x108
    int   mNounType;             // 0x10c
    int   mNounID;               // 0x110
    int   mField114;             // 0x114
};

// @ 0x00b94090
extern "C" __declspec(noinline) bool FUN_00b94090(void* position, void* orientation, int type, int id, int unused, GameplayMarker_s00b94090** out, bool load)
{
    NounManagerStub* nounManager = (NounManagerStub*)SP_NounManager();
    SP::cGameData* noun = (SP::cGameData*)((::SP::cGameNounManager*)nounManager)->CreateNoun((::EA::COM::ClassId)0x36be27e);
    GameplayMarker_s00b94090* marker = noun != 0 ? (GameplayMarker_s00b94090*)noun->AsInterface((EA::COM::InterfaceId)0x36be278) : 0;

    marker->mDefinitionID = 0;
    marker->mField114 = 0;
    marker->mNounType = type;
    marker->mNounID = id;

    marker->mSpatial.v38(position);
    marker->mSpatial.v3c(orientation);

    switch (type) {
    case 0x1be418e:
        marker->mDefinitionID = 0x91fe517b;
        break;
    case 0x36be27e:
        marker->mDefinitionID = id;
        break;
    }

    bool loaded = load && FUN_00b931c0(marker, -1, -1);
    if (out != 0)
        *out = marker;
    return loaded;
}

namespace s00b94150 {
struct Vector { float x, y, z; Vector() {} Vector(const Vector& o) : x(o.x), y(o.y), z(o.z) {} };
struct Rotation { float m[3][3]; };
struct Placement {
    u16 mFlags;
    u16 mModificationCount;
    Vector mOffset;
    float mScale;
    Rotation mRotation;
    __forceinline Placement() : mFlags(0), mModificationCount(0), mOffset(*(const Vector*)&g_starPos), mScale(1.0f)
    { ((M3Op*)&mRotation)->Assign(&g_identityMatrix); }
    void SetOffset(const Vector& v) { mOffset = v; mFlags |= 4; mModificationCount++; }
    void SetRotation(const Rotation& r) { mRotation = r; mFlags |= 2; mModificationCount++; }
    void SetRotation(const rw::math::fpu::QuaternionTemplate<float, 0>& q)
    { Rotation r; SetRotation(*(const Rotation*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&r, q)); }
};
struct Counted { virtual void AddRef(); virtual void Release(); };
struct CountedPtr {
    Counted* mp;
    CountedPtr() : mp(0) {}
    ~CountedPtr() { if (mp) mp->Release(); }
    Counted** operator&() { if (mp) { Counted* const p = mp; mp = 0; p->Release(); } return &mp; }
    operator Counted*() const { return mp; }
};
#define SLOTS(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
struct Properties { SLOTS(0) SLOTS(1) virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(u32 instance, u32 group, Counted** out);       // +0x2c
};
struct Spatial { SLOTS(0) SLOTS(1) virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector& GetPosition();                                        // +0x2c
    virtual const rw::math::fpu::QuaternionTemplate<float, 0>& GetOrientation();  // +0x30
    virtual void v34();
    virtual void SetPosition(const Vector& position);                           // +0x38
    virtual void SetOrientation(const rw::math::fpu::QuaternionTemplate<float, 0>& orientation);  // +0x3c
};
struct ToolTribe;
struct Tool { SLOTS(0) SLOTS(1) SLOTS(2) SLOTS(3) SLOTS(4) SLOTS(5) virtual void v60();
    virtual void SetTribe(ToolTribe* tribe);                                        // +0x64
    char pad04[0x30];
    Spatial mSpatial;                                                           // +0x34
};
struct ToolTribe { SLOTS(0) SLOTS(1) SLOTS(2) SLOTS(3) SLOTS(4) SLOTS(5) SLOTS(6) SLOTS(7) SLOTS(8) SLOTS(9) SLOTS(a) virtual void vb0();
    virtual Tool* CreateTool(int type);                                         // +0xb4
    char pad04[0x11c];
    Spatial mSpatial;                                                           // +0x120
};
struct Terrain { SLOTS(0) SLOTS(1) SLOTS(2) SLOTS(3) SLOTS(4) virtual void v50();
    virtual u32 CreateHandle(const Placement* placement, Counted* properties);  // +0x54
};
#undef SLOTS
struct Planet {
    char pad00[0x24];
    Terrain* mpTerrain;                                                         // +0x24
    Vector FUN_00b81a40(const Vector& position, float distance, float angle);   // 0x00b81a40
};
__forceinline double RandomUpTo(double limit)
{
    double value = sMathRandom.RandomDoubleUniform() * limit;
    if (value >= limit) return limit;
    if (value < 0.0) return 0.0;
    return value;
}
inline double RandomBetween(double lo, double hi)
{
    double value = sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (value >= hi) return hi;
    if (lo > value) return lo;
    return value;
}
}

// @ 0x00b94150  creates a tribe, marks its place on the terrain and puts its missing tools around it.
__declspec(noinline) void* __cdecl FUN_00b94150(void* p1, void*, void*, char p4)
{
    using namespace s00b94150;
    SP_NounManager();
    Planet* const planet = (Planet*)SP_PlanetModel();
    Terrain* const terrain = planet->mpTerrain;
    const int count = g_169ca74;
    bool wanted[14];
    memset(wanted, 0, sizeof(wanted));
    wanted[10] = true;
    ToolTribe* const tribe = (ToolTribe*)FUN_00c93160(p1, 0, count, count * 10, 0, 0);
    if (!p4) {
        CountedPtr properties;
        ((Properties*)SP::PropertyManager())->GetPropertyList(0x3bce99e9, 0x302a1c9, &properties);
        if (properties) {
            Placement placement;
            placement.SetOffset(tribe->mSpatial.GetPosition());
            placement.SetRotation(tribe->mSpatial.GetOrientation());
            terrain->CreateHandle(&placement, properties);
        }
    }
    for (u32 i = 0; i < 10; ++i) {
        const int type = g_1465a0c[i];
        if (wanted[type] && !((cTribe*)tribe)->GetToolOfType(type)) {
            Tool* const tool = tribe->CreateTool(type);
            if (tool) {
                tool->SetTribe(tribe);
                const Vector position = planet->FUN_00b81a40(tribe->mSpatial.GetPosition(), (float)RandomBetween(4.0, 10.0), (float)RandomUpTo(g_1688948));
                tool->mSpatial.SetPosition(position);
                rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                tool->mSpatial.SetOrientation(*((cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation(&orientation, (const Vec3*)&tool->mSpatial.GetPosition()));
            }
        }
    }
    ((cTribeBase*)tribe)->ReserveToolsSlots(0);
    return tribe;
}

struct OwnedPlanetCityVector : public eastl::VectorBase<UintArray*, eastl::sp_vector_allocator> {
  ~OwnedPlanetCityVector() {
    if (mpBegin && *((uint32_t*)mpBegin - 1) != 0)
      operator_delete_(mpBegin);
  }
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  UintArray*& operator[](uint32_t i) { return mpBegin[i]; }
};

// @ 0x00b94420
char __cdecl FUN_00b94420(void* self, float* pos, float r1, float r2, float r3)
{
  cPlanetModel* pm = (cPlanetModel*)SP_PlanetModel();
  float local[3];
  float* p = pm->FUN_00b7ee70(local, pos);
  float len = (float)sqrt((double)p[0] * (double)p[0] +
                          (double)p[1] * (double)p[1] +
                          (double)p[2] * (double)p[2]);

  bool bl = (len < r3) && !pm->FUN_00b832d0(pos, 15.0f) && pm->FUN_00b832d0(pos, 20.0f);

  OwnedPlanetCityVector arr;
  ((ListProvider*)self)->GetList(&arr);
  int n = (int)arr.size();
  float dx, dz;
  for (int i = 0; i < n && bl; ++i) {
    float* pf = (float*)arr[i]->Self();
    if (pf[0] != g_starPos.x || pf[1] != g_starPos.y || pf[2] != g_starPos.z) {
      dx = pos[0] - pf[0];
      float dy = pos[1] - pf[1];
      dz = pos[2] - pf[2];
      bl = (dy * dy + (dx * dx + dz * dz) > r1 * r1);
    }
  }

  typedef eastl::vector<cGameData_s006e_64f0*, eastl::sp_vector_allocator> TribeVector;
  TribeVector& arr2 = *(TribeVector*)((ListProvider*)self)->GetPtrList();
  int n2 = (int)arr2.size();
  for (int i = 0; i < n2 && bl; ++i) {
    float* pf = arr2[i]->GetPos();
    if (pf[0] != g_starPos.x || pf[1] != g_starPos.y || pf[2] != g_starPos.z) {
      dx = pos[0] - pf[0];
      float dy = pos[1] - pf[1];
      dz = pos[2] - pf[2];
      bl = (dx * dx + dy * dy + dz * dz > r2 * r2);
    }
  }

  if (FUN_00b90cb0(pos, g_1465968))
    bl = false;

  return bl;
}

static __forceinline cSPVector3 SpotOffset_s00b94670(const cSPVector3& a, const cSPVector3& b)
{
  cSPVector3 offset;
  offset.x = a.x - b.x;
  offset.y = a.y - b.y;
  offset.z = a.z - b.z;
  return offset;
}
static __forceinline float LengthSquared_s00b94670(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float DistanceSquared_s00b94670(const float* a, const float* b)
{
  return LengthSquared_s00b94670(SpotOffset_s00b94670(*(const cSPVector3*)a, *(const cSPVector3*)b));
}
static __forceinline bool IsPlaced_s00b94670(const float* position)
{
  return position[0] != g_starPos.x || position[1] != g_starPos.y || position[2] != g_starPos.z;
}

// Is this a free spot: far enough from every city and tribe, but near one of each?
// @ 0x00b94670
bool __cdecl FUN_00b94670(void* self, float* pos, float minCityDistance, float maxCityDistance, float minTribeDistance, float maxTribeDistance, float maxHeight)
{
  float local[3];
  float* p = ((cPlanetModel*)::SP::PlanetModel())->FUN_00b7ee70(local, pos);
  float len = (float)sqrt((double)p[0] * (double)p[0] +
                          (double)p[1] * (double)p[1] +
                          (double)p[2] * (double)p[2]);
  bool isFree = len < maxHeight;

  OwnedPlanetCityVector cities;
  ((ListProvider*)self)->GetList(&cities);
  int count = (int)cities.size();
  for (int i = 0; i < count && isFree; ++i) {
    const float* city = (const float*)cities[i]->Self();
    if (IsPlaced_s00b94670(city)) {
      const float dx = pos[0] - city[0];
      const float dy = pos[1] - city[1];
      const float dz = pos[2] - city[2];
      isFree = dx * dx + dy * dy + dz * dz > minCityDistance * minCityDistance;
    }
  }

  bool isNearCity = false, hasCity = false;
  count = (int)cities.size();
  for (int i = 0; i < count && isFree; ++i) {
    const float* city = (const float*)cities[i]->Self();
    if (IsPlaced_s00b94670(city)) {
      const float dx = pos[0] - city[0];
      const float dy = pos[1] - city[1];
      const float dz = pos[2] - city[2];
      hasCity = true;
      isNearCity = dy * dy + (dx * dx + dz * dz) < maxCityDistance * maxCityDistance;
    }
  }
  if (hasCity)
    isFree = isFree && isNearCity;

  typedef eastl::vector<cGameData_s006e_64f0*, eastl::sp_vector_allocator> TribeVector;
  TribeVector& tribes = *(TribeVector*)((ListProvider*)self)->GetPtrList();
  count = (int)tribes.size();
  for (int i = 0; i < count && isFree; ++i) {
    const float* tribe = tribes[i]->GetPos();
    if (IsPlaced_s00b94670(tribe))
      isFree = DistanceSquared_s00b94670(pos, tribe) > minTribeDistance * minTribeDistance;
  }

  bool isNearTribe = false, hasTribe = false;
  count = (int)tribes.size();
  for (int i = 0; i < count && isFree && !isNearTribe; ++i) {
    const float* tribe = tribes[i]->GetPos();
    if (IsPlaced_s00b94670(tribe)) {
      hasTribe = true;
      isNearTribe = DistanceSquared_s00b94670(pos, tribe) < maxTribeDistance * maxTribeDistance;
    }
  }

  if (FUN_00b90cb0(pos, g_1465968))
    isFree = false;
  if (hasTribe)
    isFree = isFree && isNearTribe;
  return isFree;
}

// ---- support for the CA transform/orientation emitters migrated from this slice ----
extern double g_1465a50;                                  // 0x1465a50  2*pi
extern char  g_168894c[];                                 // 0x168894c  Vec3 const
extern float g_168897c;                                   // 0x168897c
extern float g_1688980;                                   // 0x1688980
extern float g_1688984;                                   // 0x1688984
struct Matrix33_s00b94150 { float m[9]; };

// @ 0x00b94a90
CA::CA(float lo, float hi)
: mLo(lo), mHi(hi) {}

struct cRadiusQuaternion : rw::math::fpu::QuaternionTemplate<float, 0> {
  cRadiusQuaternion() {}
  cRadiusQuaternion(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
  cRadiusQuaternion(const cRadiusQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
__forceinline cRadiusQuaternion QuaternionFromMatrix(const cSPMatrix3& m, float epsilon) {
  return ((cRadiusQuaternion (__cdecl*)(const cSPMatrix3&, float))&rw::math::fpu::QuaternionFromMatrix33<float, 0>)(m, epsilon); }   // 0x00472b80
typedef rw::math::fpu::Vector3Template<float, 0> tVector3;
struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cQuat { float x, y, z, w; };
namespace mig59acb0 { namespace port59aed0 {
// 0x0059aed0: inline in the original, so its body is visible here (cl then knows that it keeps no reference to its arguments)
inline cVec3 Rotate(const cVec3& v, const cQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cVec3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                   2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                   2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
} }
__forceinline cSPVector3 RotateVector(const cSPVector3& v, const cRadiusQuaternion& q) {
  return ((cSPVector3 (__cdecl*)(const cSPVector3&, const cRadiusQuaternion&))&::mig59acb0::port59aed0::Rotate)(v, q); }   // 0x0059aed0
static inline double RandomRadiusOffset(double lo, double hi) {
  double v = sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
  if (v >= hi) return hi;
  if (v < lo) return lo;
  return v;
}
static inline float VectorLengthV(cSPVector3 v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
static inline cSPVector3 RotateM(const cSPVector3& v, const cSPMatrix3& m) { cRadiusQuaternion q(QuaternionFromMatrix(m, 0.0f)); return RotateVector(v, q); }
static __forceinline cSPVector3 Plus(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 TransformPoint(const cSPTransform& transform, const cSPVector3& point) {
  cRadiusQuaternion q(QuaternionFromMatrix(transform.mRotation, 0.0f));
  return Plus((const cSPVector3&)::mig59acb0::port59aed0::Rotate((const cVec3&)point, (const cQuat&)q), transform.mTranslation);
}
// @ 0x00b94be0
void CA::funcBE0(const ::cSPTransform& source, ::cSPTransform& first, ::cSPTransform& second)
{
  sMathRandom.RandomDoubleUniform();
  cSPVector3 offset;
  float length;
  do {
    offset = cSPVector3((float)RandomRadiusOffset(-mHi, mHi), (float)RandomRadiusOffset(-mHi, mHi), 0.0f);
    length = VectorLengthV(offset);
  } while (length > mLo && length < mHi);
  const cSPVector3 moved(TransformPoint(source, offset));
  const cSPVector3 position(moved.x, moved.y, moved.z);
  first.SetRotation(source.mRotation);
  second.SetRotation(source.mRotation);
  first.SetTranslation(position);
  second.SetTranslation(position);
}

typedef rw::math::fpu::Vector3Template<float, 0> tEmitterVector3;
static __forceinline double RandomInRange(double lo, double hi) {
  double v = sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
  if (v >= hi) return hi;
  if (v < lo) return lo;
  return v;
}
static __forceinline double RandomBelowRef(const double& limit) { double v = sMathRandom.RandomDoubleUniform() * limit; if (v >= limit) return limit; if (v < 0.0) return 0.0; return v; }
static __forceinline cSPVector3 ScaledBy(cSPVector3 v, float f) { v.x *= f; v.y *= f; v.z *= f; return v; }
static __forceinline cSPVector3 TranslateBy(const cSPVector3& a, cSPVector3 b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 OffsetBetween(cSPVector3 a, cSPVector3 b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline void Copy(cSPVector3& a, const tEmitterVector3& b) { a.x = b.x; a.y = b.y; a.z = b.z; }
static __forceinline cSPVector3 ScaledAxis(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline cRadiusQuaternion AxisAngle(const cSPVector3& axis, float angle) { const float half = angle * g_fHalf; const cSPVector3 v = ScaledAxis(axis, sinf(half)); cRadiusQuaternion r; r.x = v.x; r.y = v.y; r.z = v.z; r.w = cosf(half); return r; }
// @ 0x00b94ac0
void CA::funcAC0(const ::cSPTransform& source, ::cSPTransform& first, ::cSPTransform& second)
{
  cSPVector3 offset(0.0f, (float)RandomInRange(mLo, mHi), 0.0f);
  const cSPVector3 rotated = RotateM(offset, source.mRotation);
  cSPVector3 position;
  Copy(position, TranslateBy(source.mTranslation, rotated));
  first.SetTranslation(position);
  second = first;
}

// @ 0x00b94de0
void CA::funcDE0(const ::cSPTransform& source, ::cSPTransform& first, ::cSPTransform& second)
{
  const cRadiusQuaternion spin(AxisAngle(*(const cSPVector3*)&g_168897c, RandomBelowRef(g_1465a50)));
  cRadiusQuaternion rotation(QuaternionFromMatrix(source.mRotation, 0.0f));
  cSPVector3 direction(RotateVector(*(const cSPVector3*)&g_168894c, spin));
  Copy(direction, (const cSPVector3&)::mig59acb0::port59aed0::Rotate((const cVec3&)direction, (const cQuat&)rotation));
  cSPVector3 position;
  Copy(position, TranslateBy(source.mTranslation, ScaledBy(direction, (float)RandomInRange(mLo, mHi))));
  first.SetTranslation(position);
  if (::SP::PlanetModel()) {
    const cSPVector3 up = OffsetBetween(source.mTranslation, position);
    rw::math::fpu::QuaternionTemplate<float, 0> facing; rw::math::fpu::Matrix33Template<float, 0> surface;
    first.SetRotation((const cSPMatrix3&)SP::QuaternionToMatrix(surface, *((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation2(&facing, (const Vec3*)&position, (const Vec3*)&up)));
  } else {
    first.SetRotation(source.mRotation);
  }
  second = source;
}

// @ 0x00b95050
Sub_00acf230::Sub_00acf230()
: mC(0), m10(0), m20(0), m24(0) {}

// @ 0x00b95070
Sub_00acf230::~Sub_00acf230()
{}

// eastl::make_heap over ref-counted handles (AddRef = vtable +0xbc) with a 12-byte by-value comparator (three
// floats, a reference point): each parent is copied straight into adjust_heap's by-value argument.
struct HeapHandle_b95160 {
    void* mpObject;
    HeapHandle_b95160(const HeapHandle_b95160& o) : mpObject(o.mpObject)
    {
        if (mpObject) ((void(__thiscall*)(void*))(*(void***)mpObject)[0xbc / 4])(mpObject);
    }
    ~HeapHandle_b95160();
};
struct HeapCompare_b95160 {
    float x, y, z;
    HeapCompare_b95160(const HeapCompare_b95160& o) : x(o.x), y(o.y), z(o.z) {}
};
void AdjustHeap_b95160(HeapHandle_b95160* first, int topPosition, int heapSize, int position,
                       HeapHandle_b95160 value, HeapCompare_b95160 compare);   // 0xb93a90

// @ 0x00b95160
__declspec(noinline) void HeapMake(HeapHandle_b95160* first, HeapHandle_b95160* last, HeapCompare_b95160 compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            AdjustHeap_b95160(first, parentPosition, heapSize, parentPosition, first[parentPosition], compare);
        } while (parentPosition != 0);
    }
}

// ---- a sorted vector of 16-byte records, searched by a two-word key (multimap at 0x0168890c) ----
struct Global16Key_s00b97280 {
    unsigned int m0, m4;
    Global16Key_s00b97280() {}
    Global16Key_s00b97280(unsigned int a, unsigned int b) : m0(a), m4(b) {}
};
static inline bool operator<(const Global16Key_s00b97280& a, const Global16Key_s00b97280& b)
{
    return a.m0 < b.m0 || (!(b.m0 < a.m0) && a.m4 < b.m4);
}
struct Global16Record {
    Global16Key_s00b97280 mKey;
    unsigned int m8, mC;
};
struct Global16Compare {
    bool operator()(const Global16Record& a, const Global16Key_s00b97280& b) const { return a.mKey < b; }
    bool operator()(const Global16Key_s00b97280& a, const Global16Record& b) const { return a < b.mKey; }
};
struct Global16Range {
    Global16Record* first;
    Global16Record* second;
    Global16Range() {}
    Global16Range(Global16Record* a, Global16Record* b) : first(a), second(b) {}
};

// @ 0x00b952e0
__declspec(noinline) Global16Record* LowerBound16(Global16Record* first, Global16Record* last, const Global16Key_s00b97280& key, Global16Compare compare)
{
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        Global16Record* mid = first + half;
        if (compare(*mid, key)) {
            first = mid + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

// @ 0x00b95340
__declspec(noinline) Global16Record* UpperBound16(Global16Record* first, Global16Record* last, const Global16Key_s00b97280& key, Global16Compare compare)
{
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        Global16Record* mid = first + half;
        if (!compare(key, *mid)) {
            first = mid + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

// @ 0x00b96220
__declspec(noinline) Global16Range FindRange16(Global16Record* first, Global16Record* last, const Global16Key_s00b97280& key, Global16Compare compare)
{
    int d = (int)(last - first);
    while (d > 0) {
        Global16Record* i = first;
        const int d2 = d >> 1;
        i += d2;
        if (compare(*i, key)) {
            first = ++i;
            d -= d2 + 1;
        }
        else if (compare(key, *i)) {
            d = d2;
            last = i;
        }
        else {
            Global16Record* j = i;
            return Global16Range(LowerBound16(first, i, key, compare), UpperBound16(++j, last, key, compare));
        }
    }
    return Global16Range(first, first);
}

struct RbTreeCopy_s00b953a0 {
    int DoCopySubtree(int source, int parent);
};
// @ 0x00b953a0  rbtree copy of a subtree (eastl rbtree::DoCopySubtree)
int RbTreeCopy_s00b953a0::DoCopySubtree(int source, int parent)
{
    int node = (int)operator new[](20, (char const*)g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    int key = node + 16;
    if (key != 0) {
        *(int*)key = *(int*)(source + 16);
    }
    *(int*)node = 0;
    *(int*)(node + 4) = 0;
    *(int*)(node + 8) = parent;
    *(unsigned char*)(node + 12) = *(unsigned char*)(source + 12);
    if (*(int*)source != 0) {
        *(int*)node = DoCopySubtree(*(int*)source, node);
    }
    int right = *(int*)(source + 4);
    int prev = node;
    if (right != 0) {
        do {
            int copy = (int)operator new[](20, (char const*)g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
            int copyKey = copy + 16;
            if (copyKey != 0) {
                *(int*)copyKey = *(int*)(right + 16);
            }
            *(int*)copy = 0;
            *(int*)(copy + 4) = 0;
            *(int*)(copy + 8) = prev;
            *(unsigned char*)(copy + 12) = *(unsigned char*)(right + 12);
            *(int*)(prev + 4) = copy;
            if (*(int*)right != 0) {
                *(int*)copy = DoCopySubtree(*(int*)right, copy);
            }
            right = *(int*)(right + 4);
            prev = copy;
        } while (right != 0);
    }
    return node;
}

struct PivotRef_s00b95480 { virtual void AddRef(); virtual void Release(); };
struct PivotArg_s00b95480 { int mpObject; };
// @ 0x00b95480
extern "C" int __cdecl Partition4(int first, int last, PivotArg_s00b95480 pivot, int compare)
{
    int hi = last;
    int cmp = compare;
    for (;;) {
        int item = *(int*)first;
        int result = ((int (__cdecl*)(int, int))cmp)(item, pivot.mpObject);
        if ((unsigned char)result != 0) {
            first = first + 4;
            continue;
        }
        hi = hi - 4;
        int upper = *(int*)hi;
        int result2 = ((int (__cdecl*)(int, int))cmp)(pivot.mpObject, upper);
        if ((unsigned char)result2 != 0) {
            int result3;
            do {
                hi = hi - 4;
                int next = *(int*)hi;
                result3 = ((int (__cdecl*)(int, int))cmp)(pivot.mpObject, next);
            } while ((unsigned char)result3 != 0);
        }
        if ((unsigned int)first < (unsigned int)hi) {
            ((void (__cdecl*)(...))&s00b2a8d0::SwapRefs)((unsigned int)first, (unsigned int)hi);
            first = first + 4;
            continue;
        }
        break;
    }
    if (pivot.mpObject != 0) {
        ((PivotRef_s00b95480*)pivot.mpObject)->Release();
    }
    return first;
}



// @ 0x00b95630
bool TerrainGrid::RingSearch(unsigned int mask, int face, int x0, int x1, int y0, int y1, int maxR, int lim, float* dir)
{
    bool ok = true;
    int lo = x0;
    int hi = x1;
    int bot = y0;
    int top = y1;
    int r = 0;
    int i;
    while (ok) {
        i = bot;
        ++hi;
        --lo;
        for (; i <= top; ++i) {
            if (CellFlags(mask, face, lo, i)) return MarkSphere(mask, face, lo, i, dir);
            if (CellFlags(mask, face, hi, i)) return MarkSphere(mask, face, hi, i, dir);
        }
        --bot;
        ++top;
        for (i = lo; i <= hi; ++i) {
            if (CellFlags(mask, face, i, bot)) return MarkSphere(mask, face, i, bot, dir);
            if (CellFlags(mask, face, i, top)) return MarkSphere(mask, face, i, top, dir);
        }
        ++r;
        if (lim <= 0) {
            if (r >= maxR) return true;
        } else {
            ok = r <= lim;
        }
    }
    return false;
}

// Distance between the terrain at the centre of a cell (x, y, face) and a position.
__forceinline float cCubeGrid::DistanceToCell(const int* cell, const cSPVector3& position)
{
    const float inverseSize = 1.0f / (float)mN;
    const float fa = (((float)cell[0] + 0.5f) * inverseSize) * 2.0f - 1.0f;
    const float fb = (((float)cell[1] + 0.5f) * inverseSize) * 2.0f - 1.0f;
    const unsigned char* const axes = &g_cubeAxes[(cell[2] >> 1) * 4];
    const float scale = 1.0f / (float)sqrt((fa * fa + fb * fb) + 1.0f);
    const float side = (cell[2] & 1) ? -scale : scale;
    cSPVector3 offset;
    (&offset.x)[axes[0]] = side * fa;
    (&offset.x)[axes[1]] = scale * fb;
    (&offset.x)[axes[2]] = side;

    const float height = GetHeight(cell);
    offset.x *= height;
    offset.y *= height;
    offset.z *= height;
    offset.x -= position.x;
    offset.y -= position.y;
    offset.z -= position.z;
    return (float)sqrt(offset.z * offset.z + offset.y * offset.y + offset.x * offset.x);
}

// Whether the nearest cell with one of the mask's flags lies between the two distances. A maximum of zero or
// less means no upper limit. The measured distance is kept in the cell.
// @ 0x00b95900
bool cCubeGrid::IsCellInRange(unsigned int mask, const int* cell, float minDistance, float maxDistance, unsigned int minContinent)
{
    Cell* const record = GetCell(cell[2], cell[0], cell[1]);
    float distance = record->mDistance;
    if (distance >= 0.0f)
        return distance != 3.402823466e+38f && distance >= minDistance && (maxDistance <= 0.0f || distance <= maxDistance);

    const unsigned int flags = record->flags;
    cSPVector3 nearest = g_starPos;
    bool found;
    if (mask & flags) {
        found = GetCellDir(mask, cell[2], cell[0], cell[1], (Vec3*)&nearest);
    } else {
        const float cellsPerUnit = (float)mN / mBias;
        const int minRing = SseCeilToInt(cellsPerUnit * minDistance);
        const int maxRing = SseCeilToInt(cellsPerUnit * maxDistance);
        found = ((TerrainGrid*)this)->RingSearch(mask, cell[2], cell[0], cell[0], cell[1], cell[1], minRing, maxRing, &nearest.x);
        if (maxDistance <= 0.0f) {
            if (found && nearest != g_starPos) {
                distance = DistanceToCell(cell, nearest);
                record->mDistance = distance;
                return distance >= minDistance;
            }
            return found;
        }
    }
    if (found) {
        distance = DistanceToCell(cell, nearest);
        record->mDistance = distance;
        if (minContinent > 0 && !ContinentLargerThan((unsigned int)&nearest, minContinent))
            return false;
        return distance >= minDistance && (maxDistance <= 0.0f || distance <= maxDistance);
    }
    return false;
}



// @ 0x00b95e90
void* ContentValidationSummarizer::Destroy(unsigned char freeFlag)
{
    void** pv = (void**)this;
    *pv = &g_vtbl_1465a58;
    _ReadWriteBarrier();
    void* p1 = *(void**)((char*)this + 0x1c);
    if (p1 && *(int*)((char*)p1 - 4) != 0) operator delete[](p1);
    void* p2 = *(void**)((char*)this + 8);
    if (p2 && *(int*)((char*)p2 - 4) != 0) operator delete[](p2);
    *(void**)this = g_13ec458;
    if (freeFlag & 1) operator delete[](this);
    return this;
}

// @ 0x00b95ef0
__declspec(noinline) void Vec16::Realloc(unsigned int n)
{
    if (n > (unsigned int)(((char*)cap - (char*)begin) >> 4)) {
        char* nb;
        if (n != 0) {
            nb = (char*)operator new[](n << 4, (char const*)g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        } else {
            nb = 0;
        }
        FUN_00c7ea30((int*)((int*)begin), (int*)((int*)end), (int*)((int*)nb));
        if (begin) operator delete[](begin);
        int cnt = (int)((Elem16*)end - (Elem16*)begin);
        begin = nb;
        end = nb + cnt * (int)sizeof(Elem16);
        cap = nb + (n << 4);
    }
}

// @ 0x00b95f70
HashTableIter HashTable::Find(const unsigned int* key)
{
    const unsigned int n = key[0] % count;
    void* const pNode = DoFindNode(buckets[n], *(const Key*)key);
    return pNode ? HashTableIter(pNode, buckets + n) : HashTableIter(buckets + count);
}

// orders objects by their distance from a point (the comparison itself is out of line)
struct Cmp_b95fe0 {
    HeapVec3 mP;
    __forceinline bool operator()(HeapObj* a, HeapObj* b) const { return (((::ThiscallStub*)this)->*(bool (::ThiscallStub::*)(void*, void*))&::ThiscallStub::FUN_00ac0730)(a, b); }   // 0x00ac0730
};
void AdjustHeap_b95fe0(HeapRef* first, int topPosition, int heapSize, int position, HeapRef value, Cmp_b95fe0 compare); // 0x00b93a90 eastl::adjust_heap
void SortHeap_b95fe0(HeapRef* first, HeapRef* last, Cmp_b95fe0 compare);   // 0x00b951d0 eastl::sort_heap
// @ 0x00b95fe0
__declspec(noinline) void PartialSort_b95fe0(HeapRef* first, HeapRef* middle, HeapRef* last, Cmp_b95fe0 compare)
{
    // eastl::partial_sort
    ((void (__cdecl*)(HeapRef*, HeapRef*, Cmp_b95fe0))&HeapMake)(first, middle, compare);
    for (HeapRef* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const HeapRef temp(*i);
            *i = *first;
            ((void (__cdecl*)(HeapRef*, int, int, int, HeapRef, Cmp_b95fe0))&AdjustSpatialHeap)(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_b95fe0(first, middle, compare);
}


// @ 0x00b96130
extern "C" __declspec(noinline) void Shuffle4(void** first, void** last, RandomLinearCongruential* rng) throw(...)
{
    void** it = first + 1;
    if (it >= last) return;
    for (; it < last; ++it) {
        unsigned int r = rng->RandomUint32Uniform((unsigned int)(((char*)it - (char*)first) >> 2) + 1);
        void** target = first + r;
        s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0 *)it, (s00b2a8d0::AutoRef_s00b2a8d0 *)target);
    }
}

// @ 0x00b96180
RBTreeIterator ContinentMap::fn(const ContinentPair* param_3, int)
{
    S96180NodeBase* parent = &mHeader;
    S96180NodeBase* n = mHeader.mpParent;
    while (n != 0) {
        parent = n;
        if (param_3->mKey < ((S96180Node*)n)->mValue.mKey)
            n = n->mpRight;
        else
            n = n->mpLeft;
    }
    unsigned isLeft;
    if (parent == &mHeader || param_3->mKey < ((S96180Node*)parent)->mValue.mKey)
        isLeft = 0;
    else
        isLeft = 1;
    S96180Node* node = (S96180Node*)operator new[](0x18, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
    ContinentPair* v = &node->mValue;
    if (v != 0)
        *v = *param_3;
    RBTreeInsert_009216a0(node, parent, &mHeader, isLeft);
    mSize++;
    RBTreeIterator it;
    it.mpNode = node;
    return it;
}

__forceinline int* FUN_00b96220(int* param_1, int param_2, int param_3, uint* param_4, undefined4 param_5) { return ((int* (__cdecl*)(int*, int, int, uint*, undefined4))&::FindRange16)(param_1, param_2, param_3, param_4, param_5); }   // 0x00b96220, FindRange16 below

// @ 0x00b96360
void S96360::fn(int param_2, int param_3, int param_4, int allocator)
{
    using namespace port_00b96360;
    Item* position = (Item*)param_2;
    const Item* first = (const Item*)param_3;
    const Item* last = (const Item*)param_4;
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            Item* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                FUN_00ac4470(position, pEnd - n, pEnd);
                Copy(first, last, position);
            }
            else {
                const Item* middle = first;
                middle += nExtra;
                UninitializedCopy(middle, last, mpEnd);
                mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FUN_00ac4470(first, middle, position + nExtra);
            }
        }
        else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = (nOldSize > 0 ? 2 * nOldSize : 1);
            const unsigned nNewSize = nGrowSize > (nOldSize + n) ? nGrowSize : (nOldSize + n);
            Item* const pNewData = (nNewSize ? (Item*)operator new[](nNewSize * sizeof(Item), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0);
            Item* pNewEnd = UninitializedMovePointers(mpBegin, position, pNewData);
            pNewEnd = UninitializedCopy(first, last, pNewEnd);
            pNewEnd = UninitializedMovePointers(position, mpEnd, pNewEnd);
            if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00b965d0
__declspec(noinline) unsigned S965d0::fn(unsigned param_2, unsigned param_3)
{
    undefined4* param_1 = (undefined4*)this;
    FUN_00b96220((int*)param_2, *param_1, param_1[1], (uint*)param_3, *(undefined1*)(param_1 + 5));
    return param_2;
}

// @ 0x00b96600
__declspec(noinline) void S96600::fn(undefined4* param_2, undefined4* param_3)
{
    int* param_1 = (int*)this;
    undefined4* puVar1 = (undefined4*)param_1[1];
    int local_4;
    if (puVar1 != (undefined4*)param_1[2]) {
        if ((param_2 <= param_3) && (param_3 < puVar1))
            param_3 = param_3 + 1;
        if (puVar1 != 0)
            *puVar1 = puVar1[-1];
        size_t sVar4 = (size_t)((param_1[1] + -4) - (int)param_2);
        memmove((void*)(param_1[1] + ((int)sVar4 >> 2) * -4), param_2, sVar4);
        *param_2 = *param_3;
        param_1[1] = param_1[1] + 4;
        return;
    }
    local_4 = (int)puVar1 - *param_1 >> 2;
    void* _Dst;
    if (local_4 == 0)
        local_4 = 1;
    else
        local_4 = local_4 * 2;
    if (local_4 == 0)
        _Dst = 0;
    else
        _Dst = (void*)operator new[](local_4 * 4, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
    size_t sVar4 = (size_t)((int)param_2 - *param_1);
    void* pvVar5 = VectorInsert(_Dst, (void*)*param_1, (unsigned)sVar4);
    puVar1 = (undefined4*)((int)pvVar5 + ((int)sVar4 >> 2) * 4);
    if (puVar1 != 0)
        *puVar1 = *param_3;
    int iVar2 = param_1[1];
    pvVar5 = VectorInsert(puVar1 + 1, param_2, (unsigned)(iVar2 - (int)param_2));
    int iVar3 = *param_1;
    if ((iVar3 != 0) && (*(int*)(iVar3 + -4) != 0))
        operator delete[]((void*)iVar3);
    *param_1 = (int)_Dst;
    param_1[1] = (int)((int)pvVar5 + (iVar2 - (int)param_2 >> 2) * 4);
    param_1[2] = (int)((int)_Dst + local_4 * 4);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00b96710 {
    __forceinline void f_s00b96710() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            operator delete[]((void *)t1050);
        }
    }
};
// @ 0x00b96710
__declspec(noinline) void S96710::fn(undefined4* param_2, undefined4* param_3)
{
    int pa8;
    int t1003, t1004, t1012, t1025, t1026, t1027, t1029, t1032, t1033, t1036, t1044, t1049, t1054, t1055;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        pa8 = (int)param_3;
        if ((unsigned int)pa8 >= (unsigned int)param_2) {
            if ((unsigned int)pa8 < (unsigned int)t1004) {
                pa8 = (int)(pa8 + 16);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 16;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            char* op1 = il2c_s1 + 12;
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)op1)));
        }
        t1012 = *(int*)((char*)t1003 + 4);
        do_copy_00edba80((EA::Text::Typesetter::RunInfo*)param_2, (EA::Text::Typesetter::RunInfo*)(t1012 + (-16)), (EA::Text::Typesetter::RunInfo*)t1012);
        *(int*)(char*)param_2 = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)param_2 + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)param_2 + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)param_2 + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)t1003 + 4) += 16;
        return;
    }
    t1025 = (t1004 - *(int*)t1003) >> 4;
    if ((unsigned int)t1025 > (unsigned int)0) {
        t1026 = t1025 + t1025;
    } else {
        t1026 = 1;
    }
    if (t1026 != 0) {
        t1027 = t1026;
        t1029 = (int)FUN_00f473a0((unsigned int)((t1027 * 16)), (unsigned int)g_013f09b4, (unsigned int)0, (unsigned int)0, (unsigned int)g_013ebb38, (unsigned int)209);
        t1032 = t1029;
    } else {
        t1032 = 0;
    }
    t1033 = *(int*)t1003;
    t1036 = (int)((int(__cdecl*)(...))&FUN_00c7ea30)((unsigned int)t1033, (unsigned int)param_2, (unsigned int)t1032);
    if (t1036 != 0) {
        *(int*)t1036 = (int)(((int)(*(int*)(char*)param_3)));
        *(int*)((char*)t1036 + 4) = (int)(((int)(*(int*)((char*)param_3 + 4))));
        *(int*)((char*)t1036 + 8) = (int)(((int)(*(int*)((char*)param_3 + 8))));
        *(int*)((char*)t1036 + 12) = *(int*)((char*)param_3 + 12);
    }
    t1044 = *(int*)((char*)t1003 + 4);
    t1049 = (int)((int(__cdecl*)(...))&FUN_00c7ea30)((unsigned int)param_2, (unsigned int)t1044, (unsigned int)(t1036 + 16));
    ((il2c_m1_00b96710*)t1003)->f_s00b96710();
    t1054 = t1026 * 16;
    t1055 = t1054 + t1032;
    *(int*)((char*)t1003 + 4) = t1049;
    *(int*)((char*)t1003 + 8) = t1055;
    *(int*)t1003 = t1032;
    return;
}

struct ConstructKey_s00b96820 {
    __forceinline void Construct(const uint* key) {
        if (this != 0) {
            *(uint*)this = *key;
        }
    }
};
// @ 0x00b96820  set insert: allocate (or take from the free list) a node for *key and link it under `hint`
NodeIter_s00b96820 S96820::fn(int hint, const uint* key, char forceLeft)
{
    int self = (int)this;
    int side;
    do {
        if ((unsigned char)forceLeft == 0) {
            if (hint != self + 4) {
                if (*key >= *(uint*)(hint + 16)) {
                    side = 1;
                    break;
                }
            }
        }
        side = 0;
    } while (0);
    int node = *(int*)(self + 24);
    if (node != 0) {
        *(int*)(self + 24) = *(int*)node;
    } else {
        int size = *(int*)(self + 40);
        node = (int)operator new[](size, (char const*)g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    }
    ((ConstructKey_s00b96820*)(node + 16))->Construct(key);
    RBTreeInsert_009216a0((void*)node, (void*)hint, (void*)(self + 4), side);
    *(int*)(self + 20) += 1;
    return NodeIter_s00b96820(node);
}

// @ 0x00b96900
__declspec(noinline) undefined4* FUN_00b96900(undefined4* param_1, undefined4* param_2, undefined4* param_3)
{
    if (param_1 != param_2) {
        do {
            if (param_3 != 0) {
                *(float*)param_3 = *(float*)param_1;
                ((S96560*)(param_3 + 1))->ctorFrom(param_1 + 1);
            }
            param_1 = param_1 + 6;
            param_3 = param_3 + 6;
        } while (param_1 != param_2);
    }
    return param_3;
}

// @ 0x00b96940
__declspec(noinline) int FUN_00b96940(int param_1, int param_2, int param_3)
{
    for (; param_1 != param_2; param_1 = param_1 + 0x34) {
        undefined4* puVar2 = *(undefined4**)(param_1 + 0x24);
        SRBTree* tree = (SRBTree*)(param_1 + 0x18);
        while (puVar2 != 0) {
            ((WorldMapStorage*)tree)->DoNukeSubtree((eastl::rbtree_node_base*)puVar2[0]);
            undefined4* puVar1 = (undefined4*)puVar2[1];
            operator delete[](puVar2);
            puVar2 = puVar1;
        }
        param_3 = param_3 + 0x34;
    }
    return param_3;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0_s00b969e0 {
    float v_l152;
    int v_l148[37];
};
extern "C" unsigned char g_01465a74[];
extern "C" unsigned char g_01465a80[];
extern "C" unsigned char g_01465a8c[];
extern "C" unsigned char g_01465a9c[];
extern "C" unsigned char g_01465aac[];
extern "C" unsigned char g_0168887c[];
extern "C" unsigned char g_01688880[];
extern "C" unsigned char g_01688884[];
extern "C" unsigned char g_01688888[];
struct C_007f1d90_s00b969e0 { int FUN_007f1d90(); };
extern "C" void __cdecl FUN_007f2240(...);
struct C_007f2500_s00b969e0 { void FUN_007f2500(); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7ec50_s00b969e0 { float FUN_00b7ec50(); };
// @ 0x00b969e0
void FUN_00b969e0(void)
{
    int t1015;
    int t1027;
    int t1032;
    il2c_fr0_s00b969e0 fr0;
    ((cArithmeticaProgram*)((int)&fr0.v_l148))->cArithmeticaProgram::cArithmeticaProgram();
    FUN_007f2240(409302933, 38424410, (unsigned int)((int)&fr0.v_l148));
    t1015 = (int)&fr0.v_l148;
    ((VarMap_s00b2f870*)t1015)->SetVar((char const *)g_01465aac, (float)((float)((C_00b7ec50_s00b969e0*)FUN_00b3d350())->FUN_00b7ec50()));
    ((C_007f2500_s00b969e0*)((int)&fr0.v_l148))->FUN_007f2500();
    fr0.v_l152 = (float)((float)((VarMap_s00b2f870*)((int)&fr0.v_l148))->GetVar((char const *)g_01465a9c));
    t1027 = fr0.v_l152;
    _ReadWriteBarrier();
    *(int*)g_01688888 = t1027;
    fr0.v_l152 = (float)((float)((VarMap_s00b2f870*)((int)&fr0.v_l148))->GetVar((char const *)g_01465a8c));
    t1032 = fr0.v_l152;
    _ReadWriteBarrier();
    *(int*)g_01688884 = t1032;
    *(float*)g_01688880 = (float)((float)((VarMap_s00b2f870*)((int)&fr0.v_l148))->GetVar((char const *)g_01465a80));
    *(float*)g_0168887c = (float)((float)((VarMap_s00b2f870*)((int)&fr0.v_l148))->GetVar((char const *)g_01465a74));
    ((C_007f1d90_s00b969e0*)((int)&fr0.v_l148))->FUN_007f1d90();
    return;
}

struct ArithmeticaProgram_s00b96aa0 : ::cArithmeticaProgram {   // ctor 0x007f1e60
    ~ArithmeticaProgram_s00b96aa0();               // 0x007f1d90
    void  FUN_007f2500();                          // 0x007f2500, run the program
};
void LoadArithmeticaFile(unsigned instanceID, unsigned groupID, ArithmeticaProgram_s00b96aa0* program);  // 0x007f2240
struct O_00b8ef00 { void push(unsigned int x); };   // 0x00b8ef00, SmallFunctions.cpp
struct TribeOwner_s00b96aa0 { __forceinline void FUN_00b8ef00(SP::cTribeData* tribe) { ((O_00b8ef00*)this)->push((unsigned int)tribe); } };   // 0x00b8ef00

// @ 0x00b96aa0
void FUN_00b96aa0(int param_1)
{
    ArithmeticaProgram_s00b96aa0 program;
    LoadArithmeticaFile(0xa1ed6e3c, 0x24a4f5a, &program);
    program.FUN_007f2500();
    int tribeCount = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("num_tribes"));
    int population = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("tribe_pop"));
    int food = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("tribe_food"));
    TribeOwner_s00b96aa0* planet = (TribeOwner_s00b96aa0*)param_1;
    for (int i = 0; i < tribeCount; ++i)
        planet->FUN_00b8ef00(new ("Simulator/cTribeData", 0, 0, 0, 0) SP::cTribeData(population, food));
}

// These setters share their retail addresses with identical stores in SmallFunctions.
// @ 0x009879d0
__declspec(noinline) void SP::cCityData::SetSize(int size) { mSize = size; }

// @ 0x00bfc460
__declspec(noinline) void SP::cCityData::SetVehicleSpeciality(SP::eVehiclePurpose purpose) { mVehicleSpecialty = purpose; }

// @ 0x00ff0380
__declspec(noinline) void SP::cCityData::SetWallStyle(unsigned int style) { mWallStyle = style; }

struct cCityData_s00ff_21d0;
struct cCitySummary { void AddRecord(cCityData_s00ff_21d0*); };

struct O_00b8eec0 { void push(unsigned int x); };

// @ 0x00b96b80
void FUN_00b96b80(int param_1)
{
    ArithmeticaProgram_s00b96aa0 program;
    LoadArithmeticaFile(0x18657795, 0x24a4f5a, &program);
    program.FUN_007f2500();
    VarMap_s00b2f870* vars = (VarMap_s00b2f870*)&program;
    int count = SseTruncToInt(vars->GetVar("num_cities"));
    float minWealth = vars->GetVar("wealth_min");
    float maxWealth = vars->GetVar("wealth_max");
    for (int i = 0; i < count; ++i) {
        float wealth = (int)sMathRandom.RandomUint32Uniform((int)(maxWealth - minWealth) + 1) + minWealth;
        SP::cCivData* civ = new ("Simulator/cCivData", 0, 0, 0, 0) SP::cCivData(wealth);
        SP::cCityData* city = new ("Simulator/cCityData", 0, 0, 0, 0) SP::cCityData;
        city->SetSize(4);
        int purpose = FUN_00bef920(sMathRandom.RandomUint32Uniform(3));
        city->SetVehicleSpeciality((SP::eVehiclePurpose)purpose);
        city->SetWallStyle(GetClassId(purpose, sMathRandom.RandomUint32Uniform(3)));
        ((cCitySummary*)civ)->AddRecord((cCityData_s00ff_21d0*)city);
        ((O_00b8eec0*)param_1)->push((unsigned)civ);
    }
}

struct Obj_s0088_5c90 { int m_885c90(); };                                              // 0x00885c90, the player's empire id
struct Obj_s00ba_9370 { int GetEmpireByID(unsigned int id); };                          // 0x00ba9370, the star manager
struct Obj_s00c3_52f0 { void* FUN_00c352f0(void* out); };                               // 0x00c352f0, copies the empire's model key map
extern "C" void __fastcall FUN_00ff3190(void* self, void* edx, void* pMap) throw(...);  // 0x00ff3190
struct CivView_s00b96d40 {
    void FUN_0097d160(unsigned int politicalID);                                        // 0x0097d160, sets +0x14
    __forceinline void SetModelKeys(void* map) { ((void (__thiscall*)(void*, void*))(void (__fastcall*)(void*, void*, void*))&FUN_00ff3190)(this, map); }   // 0x00ff3190
};

// @ 0x00b96d40
void FUN_00b96d40(undefined4 param_1)
{
    struct Star {
        // One body with every other getter of +0x54.
        __forceinline unsigned int GetEmpireID() { return (unsigned int)((SP::cGameNounManager*)this)->GetAvatar(); }
    };
    struct Planet {
        __forceinline Star* GetStar() { return (Star*)((SP::cPlanetRecord*)this)->GetStarRecord(); }
        // Whether the star has flag 0x100.
        __forceinline bool HasStarFlag() { return ((cStarRecord_s00bb_9af0*)((StarManagerStub*)SP::StarManager())->FUN_00ba6d80(((SP::cPlanetRecord*)this)->GetStarKey()))->TestFlag(0x100); }
    };
    struct ModelKeyMap : WorldMapStorage {
        unsigned int mAllocator;   // +0x18
    };
    Planet* planet = (Planet*)param_1;
    ArithmeticaProgram_s00b96aa0 program;
    LoadArithmeticaFile(0x9dd95c4, 0x24a4f5a, &program);
    program.FUN_007f2500();
    VarMap_s00b2f870* vars = (VarMap_s00b2f870*)&program;
    int count;
    if (Func6fe50((WorldObject*)planet))
        count = SseTruncToInt(vars->GetVar("num_cities_in_home_planet"));
    else
        count = SseTruncToInt(vars->GetVar("num_cities_in_colony"));
    if (planet->HasStarFlag())
        count = 1;

    SP::cCivData* civ = new ("Simulator/cCivData", 0, 0, 0, 0) SP::cCivData;
    ((CivView_s00b96d40*)civ)->FUN_0097d160(planet->GetStar()->GetEmpireID());
    Star* star = planet->GetStar();
    if (star) {
        Obj_s00c3_52f0* empire = (Obj_s00c3_52f0*)((Obj_s00ba_9370*)SP::StarManager())->GetEmpireByID(star->GetEmpireID());
        if (empire) {
            ModelKeyMap modelKeys;
            empire->FUN_00c352f0(&modelKeys);
            ((CivView_s00b96d40*)civ)->SetModelKeys(&modelKeys);
        }
    }

    for (int i = 0; i < count; ++i) {
        SP::cCityData* city = new ("Simulator/cCityData", 0, 0, 0, 0) SP::cCityData;
        if (planet->HasStarFlag()) {
            city->SetSize(2);
        } else {
            city->SetSize(4);
            city->mFinalIncome = 150;
        }
        if ((unsigned int)((SP::cGameNounManager*)((SP::cPlanetRecord*)planet)->GetStarRecord())->GetAvatar() == (unsigned int)((Obj_s0088_5c90*)SP::StarManager())->m_885c90())
            city->SetWallStyle(0x280852f1);
        else
            city->SetWallStyle(0xfd701f6f);
        ((cCitySummary*)civ)->AddRecord((cCityData_s00ff_21d0*)city);
    }
    ((O_00b8eec0*)planet)->push((unsigned)civ);
}

// @ 0x00b96f40
extern "C" void FUN_00b96f40(int param_1, int param_2) throw(...)
{
    if (param_1 != 0) {
        switch (param_2) {
        case 2:
            FUN_00b96aa0(param_1);
            break;
        case 4:
            FUN_00b96b80(param_1);
            break;
        case 5:
            FUN_00b96d40(param_1);
            break;
        }
        ((SP::cPlanetRecord*)param_1)->SetScenarioDirty(true);
    }
}

struct CityPurpose_b96fa0 { char pad00[0x34]; SP::eVehiclePurpose mVehicleSpecialty; };   // SP::cCityData as retail lays it out; the member name is inferred
template <class T> struct PtrVector_b96fa0 {
    T** mpBegin;
    T** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T* operator[](int i) const { return mpBegin[i]; }
};
struct PlanetRecord_b96fa0 {
    PtrVector_b96fa0<SP::cCivData>* GetItems();    // 0x00c71000
    SP::cCivData* GetItem(int index);              // 0x00c71030
};

// @ 0x00b96fa0
void FUN_00b96fa0(void* p)
{
    ArithmeticaProgram_s00b96aa0 program;
    LoadArithmeticaFile(0x18657795, 0x24a4f5a, &program);
    program.FUN_007f2500();
    int numHarvesters = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("num_harvesters"));
    int numVehicles = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("num_offensive_vehicles"));
    int i = 0;
    int count = ((PlanetRecord_b96fa0*)p)->GetItems()->size();
    for (; i < count; ++i) {
        SP::cCivData* civ = ((PlanetRecord_b96fa0*)p)->GetItem(i);
        if (civ->mCities.size() != 0) {
            const SP::eVehiclePurpose purpose = ((const CityPurpose_b96fa0*)civ->mCities[0])->mVehicleSpecialty;
            for (int j = 0; j < numVehicles; ++j)
                civ->AddVehicle(new ("Simulator/cVehicleData", 0, 0, 0, 0) SP::cVehicleData(*(const cSPVector3*)&DAT_01688890, SP::kVehicleAir, purpose));
        }
    }
}

// @ 0x00b970c0
__declspec(noinline) int S970c0::fn(undefined4 param_2)
{
    undefined4* param_1 = (undefined4*)this;
    int local[2];
    FUN_00b96220(local, *param_1, param_1[1], (uint*)param_2, *(undefined1*)(param_1 + 5));
    return local[1] - local[0] >> 4;
}

// @ 0x00b970f0
void __stdcall FUN_00b970f0(uint param_1, uint param_2)
{
    for (; param_1 < param_2; param_1 = param_1 + 0x34) {
        undefined4* puVar2 = *(undefined4**)(param_1 + 0x24);
        SRBTree* tree = (SRBTree*)(param_1 + 0x18);
        while (puVar2 != 0) {
            ((WorldMapStorage*)tree)->DoNukeSubtree((eastl::rbtree_node_base*)puVar2[0]);
            undefined4* puVar1 = (undefined4*)puVar2[1];
            operator delete[](puVar2);
            puVar2 = puVar1;
        }
    }
}

// @ 0x00b97140
__declspec(noinline) int S97140::fn(undefined4* param_2, undefined4* param_3)
{
    int* param_1 = (int*)this;
    undefined4* puVar1 = (undefined4*)param_1[1];
    int iVar2 = (int)param_2 - *param_1 >> 4;
    if ((param_2 == puVar1) && (puVar1 != (undefined4*)param_1[2])) {
        param_1[1] = (int)(puVar1 + 4);
        if (puVar1 != 0) {
            *puVar1 = *param_3;
            puVar1[1] = param_3[1];
            puVar1[2] = param_3[2];
            puVar1[3] = param_3[3];
            return iVar2 * 0x10 + *param_1;
        }
    } else {
        ((S96710*)param_1)->fn(param_2, param_3);
    }
    return iVar2 * 0x10 + *param_1;
}

// @ 0x00b97240
__declspec(noinline) undefined4* S97240::fn(undefined4* param_2)
{
    Elem97240* dst = (Elem97240*)this;
    Elem97240* src = (Elem97240*)param_2;
    dst->v.a = src->v.a;
    dst->v.b = src->v.b;
    dst->v.c = src->v.c;
    dst->v.d = src->v.d;
    dst->b = src->b;
    dst->i = src->i;
    ((S96560*)((char*)dst + 0x18))->ctorFrom((char*)src + 0x18);
    return (undefined4*)this;
}

// ---- migrated from slice s00b97280 ----
extern bool g_bFillRegions;                             // 0x0168888c
namespace mig_s00b97280 {

__forceinline void ClearRange16(void* first, void* last, void* destEnd) { ::copy_705250((const ::Quad16*)first, (const ::Quad16*)last, (::Quad16*)destEnd); }   // 0x00705250
extern "C" char kEastlAllocFile[];   // "...EASTL/allocator.h"
extern "C" __declspec(dllimport) void* __cdecl MoveWordsImpl(void* dest, const void* src, unsigned n);   // memmove
static __forceinline int* CopyWords(const int* first, const int* last, int* dest)
{
    return (int*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline int* UninitCopyWords(const int* first, const int* last, int* dest)
{
    int* const result = CopyWords(first, last, dest);
    return result;
}
static __forceinline int* CopyWordsBackward(const int* first, const int* last, int* destEnd)
{
    return (int*)MoveWordsImpl(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(int* first, int* last, const int& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillWordsN(int* first, unsigned n, const int& value)
{
    const int temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void insert(int* position, unsigned int count, const int* value);
};
// @ 0x00b97280
void IntVector::insert(int* position, unsigned int n, const int* pValue)
{
    const int& value = *pValue;
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const int temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            int* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                CopyWords(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        int* const pNewData = nNewSize ? (int*)operator new[](nNewSize * sizeof(int), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        int* pNewEnd = UninitCopyWords(mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mpEnd, pNewEnd);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct Sub14_s00b97280 {
    char m[0x14];
    __forceinline void CopyFrom(const Sub14_s00b97280& src) { *(::Vec20B*)this = *(const ::Vec20B*)&src; }   // 0x00473500
};
struct Rec18_s00b97280 {
    float m0;                               // +0x00
    Sub14_s00b97280 m4;                     // +0x04
};
// @ 0x00b974c0
Rec18_s00b97280* CopyConstruct18(Rec18_s00b97280* first, Rec18_s00b97280* last, Rec18_s00b97280* dest)
{
    for (; first != last; ++first, ++dest) {
        dest->m0 = first->m0;
        dest->m4.CopyFrom(first->m4);
    }
    return dest;
}

// @ 0x00b97500
Rec18_s00b97280* CopyBackward18(Rec18_s00b97280* first, Rec18_s00b97280* last, Rec18_s00b97280* destEnd)
{
    while (last != first) {
        --last;
        --destEnd;
        destEnd->m0 = last->m0;
        destEnd->m4.CopyFrom(last->m4);
    }
    return destEnd;
}

struct Sub34_s00b97280 {
    char m[0x1c];
    void CopyFrom(const Sub34_s00b97280& src);        // 0x00b96560
    void AssignFrom(const Sub34_s00b97280& src);      // 0x00b962d0
};
struct Rec34_s00b97280 {
    float m0;                               // +0x00
    float m4;                               // +0x04
    float m8;                               // +0x08
    float mC;                               // +0x0c
    unsigned char m10;                      // +0x10
    char pad11[3];
    unsigned int m14;                       // +0x14
    Sub34_s00b97280 m18;                    // +0x18
};
// @ 0x00b97460
Rec34_s00b97280* CopyConstruct34(Rec34_s00b97280* first, Rec34_s00b97280* last, Rec34_s00b97280* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest != 0) {
            dest->m0 = first->m0;
            dest->m4 = first->m4;
            dest->m8 = first->m8;
            dest->mC = first->mC;
            dest->m10 = first->m10;
            dest->m14 = first->m14;
            dest->m18.CopyFrom(first->m18);
        }
    }
    return dest;
}

struct cSpot {
    unsigned int m0;                        // +0x00
    unsigned int m4;                        // +0x04
    unsigned int m8;                        // +0x08
    float mC;                               // +0x0c
    unsigned char m10;                      // +0x10
    char pad11[3];
    unsigned int m14;                       // +0x14
    Sub34_s00b97280 m18;                    // +0x18
};
// @ 0x00b97540
cSpot* CopySpots(cSpot* first, cSpot* last, cSpot* dest)
{
    for (; first != last; ++first, ++dest) {
        dest->m0 = first->m0;
        dest->m4 = first->m4;
        dest->m8 = first->m8;
        dest->mC = first->mC;
        dest->m10 = first->m10;
        dest->m14 = first->m14;
        dest->m18.AssignFrom(first->m18);
    }
    return dest;
}

// @ 0x00b975a0
cSpot* CopyBackward34(cSpot* first, cSpot* last, cSpot* destEnd)
{
    while (last != first) {
        --last;
        --destEnd;
        destEnd->m0 = last->m0;
        destEnd->m4 = last->m4;
        destEnd->m8 = last->m8;
        destEnd->mC = last->mC;
        destEnd->m10 = last->m10;
        destEnd->m14 = last->m14;
        destEnd->m18.AssignFrom(last->m18);
    }
    return destEnd;
}

struct Global16Table {
    Global16Record* mpBegin;
    Global16Record* mpEnd;
    Global16Record* mpCapacity;
    int             mAllocator[2];
    Global16Compare mCompare;

    Global16Range EqualRange(const Global16Key_s00b97280& key) { return FindRange16(mpBegin, mpEnd, key, mCompare); }
    Global16Record* Find(const Global16Key_s00b97280& key)
    {
        Global16Range range = EqualRange(key);
        return range.first != range.second ? range.first : mpEnd;
    }
    static Global16Record* Copy(Global16Record* first, Global16Record* last, Global16Record* result)
    {
        for (; first != last; ++first, ++result)
            *result = *first;
        return result;
    }
    Global16Record* Erase(Global16Record* position)
    {
        if (position + 1 < mpEnd)
            Copy(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
    void Clear() {
        Global16Record* begin = mpBegin;
        Global16Record* end = mpEnd;
        ClearRange16(end, end, begin);
        Global16Record* pEnd = end;
        int elements = (int)(end - begin) >> 4;
        elements = -elements;
        pEnd = pEnd + (elements << 4);
        mpEnd = pEnd;
    }
};
// ---- support for EraseGlobal16 / spawn-point picker migrated from this slice ----
struct SpeciesArchetype_s00b97280 { char pad00[0x14]; unsigned int mField14; };

// @ 0x00b97600
void EraseGlobal16(void* a, void* b, void* c, unsigned int matchValue)
{
    Global16Table& records = *(Global16Table*)&g_SpawnTable;
    SpeciesArchetype_s00b97280* archetype =
        (SpeciesArchetype_s00b97280*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype((unsigned int)b, (unsigned int)c);
    Global16Key_s00b97280 key((unsigned int)a, archetype->mField14);
    Global16Range range = records.EqualRange(key);
    while (range.first != range.second) {
        if (matchValue == 0 || matchValue == range.first->m8) {
            records.Erase(range.first);
            range = records.EqualRange(key);
        } else {
            ++range.first;
        }
    }
}

extern "C" unsigned char g_0168890c[];
extern "C" unsigned char g_01688910[];
// @ 0x00b976f0
void ClearGlobal16()
{
    int t1002 = (int)(*(int*)g_01688910);
    int t1004 = ((int)((int)(*(int*)g_0168890c)));
    copy_705250((Quad16 const*)t1002, (Quad16 const*)t1002, (Quad16*)(*(int*)g_0168890c));
    *(int*)g_01688910 = (int)((int)(*(int*)g_01688910) + (-((t1002 - t1004) >> 4) * 16));
}

// ---- stand-ins for the spawn-point picker (FUN_00b97720) ----
struct Vec3_s00b97280 { float x, y, z; };
struct CubeCell_s00b97280 { int x, y, face; };
struct Region_s00b97280 {
    char valid; char face; short y0, y1, x0, x1, pad; int area;
};
struct Cell_s00b97280 { Region_s00b97280* owner; unsigned int flags; int pad; };
struct cCubeGrid_s00b97280 {
    char pad0[0x8];
    Region_s00b97280** mRegionsBegin;      // +0x08
    Region_s00b97280** mRegionsEnd;        // +0x0c
    char pad10[0x14];
    int mN;                                // +0x24
    char pad1[4];
    unsigned short* mHeights;              // +0x2c
    char pad2[4];
    Cell_s00b97280* mCells;                // +0x34
    int mStrideA;                          // +0x38
    int mStrideB;                          // +0x3c
    char pad3[4];
    float mScale;                          // +0x44
    int mBase;                             // +0x48
    float mBias;                           // +0x4c
    __forceinline bool IsCellFree(int idx, int face, int x, int y) { return ((::cCubeGrid*)this)->IsCellFree(idx, face, x, y); }   // 0x00b907f0
    __forceinline float GetHeight(const int* p) { return ((::cCubeGrid*)this)->GetHeight(p); }   // 0x00b917b0
};
struct PlanetModel_s00b97280 {
    int GetContinent(const Vec3_s00b97280& pos);        // 0x00b88590
};
namespace SP_s00b97280 {
    __forceinline PlanetModel_s00b97280* PlanetModel() { return (PlanetModel_s00b97280*)::SP::PlanetModel(); }   // 0x00b3d350
    __forceinline void* NounManager() { return ::SP::NounManager(); }   // 0x00b3d300
}
struct RandomLCG_s00b97280 {
    __forceinline unsigned int RandomUint32Uniform(unsigned int n) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }   // 0x00a68fb0
};
__forceinline bool CellPassesSlope(const CubeCell_s00b97280* c, int n, float maxSlope, int mode) { return ((bool (__cdecl*)(const CubeCell_s00b97280*, int, float, int))&::mig_s00b90480::FUN_00b90d70)(c, n, maxSlope, mode); }  // 0x00b90d70
bool __cdecl CellPassesFilters(const CubeCell_s00b97280* c, float a, float b, float c2, float d, float e,
                               float f, int g, int h, int i);                                // 0x00b95d50
__forceinline int WrapCubeFace_s00b97280(int n, int* face, int* x, int* y, int a, int b) { return ::SP_WrapCubeFace(n, (unsigned int*)face, (unsigned int*)x, y, (int*)a, (int*)b); }   // 0x00684ca0
extern "C" double fabs(double);

struct CubeCellVector_s00b97280 {
    CubeCell_s00b97280* mpBegin;
    CubeCell_s00b97280* mpEnd;
    CubeCell_s00b97280* mpCapacity;
    int mAllocator[2];
    int mOverflow;                          // +0x14
    CubeCell_s00b97280 mBuffer[256];        // +0x18
    CubeCellVector_s00b97280() {
        mOverflow = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 256;
    }
    ~CubeCellVector_s00b97280();            // 0x013c2e20 (atexit)
    CubeCell_s00b97280* erase(CubeCell_s00b97280* first, CubeCell_s00b97280* last);  // 0x009e0480
    void DoInsertValue(CubeCell_s00b97280* position, const CubeCell_s00b97280& value); // 0x00b535d0
    void clear() { erase(mpBegin, mpEnd); }
    void PushDefault(const CubeCell_s00b97280& value) {
        if (mpEnd < mpCapacity) {
            CubeCell_s00b97280* p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
static __forceinline void CellDirection_s00b97280(int face, int x, int y, Vec3_s00b97280& out)
{
    float inv = 1.0f / (float)gPlanetGrid.mN;
    float fa = (((float)x + 0.5f) * inv) * 2.0f - 1.0f;
    float fb = (((float)y + 0.5f) * inv) * 2.0f - 1.0f;
    const unsigned char* t = &::g_cubeAxes[(face >> 1) * 4];
    const float nrm = 1.0f / sqrtf(fb * fb + fa * fa + 1.0f);
    const float s = (face & 1) ? -nrm : nrm;
    float* v = &out.x;
    const int ia = t[0], ib = t[1], ic = t[2];
    v[ia] = s * fa;
    v[ib] = nrm * fb;
    v[ic] = s;
}
static __forceinline void WrapCell_s00b97280(CubeCell_s00b97280& c, int n)
{
    do {
    } while (WrapCubeFace_s00b97280(n, &c.face, &c.x, &c.y, 0, 0));
}

static __forceinline int CellIndexOf_s00b97280(const CubeCell_s00b97280& c, int n) { return (c.face * n + c.y) * n + c.x; }
static __forceinline float SquaredDistance_s00b97280(const Vec3_s00b97280& a, const Vec3_s00b97280& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

static __forceinline void SetCell_s00b97280(CubeCell_s00b97280& c, int x, int y, int face) { c.x = x; c.y = y; c.face = face; }
static __forceinline void SetVector_s00b97280(Vec3_s00b97280& o, const Vec3_s00b97280& a) { o.x = a.x; o.y = a.y; o.z = a.z; }
static __forceinline void ScaleInPlace_s00b97280(Vec3_s00b97280& a, float s) { a.x *= s; a.y *= s; a.z *= s; }
static __forceinline float CellHeight_s00b97280(const CubeCell_s00b97280& c) {
    const unsigned int a = (unsigned int)(gPlanetGrid.mStrideA * c.x) / (unsigned int)gPlanetGrid.mN;
    const unsigned int b = (unsigned int)(gPlanetGrid.mStrideB * c.y) / (unsigned int)gPlanetGrid.mN;
    const int h = (int)gPlanetGrid.mHeights[a + b + gPlanetGrid.mStrideB * c.face + gPlanetGrid.mBase] - 0x8000;
    return ((float)h * gPlanetGrid.mScale) * 3.051851e-05f + gPlanetGrid.mBias;
}
static __forceinline void PositionToCell_s00b97280(const Vec3_s00b97280& p, int size, CubeCell_s00b97280& out) {
    float ax = (float)fabs(p.x);
    float ay = (float)fabs(p.y);
    float az = (float)fabs(p.z);
    float half = (float)size * 0.5f;
    if (az >= ax && az >= ay) {
        out.x = SseTruncToInt((p.x / p.z + 1.0f) * half);
        out.y = SseTruncToInt((p.y / az + 1.0f) * half);
        out.face = (p.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        out.x = SseTruncToInt((p.z / p.y + 1.0f) * half);
        out.y = SseTruncToInt((p.x / ay + 1.0f) * half);
        out.face = (p.y >= 0.0f) ? 4 : 5;
    } else {
        out.x = SseTruncToInt((p.y / p.x + 1.0f) * half);
        out.y = SseTruncToInt((p.z / ax + 1.0f) * half);
        out.face = (p.x >= 0.0f) ? 2 : 3;
    }
    if (out.x == size) out.x--;
    if (out.y == size) out.y--;
}

// @ 0x00b97720
__declspec(noinline) bool FUN_00b97720(Vec3_s00b97280* out, const Vec3_s00b97280* pos, bool usePos, float minDist, float maxDist,
                  float a1c, float a20, float minArea, float a28, float a2c, float a30, float a34,
                  float maxSlope, int a3c, int a40, int a44, bool sameContinent)
{
    float cellSize = gPlanetGrid.mBias / (float)gPlanetGrid.mN;
    float invCell = 1.0f / cellSize;
    float minCells = invCell * invCell * minArea;
    PlanetModel_s00b97280* pm = SP_s00b97280::PlanetModel();
    SP_s00b97280::NounManager();

    if (usePos) {
        Vec3_s00b97280 n;
        float inv = 1.0f / sqrtf(pos->x * pos->x + pos->y * pos->y + pos->z * pos->z + 1e-08f);
        n.x = pos->x * inv;
        n.y = pos->y * inv;
        n.z = pos->z * inv;
        CubeCell_s00b97280 center;
        PositionToCell_s00b97280(*pos, gPlanetGrid.mN, center);
        int continent = pm->GetContinent(*pos);
        float invHeight = 1.0f / gPlanetGrid.GetHeight(&center.x);
        float minR = invHeight * minDist;
        float minRSq = minR * minR;
        float maxR = invHeight * maxDist;
        float maxRSq = maxR * maxR;
        // Retail computes this lower bound too and never reads it.
        int minSpan = SseCeilToInt(invCell * minDist * 0.5f);
        int span = SseCeilToInt(invCell * maxDist * 0.5f);
        int xStart = center.x - span;
        int xEnd = center.x + span;
        int yStart = center.y - span;
        int yEnd = center.y + span;
        bool allowCenter = cellSize > minDist;

        static CubeCellVector_s00b97280 sCandidates;
        sCandidates.clear();

        for (int x = xStart; x <= xEnd; ++x) {
            for (int y = yStart; y <= yEnd; ++y) {
                CubeCell_s00b97280 c;
                c.x = x;
                c.y = y;
                c.face = center.face;
                WrapCell_s00b97280(c, gPlanetGrid.mN);
                const int idx = CellIndexOf_s00b97280(c, gPlanetGrid.mN);
                Region_s00b97280* r = (Region_s00b97280*)gPlanetGrid.mCells[idx].owner;
                if ((r && (float)r->area >= minCells) ||
                    (!::g_bFillRegions && gPlanetGrid.IsCellFree(idx, c.face, c.x, c.y))) {
                    if (maxSlope < 1.5258789e-05f || CellPassesSlope(&c, gPlanetGrid.mN, maxSlope, a40)) {
                        Vec3_s00b97280 v;
                        CellDirection_s00b97280(c.face, c.x, c.y, v);
                        float d2 = SquaredDistance_s00b97280(v, n);
                        if (d2 <= maxRSq && d2 >= minRSq &&
                            (allowCenter || c.x != center.x || c.y != center.y || c.face != center.face) &&
                            (!sameContinent || continent == pm->GetContinent(v)) &&
                            CellPassesFilters(&c, a1c, a20, a28, a2c, a30, a34, a3c, a40, a44)) {
                            sCandidates.PushDefault(c);
                        }
                    }
                }
            }
        }

        int count = (int)(sCandidates.mpEnd - sCandidates.mpBegin);
        if (count > 0) {
            const int i = (int)(*(RandomLCG_s00b97280*)&gCityRandom).RandomUint32Uniform(count);
            const CubeCell_s00b97280& c = sCandidates.mpBegin[i];
            const float height = CellHeight_s00b97280(c);
            Vec3_s00b97280 d;
            CellDirection_s00b97280(c.face, c.x, c.y, d);
            ScaleInPlace_s00b97280(d, height);
            SetVector_s00b97280(*out, d);
            return true;
        }
    } else {
        Region_s00b97280** it = (Region_s00b97280**)gPlanetGrid.mRegionsBegin;
        Region_s00b97280** const end = (Region_s00b97280**)gPlanetGrid.mRegionsEnd;
        if (gPlanetGrid.mRegionsBegin != gPlanetGrid.mRegionsEnd) {
            do {
                Region_s00b97280* r = *it;
                CubeCell_s00b97280 c;
                SetCell_s00b97280(c, (r->x1 - r->x0) / 2 + r->x0, (r->y1 - r->y0) / 2 + r->y0, r->face);
                WrapCell_s00b97280(c, gPlanetGrid.mN);
                if ((float)r->area > minCells &&
                    CellPassesSlope(&c, gPlanetGrid.mN, maxSlope, a40) &&
                    CellPassesFilters(&c, a1c, a20, a28, a2c, a30, a34, a3c, a40, a44)) {
                    float height = gPlanetGrid.GetHeight(&c.x);
                    Vec3_s00b97280 d;
                    CellDirection_s00b97280(c.face, c.x, c.y, d);
                    ScaleInPlace_s00b97280(d, height);
                    SetVector_s00b97280(*out, d);
                    return true;
                }
            } while (++it != end);
        }
    }
    return false;
}

} // namespace mig_s00b97280

// @ 0x00b981a0
void cChildList::Add(u32 value, u32 object)
{
    mValues.PushDefault(value);
    mObjects.PushDefault(object);

    mTotal = 0;
    u32 n = mValues.size();
    for (u32 i = 0; i < n; ++i)
        mTotal += mValues.begin()[i];
}

// @ 0x00b98230
__declspec(noinline) InsertResult* cSpawnTable::Insert(InsertResult* out, const Entry* e)
{
    Entry* pos = (Entry*)FUN_00b952e0(mpBegin, mpEnd, e, mbFlag);
    out->mpPos = InsertAt(pos, e);
    out->mbInserted = true;
    return out;
}

// @ 0x00b98270
Node* cSpawnTable::AllocNode(const NodeSource* src)
{
    Node* node = mpFreeList;
    if (node)
        mpFreeList = node->mpFreeNext;
    else
    {
        void* allocator = mpAllocator;
        node = (Node*)operator_new(allocator, "Simulator", 0, 0, kAllocFile_s00b9_81a0, 0xd1);
    }

    if (node)
    {
        const NodeSource* s = src;
        node->mKey = s->mKey;
        ChildVector& children = node->mChildren;
        children.mpBegin = children.mInline;
        children.mpEnd = children.mInline;
        children.mSize = 0;
        children.mpCap = children.mpBegin + 8;
        ((::VecAutoRef*)&children)->assign(*(const ::VecAutoRef*)&s->mChildren);
    }
    node->mpNext = 0;
    return node;
}

// @ 0x00b982e0
void cSpawnTable::DestroyBuckets(Node** buckets, u32 count)
{
    for (u32 i = 0; i < count; i++)
    {
        Node* node = buckets[i];
        while (node)
        {
            Node* cur = node;
            node = cur->mpNext;
            void** end = cur->mChildren.mpEnd;
            void** p = cur->mChildren.mpBegin;
            while (p < end)
            {
                if (*p)
                    ((Destroyable*)*p)->v01();
                ++p;
            }
            if (cur->mChildren.mpBegin && cur->mChildren.AllocFlagBefore() != 0)
                operator delete[](cur->mChildren.mpBegin);

            if (cur != mpSentinel)
            {
                if (cur < mpPoolBegin || cur >= mpPoolEnd)
                {
                    operator delete[](cur);
                }
                else
                {
                    cur->mpFreeNext = mpFreeList;
                    mpFreeList = cur;
                }
            }
        }
        buckets[i] = 0;
    }
}

// @ 0x00b983b0
void cSpotGrid::FinishRegions()
{
    SortRegions(mpRegionBegin, mpRegionEnd, (RegionPred)RegionLess);

    for (cRegion **it = mpRegionBegin, **end = mpRegionEnd; it != end; ++it) {
        cRegion* region = *it;
        if (region->mbDone == 0)
            continue;

        const int face = region->mFace;
        int rowMin = region->mRowMin;
        int rowMax = region->mRowMax;
        int colMin = region->mColMin;
        int colMax = region->mColMax;
        bool growUp = true, growDown = true, growLeft = true, growRight = true;
        do {
            // grow the column span: scan the cells left of / right of every row
            int thickUp = 0, thickDown = 0, thickLeft = 0, thickRight = 0;
            int row = rowMin;
            const int before = colMin - 1;
            const int after = colMax + 1;
            while (growLeft || growRight) {
                if (row > rowMax) {
                    if (growLeft) colMin -= thickLeft;
                    if (growRight) colMax += thickRight;
                    break;
                }
                cRegion* left = CellAt(face, before, row).mpRegion;
                cRegion* right = CellAt(face, after, row).mpRegion;
                growLeft &= left && left->mbDone && left->mRowMin >= rowMin && left->mRowMax <= rowMax
                    && (thickLeft == 0 || left->mColMax - left->mColMin + 1 == thickLeft);
                if (growLeft && thickLeft == 0)
                    thickLeft = left->mColMax - left->mColMin + 1;
                growRight &= right && right->mbDone && right->mRowMin >= rowMin && right->mRowMax <= rowMax
                    && (thickRight == 0 || right->mColMax - right->mColMin + 1 == thickRight);
                if (growRight && thickRight == 0)
                    thickRight = right->mColMax - right->mColMin + 1;
                row++;
            }
            // grow the row span: scan the cells above / below every column
            int col = colMin;
            const int above = rowMin - 1;
            const int below = rowMax + 1;
            while (growUp || growDown) {
                if (col > colMax) {
                    if (growUp) rowMin -= thickUp;
                    if (growDown) rowMax += thickDown;
                    break;
                }
                cRegion* up = CellAt(face, col, above).mpRegion;
                cRegion* down = CellAt(face, col, below).mpRegion;
                growUp &= up && up->mbDone && up->mColMin >= colMin && up->mColMax <= colMax
                    && (thickUp == 0 || up->mRowMax - up->mRowMin + 1 == thickUp);
                if (growUp && thickUp == 0)
                    thickUp = up->mRowMax - up->mRowMin + 1;
                growDown &= down && down->mbDone && down->mColMin >= colMin && down->mColMax <= colMax
                    && (thickDown == 0 || down->mRowMax - down->mRowMin + 1 == thickDown);
                if (growDown && thickDown == 0)
                    thickDown = down->mRowMax - down->mRowMin + 1;
                col++;
            }
        } while (growUp || growDown || growLeft || growRight);

        region->mRowMin = (short)rowMin;
        region->mRowMax = (short)rowMax;
        region->mColMin = (short)colMin;
        region->mColMax = (short)colMax;

        // take over every cell of the grown rectangle
        for (int r = rowMin; r <= rowMax; r++) {
            for (int c = colMin; c <= colMax; c++) {
                cRegion* other = CellAt(face, c, r).mpRegion;
                if (other && other != region) {
                    other->mbDone = 0;
                    CellAt(face, c, r).mpRegion = region;
                }
            }
        }

        // border flags
        memset(region->mSide, 0, 5);
        const int leftCol = colMin - 1;
        const int rightCol = colMax + 1;
        for (int r = rowMin; r <= rowMax; r++) {
            region->mSide[0] |= CellAt(face, leftCol, r).mFlag;
            region->mSide[2] |= CellAt(face, rightCol, r).mFlag;
        }
        const int topRow = rowMin - 1;
        const int bottomRow = rowMax + 1;
        for (int c = colMin; c <= colMax; c++) {
            region->mSide[1] |= CellAt(face, c, topRow).mFlag;
            region->mSide[3] |= CellAt(face, c, bottomRow).mFlag;
        }
        region->mbAnySide = region->mSide[3] | region->mSide[2] | region->mSide[1] | region->mSide[0];
        region->mArea = (rowMax - rowMin + 1) * (colMax - colMin + 1);
    }

    // drop the dead regions (remove_if + erase), then sort again
    EraseRegions(RemoveDeadRegions(mpRegionBegin, mpRegionEnd), mpRegionEnd);

    cRegion** const first = mpRegionBegin;
    cRegion** const last = mpRegionEnd;
    if (first != last) {
        introsort((void**)first, (void**)last, 2 * eastl::Log2(int(last - first)), (char (__cdecl*)(int, int))RegionLess);
        if (last - first > eastl::kQuickSortLimit) {
            insertion_sort(first, first + eastl::kQuickSortLimit, (RegionPred)RegionLess);
            eastl::insertion_sort_simple(first + eastl::kQuickSortLimit, last, RegionLess);
        } else {
            insertion_sort(first, last, (RegionPred)RegionLess);
        }
    }
}

// One element of the spawn table, typed: what a saved record holds (the table's own code moves it as an Entry).
struct SpawnKey { u32 k0, k1; };
struct SpawnInfo { const void* mpProfile; bool mbFlag; };
struct SpawnTableItem {
    SpawnKey  mKey;
    SpawnInfo mInfo;
    SpawnTableItem(const SpawnKey& key, const SpawnInfo& info) : mKey(key), mInfo(info) {}
};

static __forceinline void ReadU32(IOSource* source, u32* out)
{
    EA::IO::IStream* stream = (EA::IO::IStream*)source->GetStreamSource()->GetStream();
    EA::IO::ReadInt32(stream, (int*)out, 1, 0);
}

// @ 0x00b98c00
bool FUN_00b98c00(IOSource* source)
{
    SP::cSPEditorSpeciesManager* mgr = GetSpeciesManagerInstance();

    u32 count = 0;
    ReadU32(source, &count);

    g_SpawnTable.clear();
    g_SpawnTable.Realloc(count);

    for (u32 i = 0; i < count; i++)
    {
        SpawnKey key = { 0, 0 };
        ReadU32(source, &key.k0);
        ReadU32(source, &key.k1);

        ::Key profileKey = { 0, 0, 0 };
        ::FUN_00ae2ed0(source, (char*)&profileKey);

        bool flag;
        EA::IO::ReadBool8((EA::IO::IStream*)source->GetStreamSource()->GetStream(), &flag);

        const void* profile = ((::SP::cSPEditorSpeciesManager_s004d_f2d0*)mgr)->GetProfile((const EA::ResourceMan::Key &)profileKey);
        if (profile)
        {
            SpawnInfo info;
            info.mpProfile = profile;
            info.mbFlag = flag;
            SpawnTableItem item(key, info);

            Entry* pos = (Entry*)FUN_00b952e0(g_SpawnTable.mpBegin, g_SpawnTable.mpEnd,
                                              (const Entry*)&item, g_SpawnTable.mbFlag);
            if (pos == g_SpawnTable.mpEnd && g_SpawnTable.mpEnd != g_SpawnTable.mpCap)
                ::new((void*)g_SpawnTable.mpEnd++) SpawnTableItem(item);
            else
                g_SpawnTable.InsertShift(pos, (const Entry*)&item);
        }
    }
    return true;
}

// @ 0x00b98f00
bool FUN_00b98f00(RwVector3* outPos, NounObject** chosen)
{
    PtrInlineVector objects;

    cGameNounManager_s00b9_81a0* mgr = NounManager_s00b9_81a0();
    GameDataVec* data = mgr->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                              (void*)&FUN_00ace070, (void*)&FUN_00b1e500,
                                              0x36be27e);
    void*** vec = (void***)((char*)data + 4);
    void** it = vec[0];
    void** end = vec[1];
    while (it != end)
    {
        void* raw = *it;
        NounObject* __restrict noun = (NounObject*)raw;
        if (noun->mTypeId0 == 0x91fe517b && noun->mTypeId1 == 0xd8c67022)
            objects.PushDefault(raw);
        ++it;
    }

    if (objects.mpBegin != objects.mpEnd)
    {
        int index = SP::sAppProperties->GetIntProperty(0x508662a);
        if (index < 0 || index >= (int)(objects.mpEnd - objects.mpBegin))
            index = (int)gCityRandom.RandomUint32Uniform((u32)(objects.mpEnd - objects.mpBegin));
        FUN_00d1bef0(index);

        NounObject* noun = (NounObject*)objects.mpBegin[index];
        RwVector3* pos = noun->mEmbedded.GetPosition();
        *outPos = *pos;
        if (chosen)
            *chosen = (NounObject*)objects.mpBegin[index];

        if (objects.mpBegin && objects.AllocFlagBefore() != 0)
            operator delete[](objects.mpBegin);
        return true;
    }

    if (objects.mpBegin && objects.AllocFlagBefore() != 0)
        operator delete[](objects.mpBegin);
    return false;
}

// ---- migrated from slice s00b99070 ----
namespace mig_cf_9040 {
class cCivilization_s00cf_9040;
struct cCivModeStrategy_s00cf_9040 {
    unsigned int PostFeedbackEvent(cCivilization_s00cf_9040* pCiv, unsigned int a, unsigned int b, const void* pPos, const void* x, int y, int z);  // 0x00cf9040
};
}
struct V_00b93c60 { V_00b93c60* init(size_t n, int a); };   // 0x00b93c60, SPLinkMissingB.cpp
namespace SP { struct Vec3; class cNearNoun { public: const Vec3* GetPosition(); }; }   // 0x00c6acc0
namespace mig_s00b99070 {
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Quat { float x, y, z, w; Quat() {} Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
#define PV(n) virtual void s##n();

struct Ref {
    PV(0)
    virtual void Release();   // slot 1
};

struct cPlanetModel {
    u32 GetContinent(const Vec3* pPos);   // 0x00b88590
};
__forceinline cPlanetModel* GetPlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }   // 0x00b3d350

struct GameDataVectorCore {
    void**  mpBegin;            // +0x00 (object +0x04)
    void**  mpEnd;              // +0x04 (object +0x08)
    void**  mpEndCap;           // +0x08 (object +0x0c)
};
struct GameDataVec {
    void*                mpAllocator;   // +0x00
    GameDataVectorCore   mVec;          // +0x04
    void*                mpField10;     // +0x10
};

struct SubObj34 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3* GetPosition();   // +0x2c
    virtual const Quat* GetRotation();   // +0x30
};

struct NounData {
    char     pad00[0x24];
    u32      mId24;              // +0x024
    char     pad28[0x34 - 0x28];
    SubObj34 mSub34;             // +0x034
    char     pad38[0xa9 - 0x38];
    u8       mbFlagA9;           // +0x0a9
    char     padAA[0x108 - 0xaa];
    u32      mType108;           // +0x108
    void*    mpField10c;         // +0x10c
    u32      mSubtype110;        // +0x110
    Vec3     mVec114;            // +0x114
    char     pad120[0x1a4 - 0x120];
    void*    mpNoun1a4;          // +0x1a4
    Vec3     mVec1a8;            // +0x1a8
    Quat     mQuat1b4;           // +0x1b4
    u8       mbFlag1c4;          // +0x1c4
};

struct SimAllocHeader { u32 mSize; };
inline void FreeBuffer(u32* p)
{
    if (p && ((SimAllocHeader*)p)[-1].mSize)
        operator delete[](p);
}

struct SPVectorU {
    u32* mpBegin;           // +0x00
    u32* mpEnd;             // +0x04
    u32* mpEndCap;          // +0x08
    u32  mField0c;          // +0x0c
    u32  mField10;          // +0x10
    u32  mField14;          // +0x14
    u32  mBuffer[32];       // +0x18
    __forceinline void DoInsertKey4(u32* pos, const u32* pValue) { ((::S96600*)this)->fn((undefined4*)pos, (undefined4*)pValue); }   // 0x00b96600
};


struct PtrRange {
    void** mpBegin;
    void** mpEnd;
    __forceinline void FUN_00b93c60(int count, void** pAlloc) { ((V_00b93c60*)this)->init((size_t)count, (int)pAlloc); }       // 0x00b93c60
};
void FUN_00829110(PtrRange* pOut, void** first, void** last, void** a, void** b);  // 0x00829110
__forceinline u32* FUN_00b90960(u32* begin, u32* end, u32 key) { return ((u32* (__cdecl*)(u32*, u32*, u32))&::mig_s00b90480::FUN_00b90960)(begin, end, key); }   // 0x00b90960
__forceinline u32* FUN_00b909a0(u32* p, u32* end, u32* q, u32 key) { return ((u32* (__cdecl*)(u32*, u32*, u32*, u32))&::mig_s00b90480::FUN_00b909a0)(p, end, q, key); }   // 0x00b909a0
extern "C" void FUN_00d1bef0(int idx);                                               // 0x00d1bef0

struct Noun {
    PV(0) PV(1) PV(2)
    virtual void* Cast(u32 typeID);   // slot 3
};
typedef void (*GameDataFilter)();

struct cGameNounManager_s00b99070 {
    __forceinline void RemoveNoun(void* pNoun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)pNoun); }   // 0x00b225d0
    void* FUN_00b23650(u32 a, u32 b, const Vec3* pPos, const Vec3* pPos2, const Quat* pRot);  // 0x00b23650
    GameDataVec* GetGameDataVector(GameDataFilter f0, GameDataFilter f1, GameDataFilter f2, GameDataFilter f3, u32 id);  // 0x00b21340
    void* FUN_00989360();                                             // 0x00989360
};
__forceinline cGameNounManager_s00b99070* GetNounManager() { return (cGameNounManager_s00b99070*)::SP::NounManager(); }   // 0x00b3d300
void FUN_00ace070(); void FUN_00b1e500();

struct cNearNoun { __forceinline const Vec3* GetPosition() { return (const Vec3*)((::SP::cNearNoun*)this)->GetPosition(); } };   // 0x00c6acc0

struct Random {
    __forceinline u32 RandomUint32Uniform(u32 n) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }   // 0x00a68fb0
    double RandomDoubleUniform();     // 0x009360d0
};

// ---- support for the moved herd/city spawn helpers ----
struct String16_s00b99070;
struct cSpeciesProfile_s00b99070 {};
struct ProfileHolder_s00b99070 { char pad00[0x504]; u32 mKey; };
struct cHerd_s00b99070 {
    char pad00[0xa4];
    void* mpProfileKeyA4;                 // +0xa4
    void* mpBeginA8;                      // +0xa8
    void* mpEndAc;                        // +0xac
    __forceinline void* GetProfileForGeneration(u32 gen) { return ((::SP::cHerd_s00c6_a550*)this)->GetProfileForGeneration(gen); }   // 0x00c6abf0
};
struct ObjectTemplateDB_s00b99070 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual void* RegisterProfile(u32* pKey, int zero);           // +0x58
};
__forceinline ObjectTemplateDB_s00b99070* GetObjectTemplateDB_s00b99070() { return (ObjectTemplateDB_s00b99070*)::ObjectTemplateDB_0067cb40(); }   // 0x0067cb40

struct CityEntry_s00b99070 {
    u32 mID;                   // +0x00
    char pad04[0x24 - 0x04];
    u8  mbFlag24;              // +0x24
    u8  mbFlag25;              // +0x25
    char pad26[0x28 - 0x26];
    u32 mField28;              // +0x28
    char pad2c[0x31 - 0x2c];
    u8  mByte31;               // +0x31
    char pad32[0x44 - 0x32];
    u32 mField44;              // +0x44
    char pad48[0x64 - 0x48];
    u32 GetID() const { return mID; }
    u32 GetType() const { return mField28; }
};
struct SimSingleton_s00b99070 {
    SimSingleton_s00b99070();            // 0x00ae5c30
    char  pad00[0x14];
    CityEntry_s00b99070* mpEntries;      // +0x14
    char  pad18[0xac - 0x18];
    int   mCountAC;                      // +0xac
    char  padB0[0xc8 - 0xb0];
};
struct SpawnedObj_s00b99070 { char pad00[0x234]; u32 mField234; };
struct ByteArg_s00b99070 { u8 mValue; };
__forceinline void* FUN_00b94150(const Vec3* pPos, u32 a, ByteArg_s00b99070 b, int c) { return ((void* (__cdecl*)(const Vec3*, u32, ByteArg_s00b99070, int))&::FUN_00b94150)(pPos, a, b, c); }  // 0x00b94150
inline SimSingleton_s00b99070* GetSimSingleton_s00b99070() {
    if (!::g_SimSingleton)
        ::g_SimSingleton = (::SimSingleton*)new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton_s00b99070();
    return (SimSingleton_s00b99070*)::g_SimSingleton;
}

// ---- stand-ins for CreateCity (b998a0) ----
struct String16_s00b99070 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    u32 mAllocator;
    String16_s00b99070() : mpBegin(gEmptyString16), mpEnd(gEmptyString16),
                           mpCapacity(gEmptyString16 + 1) {}
    ~String16_s00b99070() {
        if ((int)((char*)mpCapacity - (char*)mpBegin) >> 1 > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct NameResult_s00b99070 {                               // the same string, constructed by GetName
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    u32 mAllocator;
    const wchar_t* c_str() const { return mpBegin; }
    ~NameResult_s00b99070() {
        if ((int)((char*)mpCapacity - (char*)mpBegin) >> 1 > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct Matrix3_s00b99070 {
    float m[3][3];
    Matrix3_s00b99070& Assign(const Matrix3_s00b99070& other);  // 0x0041cb40
};
struct cSPTransform_s00b99070 {
    u16 mFlags;
    u16 mModificationCount;
    Vec3 mOffset;
    float mScale;
    Matrix3_s00b99070 mRotation;
    cSPTransform_s00b99070() : mFlags(0), mModificationCount(0), mOffset((*(const Vec3*)&g_starPos)), mScale(1.0f)
    { mRotation.Assign(*(const Matrix3_s00b99070*)&::g_identityMatrix); }
    void SetOffset(Vec3 v) { mOffset = v; mFlags |= 4; mModificationCount++; }
    void SetRotation(const Matrix3_s00b99070& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetRotation(Quat q) {
        Matrix3_s00b99070 m;
        SetRotation(*(const Matrix3_s00b99070*)::SP::Matrix3FromQuaternion((::rw::math::fpu::Matrix33Template<float, 0>*)&m, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)&q));
    }
};
struct cActionTarget_s00b99070 {
    char pad[0x20];
    float mRadius;
    char pad2[0xc];
    cActionTarget_s00b99070(void* pObject);                 // 0x00ad7a30
    cActionTarget_s00b99070(const Vec3* pPos, const Quat* pRot);  // 0x00ad79d0
    ~cActionTarget_s00b99070();                            // 0x00ad7ad0
};
struct cTriggerMgr_s00b99070 {
    char pad[0x2c];
    int mMode;
    char pad30[0x148 - 0x30];
    u32 mScenarioID;
};

struct SubObj0_s00b99070 { virtual void Slot0(const void* pArg); };
struct SubPos_s00b99070 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    virtual void SetPosition(const Vec3* pPos);
};
struct SubCityHall_s00b99070 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    virtual const Quat* GetRotation();
};
struct cBuilding_s00b99070 { char pad[0x34]; SubCityHall_s00b99070 mSub34; };
struct cCityFlags_s00b99070 { char pad[0x108]; u8 mbFlag; };
struct cIntermediate_s00b99070 { char pad[0xbc]; u32 mField_bc; u32 mField_c0; };
struct cTerrainSphereObj_s00b99070 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
    virtual u32 CreateHandle(const cSPTransform_s00b99070* pT, Ref* pRef);   // +0x54
};
struct cPlanetModelCity_s00b99070 {
    char pad[0x24];
    cTerrainSphereObj_s00b99070* mpTerrain;
    cTerrainSphereObj_s00b99070* GetTerrain() { return mpTerrain; }
};
struct cCityBase_s00b99070 {
    PV(0)
    char pad4[0x34 - 0x4];
    SubObj0_s00b99070 mSub34;
    char pad38[0x120 - 0x38];
};
struct cCity_s00b99070 : cCityBase_s00b99070, SubPos_s00b99070 {     // SubPos at +0x120
    char pad124[0x2e8 - 0x124];
    u32 mHandle2e8;
    char pad2ec[0x2f0 - 0x2ec];
    cIntermediate_s00b99070* mpIntermediate;
    char pad2f4[0x324 - 0x2f4];
    cCityFlags_s00b99070* mpFlags;
    char pad328[0x51c - 0x328];
    Vec3 mVec51c;
    __forceinline cBuilding_s00b99070* GetCityHall() { return (cBuilding_s00b99070*)((::cCity*)this)->GetCityHall(); }   // 0x00bd9b40
    __forceinline cIntermediate_s00b99070* GetIntermediate() { return (cIntermediate_s00b99070*)((::Any_s00bd_81f0*)this)->Bd81f0(); }   // 0x00bd81f0
};
struct cCivilization_s00b99070 {
    char pad0[0x34];
    SubObj0_s00b99070 mSub34;
    char pad38[0x3c - 0x38];
    u32 mName;
    u32 mField40;
    ::EntryMap mFeedback;
    char pad45[0x8a - 0x45];
    u8 mbNeutral;
    char pad8b[0x98 - 0x8b];
    float mTribeRadius;
    char pad9c[0xc4 - 0x9c];
    Vec3 mColor;
    void* FindValue(u32 key) { ::FbNode* n = mFeedback.Find(key).node; return n->value; }
    __forceinline void Func_befd80(float f, int i) { ((::CStub*)this)->FUN_00befd80(f, (unsigned char)i); }   // 0x00befd80
};
struct cCivModeStrategy_s00b99070 {
    Simulator::cCityDisplayStrategy* GetHandler();                        // 0x00cf7500
};
struct IPropertyManager_s00b99070 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool GetProperty(u32 a, u32 b, Ref** ppOut);     // +0x2c
};

struct CityDesc_s00b99070 {
    u32 mPlaceholderID;      // 0x00
    Vec3 mPosition;          // 0x04
    Quat mRotation;          // 0x10
    char pad20[0x25 - 0x20];
    u8  mbNeutral;           // 0x25
    u8  mbPlayerCity;        // 0x26
    char pad27[0x28 - 0x27];
    u32 mField28;            // 0x28
    char pad2c[0x34 - 0x2c];
    u32 mField34;            // 0x34
    char pad38[0x3c - 0x38];
    void* mpTribe;           // 0x3c
    char pad40[0x44 - 0x40];
    u32 mColorID;            // 0x44
    u32 mPropertyA;          // 0x48
    char pad4c[0x50 - 0x4c];
    u32 mPropertyB;          // 0x50
    void Func_ae42f0(int arg);  // 0x00ae42f0
};

extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n);   // the local thunk, 0x011e0744
// eastl::fixed_vector<cCity*, 32>
struct CityVector {
    NounData** mpBegin;       // +0x00
    NounData** mpEnd;         // +0x04
    NounData** mpEndCap;      // +0x08
    u32        mField0c;      // +0x0c
    u32        mField10;      // +0x10
    u32        mBufferSize;   // +0x14, zero in front of the inline buffer: not from the heap
    NounData*  mBuffer[32];   // +0x18

    CityVector()
    {
        mBufferSize = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpEndCap = mBuffer + 32;
    }
    ~CityVector() { FreeBuffer((u32*)mpBegin); }
    void DoInsertValue(NounData** pos, NounData* const& value) { ((::S96600*)this)->fn((undefined4*)pos, (undefined4*)&value); }   // 0x00b96600
    void push_back(NounData* const& value)
    {
        if (mpEnd < mpEndCap) {
            NounData** slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
    void erase(NounData** first, NounData** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
    }
};

// eastl::remove_if with the "not on this continent" test
inline NounData** RemoveOffContinent(NounData** first, NounData** last, u32 continent)
{
    first = (NounData**)FUN_00b90960((u32*)first, (u32*)last, continent);
    if (first != last) {
        NounData** next = first;
        return (NounData**)FUN_00b909a0((u32*)++next, (u32*)last, (u32*)first, continent);
    }
    return first;
}

// @ 0x00b99070
__declspec(noinline) bool FUN_00b99070(Vec3* pOut, u8* pFlag)
{
    cNearNoun* pNear = (cNearNoun*)GetNounManager()->FUN_00989360();
    if (pNear) {
        *pOut = *pNear->GetPosition();
        if (pFlag)
            *pFlag = 1;
        return true;
    }

    cPlanetModel* pPlanet = GetPlanetModel();
    u32 continent = 0xffffffff;
    CityVector cities;

    GameDataVectorCore& nouns = GetNounManager()->GetGameDataVector((GameDataFilter)&::CreateGameDataVector, &Fn_00d3d420,
                                                                    &FUN_00ace070, &FUN_00b1e500, 0x36be27e)->mVec;
    for (void **it = nouns.mpBegin, **end = nouns.mpEnd; it != end; ++it) {
        NounData* pCity = (NounData*)*it;
        if (pCity->mType108 == 0x91fe517b) {
            if (pCity->mSubtype110 == 0xd8c67022) {
                continent = pPlanet->GetContinent(pCity->mSub34.GetPosition());
                cities.push_back(pCity);
            } else if (pCity->mSubtype110 == 0xaed08dd4) {
                cities.push_back(pCity);
            }
        }
    }

    cities.erase(RemoveOffContinent(cities.mpBegin, cities.mpEnd, continent), cities.mpEnd);

    if (cities.mpBegin != cities.mpEnd) {
        int index = SP::sAppProperties->GetIntProperty(0x508662a);
        if (index < 0 || index >= cities.mpEnd - cities.mpBegin)
            index = (int)(*(Random*)&gCityRandom).RandomUint32Uniform((u32)(cities.mpEnd - cities.mpBegin));
        FUN_00d1bef0(index);
        *pOut = *cities.mpBegin[index]->mSub34.GetPosition();
        return true;
    }
    return false;
}

// eastl::vector<AutoRefCount<cCommunityPlaceholder>, sp_vector_allocator>, copied out of the noun manager's list
struct PlaceholderAllocator { u32 mWords[2]; };
struct PlaceholderCopyTag {};
struct PlaceholderIterator {
    NounData** mIterator;
    explicit PlaceholderIterator(NounData** p) : mIterator(p) {}
};
PlaceholderIterator __cdecl FUN_00829110(PlaceholderIterator first, PlaceholderIterator last, PlaceholderIterator dest,
                                         PlaceholderCopyTag tag);   // 0x00829110
struct PlaceholderVectorBase {
    NounData**           mpBegin;       // +0x00
    NounData**           mpEnd;         // +0x04
    NounData**           mpCapacity;    // +0x08
    PlaceholderAllocator mAllocator;    // +0x0c
    __declspec(noalias) PlaceholderVectorBase(u32 count, const PlaceholderAllocator& allocator);   // 0x00b93c60
};
struct PlaceholderVector : PlaceholderVectorBase {
    PlaceholderVector(const PlaceholderVector& other)
        : PlaceholderVectorBase((u32)(other.mpEnd - other.mpBegin), other.mAllocator)
    {
        PlaceholderCopyTag tag;
        const PlaceholderIterator copied(FUN_00829110(PlaceholderIterator(other.mpBegin), PlaceholderIterator(other.mpEnd), PlaceholderIterator(mpBegin), tag));
        mpEnd = copied.mIterator;
    }
    ~PlaceholderVector()
    {
        for (NounData** p = mpBegin; p < mpEnd; ++p) {
            if (*p)
                ((Ref*)*p)->Release();
        }
        if (mpBegin && ((SimAllocHeader*)mpBegin)[-1].mSize)
            operator delete[](mpBegin);
    }
};
// @ 0x00b992c0
__declspec(noinline) void FUN_00b992c0()
{
    cGameNounManager_s00b99070* pMgr = GetNounManager();
    GameDataVec* pData = pMgr->GetGameDataVector((GameDataFilter)&::CreateGameDataVector, &Fn_00d3d420,
                                                 &FUN_00ace070, &FUN_00b1e500, 0x36be27e);
    PlaceholderVector placeholders((const PlaceholderVector&)pData->mVec);
    for (NounData** p = placeholders.mpBegin; p != placeholders.mpEnd; ++p) {
        NounData* pObj = *p;
        if (pObj->mpNoun1a4)
            pMgr->RemoveNoun(pObj->mpNoun1a4);
        if (pObj->mType108 == 0x91fe517b &&
            (pObj->mSubtype110 == 0xd8c67022 || pObj->mSubtype110 == 0xaed08dd4))
            pObj->mbFlag1c4 = 1;
        else
            pMgr->RemoveNoun(pObj);
    }
}

// @ 0x00b993c0
__declspec(noinline) void* FindPlaceholder(u32 id)
{
    cGameNounManager_s00b99070* pMgr = GetNounManager();
    GameDataVec* pData = pMgr->GetGameDataVector((GameDataFilter)&::CreateGameDataVector, &Fn_00d3d420,
                                                 &FUN_00ace070, &FUN_00b1e500, 0x36be27e);
    GameDataVectorCore* pVec = &pData->mVec;
    void** p = pVec->mpBegin;
    void** pEnd = pVec->mpEnd;
    for (; p != pEnd; ++p) {
        NounData* pObj = (NounData*)*p;
        if (pObj->mType108 == 0xd18d25cd && pObj->mId24 == id)
            return pObj;
    }
    return 0;
}

struct R_s00b99420 {
    static void __cdecl FUN_00ace070(...);
    static void __cdecl FUN_00b1e500(...);
    static void __cdecl FUN_00cd7d10(...);
    static int __cdecl FUN_00401090(...);
    static int __cdecl FUN_00b3d300(...);
};
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0_s00b99420 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00b99420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc2_s00b99420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};
struct C_00b21340_s00b99420 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00b99420
void FUN_00b99420()
{
    int t29, t1010, t1017, t1018, t1022, t28, t1023, t27, t1026, t1027, t1029, t1033, t1035, t1037, t1041, t1042, t1048, t1049, t1050, t1054, t1056;
    t29 = (int)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
    t1010 = (int)ObjectTemplateDB_0067cb40();
    t1017 = (int)SP::NounManager();
    t1018 = (int)((C_00b21340_s00b99420*)t1017)->FUN_00b21340((unsigned int)((int)&R_s00b99420::FUN_00cd7d10), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&R_s00b99420::FUN_00ace070), (unsigned int)((int)&R_s00b99420::FUN_00b1e500), (unsigned int)57401982);
    t1022 = t1018 + 4;
    t28 = *(int*)t1022;
    t1023 = *(int*)((char*)t1022 + 4);
    t27 = t1023;
    if (t28 != t1023) {
        do {
            t1026 = *(int*)t28;
            t1027 = t1026 + 420;
            t1023 = *(int*)t1027;
            if (((int)(*(int*)t1027)) != 0) {
                t1029 = ((int)(*(int*)t1027));
                t1023 = (int)((il2c_vc0_s00b99420*)t1029)->s3(1386897687);
                t1033 = t1023;
                if (t1033 != 0) {
                    t1023 = *(int*)((char*)t1033 + 164);
                    if (t1023 != 0) {
                        if (t1023 != t29) {
                            t1035 = t1023 + 1284;
                            t1037 = t1010;
                            ((il2c_vc1_s00b99420*)t1037)->s22(t1035, 0);
                            t1041 = *(int*)((char*)t1033 + 172);
                            t1042 = t1041 - *(int*)((char*)t1033 + 168);
                            t1048 = t1042 / 12;
                            t1049 = 0;
                            if (t1048 != 0) {
                                do {
                                    t1050 = t1033;
                                    t1023 = (int)((::SP::cHerd_s00c6_a550*)t1050)->GetProfileForGeneration((unsigned int)t1049);
                                    if (t1023 != 0) {
                                        t1054 = t1023 + 1284;
                                        t1056 = t1010;
                                        t1023 = (int)((il2c_vc2_s00b99420*)t1056)->s22(t1054, 0);
                                    }
                                    t1049 = t1049 + 1;
                                } while ((unsigned int)t1049 < (unsigned int)t1048);
                            }
                        }
                    }
                }
            }
            t28 = t28 + 4;
        } while (t28 != t27);
    }
    return;
}

struct R_s00b99530 {
    static void __cdecl FUN_00ace070(...);
    static void __cdecl FUN_00b1e500(...);
    static void __cdecl FUN_00cd7d10(...);
    static int __cdecl FUN_00b3d300(...);
};
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0_s00b99530 {
    virtual void s0();
};
struct il2c_vc1_s00b99530 {
    virtual void s0(); virtual void s1();
};
struct C_00b21340_s00b99530 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b23650_s00b99530 { int FUN_00b23650(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00b99530
__declspec(noinline) void FUN_00b99530(u8 bFilter, u32* pIDs, u32 count)
{
    int t1022 = (int)SP::NounManager();
    int t1004 = t1022;
    int t1005 = (int)((C_00b21340_s00b99530*)t1004)->FUN_00b21340((unsigned int)((int)&R_s00b99530::FUN_00cd7d10), (unsigned int)&Fn_00d3d420, (unsigned int)((int)&R_s00b99530::FUN_00ace070), (unsigned int)((int)&R_s00b99530::FUN_00b1e500), 57401982);
    int t1009 = t1005 + 4;
    int t35 = *(int*)t1009;
    int t33 = *(int*)((char*)t1009 + 4);
    if (t35 != t33) {
        do {
            int t1016 = *(int*)t35;
            int t1017 = *(int*)((char*)t1016 + 268);
            for (;;) {
                if (t1017 != 0) {
                    int t1018 = *(int*)((char*)t1016 + 272);
                    if (t1018 != 0) {
                        if (bFilter != 0) {
                            if (*(int*)((char*)t1016 + 420) != 0) {
                                break;
                            }
                            if (*(unsigned char*)((char*)t1016 + 452) != 0) {
                                break;
                            }
                        }
                        for (;;) {
                            int il2c_f1 = 0;
                            if ((int)pIDs != 0) {
                                if ((int)count != 0) {
                                    unsigned char t1020 = 0;
                                    int t1021 = 0;
                                    for (;;) {
                                        if ((unsigned int)t1021 < count) {
                                            t1020 = (unsigned char)((int)(*(int*)((char*)pIDs + t1021*4)) == t1017);
                                            t1021 = t1021 + 1;
                                            if (t1020 == 0) {
                                                continue;
                                            }
                                            il2c_f1 = 1;
                                            break;
                                        }
                                        break;
                                    }
                                    if (il2c_f1 == 0) {
                                        if (t1020 == 0) {
                                            break;
                                        }
                                    }
                                }
                            }
                            int t1023 = t1016 + 436;
                            int t1024 = t1016 + 424;
                            int t1025 = t1016 + 276;
                            int t1026 = t1022;
                            int t1027 = (int)((C_00b23650_s00b99530*)t1026)->FUN_00b23650(t1017, t1018, t1025, t1024, t1023);
                            int t1031 = *(int*)((char*)t1016 + 420);
                            if (t1031 != 0) {
                                ((SP::cGameNounManager*)t1022)->RemoveNoun((SP::cGameData *)t1031);
                            }
                            int t1036 = *(int*)((char*)t1016 + 420);
                            if (t1027 != t1036) {
                                if (t1027 != 0) {
                                    ((il2c_vc0_s00b99530*)t1027)->s0();
                                }
                                *(int*)((char*)t1016 + 420) = t1027;
                                if (t1036 != 0) {
                                    ((il2c_vc1_s00b99530*)t1036)->s1();
                                }
                            }
                            break;
                        }
                    }
                }
                break;
            }
            t35 = t35 + 4;
        } while (t35 != t33);
    }
}

// @ 0x00b99670
void FUN_00b99670()
{
    cGameNounManager_s00b99070* pMgr = GetNounManager();
    GameDataVec* pData = pMgr->GetGameDataVector((GameDataFilter)&::CreateGameDataVector, &Fn_00d3d420,
                                                 &FUN_00ace070, &FUN_00b1e500, 0x36be27e);
    GameDataVectorCore* pVec = &pData->mVec;
    void** p = pVec->mpBegin;
    void** pEnd = pVec->mpEnd;
    for (; p != pEnd; ++p) {
        NounData* pObj = (NounData*)*p;
        if (pObj->mpNoun1a4) {
            pMgr->RemoveNoun(pObj->mpNoun1a4);
            Ref* pRef = (Ref*)pObj->mpNoun1a4;
            if (pRef) {
                pObj->mpNoun1a4 = 0;
                pRef->Release();
            }
        }
        pObj->mVec1a8 = *pObj->mSub34.GetPosition();
        pObj->mQuat1b4 = *pObj->mSub34.GetRotation();
        pObj->mbFlag1c4 = 0;
        pObj->mbFlagA9 = 1;
    }
}

// @ 0x00b99760
__declspec(noinline) void FUN_00b99760()
{
    for (int pass = 0; pass < 2; ++pass) {
        int count = GetSimSingleton_s00b99070()->mCountAC;
        for (int i = 0; i < count; ++i) {
            CityEntry_s00b99070* pEntry = &GetSimSingleton_s00b99070()->mpEntries[i];
            if (pEntry->mbFlag24 == 0 && pEntry->mbFlag25 == (pass == 1)) {
                NounData* pCity = (NounData*)FindPlaceholder(pEntry->GetID());
                Vec3 pos = *pCity->mSub34.GetPosition();
                ByteArg_s00b99070 flag = { pEntry->mByte31 };
                void* pObj = FUN_00b94150(&pos, pEntry->GetType(), flag, 1);
                ((::Req*)pEntry)->FUN_00ae38f0((::RefObj3*)pObj);
                pEntry->mField44 = ((SpawnedObj_s00b99070*)pObj)->mField234;
            }
        }
    }
}

static inline int RandomInRange(const int& lo, const int& hi)
{
    int n = SP::sMathRandom.RandomUint32Uniform(hi - lo + 1);
    return n + lo;
}
static inline double RandomInRange(double lo, double hi)
{
    double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
// @ 0x00b998a0
__declspec(noinline) cCity_s00b99070* CreateCity(CityDesc_s00b99070* d)
{
    ::SP::cGameNounManager* pMgr = (::SP::cGameNounManager*)::SP::NounManager();
    Vec3 pos = d->mPosition;
    Quat rot = d->mRotation;
    {
        Quat turned;
        rot = *(const Quat*)((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation_2((::rw::math::fpu::QuaternionTemplate<float, 0>*)&turned, (const ::Vec3*)&pos, (const ::Vec3*)&rot);
    }
    d->mRotation = Quat(rot);

    cCity_s00b99070* pCity = (cCity_s00b99070*)::SP::CreateCityObject((const rw::math::fpu::Vector3Template<float, 0>*)&pos, 0);
    {
        NameResult_s00b99070 name;
        pCity->mSub34.Slot0(((const NameResult_s00b99070*)((::cSPNameGenerator_s005e_cf80*)::NameGenerator())->GetName(&name, 0x58f4c251))->c_str());
    }

    Noun* pNoun = (Noun*)pMgr->CreateNoun((::EA::COM::ClassId)0x18c816a);
    cCivilization_s00b99070* pCiv = pNoun ? (cCivilization_s00b99070*)pNoun->Cast(0x901f1362) : 0;
    ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)::CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)pCity, 0x416ca7fa, 0xaa9a8ed7, &pos, 0, 0, 0);
    ((::cCivilization_s00bf_78d0*)pCiv)->FUN_00bf8170((int)d->mpTribe, 0, 0x53dbcf2, d->mbPlayerCity);
    pCiv->mbNeutral = d->mbNeutral;
    u32 colorID = d->mColorID;
    pCiv->mField40 = colorID;
    ((::cCivilization_s00be_f8f0*)pCiv)->SetColor((const ::V3_&)::SP::cSPIdentity::GetIDColor(colorID));

    String16_s00b99070 uiName;
    ::SP::cSpeciesProfile* pProfile = (::SP::cSpeciesProfile*)((::SP::cCivilization_s00be_eb70*)((::SP::cGameNounManager*)::SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile();
    pProfile->GetUiName(*(::eastl::basic_string<wchar_t, eastl::allocator>*)&uiName);
    ((::cColorSet*)&pCiv->mName)->LoadNames((::wstr*)&uiName);
    pCiv->mSub34.Slot0(pCiv->FindValue(1));
    int purpose = d->mField28;
    ((::City*)pCity)->F73d0(::FUN_00bef920(purpose), 0);
    ((::cCommunityEditor*)pCiv)->ReduceCitiesOnPlanet((::cCity_s00bf_4170*)pCity);

    int variant = RandomInRange(::DAT_01688888, ::DAT_01688884);
    double v = RandomInRange(::DAT_01688880, ::DAT_0168887c);
    ((::cCity_s00be_7bf0*)pCity)->Setup(*(const ::cSPVector3*)&pos, (float)v, variant, 0, false, 0, 0, d->mField34, (const ::cSPQuaternion*)&rot, false);

    ::EA::AutoRefCount<Ref> pRef;
    if (((IPropertyManager_s00b99070*)::SP::PropertyManager())->GetProperty(d->mPropertyA, d->mPropertyB, pRef.AsPPTypeParam())) {
        cSPTransform_s00b99070 t;
        t.SetOffset(d->mPosition);
        t.SetRotation(d->mRotation);
        pCity->mHandle2e8 = ((cPlanetModelCity_s00b99070*)::SP::PlanetModel())->GetTerrain()->CreateHandle(&t, pRef);
        if (pCity->GetIntermediate()) {
            u32 h = pCity->mHandle2e8;
            cIntermediate_s00b99070* pI = pCity->GetIntermediate();
            pI->mField_bc = h;
            pI->mField_c0 = 0;
        }
    }
    d->Func_ae42f0(0);

    cTriggerMgr_s00b99070* pTrig = (cTriggerMgr_s00b99070*)::SP::TribeRelationshipManager();
    if ((pTrig->mMode == 1 || pTrig->mMode == 2) && ((cTriggerMgr_s00b99070*)::SP::TribeRelationshipManager())->mScenarioID == 0x2d25aee1) {
        ((::Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x9aa7f68f, (int)&cActionTarget_s00b99070((SubPos_s00b99070*)pCity), 0);
        Vec3 cityPos;
        float radius;
        ((::Sim*)pCity)->FUN_00bd7f70((int*)&cityPos, &radius);
        const Quat* pCityRot = pCity->GetCityHall()->mSub34.GetRotation();
        cActionTarget_s00b99070 target2(&cityPos, pCityRot);
        target2.mRadius = radius;
        ((::Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x3f04cafe, (int)&target2, 0);
        EA::Messaging::Server* pServer = EA::Messaging::GetServer();
        if (pServer)
            pServer->MessageSend(0x445f729, 0, 0);
    }

    u32 placeholderID = d->mPlaceholderID;
    ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)FindPlaceholder(placeholderID));
    if (pCiv->mbNeutral == 0)
        pCiv->Func_befd80(pCiv->mTribeRadius * 4.0f, 0);
    if (::CivModeStrategy() && ((cCivModeStrategy_s00b99070*)::CivModeStrategy())->GetHandler())
        ((cCivModeStrategy_s00b99070*)::CivModeStrategy())->GetHandler()->RefreshCityObject(pCity);
    pCity->mpFlags->mbFlag = 1;
    if (!::g_SimSingleton)
        ::g_SimSingleton = (::SimSingleton*)new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton_s00b99070();
    ((::Ns00ae2e20::Sim*)::g_SimSingleton)->SetTimer(true);
    return pCity;
}
#undef PV
} // namespace mig_s00b99070

// @ 0x00b99ed0
City* CreateCivCity(Req* req, cSPVector3* pos, Quat* rot)
{
    NounMgr* nm = FUN_00b3d300();
    City* city = 0;
    Civ* civ;
    int count = sMathRandom.RandomUint32Uniform(g_PopulationMax - g_PopulationMin + 1);
    int pick = g_PopulationMin + count;
    double lo = g_WealthMin;
    double hi = g_WealthMax;
    double v = sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        v = hi;
    else if (lo > v)
        v = lo;
    float f = (float)v;
    int mode = req->mode;
    if (CivModeStrategy()->flag29 == 1) {
        if (!g_015fd928 || g_015fd928->listNext == &g_015fd928->listNext) {
            Obj* o = CivModeStrategy()->f104;
            if (o) {
                o->refs++;
                ReleaseObj(o);
            }
            o->owner->Cancel(o, 0);
            Obj** slot = &CivModeStrategy()->f104;
            Obj* old = *slot;
            if (old) {
                *slot = 0;
                ReleaseObj(old);
            }
        }
        Tribe* tribe = (Tribe*)((const ::SP::cGameNounManager*)nm)->GetPlayerTribe();
        if (tribe) {
            cSPVector3 p(*pos);
            int type = tribe->GetType();
            city = (City*)SP::CreateCityObject((rw::math::fpu::Vector3Template<float, 0> const*)&p, 0);
            city->SetType(type);
            civ = (Civ*)((::SP::cGameNounManager*)nm)->GetPlayerCivilization();
            ((CStub*)civ)->FUN_00befc40((CivObject*)tribe);
            WStr name;
            SpeciesProfile* sp = tribe->GetSlot0(0);
            ((::SP::cSpeciesProfile*)sp)->GetUiName(*(::eastl::basic_string<wchar_t, eastl::allocator>*)&name);
            ((cColorSet*)&civ->f3c)->LoadNames((wstr*)&name);
            civ->f34.v0(civ->FindValue(0xd));
            civ->Fn_00bebdd0(&sp->animKey);
            civ->f34.v2(tribe->f34.v3());
            int purpose = req->f28;
            city->F73d0(FUN_00bef920(purpose), 0);
            ((cCommunityEditor*)civ)->ReduceCitiesOnPlanet((cCity_s00bf_4170*)city);
            nm->FUN_00b21410(tribe);
            nm->FUN_00b21410(civ);
            civ->ApplyRequest(type);
            if (((::FeedbackMgr*)nm)->ClassifyById(type) <= 4)
                nm->FUN_00b23560(civ);
            ((cCity_s00be_7bf0*)city)->Setup(p, f, pick, 0, true, 0, 0, mode, (const cSPQuaternion*)rot, true);
            ((cCommunityEditor*)::SP::NounManager()->GetPlayerCivilization())->RebuildCityFromTerrainSphere();
            ((CityHall*)((cCity*)city)->GetCityHall())->f34.v37(CurrentTerrainSphereAt1150());
            cSPVector3* tv = city->f120.v11();
            TerrainSphere* ts = ((TerrainSphere*)((SP::cTerrainEditor*)FUN_00b3d300())->GetCurrentTerrainSphere());
            ts->v1178 = ((int*)tv)[0];
            ts->v117c = ((int*)tv)[1];
            ts->v1180 = ((int*)tv)[2];
            int r = req->FUN_00a1ad10();
            if (r) {
                ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)r);
                ((::Req*)req)->FUN_00ae38f0(0);
            }
        }
    } else {
        city = (City*)SP::CreateCityObject((rw::math::fpu::Vector3Template<float, 0> const*)pos, 0);
        civ = (Civ*)((::SP::cGameNounManager*)nm)->GetPlayerCivilization();
        civ->b8a = req->b25;
        WStr name;
        SpeciesProfile* sp = (SpeciesProfile*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)FUN_00401090_s00b9_9ed0())->GetAvatarProfile();
        ((::SP::cSpeciesProfile*)sp)->GetUiName(*(::eastl::basic_string<wchar_t, eastl::allocator>*)&name);
        ((cColorSet*)&civ->f3c)->LoadNames((wstr*)&name);
        civ->f34.v0(civ->FindValue(0xd));
        civ->Fn_00bebdd0(&sp->animKey);
        int purpose = req->f28;
        city->F73d0(FUN_00bef920(purpose), 0);
        ((cCommunityEditor*)civ)->ReduceCitiesOnPlanet((cCity_s00bf_4170*)city);
        ((cCity_s00be_7bf0*)city)->Setup(*pos, f, pick, 0, true, 0, 0, mode, (const cSPQuaternion*)rot, true);
        int id = req->id;
        ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)mig_s00b99070::FindPlaceholder(id));
        req->id = -1;
    }
    cCommunityEditor* playerCiv = (cCommunityEditor*)::SP::NounManager()->GetPlayerCivilization();
    playerCiv->CreateVehicleFromTerrainSphere();
    city->f324->b108 = 1;
    Int3 at = city->f324->f110[city->f324->f254];
    req->out = at;
    req->pos = cSPVector3(*pos);
    req->rot = Quat(*rot);
    if (!g_SimSingleton) {
        g_SimSingleton = new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
    }
    ((::Ns00ae2e20::Sim*)g_SimSingleton)->SetTimer(1);
    city->f34.v0(civ->FindValue(0xb));
    ((Simulator::cCityDisplayStrategy*)CivModeStrategy()->FUN_00cf7500())->RefreshCityObject(city);
    return city;
}

struct R_s00b9a4d0 {
    static void __cdecl FUN_00ace070(...);
    static void __cdecl FUN_00b1e500(...);
    static void __cdecl FUN_00cd7d10(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b93550(...);
};
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0_s00b9a4d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct C_009879d0_s00b9a4d0 { void FUN_009879d0(unsigned int); };
struct C_00b21340_s00b9a4d0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c71000_s00b9a4d0 { int FUN_00c71000(); };
struct C_00c71030_s00b9a4d0 { int FUN_00c71030(unsigned int); };
struct C_00fcc200_s00b9a4d0 { void FUN_00fcc200(unsigned int); };
// @ 0x00b9a4d0
__declspec(noinline) void FUN_00b9a4d0(SelArg* arg)
{
    int t1045;
    int t1005 = (int)((C_00c71000_s00b9a4d0*)arg)->FUN_00c71000();
    int t1009 = 0;
    int t1010 = (int)SP::NounManager();
    int t1014 = (int)((C_00b21340_s00b9a4d0*)t1010)->FUN_00b21340((unsigned int)((int)&R_s00b9a4d0::FUN_00cd7d10), (unsigned int)&Fn_00d3d420, (unsigned int)((int)&R_s00b9a4d0::FUN_00ace070), (unsigned int)((int)&R_s00b9a4d0::FUN_00b1e500), 57401982);
    int t1018 = t1014 + 4;
    int t28 = *(int*)t1018;
    int t26 = *(int*)((char*)t1018 + 4);
    if (t28 != t26) {
        for (;;) {
            if (t1009 < ((int)(((int)(((int)(*(int*)((char*)t1005 + 4))) - *(int*)t1005)) >> 2))) {
                int t1024 = *(int*)t28;
                if (*(int*)((char*)t1024 + 264) == (-779278899)) {
                    int t1025 = ((int (__cdecl*)())&::FUN_00b6e050)();
                    ((C_00fcc200_s00b9a4d0*)((int)((C_00c71030_s00b9a4d0*)arg)->FUN_00c71030(t1009)))->FUN_00fcc200(t1025);
                    int t1041 = *(int*)((char*)(((int)(*(int*)((char*)((int)((C_00c71030_s00b9a4d0*)arg)->FUN_00c71030(t1009)) + 60)))));
                    ((SP::cCityData_s00fe_ff80*)t1041)->SetKey((SP::cInt3 const *)(((il2c_vc0_s00b9a4d0*)((t1024 + 52)))->s11()));
                    int t1052 = (int)FUN_00b93550((void *)t1041, (char *)arg);
                    if (t1052 != 0) {
                        ((C_009879d0_s00b9a4d0*)t1041)->FUN_009879d0(t1052);
                        t1009 = t1009 + 1;
                    }
                }
                t28 = t28 + 4;
                if (t28 != t26) {
                    continue;
                }
            }
            break;
        }
    }
}

// @ 0x00b9a5b0
FixedSlotVector* FixedSlotVector::Init(void* arg)
{
    m_begin = (char*)this + 0x18;
    m_end = (char*)this + 0x18;
    void* capacity = (char*)m_begin + 0x14;
    m_capacity = capacity;
    m_field14 = 0;
    void* storageArg = arg;
    ((::eastl::vector_s004c_d1b0<void*>*)this)->resize((unsigned int)storageArg);
    return this;
}

struct R_s00b9a630 {
    static int __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00b9a630 {
    virtual void s0(int);
};
struct il2c_vc1_s00b9a630 {
    virtual void s0(int);
};
struct C_00b93c60_s00b9a630 { void FUN_00b93c60(unsigned int, unsigned int); };
struct C_00b98ea0_s00b9a630 { void FUN_00b98ea0(unsigned int); };
// @ 0x00b9a630
void CleanupHolder::FUN_00b9a630()
{
    char* il2c_e0;
    int v_l20[5];
    il2c_e0 = (char*)this + 8;
    int t1005 = *(int*)il2c_e0;
    int t1007 = *(int*)(il2c_e0 + 4);
    int t1008 = (int)this + 8;
    memcpy((void*)t1005, (const void*)t1007, (unsigned int)(*(int*)((char*)t1008 + 4) - t1007));
    int t1016 = -((t1007 - t1005) >> 2);
    int t1017 = t1016 + t1016;
    *(int*)((char*)t1008 + 4) += ((int)(t1017 + t1017));
    int t1022 = 0;
    if ((unsigned int)(((int)(((int)(((int)(*(volatile int*)((char*)t1008 + 4))) - *(int*)t1008)) >> 2))) > 0) {
        ((C_00b98ea0_s00b9a630*)t1008)->FUN_00b98ea0(t1022);
    }
    ((C_00b93c60_s00b9a630*)(((int)((int)&v_l20))))->FUN_00b93c60((unsigned int)(((int)(((int)(((int)(*(int*)((char*)t1008 + 4))) - *(int*)t1008)) >> 2))), (unsigned int)(((int)(t1008 + 12))));
    int t1035 = *(int*)t1008;
    int t1036 = *(int*)((char*)t1008 + 4);
    int t1039 = (int)memcpy((void*)((unsigned int)(((int)((v_l20[0]))))), (const void*)t1035, (unsigned int)((unsigned int)(((int)(t1036 - t1035)))));
    (v_l20[1]) = (int)(((int)(t1039 + ((int)(((int)(((int)(t1036 - t1035)) >> 2)) * 4)))));
    ((EastlIntVector*)t1008)->swap(*(EastlIntVector*)(((int)((int)&v_l20))));
    int t1049 = (v_l20[0]);
    if (t1049 != t1022) {
        if (*(int*)((char*)t1049 - 4) != t1022) {
            operator delete[]((void *)t1049);
        }
    }
    int t1053 = *(int*)&m_ref1c;
    if (t1053 != t1022) {
        *(int*)&m_ref1c = t1022;
        int t1055 = *(int*)((char*)t1053 + 4);
        *(int*)((char*)t1053 + 4) = (int)(((int)(t1055 - 1)));
        if (((int)(t1055 - 1)) == t1022) {
            char* op1 = (char*)t1053 + 4;
            *(int*)op1 = 1;
            ((il2c_vc0_s00b9a630*)t1053)->s0(1);
        }
    }
    int t1062 = *(int*)&m_ref20;
    if (t1062 != t1022) {
        *(int*)&m_ref20 = t1022;
        int t1063 = *(int*)((char*)t1062 + 4);
        *(int*)((char*)t1062 + 4) = (int)(((int)(t1063 - 1)));
        if (((int)(t1063 - 1)) == t1022) {
            char* op2 = (char*)t1062 + 4;
            *(int*)op2 = 1;
            ((il2c_vc1_s00b9a630*)t1062)->s0(1);
        }
    }
    *(int*)&m_ptr2c = t1022;
    *(int*)&m_ptr30 = t1022;
    operator delete[]((void *)(*(int*)&m_ptr34));
    *(int*)&m_ptr34 = t1022;
    operator delete[]((void *)(*(int*)&m_ptr54));
    *(int*)&m_ptr54 = t1022;
    *(int*)&m_ptr50 = t1022;
    m_flag4 = (unsigned char)((unsigned char)t1022);
}

// ---- the species a city uses, cached in the table at 0x0168890c by city and archetype ----
struct CitySpecies_b9a750 {
    SP::cSpeciesProfile_s004d_f2d0* mpProfile;
    bool mbSecondChoice;    // found by the second query
    CitySpecies_b9a750(SP::cSpeciesProfile_s004d_f2d0* profile, bool secondChoice) : mpProfile(profile), mbSecondChoice(secondChoice) {}
};
struct CitySpeciesRecord_b9a750 {
    Global16Key_s00b97280 mKey;
    CitySpecies_b9a750 mSpecies;
    CitySpeciesRecord_b9a750(const Global16Key_s00b97280& key, const CitySpecies_b9a750& species) : mKey(key), mSpecies(species) {}
};
// SP::ProfileVector (eastl::fixed_vector<cSpeciesProfile*, 5>) with its constructor and destructor inline, as at /O2.
struct MatchingProfiles_b9a750 {
    SP::cSpeciesProfile_s004d_f2d0** mpBegin;
    SP::cSpeciesProfile_s004d_f2d0** mpEnd;
    SP::cSpeciesProfile_s004d_f2d0** mpCapacity;
    unsigned int mAllocator[2];
    unsigned int mHeader;                          // the word before the buffer: 0, so not from the heap
    SP::cSpeciesProfile_s004d_f2d0* mBuffer[5];
    MatchingProfiles_b9a750() { mHeader = 0; mpBegin = mBuffer; mpEnd = mpBegin; mpCapacity = mBuffer + 5; }
    ~MatchingProfiles_b9a750() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    operator SP::ProfileVector&() { return *(SP::ProfileVector*)this; }
};

// @ 0x00b9a750
SP::cSpeciesProfile_s004d_f2d0* FUN_00b9a750(unsigned int city, unsigned int archetypeId, unsigned int level, int like, bool* outSecondChoice)
{
    SP::cSpeciesProfile_s004d_f2d0* profile = 0;
    bool secondChoice = false;
    // __restrict: retail reads mArchetype before it stores the key's first word.
    const SP::cSpeciesArchetype_s004d_f2d0* __restrict cityArchetype = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(archetypeId, level);
    Global16Key_s00b97280 key;
    key.m0 = city;
    key.m4 = cityArchetype->mArchetype;
    if (city) {
        mig_s00b97280::Global16Table& records = *(mig_s00b97280::Global16Table*)&g_SpawnTable;
        const CitySpeciesRecord_b9a750* record = (const CitySpeciesRecord_b9a750*)records.Find(key);
        if (record != (const CitySpeciesRecord_b9a750*)records.mpEnd) {
            profile = record->mSpecies.mpProfile;
            secondChoice = record->mSpecies.mbSecondChoice;
        }
    }
    if (!profile) {
        MatchingProfiles_b9a750 profiles;
        ((eastl::vector_s004c_d1b0<void*>&)profiles).resize(1);
        SP::cSpeciesArchetype_s004d_f2d0* archetype = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(archetypeId, level);
        if (archetype) {
            int found = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetMatchingCreatureKeys(profiles, archetype, 1, like, false);
            if (found <= 0) {
                found = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetMatchingCreatureKeys(profiles, archetype, 1, like, true);
                if (found > 0)
                    secondChoice = true;
            }
            if (found > 0) {
                profile = profiles.mpBegin[0];
                if (profile) {
                    InsertResult inserted;
                    const CitySpeciesRecord_b9a750 newRecord(key, CitySpecies_b9a750(profile, secondChoice));
                    g_SpawnTable.Insert(&inserted, (const Entry*)&newRecord);
                }
            }
        }
    }
    if (outSecondChoice)
        *outSecondChoice = secondChoice;
    if (profile)
        ((SP::IObjectTemplateDB_s004d_f2d0*)::ObjectTemplateDB_0067cb40())->Prefetch(profile->mSpeciesKey, true);
    return profile;
}

struct il2c_gm0_s00b9a8d0 { int m(); };
typedef int (il2c_gm0_s00b9a8d0::*il2c_gp0_s00b9a8d0)();
struct il2c_vc1_s00b9a8d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_0167a60c[];
struct C_00ae5c30_s00b9a8d0 { int FUN_00ae5c30(); };
struct C_00ae5d60_s00b9a8d0 { void FUN_00ae5d60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590_s00b9a8d0 { int FUN_00b88590(unsigned int); };
struct C_00b8bb70_s00b9a8d0 { int FUN_00b8bb70(unsigned int, float, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00b9a8d0
__declspec(noinline) void FUN_00b9a8d0(City* city, bool npc)
{
    int v_l112[3];
    int t1060;
    int t1000 = (int)(*(int*)g_0167a60c);
    if (t1000 == 0) {
        int t1002 = (int)FUN_00f473a0(200, g_0145f924, t1000, t1000, t1000, t1000);
        if (t1002 != 0) {
            t1000 = (int)((C_00ae5c30_s00b9a8d0*)t1002)->FUN_00ae5c30();
        } else {
            t1000 = 0;
        }
        *(int*)g_0167a60c = t1000;
    }
    int t1008 = *(int*)((char*)t1000 + 24);
    int t1011 = t1000 + 20;
    if ((unsigned int)t1008 < (unsigned int)*(int*)((char*)t1011 + 8)) {
        *(int*)((char*)t1011 + 4) = (int)(((int)(t1008 + 100)));
        if (t1008 != 0) {
            ((::Ns00ae3ed0::tMarkerNode_s00ae3ed0*)t1008)->InitMarkerNode();
        }
    } else {
        int v_l100[25];
        int t1018 = (int)((::Ns00ae3ed0::tMarkerNode_s00ae3ed0*)&v_l100)->InitMarkerNode();
        ((C_00ae5d60_s00b9a8d0*)t1011)->FUN_00ae5d60((unsigned int)(((int)(*(int*)((char*)t1011 + 4)))), t1018);
        ((::SP::tMarkerNode_s00ae3ed0*)&v_l100)->ReleaseMarkerNode();
    }
    int t1030 = (int)(*(int*)g_0167a60c);
    if (t1030 == 0) {
        int t1031 = (int)FUN_00f473a0(200, g_0145f924, t1030, t1030, t1030, t1030);
        if (t1031 != 0) {
            t1030 = (int)((C_00ae5c30_s00b9a8d0*)t1031)->FUN_00ae5c30();
        } else {
            t1030 = 0;
        }
        *(int*)g_0167a60c = t1030;
    }
    int t1041 = (int)city + 52;
    int t1043 = *(int*)((char*)t1030 + 24) - 100;
    int t1044 = (int)(((il2c_gm0_s00b9a8d0*)t1041)->*(*(il2c_gp0_s00b9a8d0*)&(*(int*)((char*)(((int)(*(int*)((char*)city + 52)))) + 44))))();
    *(int*)((char*)t1043 + 32) = ((int)((C_00b88590_s00b9a8d0*)((int)FUN_00b3d350()))->FUN_00b88590(t1044));
    *(unsigned char*)((char*)t1043 + 38) = (unsigned char)(unsigned char)((unsigned char)npc);
    *(unsigned char*)((char*)t1043 + 36) = 0;
    *(int*)t1043 = (int)(((int)(*(int*)((char*)city + 36))));
    int t1059 = t1041;
    int t1067 = (int)((C_00b8bb70_s00b9a8d0*)((int)FUN_00b3d350()))->FUN_00b8bb70((unsigned int)(((il2c_vc1_s00b9a8d0*)t1059)->s11()), 70.0f, (unsigned int)(((int)((int)&v_l112))));
    *(unsigned char*)((char*)t1043 + 49) = (unsigned char)((unsigned char)t1067);
    *(int*)((char*)t1043 + 52) = ((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform(3));
    *(int*)((char*)t1043 + 60) = ((int)((PlanetObj*)((int)((int(__cdecl*)(...))&FUN_00b3d2a0)()))->AllocID((char)0));
}

// ---- migrated from slice s00b9aa10 ----
namespace mig_s00b9aa10 {
struct Vector3_s00b9aa10 {
    float x, y, z;
    __forceinline Vector3_s00b9aa10() {}
    __forceinline Vector3_s00b9aa10(const Vector3_s00b9aa10& o) : x(o.x), y(o.y), z(o.z) {}
    float operator[](int i) const { return (&x)[i]; }
};
using ::SP::GetPropertyFloat;   // 0x004e1c70
bool  GetBoolProperty(SP::cPropertyList* list, u32 id, bool* out);                        // 0x00407190
bool  GetPropertyAsUint32Array(SP::cPropertyList* list, u32 id, int* count, u32** data);  // 0x006a0840

struct FixedVec {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;
    u32  pad0, pad1;
    u32  mnHeapFlag;
    u32  mBuffer[5];
    __forceinline FixedVec()
    {
        mnHeapFlag = 0;
        mpEnd = mpBegin = mBuffer;
        mpCap = mBuffer + 5;
    }
    __forceinline void resize(u32 n) { ((::eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }   // 0x004cd3c0
    __forceinline ~FixedVec()
    {
        if (mpBegin && mpBegin[-1])
            delete[] mpBegin;
    }
};

struct Archetype {
    u32 pad00[4];
    u32 mnInstanceID;         // +0x10
    u32 mnKey;                // +0x14
    u32 pad18[(0x2d4 - 0x18) / 4];
    float    mfBoundsA[3];    // +0x2d4
    float    mfHeightLo;      // +0x2e0
    float    mfHeightHi;      // +0x2e4
    float    mfBoundsB[2];    // +0x2e8
    float    mfSpacing[2];    // +0x2f0
    u32 pad2f8[2];
    float    mfCountMin;      // +0x300
    float    mfCountMax;      // +0x304
    float    mfAdjust[3];     // +0x308
    u32 pad314[(0x334 - 0x314) / 4];
    bool     mbFlag334;       // +0x334
    u32 pad338[(0x39c - 0x338) / 4];
    ::eastl::vector<float> mPoints;   // +0x39c
    ::eastl::vector<u32>   mSubIDs;   // +0x3b0
    u32 pad3c4[(0x43c - 0x3c4) / 4];
    SP::cPropertyList* mpProps;   // +0x43c

    SP::cPropertyList* GetProps() const { return mpProps; }
};

class cSpotGrid {
public:
    int mnAxis;
};

extern Vector3_s00b9aa10  g_DefaultChance;   // 0x0156bfc4
static u32 g_SpawnCounter;    // 0x016895a4

static inline double RandomInRange(double lo, double hi)
{
    double v = gCityRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
// the value of a vector property, or the default
__forceinline Vector3_s00b9aa10 GetVector3Property(const Archetype* a, u32 id, const Vector3_s00b9aa10& def)
{
    Vector3_s00b9aa10 v;
    ((Vector3_s00b9aa10* (__cdecl*)(Vector3_s00b9aa10*, SP::cPropertyList*, u32, Vector3_s00b9aa10))&::FUN_00b938d0)(&v, a->GetProps(), id, def);   // 0x00b938d0
    return v;
}
__forceinline int GetPlacementFlags(const Archetype* a, bool gameMode)
{
    bool b10 = true;
    bool b20 = gameMode;
    bool b40 = false;
    GetBoolProperty(a->GetProps(), 0x80cd38c6, &b10);
    GetBoolProperty(a->GetProps(), 0x3a509d24, &b20);
    GetBoolProperty(a->GetProps(), 0x835025da, &b40);
    int flags = 0;
    if (b10) flags = 0x10;
    if (b20) flags |= 0x20;
    if (b40) flags |= 0x40;
    return flags;
}
static inline ::Global16Range EqualRange(const ::Global16Key_s00b97280& key)
{
    ::Global16Range range;
    ((::S965d0*)&::g_SpawnTable)->fn((unsigned)&range, (unsigned)&key);   // 0x00b965d0
    return range;
}
typedef ::InsertResult (::cSpawnTable::*InsertRecordFn)(const ::Global16Record&);
static inline void InsertRecord(const ::Global16Record& record)
{
    ::InsertResult result = (::g_SpawnTable.*(InsertRecordFn)&::cSpawnTable::Insert)(record);   // 0x00b98230
}

// @ 0x00b9aa10
__declspec(noinline) void FUN_00b9aa10(const void* context, u32* ids, u32 count, u32 extra)
{
    ::SP::NounManager();
    ::SP::cPlanetModel* planet = ::SP::PlanetModel();
    ::SP::cSPEditorSpeciesManager_s004d_f2d0* mgr = (::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance();
    mgr->GetAvatarProfile();
    bool gameMode = ::SP::GetCurrentGameMode() == 0x1654c01;
    if (!::ObjectTemplateDB_0067cb40())
        return;

    FixedVec constraint;
    constraint.resize(1);
    float waterHeight = planet->GetWaterHeight();
    ::mig_s00b97280::Global16Table& spawnTable = *(::mig_s00b97280::Global16Table*)&::g_SpawnTable;

    for (u32 i = 0; i < count; i++) {
        u32 id = ids[i];
        Archetype* a = (Archetype*)mgr->GetSpeciesArchetype(id, 0);
        if (!a)
            continue;
        if (mgr->GetMatchingCreatureKeys(*(::SP::ProfileVector*)&constraint, (::SP::cSpeciesArchetype_s004d_f2d0*)a, 1, 0, false) <= 0) {
            if (((::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetMatchingCreatureKeys(*(::SP::ProfileVector*)&constraint, (::SP::cSpeciesArchetype_s004d_f2d0*)a, 1, 0, true) <= 0)
                continue;
        }

        int num = SseRoundToInt((float)RandomInRange(a->mfCountMin, a->mfCountMax));

        float baseChance = GetPropertyFloat(a->GetProps(), 0x4934caca, 1.0f);
        float& chance = baseChance;
        chance *= GetVector3Property(a, 0x1ee4cafd, g_DefaultChance)[((cSpotGrid*)&::gPlanetGrid)->mnAxis];
        float roll = (float)gCityRandom.RandomDoubleUniform();
        if (num <= 0 || !(roll <= chance))
            continue;

        u32 seed = ++g_SpawnCounter;
        int modulus = SseTruncToInt(GetVector3Property(a, 0x6b152f47, *(Vector3_s00b9aa10*)&::g_starPos)[((cSpotGrid*)&::gPlanetGrid)->mnAxis]);
        if (modulus > 0)
            seed = g_SpawnCounter % (u32)modulus + 1;

        u32 idx = 0;
        bool hasPoints = a->mPoints.size() >= 2;
        float heightLo = a->mfHeightLo + waterHeight;
        float heightHi = a->mfHeightHi + waterHeight;
        int flags = GetPlacementFlags(a, gameMode);

        for (int n = 0; n < num; n++) {
            float a0, a1;
            if (hasPoints) {
                a0 = a->mPoints[idx];
                a1 = a->mPoints[idx + 1];
            } else {
                a0 = 100.0f;
                a1 = 1000.0f;
            }
            idx = (idx + 2) % a->mPoints.size();
            Vector3_s00b9aa10 pos;
            if (::mig_s00b97280::FUN_00b97720((::mig_s00b97280::Vec3_s00b97280*)&pos, (const ::mig_s00b97280::Vec3_s00b97280*)context, a->mbFlag334, a0, a1,
                                              a->mfBoundsA[0], a->mfBoundsA[1], a->mfBoundsA[2],
                                              heightLo, heightHi, a->mfBoundsB[0], a->mfBoundsB[1], 0.0f, flags,
                                              (int)&constraint, 0, false)) {
                if (!gameMode) {
                    u32 field = ((Archetype*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(id, 0))->mnKey;
                    ::Global16Key_s00b97280 key(seed, field);
                    if (spawnTable.Find(key) == spawnTable.mpEnd) {
                        ::Global16Key_s00b97280 anyKey(0, field);
                        u32 choices = ((::S970c0*)&::g_SpawnTable)->fn((int)&anyKey);   // 0x00b970c0
                        if (choices > 0) {
                            ::Global16Record record = EqualRange(anyKey).first[gCityRandom.RandomUint32Uniform(choices)];
                            record.mKey = key;
                            InsertRecord(record);
                        }
                    }
                }
                SseRoundToInt(::mig_s00b90480::FUN_00b906a0(a->mfSpacing[0], a->mfSpacing[1]));
                ((void (__cdecl*)(Vector3_s00b9aa10*, Archetype*, u32, u32, u32))&::FUN_00b93f40)(&pos, a, id, seed, extra);
                ::gPlanetGrid.MarkSpheres((const ::Vec3*)&pos, a->mfAdjust[0], a->mfAdjust[1], a->mfAdjust[2]);
                int defCount = 0;
                u32* defs = 0;
                if (GetPropertyAsUint32Array(a->GetProps(), 0xdb9bfc2c, &defCount, &defs) && defCount > 0)
                    ::mig_s00b9b090::FUN_00b9b090(&pos, defs, defCount, a->mnInstanceID, 0);
                u32 subCount = a->mSubIDs.size();
                if (subCount > 0)
                    FUN_00b9aa10(&pos, a->mSubIDs.begin(), subCount, id);
            }
        }
    }
}

} // namespace mig_s00b9aa10

// ---- migrated from slice s00b9b090 ----
namespace mig_s00b9b090 {
struct Vector2_s00b9b090 {
    float x, y;
    __forceinline Vector2_s00b9b090() {}
    __forceinline Vector2_s00b9b090(const Vector2_s00b9b090& o) : x(o.x), y(o.y) {}
};
struct Vector3_s00b9b090 {
    float x, y, z;
    __forceinline Vector3_s00b9b090() {}
    __forceinline Vector3_s00b9b090(const Vector3_s00b9b090& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline void Assign(const Vector3_s00b9b090& o) { x = o.x; y = o.y; z = o.z; }
};
struct Quaternion_s00b9b090 { float x, y, z, w; };
struct Matrix3 {
    float m[3][3];
    Matrix3& operator=(const Matrix3& other);   // 0x0041cb40 (out of line)
};
__forceinline Vector3_s00b9b090 operator*(const Vector3_s00b9b090& v, const Matrix3& m)
{
    Vector3_s00b9b090 r;
    r.x = v.z * m.m[2][0] + v.y * m.m[1][0] + v.x * m.m[0][0];
    r.y = v.z * m.m[2][1] + v.y * m.m[1][1] + v.x * m.m[0][1];
    r.z = v.z * m.m[2][2] + v.y * m.m[1][2] + v.x * m.m[0][2];
    return r;
}
extern "C" Matrix3 Matrix33FromAxisAngle(const Vector3_s00b9b090& axis, float angle);   // 0x00453b20
__forceinline Quaternion_s00b9b090 QuaternionFromFacingAndUp(const Vector3_s00b9b090& facing, const Vector3_s00b9b090& up) { return ((Quaternion_s00b9b090 (__cdecl*)(const Vector3_s00b9b090&, const Vector3_s00b9b090&))&::QuaternionFromFacingAndUp_0069b600)(facing, up); }   // 0x0069b600

__forceinline double RandomDoubleUniform(double limit)
{
    double value = gCityRandom.RandomDoubleUniform() * limit;
    if (value >= limit) return limit;
    if (value < 0.0) return 0.0;
    return value;
}
__forceinline float RandomFloatRange(float lo, float hi) { return ::mig_s00b90480::FUN_00b906a0(lo, hi); }   // 0x00b906a0
extern float g_SpotMaxTwist;   // 0x01688948

template<class T> struct RefPtr {
    T* mp;
    __forceinline RefPtr() : mp(0) {}
    __forceinline ~RefPtr() { if (mp) mp->Release(); }
    __forceinline T* get() const { return mp; }
    __forceinline T* operator->() const { return mp; }
    __forceinline operator T*() const { return mp; }
};

static __forceinline bool IsPositive(const float& value)
{
    static const float epsilon = 1.5258789e-05f;
    return value > epsilon;
}

extern bool g_DefaultBool;    // 0x015d115d


struct PropertyValue {
    void*    mpData;   // +0x0
    u32 pad04;
    int      mnCount;  // +0x8
    u32 pad0c;
    unsigned short mnFlags;  // +0x10
    unsigned short mnType;   // +0x12
    __forceinline float* GetValueFloat() { return ((::EA::Variant*)this)->GetFloat(); }    // 0x0041ea70
    __forceinline bool* GetValueBool() { return ((::EA::Variant*)this)->GetBool(); }     // 0x0041e920
    __forceinline u32* GetValueUInt32() { return ((::EA::Variant*)this)->GetUint32(); }        // 0x0041ea00
    __forceinline void* GetDataPtr() { return (mnFlags & 0x30) ? mpData : (mnType ? this : 0); }
    __forceinline u32* GetUInt32Value() {
        if (mnType == 0xa || mnType == 0x10) return (u32*)GetDataPtr();
        return &(*(u32*)&kDefaultUInt32Value);
    }
    __forceinline bool* GetBoolValue() {
        if (mnType == 1 || mnType == 0x10) return (bool*)GetDataPtr();
        return &g_DefaultBool;
    }
    __forceinline Vector2_s00b9b090* GetVector2Value() {
        if (!(mnType == 0x30 || mnType == 0x10)) return ((::mig_s00b9b090::Vector2_s00b9b090*)::FUN_006bb5d0());
        Vector2_s00b9b090* const data = (Vector2_s00b9b090*)GetDataPtr();
        return data;
    }
    __forceinline int GetItemCount() { return (mnFlags & 0x30) ? mnCount : (mnType != 0); }
    __forceinline void* GetItems() { return (mnFlags & 0x30) ? mpData : (mnType ? this : 0); }
};
class PropertyList {
public:
    virtual int  AddRef();
    virtual int  Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool HasProperty(u32 id);                       // 0x1c
    virtual void v20();
    virtual bool GetProperty(u32 id, PropertyValue*& out);       // 0x24
    virtual PropertyValue* GetPropertyObject(u32 id);            // 0x28
};
typedef RefPtr<PropertyList> PropertyListPtr;
__forceinline bool GetFloat(PropertyList* list, u32 id, float& value)
{
    PropertyValue* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xd) {
        value = *prop->GetValueFloat();
        return true;
    }
    return false;
}
__forceinline bool GetBool(PropertyList* list, u32 id, bool& value)
{
    PropertyValue* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 1) {
        value = *prop->GetValueBool();
        return true;
    }
    return false;
}
__forceinline bool GetUInt32(PropertyList* list, u32 id, u32& value)
{
    PropertyValue* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xa) {
        value = *prop->GetValueUInt32();
        return true;
    }
    return false;
}
class IPropManager {
public:
    virtual int  AddRef();
    virtual int  Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(u32 instanceID, u32 groupID, PropertyListPtr& dst);  // 0x2c
};
__forceinline float GetPropertyFloat(PropertyList* list, u32 id, float defaultValue) { return ::SP::GetPropertyFloat((::SP::cPropertyList const*)list, id, defaultValue); }   // 0x004e1c70

class cPlanetModel {
public:
    __forceinline float GetWaterHeight() { return ((::SP::cPlanetModel*)this)->GetWaterHeight(); }                                                  // 0x00b7e390
    __forceinline Vector3_s00b9b090 GetSurfaceNormal(const Vector3_s00b9b090& pos) { Vector3_s00b9b090 n; ((::cPlanetModel*)this)->GetNormalAt((::Vec3*)&n, (const ::Vec3*)&pos); return n; }   // 0x00b7e3b0
    Vector3_s00b9b090 MakeRandomWorldPosition(const Vector3_s00b9b090& pos, float minDist, float maxDist);  // 0x00b81780
    Vector3_s00b9b090 DirectionToSurfacePosition(const Vector3_s00b9b090& dir); // 0x00b815a0
};
class cSpotGrid {
public:
    __forceinline void AdjustPosition(Vector3_s00b9b090& pos, float a, float b, float c) { ((::cCubeGrid*)this)->MarkSpheres((const ::Vec3*)&pos, a, b, c); }   // 0x00b90ea0
};

__forceinline IPropManager* PropertyManager() { return ((IPropManager* (__cdecl*)())&::SP::PropertyManager)(); }   // 0x0067de30
__forceinline void* NounManager() { return ::SP::NounManager(); }   // 0x00b3d300
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }   // 0x00b3d350

__forceinline bool FUN_00b97720(Vector3_s00b9b090* outPos, const void* context, bool flag,
                  float a0, float a1, float b0, float b1, float c, float waterLo, float waterHi,
                  float d0, float d1, float e, int flags, u32* outInfo, u32 count, bool flag2)
{
    return ((bool (__cdecl*)(Vector3_s00b9b090*, const void*, bool, float, float, float, float, float, float, float, float, float, float, int, u32*, u32, bool))&::mig_s00b97280::FUN_00b97720)(
        outPos, context, flag, a0, a1, b0, b1, c, waterLo, waterHi, d0, d1, e, flags, outInfo, count, flag2);
}
__forceinline bool FUN_00b94090(const Vector3_s00b9b090& pos, const Quaternion_s00b9b090& orientation, u32 typeA, u32 typeB,
                  u32 instanceID, int unused, u32 extra)
{
    return ((bool (__cdecl*)(const Vector3_s00b9b090&, const Quaternion_s00b9b090&, u32, u32, u32, int, u32))&::FUN_00b94090)(pos, orientation, typeA, typeB, instanceID, unused, extra);
}
__forceinline void FUN_00b9aa10(const Vector3_s00b9b090& center, void* items, int count, u32 instanceID) { ((void (__cdecl*)(const Vector3_s00b9b090&, void*, int, u32))&::mig_s00b9aa10::FUN_00b9aa10)(center, items, count, instanceID); }

// The filter block the spot picker takes by address; this caller passes one it leaves unset.
struct SpotFilter {
    u32 value[9];
    __forceinline SpotFilter() {}
};

// @ 0x00b9b090
__declspec(noinline) int FUN_00b9b090(const void* context, u32* ids, u32 count, u32 instanceOverride,
                 u32 extra)
{
    int placed = 0;
    IPropManager* propManager = PropertyManager();
    NounManager();
    cPlanetModel* planet = PlanetModel();
    float waterHeight = planet->GetWaterHeight();

    for (u32 i = 0; i < count; i++) {
        PropertyListPtr list;
        if (propManager->GetPropertyList(ids[i], 0x302a1c9, list) &&
            list->HasProperty(0xd50059a5) && list->HasProperty(0x100e7b1c)) {
            float chance = GetPropertyFloat(list, 0x4934caca, 1.0f);
            if (gCityRandom.RandomDoubleUniform() > chance) {
                continue;
            } else {
                u32 typeB = *list->GetPropertyObject(0xd50059a5)->GetUInt32Value();
                u32 typeA = *list->GetPropertyObject(0x100e7b1c)->GetUInt32Value();
                bool flag = *list->GetPropertyObject(0x54f1ce40)->GetBoolValue();

                float f44 = 0.0f;
                float f1c = 0.0f;
                float f24 = 0.0f;
                float f18 = 0.0f;
                bool b10 = false;
                bool b20 = false;
                bool b40 = false;
                float f40 = 0.0f;
                u32 u = 0;
                bool b2 = false;

                Vector2_s00b9b090 countRange = *list->GetPropertyObject(0x678d47a2)->GetVector2Value();
                Vector2_s00b9b090 stepRange  = *list->GetPropertyObject(0xe4ad4e84)->GetVector2Value();
                Vector2_s00b9b090 rangeC     = *list->GetPropertyObject(0x94b1298e)->GetVector2Value();
                Vector2_s00b9b090 rangeD     = *list->GetPropertyObject(0xebc9f3ba)->GetVector2Value();
                GetFloat(list, 0xc75c3509, f44);
                Vector2_s00b9b090 heightRange = *list->GetPropertyObject(0x440a932b)->GetVector2Value();
                Vector2_s00b9b090 rangeF      = *list->GetPropertyObject(0x00d7e2d7)->GetVector2Value();
                GetFloat(list, 0x24a02634, f1c);
                GetFloat(list, 0xcbb8d102, f24);
                GetFloat(list, 0x561c98ac, f18);
                GetBool(list, 0x80cd38c6, b10);
                GetBool(list, 0x3a509d24, b20);
                GetBool(list, 0x835025da, b40);
                GetFloat(list, 0x173b0bb7, f40);
                GetUInt32(list, 0x8915e39f, u);
                GetBool(list, 0x5c0c06f, b2);

                float heightLo = heightRange.x + waterHeight;
                float heightHi = heightRange.y + waterHeight;
                u32 num = SseRoundToInt(RandomFloatRange(countRange.x, countRange.y));

                int flags = 0;
                if (b10) flags = 0x10;
                if (b20) flags |= 0x20;
                if (b40) flags |= 0x40;

                Vector3_s00b9b090 pos;
                if (FUN_00b97720(&pos, context, flag, rangeC.x, rangeC.y, rangeD.x, rangeD.y, f44,
                                 heightLo, heightHi, rangeF.x, rangeF.y, f40, flags, (u32*)&SpotFilter(), u, b2)) {
                    if (num > 1) {
                        if (IsPositive(f1c) && stepRange.y > f1c) f1c = stepRange.y;
                        if (IsPositive(f24) && stepRange.y > f24) f24 = stepRange.y;
                        if (IsPositive(f18) && stepRange.y > f18) f18 = stepRange.y;
                    }
                    ((cSpotGrid*)&::gPlanetGrid)->AdjustPosition(pos, f1c, f24, f18);
                    Vector3_s00b9b090 center = pos;

                    for (u32 k = 0; k < num; k++) {
                        Vector3_s00b9b090 up = planet->GetSurfaceNormal(pos);
                        Vector3_s00b9b090 facing;
                        ::SP::FindOrthoVector((::rw::math::fpu::Vector3Template<float, 0>*)&facing, *(const ::rw::math::fpu::Vector3Template<float, 0>*)&up);
                        Matrix3 rot;
                        rot = Matrix33FromAxisAngle(up, (float)RandomDoubleUniform(g_SpotMaxTwist));
                        facing.Assign(facing * rot);
                        Quaternion_s00b9b090 orientation;
                        orientation = QuaternionFromFacingAndUp(facing, up);
                        u32 instanceID = instanceOverride;
                        if (instanceID == 0) instanceID = ids[i];
                        bool ok = FUN_00b94090(pos, orientation, typeA, typeB, instanceID, 0, extra);
                        pos = planet->MakeRandomWorldPosition(pos, stepRange.x, stepRange.y);
                        if (ok) placed++;
                    }
                    if (num > 0 && list->HasProperty(0xbb64b481)) {
                        PropertyValue* prop = list->GetPropertyObject(0xbb64b481);
                        FUN_00b9aa10(center, prop->GetItems(), prop->GetItemCount(), ids[i]);
                    }
                }
            }
        }
    }
    return placed;
}

// ---- FUN_00b9bb40 ----
struct Matrix3Copy {
    float m[3][3];
    __forceinline Matrix3Copy() {}
    Matrix3Copy(const Matrix3Copy& other);   // 0x0041cb40
};
struct QuatSP {
    float x, y, z, w;
    __forceinline QuatSP() {}
    __forceinline QuatSP(const QuatSP& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
extern float       g_DefaultSurface[4];  // 0x0156bfe0

extern Matrix3Copy g_IdentityMatrix3;    // 0x01688958
struct cSPTransform_s00b9b090 {
    unsigned short    mFlags;              // +0x00
    unsigned short    mModificationCount;  // +0x02
    Vector3_s00b9b090 mTranslation;        // +0x04
    float             mScale;              // +0x10
    Matrix3Copy mRotation;           // +0x14
    __forceinline cSPTransform_s00b9b090()
        : mFlags(0), mModificationCount(0), mTranslation((*(Vector3_s00b9b090*)&kZeroVec)), mScale(1.0f),
          mRotation(g_IdentityMatrix3) {}
    __forceinline void SetTranslation(Vector3_s00b9b090 v)
    {
        mTranslation = v;
        mFlags |= 4;
        mModificationCount++;
    }
    __forceinline void SetRotation(const Matrix3Copy& m)
    {
        mRotation = m;
        mFlags |= 2;
        mModificationCount++;
    }
};

struct tMarker {
    int     mId;            // +0x00
    Vector3_s00b9b090 mPosition;      // +0x04
    void*   mpUnk10;        // +0x10
    void*   mpOrientation;  // +0x14
    void*   mpArgument;     // +0x18
    int     mUnk1c;         // +0x1c
    float   mSurface[4];    // +0x20
    int     mStyle;         // +0x30
    void*   mpCity;         // +0x34
    int     mUnk38;         // +0x38
};
using ::mig_s00b90480::FUN_00b90c50;   // 0x00b90c50

struct CityInfo {
    int        mPoliticalID;   // +0x00
    Vector3_s00b9b090 mPosition;      // +0x04
    QuatSP     mOrientation;   // +0x10
    int        mContinent;     // +0x20
    bool       mbPlaced;       // +0x24
    bool       mb25;           // +0x25
    u8         pad26[2];       // +0x26
    int        mTerrainKind;   // +0x28
    u32        pad2c;          // +0x2c
    bool       mb30;           // +0x30
    bool       mbNearWater;    // +0x31
    u8         pad32[2];       // +0x32
    int        mStyle;         // +0x34
    void*      mpNoun;         // +0x38
    int        mEmpireID;      // +0x3c
    void* GetNoun();           // 0x00a1ad10
};

#define VIRT(n) virtual void v##n();
struct INounVtbl {
    VIRT(00) VIRT(04) VIRT(08) VIRT(0c) VIRT(10) VIRT(14) VIRT(18) VIRT(1c)
    VIRT(20) VIRT(24) VIRT(28) VIRT(2c) VIRT(30) VIRT(34) VIRT(38) VIRT(3c)
    VIRT(40) VIRT(44) VIRT(48) VIRT(4c) VIRT(50) VIRT(54) VIRT(58) VIRT(5c)
    VIRT(60) VIRT(64) VIRT(68) VIRT(6c) VIRT(70) VIRT(74) VIRT(78) VIRT(7c)
    VIRT(80) VIRT(84) VIRT(88) VIRT(8c) VIRT(90) VIRT(94) VIRT(98) VIRT(9c)
    VIRT(a0) VIRT(a4) VIRT(a8)
    virtual void* GetSub();   // +0xac
};
struct ISubVtbl {
    VIRT(00) VIRT(04) VIRT(08) VIRT(0c) VIRT(10) VIRT(14) VIRT(18) VIRT(1c)
    VIRT(20) VIRT(24) VIRT(28) VIRT(2c) VIRT(30) VIRT(34) VIRT(38) VIRT(3c)
    VIRT(40) VIRT(44)
    virtual bool Check();     // +0x48
};
#undef VIRT

class cCivModeStrategy { public: void CheckEvents(); };   // 0x00cf9ba0
struct cTriggerMgr { u8 pad[0x2c]; int mMode; };

struct IManager {
    virtual void f0(); virtual void f4(); virtual void f8(); virtual void fc();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28();
    virtual bool GetEntry(u32 key, int a, void* value);   // +0x2c
};
struct IEffect {
    virtual void f0();             // +0x00
    virtual void Release();        // +0x04
    virtual void SetFlag0(int);    // +0x08
    virtual void fc();             // +0x0c
    virtual void f10();            // +0x10
    virtual void f14();            // +0x14
    virtual void SetTransform(void*);  // +0x18
};
class SimSingleton {
public:
    u8 pad[0xc8];
    SimSingleton();   // 0x00ae5c30
    tMarker* AddMarker(void* callback, int empire, const Vector3_s00b9b090* pos, int kind,
                       u32 typeID, CityInfo* info, const QuatSP* orient, int flag);   // 0x00ae49d0
    __forceinline static SimSingleton* Get()
    {
        if (!::g_SimSingleton)
            ::g_SimSingleton = (::SimSingleton*)new("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
        return (SimSingleton*)::g_SimSingleton;
    }
};
__forceinline void* FUN_00b998a0(CityInfo* info) { return ((void* (__cdecl*)(CityInfo*))&::mig_s00b99070::CreateCity)(info); }   // 0x00b998a0
__forceinline u32 FUN_00bef920(int terrainKind) { return ((u32 (__cdecl*)(int))&::FUN_00bef920)(terrainKind); }  // 0x00bef920

struct R_s00b9bb40 {
    static unsigned char g_0145f924[];
    static int g_0167a60c;
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b3d350(...);
    static int __cdecl FUN_00f473a0(...);
};
struct S1_00b9bb40;
struct S4_00b9bb40;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_so3_s00b9bb40 { int m0; int m1; int m2; };
struct il2c_vc1_s00b9bb40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18();
};
struct il2c_vc2_s00b9bb40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00b9bb40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc5_s00b9bb40 {
    virtual void s0(); virtual void s1();
    virtual int s2(int);
};
extern "C" float g_0156bfe0;
extern "C" float g_0156bfe4;
extern "C" float g_0156bfe8;
extern "C" float g_0156bfec;
extern "C" float g_0168889c;
extern "C" float g_016888a0;
extern "C" float g_016888a4;
extern "C" unsigned char g_01688958[];
struct C_0041cb40_s00b9bb40 { void FUN_0041cb40(unsigned int); };
struct C_00ae5c30_s00b9bb40 { S4_00b9bb40* FUN_00ae5c30(); };
struct C_00b225d0_s00b9bb40 { void FUN_00b225d0(S1_00b9bb40*); };
struct C_00b815a0_s00b9bb40 { void FUN_00b815a0(unsigned int, unsigned int); };
struct C_00cf9ba0_s00b9bb40 { void FUN_00cf9ba0(); };
struct S1_00b9bb40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual int v43();
};
struct S2_00b9bb40 {
    char pad_0[52];
    int f_34;
};
struct S3_00b9bb40 {
    S1_00b9bb40* FUN_00a1ad10();
    void FUN_00ae38f0(unsigned int);
    char pad_0[8];
    float f_8;
    float f_c;
    float f_10;
    float f_14;
    float f_18;
    float f_1c;
    char pad_20[5];
    unsigned char f_25;
    char pad_26[2];
    int f_28;
    char pad_2c[5];
    unsigned char f_31;
    char pad_32[2];
    int f_34;
    char pad_38[4];
    int f_3c;
};
struct S4_00b9bb40 {
    S2_00b9bb40* FUN_00ae49d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, S3_00b9bb40*, unsigned int, unsigned int);
};
struct S5_00b9bb40 {
    virtual void v0();
    virtual int v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
// @ 0x00b9bb40
__declspec(noinline) void FUN_00b9bb40(CityInfo* info)
{
    int buf1[13];
    int buf2[21];
    int n1;
    unsigned char n2 = 0;
    S1_00b9bb40* obj1 = ((S3_00b9bb40*)info)->FUN_00a1ad10();
    if (obj1 != 0) {
        int r1 = obj1->v43();
        if (r1 != 0) {
            if ((unsigned char)((il2c_vc1_s00b9bb40*)(r1 + 52))->s18() != 0) {
                n2 = 1;
            }
        }
        ((SP::cGameNounManager*)((C_00b225d0_s00b9bb40*)(int)SP::NounManager()))->RemoveNoun((SP::cGameData *)obj1);
        ((Req*)((Req*)info))->FUN_00ae38f0((RefObj3 *)((RefObj3 *)0));
    }
    int n3 = ((S3_00b9bb40*)info)->f_28;
    int n4 = ((S3_00b9bb40*)info)->f_34;
    int r2 = (int)GetClassId(((int (__cdecl*)(...))&::FUN_00bef920)(n3), (int)n4);
    int n5 = 0;
    int n6 = r2;
    if (((S3_00b9bb40*)info)->f_31 != (unsigned char)n5) {
        n1 = (unsigned char)(((S3_00b9bb40*)info)->f_25 == (unsigned char)n5) + 2;
    } else {
        n1 = ((S3_00b9bb40*)info)->f_25 == (unsigned char)n5;
    }
    *(float*)&buf2[0] = *(float*)((char*)((S3_00b9bb40*)info) + 4);
    *(float*)&buf2[1] = ((S3_00b9bb40*)info)->f_8;
    *(float*)&buf2[2] = ((S3_00b9bb40*)info)->f_c;
    ((C_00b815a0_s00b9bb40*)(int)SP::PlanetModel())->FUN_00b815a0((int)&buf2[3], (int)&buf2);
    *(il2c_so3_s00b9bb40*)((char*)((S3_00b9bb40*)info) + 4) = *(il2c_so3_s00b9bb40*)&buf2[3];
    _ReadWriteBarrier();
    *(float*)&buf1[0] = ((S3_00b9bb40*)info)->f_10;
    *(float*)&buf1[1] = ((S3_00b9bb40*)info)->f_14;
    *(float*)&buf1[2] = ((S3_00b9bb40*)info)->f_18;
    *(float*)&buf1[3] = ((S3_00b9bb40*)info)->f_1c;
    int r3 = (int)FUN_00b998a0((CityInfo*)info);
    ((C_00cf9ba0_s00b9bb40*)(int)CivModeStrategy())->FUN_00cf9ba0();
    int n7 = *(int*)((char*)(int)SP::TribeRelationshipManager() + 0x2c);
    if (n7 != 1) {
        if (n7 != 2) {
            if (n2 != 1) {
                *&buf2[6] = -1;
                *(float*)&buf2[7] = 0.0f;
                *(float*)&buf2[8] = 0.0f;
                *(float*)&buf2[9] = 0.0f;
                *&buf2[10] = 0;
                *&buf2[11] = 0;
                *&buf2[12] = 0;
                *&buf2[13] = 0;
                *(float*)&buf2[14] = g_0156bfe0;
                *(float*)&buf2[15] = g_0156bfe4;
                *(float*)&buf2[16] = g_0156bfe8;
                *(float*)&buf2[17] = g_0156bfec;
                *&buf2[18] = 0;
                *&buf2[19] = r3;
                *&buf2[20] = 0;
                mig_s00b90480::FUN_00b90c50((int)(&buf2[6]));
                return;
            }
        }
    }
    *(float*)&buf2[3] = *(float*)((char*)((S3_00b9bb40*)info) + 4);
    *(float*)&buf2[4] = ((S3_00b9bb40*)info)->f_8;
    *(float*)&buf2[5] = ((S3_00b9bb40*)info)->f_c;
    S4_00b9bb40* obj2 = (S4_00b9bb40*)R_s00b9bb40::g_0167a60c;
    int n8 = ((S3_00b9bb40*)info)->f_3c;
    if (obj2 == 0) {
        C_00ae5c30_s00b9bb40* obj3 = (C_00ae5c30_s00b9bb40*)R_s00b9bb40::FUN_00f473a0(200, R_s00b9bb40::g_0145f924, obj2, obj2, obj2, obj2);
        if (obj3 != 0) {
            obj2 = obj3->FUN_00ae5c30();
        } else {
            obj2 = 0;
        }
        R_s00b9bb40::g_0167a60c = (int)obj2;
    }
    obj2->FUN_00ae49d0((int)&::mig_s00b90480::FUN_00b90c50, n8, (int)&buf2[3], n1, n6, ((S3_00b9bb40*)info), (int)&buf1, 0)->f_34 = r3;
    int n9 = 0;
    il2c_vc3_s00b9bb40* obj4 = (il2c_vc3_s00b9bb40*)(int)SP::EffectsManager();
    S5_00b9bb40* obj5 = (S5_00b9bb40*)n9;
    if (obj5 != 0) {
        il2c_vc2_s00b9bb40* rq1 = (il2c_vc2_s00b9bb40*)obj5;
        n9 = 0;
        S5_00b9bb40* obj6 = obj5;
        rq1->s1();
    }
    if ((unsigned char)obj4->s11(1958502001, 0, (int)&n9) != 0) {
        *(unsigned short*)&buf2[6] = 0;
        *(unsigned short*)((char*)&buf2[6] + 2) = 0;
        *(float*)&buf2[7] = g_0168889c;
        *(float*)&buf2[8] = g_016888a0;
        *(float*)&buf2[9] = g_016888a4;
        *(float*)&buf2[10] = 1.0f;
        ((C_0041cb40_s00b9bb40*)&buf2[11])->FUN_0041cb40((int)g_01688958);
        float f1 = *(float*)((char*)((S3_00b9bb40*)info) + 4);
        *(unsigned short*)&buf2[6] = (unsigned short)*&buf2[6] | 4;
        *(float*)&buf2[0] = f1;
        float f2 = ((S3_00b9bb40*)info)->f_8;
        int n10 = *(int*)&buf2;
        *(float*)&buf2[1] = f2;
        int n11 = *&buf2[1];
        float f3 = ((S3_00b9bb40*)info)->f_c;
        *&buf2[7] = n10;
        *&buf2[8] = n11;
        *(float*)&buf2[2] = f3;
        int n12 = *&buf2[2];
        int n13 = 1;
        *(unsigned short*)((char*)&buf2[6] + 2) = *(unsigned short*)((char*)&buf2[6] + 2) + (unsigned short)n13;
        *&buf2[9] = n12;
        memcpy((void*)&buf2[11], (void*)(int)&SP::QuaternionToMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)(&buf1[4]), *(rw::math::fpu::QuaternionTemplate<float, 0> const*)(&buf1)), 36);
        S5_00b9bb40* obj7 = (S5_00b9bb40*)n9;
        *(unsigned short*)&buf2[6] = (unsigned short)*&buf2[6] | 2;
        *(unsigned short*)((char*)&buf2[6] + 2) = *(unsigned short*)((char*)&buf2[6] + 2) + (unsigned short)n13;
        obj7->v6((int)&buf2[6]);
        int r4 = ((il2c_vc5_s00b9bb40*)n9)->s2(0);
    }
    S5_00b9bb40* obj8 = (S5_00b9bb40*)n9;
    if (obj8 != 0) {
        int r5 = obj8->v1();
    }
}

} // namespace mig_s00b9b090

// @ 0x00b9bed0
void __cdecl FUN_00b9bed0(void* arg)
{
    cGameNounManager_s00b9_bed0* nouns = (cGameNounManager_s00b9_bed0*)SP::NounManager();                      // 0xb3d300
    if (nouns == 0) return;
    VecOut<void>* data = nouns->GetGameDataVector(
        (GameDataFn)&CreateGameDataVector, &Fn_00d3d420, &FUN_00accbb0, &FUN_00b1e500,
        g_18c6d19);                                               // 0xb21340
    PtrVec<void>& tribes = data->mVec;
    int nounCount = (int)(tribes.mpEnd - tribes.mpBegin);
    cPlanetModel_s00b9_bed0* model = (cPlanetModel_s00b9_bed0*)SP::PlanetModel();                          // 0xb3d350
    if (model == 0) return;

    cArithmeticaProgram prog;
    LoadArithmeticaFile_s00b9_bed0((void*)0xa1ed6e3c, (void*)0x24a4f5a, &prog);   // 0x7f2240
    prog.Reset();                                                     // 0x7f2500
    float numTribes = ((VarMap*)&prog)->GetVar(kNumTribesNearWater);               // 0x7f2590
    float minDist   = ((VarMap*)&prog)->GetVar(kMinDistToNeighborTribe);
    float maxDist   = ((VarMap*)&prog)->GetVar(kMaxDistToNeighborTribe);
    float maxSlope  = ((VarMap*)&prog)->GetVar(kMaxTribeLocationSlope);

    cSpawner* spawner = (cSpawner*)arg;
    Range_s00b9_bed0* list = spawner->GetSpawnList();                            // 0xc71010
    void** it = list->mpBegin;
    if (nounCount > 0) ++it;
    if (it != list->mpEnd) {
        do {
            Vec3 v;
            v.x = g_starPos.x; v.y = g_starPos.y; v.z = g_starPos.z;
            bool found = false;
            int index = (int)(it - list->mpBegin);
            for (int trial = 0; trial < 500; trial++) {
                if (found) break;
                float out[3];
                float* p = model->PickPoint(out);                     // 0xb81720
                v = *(const Vec3*)p;
                bool valid = !model->IsPointRejected(&v.x);               // 0xb7e3e0
                if (numTribes > (float)index) {
                    found = valid && FUN_00b94420(arg, &v.x, kFloatMax, minDist, maxSlope);
                } else {
                    found = valid && FUN_00b94670(arg, &v.x, kFloatMax, kFloatMax, minDist, maxDist, maxSlope);
                }
            }
            if (found) {
                cSpawnHandle* h = spawner->CreateSpawn(index);        // 0xc71110
                h->SetPosition(*(const V3_*)&v.x);                                 // 0x980c20
            }
            ++it;
        } while (it != list->mpEnd);
    }

    int i = 0;
    int n = spawner->CountSpawns();                                   // 0xc71120
    if (n > 0) {
        do {
            void* const& item = list->mpBegin[i];
            _ReadWriteBarrier();
            cGameData_s00b9_bed0* d = (cGameData_s00b9_bed0*)item;
            float* p = ((::cGameData_s006e_64f0*)d)->GetPos();         // 0x6e64f0
            if (p[0] == g_starPos.x && p[1] == g_starPos.y &&
                p[2] == g_starPos.z) {
                spawner->RemoveSpawn(i);                              // 0xc71140
            } else {
                ++i;
            }
            n = spawner->CountSpawns();
        } while (i < n);
    }
    prog.Destroy();                                                   // 0x7f1d90
}

// @ 0x00b9c180
int StarTable::Find(const int* src)
{
    struct Key12 : Key8 { int m8; };
    Key12 key;
    MakeKey(&key, src);
    if (key.m0 == mSlots04[mIndex08]) {
        struct FixedVec8 { VecTemp v; int mHead; void* mBuf[8]; };
        FixedVec8 fb;
        FixedVec8 fa;
        Pair8 pair;
        fa.mHead = 0;
        fb.mHead = 0;
        fa.v.mpBegin = fa.mBuf; fa.v.mpEnd = fa.mBuf; fa.v.mpCapacity = fa.mBuf + 8;
        pair.m0 = src[0];
        pair.m4 = src[1];
        fb.v.mpBegin = fb.mBuf; fb.v.mpEnd = fb.mBuf; fb.v.mpCapacity = fb.mBuf + 8;
        ((::VecAutoRef*)&fb.v)->assign(*(const ::VecAutoRef*)&fa.v);
        *(unsigned char*)&key.m0 = 0;
        FindRecord(&key, &pair, key.m0);
        fb.v.Destroy();
        fa.v.Destroy();
    }
    return key.m0 + 8;
}

struct R_s00b9c2f0 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00b93d80(...);
    static int __cdecl FUN_00b96900(...);
    static void __cdecl FUN_00b97500(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00b9c2f0 {
    __forceinline void f_s00b9c2f0() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if ((int)*(int*)((char*)(t1069) - 4) != (int)0) {
                operator delete[]((void *)t1069);
            }
        }
    }
};
// @ 0x00b9c2f0
void Vec18_s00b9bed0::Insert(Elem18_s00b9bed0* pos, const Elem18_s00b9bed0* val) {
    int t1075, t1036, t1037, t1038, t1039, t1076, t1046, t1051, t1061, t1062, t1074;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            *(float*)t1004 = (float)(*(float*)((char*)t1004 - 24));
            ((SpVectorV*)(((int)(t1004 + 4))))->SpVectorV::SpVectorV(*(SpVectorV const*)(t1004 + (-20)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        mig_s00b97280::CopyBackward18((mig_s00b97280::Rec18_s00b97280 *)pos, (mig_s00b97280::Rec18_s00b97280 *)(t1013 + (-24)), (mig_s00b97280::Rec18_s00b97280 *)t1013);
        *(float*)(char*)pos = (float)(*(float*)pa8);
        ((Vec20B*)(((int)((int)pos + 4))))->operator=(*(Vec20B const*)(pa8 + 4));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1034 = (t1004 - *(int*)t1003) / 24;
    if (t1034 != 0) {
        t1075 = t1034 + t1034;
    } else {
        t1075 = 1;
    }
    if (t1075 != 0) {
        t1036 = t1075 + (t1075 * 2);
        t1037 = t1036 + t1036;
        t1038 = t1037 + t1037;
        t1039 = t1038 + t1038;
        t1076 = (int)R_s00b9c2f0::FUN_00f473a0(t1039, (unsigned int)((int)R_s00b9c2f0::g_013f09b4), 0, 0, (unsigned int)((int)R_s00b9c2f0::g_013ebb38), 209);
    } else {
        t1076 = 0;
    }
    t1046 = *(int*)t1003;
    t1051 = (int)FUN_00b96900((unsigned int *)t1046, (unsigned int *)pos, (unsigned int *)t1076);
    FUN_00b93d80((S_00b93d80 *)t1046, (S_00b93d80 *)pos, (S_00b93d80 *)t1076);
    if (t1051 != 0) {
        *(float*)t1051 = (float)(*(float*)(char*)val);
        ((SpVectorV*)(((int)(t1051 + 4))))->SpVectorV::SpVectorV(*(SpVectorV const*)((int)val + 4));
    }
    t1062 = t1051 + 24;
    t1061 = *(int*)((char*)t1003 + 4);
    t1074 = (int)FUN_00b96900((unsigned int *)pos, (unsigned int *)t1061, (unsigned int *)t1062);
    FUN_00b93d80((S_00b93d80 *)pos, (S_00b93d80 *)t1061, (S_00b93d80 *)t1062);
    ((il2c_m1_00b9c2f0*)t1003)->f_s00b9c2f0();
    *(int*)t1003 = t1076;
    *(int*)((char*)t1003 + 4) = t1074;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1076 + ((t1075 + (t1075 * 2)) * 8))));
}

// @ 0x00b9c250
void cSelf::FUN_00b9c250(void)
{
    int iVar3 = (int)mBegin;
    int iVar1 = (int)mEnd;
    int uVar2 = FUN_00b969a0(iVar1, iVar1, iVar3);
    F_1023030(uVar2, (int)mEnd);
    mEnd = (int*)((int)mEnd + (-((iVar1 - iVar3) / 0x14)) * 0x14);
}

struct R_s00b9c450 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00b96940(...);
    static int __cdecl FUN_00b97460(...);
    static void __cdecl FUN_00b975a0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct C_00b962d0_s00b9c450 { void FUN_00b962d0(unsigned int); };
struct il2c_m1_00b9c450 {
    __forceinline void f_s00b9c450() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                operator delete[]((void *)t1068);
            }
        }
    }
};
// @ 0x00b9c450
void Vec34_s00b9bed0::Insert(Elem34_s00b9bed0* pos, const Elem34_s00b9bed0* val) {
    int pa8;
    int t1003, t1004, t1012, t1037, t1075, t1039, t1074, t1046, t1047, t1060, t1061, t1073;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 52);
            }
        }
        if (t1004 != 0) {
            ((S97240*)t1004)->fn((unsigned int *)(((int)(t1004 + (-52)))));
        }
        t1012 = *(int*)((char*)t1003 + 4);
        mig_s00b97280::CopyBackward34((mig_s00b97280::cSpot *)pos, (mig_s00b97280::cSpot *)(t1012 + (-52)), (mig_s00b97280::cSpot *)t1012);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(float*)((char*)pos + 12) = (float)(*(float*)((char*)pa8 + 12));
        *(unsigned char*)((char*)pos + 16) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        ((C_00b962d0_s00b9c450*)(((int)((int)pos + 24))))->FUN_00b962d0((unsigned int)(pa8 + 24));
        *(int*)((char*)t1003 + 4) += 52;
        return;
    }
    t1037 = (t1004 - *(int*)t1003) / 52;
    if (t1037 != 0) {
        t1075 = t1037 + t1037;
    } else {
        t1075 = 1;
    }
    if (t1075 != 0) {
        t1039 = t1075 * 52;
        t1074 = (int)R_s00b9c450::FUN_00f473a0(t1039, (unsigned int)((int)R_s00b9c450::g_013f09b4), 0, 0, (unsigned int)((int)R_s00b9c450::g_013ebb38), 209);
    } else {
        t1074 = 0;
    }
    t1046 = *(int*)t1003;
    t1047 = (int)mig_s00b97280::CopyConstruct34((mig_s00b97280::Rec34_s00b97280 *)t1046, (mig_s00b97280::Rec34_s00b97280 *)pos, (mig_s00b97280::Rec34_s00b97280 *)t1074);
    FUN_00b96940((int)t1046, (int)pos, (int)t1074);
    if (t1047 != 0) {
        ((S97240*)t1047)->fn((unsigned int *)val);
    }
    t1061 = t1047 + 52;
    t1060 = *(int*)((char*)t1003 + 4);
    t1073 = (int)mig_s00b97280::CopyConstruct34((mig_s00b97280::Rec34_s00b97280 *)pos, (mig_s00b97280::Rec34_s00b97280 *)t1060, (mig_s00b97280::Rec34_s00b97280 *)t1061);
    FUN_00b96940((int)pos, (int)t1060, (int)t1061);
    ((il2c_m1_00b9c450*)t1003)->f_s00b9c450();
    *(int*)((char*)t1003 + 4) = t1073;
    *(int*)t1003 = t1074;
    *(int*)((char*)t1003 + 8) = ((t1075 * 52) + t1074);
}

// @ 0x00b9c5b0
__declspec(noinline) void __cdecl FUN_00b9c5b0(cSelf* p)
{
    FUN_00b9bb40((int)p->mSub30);
}

// @ 0x00b9c5c0
void cSelf::FUN_00b9c5c0(void)
{
    ((CleanupHolder*)this)->FUN_00b9a630();
    struct RefObj_s00b9c5c0 { void* vt0; int rc; };   // AutoRefCount referent header
    void* r20 = mRef20;
    if (r20 != 0) {
        RefObj_s00b9c5c0* h = (RefObj_s00b9c5c0*)r20;
        int n = (*(volatile int*)&h->rc += -1);
        if (n == 0) {
            h->rc = 1;
            _ReadWriteBarrier();
            ((void(__thiscall*)(void*, int))VF(r20, 0))(r20, 1);
        }
    }
    void* r1c = mRef1c;
    if (r1c != 0) {
        RefObj_s00b9c5c0* h = (RefObj_s00b9c5c0*)r1c;
        int n = (*(volatile int*)&h->rc += -1);
        if (n == 0) {
            h->rc = 1;
            _ReadWriteBarrier();
            ((void(__thiscall*)(void*, int))VF(r1c, 0))(r1c, 1);
        }
    }
    void* a = mArr;
    if (a != 0 && *(int*)((char*)a - 4) != 0) {
        operator delete[](a);
    }
}

// one place the spawner fills, 0x19a8 bytes
struct SpawnSite_b9c830 {
    int mPad0[2];
    cSPVector3 mPosition;                      // +0x08
    int mPad14[(0x19a8 - 0x14) / 4];
};
static inline cSPVector3 Subtract_b9c830(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}
static inline float LengthSquared_b9c830(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline float DistanceSquared_b9c830(const cSPVector3& a, const cSPVector3& b) { return LengthSquared_b9c830(Subtract_b9c830(a, b)); }

// @ 0x00b9c830
__declspec(noinline) void __cdecl FUN_00b9c830(int propList, float* pos, float maxDistSq, int propSpawns, int propArchetypes)
{
    cPlanetModel_s00b9_bed0* model = (cPlanetModel_s00b9_bed0*)SP::PlanetModel();
    eastl::vector<SpawnSite_b9c830>& fruits = *(eastl::vector<SpawnSite_b9c830>*)((char*)SP::FruitManager() + 0x1e5f0);
    int continent = model->GetContinent(pos);

    int countA = 0;
    unsigned* idsA = 0;
    if (GetPropertyAsUint32Array(propList, propSpawns, &countA, &idsA) && countA > 0) {
        for (SpawnSite_b9c830 *it = fruits.begin(), *end = fruits.end(); it != end; ++it) {
            if (maxDistSq == kFloatMax || DistanceSquared_b9c830(*(const cSPVector3*)pos, it->mPosition) < maxDistSq) {
                if (continent == model->GetContinent(&it->mPosition.x))
                    ::mig_s00b9b090::FUN_00b9b090(&it->mPosition, idsA, countA, 0, 1);
            }
        }
    }

    int countB = 0;
    unsigned* idsB = 0;
    if (GetPropertyAsUint32Array(propList, propArchetypes, &countB, &idsB) && countB > 0) {
        for (int k = 0; k < countB; k++) {
            int id = (int)idsB[k];
            int countC = 0;
            unsigned* idsC = 0;
            if (GetPropertyAsUint32Array(propList, id, &countC, &idsC) && countC > 0) {
                for (SpawnSite_b9c830 *it = fruits.begin(), *end = fruits.end(); it != end; ++it) {
                    if (maxDistSq == kFloatMax || LengthSquared_b9c830(Subtract_b9c830(*(const cSPVector3*)pos, it->mPosition)) < maxDistSq) {
                        if (continent == model->GetContinent(&it->mPosition.x))
                            ::mig_s00b9aa10::FUN_00b9aa10(&it->mPosition, idsC, countC, 0);
                    }
                }
            }
        }
    }
}

// @ 0x00b9caa0
void FUN_00b9caa0(void)
{
    NounManager_s00b9_caa0();
    IPropManager* pm = (IPropManager*)SP::PropertyManager();
    PropertyListPtr list;
    int listIdx = ((cTerrainInfo*)((SP::cTerrainEditor*)NounManager_s00b9_caa0())->GetCurrentTerrainSphere())->GetIndex() + 3;
    uint32_t listID = g_TribeSetupLists[listIdx];
    if (GetPropList(pm, listID, 0x0302a1c9, list)) {
    cPlanetModel_s00b9_caa0* planet = PlanetModel_s00b9_caa0();
    Vec3_b137d0 pos;
    bool flag;
    bool found = FUN_00b99070(&pos, &flag);
    FUN_00b992c0();
    if (found) {
        PropertyListPtr markers;
        if (pm->GetPropertyList(0x03d7f90a, 0x0302a1c9, markers)) {
            float a = 0.0f;
            float b = 0.0f;
            float c = 0.0f;
            GetFloatProperty(markers.get(), 0x24a02634, &a);
            GetFloatProperty(markers.get(), 0xcbb8d102, &b);
            GetFloatProperty(markers.get(), 0x561c98ac, &c);
            ((cCubeGrid_s00b9_caa0*)&gPlanetGrid)->FUN_00b90ea0(&pos, a, b, c);
            if (markers->HasProperty(0xbb64b481)) {
                PropertyValue* p = markers->GetPropertyObject(0xbb64b481);
                FUN_00b9aa10(&pos, PropertyItems(p), PropertyItemCount(p), 0x03d7f90a);
            }
        }
    } else {
        pos = planet->FUN_00b81720();
    }

    uint32_t g178 = g_GameModeState.Get178();
    SP::CreatePlayerTribe(&pos, g_GameModeState.Get17c(), g178, 0);

    uint32_t placed = 0;
    uint32_t effects[4] = { 0xe45c5bbb, 0x631674df, 0xf2659f20, 0x99945d8d };
    uint32_t count = 6;
    GetPropertyUInt(list.get(), 0xa6df0147, count);
    uint32_t idx = 0;
    while (placed < count) {
        if (idx >= 4)
            break;
        uint32_t id = effects[idx];
        int n = FUN_00b9b090(&pos, &id, 1, id, 1);
        if (n == 0)
            idx++;
        else
            placed += n;
    }

    bool buildPaths = SP::sAppProperties->BoolProp(0x04d8f5e6);
    uint32_t maxPaths = FUN_00ac8fa0((int*)(list.get()), 0xd914eed2, 3);
    float halfWidth = SP::GetPropertyFloat((SP::cPropertyList const*)(list.get()), 0x1d92aa9d, 1.0f) * 0.5f;
    float range = SP::GetPropertyFloat((SP::cPropertyList const*)(list.get()), 0x7f8d0f30, 250.0f);
    float rangeSq = range * range;
    float step = SP::GetPropertyFloat((SP::cPropertyList const*)(list.get()), 0x78044a34, 30.0f);
    if (buildPaths && maxPaths > 0) {
        SpatialPtrVector sites;
        sites.reserve(placed);
        GameDataPtrVector& data = NounManager_s00b9_caa0()->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                        (void*)FUN_00ace070, (void*)FUN_00b1e500,
                                                        0x036be27e)->mData;
        for (cGameData** it = data.mpBegin, **itEnd = data.mpEnd; it != itEnd; ++it) {
            if ((*it)->mDefinitionID == 0x57f09e5e) {
                SpatialPtr sp(&(*it)->mSpatial);
                sites.PushDefault(sp);
            }
        }

        DistanceLess less(pos);
        uint32_t numSites = sites.size();
        uint32_t n = eastl::min(numSites, maxPaths);
        ((void (__cdecl*)(SpatialPtr*, SpatialPtr*, SpatialPtr*, DistanceLess))&::PartialSort_b95fe0)(sites.mpBegin, sites.mpBegin + n, sites.mpEnd, less);

        cTribeModeStrategy* strategy = cTribeModeStrategy::Instance();
        strategy->mPaths.clear();
        strategy->mPaths.reserve(n);

        GridNodeVector gridPath;
        for (uint32_t i = 0; i < n; i++) {
            const Vec3_b137d0* p = sites.mpBegin[i]->GetPosition();
            float dy = pos.y;
            float dz = pos.z;
            float dx = pos.x;
            dx -= p->x;
            dy -= p->y;
            dz -= p->z;
            if (!((dx * dx + dz * dz) + dy * dy < rangeSq))
                break;
            gridPath.clear();
            Vec3_b137d0 dir = (*p - pos).Normalized();
            Vec3_b137d0 start = planet->DirectionToSurfacePosition(pos + dir * step);
            Vec3_b137d0 target = *p - dir * step;
            Vec3_b137d0 end = planet->DirectionToSurfacePosition(Vec3_b137d0(target));
            if (SP::GamePathManager()->findPath(g_1565b18, start, end, &gridPath, 0.0f, 1.0f)) {
                strategy->mPaths.PushDefault();
                TribePath& path = strategy->mPaths.back();
                path.mPoints.reserve(gridPath.size() + 1);
                path.mPoints.PushDefault(start);
                for (GridNode* g = gridPath.mpBegin, *gEnd = gridPath.mpEnd; g != gEnd; ++g) {
                    Vec3_b137d0 gp = planet->DirectionToSurfacePosition(g->mPos);
                    path.mPoints.PushDefault(gp);
                }
                FUN_00b922c0(&path, halfWidth);
            }
        }
    }

    if (list->HasProperty(0xa1d6248e)) {
        PropertyValue* p = list->GetPropertyObject(0xa1d6248e);
        FUN_00b9aa10(&pos, PropertyItems(p), PropertyItemCount(p), listID);
    }
    if (list->HasProperty(0xf7084224)) {
        PropertyValue* p = list->GetPropertyObject(0xf7084224);
        FUN_00b9b090(&pos, PropertyItems(p), PropertyItemCount(p), 0, 1);
    }

    float radiusSq = 40000.0f;
    float radius;
    if (GetPropertyFloat(list.get(), 0xf64f11be, radius))
        radiusSq = radius * radius;
    FUN_00b9c830(list.get(), &pos, radiusSq, 0x204e6edd, 0x73cc6df5);

    eastl::fixed_set_uint8 continents;
    {
        uint32_t continent = planet->GetContinent(pos);
        continents.insert(continent);
    }
    GameDataPtrVector& sites = NounManager_s00b9_caa0()->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                                (void*)FUN_00ace070, (void*)FUN_00b1e500,
                                                                0x036be27e)->mData;
    for (cGameData** it = sites.mpBegin, **itEnd = sites.mpEnd; it != itEnd; ++it) {
        cGameData* gd = *it;
        if (gd->mDefinitionID == 0x91fe517b &&
            (gd->mSubType == 0xaed08dd4 || gd->mSubType == 0xd8c67022)) {
            const Vec3_b137d0* p = gd->mSpatial.GetPosition();
            uint32_t continent = planet->GetContinent(*p);
            if (continents.find(continent) == continents.end()) {
                continents.insert(continent);
                FUN_00b9c830(list.get(), p, 3.402823466e+38F, 0x84f2454a, 0x242811c2);
            }
        }
    }
    }
}

// @ 0x00b9d640
__declspec(noinline) int FUN_00b9d640(cSpawnDefinition* def, const uint32_t& key, int* pBelow, int* pAbove)
{
    if (def->mbEnabled && def->mPlaced.find(key).mpNode == def->mPlaced.end()) {
        int placed = ((int (__cdecl*)(const Vec3_b137d0*, const uint32_t*, int, uint32_t, int))&::mig_s00b9b090::FUN_00b9b090)((const Vec3_b137d0*)def, &key, 1, key, 1);
        if (placed == 0) {
            SpawnRecord record;
            record.mbFlag = (uint8_t)placed;
            def->mPlaced.insert(key, record);
        } else {
            if (pBelow)
                *pBelow += placed;
            if (pAbove)
                *pAbove -= placed;
        }
        return placed;
    }
    return 0;
}

// @ 0x00b9d6d0
__declspec(noinline) void FUN_00b9d6d0(void* target, cSpawnPropertyList* list)
{
    float offsetX = 0.0f, offsetY = 0.0f, offsetZ = 0.0f;
    if (list) {
        GetSpawnFloat(list, 0x24a02634, offsetX);
        GetSpawnFloat(list, 0xcbb8d102, offsetY);
        GetSpawnFloat(list, 0x561c98ac, offsetZ);
    }
    ((cCubeGrid_s00b9_caa0*)&gPlanetGrid)->FUN_00b90ea0((const Vec3_b137d0*)target, offsetX, offsetY, offsetZ);

    if (list->HasProperty(0xbb64b481)) {
        PropertyValue* p = list->GetPropertyObject(0xbb64b481);
        FUN_00b9aa10((const Vec3_b137d0*)target, PropertyItems(p), PropertyItemCount(p), list->mGroupId);
    }
}

// ---- migrated from slice s00b9d820 ----
// EA allocation operators must be declared at global scope: the retail relocations name the global
// ??2@YAPAXIPBDHI0H@Z / ??_V@YAXPAX@Z, not a namespace-scoped overload.
void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473a0
namespace rw { namespace math { namespace fpu { __declspec(noalias) bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b); } } }   // 0x0041dd30
extern "C" __declspec(noalias) bool __cdecl NotEqual(const void* a, const void* b) throw(...);          // 0x0041dd90
// 0x00537dc0, defined in SPGonzago/SPBlobShadow.cpp: visible here too, as it does not keep the transform it is given.
inline __declspec(noinline) cSPTransform& cSPTransform::operator=(const cSPTransform& x)
{
    if (mFlags != x.mFlags
        || mTranslation != x.mTranslation
        || mScale != x.mScale
        || ((mFlags & kHasRotation) != 0 && NotEqual(&mRotation, &x.mRotation))) {
        ++mModificationCount;
        mFlags = x.mFlags;
        mTranslation = x.mTranslation;
        mScale = x.mScale;
        mRotation = x.mRotation;
    }
    return *this;
}

namespace mig_s00b9d820 {

struct Vec3_b137d0 {
    float x, y, z;
    Vec3_b137d0() {}
    Vec3_b137d0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3_b137d0(const Vec3_b137d0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Quaternion_s00b9d820 {
    float x, y, z, w;
    Quaternion_s00b9d820() {}
    Quaternion_s00b9d820(const Quaternion_s00b9d820& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Matrix3 {
    Vec3_b137d0 xAxis, yAxis, zAxis;
    Matrix3() {}
    Matrix3(const Matrix3& o) {
        xAxis = Vec3_b137d0(o.xAxis);
        yAxis = Vec3_b137d0(o.yAxis);
        zAxis = Vec3_b137d0(o.zAxis);
    }
};
struct ResourceKey { u32 instanceID, typeID, groupID; };

__forceinline void QuaternionToMatrix(Matrix3& m, const Quaternion_s00b9d820& q)
{
    const float& x = q.x; const float& y = q.y; const float& z = q.z; const float& w = q.w;
    float xx = x * x, yy = y * y, zz = z * z;
    float xy = y * x, xz = z * x, yz = z * y;
    float wx = w * x, wy = w * y, wz = w * z;
    m.xAxis.x = 1.0f - (zz + yy) * 2.0f; m.xAxis.y = (wz + xy) * 2.0f; m.xAxis.z = (xz - wy) * 2.0f;
    m.yAxis.x = (xy - wz) * 2.0f; m.yAxis.y = 1.0f - (zz + xx) * 2.0f; m.yAxis.z = (wx + yz) * 2.0f;
    m.zAxis.x = (wy + xz) * 2.0f; m.zAxis.y = (yz - wx) * 2.0f; m.zAxis.z = 1.0f - (yy + xx) * 2.0f;
}

struct cSPTransform_s00b9d820 {
    u16 mFlags; u16 mModificationCount;
    Vec3_b137d0 mTranslation; float mScale; Matrix3 mRotation;
    __forceinline cSPTransform_s00b9d820() : mFlags(0), mModificationCount(0), mTranslation(*(const Vec3_b137d0*)&::g_starPos),
                     mScale(1.0f), mRotation(*(const Matrix3*)&::g_identityMatrix) {}
    __forceinline void SetTranslation(const Vec3_b137d0& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
    __forceinline void SetRotation(const Quaternion_s00b9d820& q) {
        Matrix3 turned;
        QuaternionToMatrix(turned, q);
        Matrix3 m(turned);
        mRotation = m;
        mFlags |= 2;
        mModificationCount++;
    }
    __forceinline void Assign_s00b9d820(const cSPTransform_s00b9d820& x) { *(::cSPTransform*)this = *(const ::cSPTransform*)&x; }  // 0x00537dc0
};

template<class T> struct RefPtr {
    T* mp;
    __forceinline RefPtr() : mp(0) {}
    __forceinline ~RefPtr() { if (mp) mp->Release(); }
    __forceinline RefPtr& operator=(T* p) {
        if (p != mp) {
            T* const old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    __forceinline RefPtr& Cleared() { reset(); return *this; }
    __forceinline void reset() { if (mp) { T* t = mp; mp = 0; t->Release(); } }
    __forceinline T* get() const { return mp; }
    __forceinline T* operator->() const { return mp; }
    __forceinline operator bool() const { return mp != 0; }
};

struct PropertyValue { void* mpData; u32 pad04; int mnCount; u32 pad0c; u16 mnFlags; u16 mnType; };
inline int PropertyItemCount(const PropertyValue* p) { return (p->mnFlags & 0x30) ? p->mnCount : (p->mnType != 0); }
inline const void* PropertyItems(const PropertyValue* p) { return (p->mnFlags & 0x30) ? p->mpData : (p->mnType ? (const void*)p : 0); }
struct PropertyList {
    virtual int AddRef(); virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool HasProperty(u32 id); virtual void v20();
    virtual bool GetProperty(u32 id, PropertyValue*& out);
    virtual PropertyValue* GetPropertyObject(u32 id);
};
typedef RefPtr<PropertyList> PropertyListPtr;
__forceinline bool GetPropertyFloat(PropertyList* list, u32 id, float& value) {
    PropertyValue* p;
    if (list->GetProperty(id, p) && p->mnType == 0xd) {
        value = *(float*)((p->mnFlags & 0x30) ? p->mpData : p);
        return true;
    }
    return false;
}
struct IPropManager {
    virtual int AddRef(); virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(u32 instanceID, u32 groupID, PropertyListPtr& dst);
};
__forceinline IPropManager* PropertyManager() { return ((IPropManager* (__cdecl*)())&::SP::PropertyManager)(); }   // 0x0067de30
__forceinline bool GetPropertyAsKey(PropertyList* list, u32 id, ResourceKey& out) { return ((bool (__cdecl*)(void*, unsigned int, void*))&::GetPropertyAsKey_006a1250)(list, id, &out); }  // 0x006a1250
__forceinline bool GetPropList(IPropManager* pm, u32 instanceID, u32 groupID, PropertyListPtr& dst)
{ dst.reset(); return pm->GetPropertyList(instanceID, groupID, dst); }

struct ILocator {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3_b137d0* GetPosition(); virtual const Quaternion_s00b9d820* GetOrientation(); virtual void v34();
    virtual void SetPosition(const Vec3_b137d0& v); virtual void SetOrientation(const Quaternion_s00b9d820& q);
};
struct cGameData {
    virtual int AddRef(); virtual int Release(); virtual void v08(); virtual void* Cast(u32 typeID);
    u32 pad04[8];
    int mPoliticalID;       // +0x24
    u32 pad28[3];
    ILocator mLocator;      // +0x34
    u32 pad38[0x34];
    u32 mDefinitionID;      // +0x108
    u32 mNounID;            // +0x10c
    u32 mSubType;           // +0x110
    u32 mField114;          // +0x114
    __forceinline void SetEnabled(int a) { ((::SP::cHerd_s00c6_a550*)this)->SetEnabled((unsigned char)a); }  // 0x00c6ace0
    __forceinline void SpawnAnimalsIfUnderfilled() { ((::SP::cHerd_s00c6_a550*)this)->SpawnAnimalsIfUnderfilled(); }       // 0x00c6b540
};
struct GDIter {
    cGameData** mp;
    __forceinline GDIter(cGameData** p) : mp(p) {}
};

struct false_type {};
extern "C" GDIter __cdecl UninitCopyRefs_00829110(GDIter first, GDIter last, GDIter dest, false_type tag) throw(...);  // 0x00829110
struct GameDataPtrVector {
    cGameData** mpBegin; cGameData** mpEnd; cGameData** mpCapacity; const char* mpAllocName;
    static __forceinline cGameData** DoAllocate(u32 n) { if (n) return (cGameData**)operator new(n * sizeof(cGameData*), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1); else return 0; }
    GameDataPtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0), mpAllocName(0) {}
    __forceinline GameDataPtrVector(const GameDataPtrVector& x)
    {
        mpBegin = DoAllocate((x.mpEnd - x.mpBegin));
        mpEnd = mpBegin;
        mpCapacity = mpBegin + (x.mpEnd - x.mpBegin);
        false_type tag;
        const GDIter end(UninitCopyRefs_00829110(GDIter(x.mpBegin), GDIter(x.mpEnd), GDIter(mpBegin), tag));
        mpEnd = end.mp;
    }
    __forceinline ~GameDataPtrVector()
    {
        for (cGameData** p = mpBegin; p < mpEnd; ++p) if (*p) (*p)->Release();
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
struct tGameDataVector { bool mbDirty; GameDataPtrVector mData; };

template<class T, int N> struct FixedVector {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    u32 mAllocator[2]; int mBufferHeader; T mBuffer[N];
    __forceinline FixedVector() { mBufferHeader = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + N; }
    __forceinline ~FixedVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __forceinline u32 size() const { return (u32)(mpEnd - mpBegin); }
    void DoInsertValue(T* pos, const T& value);
    __forceinline void PushDefault(const T& value) {
        if (mpEnd < mpCapacity) { T* p = mpEnd++; if (p) new (p) T(value); }
        else DoInsertValue(mpEnd, value);
    }
    __forceinline void PushDefault() {
        if (mpEnd < mpCapacity) { T* p = mpEnd++; if (p) new (p) T(); }
        else DoInsertValue(mpEnd, T());
    }
    __forceinline T& back() { return mpEnd[-1]; }
    __forceinline T* erase(T* p) {
        T* const next = p + 1;
        if (next < mpEnd) memcpy(p, next, (char*)mpEnd - (char*)next);
        --mpEnd; return p;
    }
    __forceinline T* erase(T* first, T* last) {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd = mpEnd - (last - first); return first;
    }
};
typedef FixedVector<cGameData*, 32> CityVector;
struct ContinentInfo { int continent; int area; int numCities; };

struct cTribe {
    u32 pad00[0x48];
    ILocator mLocator;              // +0x120
    __forceinline void FUN_00c8e490() { ::Tribe_ReleaseRel((::Tribe*)this); }  // 0x00c8e490
    void FUN_00c8eb50(ResourceKey* key);  // 0x00c8eb50
};
struct cTerrainInfo {
    u32 pad[0x441];
    u32 mPlanetType;               // +0x1104
    u32 pad1108[0x1b];
    int mTerrainKind;              // +0x1174
    __forceinline int GetIndex() { return ((::cTerrainSphere_s00c7_5420*)this)->GetIndex(); }            // 0x00c75420
};
struct cGameNounManager {
    tGameDataVector* GetGameDataVector(void* a, void* b, void* c, void* d, u32 typeID);  // 0x00b21340
    __forceinline cTribe* GetPlayerTribe() { return (cTribe*)((const ::SP::cGameNounManager*)this)->GetPlayerTribe(); }      // 0x00bfc5f0
};
__forceinline cGameNounManager* NounManager() { return (cGameNounManager*)::SP::NounManager(); }   // 0x00b3d300

struct cPlanetModelRenderer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual int CreateModel(const cSPTransform_s00b9d820& t, PropertyList* list);  // 0x54
};
struct cPlanetModel {
    u32 pad00[9];
    cPlanetModelRenderer* mpRenderer; __forceinline cPlanetModelRenderer* GetRenderer() const { return mpRenderer; }   // +0x24
    __forceinline float FUN_ec50() { return ((::cPlanetModel_s00b7_ea80*)this)->FUN_ec50(); }   // 0x00b7ec50
    int GetContinent(const Vec3_b137d0& pos);                                                    // 0x00b88590
    int FUN_00b7ea00(int continent);                                                         // 0x00b7ea00
    __forceinline bool FindClosestWater(const Vec3_b137d0& pos, float radius, Vec3_b137d0* out) { return ((::cPlanetModel_s00b8_bb70*)this)->FindClosestWater((const ::SVector3*)&pos, radius, (::SVector3*)out); }   // 0x00b8bb70
    __forceinline Quaternion_s00b9d820 BuildSurfaceOrientation(const Vec3_b137d0& pos) { Quaternion_s00b9d820 q; ((::cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (const ::Vec3*)&pos); return q; }   // 0x00b7f190
    __forceinline Quaternion_s00b9d820 BuildSurfaceOrientationFacing_s00b9d820(const Vec3_b137d0& pos, const Vec3_b137d0& dir) { Quaternion_s00b9d820 q; ((::cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (const ::Vec3*)&pos, (const ::Vec3*)&dir); return q; }   // 0x00b7f250
    Vec3_b137d0 DirectionToSurfacePosition(const Vec3_b137d0& dir);                                 // 0x00b815a0
};
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }   // 0x00b3d350
struct cTerraformingManager { __forceinline void FUN_00bbf730(const Vec3_b137d0* pos, float radius) { ((::SimSelf_s00bb_f630*)this)->FUN_00bbf730((const int*)pos, radius); } };   // 0x00bbf730
__forceinline cTerraformingManager* TerraformingManager() { return (cTerraformingManager*)::SP::TerraformingManager(); }   // 0x00b3d430

#define VPAD4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct cCityModel;
struct cModelWorld_s00b9d820 {
    VPAD4(a) VPAD4(b) VPAD4(c) VPAD4(d) VPAD4(e) VPAD4(f) VPAD4(g) VPAD4(h)
    VPAD4(i) VPAD4(j) VPAD4(k) VPAD4(l) VPAD4(m) VPAD4(n) VPAD4(o) VPAD4(p)
    VPAD4(q) VPAD4(r) VPAD4(s) VPAD4(t) VPAD4(u) VPAD4(v) VPAD4(w)
    virtual void UpdateModel(cCityModel* model, bool flag);  // 0x170
};
struct cCityModel {
    cModelWorld_s00b9d820* mpOwner;
    u32 mFlagBits : 31;
    u32 mbOwned : 1;
    cSPTransform_s00b9d820 mTransform;
    int mnRefCount;
    __forceinline void AddRef() { mnRefCount++; }
    __forceinline void Release() { if (mnRefCount > 1) --mnRefCount; else mpOwner->UpdateModel(this, mbOwned); }
};
struct ModelPtr {
    cCityModel* mp;
    __forceinline ModelPtr(cCityModel* p) : mp(p) { if (mp) mp->AddRef(); }
    __forceinline ~ModelPtr() { if (mp) mp->Release(); }
    __forceinline cCityModel* get() const { return mp; }
    __forceinline cCityModel* operator->() const { return mp; }
    __forceinline operator cCityModel*() const { return mp; }
};
struct cCivState {
    u8 pad00[0x29]; bool mbFlag29; u8 pad2a[0xda]; cCityModel* mpModel;  // +0x104
    __forceinline ModelPtr GetModel() { return ModelPtr(mpModel); }
    void FUN_00cf8920(const Vec3_b137d0* pos);  // 0x00cf8920
    void FUN_00cf8ba0(int continent);       // 0x00cf8ba0
};
struct CityObject {
    u32 pad[0xba];
    int mModelID;   // +0x2e8
    struct Sub { u32 pad[0x2f]; int mBC; int mC0; __forceinline void SetModel(int id) { mBC = id; mC0 = 0; } };
    __forceinline Sub* FUN_00bd81f0() { return (Sub*)((::Any_s00bd_81f0*)this)->Bd81f0(); }   // 0x00bd81f0
};
struct CityInfo {
    int mPoliticalID; Vec3_b137d0 mPosition; Quaternion_s00b9d820 mOrientation;
    int mContinent; bool mbPlaced; bool mb25; u8 pad26[2];
    int mTerrainKind; u32 pad2c; bool mb30; bool mbNearWater; u8 pad32[2];
    int mStyle; u32 pad38; int mEmpireID; u32 pad40; u32 mField44;
    ResourceKey mModelKey; ResourceKey mModelKey2; u32 pad60;
    __forceinline CityInfo() { ((::Ns00ae3ed0::tMarkerNode_s00ae3ed0*)this)->InitMarkerNode(); }  // 0x00ae4230
    __forceinline explicit CityInfo(int) {}   // storage only: Init constructs it
    __forceinline const CityInfo& Init() { return *(const CityInfo*)((::Ns00ae3ed0::tMarkerNode_s00ae3ed0*)this)->InitMarkerNode(); }  // 0x00ae4230
    ~CityInfo(); // 0x00ae42a0
};
struct CityInfoVector {
    CityInfo* mpBegin; CityInfo* mpEnd; CityInfo* mpCapacity;
    __forceinline int size() const { return mpEnd - mpBegin; }
    CityInfo* erase(CityInfo* first, CityInfo* last);           // 0x00ae5d10
    void DoInsertValue(CityInfo* pos, const CityInfo& value);   // 0x00ae5d60
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void PushDefault() {
        if (mpEnd < mpCapacity) { CityInfo* p = mpEnd++; if (p) new (p) CityInfo(); }
        else { DoInsertValue(mpEnd, CityInfo(0).Init()); }
    }
    __forceinline CityInfo& back() { return mpEnd[-1]; }
};
struct SimSingleton {
    char pad00[0x14];
    CityInfoVector mCities;   // +0x14
    u32 pad20[0x23];
    int mNumPlacedCities;   // +0xac
    int mLastCityIndex;     // +0xb0
    __forceinline void ReseedTimers(Vec3_b137d0* pos) { ((::Ns00ae2e20::Sim*)this)->ReseedTimers(&pos->x); }
    struct Spawned { u32 pad[0xd]; CityObject* mpCity; }*
        FUN_00ae49d0(void* cb, int empire, const Vec3_b137d0* pos, int kind, u32 type,
                     CityInfo* info, const Quaternion_s00b9d820* orient, int flag);  // 0x00ae49d0
    __forceinline static SimSingleton* Get() {
        if (!::g_SimSingleton)
            ::g_SimSingleton = new ("Simulator/SimSingleton", 0, 0, 0, 0) ::SimSingleton();
        return reinterpret_cast<SimSingleton*>(::g_SimSingleton);
    }
};

struct NotOnContinent {
    int mContinent;
    __forceinline bool operator()(cGameData* city) const {
        return mContinent != ((cPlanetModel*)::SP::PlanetModel())->GetContinent(*city->mLocator.GetPosition());
    }
};
struct NotNearWater {
    __forceinline bool operator()(cGameData* city) const {
        Vec3_b137d0 water;
        return !((::cPlanetModel_s00b8_bb70*)::SP::PlanetModel())->FindClosestWater((const ::SVector3*)city->mLocator.GetPosition(), 70.0f, (::SVector3*)&water);
    }
};
__forceinline cGameData** FUN_00b909a0(cGameData** first, cGameData** last, cGameData** dest, NotOnContinent pred) { return ((cGameData** (__cdecl*)(cGameData**, cGameData**, cGameData**, NotOnContinent))&::mig_s00b90480::FUN_00b909a0)(first, last, dest, pred); }   // 0x00b909a0
__forceinline cGameData** FUN_00b93ba0(cGameData** first, cGameData** last, NotNearWater pred) { return ((cGameData** (__cdecl*)(cGameData**, cGameData**, NotNearWater))&::FUN_00b93ba0)(first, last, pred); }   // 0x00b93ba0
__forceinline cGameData** FUN_00b93bf0(cGameData** first, cGameData** last, cGameData** dest, NotNearWater pred) { return ((cGameData** (__cdecl*)(cGameData**, cGameData**, cGameData**, NotNearWater))&::FUN_00b93bf0)(first, last, dest, pred); }   // 0x00b93bf0
__forceinline cGameData** RemoveIf(cGameData** first, cGameData** last, NotOnContinent pred) {
    while (first != last && !pred(*first)) ++first;
    if (first != last) { cGameData** i = first; first = FUN_00b909a0(++i, last, first, pred); }
    return first;
}
__forceinline cGameData** RemoveIf(cGameData** first, cGameData** last, NotNearWater pred) {
    first = FUN_00b93ba0(first, last, pred);
    if (first != last) { cGameData** i = first; return FUN_00b93bf0(++i, last, first, pred); }
    return first;
}
__forceinline void CubeFaceCoords(const Vec3_b137d0& p, float half, int& u, int& v) {
    float ax = fabsf(p.x);
    float ay = fabsf(p.y);
    float az = fabsf(p.z);
    if (az >= ax && az >= ay) {
        u = SseTruncToInt((p.x / p.z + 1.0f) * half);
        v = SseTruncToInt((p.y / az + 1.0f) * half);
    } else if (ay >= ax) {
        u = SseTruncToInt((p.z / p.y + 1.0f) * half);
        v = SseTruncToInt((p.x / ay + 1.0f) * half);
    } else {
        u = SseTruncToInt((p.y / p.x + 1.0f) * half);
        v = SseTruncToInt((p.z / ax + 1.0f) * half);
    }
}
struct cEditorList { u32 pad[0x1c]; struct Node { Node* mpNext; Node* mpPrev; } mList; };
extern cEditorList* g_015fd928;   // 0x015fd928
struct RandomLCG {
    __forceinline u32 RandomUint32Uniform(u32 limit) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(limit); }   // 0x00a68fb0
};
struct cArithmeticaProgram {
    int mStorage[0x25];
    cArithmeticaProgram();   // 0x007f1e60
    ~cArithmeticaProgram();  // 0x007f1d90
    __forceinline void SetVar(const char* name, float value) { ((::VarMap_s00b2f870*)this)->SetVar((char const *)name, value); }   // 0x007f25c0
    void Run();                                   // 0x007f2500
    __forceinline float GetVar(const char* name) { return ((::VarMap_s00b2f870*)this)->GetVar((char const *)name); }               // 0x007f2590
};
void LoadArithmeticaFile(u32 instanceID, u32 groupID, cArithmeticaProgram* program);  // 0x007f2240
using ::FUN_00bfb8f0; using ::mig_s00b99070::FUN_00b992c0; using ::mig_s00b99070::FUN_00b99760;
__forceinline void FUN_00b99530(u8 a, const u32* ids, int count) { ((void (__cdecl*)(u8, const u32*, int))&::mig_s00b99070::FUN_00b99530)(a, ids, count); }
__forceinline void FUN_00b9d6d0(const Vec3_b137d0* pos, PropertyList* list) { ((void (__cdecl*)(const Vec3_b137d0*, PropertyList*))&::FUN_00b9d6d0)(pos, list); }
__forceinline void FUN_00b9a8d0(cGameData* city, bool npc) { ((void (__cdecl*)(cGameData*, bool))&::FUN_00b9a8d0)(city, npc); }
struct cTerrainCameraController_b137d0;  // 0x00b13bb0
__forceinline void FUN_00b931c0(cGameData* noun, int a, int b) { ::FUN_00b931c0((void*)noun, a, b); }   // 0x00b931c0
__forceinline float FUN_00b93dc0(u32 typeID, int kind) { return ::FUN_00b93dc0((void*)typeID, kind); } __forceinline void FUN_00b932a0(Vec3_b137d0* pos, Quaternion_s00b9d820* orient, float offset) { ((void (__cdecl*)(Vec3_b137d0*, Quaternion_s00b9d820*, float))&::FUN_00b932a0)(pos, orient, offset); }
__forceinline cTerrainCameraController_b137d0* ActiveGameCamera() { return ((cTerrainCameraController_b137d0* (__cdecl*)())&::SP::ActiveGameCamera)(); }  // 0x00b3d280
extern "C" void FUN_00cd7d10();
extern "C" void FUN_00acdff0();

// @ 0x00b9d820
void FUN_00b9d820(void)
{
    cGameNounManager* nm = (cGameNounManager*)::SP::NounManager();
    IPropManager* pm = ((IPropManager* (__cdecl*)())&::SP::PropertyManager)();
    FUN_00bfb8f0();
    SimSingleton::Get()->mCities.clear();

    cArithmeticaProgram program;
    LoadArithmeticaFile(0x18657795, 0x024a4f5a, &program);
    cPlanetModel* planet = (cPlanetModel*)::SP::PlanetModel();
    ((::VarMap_s00b2f870*)&program)->SetVar("water_fraction", ((::cPlanetModel_s00b7_ea80*)planet)->FUN_ec50());
    program.Run();
    int numCities = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("num_cities"));
    int numNpcCities = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("num_npc_cities_on_player_continent"));
    g_PopulationMin = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("population_min"));
    g_PopulationMax = SseTruncToInt(((::VarMap_s00b2f870*)&program)->GetVar("population_max"));
    g_WealthMin = ((::VarMap_s00b2f870*)&program)->GetVar("wealth_min");
    g_WealthMax = ((::VarMap_s00b2f870*)&program)->GetVar("wealth_max");

    bool fromTribe = ((cCivState*)::CivModeStrategy())->mbFlag29;
    FUN_00b992c0();

    PropertyListPtr capitalEffects;
    PropertyListPtr cityEffects;
    pm->GetPropertyList(0xd90671c3, 0x0302a1c9, capitalEffects);
    pm->GetPropertyList(0x5e1cef75, 0x0302a1c9, cityEffects.Cleared());
    int playerContinent = -1;
    Vec3_b137d0 capitalPos = *(const Vec3_b137d0*)&::g_starPos;
    RefPtr<cGameData> closestSite;

    CityVector cities;
    CityVector npcCandidates;
    FixedVector<Vec3_b137d0, 32> sitePositions;

    if (fromTribe) {
        capitalPos = *((cTribe*)::SP::NounManager()->GetPlayerTribe())->mLocator.GetPosition();
        playerContinent = planet->GetContinent(capitalPos);
        ::FUN_00b9d6d0((void*)&capitalPos, (cSpawnPropertyList*)capitalEffects.get());
        ::Tribe_ReleaseRel((::Tribe*)::SP::NounManager()->GetPlayerTribe());
        float bestDist = 3.402823466e+38F;
        const GameDataPtrVector& sites = nm->GetGameDataVector((void*)FUN_00cd7d10, (void*)Fn_00d3d420,
                                             (void*)FUN_00ace070, (void*)FUN_00b1e500, 0x36be27e)->mData;
        for (cGameData **it = sites.mpBegin, **const end = sites.mpEnd; it != end; ++it) {
            cGameData* site = *it;
            if (site->mDefinitionID == 0x91fe517b &&
                (site->mSubType == 0xd8c67022 || site->mSubType == 0xaed08dd4)) {
                const Vec3_b137d0* p = site->mLocator.GetPosition();
                float dx = p->x - capitalPos.x;
                float dy = p->y - capitalPos.y;
                float dz = p->z - capitalPos.z;
                float d = dz * dz + dy * dy + dx * dx;
                if (d < bestDist) { bestDist = d; closestSite = site; }
            }
        }
    }

    {
        GameDataPtrVector sites(nm->GetGameDataVector((void*)FUN_00cd7d10, (void*)Fn_00d3d420,
                                   (void*)FUN_00ace070, (void*)FUN_00b1e500, 0x36be27e)->mData);
        for (cGameData **it = sites.mpBegin, **const end = sites.mpEnd; it != end; ++it) {
            cGameData* site = *it;
            if (site->mDefinitionID == 0x91fe517b &&
                (site->mSubType == 0xd8c67022 || site->mSubType == 0xaed08dd4)) {
                if (site != closestSite.get()) {
                    ILocator* loc = &site->mLocator;
                    const Vec3_b137d0& p = *loc->GetPosition();
                    float half = (float)::gPlanetGrid.mN * 0.5f;
                    int u, v;
                    CubeFaceCoords(p, half, u, v);
                    const Quaternion_s00b9d820* orient = loc->GetOrientation();
                    const Vec3_b137d0* pos = loc->GetPosition();
                    cGameData* noun = (cGameData*)((::SP::cGameNounManager*)NounManager())->CreateNoun((::EA::COM::ClassId)0x36be27e);
                    cGameData* city = noun ? (cGameData*)noun->Cast(0x036be278) : 0;
                    city->mDefinitionID = 0;
                    city->mField114 = 0;
                    city->mNounID = 0x36be27e;
                    city->mSubType = 0xd18d25cd;
                    city->mLocator.SetPosition(*pos);
                    city->mLocator.SetOrientation(*orient);
                    city->mDefinitionID = 0xd18d25cd;
                    ::FUN_00b931c0((void*)city, -1, -1);
                    {
                        cGameData* made = city;
                        cities.PushDefault(made);
                        npcCandidates.PushDefault(made);
                    }
                    if (site->mSubType == 0xd8c67022)
                        playerContinent = planet->GetContinent(*site->mLocator.GetPosition());
                }
                sitePositions.PushDefault(*site->mLocator.GetPosition());
            }
        }
    }

    nm->GetGameDataVector((void*)FUN_00cd7d10, (void*)Fn_00d3d420, (void*)FUN_00acdff0,
                          (void*)FUN_00b1e500, 0x018c43e8);

    cGameData* capital = 0;
    if (!fromTribe) {
        NotOnContinent onContinent;
        onContinent.mContinent = playerContinent;
        cities.erase(RemoveIf(cities.mpBegin, cities.mpEnd, onContinent), cities.mpEnd);
        if (((::cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->GetIndex() <= 0)
        {
            NotNearWater notNearWater;
            cities.erase(RemoveIf(cities.mpBegin, cities.mpEnd, notNearWater), cities.mpEnd);
        }

        int index = SP::sAppProperties->GetIntProperty(0x0508662a);
        if (index < 0 || index >= (int)cities.size())
            index = ((::EA::Random::RandomLinearCongruential*)&::gCityRandom)->RandomUint32Uniform(cities.size());
        capital = cities.mpBegin[index];
        capitalPos = *capital->mLocator.GetPosition();
        playerContinent = planet->GetContinent(capitalPos);
        ::FUN_00b9d6d0((void*)&capitalPos, (cSpawnPropertyList*)capitalEffects.get());
        for (u32 i = 0; i < npcCandidates.size(); ++i) {
            if (npcCandidates.mpBegin[i] == capital) {
                npcCandidates.mpBegin[i] = npcCandidates.mpBegin[npcCandidates.size() - 1];
                npcCandidates.mpEnd--;
                break;
            }
        }
    }

    SimSingleton::Get()->mCities.PushDefault();
    CityInfo& capitalInfo = SimSingleton::Get()->mCities.back();
    capitalInfo.mPoliticalID = fromTribe ? -1 : capital->mPoliticalID;
    capitalInfo.mContinent = playerContinent;
    capitalInfo.mbPlaced = true;
    capitalInfo.mb25 = false;
    capitalInfo.mb30 = true;
    Vec3_b137d0 water;
    capitalInfo.mbNearWater = ((::cPlanetModel_s00b8_bb70*)::SP::PlanetModel())->FindClosestWater((const ::SVector3*)&capitalPos, 70.0f, (::SVector3*)&water);
    capitalInfo.mStyle = ((::EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(3);
    capitalInfo.mEmpireID = ((::SP::cGameNounManager*)nm)->GetPlayerPoliticalID();
    if (fromTribe) {
        ((::Req*)&capitalInfo)->FUN_00ae38f0((::RefObj3*)::SP::NounManager()->GetPlayerTribe());
        ResourceKey tribeKey = { 0, 0, 0 };
        ((cTribe*)::SP::NounManager()->GetPlayerTribe())->FUN_00c8eb50(&tribeKey);
        u32 planetType = ((cTerrainInfo*)((SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->mPlanetType;
        if (planetType != 0xc2ca9495)
            capitalInfo.mTerrainKind = (planetType == 0x60a78928) ? 2 : 0;
        else
            capitalInfo.mTerrainKind = 1;
    } else {
        const cTerrainInfo* const sphere = (cTerrainInfo*)((SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
        int kind = 0;
        switch (sphere->mTerrainKind) {
        case 0: kind = 0; break; case 1: kind = 2; break; case 2: kind = 1; break;
        }
        capitalInfo.mTerrainKind = kind;
    }

    if (npcCandidates.size() < (u32)numCities) numCities = npcCandidates.size();
    u32 remaining = numCities - 1;
    ShuffleSlots((int *)npcCandidates.mpBegin, (int *)npcCandidates.mpEnd, (RandomLCG*)&::gCityRandom);

    FixedVector<ContinentInfo, 8> continents;
    for (cGameData **it = npcCandidates.mpBegin, **const end = npcCandidates.mpEnd; it != end; ++it) {
        int c = planet->GetContinent(*(*it)->mLocator.GetPosition());
        ContinentInfo* e = continents.mpBegin;
        for (; e < continents.mpEnd; ++e) if (e->continent == c) break;
        if (e == continents.mpEnd) {
            continents.PushDefault();
            ContinentInfo& info = continents.back();
            info.continent = c;
            info.numCities = (c == playerContinent);
            info.area = planet->FUN_00b7ea00(c);
        }
    }

    int npcLeft = numNpcCities;
    for (cGameData** it = npcCandidates.mpBegin; it != npcCandidates.mpEnd; ) {
        cGameData* city = *it;
        ILocator* loc = &city->mLocator;
        if (playerContinent == planet->GetContinent(*loc->GetPosition())) {
            ::FUN_00b9d6d0((void*)loc->GetPosition(), (cSpawnPropertyList*)cityEffects.get());
            ((void (__cdecl*)(cGameData*, bool))&::FUN_00b9a8d0)(city, true);
            remaining--;
            npcCandidates.erase(it);
            if (--npcLeft == 0) break;
        } else {
            ++it;
        }
    }

    ContinentInfo* const lastContinent = continents.mpEnd;
    for (ContinentInfo* e = continents.mpBegin; e != lastContinent; ++e) {
        int c = e->continent;
        if (c == playerContinent) continue;
        for (cGameData** it = npcCandidates.mpBegin; it != npcCandidates.mpEnd; ++it) {
            cGameData* city = *it;
            ILocator* loc = &city->mLocator;
            if (c == planet->GetContinent(*loc->GetPosition()) &&
                ((::cPlanetModel_s00b8_bb70*)::SP::PlanetModel())->FindClosestWater((const ::SVector3*)loc->GetPosition(), 70.0f, (::SVector3*)&water)) {
                ::FUN_00b9d6d0((void*)city->mLocator.GetPosition(), (cSpawnPropertyList*)cityEffects.get());
                ((void (__cdecl*)(cGameData*, bool))&::FUN_00b9a8d0)(city, false);
                remaining--;
                npcCandidates.erase(it);
                e->numCities += 1;
                break;
            }
        }
    }

    if (remaining > 0) {
        u32 n = remaining;
        ContinentInfo* bestInfo;
        do {
            int best = -1;
            int bestRatio = 0;
            for (ContinentInfo* e = continents.mpBegin; e != lastContinent; ++e) {
                int c = e->continent;
                if (c != playerContinent) {
                    int ratio = e->area / e->numCities;
                    if (ratio > bestRatio) { bestRatio = ratio; best = c; bestInfo = e; }
                }
            }
            for (cGameData** it = npcCandidates.mpBegin; it != npcCandidates.mpEnd; ++it) {
                cGameData* city = *it;
                if (best == planet->GetContinent(*city->mLocator.GetPosition())) {
                    ::FUN_00b9d6d0((void*)city->mLocator.GetPosition(), (cSpawnPropertyList*)cityEffects.get());
                    ((void (__cdecl*)(cGameData*, bool))&::FUN_00b9a8d0)(city, false);
                    remaining--;
                    npcCandidates.erase(it);
                    bestInfo->numCities += 1;
                    break;
                }
            }
        } while (--n != 0);
    }

    CityInfo& first = *SimSingleton::Get()->mCities.mpBegin;
    const u32 firstTerrain = first.mTerrainKind;
    const int firstStyle = first.mStyle;
    u32 capitalType = GetClassId(((u32 (__cdecl*)(u32))&::FUN_00bef920)(firstTerrain), firstStyle);
    int capitalKind = first.mbNearWater ? (first.mb25 ? 2 : 3) : (first.mb25 ? 0 : 1);
    first.mField44 = 0x053dbcf1;
    if (fromTribe == true && (g_015fd928 == 0 || g_015fd928->mList.mpNext == &g_015fd928->mList)) {
        cCityModel* model = ((cCivState*)::CivModeStrategy())->GetModel().get();
        cSPTransform_s00b9d820 transform;
        Quaternion_s00b9d820 q;
        ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (const ::Vec3*)&capitalPos);
        transform.SetTranslation(capitalPos);
        transform.SetRotation(q);
        model->mTransform.Assign_s00b9d820(transform);
    }

    numCities -= remaining;
    SimSingleton::Get()->mNumPlacedCities = numCities;
    capitalPos = ((cPlanetModel*)::SP::PlanetModel())->DirectionToSurfacePosition(capitalPos);
    Quaternion_s00b9d820 capitalOrient;
    ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)&capitalOrient, (const ::Vec3*)&capitalPos, (const ::Vec3*)&(const Vec3_b137d0&)((Vec3_b137d0 (__cdecl*)(const Vec3_b137d0&))&::FUN_00bd8750)(capitalPos));
    if (first.mbNearWater == 1)
        ((void (__cdecl*)(Vec3_b137d0*, Quaternion_s00b9d820*, float))&::FUN_00b932a0)(&capitalPos, &capitalOrient, ::FUN_00b93dc0((void*)capitalType, capitalKind));
    CityObject* capitalCity = (mig_s00b9d820::CityObject *)(CreateCivCity((Req *)&first, (cSPVector3 *)&capitalPos, (Quat *)&capitalOrient));
    int empire = first.mEmpireID;
    SimSingleton::Get()->FUN_00ae49d0((void*)&::mig_s00b90480::FUN_00b90c50, empire, &capitalPos, capitalKind,
                                                    capitalType, &first, &capitalOrient, 1)->mpCity = capitalCity;
    const int lastCity = SimSingleton::Get()->mCities.size() - 1;
    SimSingleton::Get()->mLastCityIndex = lastCity;
    ((cCivState*)::CivModeStrategy())->FUN_00cf8920(&capitalPos);
    ((cCivState*)::CivModeStrategy())->FUN_00cf8ba0(playerContinent);
    ((::Ns00ae2e20::Sim*)SimSingleton::Get())->ReseedTimers(&capitalPos.x);

    int count = SimSingleton::Get()->mCities.size();
    for (int i = 0; i < count; ++i) {
        CityInfo& info = SimSingleton::Get()->mCities.mpBegin[i];
        if (!info.mbPlaced) {
            const u32 terrainKind = info.mTerrainKind;
            const u32 terrain = ((u32 (__cdecl*)(u32))&::FUN_00bef920)(terrainKind);
            const int style = info.mStyle;
            u32 typeID = GetClassId(terrain, style);
            int kind = info.mb25 ? (info.mbNearWater ? 2 : 0) : (info.mbNearWater ? 3 : 1);
            PropertyListPtr cityList;
            if (((IPropManager* (__cdecl*)())&::SP::PropertyManager)()->GetPropertyList(typeID, 0x02e4b4cc, cityList.Cleared())) {
                ResourceKey key = { 0, 0, 0 };
                switch (kind) {
                case 0: ((bool (__cdecl*)(void*, u32, void*))&::GetPropertyAsKey_006a1250)(cityList.get(), 0x044449ba, &key); break;
                case 1: ((bool (__cdecl*)(void*, u32, void*))&::GetPropertyAsKey_006a1250)(cityList.get(), 0x044449bb, &key); break;
                case 2: ((bool (__cdecl*)(void*, u32, void*))&::GetPropertyAsKey_006a1250)(cityList.get(), 0x044449bc, &key); break;
                case 3: ((bool (__cdecl*)(void*, u32, void*))&::GetPropertyAsKey_006a1250)(cityList.get(), 0x044449bd, &key); break;
                }
                key.groupID = 0x40828100;
                PropertyListPtr modelList;
                if (((IPropManager* (__cdecl*)())&::SP::PropertyManager)()->GetPropertyList(key.instanceID, key.groupID, modelList.Cleared())) {
                    info.mModelKey = key;
                    ResourceKey key2 = { 0, 0, 0 };
                    if (((bool (__cdecl*)(void*, u32, void*))&::GetPropertyAsKey_006a1250)(modelList.get(), 0x03abc381, &key2))
                        info.mModelKey2 = key2;

                    cSPTransform_s00b9d820 transform;
                    const u32 placeholderID = info.mPoliticalID;
                    Vec3_b137d0 pos = *((cGameData* (__cdecl*)(u32))&::mig_s00b99070::FindPlaceholder)(placeholderID)->mLocator.GetPosition();
                    pos = ((cPlanetModel*)::SP::PlanetModel())->DirectionToSurfacePosition(pos);
                    Quaternion_s00b9d820 orient;
                    ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)&orient, (const ::Vec3*)&pos, (const ::Vec3*)&(const Vec3_b137d0&)((Vec3_b137d0 (__cdecl*)(const Vec3_b137d0&))&::FUN_00bd8750)(pos));
                    if (info.mbNearWater == 1)
                        ((void (__cdecl*)(Vec3_b137d0*, Quaternion_s00b9d820*, float))&::FUN_00b932a0)(&pos, &orient, ::FUN_00b93dc0((void*)typeID, kind));
                    transform.SetTranslation(pos);
                    transform.SetRotation(orient);

                    PropertyListPtr footprint;
                    if (((IPropManager* (__cdecl*)())&::SP::PropertyManager)()->GetPropertyList(((u32 (__cdecl*)(int))&::FUN_00bebd00)(kind), key.groupID, footprint.Cleared())) {
                        capitalCity->mModelID = ((cPlanetModel*)::SP::PlanetModel())->GetRenderer()->CreateModel(transform, footprint.get());
                        if (((CityObject::Sub*)((::Any_s00bd_81f0*)capitalCity)->Bd81f0())) {
                            ((CityObject::Sub*)((::Any_s00bd_81f0*)capitalCity)->Bd81f0())->SetModel(capitalCity->mModelID);
                        }
                    }
                    float innerRadius = 66.0f;
                    float outerRadius = 48.0f;
                    if (modelList) GetPropertyFloat(modelList.get(), 0x04408ed7, innerRadius);
                    if (modelList) GetPropertyFloat(modelList.get(), 0x05d52e51, outerRadius);
                    ((::SimSelf_s00bb_f630*)::SP::TerraformingManager())->FUN_00bbf730((const int*)&pos, outerRadius + innerRadius);
                    info.mPosition = Vec3_b137d0(pos);
                    info.mOrientation = Quaternion_s00b9d820(orient);
                }
            }
        }
    }

    FUN_00b99760();
    u32 siteEffect = 0x05f4af23;
    for (Vec3_b137d0 *p = sitePositions.mpBegin, *const end = sitePositions.mpEnd; p != end; ++p)
        ((void (__cdecl*)(const Vec3_b137d0*, const u32*, int, int, int))&::mig_s00b9b090::FUN_00b9b090)(p, &siteEffect, 1, 0, 1);

    const GameDataPtrVector& sites = nm->GetGameDataVector((void*)FUN_00cd7d10, (void*)Fn_00d3d420,
                                         (void*)FUN_00ace070, (void*)FUN_00b1e500, 0x36be27e)->mData;
    for (cGameData **it = sites.mpBegin, **const end = sites.mpEnd; it != end; ++it) {
        cGameData* site = *it;
        if (site->mDefinitionID == 0x57f09e5e)
            ((void (__cdecl*)(const Vec3_b137d0*, u32, u8, int))&::FUN_00b94150)(site->mLocator.GetPosition(), (*(RandomLCG*)&SP::sMathRandom).RandomUint32Uniform(3), 0, 0);
    }

    PropertyListPtr startEffects;
    if (pm->GetPropertyList(0x3bce99e9, 0x0302a1c9, startEffects)) {
        u32 id = fromTribe ? 0xbef97d11 : 0xf7084224;
        if (startEffects->HasProperty(id)) {
            PropertyValue* p = startEffects->GetPropertyObject(id);
            ((void (__cdecl*)(const Vec3_b137d0*, const u32*, int, int, int))&::mig_s00b9b090::FUN_00b9b090)(&capitalPos, (const u32*)PropertyItems(p), PropertyItemCount(p), 0, 1);
        }
        if (startEffects->HasProperty(0xa1d6248e)) {
            PropertyValue* p = startEffects->GetPropertyObject(0xa1d6248e);
            ((void (__cdecl*)(const Vec3_b137d0*, const u32*, int, u32))&::mig_s00b9aa10::FUN_00b9aa10)(&capitalPos, (const u32*)PropertyItems(p), PropertyItemCount(p), 0x3bce99e9);
        }
    }

    u32 cityNoun = 0x01be418e;
    ((void (__cdecl*)(u8, const u32*, int))&::mig_s00b99070::FUN_00b99530)(1, &cityNoun, 1);
    const GameDataPtrVector& cityNouns = nm->GetGameDataVector((void*)&::CreateGameDataVector, (void*)Fn_00d3d420,
                                             (void*)&::FUN_00accc30, (void*)FUN_00b1e500, 0x01be418e)->mData;
    for (cGameData **it = cityNouns.mpBegin, **const end = cityNouns.mpEnd; it != end; ++it) {
        cGameData* c = *it;
        ((::SP::cHerd_s00c6_a550*)c)->SetEnabled((unsigned char)1);
        ((::SP::cHerd_s00c6_a550*)c)->SpawnAnimalsIfUnderfilled();
    }
    if (((cTerrainCameraController_b137d0* (__cdecl*)())&::SP::ActiveGameCamera)())
        ((::cTerrainCameraController_b137d0*)((cTerrainCameraController_b137d0* (__cdecl*)())&::SP::ActiveGameCamera)())->FUN_00b13bb0((::Quat_b137d0*)&capitalPos, 0);
}

} // namespace mig_s00b9d820

// ---- migrated from slice s00b9f9b0 ----
namespace mig_s00b9f9b0 {

// ---- support for b9f9b0 (star registration through SimSingleton) ----
struct Vector4_f9b0 {
    float x, y, z, w;
    Vector4_f9b0(const Vector4_f9b0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct VBase_f9b0 {
    virtual void* v00(); virtual void* v04(); virtual void* v08(); virtual void* v0c();
    virtual void* v10(); virtual void* v14(); virtual void* v18(); virtual void* v1c();
    virtual void* v20(); virtual void* v24(); virtual void* v28();
    virtual void* v2c();
    virtual Vector4_f9b0* v30(void* a);
};
struct cEmpireRef_f9b0 {
    virtual void* v00(); virtual void* v04(); virtual void* v08(); virtual void* v0c();
    virtual void* v10(); virtual void* v14(); virtual void* v18(); virtual void* v1c();
    virtual void* v20(); virtual void* v24(); virtual void* v28(); virtual void* v2c();
    virtual void* v30(); virtual void* v34(); virtual void* v38(); virtual void* v3c();
    virtual void* v40(); virtual void* v44(); virtual void* v48();
    virtual unsigned GetEmpireID();         // slot 0x4c
};
struct Base120_f9b0 { virtual void b0(); char mPad[0x11c]; };
struct Mgr_f9b0 : Base120_f9b0, VBase_f9b0 {};
struct SimCtx_f9b0 {
    int         mPad0[15];   // +0x00
    void*       mp3C;        // +0x3c
    int         mPad40[38];  // +0x40
    cEmpireRef_f9b0 mEmpire; // +0xd4
    int         mPadD8[25];  // +0xd8
    int         mPlanetId;   // +0x13c
    Mgr_f9b0* getMgr();
};
struct SimSingleton_f9b0 {
    char mPad[0xc8];
    SimSingleton_f9b0();
    void reg(void* fn, void* a, void* b, Vector4_f9b0 v);
};
static inline SimSingleton_f9b0* GetSimSingletonWith_f9b0(void*& outCtx, SimCtx_f9b0* p)
{
    outCtx = p->mp3C;
    if (!::g_SimSingleton)
        ::g_SimSingleton = (::SimSingleton*)new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton_f9b0();
    return (SimSingleton_f9b0*)::g_SimSingleton;
}


// @ 0x00b9f9b0
void FUN_00b9f9b0(SimCtx_f9b0* p)
{
    Mgr_f9b0* m = p->getMgr();
    __assume(m != 0);
    VBase_f9b0& vp = *m;
    void* ctx;
    GetSimSingletonWith_f9b0(ctx, p)->reg((void*)&::FUN_00b9c5b0, ctx, vp.v2c(), *vp.v30(p));
}


struct cArithmeticaProgram_fa40
{
    int   mStorage[0x25];
    void  Destroy();                           // 0x007f1d90
    void  ArithReset();                        // 0x007f2500
    __forceinline void SetVar(const char* name, float v) { ((::VarMap_s00b2f870*)this)->SetVar((char const *)name, v); }   // 0x007f25c0
    __forceinline float GetVar(const char* name) { return ((::VarMap_s00b2f870*)this)->GetVar((char const *)name); }            // 0x007f2590
};
bool __cdecl LoadArithmeticaFile_fa40(unsigned a, unsigned b, cArithmeticaProgram_fa40* p); // 0x007f2240

struct cTerrainInfo_fa40
{
    virtual void* v00(); virtual void* v04(); virtual void* v08();
    virtual float* GetTerrain();              // slot 0x0c
    virtual void* v10(); virtual void* v14(); virtual void* v18(); virtual void* v1c();
    virtual void* v20(); virtual void* v24(); virtual void* v28(); virtual void* v2c();
    virtual void* v30(); virtual void* v34(); virtual void* v38(); virtual void* v3c();
    virtual void* v40(); virtual void* v44(); virtual void* v48(); virtual void* v4c();
    virtual void* v50();
    virtual void  ApplySurfaceDetail(void* placement, void* prop);   // slot 0x54
};
struct cPlanetModel_fa40
{
    int          mPad0[9];     // +0x00
    cTerrainInfo_fa40* mpTerrain;   // +0x24
    int          mPad28[15];   // +0x28
    int          mEmpireIndex; // +0x64
    __forceinline float water_fraction() { return ((::cPlanetModel_s00b7_ea80*)this)->FUN_ec50(); }   // 0x00b7ec50
    __forceinline bool FindClosestWater(float* pos, float radius, void* out) { return ((::cPlanetModel_s00b8_bb70*)this)->FindClosestWater((const ::SVector3*)pos, radius, (::SVector3*)out); }   // 0x00b8bb70
    void  BuildSurfaceOrientation2(float* rotation, float* quat, float* scale); // 0x00b7f250
};

struct ChildVec_fa40
{
    int* mpBegin;      // +0x00
    int* mpEnd;        // +0x04
    unsigned size() { return (unsigned)((char*)mpEnd - (char*)mpBegin) >> 2; }
};
struct iSurfaceShape_fa40
{
    virtual void*  v00(); virtual void*  v04(); virtual void*  v08(); virtual void*  v0c();
    virtual void*  v10(); virtual void*  v14(); virtual void*  v18(); virtual void*  v1c();
    virtual void*  v20(); virtual void*  v24(); virtual void*  v28();
    virtual float* GetPosition();             // slot 0x2c
    virtual unsigned GetSurfaceID();          // slot 0x30
};
struct StarRec_fa40
{
    int            mPad0[13];   // +0x00
    iSurfaceShape_fa40  mShape;      // +0x34 (embedded sub-object; its vtable is at +0x34)
    int            mPad38[1];   // +0x38
    ChildVec_fa40  mChildren;   // +0x3c
    int            mPad44[49];  // +0x44
    int            mType;       // +0x108
    int            mPad10C;     // +0x10c
    int            mSubType;    // +0x110
};
struct GameData_fa40
{
    int       mPad0;
    StarRec_fa40** mpBegin;      // +0x04
    StarRec_fa40** mpEnd;        // +0x08
    int       mPadC;
    void*     mpExtra;      // +0x10
};
struct cGameNounManager_fa40
{
    GameData_fa40* GetGameDataVector(int a1, int a2, int a3, int a4, int a5);  // 0x00b21340
    void      RemoveNounsOfType(int type);                                // 0x00b22650
};
struct iRefCounted_fa40
{
    virtual void* v00();
    virtual void  Release();                   // slot 0x04
};

__forceinline void FUN_00b96130_fa40(StarRec_fa40** a, StarRec_fa40** b, void* pos) { ((void (__cdecl*)(StarRec_fa40**, StarRec_fa40**, void*))&::Shuffle4)(a, b, pos); } // 0x00b96130
struct TileGrid_fa40
{
    char pad00[0x24];
    int  mNumTiles;                                  // +0x24  (0x0156c084) tiles per surface edge
    __forceinline char FUN_00b907a0(int region, int i, int j) { return (char)((::mig_s00b90480::Cell907A0*)this)->F(region, i, j); }   // 0x00b907a0
};
struct CityTreeHeader_fa40
{
    void* mPad;                                      // +0x00  (0x0156c044)
    void* mBegin;                                    // +0x04  (0x0156c048) first node
};
extern CityTreeHeader_fa40 g_156c044_fa40;                     // 0x0156c044 city spawn tree header
__forceinline void __cdecl FUN_00b94090_fa40(float* pos, unsigned shape, unsigned a, unsigned b,
                               int c, float* dist, int flag)
{
    ((void (__cdecl*)(float*, unsigned, unsigned, unsigned, int, float*, int))&::FUN_00b94090)(pos, shape, a, b, c, dist, flag);
} // 0x00b94090
__forceinline int FUN_00b9d640_fa40(int* slot, const unsigned* key, int* counter, int flag) { return ((int (__cdecl*)(int*, const unsigned*, int*, int))&::FUN_00b9d640)(slot, key, counter, flag); } // 0x00b9d640

extern int*  g_citySlots_fa40;        // 0x016888ec  array of potential city slots

// The placeholder list copied from the noun manager. It is released by hand, because the two exits do it differently.
struct PlaceholderCopy : mig_s00b99070::PlaceholderVectorBase
{
    __forceinline PlaceholderCopy(const mig_s00b99070::PlaceholderVector& other)
        : PlaceholderVectorBase((u32)(other.mpEnd - other.mpBegin), other.mAllocator)
    {
        typedef mig_s00b99070::PlaceholderIterator Iterator;
        mig_s00b99070::PlaceholderCopyTag tag;
        const Iterator copied(mig_s00b99070::FUN_00829110(Iterator(other.mpBegin), Iterator(other.mpEnd), Iterator(mpBegin), tag));
        mpEnd = copied.mIterator;
    }
    __forceinline void ReleaseAll()
    {
        for (mig_s00b99070::NounData** p = mpBegin; p < mpEnd; ++p)
            if (*p)
                ((mig_s00b99070::Ref*)*p)->Release();
        if (mpBegin && ((mig_s00b99070::SimAllocHeader*)mpBegin)[-1].mSize)
            operator delete[](mpBegin);
    }
    __forceinline void Destroy() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }   // 0x00ae6970
};

// Finds the cube face a position projects to, and its tile on that face.
static __forceinline void PositionToCubeTile(const ::Vec3& p, int tilesPerEdge, int& i, int& j, int& face)
{
    const float x = p.x;
    const float ax = (float)fabs(x);
    const float half = (float)tilesPerEdge * 0.5f;
    const float y = p.y;
    const float ay = (float)fabs(y);
    const float z = p.z;
    const float az = (float)fabs(z);
    if (az >= ax && az >= ay) {
        i = SseTruncToInt((x / z + 1.0f) * half);
        j = SseTruncToInt((p.y / az + 1.0f) * half);
        face = p.z >= 0.0f ? 0 : 1;
    } else if (ay >= ax) {
        i = SseTruncToInt((z / y + 1.0f) * half);
        j = SseTruncToInt((p.x / ay + 1.0f) * half);
        face = p.y >= 0.0f ? 4 : 5;
    } else {
        i = SseTruncToInt((y / x + 1.0f) * half);
        j = SseTruncToInt((p.z / ax + 1.0f) * half);
        face = p.x >= 0.0f ? 2 : 3;
    }
    if (i == tilesPerEdge) --i;
    if (j == tilesPerEdge) --j;
}
static __forceinline int CityTileObstacles(const ::Vec3& position)
{
    int i, j, face;
    PositionToCubeTile(position, ::gPlanetGrid.mN, i, j, face);
    return ((TileGrid_fa40*)&::gPlanetGrid)->FUN_00b907a0(face, i, j) & 0x77;
}

// Places the planet's cities: first on the city placeholders, then, if none was used, from the city slots.
// @ 0x00b9fa40
void FUN_00b9fa40()
{
    cPlanetModel_fa40* planet = (cPlanetModel_fa40*)SP_PlanetModel();
    if (planet == 0)
        return;

    ::Vec3 closestWater;
    cArithmeticaProgram_fa40 arith;
    new (&arith) ::cArithmeticaProgram;
    LoadArithmeticaFile_fa40(0x18657795, 0x24a4f5a, &arith);
    arith.SetVar("water_fraction", planet->water_fraction());
    arith.ArithReset();
    const int numCities = SseTruncToInt(arith.GetVar("num_cities"));
    const int numNearWater = SseTruncToInt(arith.GetVar("num_cities_near_water"));
    const int numDry = numCities - numNearWater;

    int placed = 0;
    int placedWater = 0;
    int placedDry = 0;
    FUN_00b992c0();
    bool wantWater = numNearWater > 0;
    bool wantDry = numDry > 0;

    GameData_fa40* game = ((cGameNounManager_fa40*)SP_NounManager())->GetGameDataVector(
        (int)&::CreateGameDataVector, (int)&::Fn_00d3d420, (int)&::FUN_00ace070, (int)&::FUN_00b1e500, 0x36be27e);
    PlaceholderCopy placeholders(*(const mig_s00b99070::PlaceholderVector*)&game->mpBegin);
    FUN_00b96130_fa40((StarRec_fa40**)placeholders.mpBegin, (StarRec_fa40**)placeholders.mpEnd, &gCityRandom);

    for (StarRec_fa40** it = (StarRec_fa40**)placeholders.mpBegin; it != (StarRec_fa40**)placeholders.mpEnd; ++it) {
        if (!wantWater && !wantDry)
            break;
        StarRec_fa40* placeholder = *it;
        if (placeholder->mType == (int)0x91fe517b &&
            (placeholder->mSubType == (int)0xd8c67022 || placeholder->mSubType == (int)0xaed08dd4)) {
            iSurfaceShape_fa40& locator = placeholder->mShape;
            float* pos = locator.GetPosition();
            unsigned orientation = locator.GetSurfaceID();
            if (CityTileObstacles(*(const ::Vec3*)pos) == 0) {
                int made = 0;
                int* counter;
                if (planet->FindClosestWater(pos, 70.0f, &closestWater)) {
                    if (!wantWater)
                        continue;
                    FUN_00b94090_fa40(pos, orientation, 0x36be27e, 0xd18d25cd, 0, (float*)&made, 1);
                    counter = &placedWater;
                } else {
                    if (!wantDry)
                        continue;
                    FUN_00b94090_fa40(pos, orientation, 0x36be27e, 0xd18d25cd, 0, (float*)&made, 1);
                    counter = &placedDry;
                }
                if (made != 0) {
                    ++*counter;
                    ++placed;
                    wantWater = numNearWater > placedWater;
                    wantDry = numDry > placedDry;
                }
            }
        }
    }

    if (placedDry > 0 || placedWater > 0) {
        placeholders.ReleaseAll();
        arith.Destroy();
        return;
    }
    placeholders.Destroy();

    {
        const unsigned nearWaterKey = 0xf24e652e;
        const unsigned dryKey = 0xa3d74ba7;
        void* node = g_156c044_fa40.mBegin;
        while (node != &g_156c044_fa40 && placed < numCities) {
            unsigned* entry = (unsigned*)node;
            if (*((char*)entry[4] + planet->mEmpireIndex) != 0) {
                const int slot = entry[5];
                if (placedWater < numNearWater && FUN_00b9d640_fa40((int*)((char*)g_citySlots_fa40 + slot * 0x34), &nearWaterKey, &placed, 0) != 0)
                    ++placedWater;
                else if (placedDry < numDry && FUN_00b9d640_fa40((int*)((char*)g_citySlots_fa40 + slot * 0x34), &dryKey, &placed, 0) != 0)
                    ++placedDry;
            }
            node = RBTreeIncrement((RBNode*)node);
        }
    }
    arith.Destroy();
}

} // namespace mig_s00b9f9b0

// @ 0x00b9ff80
void G7Stage4(StarWorld* p)
{
    FUN_00bf55d0();
    FUN_00b9fa40();
    FUN_00b9a4d0(p);
    StarVec* v = p->getVec();
    int i = 0;
    int n = p->count();
    while (i < n)
    {
        Vector3_s00b9_f9b0* pos = ((Vector3_s00b9_f9b0*)v->mpBegin[i]->mChildren.mpBegin[0])->Self();
        if (pos->x == g_starPos.x && pos->y == g_starPos.y && pos->z == g_starPos.z)
            p->remove(i);
        else
            i++;
        n = p->count();
    }
    StarVec* w = p->getVec();
    if (w->mpBegin != w->mpEnd)
    {
        unsigned cnt = (unsigned)p->count();
        FUN_00b93750(sMathRandom.RandomUint32Uniform(cnt), (int)p);
    }
    i = 0;
    n = p->count();
    while (i < n)
    {
        StarRec* e = v->mpBegin[i];
        if (e->mChildren.size() == 0)
            p->remove(i);
        else
            i++;
        n = p->count();
    }
    FUN_00b96fa0(p);
}

// Globals this file owns
double g_1465a50 = 6.283180236816406;   // 0x01465a50
char DAT_01688890;   // 0x01688890
float DAT_0168894c;   // 0x0168894c
float g_168897c;   // 0x0168897c
float g_1688980;   // 0x01688980
float g_1688984;   // 0x01688984
namespace mig_s00b90480 {
char DAT_0156c064;   // 0x0156c064
PlanetCellFlags* DAT_0156c094;   // 0x0156c094
char DAT_016888e8;   // 0x016888e8
int DAT_016888ec;   // 0x016888ec
int DAT_016888f0;   // 0x016888f0
}
namespace mig_s00b922c0 {
float g_PlanetGridScale;   // 0x0156c0ac
}

// ---- globals owned by this file (all zero in the image; set at run time) ----
EA::Random::RandomLinearCongruential gCityRandom;   // 0x016888e8
cCubeGrid gPlanetGrid;                              // 0x0156c060
float g_WealthMax;                                  // 0x0168887c
float g_WealthMin;                                  // 0x01688880
int g_PopulationMax;                                // 0x01688884
int g_PopulationMin;                                // 0x01688888
cSpawnTable g_SpawnTable;                           // 0x0168890c
