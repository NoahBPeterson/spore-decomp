// src/game/SPGonzago/_at_00bb0000.cpp -- migrated from slice(s) s00bbf630, s00bbe5f0, s00bbd730, s00bbca30, s00bbb9d0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00bb0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cCityData.h"
#include "SP/cCivData.h"
#include "SP/cPlanetModel.h"
#include <math.h>
#include "sse_helpers.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
#include "SP/EditorAccessors.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cVarListSerializer.h"
#include "SP/cStarManager.h"
#include "SP/cString.h"
extern char g_0156c61c[];   // 0x0156c61c  global rbtree object (SPGonzago/_at_00baf630.cpp)
#include "SP/cPlanetRecord.h"
#include <intrin.h>
#include <string.h>
#include "SP/Accessor.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cGameTimeManager.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "EA/Variant.h"
#include "EA/EAString.h"
#include "EA/AutoRefCount.h"
#include "EA/Trace/LogReporterVector.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/IO/StreamAdapter.h"
#define SPECIESMANAGERTYPES_NO_GLOBALS   // this file has its own Key and sMathRandom
#include "SP/SpeciesManagerTypes.h"
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3;
struct Obj_s0088_5c90 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int m_885c90();  // 0x00885c90
};
struct Entry_s00bf_e220 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00bfe220(int);  // 0x00bfe220
};
struct PlanetRecord_s00c7_1020 {  // defined in SPGonzago/SmallFunctions.cpp
    char* FUN_00c71020();  // 0x00c71020
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct CommodityNode {  // defined in SPGonzago/_at_00bf0000.cpp
    void FUN_00bff6e0(int);  // 0x00bff6e0
};
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    void** FUN_00c73520(void** out);  // 0x00c73520
    void FUN_00c745d0(char flag, void* key);  // 0x00c745d0
    void FUN_00c72dd0(int);  // 0x00c72dd0
};
struct cTargetList {  // defined in SPGonzago/_at_00c70000.cpp
    void* Get(int*);  // 0x00c7e1a0
};
struct Vec3Holder {  // defined in SPGonzago/SPSpaceCombatUtilities.cpp
    Vec3* f();  // 0x0102a3e0
};
struct cStarRecordVector_s00ae_6970 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ae6970
};
namespace eastl { struct rbtree_node_base; }
namespace SP {
struct cCityData_s00fe_ff80 {  // defined in SPGonzago/SPPlanetSim.cpp
    int GetNumTurrets() const;  // 0x00ff0760
    int GetNumBuildings() const;  // 0x00ff0870
}; }
struct CS {  // defined in SPGonzago/SPSimPlanetLowLOD.cpp
    void FUN_00c7ead0(int*);  // 0x00c7ead0
};
void operator delete[](void*);  // 0x00f47380
struct cTerraformTuning {  // defined in SPGonzago/SPTerraformTuning.cpp
    int GetMaxBuildingsForT1Colony();  // 0x01049e70
    int GetMaxBuildingsForT2Colony();  // 0x01049eb0
    int GetMaxBuildingsForT3Colony();  // 0x01049ef0
};
struct cCommunity_s00bf_d9f0 {  // defined in SPGonzago/_at_00bf0000.cpp
    void SetState(int);  // 0x00bfdfb0
    void* FillPair(char*);  // 0x00bfe260
};
struct S {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8f860();  // 0x00b8f860
    void* FUN_00b90410(void* key);  // 0x00b90410, defined in SPGonzago/_at_00b90000.cpp
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    void* GetByFieldID();  // 0x00ba93b0
    int GetEmpireByID(unsigned int empireID);  // 0x00ba9370
    void GenerateStarField(void* starPtr);  // 0x00ba8830
};
struct CubeMapBuffer {  // defined in SPTerrain/SPTerrainMap.cpp
    void SetSize(int, int);  // 0x00f921d0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
extern "C" unsigned int TerraDistClass(float, float) throw(...);  // 0x00fc2080
// ---- globals and functions defined elsewhere, at global scope (part 3)
struct SimCivObject_c7;
void GetTurretAndBuildingCounts(SimCivObject_c7* self, int* pBuildings, int* pTurrets);  // 0x00c70380
struct cSPMission_s00fe_d430;
struct cSPMissionManager_s00fe_d430 { cSPMission_s00fe_d430* FindMissionByTargetPlanet(void* planetRecord); };  // 0x00fee220
namespace SP { __declspec(noinline) void* GetActivePlanet(); }  // 0x01021260 cSPLivingUniverse::GetActivePlanet
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();  // 0x00cd7d10
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }  // 0x010212a0
namespace SP { extern "C" void* GetSpaceCombatTuning() throw(...); }  // 0x01029940
int GetUniverseContext();                                 // 0x01021080
namespace SP { extern "C" void* GetTerraformTuning() throw(...); }  // 0x01049a10
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
extern float g_156c638;   // 0x156c638 grid scale
extern const float g_13ef54c;   // 0x13ef54c 1.1f
extern const float g_1465eb8;   // 0x1465eb8 FLT_MAX
extern const float g_1466178;   // 0x1466178 step multiplier
extern const float g_140e968;   // 0x140e968 step multiplier
extern wchar_t gEmptyString16[];  // 0x1667bac
namespace SP { extern "C" void* GetSpaceEconomyTuning() throw(...); }
extern const float g_1465e90;   // 0x1465e90 20.0f
extern const float g_1465ea8;   // 0x1465ea8 3.0f
float g_156c51c = 3.0f;      // 0x0156c51c
extern const double g_1400;        // 0x14661c8 1400.0
extern const double g_700;         // 0x14661c0 700.0
extern const double g_n700;        // 0x14661b8 -700.0
float g_90 = 90.0f;          // 0x0156c50c
extern float g_100;         // 0x13ec4d0 100.0
extern const float g_10;          // 0x1473c70 10.0
extern float g_m1;          // 0x13eb1bc -1.0
void FUN_013c3060();// 0x13c3060 vecMain atexit thunk
void FUN_013c3050();// 0x13c3050 vecAlt atexit thunk
namespace SP { extern "C" void* PlanetGenerator() throw(...); }  // 0x00f48a80
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); }  // 0x01021300
void* GetPlayerHomePlanet();  // 0x01021370
struct cStrCmp;
void __fastcall cStrCmp_Destroy(cStrCmp* p);  // 0x00d167e0
float __cdecl FUN_00c84c60(int a, int b);                                                 // 0x00c84c60
unsigned int g_156c518 = 100;            // 0x0156c518
unsigned int g_156c508 = 3;              // 0x0156c508
// ---- definitions elsewhere in src/game that the stand-ins below forward to
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }
namespace SP { extern "C" void* ObjectTemplateDB_0067cb40() throw(...); extern "C" void* IDGenerator_0067de60() throw(...); }
namespace EA { namespace COM { class IUnknown32; } }
struct CopyImpl {  // defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>*, const EA::AutoRefCount<EA::COM::IUnknown32>*, EA::AutoRefCount<EA::COM::IUnknown32>*);
};
namespace eastl {
struct allocator_s005e_9440;
template <class T, class A> class basic_string_s005e_9440 { public: static int compare(const T*, const T*, const T*, const T*); };
template <class T> struct basic_string_s554170;
struct sp_vector_allocator_s554170;
template <class T, class A> class vector_s554760 { public: void DoInsertValue(T* position, const T& value); };
}
namespace s00546f80 { namespace eastl {
class allocator_s00546f80;
struct container_allocator_s00546f80;
template <class T, class A> struct basic_string_s00546f80;
template <class T, class A> class vector_s00546f80 { public: void DoDestroyValues(T* first, T* last); };
} }
namespace s00547e90 { struct WStr_547e90; struct WStrVec_547e90 { void DoInsertValue(WStr_547e90*, const WStr_547e90&); }; }
typedef eastl::basic_string_s554170<char> RealString8;
typedef eastl::vector_s554760<RealString8, eastl::sp_vector_allocator_s554170> RealString8Vector;
typedef s00546f80::eastl::basic_string_s00546f80<wchar_t, s00546f80::eastl::allocator_s00546f80> RealString16;
typedef s00546f80::eastl::vector_s00546f80<RealString16, s00546f80::eastl::container_allocator_s00546f80> RealString16Vector;
void* CopyStrings(void* first, void* last, void* dest);
eastl::string16* CopyWStrings(const eastl::string16* first, const eastl::string16* last, eastl::string16* dst);
struct MapNode;
struct PosMap { void DoNukeSubtree(MapNode* node); };
struct CString;
extern "C" bool ReadCStringIO(void* io, CString* str) throw(...);
extern "C" void* NameGenerator() throw(...);
extern "C" bool GetPropertyAsKey_006a1250(const void* list, unsigned int key, void* out) throw(...);
extern "C" void UninitCopyRefs_00829110(void*, void*, void*, void*, void*) throw(...);
bool SetCachingType(int type, void* obj);
extern "C" bool FUN_006ad010(char* a) throw(...);
struct PAggC_s00a1_6a30 { void SetMessageServer(int); };
struct PAggC_s00a1_6a90 { void SetMethod(int); };
struct C_00801920 { int Get(); };
struct C3_s0069_2ea0 { int FUN_00692ea0(); };
struct Binder_00693900 { virtual ~Binder_00693900(); };
struct ListSeg { void FUN_00b21da0(ListSeg* other); };
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);
struct Gm_s00b7daf0 { void __thiscall FUN_00b7dec0(); };
struct cKey3;
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    unsigned int FUN_00b8d8f0();
    int FUN_00b8d9b0();
    bool IsColonizable();
    int FUN_00b8da70();
    cKey3* FUN_00b8dd60(cKey3* out);
    void FUN_00b8dde0(cKey3* key, int unused);
};
struct Slot_s00b8_dac0 { bool FUN_b8dac0(); };
struct BasicString8;
BasicString8* StrSprintf(BasicString8* self, const char* fmt, ...);
namespace s00b29820 { struct StageManagerCe0 { void Apply(unsigned int flags); }; }
namespace s00b2c980 { struct SpaceTool { void FUN_00b2d870(float* pos, float radius); }; }

using SP::cPropertyList;
#pragma warning(disable: 4100)

// ---- items of slice s00bbb9d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CityObj {
};
struct RecordKeyLess {
    bool operator()(void* a, void* b);     // 0xac0730
};
// ---- items of slice s00bbb9d0 end

// ---- items of slice s00bbca30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_01043c60(void*, void*);           // cZooMarkerMgr helper
extern "C" void __cdecl FUN_00d52cb0(void*, int, int, int, void*);   // 0xd52cb0  push_heap-ish
extern "C" void Fn_00d3d420(void* logHolder);  // 0x00d3d420
extern "C" void  __cdecl FUN_00ae5ea0();
extern "C" void  __cdecl FUN_00b1e500();
extern "C" bool __cdecl FUN_00bbd2a0(int, float, int);     // 0xbbd2a0
#define VF(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
uint32_t gEmptyKey[3];   // 0x0168a488, the key a failed lookup returns
struct Key12_bbca30 { int a, b, c; };
class TObj {
public:
    // ---- reused __thiscall callees (addresses in comments) -------------------
    void* F_4df550(void*);              // 0x4df550  GetProfile(const Key&)
    __forceinline void* F_c745d0(int, void*);         // 0xc745d0
    void  F_c80680(int, void*);         // 0xc80680
    void  F_bbc870(void* out, int a, void* b, int c);   // 0xbbc870
    void  F_bbc540(void* out, void* p);                 // 0xbbc540  UpdateCargoSlots
    void  F_bbc950(void* out, int a, int b, int c);     // 0xbbc950
    void  F_c70a00(float);                              // 0xc70a00
    void  F_c70a50(float);                              // 0xc70a50
    float F_c71d30();                                   // 0xc71d30
    void  F_c71da0(float);                              // 0xc71da0
    char  F_c70a70();                                   // 0xc70a70
    void  F_c70aa0(float);                              // 0xc70aa0
    void* F_c71e30();                                   // 0xc71e30
    void  F_c70de0(int);                                // 0xc70de0
    float F_fbda80();                                   // 0xfbda80
    void  F_fbddb0(float, float, void*);                // 0xfbddb0
    int   F_bbc670(int);                                // 0xbbc670
    char  F_c308b0();                                   // 0xc308b0
    void  F_ffaa90();                                   // 0xffaa90
    void  F_dd8640(int, int, int, int, int, int);       // 0xdd8640
    void* F_b1fdb0();                                   // 0xb1fdb0
    void  F_01034880();                                 // 0x1034880

    // ---- slice targets -------------------------------------------------------
    int*  FUN_00bbca30(int* out, int index, int planet);   // 0xbbca30
    __declspec(noalias) Key12_bbca30 FUN_00bbca30(int index, struct PlanetRecord* planet);   // 0xbbca30, defined in SPGonzago/SPUISpace.cpp
    void  FUN_00bbcb10(void* key, void* planet);           // 0xbbcb10
    char  FUN_00bbcb90(int param_1, int param_2);          // 0xbbcb90
    char  FUN_00bbcb90(int index, struct PlanetRecord* pRecord);   // 0xbbcb90, defined in SPGonzago/SPUISpace.cpp
    void  FUN_00bbcf00(void* planet, float f2, float f3, int param_4);  // 0xbbcf00
    int*  FUN_00bbd0e0(int* node, int param_3, int** param_4);  // 0xbbd0e0
};
bool __cdecl CompareStarA(int param_1, int param_2);       // 0xbbcd40
typedef bool (__cdecl *CmpFn)(int, int);
void __cdecl FUN_00bbd180(int* first, int param_2, int param_3, int hole, int param_5, CmpFn cmp);   // 0xbbd180
void __cdecl FUN_00bbd1f0(int* arr, int param_2, int param_3, void* param_4, CmpFn cmp);             // 0xbbd1f0
static inline int CountFaces(int p) {
    return (*(int*)(p + 0x358) - *(int*)(p + 0x354) >> 2) +
           (*(int*)(p + 0x344) - *(int*)(p + 0x340) >> 2);
}
// ---- items of slice s00bbca30 end

// ---- items of slice s00bbd730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" extern unsigned char DAT_014665e0[];
#pragma intrinsic(sqrt)
#pragma intrinsic(fabs)
typedef unsigned char byte;
struct DebugDrawObj;
struct PlanetModelObj;
struct TerraObj;
struct PlanetModelObj {
    void* get_scene();             // unused here
};
struct DebugDrawObj {
    void begin(float* pos, float radius) { ((::s00b2c980::SpaceTool*)this)->FUN_00b2d870(pos, radius); }   // 0xb2d870
    void flush(unsigned flags) { ((::s00b29820::StageManagerCe0*)this)->Apply(flags); }             // 0xb2a750
};
struct PlanetSceneObj {
    int  field_38;                 // +0x38
};
struct GridObj {
    char* data;                    // +0x10
};
struct DrawBucketObj {
    void first(void* out);         // 0xc7ead0
    void next(void* out);          // 0xc7e160
};
struct SurfaceObj {
    float* DirectionToSurfacePosition(void* out, float* dir);  // 0xb815a0
    __forceinline void next(void* out);          // 0xc7e160
};
struct RenderObj {
    int unk();                     // 0x8414c0
};
struct PlanetRecord;
struct TerraObj {
    void ZeroField(PlanetRecord* key, float v);   // 0x00bbc370
};
struct CityHolder {
    int  fn_b8de30() { return ((::cBioElemSort*)this)->SortBanners(); }              // 0xb8de30
    float* GetCities();            // 0x5c65e0
};
struct AvatarObj {
    __forceinline int fn_c30c60();               // 0xc30c60
};
struct CombatTuning {
};
struct StarMgr {
    char  pad_000[0x1bc];
    float field_1bc;           // +0x1bc
};
class TerraformingManager;
class TerraformingManager {
public:
    bool check_requirements(int param);
    int  unlocked_count(int param);
    bool has_unlocks(int param);
    int* query(int* out, int dist, unsigned code, int param);   // 0xbbc870
    int  fn_bbce40(int param);                                  // 0xbbce40
    int  PlanetTerraformDist(void* pRecord);                    // 0x00bbc670
};
// ---- items of slice s00bbd730 end

// ---- items of slice s00bbe5f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* kEastlAllocFile;                                                          // 0x013ebb38
extern "C" void* GetSpaceCombatTuning();               // 0x0102940
namespace SP { int CalculateTerraformLevel(uint32_t a, uint32_t b); }
extern "C" int FUN_00c70e00(void* p);
extern "C" void FUN_00c308e0(void* self, void* arg);
extern "C" void FUN_00c73520(void* self, void** out);
extern "C" void FUN_00bbd1f0(void* a, int b, int c, void* d, void* e, void* f);
extern "C" void FUN_00bbcb90(int a, void* b);
extern "C" float DAT_01485720;          // 0x01485720
extern "C" float g_kTwoThirds2 = 2.0f;   // 0x01470f1c
extern "C" char g_1466670[];      // 0x01466670
extern "C" char g_146666c[];      // 0x0146666c
#pragma pack(push, 4)
#pragma pack(push, 1)
#pragma pack(pop)
typedef unsigned int uint;
struct PlanetRecord;
struct PlanetRecord {
    uint8_t  pad00[0x2c];
    uint32_t flags2c;              // +0x2c
    uint8_t  pad30[0x80];
    uint32_t p_b0;                 // +0xb0
    uint32_t p_b4;                 // +0xb4
    uint32_t p_b8;                 // +0xb8  (unused gap)
    uint32_t p_bc;                 // +0xbc  (array begin)
    uint32_t p_c0;                 // +0xc0  (array end)
    uint8_t  padc4[0xc];
    uint32_t p_d0;                 // +0xd0
    uint32_t p_d4;                 // +0xd4
    uint8_t  pade0[0x5c];
    uint32_t p_13c;                // +0x13c
    __forceinline float GetField64();            // 0xc71d30 (thiscall)
    __forceinline void  SetField64(float v);     // 0xc71da0 (thiscall)
};
extern "C" int  FUN_00bbd180_s00bb_e5f0(void* a, int b, int c, int d, void* e, void* f);
extern "C" void FUN_00bbca30(void* out, int a, PlanetRecord* r);
struct ViewTuning {
};
struct ViewVector  { };                       // 0x00ae6970
struct ViewRBTree  { };                // 0x009a9600
struct ViewHash1c  { void* m0; void* m4; uint32_t cnt8; uint32_t n_c;
                     __forceinline void release(void* a, void* b);       // 0x01068400
                     void find(void* o8, void* o4);        // 0x00a3b2c0
                     void insert(const void* pair8); };    // 0x00bbd0e0
struct ViewGonzago { void ctor() { ((::cGonzagoSubsystem*)this)->cGonzagoSubsystem::cGonzagoSubsystem(); }                          // 0x00b5b960
                     void dtor() { ((::cGonzagoSubsystem*)this)->cGonzagoSubsystem::~cGonzagoSubsystem(); } };                       // 0x00b5b9a0
struct ViewRecord  {                                     // record methods
    int         FUN_00bbce40();            // 0x00bbce40
};
struct ViewStar    { };             // 0x00885c90
struct ViewNoun    { };                // 0x00b1fdb0
struct ViewCivData { void* GetCities(); };                // 0x005c65e0
struct ViewSCTuning{ };          // 0x0102a3e0
struct ViewCity    {                     __forceinline void ClampBuildings(int a, void* b); };// 0x00ff1da0
struct ViewTerrMgr { }; // 0x00bbe5f0 self call
struct RefObj { virtual void addRef(); virtual void release(); };
struct RefObj2 { virtual void addRef(); virtual void release(); };
extern "C" int FUN_00bbcda0(int a, PlanetRecord* r);
struct SimSelf {
    int  FUN_00bbe5f0(PlanetRecord* r);
    int  FUN_00bbe740(PlanetRecord* r);
    bool FUN_00bbe850(int n, int t, PlanetRecord* r);
    bool FUN_00bbcda0(int a, PlanetRecord* r);
    bool FUN_00bbecc0(int* key, int type, PlanetRecord* record, uint8_t* out);
    bool FUN_00bbee30(int* key, int type, bool flag, PlanetRecord* record, uint8_t* out);
    void FUN_00bbf2b0(PlanetRecord* r);
    void FUN_00bbec40(int a, float b);
};
struct Node18 { int a; float b, c, d, e; };
struct SimAllocHelper { void* FUN_00bbe8c0(const Node18* src); };
struct SimListHelper { void FUN_00bbe910(int head, int* payload); };
struct SimSubDtor { void FUN_00bbebb0(); };
struct SimHashOwner { bool FUN_00bbec60(int key); };
struct SimSaveGame { void* FUN_00bbf1f0(); };
// ---- items of slice s00bbe5f0 end

// ---- items of slice s00bbf630 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* CopyStarRefs(void* first, void* last, void* result) { return ::CopyImpl::do_copy((const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)first, (const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)last, (::EA::AutoRefCount< ::EA::COM::IUnknown32>*)result); }                          // 0x006782c0
uint gLastEntryId;   // 0x0168a478, bumped for each new entry
struct AutoRef {
    virtual void AddRef();     // vtable +0x00
    virtual void Release();    // vtable +0x04
};
struct PtrVector {
    void** mpBegin;    // +0x00
    void** mpEnd;      // +0x04
    void** mpCap;      // +0x08

    void   erase(void* first, void* last);   // 0x00e25bd0
    void   push_back(void* src);             // 0x00aea5d0
};
struct SimHash {
    uint32_t pad00;
    uint32_t mpBuckets;    // +0x04
    uint32_t mnBucket;     // +0x08
    uint32_t mUnknown0c;   // +0x0c

    void           find(void* out, const void* key);                    // 0x00a3b2c0
    void           insert(void* iterOut, const void* value, void* key); // 0x00bbf070
    __forceinline void           deallocate(uint32_t buckets, uint32_t count);        // 0x01068400
    int*           FUN_00bbf630(const int* key);
};
struct RBNodeBase {
    RBNodeBase* mpNodeRight;    // +0x00
    RBNodeBase* mpNodeLeft;     // +0x04
    RBNodeBase* mpNodeParent;   // +0x08
    uint8_t     mColor;         // +0x0c
};
struct RBTree {
    int         mCompare;     // +0x00
    RBNodeBase  mAnchor;      // +0x04
    uint32_t    mnSize;       // +0x14

    unsigned int* FUN_0103de50(unsigned int*);  // 0x0103de50
};
struct KeyIntern {
    uint32_t m0, m4, m8;

};
struct Elem12  { int v0, v1, v2; };
struct AllocNode { void* mpRoot; AllocNode* mpNext; };
struct EntrySub {
virtual void  s00();
virtual void  s04();
virtual void  s08();
virtual void  s0c();
virtual void  s10();
virtual void  s14();
virtual void  s18();
virtual void  s1c();
virtual void  s20();
virtual void  s24();
virtual void  s28();
virtual void* s2c();
virtual void  s30();
virtual void  s34();
virtual void  s38(void* p);
virtual void  s3c(void* p);
    virtual void  s40(float f);
};
struct Entry {
    virtual void  v00();                     // +0x00 AddRef
    virtual void  v04();                     // +0x04 Release
    virtual void  v08();                     // +0x08
    virtual void* v0c(void* a);              // +0x0c
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual void  v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
virtual void  v2c();
virtual void  v30();
virtual void  v34();
virtual void  v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
    virtual void  v48(void* a);              // +0x48
    virtual void* v4c();                     // +0x4c
    uint8_t   pad04[0x34 - 0x04];            // data between the vptr and the sub-object
    EntrySub  mSub;                          // +0x34 (own vptr; slots 0x2c/0x38/0x3c/0x40)
    uint8_t   pad38[0x68 - 0x38];
    void**    mpVec;                         // +0x68
    void*     pad6c[2];
    uint8_t   pad74[0x90 - 0x74];
    cPropertyList* mpPropList;               // +0x90
    uint8_t   pad94[0x1ec - 0x94];
    int32_t   m1ec;                          // +0x1ec

    void  FUN_00bfeaf0(void* p);             // 0x00bfeaf0
};
struct OtherRec {
    void*   mpNoun;     // +0x00
    int32_t mState;     // +0x04
};
struct OtherVec {
    OtherRec** mpBegin;   // +0x00
    OtherRec** mpEnd;     // +0x04
    OtherRec** mpCap;     // +0x08
};
struct GameDataVector {
    uint32_t m00;
    void**   mpBegin;   // +0x04
    void**   mpEnd;     // +0x08
};
struct WNode {
    uint8_t  pad00[0x3c];
    void**   mpBegin;   // +0x3c
    void**   mpEnd;     // +0x40

    void* FUN_00ff0420();   // 0x00ff0420
};
struct PlanetRecord_s00bb_f630 {
    uint32_t   flags4;      // +0x04
    uint8_t    pad08[0x0c - 0x08];
    float      f0c[4];      // +0x0c
    uint8_t    p1c;         // +0x1c
    uint8_t    pad1d[0x6c - 0x1d];
    float      f_6c;        // +0x6c
    uint8_t    pad70[0x90 - 0x70];
    cPropertyList* mpPropList;  // +0x90
    uint8_t    pad94[0xb0 - 0x94];
    uint32_t   p_b0;        // +0xb0
    uint32_t   p_b4;        // +0xb4
    uint8_t    padb8[0x13c - 0xb8];
    void*      p_13c;       // +0x13c

    int    FUN_00c70e00();       // 0x00c70e00
    int    FUN_00c710c0();       // 0x00c710c0
    WNode* FUN_00c71030(int i);  // 0x00c71030
};
struct SimSelf_s00bb_f630 {
    uint8_t  pad00[0x1c];
    SimHash  mHash;          // +0x1c
    uint8_t  pad2c[0x3c - 0x2c];
    uint8_t  mb3c;           // +0x3c
    uint8_t  pad3d[3];
    int32_t  m40;            // +0x40
    uint8_t  mb44;           // +0x44
    uint8_t  pad45[3];
    RBTree   mTree;          // +0x48
    uint8_t  pad60[0x68 - 0x60];
    PtrVector mVec;          // +0x68
    uint8_t  pad74[0x7c - 0x74];
    uint32_t m7c, m80, m84;  // +0x7c
    uint32_t m88, m8c, m90;  // +0x88

    int   FUN_00bbf730(const int* src, float f);
    void  FUN_00bbf860();
    __forceinline void  FUN_00bbcb90(int tier, void* planet);   // 0x00bbcb90
    void  FUN_00bbfe80();
    void  FUN_00bc0180(uint8_t flag);
};
void FUN_00bbfeb0(void* planet);
void FUN_00bbff40(void* planet);
// ---- items of slice s00bbf630 end

// ---- global allocation operators the migrated blocks below share ----------
inline void* operator new(size_t, void* p) { return p; }
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);

// ---- migrated from slice s00bb0ca0 ----------------------------------------
// ---- shared by the migrated slices below
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
namespace SP { class cPropertyList; bool GetFloatProperty(const cPropertyList* pList, unsigned int id, float& value); }   // 0x0040cf10
namespace SP { extern "C" void* GetCommandServer() throw(...); }            // 0x006895b0
namespace Simulator { extern unsigned int cSaveGame_sAttributes[]; }            // 0x01689c50
extern void* g_16dda8c;          // 0x016dda8c gspBackgroundSimManager
extern unsigned int g_dw1897c18;    // 0x01897c18
extern "C" int __cdecl atexit(void (__cdecl*)(void));                       // 0x011e07ef
extern "C" bool GetPropertyAsVector2(const class cPropertyList* list, unsigned int id, class cSPVector2* dst) throw(...);  // 0x006a10c0
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);                                         // 0x00921580
namespace eastl { void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }  // 0x00921880

extern "C" { unsigned int g_1689650; unsigned char g_1689648; }                 // 0x01689650, 0x01689648

extern float g_1459c40;   // 0x01459c40, read as the int 63

struct cInsertVec { __declspec(noalias) void Insert(void* pos, void* first, void* last, int); };   // 0x01012030, SPGonzago/SPSimulatorUniverse.cpp
namespace n00bb0ca0 {
// match/slices/s00bb0ca0/s00bb0ca0.cpp
// Object file: SPStarManager/SPStarSearch.obj (VS2008 SP1).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// Star-grid enumeration / star-record gather / empire resolution and the
// star-manager map (de)serializers.  Local stub structs carry the retail field
// offsets the disassembly shows; callees are external relocations.

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
}
long double FUN_010434c0(float* a, float* b);
bool __cdecl c8b520(int k);
namespace eastl {
// It changes nothing but the vector itself.
template <> __declspec(noalias) vector<EA::AutoRefCount<EA::Trace::ILogReporter>, sp_vector_allocator>::iterator
vector<EA::AutoRefCount<EA::Trace::ILogReporter>, sp_vector_allocator>::erase(iterator first, iterator last);  // 0x00e25bd0
}
namespace n00bb0ca0 {

// ---- globals (address in the comment) --------------------------------------
extern "C" float g_1485378;   // 0x1485378 0.0f
extern "C" float g_1470f1c;   // 0x1470f1c growth multiplier
void FUN_013c2f50();   // 0x013c2f50, destroys the static star vector
extern "C" { u32 g_1689e38; }   // 0x1689e38 static-init guard
extern "C" { void* g_1689e24[3]; }   // 0x1689e24 static star vector: begin, end, capacity

// ---- external callees ------------------------------------------------------
__forceinline void        __stdcall FUN_00ba7100(float* pos, int* outx, int* outy); // 0xba7100
bool        __cdecl FUN_00ba6bb0(void* a, void* b, void* c, void* d); // 0xba6bb0
int         __stdcall FUN_00ba6e80(int* vec, void* civ, float thr, int maxGroups); // 0xba6e80
__forceinline void        __cdecl FUN_00f47380(void* p);                             // 0xf47380
__forceinline void*       __cdecl FUN_00f473a0(u32 size, const char* name, int a, int b,
                                 const char* file, int line);          // 0xf473a0
__forceinline float       __cdecl FUN_010434c0(void* civ, void* cities);             // 0x10434c0
__forceinline void* FUN_00b3d2a0() { return ::SP::StarManager(); }                                    // 0xb3d2a0
__forceinline void*       __cdecl FUN_0102f810();                                    // 0x102f810
__forceinline void ReadInts(void* stream, void* out, int n, int f) { ::EA::IO::ReadInt32((::EA::IO::IStream*)stream, (int32_t*)out, n, f); } // 0x93a780
void        __cdecl FUN_00babb70(void* a, int n, void* v);             // 0xbabb70
void*       __cdecl FUN_00ba95f0(void* b, void* e, void* v, u8 f);     // 0xba95f0
void        __cdecl FUN_011e0744(void* dst, void* src, int size);      // 0x11e0744
void        __cdecl FUN_00693890(void* s);                             // 0x693890
void*       __cdecl FUN_005e9de0(void* out, void* val, unsigned a);    // 0x5e9de0
__forceinline void* CopyStringRange(void* a, void* b, void* c) { return ::CopyStrings(a, b, c); }           // 0x7c8b70
__forceinline void* CopyWStringRange(void* a, void* b, void* c) { return ::CopyWStrings((const ::eastl::string16*)a, (const ::eastl::string16*)b, (::eastl::string16*)c); }           // 0x84ab40
void*       __cdecl FUN_00e5c780(void* tree, void* key);               // 0xe5c780

// ---- helper stubs (thiscall modelled as member functions) ------------------

// A ref-counted object whose vtable slots this TU invokes.
struct IRef {
  virtual int  AddRef();        // +0x00
  virtual void Release();       // +0x04
};

// Object that carries the star-list vector helpers.
struct RefCounted_s00bb0ca0 {
  int   AddRef();                       // 0x801920
  void* GetCities(void* civ);           // 0x5c65e0
  float* GetPosition();                 // 0x5c65e0, mPosition at +0x3c
  int   GetItemInstanceID();            // 0xc87040
};

struct NotTriviallyCopyable { NotTriviallyCopyable() {} };
// EA::AutoRefCount of a star record.
struct RecordRef {
  IRef* mpObject;
  RecordRef(IRef* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  RecordRef(const RecordRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~RecordRef() { if (mpObject) mpObject->Release(); }
};

// eastl vector of raw pointers (begin/end/cap).
struct EAVec {
  void* mpBegin;   // +0x00
  void* mpEnd;     // +0x04
  void* mpCap;     // +0x08
  __forceinline void Insert(void* pos, void* first, void* last, NotTriviallyCopyable tag) { (this->*(void (EAVec::*)(void*, void*, void*, NotTriviallyCopyable))&::cInsertVec::Insert)(pos, first, last, tag); }
  __forceinline void  Erase(void* first, void* last);                            // 0xe25bd0
  void  Grow(void* pos, int n, void* value);                       // 0xbabb70
  __declspec(noalias) void  DoInsertValue(void* pos, void** value);   // 0xaea5d0
  void push_back(const RecordRef& value)
  {
    RecordRef*& end = (RecordRef*&)mpEnd;
    if (mpEnd < mpCap) ::new ((void*)end++) RecordRef(value);
    else DoInsertValue(mpEnd, (void**)&value);
  }
  void  GrowPush(void* pos, void** value);                         // 0x554820
  void  GrowPushW(void* pos, void** value);                        // 0x547e90
};

// eastl::less of two pointers.
struct PointerLess {
  bool operator()(const void* a, const void* b) const { return a < b; }
};

// 0x00921300 eastl::lower_bound. Its body is visible here, as it was to retail's compiler: it writes no memory, so a
// caller keeps the end pointer it read before the call.
template <typename T, typename Compare>
T* LowerBound(T* first, T* last, const T& value, Compare compare)
{
  int count = last - first;
  while (count > 0) {
    const int step = count >> 1;
    T* const middle = first + step;
    if (compare(*middle, value)) {
      first = middle + 1;
      count -= step + 1;
    } else {
      count = step;
    }
  }
  return first;
}

// A sorted container used by the gather helpers (begin/end/cap + compare).
struct StarVec {
  void** mpBegin;   // +0x00
  void** mpEnd;     // +0x04
  void** mpCap;     // +0x08
  int    pad00c[2];
  PointerLess mCompare;   // +0x14

  __declspec(noinline) void DoInsertValue(void** pos, void* const& value);   // 0x00ea9440
  __forceinline void InsertBefore(void** pos, void* const& value)
  {
    if (pos != mpEnd || mpEnd == mpCap)
      DoInsertValue(pos, value);
    else
      ::new ((void*)mpEnd++) (void*)(value);
  }
  __forceinline void insert(void* const& value)
  {
    void** const pos = LowerBound(mpBegin, mpEnd, value, mCompare);
    if (pos == mpEnd || mCompare(value, *pos))
      InsertBefore(pos, value);
  }
};

// eastl::vector::DoInsertValue for pointers. Its body is visible so that the compiler knows it does not keep the
// address of `value`.
void StarVec::DoInsertValue(void** pos, void* const& value)
{
  if (mpEnd != mpCap) {
    void* const* source = &value;
    if (source >= pos && source < mpEnd)
      ++source;
    ::new ((void*)mpEnd) (void*)(*(mpEnd - 1));
    memmove(pos + 1, pos, (char*)(mpEnd - 1) - (char*)pos);
    *pos = *source;
    ++mpEnd;
  } else {
    const u32 size = (u32)(mpEnd - mpBegin);
    const u32 capacity = size ? size * 2 : 1;
    void** const data = capacity ? (void**)::operator new[](capacity * sizeof(void*), "Simulator", 0, 0u, 0, 0) : 0;
    void** end = (void**)memmove(data, mpBegin, (char*)pos - (char*)mpBegin) + (pos - mpBegin);
    ::new ((void*)end) (void*)(value);
    ++end;
    end = (void**)memmove(end, pos, (char*)mpEnd - (char*)pos) + (mpEnd - pos);
    if (mpBegin)
      ::operator delete[](mpBegin);
    mpBegin = data;
    mpEnd = end;
    mpCap = data + capacity;
  }
}

// A float vector (SpVector<float>) with an out-of-line resize.
struct FloatVec {
  float* mpBegin;
  void   Resize(int n);   // 0x4afc80
};

// Direct-call thiscall helpers reached from the (de)serializers.
struct Helper {
  void NukeSubtree(void* n) { ((::PosMap*)this)->DoNukeSubtree((::MapNode*)n); }             // 0x934460
  void CopyAssign(void* a, void* b);     // 0x6a4950
  void CopyAssignW(void* a, void* b);    // 0x547e50
  void ClearVec(void* v);                // 0xb22de0
  void ClearVecW(void* v);               // 0xbae000
};

// Non-trivial 8-byte result so MSVC returns it through a hidden sret pointer.
struct NodeBool {
  void*         node;
  unsigned char second;
  NodeBool(void* n, unsigned char s) : node(n), second(s) {}
};

// A tree container with an out-of-line lower_bound (0xba95f0) and insert (0xbaf820).
struct StarTree {
  int*  mBegin;   // +0x00
  int*  mEnd;     // +0x04
  char  pad008[0xc];
  u8    mFlag;    // +0x14
  void* Insert(void* pos, void* key);    // 0xbaf820
  NodeBool FUN_00bb1560(void* key);
};

// A map node holding a wstring key and an int value.
struct WNode {
  void* mL;        // +0x00
  void* mR;        // +0x04
  void* mP;        // +0x08
  u8    mC;        // +0x0c
  char  pad[3];
  void* mpBegin;   // +0x10
  void* mpEnd;     // +0x14
  void* mpCap;     // +0x18
  int   mValue;    // +0x20
};

// One grid cell: an eastl vector of star records.
struct EACell {
  void* mpBegin;   // +0x00
  void* mpEnd;     // +0x04
  void* mpCap;     // +0x08
  char  pad00c[8];
};

// The star grid manager (`this` of the grid helpers).
// The stars found in the grid; releases them.
struct FoundStars : EAVec {
  int   pad00c[2];
  FoundStars() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
  ~FoundStars()
  {
    IRef** const last = (IRef**)mpEnd;
    for (IRef** p = (IRef**)mpBegin; p < last; ++p)
      if (*p) (*p)->Release();
    if (mpBegin && ((int*)mpBegin)[-1]) FUN_00f47380(mpBegin);
  }
};

static inline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }

struct StarGrid {
  char  pad000[0xc8];
  EACell* mGrid;   // +0xc8  64 x 64 cells
  int   pad0cc[0x150 / 4 - 0xc8 / 4 - 1];
  StarTree mEmpires;   // +0x150

  void FUN_00ba7100(float* pos, int* outx, int* outy);   // 0xba7100
  void FUN_00bb0ca0(float* pos, int range, char flag, EAVec* out);
  void FUN_00bb0d80(float* pos, float radius, EAVec* out);
  int  FUN_00bb0e90(float* pos, void* crit);
  void FUN_00bb1080(float* pos, void* crit, EAVec* out);
  void FUN_00bb1200(float* pos, float radius, StarVec* out);
  void* FUN_00bb1340(void* nounMgr);
};

// 0x00ba7100: the body is here so that cl sees which registers it leaves alone; not verified against retail
__declspec(noinline) void StarGrid::FUN_00ba7100(float* pos, int* outx, int* outy) {
  float s = 64.0f / g_156c638;
  int x = SseRoundToInt(pos[0] * s) + 0x20;
  int y = SseRoundToInt(pos[1] * s) + 0x20;
  {
    int zero = 0;
    int* px = (x < 0x3f) ? &x : (int*)&g_1459c40;
    *outx = *(*px > 0 ? px : &zero);
  }
  int zero = 0;
  int* py = (y < 0x3f) ? &y : (int*)&g_1459c40;
  *outy = *(*py > 0 ? py : &zero);
}

// The criteria / query block used by the gather helpers.
struct Criteria {
  char  pad000[0x10];
  float m10;   // +0x10
  float m14;   // +0x14
  int   m18;   // +0x18
};

// The search radius: the one asked for, or 1.1 times the default.
static inline float GetMaxRadius(const Criteria* criteria) { return criteria->m10 > 0.0f ? criteria->m10 : g_156c638 * g_13ef54c; }


// ---------------------------------------------------------------------------
// @ 0x00bb0ca0  __thiscall(float* pos, int range, char flag, EAVec* out), ret 0x10
// Square scan of the star grid around `pos`; every cell is appended to `out`
// (border cells only when `flag` is set).
// ---------------------------------------------------------------------------
void StarGrid::FUN_00bb0ca0(float* pos, int range, char flag, EAVec* out) {
  int cx, cy;
  FUN_00ba7100(pos, &cx, &cy);
  for (int x = -range; x <= range; ++x) {
    int gx = x + cx;
    if ((u32)gx <= 0x3f) {
      for (int y = -range; y <= range; ++y) {
        int gy = y + cy;
        if ((u32)gy <= 0x3f) {
          if (!flag || x == -range || x == range || y == -range || y == range) {
            EACell& cell = mGrid[gy * 0x40 + gx];
            out->Insert(out->mpEnd, cell.mpBegin, cell.mpEnd, NotTriviallyCopyable());
          }
        }
      }
    }
  }
}

// ---------------------------------------------------------------------------
// @ 0x00bb0d80  __thiscall(float* pos, float radius, EAVec* out), ret 0xc
// Rectangular region of the grid: the two corner cells of the box around `pos`
// are mapped and every cell in between is appended.
// ---------------------------------------------------------------------------
void StarGrid::FUN_00bb0d80(float* pos, float radius, EAVec* out) {
  int x0, y0, x1, y1;
  {
    cSPVector3 lo(pos[0] - radius, pos[1] - radius, 0.0f);
    FUN_00ba7100(&lo.x, &x0, &y0);
  }
  {
    cSPVector3 hi(pos[0] + radius, pos[1] + radius, 0.0f);
    FUN_00ba7100(&hi.x, &x1, &y1);
  }
  for (int x = x0; x <= x1; ++x) {
    for (int y = y0; y <= y1; ++y) {
      EACell& cell = mGrid[y * 0x40 + x];
      out->Insert(out->mpEnd, cell.mpBegin, cell.mpEnd, NotTriviallyCopyable());
    }
  }
}

// ---------------------------------------------------------------------------
// @ 0x00bb0e90  __thiscall(float* pos, Criteria* crit), ret 8
// Growing-ring star search: expand the scan radius until a candidate is found.
// ---------------------------------------------------------------------------
int StarGrid::FUN_00bb0e90(float* pos, void* crit) {
  FoundStars found;
  FUN_00bb0ca0(pos, 1, 0, &found);

  const float limit = GetMaxRadius((const Criteria*)crit);
  const bool canGrow = ((const Criteria*)crit)->m10 != 0.0f;
  bool first = true;
  const float step = g_156c638 * g_140e968;
  float radius = g_156c638 * g_1466178;
  float best = g_1465eb8;
  void* result = 0;
  for (;;) {
    void** const last = (void**)found.mpEnd;
    for (void** it = (void**)found.mpBegin; it != last; ++it) {
      void* const star = *it;
      float score = g_1465eb8;
      if (FUN_00ba6bb0(pos, star, crit, &score) && score < best) {
        best = score;
        result = star;
      }
    }
    if (result || !canGrow || radius >= limit)
      break;
    if (first) {
      first = false;
      radius = Smaller(limit, step * 2.0f);
    } else {
      radius = Smaller(limit, radius + step);
    }
    found.Erase(found.mpBegin, found.mpEnd);
    FUN_00bb0d80(pos, radius, &found);
  }
  return (int)result;
}

// ---------------------------------------------------------------------------
// @ 0x00bb1080  SP::cStarManager::GetStarRecords(float* pos, Criteria*, EAVec* out), ret 0xc
// ---------------------------------------------------------------------------
void StarGrid::FUN_00bb1080(float* pos, void* crit, EAVec* out) {
  Criteria* c = (Criteria*)crit;
  float radius = c->m10 > 0.0f ? c->m10 : g_156c638 * g_13ef54c;
  if (c->m14 > 0.0f) radius += c->m14;

  if ((g_1689e38 & 1) == 0) {
    g_1689e38 |= 1;
    g_1689e24[0] = 0;
    g_1689e24[1] = 0;
    g_1689e24[2] = 0;
    atexit(FUN_013c2f50);
  }
  ((EAVec*)g_1689e24)->Erase(g_1689e24[0], g_1689e24[1]);
  FUN_00bb0d80(pos, radius, (EAVec*)g_1689e24);

  int n = (int)((char*)g_1689e24[1] - (char*)g_1689e24[0]) >> 2;
  if (c->m14 > 0.0f) n = FUN_00ba6e80((int*)g_1689e24, pos, c->m14 * c->m14, c->m18);

  for (int i = 0; i < n; ++i) {
    IRef* star = ((IRef**)g_1689e24[0])[i];
    if (FUN_00ba6bb0(pos, star, crit, 0)) out->push_back(RecordRef(star));
  }
}

// ---------------------------------------------------------------------------
// @ 0x00bb1200  __thiscall(float* pos, float radius, StarVec* out), ret 0xc
// Gather the grid stars in a box and keep those with enough cities.
// ---------------------------------------------------------------------------
void StarGrid::FUN_00bb1200(float* pos, float radius, StarVec* out) {
  const float range = radius > 0.0f ? radius : g_156c638 * 1.1f;
  const float maxDistance = range * range;

  FoundStars found;
  FUN_00bb0d80(pos, range, &found);

  void** const last = (void**)found.mpEnd;
  for (void** it = (void**)found.mpBegin; it != last; ++it) {
    void* const star = *it;
    if (((RefCounted_s00bb0ca0*)star)->AddRef() > 3 && ::FUN_010434c0(((RefCounted_s00bb0ca0*)star)->GetPosition(), pos) <= maxDistance)
      out->insert(star);
  }
}

// ---------------------------------------------------------------------------
// @ 0x00bb1340  __thiscall(cGameNounManager* mgr), ret 4
// Resolve (or create) the empire that owns the avatar of `mgr`.
// ---------------------------------------------------------------------------
struct NounMgr {
  int GetAvatar() { return (int)((::SP::cGameNounManager*)this)->GetAvatar(); }                          // 0xb1fdb0
  void SetMethod(unsigned id) { ((::PAggC_s00a1_6a90*)this)->SetMethod(id); }           // 0xa16a90
};
struct StarMgr {
  __forceinline void* FUN_00baf0b0(int avatarId);         // 0xbaf0b0
  __forceinline void  FUN_00baf630(int avatarId, void* mgr); // 0xbaf630
};
struct Empire_s00bb0ca0 {
  __forceinline void FUN_00c359a0(int avatarId, int flag); // 0xc359a0
  __forceinline void AddStar(void* item);                  // 0xc341a0
  __forceinline void FUN_00c30c10(void* item);             // 0xc30c10
  __forceinline char FUN_00c308b0();                       // 0xc308b0
  __forceinline void SetSpecies(void* species);            // 0xc33690
  __forceinline void FUN_00c31a60(void* x);                // 0xc31a60
};
struct Item {
  __forceinline unsigned GetItemInstanceID();              // 0xc87040
  __forceinline void* FUN_00bba500();                      // 0xbba500
};

void* StarGrid::FUN_00bb1340(void* nounMgr) {
  int avatar = ((NounMgr*)nounMgr)->GetAvatar();
  int avatar2 = ((NounMgr*)nounMgr)->GetAvatar();
  if (avatar2 == -1) {
    unsigned v = *(unsigned*)((char*)this + 0x1d4);
    *(unsigned*)((char*)this + 0x1d4) = v + 1;
    ((NounMgr*)nounMgr)->SetMethod(v | 0x80000000u);
    avatar = ((NounMgr*)nounMgr)->GetAvatar();
  }
  if (avatar != -1) {
    void** node = (void**)((char*)this + 0x150);
    void* hit = FUN_00e5c780(node, &avatar);
    if (*(void**)hit != (char*)this + 0x154) {
      void* emp = *(void**)(*(int*)hit + 0x14);
      if (emp) return emp;
    }
  }
  {
    void** node = (void**)((char*)this + 0x12c);
    void* hit = FUN_00e5c780(node, &avatar);
    void* item;
    if (*(void**)hit == (char*)this + 0x130 ||
        (item = *(void**)(*(int*)hit + 0x14)) == 0) {
      ((StarMgr*)this)->FUN_00baf630(avatar, nounMgr);
      item = nounMgr;
    }
    unsigned id = ((Item*)item)->GetItemInstanceID();
    char flag = (id & 3) != 0;
    StarMgr* mgr = (StarMgr*)FUN_00b3d2a0();
    Empire_s00bb0ca0* emp = (Empire_s00bb0ca0*)mgr->FUN_00baf0b0(avatar);
    emp->FUN_00c359a0(avatar, (int)nounMgr);
    emp->AddStar(item);
    emp->FUN_00c30c10(item);
    if (flag) {
      int* slot = (int*)((char*)::g_16dda8c + 0x1c);
      int old = *slot;
      if ((void*)old != (void*)emp) {
        if (emp) ((IRef*)emp)->AddRef();
        *slot = (int)emp;
        if (old) ((IRef*)old)->Release();
      }
    }
    if (emp->FUN_00c308b0()) emp->SetSpecies(((Item*)item)->FUN_00bba500());
    void* s = FUN_0102f810();
    emp->FUN_00c31a60(s);
    return emp;
  }
}

// ---------------------------------------------------------------------------
// @ 0x00bb14a0  __cdecl(void* writer, EAVec* vec)
// Deserialize a list of star pointers into `vec`.
// ---------------------------------------------------------------------------
struct IWrStream_bb14a0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void* GetReader(); };
struct IWriter_bb14a0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual IWrStream_bb14a0* GetStream();
  virtual void v9();
  virtual void ReadObject(unsigned type, void** out, int flags);
};
struct PtrVec_bb14a0 {
  IRef** mpBegin; IRef** mpEnd; void* mpCap;
  __forceinline void Erase(void* first, void* last);   // 0xe25bd0
  __forceinline void Grow(void* pos, int n, void* value);   // 0xbabb70
};
void* FUN_00bb14a0(void* pWriter, EAVec* pVec) {
  IWriter_bb14a0* writer = (IWriter_bb14a0*)pWriter;
  PtrVec_bb14a0* vec = (PtrVec_bb14a0*)pVec;
  int count = 0;
  void* r = writer->GetStream()->GetReader();
  ReadInts(r, &count, 1, 0);
  if ((unsigned)count > (unsigned)(vec->mpEnd - vec->mpBegin)) {
    void* zero = 0;
    vec->Grow(vec->mpEnd, count - (vec->mpEnd - vec->mpBegin), &zero);
  } else {
    vec->Erase(vec->mpBegin + count, vec->mpEnd);
  }
  for (int i = 0; i < count; ++i) {
    IRef** slot = &vec->mpBegin[i];
    IRef* old = *slot;
    if (old) { *slot = 0; old->Release(); }
    writer->ReadObject(0x3e4353b, (void**)slot, 0);
  }
  return writer;
}

// ---------------------------------------------------------------------------
// @ 0x00bb1560  __thiscall(void* key) -> NodeBool, ret 8
// Map find-or-insert: return the existing node or insert a new one.
// ---------------------------------------------------------------------------
NodeBool StarTree::FUN_00bb1560(void* key) {
  void* end = mEnd;
  void* it = FUN_00ba95f0(mBegin, end, key, mFlag);
  if (it != end) {
    if (::eastl::basic_string_s005e_9440<wchar_t, ::eastl::allocator_s005e_9440>::compare(*(wchar_t**)key, *((wchar_t**)key + 1),
                     *(wchar_t**)it, *((wchar_t**)it + 1)) >= 0) {
      return NodeBool(it, 0);
    }
  }
  void* r = Insert(it, key);
  return NodeBool(r, 1);
}

// ---------------------------------------------------------------------------
// @ 0x00bb15d0  __cdecl(void* prop, void* out, u32 type, FloatVec* vec)
// Read a property into a float vector; returns whether it was copied.
// ---------------------------------------------------------------------------
bool FUN_00bb15d0(void* prop, void* out, u32 type, FloatVec* vec) {
  if (prop != 0) {
    void* rec;
    char ok = ((char (__thiscall*)(void*, void*, void**))(*(int**)prop)[9])(prop, out, &rec);
    if (ok) {
      u16 kind = *(u16*)((char*)rec + 0x12);
      if (kind == (u16)type) {
        u16 flags = *(u16*)((char*)rec + 0x10);
        if (flags & 0x10) {
          int count;
          if (flags & 0x30) count = *(int*)((char*)rec + 8);
          else count = (kind != 0) ? 1 : 0;

          void* src;
          if (flags & 0x30) src = *(void**)rec;
          else src = (kind != 0) ? rec : 0;

          vec->Resize(count);
          FUN_011e0744(vec->mpBegin, src, count * 4);
          return 1;
        }
      }
    }
  }
  return 0;
}

// ---------------------------------------------------------------------------
// @ 0x00bb1660  __cdecl(void* reader, void* map)
// Deserialize the star-manager's wstring->int map.
// ---------------------------------------------------------------------------
void FUN_00bb1660(void* reader, void* map) {
  char* m = (char*)map;
  ((Helper*)reader)->NukeSubtree(m);
  *(void**)(m + 8) = m + 4;
  *(void**)(m + 0xc) = 0;
  *(void**)(m + 4) = m + 4;
  m[0x10] = 0;
  *(void**)(m + 0x14) = 0;

  u32 count = 0;
  void* s = ((void* (__thiscall*)(void*))(*(int**)reader)[8])(reader);
  void* r = ((void* (__thiscall*)(void*))(*(int**)s)[6])(s);
  ReadInts(r, &count, 1, 0);

  for (u32 i = 0; i < count; ++i) {
    void* key[3];
    key[0] = gEmptyString16;
    key[1] = gEmptyString16;
    key[2] = gEmptyString16 + 1;
    s = ((void* (__thiscall*)(void*))(*(int**)reader)[8])(reader);
    r = ((void* (__thiscall*)(void*))(*(int**)s)[6])(s);
    FUN_00693890(r);
    ((void (__thiscall*)(void*))(*(int**)reader)[7])(reader);

    s = ((void* (__thiscall*)(void*))(*(int**)reader)[8])(reader);
    r = ((void* (__thiscall*)(void*))(*(int**)s)[6])(s);
    int val = 0;
    ReadInts(r, &val, 1, 0);
    ((void (__thiscall*)(void*))(*(int**)reader)[7])(reader);

    WNode node;
    node.mpBegin = key[0];
    node.mpEnd = key[1];
    node.mpCap = key[2];
    node.mValue = val;
    FUN_005e9de0(&node, &key, i);
  }
  ((void (__thiscall*)(void*))(*(int**)reader)[7])(reader);
}

// ---- 0x00bb1830 / 0x00bb19d0: vectors of eastl strings, read from a serializer stream
extern "C" char g_13ebb38[];   // 0x013ebb38  eastl's allocator.h path
extern "C" char g_13f09b4[];   // 0x013f09b4  "Simulator"

struct StringSource {                         // holds the raw stream in slot +0x18
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
  virtual void* GetStream();                  // +0x18
};
struct StringListReader {                     // SP::ISerializerReadStream
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
  virtual void EndItem();                     // +0x1c
  virtual StringSource* BeginItem();          // +0x20
};
void __cdecl FUN_00693890(void* stream, void* out);    // 0x00693890  read a 16-bit string

template <typename Char>
struct SavedString {                          // eastl::basic_string<Char>
  Char* mpBegin;       // +0x00
  Char* mpEnd;         // +0x04
  Char* mpCapacity;    // +0x08
  int   mAllocator;    // +0x0c

  SavedString() { AllocateSelf(); }
  SavedString(const SavedString& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~SavedString() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      FUN_00f47380(mpBegin);
  }

  void AllocateSelf() {
    mpBegin = (Char*)gEmptyString16;
    mpEnd = (Char*)gEmptyString16;
    mpCapacity = (Char*)gEmptyString16 + 1;
  }
  void AllocateSelf(u32 n) {
    if (n > 1) {
      mpBegin = (Char*)FUN_00f473a0(n * sizeof(Char), g_13f09b4, 0, 0, g_13ebb38, 0xd1);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      AllocateSelf();
    }
  }
  static Char* CopyChars(Char* first, Char* last, Char* dest) {
    FUN_011e0744(dest, first, (last - first) * sizeof(Char));
    return dest + (last - first);
  }
  void RangeInitialize(Char* first, Char* last) {
    AllocateSelf((u32)(last - first) + 1);
    mpEnd = CopyChars(first, last, mpBegin);
    *mpEnd = 0;
  }
};
struct String8Vector {
  SavedString<char>* mpBegin;       // +0x00
  SavedString<char>* mpEnd;         // +0x04
  SavedString<char>* mpCapacity;    // +0x08
  void FUN_006a4950(void* first, void* last);                                  // 0x006a4950  destroy a range
  void FUN_00b22de0(u32 n);                                                    // 0x00b22de0  reserve
  void InsertString8(SavedString<char>* pos, const SavedString<char>& value) { ((RealString8Vector*)this)->DoInsertValue((RealString8*)pos, *(const RealString8*)&value); }   // 0x00554820  DoInsertValue
};
struct String16Vector {
  SavedString<wchar_t>* mpBegin;       // +0x00
  SavedString<wchar_t>* mpEnd;         // +0x04
  SavedString<wchar_t>* mpCapacity;    // +0x08
  void DestroyStrings16(void* first, void* last) { ((RealString16Vector*)this)->DoDestroyValues((RealString16*)first, (RealString16*)last); }                                        // 0x00547e50  destroy a range
  void FUN_00bae000(u32 n);                                                          // 0x00bae000  reserve
  void InsertString16(SavedString<wchar_t>* pos, const SavedString<wchar_t>& value) { ((::s00547e90::WStrVec_547e90*)this)->DoInsertValue((::s00547e90::WStr_547e90*)pos, *(const ::s00547e90::WStr_547e90*)&value); }   // 0x00547e90  DoInsertValue
};

// ---------------------------------------------------------------------------
// @ 0x00bb1830  __cdecl(void* reader, EAVec* vec)
// Deserialize a list of eastl strings into `vec`.
// ---------------------------------------------------------------------------
void FUN_00bb1830(StringListReader* reader, String8Vector* strings) {
  SavedString<char>* const oldBegin = strings->mpBegin;
  SavedString<char>* const oldEnd = strings->mpEnd;
  void* const pos = CopyStringRange(oldEnd, oldEnd, oldBegin);
  strings->FUN_006a4950(pos, strings->mpEnd);
  strings->mpEnd -= oldEnd - oldBegin;

  u32 count = 0;
  void* const stream = reader->BeginItem()->GetStream();
  ReadInts(stream, &count, 1, 0);
  strings->FUN_00b22de0(count);

  for (u32 i = 0; i < count; ++i) {
    SavedString<char> text;
    ::ReadCStringIO(reader->BeginItem()->GetStream(), (::CString*)&text);
    if (strings->mpEnd < strings->mpCapacity)
      ::new (strings->mpEnd++) SavedString<char>(text);
    else
      strings->InsertString8(strings->mpEnd, text);
  }
  reader->EndItem();
}

// ---------------------------------------------------------------------------
// @ 0x00bb19d0  __cdecl(void* reader, EAVec* vec)
// Deserialize a list of wstrings into `vec`.
// ---------------------------------------------------------------------------
void FUN_00bb19d0(StringListReader* reader, String16Vector* strings) {
  SavedString<wchar_t>* const oldBegin = strings->mpBegin;
  SavedString<wchar_t>* const oldEnd = strings->mpEnd;
  void* const pos = CopyWStringRange(oldEnd, oldEnd, oldBegin);
  strings->DestroyStrings16(pos, strings->mpEnd);
  strings->mpEnd -= oldEnd - oldBegin;

  u32 count = 0;
  void* const stream = reader->BeginItem()->GetStream();
  ReadInts(stream, &count, 1, 0);
  strings->FUN_00bae000(count);

  for (u32 i = 0; i < count; ++i) {
    SavedString<wchar_t> text;
    FUN_00693890(reader->BeginItem()->GetStream(), &text);
    if (strings->mpEnd < strings->mpCapacity)
      ::new (strings->mpEnd++) SavedString<wchar_t>(text);
    else
      strings->InsertString16(strings->mpEnd, text);
  }
  reader->EndItem();
}

}  // namespace n00bb0ca0
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb1340 ----------------------------------------
namespace n00bb1340 {
// 0x00bb1340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bb0ca0/s00bb0ca0.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00a16a90 { void SetMethod(unsigned int id) { ((::PAggC_s00a1_6a90*)this)->SetMethod(id); } };
struct C_00b1fdb0 { int GetAvatar() { return (int)((::SP::cGameNounManager*)this)->GetAvatar(); } };
struct C_00baf0b0 { int FUN_00baf0b0(unsigned int); };
struct C_00baf630 { void FUN_00baf630(unsigned int, unsigned int); };
struct C_00bba500 { __forceinline int FUN_00bba500(); };
struct C_00c308b0 { __forceinline int FUN_00c308b0(); };
struct C_00c30c10 { __forceinline void FUN_00c30c10(unsigned int); };
struct C_00c31a60 { __forceinline void FUN_00c31a60(unsigned int); };
struct C_00c33690 { __forceinline void FUN_00c33690(unsigned int); };
struct C_00c341a0 { __forceinline void FUN_00c341a0(unsigned int); };
struct C_00c359a0 { __forceinline void FUN_00c359a0(unsigned int, unsigned int); };
struct C_00c87040 { __forceinline int FUN_00c87040(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
struct C_0102fcb0 { int FUN_0102fcb0(); };

// @ 0x00bb1340
extern "C" int __fastcall FUN_00bb1340(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int v_l4;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1049;
    int t1050;
    unsigned char t22;
    unsigned char t1053;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t1067;
    int t1071;
    int t1075;
    int t1077;
    int t1076;
    int t1080;
    int t1086;
    int t1090;
    int t1091;
    int t1094;
    int t1095;
    int t1098;
    int t1102;
    int t1105;
    int t1106;
    int t1109;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1006 = (int)(t1002);
    t1007 = (int)((C_00b1fdb0*)(t1006))->GetAvatar();
    t1010 = (int)(t1002);
    t1011 = (int)(t1007);
    t1012 = (int)((C_00b1fdb0*)(t1010))->GetAvatar();
    if (t1012 == (int)(-1)) {
        t1015 = (int)(*(int*)((char*)(t1004) + 468));
        t1016 = (int)(t1015 + (int)1);
        t1017 = (int)(t1015 | (int)(-2147483648));
        *(int*)((char*)(t1004) + 468) = (int)(t1016);
        t1018 = (int)(t1002);
        ((C_00a16a90*)(t1018))->SetMethod((unsigned int)(t1017));
        t1022 = (int)(t1002);
        t1023 = (int)((C_00b1fdb0*)(t1022))->GetAvatar();
        t1011 = (int)(t1023);
    }
    *(int*)&(x4) = (int)(t1011);
    if (t1011 != (int)(-1)) {
        t1026 = (int)((int)&x4);
        t1027 = (int)((int)&v_l4);
        t1028 = (int)(t1004 + (int)336);
        t1029 = (int)((C_00e5c780*)(t1028))->FUN_00e5c780((unsigned int)(t1027), (unsigned int)(t1026));
        t1032 = (int)(*(int*)((char*)(t1029)));
        t1033 = (int)(t1004 + (int)340);
        if (t1032 != t1033) {
            t1034 = (int)(*(int*)((char*)(t1032) + 20));
            if (t1034 != (int)0) {
                return (int)(t1034);
            }
        }
    }
    t1036 = (int)((int)&x4);
    t1037 = (int)((int)&v_l4);
    t1038 = (int)(t1004 + (int)300);
    *(int*)&(x4) = (int)(t1011);
    ((C_00e5c780*)(t1038))->FUN_00e5c780((unsigned int)(t1037), (unsigned int)(t1036));
    t1042 = (int)(v_l4);
    t1043 = (int)(t1004 + (int)304);
    if (t1042 == t1043 || (t1044 = (int)(*(int*)((char*)(t1042) + 20)), t1044 == (int)0)) {
        t1045 = (int)(t1004);
        t1044 = (int)(t1002);
        ((C_00baf630*)(t1045))->FUN_00baf630((unsigned int)(t1011), (unsigned int)(t1002));
    }
    t1049 = (int)(t1044);
    t1050 = (int)((C_00c87040*)(t1049))->FUN_00c87040();
    t22 = (unsigned char)((unsigned char)(t1050) & (unsigned char)3);
    t1053 = (unsigned char)((int)(t22) != (int)((unsigned char)0));
    *(unsigned char*)&(x4) = (unsigned char)(t1053);
    t1058 = (int)((C_00baf0b0*)::SP::StarManager())->FUN_00baf0b0((unsigned int)(t1011));
    t1061 = (int)((int)(x4));
    t1062 = (int)(t1058);
    t1063 = (int)(t1062);
    ((C_00c359a0*)(t1063))->FUN_00c359a0((unsigned int)(t1011), (unsigned int)(t1061));
    t1067 = (int)(t1062);
    ((C_00c341a0*)(t1067))->FUN_00c341a0((unsigned int)(t1044));
    t1071 = (int)(t1062);
    ((C_00c30c10*)(t1071))->FUN_00c30c10((unsigned int)(t1044));
    if (t1053 != (unsigned char)0) {
        t1075 = (int)((int)((int)::g_16dda8c));
        t1077 = (int)(t1075 + (int)28);
        t1076 = (int)(*(int*)((char*)(t1077)));
        if (t1062 != t1076) {
            if (t1062 != (int)0) {
                t1080 = (int)(t1062);
                ((il2c_vc0*)(t1080))->s0();
            }
            *(int*)((char*)(t1077)) = (int)(t1062);
            if (t1076 != (int)0) {
                t1086 = (int)(t1076);
                ((il2c_vc1*)(t1086))->s1();
            }
        }
    }
    t1090 = (int)(t1062);
    t1091 = (int)((C_00c308b0*)(t1090))->FUN_00c308b0();
    if ((unsigned char)(t1091) != (unsigned char)0) {
        t1094 = (int)(t1044);
        t1095 = (int)((C_00bba500*)(t1094))->FUN_00bba500();
        t1098 = (int)(t1062);
        ((C_00c33690*)(t1098))->FUN_00c33690((unsigned int)(t1095));
    }
    t1102 = (int)::SP::GetSpaceEconomyTuning();
    t1105 = (int)(t1102);
    t1106 = (int)((C_0102fcb0*)(t1105))->FUN_0102fcb0();
    t1109 = (int)(t1062);
    ((C_00c31a60*)(t1109))->FUN_00c31a60((unsigned int)(t1106));
    t1034 = (int)(t1062);
    return (int)(t1034);
}

}  // namespace n00bb1340
#undef F
#undef P
#undef PV
#undef VSLOT
namespace SP { void * GetActivePlanet(); }
namespace SP { class cPlanetRecord; }
namespace SP { SP::cPlanetRecord * GetActivePlanetRecord(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct BannerList { int FUN_00ba6dc0(unsigned int); };
struct cMissionHelper_s00c4_b240 { void FUN_00c4b240(int); };
struct cStarRecordRef_s00ce_6950 { void * GetCommContext(); };

// ---- migrated from slice s00bb1bd0 ----------------------------------------
namespace n00bb1bd0 {
// match/slices/s00bb1bd0/s00bb1bd0.cpp
// Object file: SPStarManager.obj (VS2008 SP1).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// Star-record / empire bookkeeping helpers: the star manager's per-tick empire
// assignment, the abduct / target query helpers, and the eastl
// vector<EA::AutoRefCount<SP::cStarRecord>> insert instantiations.

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// ---- globals (address in comment) -------------------------------------------
extern "C" float g_1470f1c;   // 0x1470f1c 2.0f
extern "C" float g_13eb1bc;   // 0x13eb1bc -1.0f
extern "C" float g_13eb960;   // 0x13eb960 0.01f
extern "C" int   g_15b46d0[]; // 0x15b46d0 bit-index table
extern "C" { float g_168965c[3]; }  // 0x168965c criteria position
extern "C" char  g_13ebb38[]; // 0x13ebb38 allocator tag

// ---- external callees (free functions) --------------------------------------
__forceinline int FUN_00b3d2a0() { return (int)::SP::StarManager(); }                               // 0xb3d2a0 SP_StarManager
void* __fastcall FUN_005c65e0(void* civ);                      // 0x5c65e0 GetCities -> civ+0x3c
__forceinline void  __cdecl    FUN_00f47380(void* p);                        // 0xf47380 operator delete
__forceinline void* __cdecl    FUN_00f473a0(u32 n, const char* name, int a, int b,
                              const char* file, int line);      // 0xf473a0 EAAllocate
void* __cdecl    FUN_011e0744(void* dst, void* src, int bytes); // 0x11e0744 eastl move
__forceinline void CopyStarRefs(void* first, void* last, void* dst) { ::CopyImpl::do_copy((const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)first, (const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)last, (::EA::AutoRefCount< ::EA::COM::IUnknown32>*)dst); } // 0x6782c0 eastl do_copy
__forceinline bool  __cdecl    FUN_00c8b450(int x);                          // 0xc8b450 IsGasStarType (returns al only)
char  __cdecl    FUN_00fefe70(int item);                       // 0xfefe70
__forceinline int GetNameGenerator() { return (int)::NameGenerator(); }                               // 0x4010a0
struct WStr { void Assign(void* b, void* e) { ((::eastl::basic_string<wchar_t>*)this)->assign((const wchar_t*)b, (const wchar_t*)e); } };                // 0x423650 WString_Assign
__forceinline int   __cdecl    FUN_00b96130(void* a, void* b, void* rng);    // 0xb96130
__forceinline void  __cdecl    FUN_00ba61b0(int a, void* b);                 // 0xba61b0
int*  __fastcall FUN_005ecf80(int this_, int key, void* out);  // 0x5ecf80 map find
__forceinline void DestroyRecords(void* v) { ((::cStarRecordVector_s00ae_6970*)v)->Destroy(); }                        // 0xae6970 vector dtor
__forceinline void ReadPropertyKey(int owner, int key, int* out) { ::GetPropertyAsKey_006a1250((const void*)owner, key, out); }   // 0x6a1250 GetPropertyAsKey

// element operations on the 20-byte star-record element
struct E20 { unsigned char raw[0x14]; };
void  __fastcall FUN_00ba95a0(E20* dst, E20* src);   // 0xba95a0 copy-construct
void  __fastcall FUN_00ba9960(E20* dst, int n, E20* src); // 0xba9960 fill-construct
void  __fastcall FUN_00ba98b0(E20* dst, void* a, void* b, void* c); // 0xba98b0
void  __cdecl    FUN_00baa8f0(E20* first, E20* last, E20* dLast);   // 0xbaa8f0 move_backward
void  __fastcall FUN_00babe40(E20* a, E20* b, E20* c);              // 0xbabe40 assign
void  __fastcall FUN_01011cc0(E20* dst, E20* src);                  // 0x1011cc0 assign

// ---- stub object types ------------------------------------------------------
struct IRef {
    virtual int  AddRef();
    virtual void Release();
};

struct Empire_s00bb1bd0 {
    __forceinline void FUN_00c341a0(int item);   // 0xc341a0 AddStar
};

struct Prop {
    int*   GetInt() { return ((::EA::Variant*)this)->GetInt(); }         // 0x41e990 GetInt
    float* GetFloat() { return ((::EA::Variant*)this)->GetFloat(); }         // 0x41ea70 GetFloat
};

// The star-record element type: all of its methods take the extra argument on
// the stack (plain __thiscall), which is what keeps the pushes in place.
struct StarRec {
    int   FUN_00bb9ae0();          // 0xbb9ae0
    __forceinline char  FUN_00bb9af0(int v);     // 0xbb9af0
    __forceinline void  FUN_00bb9ad0(int v);     // 0xbb9ad0
    __forceinline void  FUN_00bb9b00(int a, int b); // 0xbb9b00
    __forceinline void  FUN_00bb9b90(void* p);   // 0xbb9b90
    __forceinline void  FUN_00bb9c10(int v);     // 0xbb9c10
    void  SetEmpireID(int id) { ((::PAggC_s00a1_6a90*)this)->SetMethod(id); }   // 0xa16a90
    int   GetAvatar() { return (int)((::SP::cGameNounManager*)this)->GetAvatar(); }          // 0xb1fdb0 GetAvatar
    __forceinline int*  FUN_00bba790();          // 0xbba790
    __forceinline int   FUN_00bbaa60(int v);     // 0xbbaa60
    int   AddRef() { return ((::C_00801920*)this)->Get(); }          // 0x801920 cSPGameDataUFO::AddRef
};

// The criteria block fed to the star-search helpers.
struct Crit {
    int   m0;
    int   m4;
    int   m8;
    float mC;
    float m10;
    float m14;
    int   m18;
};

// A 3-pointer eastl vector of 4-byte elements.
struct PtrVec {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
};

// The star manager / game-data object (this of the per-tick helpers).
// eastl::map<unsigned int, EA::AutoRefCount<SP::cEmpire> >
struct EmpireMapNode {
    char mNode[0x10];
    int mnEmpireID;
    int mpEmpire;
};
struct EmpireMap {
    int mCompare;
    char mAnchor[0x18];
    __declspec(noalias) EmpireMapNode*& FUN_00e5c780(EmpireMapNode** ppResult, const int& nEmpireID);   // find
};

struct StarSearchCriteria;
struct StarRecordVector;
struct SM {
    char  pad000[0xc8];
    int   mC8;                        // +0xc8 vector-of-vectors base
    int   mCC;                        // +0xcc
    char  pad0d0[0xdc - 0xd0];
    int   mDC;                        // +0xdc AutoRefCount vector base
    int   mE0;                        // +0xe0
    char  pad0e4[0x118 - 0xe4];
    int   m118;                       // +0x118
    int   m11C;                       // +0x11c
    char  pad120[0x148 - 0x120];
    int   m148;                       // +0x148
    char  pad14c[0x150 - 0x14c];
    EmpireMap mEmpires;               // +0x150
    char  pad16c[0x1a0 - 0x16c];
    ::SP::cPropertyList* mGalacticPropList;   // +0x1a0
    char  pad1a4[0x1d4 - 0x1a4];
    unsigned int mNextPoliticalID;    // +0x1d4
    unsigned int mGrobID;             // +0x1d8

    __forceinline int  FUN_00bb1340(int item);                    // 0xbb1340
    void FUN_00bb1080(void* pos, void* crit, void* out);  // 0xbb1080
    void* FUN_00bb0e90(void* pos, void* crit);      // 0xbb0e90
    void FUN_00bae9b0(int item);                    // 0xbae9b0
    __forceinline void FUN_00bbac80(int a, int b);                // 0xbbac80 SetStar
    void SetMessageServer(int a) { ((::PAggC_s00a1_6a30*)this)->SetMessageServer(a); }                       // 0xa16a30 SetMessageServer
    void SetMethod(int a) { ((::PAggC_s00a1_6a90*)this)->SetMethod(a); }                       // 0xa16a90
    __forceinline void FUN_00ba64a0(void* a, void* b, int c);     // 0xba64a0
    __forceinline void FUN_00baf630(int a, int b);                // 0xbaf630

    void FUN_00bb2070();
    void FUN_00bb23e0();
    void GenerateGrob();
    unsigned int GetUniquePoliticalID(bool bReserved)
    {
        unsigned int id = mNextPoliticalID++;
        if (bReserved)
            id |= 0x80000000;
        return id;
    }
    __forceinline int GetEmpireByID(int nEmpireID);
    StarRec* GetNearestStarRecord(const cSPVector3& position, StarSearchCriteria& criteria) { return (StarRec*)((::n00bb0ca0::StarGrid*)this)->FUN_00bb0e90((float*)&position, &criteria); }   // 0xbb0e90
    void GetStarRecords(const cSPVector3& position, StarSearchCriteria& criteria, StarRecordVector& stars)
    {
        ((::n00bb0ca0::StarGrid*)this)->FUN_00bb1080((float*)&position, &criteria, (::n00bb0ca0::EAVec*)&stars);   // 0xbb1080
    }
    char FUN_00bb21b0(void* civ, float f);
    bool FUN_00bb2330(void* item, char flag);
    bool FUN_00bb24d0(void* civ);
    void FUN_00bb28c0(void* pos);
};

// An eastl vector of 20-byte elements.
struct E20Vec {
    E20* mpBegin;
    E20* mpEnd;
    E20* mpCap;
    void FUN_00bb1bd0(E20* position, int n, E20* value);
    void FUN_00bb1df0(E20* position, E20* value);
};

// ---------------------------------------------------------------------------
// eastl::vector<E20>::insert(position, n, value)  -- thiscall, ret 0xc.
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
struct InsertElem20 { char m[0x14]; InsertElem20(const InsertElem20& o); ~InsertElem20(); };   // 0x00ba95a0, 0x00ae6970
struct InsertVec20 { InsertElem20 *mpBegin, *mpEnd, *mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter20 { InsertElem20* mpCurrent; InsertIter20() : mpCurrent(0) {} };
struct InsertTag20 {};
InsertIter20 InsertUninitCopy(const InsertElem20* first, const InsertElem20* last, InsertElem20* dest, InsertTag20);   // 0x00ba98b0
void InsertUninitFillN(InsertElem20* dest, unsigned n, const InsertElem20* value, InsertTag20);   // 0x00ba9960
void InsertCopyBackward(InsertElem20* first, InsertElem20* last, InsertElem20* destEnd);   // 0x00baa8f0
void InsertFill(InsertElem20* first, InsertElem20* last, const InsertElem20* value);   // 0x00babe40
static __forceinline InsertElem20* InsertUninitMove(InsertElem20* first, InsertElem20* last, InsertElem20* dest)
{
    return (InsertElem20*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertElem20* UninitCopyTail(InsertElem20* first, InsertElem20* last, InsertElem20* dest)
{
    InsertTag20 tag;
    const InsertIter20 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem20* dest, unsigned n, const InsertElem20* value)
{
    InsertTag20 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertElem20* UninitMoveTail(InsertElem20* first, InsertElem20* last, InsertElem20* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues20(InsertVec20* v, InsertElem20* position, unsigned n, const InsertElem20& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem20 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem20* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem20* const pNewData = nNewSize ? (InsertElem20*)FUN_00f473a0(nNewSize * sizeof(InsertElem20), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertElem20* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_00f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00bb1bd0
void E20Vec::FUN_00bb1bd0(E20* position, int n, E20* value)
{
    InsertValues20((InsertVec20*)this, (InsertElem20*)position, (unsigned)n, *(const InsertElem20*)value);
}

// ---------------------------------------------------------------------------
// eastl::vector<E20>::insert(position, value)  -- thiscall, ret 8.
// The 0x14-byte element with the calls its copy constructor and assignment are.
struct InsertE20 {
    u32 m[5];
    InsertE20(const InsertE20& o);              // 0x00ba95a0
    __forceinline InsertE20& operator=(const InsertE20& o);   // 0x01011cc0
};
inline void* operator new(u32, InsertE20* p) { return p; }
InsertE20* InsertMoveBackward(InsertE20* first, InsertE20* last, InsertE20* destEnd);   // 0x00baa8f0
struct InsertE20Vec { InsertE20* mpBegin; InsertE20* mpEnd; InsertE20* mpCap; };
static __forceinline InsertE20* CopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    return (InsertE20*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertE20* UninitCopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    InsertE20* const result = CopyE20(first, last, dest);
    return result;
}
static __forceinline void InsertOne(InsertE20Vec* vec, InsertE20* position, const InsertE20* value)
{
    if (vec->mpEnd != vec->mpCap) {
        const InsertE20* v = value;
        if (v >= position && v < vec->mpEnd)
            v = v + 1;
        if (vec->mpEnd)
            new (vec->mpEnd) InsertE20(*(vec->mpEnd - 1));
        InsertMoveBackward(position, vec->mpEnd - 1, vec->mpEnd);
        *position = *v;
        ++vec->mpEnd;
    } else {
        u32 count = (u32)(vec->mpEnd - vec->mpBegin);
        u32 newCapacity = count ? count * 2 : 1;
        InsertE20* buffer = newCapacity
            ? (InsertE20*)FUN_00f473a0(newCapacity * sizeof(InsertE20), "Simulator", 0, 0, g_13ebb38, 0xd1)
            : 0;
        InsertE20* pNewEnd = UninitCopyE20(vec->mpBegin, position, buffer);
        if (pNewEnd)
            new (pNewEnd) InsertE20(*value);
        ++pNewEnd;
        pNewEnd = UninitCopyE20(position, vec->mpEnd, pNewEnd);
        if (vec->mpBegin && ((int*)vec->mpBegin)[-1] != 0)
            FUN_00f47380(vec->mpBegin);
        vec->mpBegin = buffer;
        vec->mpEnd = pNewEnd;
        vec->mpCap = buffer + newCapacity;
    }
}

// @ 0x00bb1df0
void E20Vec::FUN_00bb1df0(E20* position, E20* value)
{
    InsertOne((InsertE20Vec*)this, (InsertE20*)position, (const InsertE20*)value);
}

// ---------------------------------------------------------------------------
// Assign every star in the grid to its empire: pass 1 (type 5 + flag 4, or
// flag 2), pass 2 (type 5 only).
struct C_00bb9ae0_s00bb2070 { int FUN_00bb9ae0(); };
}  // namespace n00bb1bd0
namespace SP { struct cEmpire_s00c3_3ab0 { void Reset_34140(); void AddStar(void* star); }; }   // SPEmpire.cpp
struct cStarRecord_s00bb_9af0 { bool TestFlag(unsigned mask); };   // 0x00bb9af0, SmallFunctions.cpp
namespace n00bb1bd0 {
namespace n00bb1340 { extern "C" int __fastcall FUN_00bb1340(char* self, int edx_unused, int a4); }
struct il2c_vc_s00bb2070 {};
union il2c_fn_s00bb2070 { int (__fastcall* f)(char*, int, int); int (il2c_vc_s00bb2070::*m)(int); };
// @ 0x00bb2070
// ---------------------------------------------------------------------------
void SM::FUN_00bb2070() {
    int t1026, t1027, t1030, t1031;
    il2c_fn_s00bb2070 fn;
    fn.f = &n00bb1340::FUN_00bb1340;
    int t29 = (mCC - (int)mC8) / 20;
    int t5001 = 0;
    for (; t5001 < t29; t5001 = (int)(t5001 + 1)) {
        int t1015 = mC8 + (t5001*20);
        int t1016 = 0;
        int t1019 = (*(int*)((char*)t1015 + 4) - *(int*)t1015) >> 2;
        for (; t1016 < t1019; t1016 = (int)(t1016 + 1)) {
            int t1021 = *(int*)((char*)*(int*)t1015 + t1016*4);
            int t1023 = (int)((C_00bb9ae0_s00bb2070*)t1021)->FUN_00bb9ae0();
            if (!(t1023 != 5 || (t1026 = t1021, t1027 = (int)((cStarRecord_s00bb_9af0*)t1026)->TestFlag(4), (unsigned char)t1027 == (unsigned char)0)) || (t1030 = t1021, t1031 = (int)((cStarRecord_s00bb_9af0*)t1030)->TestFlag(2), (unsigned char)t1031 != (unsigned char)0)) {
                int t1038 = ((((il2c_vc_s00bb2070*)this)->*fn.m)(t1021));
                ((SP::cEmpire_s00c3_3ab0*)t1038)->AddStar((void*)t1021);
            }
        }
    }
    int t31 = (mCC - (int)mC8) / 20;
    int t5002 = 0;
    for (; t5002 < t31; t5002 = (int)(t5002 + 1)) {
        int t1052 = mC8 + (t5002*20);
        int t1053 = 0;
        int t1056 = (*(int*)((char*)t1052 + 4) - *(int*)t1052) >> 2;
        for (; t1053 < t1056; t1053 = (int)(t1053 + 1)) {
            int t1058 = *(int*)((char*)*(int*)t1052 + t1053*4);
            if (((int)((C_00bb9ae0_s00bb2070*)t1058)->FUN_00bb9ae0()) == 5) {
                int t1067 = ((((il2c_vc_s00bb2070*)this)->*fn.m)(t1058));
                ((SP::cEmpire_s00c3_3ab0*)t1067)->AddStar((void*)t1058);
            }
        }
    }
}

// ---------------------------------------------------------------------------
// Pick a star for the civ's abduct target and flag it.
// The stars a search finds.
typedef ::EA::AutoRefCount<StarRec> StarRef_s00bb21b0;
struct StarRefVector_s00bb21b0 {
    StarRef_s00bb21b0* mpBegin;
    StarRef_s00bb21b0* mpEnd;
    StarRef_s00bb21b0* mpCapacity;
    int mAllocator[2];
    StarRefVector_s00bb21b0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~StarRefVector_s00bb21b0()
    {
        for (IRef** it = (IRef**)mpBegin; it < (IRef**)mpEnd; ++it) {
            if (*it)
                (*it)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            FUN_00f47380(mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct StarCriteria_s00bb21b0 : Crit {
    StarCriteria_s00bb21b0(float distance)
    {
        m4 = 0x3f;
        m8 = 0;
        m0 = 0x1ff0;
        mC = 0.0f;
        m10 = distance * 2.0f;
        m14 = distance;
        m18 = 2;
    }
};
static inline int* FindStar_s00bb21b0(int* first, int* last, const int& star)
{
    while (first != last && *first != star)
        ++first;
    return first;
}
struct StarList_s00bb21b0 {
    int mpBegin;
    int mpEnd;
    int* begin() const { return (int*)mpBegin; }
    int* end() const { return (int*)mpEnd; }
    bool contains(const int& star) const { return FindStar_s00bb21b0(begin(), end(), star) != end(); }
};
// @ 0x00bb21b0
// ---------------------------------------------------------------------------
char SM::FUN_00bb21b0(void* civ, float f) {
    char found = 0;
    StarCriteria_s00bb21b0 crit(f);
    StarRefVector_s00bb21b0 stars;
    ((::n00bb0ca0::StarGrid*)::SP::StarManager())->FUN_00bb1080((float*)FUN_005c65e0(civ), &crit, (::n00bb0ca0::EAVec*)&stars);
    const int count = stars.size();
    for (int i = 0; i < count; i++) {
        StarRec* const star = ((StarRec**)stars.mpBegin)[i];
        if (star->FUN_00bb9ae0() == 1 && !FUN_00c8b450(star->AddRef()) && !star->FUN_00bb9af0(2) && !star->FUN_00bb9af0(1)
            && !((const StarList_s00bb21b0*)&m118)->contains((int)star)) {
            // both arms ask: retail pushes the star before it tests the record's flag
            const char isTarget = *(char*)((char*)star + 0xac) ? FUN_00fefe70((int)star) : (FUN_00bae9b0((int)star), FUN_00fefe70((int)star));
            if (isTarget) {
                found = 1;
                star->FUN_00bb9c10(1);
                star->FUN_00bb9b00(0x20000, 1);
                break;
            }
        }
    }
    return found;
}

// ---------------------------------------------------------------------------
// Whether `item` is a valid abduct target.
// @ 0x00bb2330
// ---------------------------------------------------------------------------
bool SM::FUN_00bb2330(void* item, char flag) {
    StarRec* r = (StarRec*)item;
    bool b = true;
    if (r->FUN_00bb9ae0() > 1) b = false;
    if (flag == 0 && r->FUN_00bb9af0(1)) b = false;
    if (r->GetAvatar() != -1) b = false;
    if ((int)item == *(int*)((char*)this + 0x148)) return false;
    if (b) {
        if (FUN_00bb21b0(item, g_156c51c) == 0) return false;
        if (*(char*)((char*)item + 0xac) != 0) {
            int* p = r->FUN_00bba790();
            if (((p[1] - p[0]) & 0xfffffffc) != 0x14) b = false;
            int t = r->FUN_00bbaa60(0);
            if (((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist((void*)t) != 3) return false;
        }
    }
    return b;
}

// ---------------------------------------------------------------------------
// Erase every invalid abduct target from the +0xdc vector.
// @ 0x00bb23e0
// ---------------------------------------------------------------------------
void SM::FUN_00bb23e0() {
    int* p = (int*)*(int*)((char*)this + 0xdc);
    if (p != (int*)*(int*)((char*)this + 0xe0)) {
        int* next = p + 1;
        do {
            StarRec* item = (StarRec*)*p;
            bool b = true;
            if (item->FUN_00bb9ae0() > 1) b = false;
            if (item->GetAvatar() != -1) b = false;
            if ((int)item != *(int*)((char*)this + 0x148) && b &&
                FUN_00bb21b0(item, g_156c51c) != 0) {
                if (*(char*)((char*)item + 0xac) != 0) {
                    int* q = item->FUN_00bba790();
                    if (((q[1] - q[0]) & 0xfffffffc) != 0x14) b = false;
                    int t = item->FUN_00bbaa60(0);
                    if (((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist((void*)t) == 3 && b) {
                        p++;
                        next++;
                        continue;
                    }
                } else {
                    p++;
                    next++;
                    continue;
                }
            }
            if (next < (int*)*(int*)((char*)this + 0xe0))
                CopyStarRefs(next, (void*)*(int*)((char*)this + 0xe0), p);
            *(int*)((char*)this + 0xe0) -= 4;
            int last = *(int*)*(int*)((char*)this + 0xe0);
            if (last) ((IRef*)last)->Release();
        } while (p != (int*)*(int*)((char*)this + 0xe0));
    }
}

// SP::cStarManager::tStarSearchCriteria. A new one accepts every star type and every technology level; the constructor in
// SP/cStarManager.h leaves those two unset.
struct StarSearchCriteria {
    unsigned int acceptableStarTypes;
    unsigned int acceptableSolarTech;
    unsigned int miscFilters;
    float minRadius;
    float maxRadius;
    float maxTravelDistance;
    unsigned int numJumps;
    StarSearchCriteria()
        : acceptableStarTypes(0x1fff), acceptableSolarTech(0x3f), miscFilters(0),
          minRadius(-1.0f), maxRadius(-1.0f), maxTravelDistance(-1.0f), numJumps(0) {}
};

// eastl::vector<EA::AutoRefCount<SP::cStarRecord>, eastl::sp_vector_allocator>
struct StarRecordVector {
    typedef ::EA::AutoRefCount< ::SP::cStarRecord> value_type;
    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;
    int mAllocator[2];   // eastl::vector's char padding here would give the functions a /GS cookie
    StarRecordVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~StarRecordVector()
    {
        value_type* const pEnd = mpEnd;
        for (value_type* p = mpBegin; p < pEnd; ++p)
            p->~value_type();
        if (mpBegin && ((const int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    value_type& operator[](int i) { return mpBegin[i]; }
    void pop_back() { --mpEnd; mpEnd->~value_type(); }
};
// The same vector where retail calls the destructor (0x00ae6970, folded with the other vectors of counted pointers).
// cl still sees the body, so it knows that the call does not keep the vector.
struct StarRecordVectorCalled : StarRecordVector {
    __declspec(noinline) ~StarRecordVectorCalled() {}
};

__forceinline int SM::GetEmpireByID(int nEmpireID)
{
    if (nEmpireID != -1) {
        EmpireMapNode* pResult;
        EmpireMapNode* const pNode = mEmpires.FUN_00e5c780(&pResult, nEmpireID);
        if (pNode != (EmpireMapNode*)mEmpires.mAnchor)   // end()
            return pNode->mpEmpire;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// True when the stars around the star `civ` belong to empires of all three groups of the table.
// @ 0x00bb24d0
// ---------------------------------------------------------------------------
bool SM::FUN_00bb24d0(void* civ)
{
    StarSearchCriteria criteria;
    criteria.acceptableSolarTech = 0x20;
    criteria.maxRadius = 20.0f;
    criteria.maxTravelDistance = 3.0f;
    StarRecordVector stars;
    ((::n00bb0ca0::StarGrid*)::SP::StarManager())->FUN_00bb1080((float*)FUN_005c65e0(civ), &criteria, (::n00bb0ca0::EAVec*)&stars);
    unsigned int groups = 0;
    const unsigned int nStars = stars.size();
    for (unsigned int i = 0; groups != 7 && i < nStars; ++i) {
        const int nEmpireID = ((StarRec*)stars[i].mpObject)->GetAvatar();
        const int pEmpire = ((SM*)::SP::StarManager())->GetEmpireByID(nEmpireID);
        groups |= 1 << g_15b46d0[*(const int*)(pEmpire + 0x58)];
    }
    return groups == 7;
}

template <typename T> static __forceinline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline void ReadPropertyInt(const ::SP::cPropertyList* pList, unsigned id, int& value)
{
    const ::EA::Variant* pVariant;
    if (pList && pList->GetProperty(id, &pVariant) && pVariant->mTypeId == 9)
        value = *pVariant->GetInt();
}
static __forceinline void ReadPropertyFloat(const ::SP::cPropertyList* pList, unsigned id, float& value)
{
    const ::EA::Variant* pVariant;
    if (pList && pList->GetProperty(id, &pVariant) && pVariant->mTypeId == 13)
        value = *pVariant->GetFloat();
}

// ---------------------------------------------------------------------------
// SP::cStarManager::GenerateGrob: gives the Grob empire its id, its home star near the galactic core and its other stars.
// @ 0x00bb2610
// ---------------------------------------------------------------------------
void SM::GenerateGrob()
{
    int nGrobStars = 0;
    ReadPropertyInt(mGalacticPropList, 0x195e031, nGrobStars);
    float fGrobRadius = 0.0f;
    ReadPropertyFloat(mGalacticPropList, 0x195e032, fGrobRadius);
    mGrobID = GetUniquePoliticalID(true);
    ::EA::ResourceMan::Key species;
    ::GetPropertyAsKey_006a1250(mGalacticPropList, 0x195e035, &species);

    StarSearchCriteria criteria;
    criteria.acceptableSolarTech = 2;
    criteria.acceptableStarTypes = 0x1ff1;
    criteria.minRadius = 0.01f;
    criteria.maxRadius = 20.0f;
    StarRec* const pHome = GetNearestStarRecord(cSPVector3(0.0f, 0.0f, 0.0f), criteria);
    if (pHome) {
        FUN_00baf630(mGrobID, (int)pHome);
        pHome->FUN_00bb9ad0(5);
        pHome->FUN_00bb9b90(&species);
        pHome->FUN_00bb9c10(1);

        StarRecordVectorCalled stars;
        criteria.acceptableSolarTech = 2;
        criteria.acceptableStarTypes = 0x1ff1;
        criteria.minRadius = 0.01f;
        criteria.maxRadius = fGrobRadius;
        GetStarRecords(*(const cSPVector3*)g_168965c, criteria, stars);
        FUN_00b96130(stars.mpBegin, stars.mpEnd, &::SP::sMathRandom);
        const int count = MinOf((int)stars.size(), nGrobStars);
        for (int i = 0; i < count; ++i) {
            const int nStars = stars.size();
            const int index = ::SP::sMathRandom.RandomUint32Uniform(nStars);
            StarRec* const pStar = (StarRec*)stars[index].mpObject;
            pStar->SetEmpireID(mGrobID);
            pStar->FUN_00bb9ad0(5);
            pStar->FUN_00bb9b90(&species);
            pStar->FUN_00bb9c10(1);
            // the last star takes the place of the one just used (index is never nStars, so the test never fails)
            if (index != nStars)
                stars[index] = stars[nStars - 1];
            stars.pop_back();
        }
    }
}

// ---------------------------------------------------------------------------
// Spawn a star at `pos`, name it and install it.
struct il2c_vc0_s00bb28c0 {
    virtual void s0();
    virtual int s1();
};
struct C_005ecf80_s00bb28c0 { int FUN_005ecf80(unsigned int, unsigned int); };
struct C_00a16a90_s00bb28c0 { void FUN_00a16a90(unsigned int); };
}  // namespace n00bb1bd0
namespace ba5650 { void __stdcall FUN_00ba64a0(int, int, int); }
struct il2c_vc_s00bb28c0 {};
union il2c_fn_s00bb28c0 { void (__stdcall* f)(int, int, int); void (il2c_vc_s00bb28c0::*m)(int, int, int); };
struct cSim_s00bb_9ad0 { void FUN_00bb9ad0(int a0); };                       // 0x00bb9ad0, SmallFunctions.cpp
struct V3_;
struct MC_s00bb_9b90 { void f_00bb9b90(const V3_& v); };                     // 0x00bb9b90, SmallFunctions.cpp
namespace n00bb1bd0 {
struct C_00bb9c10_s00bb28c0 { void FUN_00bb9c10(unsigned int); };
struct C_00bbac80_s00bb28c0 { __forceinline void FUN_00bbac80(unsigned int id, unsigned int update); };
struct il2c_m1_00bb28c0 {
    __forceinline void f_s00bb28c0(int t1030) {
        if (t1030 != (int)this) {
            ((::eastl::basic_string<wchar_t>*)this)->assign(*(const wchar_t**)t1030, *((const wchar_t**)t1030 + 1));
        }
    }
};
struct il2c_m2_00bb28c0 {
    __forceinline void f_s00bb28c0(int t1071) {
        if (t1071 != (int)this) {
            ((::eastl::basic_string<wchar_t>*)this)->assign(*(const wchar_t**)t1071, *((const wchar_t**)t1071 + 1));
        }
    }
};
// @ 0x00bb28c0
// ---------------------------------------------------------------------------
void SM::FUN_00bb28c0(void* pos) {
    int v_l28[7];
    il2c_fn_s00bb28c0 fnAdd;
    fnAdd.f = &ba5650::FUN_00ba64a0;
    float t1000 = -1.0f;
    int t1008 = 0;
    (v_l28[1]) = 63;
    (v_l28[2]) = t1008;
    (*(float*)&v_l28[3]) = t1000;
    (*(float*)&v_l28[4]) = t1000;
    (*(float*)&v_l28[5]) = t1000;
    (v_l28[6]) = t1008;
    (v_l28[0]) = 8177;
    int t1010 = (int)((n00bb0ca0::StarGrid*)this)->FUN_00bb0e90((float *)pos, (void *)((unsigned int)&v_l28));
    int t1013 = t1010;
    if (t1013 != t1008) {
        int x4;
        int t1015 = (int)NameGenerator();
        ((cSim_s00bb_9ad0*)t1013)->FUN_00bb9ad0(t1008);
        (v_l28[0]) = t1008;
        (v_l28[1]) = t1008;
        (v_l28[2]) = t1008;
        ((MC_s00bb_9b90*)t1013)->f_00bb9b90(*(V3_*)v_l28);
        int t1030 = (int)((C_005ecf80_s00bb28c0*)t1015)->FUN_005ecf80((unsigned int)(((int)((int)&v_l28))), 2091583052);
        ((il2c_m1_00bb28c0*)((int)(t1013 + 96)))->f_s00bb28c0(t1030);
        int t1040 = (v_l28[0]);
        if (((((int)((v_l28[2]))) - t1040) & (-2)) > 2) {
            if (t1040 != t1008) {
                ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1040));
            }
        }
        ((PAggC_s00a1_6a30*)t1013)->SetMessageServer((int)t1008);
        ((C_00bbac80_s00bb28c0*)t1013)->FUN_00bbac80(t1008, t1008);
        ((C_00a16a90_s00bb28c0*)t1013)->FUN_00a16a90((unsigned int)((-1)));
        *(unsigned char*)((char*)t1013 + 172) = (unsigned char)((unsigned char)t1008);
        ((C_00bb9c10_s00bb28c0*)t1013)->FUN_00bb9c10(1);
        int t1064 = (((int)(*(unsigned char*)((char*)t1013 + 172))) << 24) + *(int*)((char*)t1013 + 112);
        *(int*)&(x4) = t1008;
        ((void(__cdecl*)(...))&FUN_00ba61b0)(t1064, (unsigned int)(((int)((int)&x4))));
        int t1071 = (int)((C_005ecf80_s00bb28c0*)t1015)->FUN_005ecf80((unsigned int)&v_l28, 132198666);
        int t1074 = (int)x4;
        ((il2c_m2_00bb28c0*)((int)(t1074 + 24)))->f_s00bb28c0(t1071);
        int t1082 = (v_l28[0]);
        if (((((int)((v_l28[2]))) - t1082) & (-2)) > 2) {
            if (t1082 != t1008) {
                ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1082));
            }
        }
        char* op1 = (char*)t1074 + 44;
        *(int*)op1 = 2;
        *(int*)((char*)t1074 + 40) = 1;
        *(volatile int*)((char*)t1074 + 404) = t1008;
        (((il2c_vc_s00bb28c0*)this)->*fnAdd.m)(t1074, t1013, t1008);
        *(unsigned char*)((char*)t1013 + 172) += 1;
        t1010 = (int)((il2c_vc0_s00bb28c0*)t1074)->s1();
    }
}

}  // namespace n00bb1bd0
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb2a50 ----------------------------------------
namespace ba5650 { struct cStarManager { void InitTerraforming(int obj, int star, int parent); }; }
namespace n00bb2a50 {
// s00bb2a50: Simulator::cStarManager::GenerateSolSystem (ModAPI StarManager.h: "Generates the Sol
// system with the Earth and the rest of the planets; this does not create a new star record, instead
// it modifies the star closest to the (257.34799, 257.34799) position").
//
// mSol is cStarManager+0x148 (ModAPI layout). The function takes the closest yellow (star type 0x10)
// star, makes it mSol, renames it from the locale table 0x2db6dad3 and rebuilds its 12 planet
// records (Earth+Moon, Mercury, Venus, Mars, the asteroid belt, Jupiter+moon, Saturn+moon, Uranus,
// Neptune; names are locale ids 0x03f5a0b0..0x03f5a0bb). Each record is created with
// cPlanetRecord_s00bb2a50::Create (0x00ba61b0, writes a raw AddRef'ed pointer) and released at the end.
// Callees outside this slice are declared by address.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc: the cString_s00bb2a50/string16 temps have no EH frame).

namespace eastl {

// eastl::basic_string<wchar_t> (16 bytes: begin, end, capacity, allocator)
struct string16
{
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;

    string16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~string16() { DeallocateSelf(); }

    void RangeInitialize(const wchar_t* p) { ((::cWString*)this)->RangeInitialize(p); }                       // 0x00579a90
    string16& assign(const wchar_t* pBegin, const wchar_t* pEnd) { return *(string16*)&((::eastl::basic_string<wchar_t>*)this)->assign(pBegin, pEnd); } // 0x00423650

    static size_t CharStrlen(const wchar_t* p)
    {
        const wchar_t* pCurrent = p;
        while (*pCurrent)
            ++pCurrent;
        return (size_t)(pCurrent - p);
    }
    string16& operator=(const string16& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    string16& operator=(const wchar_t* p)
    {
        return assign(p, p + CharStrlen(p));
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    void DoFree(wchar_t* p)
    {
        if (p)
            delete[] (char*)p;
    }
};

template <typename T> class intrusive_ptr
{
public:
    T* mpObject;
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    intrusive_ptr& operator=(T* pObject)
    {
        if (pObject != mpObject)
        {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

}  // namespace eastl

namespace SP {
// SP::cString_s00bb2a50: localized string (table id, instance id)
class cString_s00bb2a50 : public ::SP::cString
{
public:
    cString_s00bb2a50(uint32_t tableID, uint32_t instanceID, const wchar_t* pPlaceholder) : ::SP::cString(tableID, instanceID, pPlaceholder) {}
    const wchar_t* GetText() { return c_str(); }
    uint32_t pad;
};
}

struct ResourceKey
{
    uint32_t instanceID, typeID, groupID;
    ResourceKey() : instanceID(0), typeID(0), groupID(0) {}
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};

namespace SP {
__forceinline void SetCachingType(int type, void* obj) { ::SetCachingType(type, obj); }   // 0x006ac040
__forceinline void sub_6ad010(void* obj) { ::FUN_006ad010((char*)obj); }                 // 0x006ad010
}

namespace Math {
struct Vector3_s00bb2a50
{
    float x, y, z;
    Vector3_s00bb2a50(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
}

namespace Simulator {

typedef uint32_t StarID;
typedef uint32_t PlanetID;

class cEllipticalOrbit_s00bb2a50 { public: uint32_t pad[0x1a]; };

class cPlanetRecord_s00bb2a50
{
public:
    virtual int AddRef();
    virtual int Release();

    static void Create(PlanetID planetId, cPlanetRecord_s00bb2a50*& dst);   // 0x00ba61b0

    cPlanetRecord_s00bb2a50();                                              // 0x00b8e180
    void SetID(PlanetID id);                                      // 0x00b8da80
    void SetModelKey(const ResourceKey& key, int arg) { ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8dde0((::cKey3*)&key, arg); }           // 0x00b8dde0
    int GetSomething();                     // 0x00b8d8e0

    /* 04h */ uint32_t pad_04;
    /* 08h */ ResourceKey mRecordKey;   // {planet id, 0x05220cb8, 1}
    /* 14h */ uint32_t pad_14;
    /* 18h */ eastl::string16 mName;
    void SetName(const wchar_t* t) { ((::eastl::basic_string<wchar_t>*)&mName)->assign(t, t + eastl::string16::CharStrlen(t)); }
    /* 28h */ int mType;
    /* 2Ch */ int mFlags;
    /* 30h */ cEllipticalOrbit_s00bb2a50 mOrbit;
    /* 98h */ uint32_t pad_98[5];
    /* ACh */ int8_t mPlanetRing;
    /* ADh */ char field_AD;
    /* AEh */ uint8_t pad_AE[0x194 - 0xae];
    /* 194h */ int mTechLevel;
};

class cStarRecord
{
public:
    virtual int AddRef();
    virtual int Release();

    __forceinline void sub_bb9ad0(int v);                        // 0x00bb9ad0
    __forceinline void sub_bb9b90(const ResourceKey& key);       // 0x00bb9b90
    void SetMessageServer(int v) { ((::PAggC_s00a1_6a30*)this)->SetMessageServer(v); }                        // 0x00a16a30
    __forceinline void sub_bbac80(int a, int b);                 // 0x00bbac80
    void SetMethod(int v) { ((::PAggC_s00a1_6a90*)this)->SetMethod(v); }                        // 0x00a16a90
    void sub_bb9c10(int v);                        // 0x00bb9c10

    /* 04h */ uint32_t pad_04[0x17];
    /* 60h */ eastl::string16 mName;
    /* 70h */ StarID mKey;
    /* 74h */ uint32_t pad_74[0xe];
    /* ACh */ uint8_t mPlanetCount;
};

struct StarRequestFilter
{
    /* 00h */ int starTypes;
    /* 04h */ int techLevels;
    /* 08h */ int flags;
    /* 0Ch */ float minDistance;
    /* 10h */ float maxDistance;
    /* 14h */ float field_14;
    /* 18h */ int field_18;
    StarRequestFilter()
        : starTypes(0x1fff), techLevels(0x3f), flags(0), minDistance(-1.0f), maxDistance(-1.0f),
          field_14(-1.0f), field_18(0) {}
};

struct PlanetBits                                             // eastl::bitset<32>
{
    struct reference
    {
        uint32_t* mpBitWord;
        uint32_t  mnBitIndex;
        reference(uint32_t* p, uint32_t i) : mpBitWord(p), mnBitIndex(i & 31) {}
        reference& operator=(bool value)
        {
            if (value) *mpBitWord |= 1u << (mnBitIndex & 31);
            else       *mpBitWord &= ~(1u << (mnBitIndex & 31));
            return *this;
        }
        operator bool() const { return (*mpBitWord & (1u << (mnBitIndex & 31))) != 0; }
    };
    uint32_t mWord;
    explicit PlanetBits(uint32_t word) : mWord(word) {}
    reference operator[](uint32_t i) { return reference(&mWord, i); }
    bool operator[](uint32_t i) const { return reference((uint32_t*)&mWord, i); }
};

// what a mission or the player's start asks of one planet of a star
struct PlanetSpec
{
    /* 00h */ PlanetBits mPlanetTypes;
    /* 04h */ PlanetBits mStarTechs;
    /* 08h */ PlanetBits mTechLevels;
    /* 0Ch */ uint8_t  pad_0C[3];
    /* 0Fh */ bool     mbHasTools;
};

// 0x0067de60 returns this interface; slot 1 generates a key
class IKeyGenerator
{
public:
    virtual void Slot0();
    virtual void GenerateKey(ResourceKey& dst, uint32_t a, int b, int c, int d, int e);
};
__forceinline IKeyGenerator* GetKeyGenerator() { return (IKeyGenerator*)::SP::IDGenerator_0067de60(); }   // 0x0067de60

// 0x00f48a80 returns this interface; slot 4 takes the planet's value
class IPlanetRegistry
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Add(int value, uint32_t a, uint32_t b);
};
__forceinline IPlanetRegistry* GetPlanetRegistry();   // 0x00f48a80

class cStarManager
{
public:
    cStarRecord* FindClosestStar(const Math::Vector3_s00bb2a50& coords, const StarRequestFilter& filter);   // 0x00bb0e90
    void GenerateEllipticalOrbit(cStarRecord* pStarRecord, cEllipticalOrbit_s00bb2a50& dst, float minDistance,
                                 float maxDistance, cPlanetRecord_s00bb2a50* pOrbitAroundPlanet);            // 0x00ba8c40
    __forceinline void AddPlanet(cPlanetRecord_s00bb2a50* pPlanet, cStarRecord* pStar, cPlanetRecord_s00bb2a50* pParent);           // 0x00ba64a0

    void GenerateSolSystem();
    void GeneratePlanets(cStarRecord* pStar, const PlanetSpec* pSpec, bool maximum);                        // 0x00bb4100
    __forceinline void AddSpecItem(cPlanetRecord_s00bb2a50* pPlanet, const PlanetSpec* pSpec);              // 0x00badd10

    /* 000h */ uint32_t pad_000[0x148 / 4];
    /* 148h */ eastl::intrusive_ptr<cStarRecord> mSol;
    /* 14Ch */ uint32_t pad_14C[(0x1a0 - 0x14c) / 4];
    /* 1A0h */ const ::SP::cPropertyList* mpTuning;
    /* 1A4h */ uint32_t pad_1A4;
    /* 1A8h */ uint32_t mTribePlanet;       // the planet type each kind of owner lives on
    /* 1ACh */ uint32_t mCivPlanet;
    /* 1B0h */ uint32_t mColonyPlanet;
    /* 1B4h */ uint32_t mHomePlanet;
    /* 1B8h */ uint32_t mPlayerPlanet;
};

// @ 0x00ba61b0 (outside this slice; its real body is given here so cl knows it only writes dst,
// the way the LTCG-built original treats it). Not part of the manifest.
__declspec(noinline) void cPlanetRecord_s00bb2a50::Create(PlanetID planetId, cPlanetRecord_s00bb2a50*& dst)
{
    dst = new("Simulator/cPlanetRecord_s00bb2a50", 0, 0, 0, 0) cPlanetRecord_s00bb2a50();
    dst->SetID(planetId);
    dst->mRecordKey = ResourceKey(planetId, 0x05220cb8, 1);
    dst->AddRef();
    SP::SetCachingType(1, dst);
    SP::sub_6ad010(dst);
}

static inline PlanetID NextPlanetID(cStarRecord* pStar)
{
    return pStar->mKey + (pStar->mPlanetCount << 24);
}

// @ 0x00bb2a50
void cStarManager::GenerateSolSystem()
{
    Math::Vector3_s00bb2a50 solPosition(257.34799f, 257.34799f, 0.0f);
    {
        StarRequestFilter filter;
        filter.starTypes = 0x10;
        mSol = FindClosestStar(solPosition, filter);
    }
    if (mSol)
    {
        mSol->sub_bb9ad0(1);
        mSol->sub_bb9b90(ResourceKey());
        mSol->mName = eastl::string16(::SP::cString(0x2db6dad3, 0x03f5a0b0, 0).c_str());
        mSol->SetMessageServer(0);
        mSol->sub_bbac80(0, 0);
        mSol->SetMethod(-1);
        mSol->mPlanetCount = 0;
        mSol->sub_bb9c10(1);

        // Earth
        cPlanetRecord_s00bb2a50* pEarth = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pEarth);
        mSol->mPlanetCount++;
        pEarth->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b3, 0).c_str());
        pEarth->mFlags = 0;
        pEarth->mType = 6;
        pEarth->mTechLevel = 1;
        GenerateEllipticalOrbit(mSol, pEarth->mOrbit, 129.0f, 131.0f, 0);
        ResourceKey key;
        GetKeyGenerator()->GenerateKey(key, 0x00b1b104, 0x84, 0, 0xaf, 0);
        pEarth->SetModelKey(key, 0);
        GetPlanetRegistry()->Add(pEarth->GetSomething(), 0xdf617463, 0x4184af00);
        AddPlanet(pEarth, mSol, 0);

        // Moon
        cPlanetRecord_s00bb2a50* pMoon = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pMoon);
        mSol->mPlanetCount++;
        pMoon->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b4, 0).c_str());
        pMoon->mFlags = 4;
        pMoon->mType = 6;
        pMoon->mTechLevel = 1;
        GenerateEllipticalOrbit(mSol, pMoon->mOrbit, 13.0f, 15.0f, pEarth);
        GetKeyGenerator()->GenerateKey(key, 0x00b1b104, 0x84, 0, 0xaf, 0);
        pMoon->SetModelKey(key, 0);
        GetPlanetRegistry()->Add(pMoon->GetSomething(), 0xba7b60b2, 0x4184af00);
        AddPlanet(pMoon, mSol, pEarth);

        // Mercury
        cPlanetRecord_s00bb2a50* pMercury = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pMercury);
        mSol->mPlanetCount++;
        pMercury->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b1, 0).c_str());
        pMercury->mFlags = 0;
        pMercury->mType = 6;
        pMercury->mTechLevel = 1;
        GenerateEllipticalOrbit(mSol, pMercury->mOrbit, 64.0f, 66.0f, 0);
        GetKeyGenerator()->GenerateKey(key, 0x00b1b104, 0x84, 0, 0xaf, 0);
        pMercury->SetModelKey(key, 0);
        GetPlanetRegistry()->Add(pMercury->GetSomething(), 0x4b18ad98, 0x4184af00);
        AddPlanet(pMercury, mSol, 0);

        // Venus
        cPlanetRecord_s00bb2a50* pVenus = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pVenus);
        mSol->mPlanetCount++;
        pVenus->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b2, 0).c_str());
        pVenus->mFlags = 0;
        pVenus->mType = 6;
        pVenus->mTechLevel = 1;
        GenerateEllipticalOrbit(mSol, pVenus->mOrbit, 99.0f, 101.0f, 0);
        GetKeyGenerator()->GenerateKey(key, 0x00b1b104, 0x84, 0, 0xaf, 0);
        pVenus->SetModelKey(key, 0);
        GetPlanetRegistry()->Add(pVenus->GetSomething(), 0xe6bbd7c8, 0x4184af00);
        AddPlanet(pVenus, mSol, 0);

        // Mars (mFlags left as Create initialized it)
        cPlanetRecord_s00bb2a50* pMars = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pMars);
        mSol->mPlanetCount++;
        pMars->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b5, 0).c_str());
        pMars->mType = 6;
        pMars->mTechLevel = 1;
        GenerateEllipticalOrbit(mSol, pMars->mOrbit, 159.0f, 161.0f, 0);
        GetKeyGenerator()->GenerateKey(key, 0x00b1b104, 0x84, 0, 0xaf, 0);
        pMars->SetModelKey(key, 0);
        GetPlanetRegistry()->Add(pMars->GetSomething(), 0xa776c5b6, 0x4184af00);
        AddPlanet(pMars, mSol, 0);

        // asteroid belt (no name, no model)
        cPlanetRecord_s00bb2a50* pBelt = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pBelt);
        mSol->mPlanetCount++;
        pBelt->mFlags = 0;
        pBelt->mType = 0;
        pBelt->mTechLevel = 0;
        GenerateEllipticalOrbit(mSol, pBelt->mOrbit, 180.0f, 180.0f, 0);
        AddPlanet(pBelt, mSol, 0);

        // Jupiter
        cPlanetRecord_s00bb2a50* pJupiter = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pJupiter);
        mSol->mPlanetCount++;
        pJupiter->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b6, 0).c_str());
        pJupiter->mFlags = 0;
        pJupiter->mType = 1;
        pJupiter->mTechLevel = 0;
        GenerateEllipticalOrbit(mSol, pJupiter->mOrbit, 219.0f, 221.0f, 0);
        pJupiter->field_AD = 0;
        AddPlanet(pJupiter, mSol, 0);

        // moon of Jupiter
        cPlanetRecord_s00bb2a50* pJupiterMoon = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pJupiterMoon);
        mSol->mPlanetCount++;
        pJupiterMoon->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b7, 0).c_str());
        pJupiterMoon->mFlags = 4;
        pJupiterMoon->mType = 2;
        pJupiterMoon->mTechLevel = 1;
        GenerateEllipticalOrbit(mSol, pJupiterMoon->mOrbit, 29.0f, 31.0f, pJupiter);
        AddPlanet(pJupiterMoon, mSol, pJupiter);

        // Saturn (rings)
        cPlanetRecord_s00bb2a50* pSaturn = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pSaturn);
        mSol->mPlanetCount++;
        pSaturn->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b8, 0).c_str());
        pSaturn->mFlags = 2;
        pSaturn->mType = 1;
        pSaturn->mTechLevel = 0;
        GenerateEllipticalOrbit(mSol, pSaturn->mOrbit, 269.0f, 271.0f, 0);
        pSaturn->field_AD = 4;
        pSaturn->mPlanetRing = 1;
        AddPlanet(pSaturn, mSol, 0);

        // moon of Saturn
        cPlanetRecord_s00bb2a50* pSaturnMoon = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pSaturnMoon);
        mSol->mPlanetCount++;
        pSaturnMoon->SetName(::SP::cString(0x2db6dad3, 0x03f5a0b9, 0).c_str());
        pSaturnMoon->mFlags = 4;
        pSaturnMoon->mType = 2;
        pSaturnMoon->mTechLevel = 1;
        GenerateEllipticalOrbit(mSol, pSaturnMoon->mOrbit, 29.0f, 31.0f, pSaturn);
        AddPlanet(pSaturnMoon, mSol, pSaturn);

        // Uranus
        cPlanetRecord_s00bb2a50* pUranus = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pUranus);
        mSol->mPlanetCount++;
        pUranus->SetName(::SP::cString(0x2db6dad3, 0x03f5a0ba, 0).c_str());
        pUranus->mFlags = 0;
        pUranus->mType = 1;
        pUranus->mTechLevel = 0;
        GenerateEllipticalOrbit(mSol, pUranus->mOrbit, 319.0f, 321.0f, 0);
        pUranus->field_AD = 3;
        AddPlanet(pUranus, mSol, 0);

        // Neptune
        cPlanetRecord_s00bb2a50* pNeptune = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(mSol), pNeptune);
        mSol->mPlanetCount++;
        pNeptune->SetName(::SP::cString(0x2db6dad3, 0x03f5a0bb, 0).c_str());
        pNeptune->mFlags = 0;
        pNeptune->mType = 1;
        pNeptune->mTechLevel = 0;
        GenerateEllipticalOrbit(mSol, pNeptune->mOrbit, 398.0f, 400.0f, 0);
        pNeptune->field_AD = 1;
        AddPlanet(pNeptune, mSol, 0);

        pNeptune->Release();
        pUranus->Release();
        pSaturnMoon->Release();
        pSaturn->Release();
        pJupiterMoon->Release();
        pJupiter->Release();
        pBelt->Release();
        pMars->Release();
        pVenus->Release();
        pMercury->Release();
        pMoon->Release();
        pEarth->Release();
    }
}

}  // namespace Simulator

}  // namespace n00bb2a50
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb3750 ----------------------------------------
namespace n00bb3750 {
// match/slices/s00bb3750/s00bb3750.cpp
// Object file: SPStarManager.obj (VS2008 SP1).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// Star-manager civ bookkeeping.  FUN_00bb3750 looks a civ's star record up in the
// civ->star counter map and creates / registers one on a miss; FUN_00bb3800 and
// FUN_00bb3a40 turn cached star property weights into the search-type index used by
// the star search; FUN_00bb3c70 draws a random spot in an annulus around the origin,
// rejects it when it falls on a civ capital, and returns the first nearby star record
// that has at least 20 candidate neighbours.

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// ---- globals (address in comment) -------------------------------------------
extern "C" { u32 g_staticGuard; }   // 0x1689e98 function-local static init guard
extern "C" { u8 g_propsLoaded; }    // 0x1689e3c star-property cache flag


// ---- external callees -------------------------------------------------------
int  __cdecl    FUN_00ba7320(const void* vec);            // 0xba7320
__forceinline void __cdecl    FUN_00f47380(void* p);                    // 0xf47380 operator delete
struct Vector3_s00bb3750;
Vector3_s00bb3750* __fastcall FUN_005c65e0(void* civ);              // 0x5c65e0 GetCities

// ---- small value types ------------------------------------------------------
struct Vector3_s00bb3750 {
    float x;    // +0x00
    float y;    // +0x04
    float z;    // +0x08
};

// The star record: a ref-counted object with the "already handled" byte at +0xac.
struct cStarRecord {
    virtual int  AddRef();          // +0x00
    virtual void Release();         // +0x04
    char pad008[0xac - 4];
    u8   mHandled;                  // +0xac
    __forceinline void FUN_00c8b6d0(void* p);     // 0xc8b6d0
};

struct Empire_s00bb3750 {
    __forceinline void AddStar(void* p);          // 0xc341a0
};

// The game noun walking around (a game-noun-manager / player object).
struct GameObj {
    char pad000[0x70];
    void* mpPlayerObject;           // +0x70
    int FUN_00bb9ae0();             // 0xbb9ae0
    int GetAvatar() { return (int)((::SP::cGameNounManager*)this)->GetAvatar(); }                // 0xb1fdb0
};

// A star property object (the GetProp out value).
struct Prop {
    char pad000[0x12];
    u16  mType;                     // +0x12
    int* GetInt() { return ((::EA::Variant*)this)->GetInt(); }                  // 0x41e990
};

// The property owner: the lookup is virtual slot +0x24.
struct PropOwner {
    virtual char v00();             // +0x00
    virtual char v01();             // +0x04
    virtual char v02();             // +0x08
    virtual char v03();             // +0x0c
    virtual char v04();             // +0x10
    virtual char v05();             // +0x14
    virtual char v06();             // +0x18
    virtual char v07();             // +0x1c
    virtual char v08();             // +0x20
    virtual char GetProp(u32 hash, Prop** out);   // +0x24
};

// ---- civ counter map (eastl rbtree keyed by u32) ----------------------------
struct RBNode {
    RBNode* mpLeft;     // +0x00
    RBNode* mpRight;    // +0x04
    RBNode* mpParent;   // +0x08
    int     mColor;     // +0x0c
    u32     mKey;       // +0x10
    void*   mValue;     // +0x14
};

struct RBTree {
    int     mCount;         // +0x00
    RBNode* mpSentinel;     // +0x04
    int     mPad08;         // +0x08
    RBNode* mpRoot;         // +0x0c

    void Find(RBNode** out, const u32* key);    // 0xe5c780
    __forceinline u32& GetCounter(const u32* key);            // 0xbadea0
};

// ---- star-record vector -----------------------------------------------------
template <class T>
struct AutoRefCount {
    T* mpObject;
    __forceinline AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};

struct sp_vector_allocator_s00bb3750 {
    u32 mData[2];
};

typedef AutoRefCount<cStarRecord> StarRef;

__forceinline StarRef* DoCopy(StarRef* first, StarRef* last, StarRef* dst) { return (StarRef*)::CopyImpl::do_copy((const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)first, (const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)last, (::EA::AutoRefCount< ::EA::COM::IUnknown32>*)dst); }  // 0x6782c0

struct StarVector {
    StarRef* mpBegin;           // +0x00
    StarRef* mpEnd;             // +0x04
    StarRef* mpCapacity;        // +0x08
    sp_vector_allocator_s00bb3750 mAllocator;   // +0x0c

    __declspec(noalias) void erase(StarRef* first, StarRef* last);      // 0xe25bd0

    __forceinline void clear() {
        StarRef* r = DoCopy(mpEnd, mpEnd, mpBegin);
        for (StarRef* p = r; p < mpEnd; ++p)
            p->~StarRef();
        mpEnd -= (mpEnd - mpBegin);
    }
    __forceinline u32 size() const { return (u32)(mpEnd - mpBegin); }

    __forceinline ~StarVector()
    {
        for (StarRef* p = mpBegin; p < mpEnd; ++p)
            p->~StarRef();
        if (mpBegin && ((u32*)mpBegin)[-1] != 0)
            FUN_00f47380(mpBegin);
    }
};

// ---- star-search criteria ---------------------------------------------------
struct Crit {
    u32   mTypes;    // +0x00
    u32   mSolar;    // +0x04
    u32   mMisc;     // +0x08
    float mF0c;      // +0x0c
    float mRadius;   // +0x10
    float mF14;      // +0x14
    u32   mF18;      // +0x18
};

// ---- inline-buffer int vector ----------------------------------------------
struct IntVec6 {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCap;      // +0x08
    int  mPad[2];    // +0x0c
    int  mData[6];   // +0x14

    __forceinline void Insert(int* position, int n, int* value);  // 0xc33da0
};

struct IntVec7 {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCap;      // +0x08
    int  mPad[2];    // +0x0c
    int  mData[7];   // +0x14

    __forceinline void Insert(int* position, int n, int* value);  // 0xc33da0
};

// The two function-local statics of FUN_00bb3800.
extern "C" { IntVec6 g_vecMain; }    // 0x1689e6c
extern "C" { IntVec6 g_vecAlt; }     // 0x1689e40

// ---- the star manager -------------------------------------------------------
struct StarMgr {
    char pad000[0x20];
    RBTree mCivStars;                 // +0x20
    char pad030[0xdc - 0x30];
    void** mpCivBeginDC;              // +0xdc
    void** mpCivEndE0;                // +0xe0
    char pad0e4[0xf0 - 0xe4];
    void** mpCivBeginF0;              // +0xf0
    void** mpCivEndF4;                // +0xf4
    char pad0f8[0x1a0 - 0xf8];
    PropOwner* mpPropOwner;           // +0x1a0

    __forceinline cStarRecord* FUN_00bac7d0();                       // 0xbac7d0
    __forceinline Empire_s00bb3750* FUN_00bb1340(void* p);                     // 0xbb1340
    void GetStarRecords(Vector3_s00bb3750* pos, Crit* crit, StarVector* out);  // 0xbb1080

    // Store a property's int value into *out (property lookups by hash).
    __forceinline void GetIntProp(u32 hash, int* out) {
        PropOwner* po = mpPropOwner;
        Prop* prop;
        if (po != 0 && po->GetProp(hash, &prop) && prop->mType == 9)
            *out = *prop->GetInt();
    }

    void FUN_00bb3750(GameObj* p, cStarRecord** out);  // 0xbb3750
    int  FUN_00bb3800(char useMain);                   // 0xbb3800
    int  FUN_00bb3a40(u32* flags);                     // 0xbb3a40
    cStarRecord* FUN_00bb3c70();                       // 0xbb3c70
};

// ---------------------------------------------------------------------------
// @ 0x00bb3750
// ---------------------------------------------------------------------------
void StarMgr::FUN_00bb3750(GameObj* p, cStarRecord** out) {
    *out = 0;
    if (p == 0)
        return;

    u32 key = (u32)p->mpPlayerObject;
    RBNode* it;
    mCivStars.Find(&it, &key);
    if (it != (RBNode*)&mCivStars.mpSentinel) {
        cStarRecord* rec = (cStarRecord*)it->mValue;
        *out = rec;
        rec->AddRef();
        return;
    }

    cStarRecord* rec = FUN_00bac7d0();
    *out = rec;
    if (rec == 0)
        return;
    rec->AddRef();
    (*out)->FUN_00c8b6d0(p);
    mCivStars.GetCounter(&key) = (u32)(void*)*out;
    if (p->FUN_00bb9ae0() == 5 && p->GetAvatar() != -1) {
        Empire_s00bb3750* e = FUN_00bb1340(p);
        e->AddStar(p);
    }
}

// ---------------------------------------------------------------------------
// @ 0x00bb3800
// ---------------------------------------------------------------------------
int StarMgr::FUN_00bb3800(char useMain) {
    if ((g_staticGuard & 1) == 0) {
        g_staticGuard |= 1;
        int zero = 0;
        g_vecMain.mpEnd = g_vecMain.mData;
        g_vecMain.mpBegin = g_vecMain.mData;
        g_vecMain.mpCap = g_vecMain.mData + 6;
        g_vecMain.Insert(g_vecMain.mData, 6, &zero);
        atexit(FUN_013c3060);
    }
    if ((g_staticGuard & 2) == 0) {
        g_staticGuard |= 2;
        int zero = 0;
        g_vecAlt.mpEnd = g_vecAlt.mData;
        g_vecAlt.mpBegin = g_vecAlt.mData;
        g_vecAlt.mpCap = g_vecAlt.mData + 6;
        g_vecAlt.Insert(g_vecAlt.mData, 6, &zero);
        atexit(FUN_013c3050);
    }

    if (g_propsLoaded == 0) {
        GetIntProp(0x2f8299a, g_vecMain.mpBegin + 1);
        GetIntProp(0x2f8353b, g_vecMain.mpBegin + 2);
        g_vecMain.mpBegin[3] = 0;
        GetIntProp(0x2f827ce, g_vecMain.mpBegin + 4);
        GetIntProp(0x2f827d5, g_vecMain.mpBegin + 5);

        g_vecAlt.mpBegin[1] = g_vecMain.mpBegin[1];
        g_vecAlt.mpBegin[2] = g_vecMain.mpBegin[2];
        g_vecAlt.mpBegin[3] = 0;
        g_vecAlt.mpBegin[4] = g_vecMain.mpBegin[4];
        g_vecAlt.mpBegin[5] = 0;
        g_vecMain.mpBegin[1] += g_vecMain.mpBegin[5];
        g_vecMain.mpBegin[5] = 0;
        g_propsLoaded = 1;
    }

    const void* v = useMain ? (const void*)&g_vecMain : (const void*)&g_vecAlt;
    int r = FUN_00ba7320(v);
    if (r == 6)
        r = 1;
    return r;
}

// ---------------------------------------------------------------------------
// @ 0x00bb3a40
// ---------------------------------------------------------------------------
int StarMgr::FUN_00bb3a40(u32* flags) {
    IntVec7 v;
    v.mpEnd = v.mData;
    v.mpBegin = v.mData;
    int zero = 0;
    v.mpCap = v.mData + 7;
    v.Insert(v.mData, 7, &zero);

    u8 b2 = (u8)((*flags >> 2) & 1);
    if (b2)
        GetIntProp(0x306b188, v.mpBegin + 2);
    u8 b3 = (u8)((*flags >> 3) & 1);
    if (b3)
        GetIntProp(0x2c378c2, v.mpBegin + 3);
    u8 b4 = (u8)((*flags >> 4) & 1);
    if (b4)
        GetIntProp(0x306b131, v.mpBegin + 4);
    u8 b5 = (u8)((*flags >> 5) & 1);
    if (b5)
        GetIntProp(0x306b133, v.mpBegin + 5);
    u8 b1 = (u8)((*flags >> 1) & 1);
    if (b1)
        GetIntProp(0x2c378fc, v.mpBegin + 1);
    u8 b0 = (u8)(*flags & 1);
    if (b0)
        GetIntProp(0x2c37907, v.mpBegin);
    u8 b6 = (u8)((*flags >> 6) & 1);
    if (b6) {
        PropOwner* owner = mpPropOwner;
        int* slot = v.mpBegin + 6;
        Prop* prop;
        if (owner != 0 && owner->GetProp(0x42a2267, &prop) && prop->mType == 9)
            *slot = *prop->GetInt();
    }

    int r = FUN_00ba7320(&v);
    if (r == 7)
        r = 2;
    return r;
}

// ---------------------------------------------------------------------------
// @ 0x00bb3c70
// ---------------------------------------------------------------------------
cStarRecord* StarMgr::FUN_00bb3c70() {
    float minDist2 = g_90 * g_90;

    cStarRecord* result = 0;
    StarVector vec;
    vec.mpBegin = 0;
    vec.mpEnd = 0;
    vec.mpCapacity = 0;
    u32 attempts = 0;
    vec.erase(vec.mpBegin, vec.mpEnd);
    bool ok;
    Crit crit;

    do {
        do {
            float x;
            float y;
            do {
                float dist2;
                do {
                    double rx = ::SP::sMathRandom.RandomDoubleUniform() * g_1400 - g_700;
                    if (rx >= g_700)
                        rx = g_700;
                    else if (rx < g_n700)
                        rx = g_n700;
                    x = (float)rx;

                    double ry = ::SP::sMathRandom.RandomDoubleUniform() * g_1400 - g_700;
                    if (ry >= g_700)
                        ry = g_700;
                    else if (ry < g_n700)
                        ry = g_n700;
                    y = (float)ry;

                    dist2 = y * y + x * x;
                } while (dist2 < minDist2 || dist2 > 490000.0f);

                ok = true;
                u32 count = (u32)(mpCivEndF4 - mpCivBeginF0);
                for (u32 i = 0; i < count; ++i) {
                    void* civ = mpCivBeginF0[i];
                    Vector3_s00bb3750* p = FUN_005c65e0(civ);
                    float dx = p->x - x;
                    p = FUN_005c65e0(civ);
                    float dy = p->y - y;
                    if (dx * dx + dy * dy < g_100)
                        ok = false;
                }
                count = (u32)(mpCivEndE0 - mpCivBeginDC);
                for (u32 j = 0; j < count; ++j) {
                    void* civ = mpCivBeginDC[j];
                    Vector3_s00bb3750* p = FUN_005c65e0(civ);
                    float dx = p->x - x;
                    p = FUN_005c65e0(civ);
                    float dy = p->y - y;
                    if (dx * dx + dy * dy < g_100)
                        ok = false;
                }
            } while (!ok && attempts++ < 1000);

            crit.mMisc = 0;
            crit.mF18 = 0;
            crit.mF14 = g_m1;
            crit.mRadius = g_10;
            crit.mSolar = 0x3f;
            crit.mTypes = 0x10;
            crit.mF0c = 0.0f;
            vec.clear();

            Vector3_s00bb3750 pos;
            pos.x = x;
            pos.y = y;
            pos.z = 0.0f;
            ((::n00bb0ca0::StarGrid*)this)->FUN_00bb1080((float*)&pos, &crit, (::n00bb0ca0::EAVec*)&vec);
        } while (vec.size() == 0 && attempts++ < 1000);

        {
            StarVector vec2;
            vec2.mpBegin = 0;
            vec2.mpEnd = 0;
            vec2.mpCapacity = 0;

            for (u32 i = 0; i < vec.size(); ++i) {
                cStarRecord* rec = vec.mpBegin[i].mpObject;
                if (rec->mHandled != 0)
                    continue;

                crit.mTypes = 0x1fff;
                crit.mSolar = 0x3f;
                crit.mMisc = 0;
                crit.mF18 = 0;
                crit.mF0c = 0.0f;
                crit.mRadius = g_1465e90;
                crit.mF14 = g_1465ea8;
                vec2.clear();

                ((::n00bb0ca0::StarGrid*)this)->FUN_00bb1080((float*)FUN_005c65e0(rec), &crit, (::n00bb0ca0::EAVec*)&vec2);

                if (vec2.size() >= 20) {
                    result = rec;
                    break;
                }
            }
        }
    } while (result == 0 && attempts++ < 1000);

    return result;
}

}  // namespace n00bb3750
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- the random planets of a star (0x00bb4100) -----------------------------
extern float g_156c490, g_156c494, g_156c498, g_156c49c;                         // the star's orbit zones
struct cSPNameGenerator_s005e_cf80 { void* GetName(void* out, unsigned int key); };                 // 0x005ecf80
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };                                         // 0x00b8dab0
struct Trading34 { void addRareCommodity(void* planet); };                                          // 0x0103aa00
struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(unsigned int count, int allocator); };                         // 0x00b93c60
extern "C" void FUN_00b96f40(int planet, int techLevel) throw(...);                                 // 0x00b96f40
extern "C" int __fastcall FUN_00ba6fc0(char* self, int edx_unused, float techLevel, int pLevels);   // 0x00ba6fc0
void FUN_00ba6a40(unsigned which, unsigned* bits);                                                  // 0x00ba6a40
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);                                 // 0x00bba790
struct cEmpire;
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(cEmpire* self) throw(...);                    // 0x00c308b0
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...);                            // 0x00c30c60
namespace SP { class cSPSpaceTrading; cSPSpaceTrading* SpaceTrading(); }                            // 0x00b3d3d0

namespace n00bb2a50 { namespace Simulator {
enum ePlanetKind { kPlanetGasGiant, kPlanetAsteroids, kPlanetT0, kPlanetT1, kPlanetT2, kPlanetT3 };
enum eStarTech { kTechCreature = 1, kTechTribe = 2, kTechCiv = 4, kTechEmpire = 5 };

struct PlanetIterator {                                       // eastl::generic_iterator
    eastl::intrusive_ptr<cPlanetRecord_s00bb2a50>* mpIterator;
    explicit PlanetIterator(eastl::intrusive_ptr<cPlanetRecord_s00bb2a50>* p) : mpIterator(p) {}
};
struct TrivialTag {};
struct CompareTag {};
extern "C" PlanetIterator UninitCopyRefs_00829110(PlanetIterator first, PlanetIterator last, PlanetIterator dest, TrivialTag) throw(...);   // 0x00829110
void FUN_00babaf0(eastl::intrusive_ptr<cPlanetRecord_s00bb2a50>* first, eastl::intrusive_ptr<cPlanetRecord_s00bb2a50>* last, CompareTag compare);   // 0x00babaf0 eastl::sort

struct PlanetRecords {                                        // eastl::vector<intrusive_ptr<cPlanetRecord>, sp_vector_allocator>
    typedef eastl::intrusive_ptr<cPlanetRecord_s00bb2a50> value_type;
    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;
    int         mAllocator[2];
    __forceinline PlanetRecords(const PlanetRecords& x)
    {
        ((::V_00b93c60*)this)->init(x.mpEnd - x.mpBegin, (int)&x.mAllocator);
        TrivialTag tag;
        const PlanetIterator last(UninitCopyRefs_00829110(PlanetIterator(x.mpBegin), PlanetIterator(x.mpEnd), PlanetIterator(mpBegin), tag));
        mpEnd = last.mpIterator;
    }
    __forceinline ~PlanetRecords()
    {
        for (value_type* p = mpBegin; p < mpEnd; ++p)
            if (p->mpObject)
                p->mpObject->Release();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};

// Reads a float property and leaves the value alone when it is missing.
static __forceinline void ReadPropertyFloat(const ::SP::cPropertyList* pList, unsigned id, float& value)
{
    const ::EA::Variant* pVariant;
    if (pList && pList->GetProperty(id, &pVariant) && pVariant->mTypeId == 13)
        value = *pVariant->GetFloat();
}
static __forceinline void ReadPropertyFloatInline(const ::SP::cPropertyList* pList, unsigned id, float& value)
{
    const ::EA::Variant* pVariant;
    if (pList && pList->GetProperty(id, &pVariant) && pVariant->mTypeId == 13)
        value = *((pVariant->mFlags & 0x30) ? *(const float* const*)pVariant : (const float*)pVariant);
}
static __forceinline void ReadPropertyInt(const ::SP::cPropertyList* pList, unsigned id, int& value)
{
    const ::EA::Variant* pVariant;
    if (pList && pList->GetProperty(id, &pVariant) && pVariant->mTypeId == 9)
        value = *pVariant->GetInt();
}
static __forceinline bool Chance(float probability) { return ::SP::sMathRandom.RandomDoubleUniform() < probability; }
static __forceinline const float& MaxOf(const float& a, const float& b) { return a < b ? b : a; }

static __forceinline bool IsColony(const ::SP::cPropertyList* pTuning)
{
    float chance = 0.3f;
    ReadPropertyFloat(pTuning, 0x3e99308, chance);
    return chance > 0.0f && Chance(chance);
}

// Only a planet of type T0 near the player's own stars, or a better one near the others', may hold life.
static __forceinline bool CanHoldLife(int planetType, bool isPlayerEmpire)
{
    switch (planetType) {
    case kPlanetGasGiant:
    case kPlanetAsteroids:
        return false;
    case kPlanetT0:
        return isPlayerEmpire;
    case kPlanetT1:
    case kPlanetT2:
    case kPlanetT3:
        return !isPlayerEmpire;
    }
    return false;
}

// The first planet of a star with an owner is the owner's home.
static __forceinline void LimitTo(PlanetBits& types, uint32_t planetType) { ::FUN_00ba6a40(planetType, &types.mWord); }
static __forceinline bool WantsLife(bool isFirst, bool isSpec, int starTech, const PlanetSpec* pSpec)
{
    if (isFirst) {
        if (starTech <= 1)
            return false;
    } else if (!isSpec || pSpec->mTechLevels[1]) {
        return false;
    }
    return true;
}
static __forceinline bool WantsMoon(bool hasRoom, float chance, bool maximum)
{
    if (hasRoom && chance > 0.0f) {
        if (maximum)
            return true;
        if (Chance(chance))
            return true;
    }
    return false;
}

struct OrbitRange { float mNearest, mFarthest; };

// Creates the planets and moons of a star at random; pSpec asks for one planet of a certain kind.
// @ 0x00bb4100
void cStarManager::GeneratePlanets(cStarRecord* pStar, const PlanetSpec* pSpec, bool maximum)
{
    typedef eastl::string16 (::cSPNameGenerator_s005e_cf80::*GetNameFn)(unsigned int);

    int minPlanets;
    int maxPlanets;
    ReadPropertyInt(mpTuning, 0x2cdd894, minPlanets);
    ReadPropertyInt(mpTuning, 0x2cdd8d3, maxPlanets);
    if (minPlanets < 1 && ((::cStarRecord_s00bb_9af0*)pStar)->TestFlag(0x1000))
        minPlanets = 1;
    int count;
    if (maximum)
        count = maxPlanets;
    else
        count = ::SP::sMathRandom.RandomUint32Uniform(maxPlanets - minPlanets + 1) + minPlanets;

    const int starTech = ((::n00bb1bd0::C_00bb9ae0_s00bb2070*)pStar)->FUN_00bb9ae0();
    if (pSpec && !pSpec->mStarTechs[starTech])
        pSpec = 0;
    const int specIndex = pSpec ? (pSpec->mTechLevels[starTech] ? 0 : 1) : -1;

    ::cSPNameGenerator_s005e_cf80* const nameGenerator = (::cSPNameGenerator_s005e_cf80*)::NameGenerator();
    const int starType = ((::C_00801920*)pStar)->Get();
    g_156c490 = ::FUN_00c84c60(starType, 0);
    g_156c494 = ::FUN_00c84c60(starType, 1);
    g_156c498 = ::FUN_00c84c60(starType, 2);
    const float outerEdge = g_156c498;
    g_156c49c = MaxOf(400.0f, outerEdge + 100.0f);
    const OrbitRange orbits = { g_156c494, outerEdge };
    float room = orbits.mFarthest - orbits.mNearest;
    PlanetBits moonTypes(0x3c);
    int gasGiantsLeft = 2;
    int asteroidsLeft = 3;
    bool isHomeStar = false;
    bool isPlayerEmpire = false;
    if (starTech == kTechEmpire) {
        const int empireID = (int)((::SP::cGameNounManager*)pStar)->GetAvatar();
        if (empireID != -1) {
            ::cEmpire* const empire = (::cEmpire*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID(empireID);
            if (empire) {
                isHomeStar = (int)pStar == ::cEmpireFUN_00c30c60(empire);
                isPlayerEmpire = ::cEmpireIsPlayerCurrentStar(empire);
            }
        }
    }

    for (int i = 0; i < count;) {
        const bool isFirst = i == 0 && starTech > 1;
        const bool isSpec = i == specIndex;
        const bool wantsLife = WantsLife(isFirst, isSpec, starTech, pSpec);
        const bool hasRoom = room > 18.0f;
        int planetType;
        {
            PlanetBits types(0x7f);
            if (starType == 5 || starType == 7 || starType == 8 || starType == 9)
                types = PlanetBits(0x4f);
            if (isSpec)
                types = pSpec->mPlanetTypes;
            if (wantsLife) {
                switch (starTech) {
                case kTechTribe:
                    LimitTo(types, mTribePlanet);
                    break;
                case kTechCiv:
                    LimitTo(types, mCivPlanet);
                    break;
                case kTechEmpire:
                    if (!((::cStarRecord_s00bb_9af0*)pStar)->TestFlag(0x100)) {
                        if (isFirst && isHomeStar)
                            LimitTo(types, isPlayerEmpire ? mPlayerPlanet : mHomePlanet);
                        else
                            LimitTo(types, isPlayerEmpire ? mPlayerPlanet : mColonyPlanet);
                    } else {
                        types[kPlanetGasGiant] = false;
                        types[kPlanetAsteroids] = false;
                    }
                    break;
                }
            }
            if (!hasRoom)
                types[3] = false, types[4] = false, types[5] = false, types[6] = false;
            if (gasGiantsLeft <= 0 || i == 0)
                types[kPlanetGasGiant] = false;
            if (asteroidsLeft <= 0 || i == 0)
                types[kPlanetAsteroids] = false;
            planetType = ((n00bb3750::StarMgr*)this)->FUN_00bb3a40(&types.mWord);
        }

        cPlanetRecord_s00bb2a50* pPlanet = 0;
        cPlanetRecord_s00bb2a50::Create(NextPlanetID(pStar), pPlanet);
        pPlanet->mName = (nameGenerator->*(GetNameFn)&::cSPNameGenerator_s005e_cf80::GetName)(0x7e1310a);
        pPlanet->mType = planetType;
        pPlanet->mFlags = 0;
        ++pStar->mPlanetCount;
        AddPlanet(pPlanet, pStar, 0);
        if ((pPlanet->mType < 0 || pPlanet->mType > 1) && isSpec && pSpec->mbHasTools)
            AddSpecItem(pPlanet, pSpec);

        const bool usesRoom = !(pPlanet->mType == kPlanetGasGiant || pPlanet->mType == kPlanetAsteroids || pPlanet->mType == kPlanetT0);
        if (usesRoom)
            room -= 18.0f;

        int techLevel = 0;
        if (isFirst) {
            techLevel = starTech;
        } else if (isSpec) {
            techLevel = ((int (__thiscall*)(void*, int, const PlanetBits*))&::FUN_00ba6fc0)(this, starTech, &pSpec->mTechLevels);
        } else if (CanHoldLife(pPlanet->mType, isPlayerEmpire)) {
            techLevel = !((::cStarRecord_s00bb_9af0*)pStar)->TestFlag(0x100) && starTech == kTechEmpire && IsColony(mpTuning) ? kTechEmpire : kTechCreature;
        } else if (pPlanet->mType == kPlanetT0) {
            techLevel = kTechCreature;
        }
        pPlanet->mTechLevel = techLevel;
        ((::SimCivObject_c7_s00b8_dab0*)pPlanet)->GetRecordType();

        float moonChance = 0.0f;
        float ringChance = 0.0f;
        switch (pPlanet->mType) {
        case kPlanetGasGiant:
            --gasGiantsLeft;
            ringChance = 0.0f;
            moonChance = 0.0f;
            break;
        case kPlanetAsteroids:
            ReadPropertyFloatInline(mpTuning, 0x37d3ee5, moonChance);
            ReadPropertyFloatInline(mpTuning, 0x37d3eee, ringChance);
            --asteroidsLeft;
            break;
        default:
            ReadPropertyFloatInline(mpTuning, 0x3e99069, moonChance);
            ReadPropertyFloatInline(mpTuning, 0x37d3ef2, ringChance);
            ++i;
            break;
        }

        const bool hasMoon = WantsMoon(!usesRoom || !(30.0f > room), moonChance, maximum);
        if (ringChance > 0.0f && Chance(ringChance))
            pPlanet->mFlags |= 2;
        if (hasMoon) {
            if (usesRoom)
                room -= 30.0f;
            cPlanetRecord_s00bb2a50* pMoon = 0;
            cPlanetRecord_s00bb2a50::Create(NextPlanetID(pStar), pMoon);
            pMoon->mName = (nameGenerator->*(GetNameFn)&::cSPNameGenerator_s005e_cf80::GetName)(0x7e1310a);
            pMoon->mFlags = 4;
            pMoon->mType = ((n00bb3750::StarMgr*)this)->FUN_00bb3a40(&moonTypes.mWord);
            pMoon->mTechLevel = CanHoldLife(pMoon->mType, isPlayerEmpire) && starTech == kTechEmpire && IsColony(mpTuning) ? kTechEmpire : kTechCreature;
            ++pStar->mPlanetCount;
            AddPlanet(pMoon, pStar, pPlanet);
            ++i;
            pMoon->Release();
        }
        if (((::SimCivObject_c7_s00b8_dab0*)pPlanet)->GetRecordType() > 1)
            ::FUN_00b96f40((int)pPlanet, ((::SimCivObject_c7_s00b8_dab0*)pPlanet)->GetRecordType());
        pPlanet->Release();
    }

    if (((::cStarRecord_s00bb_9af0*)pStar)->TestFlag(0x1000)) {
        PlanetRecords planets(*(const PlanetRecords*)((int (__fastcall*)(char*))&::FUN_00bba790)((char*)pStar));
        CompareTag compare;
        FUN_00babaf0(planets.mpBegin, planets.mpEnd, compare);
        for (PlanetRecords::value_type* it = planets.mpBegin; it != planets.mpEnd; ++it) {
            cPlanetRecord_s00bb2a50* const pPlanet = *it;
            if (pPlanet->mType != kPlanetGasGiant && pPlanet->mType != kPlanetAsteroids) {
                ((::Trading34*)::SP::SpaceTrading())->addRareCommodity(pPlanet);
                break;
            }
        }
    }
}
} }   // namespace n00bb2a50::Simulator

// ---- migrated from slice s00bb4100 ----------------------------------------
namespace n00bb4100 {
typedef unsigned int uint32_t;
typedef unsigned __int64 uint64_t;
typedef unsigned char uint8_t;

namespace SP {

struct cSPGameDataUFO_s00bb4100;

// 0x00dc-0x00e4 range: vector of cSPGameDataUFO_s00bb4100*
struct cUFOList {
    cSPGameDataUFO_s00bb4100** mpBegin;                              // +0x00
    cSPGameDataUFO_s00bb4100** mpEnd;                                // +0x04
    cSPGameDataUFO_s00bb4100** mpCapacity;                           // +0x08

    cSPGameDataUFO_s00bb4100** Find(const cSPGameDataUFO_s00bb4100* p) const
    {
        cSPGameDataUFO_s00bb4100** it = mpBegin;
        while (it != mpEnd) {
            if (*it == p)
                return it;
            ++it;
        }
        return it;
    }

    void erase(cSPGameDataUFO_s00bb4100** it);                       // 0x00bf3420
};

struct cSPGameDataUFO_s00bb4100 {
    uint32_t mField00;                                     // +0x00
    uint32_t mField04;                                     // +0x04
    uint32_t mField08;                                     // +0x08
    uint32_t mTimeMs;                                      // +0x0c
    uint32_t mPad10[39];                                   // +0x10
    uint8_t  mbFlagAC;                                     // +0xac

    int  AddRef();                                         // 0x00801920
    __forceinline void FUN_00bb9ad0(void* p);                            // 0x00bb9ad0
    void FUN_00bb9b00(int a, int b);                       // 0x00bb9b00
    __forceinline void FUN_00bba500();                                   // 0x00bba500
};

struct cGameTime;

struct cStarManager {
    uint32_t mPad00[0x37];                                 // +0x000
    cUFOList mPlanets;                                     // +0x0dc

    void ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100* pUFO, int param3);
    __forceinline void* FUN_00bb3800(int v);                             // 0x00bb3800
};

__forceinline cGameTime* GameTimeManager() { return (cGameTime*)::SP::GameTimeManager(); }                              // 0x00b3d380

}  // namespace SP

__forceinline bool FUN_00c8b520(int refCount);                           // 0x00c8b520

struct SP_cGameTime {
    uint64_t GetTimeAtStartOfFrame() { return ((::SP::cGameTimeManager*)this)->GetTimeAtStartOfFrame(); }                               // 0x00b316c0
};

uint64_t SP_cGameTime_getTime(void* self);

// @ 0x00bb4af0
void SP::cStarManager::ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100* pUFO, int param3)
{
    if (pUFO->mbFlagAC != 0)
        return;
    if (!FUN_00c8b520(pUFO->AddRef()))
        return;
    pUFO->mTimeMs = (uint32_t)(((SP_cGameTime*)GameTimeManager())->GetTimeAtStartOfFrame() / 60000);
    cSPGameDataUFO_s00bb4100** end = mPlanets.mpEnd;
    cSPGameDataUFO_s00bb4100** it = mPlanets.mpBegin;
    while (it != end && *it != pUFO)
        ++it;
    if (it != mPlanets.mpEnd) {
        mPlanets.erase(it);
        pUFO->FUN_00bb9ad0(FUN_00bb3800(0));
    }
    pUFO->FUN_00bb9b00(1, 0);
    pUFO->FUN_00bba500();
    ((::n00bb2a50::Simulator::cStarManager*)this)->GeneratePlanets((::n00bb2a50::Simulator::cStarRecord*)pUFO, (const ::n00bb2a50::Simulator::PlanetSpec*)param3, false);
}

}  // namespace n00bb4100
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb4ba0 ----------------------------------------
namespace n00bb4ba0 {
// SP::cStarManager: flush/save step. Refreshes the player's UFO record, then writes a log record
// (id, name, text, two timestamps) and the manager's own var-list through a serializer.
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast

// ---- globals and callees at fixed addresses ---------------------------------------------------
extern "C" char g_14661dc[];      // 0x014661dc  save-file name
extern "C" char g_14661d0[];      // 0x014661d0  narrow text for the log record
extern "C" char g_14661f8[];      // 0x014661f8
extern "C" char g_145fba8[];      // 0x0145fba8
extern "C" char g_156c668[];      // 0x0156c668  manager layout
extern "C" char g_156c64c[];      // 0x0156c64c
extern "C" int  g_145f8d4;        // 0x0145f8d4
extern "C" int  g_145f8d8;        // 0x0145f8d8
extern "C" int  g_145f8dc;        // 0x0145f8dc
extern "C" { int g_1689644; }        // 0x01689644
extern "C" { int g_1689640; }        // 0x01689640

extern "C" __declspec(dllimport) long long __cdecl _time64(long long* timer);
struct Tm { int f[9]; };
extern "C" __declspec(dllimport) Tm* __cdecl _localtime64(const long long* timer);

struct WStr {                                       // eastl::string16 (16 bytes)
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAlloc;
    void Assign(const wchar_t* first, const wchar_t* last) { ((::eastl::basic_string<wchar_t>*)this)->assign(first, last); }     // 0x00423650
    void InitEmpty()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    void Set(const WStr* src)
    {
        if (src != this)
            Assign(src->mpBegin, src->mpEnd);
    }
    void Free()
    {
        int bytes = (int)((char*)mpCapacity - (char*)mpBegin);
        if ((bytes & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};

struct LogRec {                                     // 0x70 bytes, serialized by layout cSaveGame_sAttributes
    int  mId;
    int  mCategory;
    WStr mName;
    WStr mText;
    Tm   mTimeA;
    Tm   mTimeB;
};

struct C3 {                                         // SP::cDataSerializerGeneric holder, 12 bytes
    unsigned d0;
    unsigned d1;
    void*    mpStream;
    C3* ctorB(void* job, void* a, void* b, void* c);            // 0x00693d60 (ret 0x10)
    void FUN_00692ea0() { ((::C3_s0069_2ea0*)this)->FUN_00692ea0(); }                                        // 0x00692ea0
    void FUN_00693900() { ((::Binder_00693900*)this)->Binder_00693900::~Binder_00693900(); }                                        // 0x00693900
};

struct cVarListSerializer_s00bb4ba0 {                         // 0xa14 bytes
    unsigned mData[0x285];
    void Ctor(const void* owner, const void* layout, unsigned id) { ((::SP::cVarListSerializer*)this)->::SP::cVarListSerializer::cVarListSerializer(owner, (::SP::cDataSerializerGeneric*)layout, id); }   // 0x00692f90 (ret 0xc)
    void Serialize(void* stream) { ((::SP::cVarListSerializer*)this)->Serialize(*(::SP::cIObjectDatabaseOStream*)stream); }                               // 0x00692900 (ret 4)
};

struct cSaveJob {                                   // refcounted save-file object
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
};
struct cSaveStream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct cNotifier {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(const void* arg);
};

struct cSPGameDataUFO_s00bb4ba0 {                             // the player's record
    int  mPad00[4];
    int  mField10;
    int  mField14;
    Tm   mTime;                                     // +0x18
    __forceinline void FUN_00bb9b00(int a, int b);                // 0x00bb9b00 (ret 8)
    __forceinline void FUN_00bb9b80();                            // 0x00bb9b80
};

struct ListSeg { char mData[0x1c]; void Assign(const void* p) { ((::ListSeg*)this)->FUN_00b21da0((::ListSeg*)p); } };     // 0x00b21da0 (ret 4)
struct cGameTime;

struct UFOList {
    cSPGameDataUFO_s00bb4ba0** mpBegin;
    cSPGameDataUFO_s00bb4ba0** mpEnd;
    cSPGameDataUFO_s00bb4ba0** mpCapacity;
    __forceinline void erase(cSPGameDataUFO_s00bb4ba0** it);                // 0x00bf3420 (ret 4)
};

__forceinline cSPGameDataUFO_s00bb4ba0* __fastcall FUN_00c30c60(void* empire);
extern "C" int FUN_01021240() throw(...);  // 0x01021240
extern "C" cSaveJob*   __cdecl FUN_00688fa0(const void* path);
extern "C" void        __cdecl FUN_006891f0(const void* from, const void* to);
extern "C" WStr*       __cdecl FUN_0093c5a0(WStr* out, const char* s, int len);
__forceinline cGameTime* GetGameTimeManager() { return (cGameTime*)::SP::GameTimeManager(); }
struct cSimState { char mPad[0x3c0]; ListSeg mSeg3c0; };
__forceinline cSimState* GetNameGenerator() { return (cSimState*)::NameGenerator(); }

static __forceinline cSPGameDataUFO_s00bb4ba0** FindUFO(cSPGameDataUFO_s00bb4ba0** first, cSPGameDataUFO_s00bb4ba0** last, cSPGameDataUFO_s00bb4ba0* value)
{
    cSPGameDataUFO_s00bb4ba0** p = first;
    cSPGameDataUFO_s00bb4ba0** h = p;
    while (h != last && *h != value)
        ++h;
    p = h;
    return p;
}

struct cStarManager {
    char     mPad00[0x68];
    int      mId68;
    WStr     mName6c;
    Tm       mTime7c;
    char     mPada0[0xdc - 0xa0];
    UFOList  mPlanets;                              // +0xdc
    char     mPade8[0x1dc - 0xe8];
    cSPGameDataUFO_s00bb4ba0* mpPlayerUFO;                    // +0x1dc
    char     mPad1e0[0x204 - 0x1e0];
    int      mField204;
    char     mPad208[0x21c - 0x208];
    char     mbActive;                              // +0x21c

    void FUN_00ba6e00(int a);                       // 0x00ba6e00 (ret 4)
    void FUN_00bac3a0();                            // 0x00bac3a0
    void FUN_00baf880();                            // 0x00baf880
    void FUN_00bb4ba0();                            // 0x00bb4ba0
};

// @ 0x00bb4ba0
void cStarManager::FUN_00bb4ba0()
{
    if (!mbActive)
        return;
    FUN_00ba6e00(0);
    FUN_00bac3a0();
    FUN_00baf880();
    ((cNotifier*)::SP::PlanetGenerator())->s8(g_14661f8);
    if (::SP::GetPlayerEmpire()) {
        if (mpPlayerUFO) {
            long long now = _time64(0);
            Tm* lt = _localtime64(&now);
            if (lt) {
                mpPlayerUFO->mTime = *lt;
            } else {
                Tm* z = &mpPlayerUFO->mTime;
                memset(z, 0, sizeof(Tm));
            }
            mpPlayerUFO->mField10 = g_145f8d4;
            mpPlayerUFO->mField14 = g_145f8d8;
            mpPlayerUFO->FUN_00bb9b00(2, 1);
            mpPlayerUFO->FUN_00bb9b80();
        }
        cSPGameDataUFO_s00bb4ba0* ufo = FUN_00c30c60(::SP::GetPlayerEmpire()) ? FUN_00c30c60(::SP::GetPlayerEmpire()) : (cSPGameDataUFO_s00bb4ba0*)FUN_01021240();
        if (ufo) {
            cSPGameDataUFO_s00bb4ba0** end = mPlanets.mpEnd;
            cSPGameDataUFO_s00bb4ba0** it = FindUFO(mPlanets.mpBegin, mPlanets.mpEnd, ufo);
            if (it != end)
                mPlanets.erase(it);
        }
        GetPlayerHomePlanet();
    }

    cSaveJob* job = FUN_00688fa0(g_14661dc);
    if (job) {
        job->s0();
        C3 c3;
        c3.ctorB(job, &::g_dw1897c18, &::g_dw1897c18, &::g_dw1897c18);
        c3.FUN_00692ea0();

        LogRec rec;
        rec.mName.InitEmpty();
        rec.mText.InitEmpty();
        rec.mId = mId68;
        rec.mName.Set(&mName6c);
        rec.mTimeA = mTime7c;
        rec.mCategory = g_145f8dc;
        WStr tmp;
        rec.mText.Set(FUN_0093c5a0(&tmp, g_14661d0, -1));
        tmp.Free();

        long long now = _time64(0);
        Tm* lt = _localtime64(&now);
        if (lt) {
            rec.mTimeB = *lt;
        } else {
            Tm* z = &rec.mTimeB;
            memset(z, 0, sizeof(Tm));
        }

        void* stream = c3.mpStream;
        cVarListSerializer_s00bb4ba0 serRec;
        serRec.Ctor(&rec, ::Simulator::cSaveGame_sAttributes, 0x1a80d26);
        serRec.Serialize(stream);
        g_1689644 = (int)GetGameTimeManager();
        g_1689640 = mField204;
        {
            cSimState* sim = GetNameGenerator();
            sim->mSeg3c0.Assign(g_156c64c);
        }

        cVarListSerializer_s00bb4ba0 serMgr;
        serMgr.Ctor(this, g_156c668, 0x1a80d26);
        serMgr.Serialize(c3.mpStream);
        {
            cSimState* sim = GetNameGenerator();
            sim->mSeg3c0.Assign(g_156c64c);
        }
        cStrCmp_Destroy((cStrCmp*)&rec);
        c3.FUN_00693900();
    }
    job->s11();
    cSaveStream* stream = (cSaveStream*)((char*)job + 4);
    stream->s7();
    stream->s2();
    FUN_006891f0(g_14661dc, g_145fba8);
    job->s1();
}

}  // namespace n00bb4ba0
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb4f30 ----------------------------------------
namespace n00bb4f30 {
// Slice s00bb4f30: SP::cStarManager::TestIfAllStarsAreReachable (0x00BB4F30, name from the 2008 dev
// PDB; layout from the ModAPI cStarManager: mStarRecordGrid at +0xc8, elements are 0x14-byte vectors).
//
// Signature (from ret 0xc and the stack uses): void (uint startArg, float maxJump, bool flag).
// What it does: if maxJump <= 0 it takes the UFO simulator's max travel distance.  Then, repeatedly:
//   1. clears the "visited" flag (0x40000000, record flags at +0x5c) on every record of the grid;
//   2. flood-fills (a list used as a queue) from the record found by FindStar(startArg, criteria)
//      across neighbours within maxJump (GetStarRecords with a search criteria record);
//   3. for every grid record that was not reached, collects its neighbours within 3*maxJump, splits
//      them by flag, and measures the distance the jump limit would have to grow by (nearest
//      visited-side record, else nearest neighbour, else the 3x limit);  the flag is cleared again;
//   4. if everything was reached it stops, otherwise maxJump = max(maxJump, farthest gap) + epsilon
//      (and it also stops after a single pass when `flag` is false).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

typedef unsigned int size_t;

struct Vector3_s00bb4f30 { float x, y, z; };

struct RefObj {
    virtual int AddRef();       // 0x00
    virtual int Release();      // 0x04
};

struct cStarRecord : RefObj {
    uint8_t  pad04[0x38];
    Vector3_s00bb4f30  mPosition;         // +0x3c
    uint8_t  pad48[0x14];
    uint32_t mFlags;            // +0x5c

    const Vector3_s00bb4f30& GetPosition();                          // 0x005c65e0
    uint32_t GetFlags();                                   // 0x00c87040
    void SetFlag(uint32_t mask, bool on);                  // 0x00bb9b00 (ret 8)
};

template <class T> struct AutoRefCount {
    T* mpObject;
    __forceinline AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};

struct sp_vector_allocator_s00bb4f30 { uint32_t mData[2]; };
__forceinline void SpFree(void* p)
{
    if (((uint32_t*)p)[-1] != 0)
        operator delete[](p);
}

typedef AutoRefCount<cStarRecord> StarRef;

struct StarVector {
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    sp_vector_allocator_s00bb4f30 mAllocator;

    __forceinline StarVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~StarVector()
    {
        for (StarRef* p = mpBegin; p < mpEnd; ++p)
            p->~StarRef();
        if (mpBegin)
            SpFree(mpBegin);
    }
    void DoInsertValue(StarRef* position, const StarRef& value);       // 0x00aea5d0 (ret 8)
    __forceinline void insert(StarRef* position, const StarRef& value)
    {
        DoInsertValue(position, value);
    }
    __forceinline void push_back(const StarRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) StarRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

__forceinline StarRef* DoCopy(StarRef* first, StarRef* last, StarRef* dest) { return (StarRef*)::CopyImpl::do_copy((const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)first, (const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)last, (::EA::AutoRefCount< ::EA::COM::IUnknown32>*)dest); }      // 0x006782c0 (cdecl)

struct StarRecordRow {          // eastl::vector<AutoRefCount<cStarRecord>, sp allocator>, 0x14 bytes
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    sp_vector_allocator_s00bb4f30 mAllocator;
};

// SP::cStarManager::tStarSearchCriteria (retail: 0x1c bytes)
struct StarSearchCriteria {
    uint32_t acceptableStarTypes;   // 0x1fff
    uint32_t acceptableSolarTech;   // 0x3f
    uint32_t miscFilters;
    float    f0c;
    float    maxRadius;             // +0x10
    float    f14;
    uint32_t f18;
};

struct ListNode {
    ListNode*    mpNext;
    ListNode*    mpPrev;
    cStarRecord* mValue;
};

// eastl::list<cStarRecord*> with the default eastl allocator (EASTL/allocator.h:0xd1)
struct StarList {
    ListNode mAnchor;
    __forceinline StarList() { mAnchor.mpNext = &mAnchor; mAnchor.mpPrev = &mAnchor; }
    __forceinline ~StarList()
    {
        ListNode* n = mAnchor.mpNext;
        while (n != &mAnchor) {
            ListNode* next = n->mpNext;
            operator delete[](n);
            n = next;
        }
    }
    __forceinline void push_back(cStarRecord* v)
    {
        ListNode* n = (ListNode*)operator new(sizeof(ListNode), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        if (&n->mValue)
            n->mValue = v;
        n->mpNext = &mAnchor;
        n->mpPrev = mAnchor.mpPrev;
        mAnchor.mpPrev->mpNext = n;
        mAnchor.mpPrev = n;
    }
    __forceinline cStarRecord* pop_front()
    {
        ListNode* n = mAnchor.mpNext;
        cStarRecord* v = n->mValue;
        n->mpPrev->mpNext = n->mpNext;
        n->mpNext->mpPrev = n->mpPrev;
        operator delete[](n);
        return v;
    }
};

struct cUFOSimulator {
    float GetMaxTravelDistance();      // 0x00ffbfc0
};
cUFOSimulator* GetUFOSimulator();                                    // 0x00ffbe50 (cdecl)
float Distance2D(const Vector3_s00bb4f30* a, const Vector3_s00bb4f30* b);                // 0x010434e0 (cdecl)

extern "C" float g_Three;       // 0x01465ea8
extern "C" float g_NegOne;      // 0x013eb1bc
extern "C" float g_FltMax;      // 0x01465eb8
extern "C" float g_Epsilon;     // 0x01485720

// A "star item" is the UI/gameplay object that owns a star reference at +0x13c.
struct cStarItem;
struct cStarItemList {
    cStarItem** mpBegin;
    cStarItem** mpEnd;
};

struct cStarItem {
    uint8_t    pad00[0x13c];
    cStarItem* mpTarget;                        // +0x13c
    uint32_t GetId() { return ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8d8f0(); }                           // 0x00b8d8f0 (thiscall)
    uint32_t GetItemId();                       // 0x00b8dab0 (thiscall)
    uint32_t GetSelectedId();                   // 0x00bb9ae0 (thiscall)
    __forceinline cStarItemList* GetItems();                  // 0x00bba790 (thiscall)
};

// Helper container sitting at cStarManager+0x16c.
struct StarItemMap {
    void Find(void* out, int arg);              // 0x00bb1560 (thiscall, ret 8)
};

class cStarManager {
public:
    uint8_t pad00[0xc8];
    StarRecordRow* mpGridBegin;                 // +0xc8
    StarRecordRow* mpGridEnd;                   // +0xcc
    uint8_t padD0[0x118 - 0xd0];
    StarVector mPending;                        // +0x118
    uint8_t pad12C[0x14c - 0x12c];
    cStarRecord* mpDefaultRecord;               // +0x14c
    uint8_t pad150[0x16c - 0x150];
    StarItemMap mItemMap;                       // +0x16c

    cStarRecord* FindStar(uint32_t arg, const StarSearchCriteria* c);                   // 0x00bb0e90 (ret 8)
    void GetStarRecords(const Vector3_s00bb4f30& pos, const StarSearchCriteria& c, StarVector& out);   // 0x00bb1080 (ret 0xc)
    cStarRecord* FindNearest(const Vector3_s00bb4f30& pos, const StarVector& v);                  // 0x00ba71b0 (ret 8)

    void TestIfAllStarsAreReachable(uint32_t startArg, float maxJump, bool flag);       // 0x00bb4f30

    void FUN_00bb57b0(void* star, void* arg);                                           // 0x00bb57b0 (ret 8)
    cStarItem* GetMatchingItem(cStarItem* h);                                           // 0x00bb5ae0 (ret 4)
    void UpdateStarItem(cStarItem* h, void* arg);                                       // 0x00bb5930 (ret 8)
    void UpdateStarItemTarget(cStarItem* h, void* arg);                                 // 0x00bb5990 (ret 8)
    void FindStarItem(int arg);                                                         // 0x00bb5b50 (ret 4)
    void UpdateItem(void* h, void* arg);                                                // 0x00badd10 (ret 8)
};

// ---------------------------------------------------------------------------------------------
// Star item helpers (00bb5640..00bb5b70).

// Grid lookup used by the star-item helpers: grid row (id >> 12), slot (id & 0xfff).
__forceinline cStarRecord* FindRecordInGrid(cStarManager* m, uint32_t id)
{
    return m->mpGridBegin[id >> 12].mpBegin[id & 0xfff].mpObject;
}

// @ 0x00bb5930
void cStarManager::UpdateStarItem(cStarItem* h, void* arg)
{
    uint32_t id = h->GetId();
    cStarRecord* rec;
    if (!id)
        rec = mpDefaultRecord;
    else if (id == 0xffffffff)
        rec = 0;
    else
        rec = FindRecordInGrid(this, id);
    FUN_00bb57b0(rec, arg);
    UpdateItem(h, arg);
}

// @ 0x00bb5990
void cStarManager::UpdateStarItemTarget(cStarItem* h, void* arg)
{
    UpdateStarItem(h->mpTarget, arg);
}

// @ 0x00bb5b50
void cStarManager::FindStarItem(int arg)
{
    unsigned char result[8];
    mItemMap.Find(result, arg);
}

// @ 0x00bb5ae0
cStarItem* cStarManager::GetMatchingItem(cStarItem* h)
{
    FUN_00bb57b0(h, 0);
    cStarItemList* list = h->GetItems();
    int n = list->mpEnd - list->mpBegin;
    for (int i = 0; i < n; i++)
    {
        if (h->GetSelectedId() == list->mpBegin[i]->GetItemId())
            return list->mpBegin[i];
    }
    return 0;
}

// ---------------------------------------------------------------------------
// 0x00bb5640: the same code as 0x00bb5640, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00bb5640 {
struct Star {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    void SetFlag(unsigned nFlag, int bValue);                       // 0x00bb9b00
    int GetEmpireId();                                              // 0x00b1fdb0
};
struct StarPtr {
    Star* mpObject;
    StarPtr(Star* p) : mpObject(p) { if (p) p->AddRef(); }
    StarPtr(const StarPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~StarPtr() { if (mpObject) mpObject->Release(); }
};
static inline StarPtr* find(StarPtr* first, StarPtr* last, Star* const& value)
{
    while ((first != last) && !(first->mpObject == value))
        ++first;
    return first;
}
// eastl::vector<StarPtr>
struct StarVector {
    StarPtr* mpBegin;
    StarPtr* mpEnd;
    StarPtr* mpCapacity;
    StarPtr* begin() { return mpBegin; }
    StarPtr* end() { return mpEnd; }
    __forceinline void push_back(const StarPtr& x);                               // 0x00e1c7f0
    static __forceinline StarPtr* copy(StarPtr* first, StarPtr* last, StarPtr* result) { return (StarPtr*)::CopyImpl::do_copy((const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)first, (const ::EA::AutoRefCount< ::EA::COM::IUnknown32>*)last, (::EA::AutoRefCount< ::EA::COM::IUnknown32>*)result); }  // 0x006782c0
    StarPtr* erase(StarPtr* position)
    {
        if ((position + 1) < mpEnd)
            copy(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~StarPtr();
        return position;
    }
};
struct Sector {
    Star** mpStars;
    int    mnData04[4];
};
struct Item {
    int mnData00[31];
    unsigned mnStarId;                  // +0x7c
    int mnData80[10];
    int mnKind;                         // +0xa8
};
struct Empire_s00bb4f30;
__forceinline void __cdecl UpdateStar(Star* pStar);                               // 0x00c8c2a0
struct UIManager {
    void Refresh();                                                 // 0x00b26790
};
__forceinline UIManager* GetUIManager() { return (UIManager*)::SP::GamePersistenceManager(); }                                          // 0x00b3d340
struct StarManager {
    int        mnData000[50];
    Sector*    mpSectors;               // +0xc8
    int        mnData0cc[9];
    StarVector mItems;                  // +0xf0
    int        mnData0fc[7];
    StarVector mPending;                // +0x118
    int        mnData124[10];
    Star*      mpDefaultStar;           // +0x14c
    Star* GetStar(unsigned nId)
    {
        if (nId == 0)
            return mpDefaultStar;
        if (nId == 0xffffffff)
            return 0;
        return mpSectors[nId >> 12].mpStars[nId & 0xfff];
    }
    Empire_s00bb4f30* GetEmpire(int nId);                                     // 0x00ba9370
    void UpdateEmpire(Empire_s00bb4f30* pEmpire);                             // 0x00bad7a0
    __forceinline void UpdateItems();                                             // 0x00bb4ba0
    void UnlinkStar(const Item* pItem);
};

// @ 0x00bb5640
void StarManager::UnlinkStar(const Item* pItem)
{
    Star* const pStar = GetStar(pItem->mnStarId);
    if (!pStar)
        return;
    if (pItem->mnKind == 5)
        pStar->SetFlag(2, 0);
    else {
        pStar->SetFlag(1, 0);
        pStar->SetFlag(2, 0);
        pStar->SetFlag(4, 0);
        pStar->SetFlag(0x8000, 1);
        if (find(mPending.begin(), mPending.end(), pStar) == mPending.mpEnd)
            mPending.push_back(StarPtr(pStar));
        Empire_s00bb4f30* const pEmpire = GetEmpire(pStar->GetEmpireId());
        if (pEmpire)
            UpdateEmpire(pEmpire);
        UpdateStar(pStar);
    }
    for (StarPtr *j = mItems.mpBegin, *jEnd = mItems.mpEnd; j != jEnd; ++j) {
        if (j->mpObject == pStar) {
            mItems.erase(j);
            break;
        }
    }
    UpdateItems();
    GetUIManager()->Refresh();
}
}  // namespace port_00bb5640

}  // namespace n00bb4f30
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb57b0 ----------------------------------------
namespace n00bb57b0 {
// Per-group update: refreshes the group, then for each member picks its random animation variants
// and sets the "slow" / "fast" flags from the length of its velocity vector.
struct Group_s00bb57b0;
struct Manager;

struct Member {
    char pad0[0x28];
    int  mKind;            // +0x28
    unsigned mFlags;       // +0x2c
    unsigned char mActive; // +0x30
    char pad31[0x44 - 0x31];
    float mVel[3];         // +0x44
    char pad50[0xac - 0x50];
    unsigned char mVariantA; // +0xac
    unsigned char mVariantB; // +0xad

    bool __fastcall IsLinked() const { return (mFlags >> 2) & 1; }   // 0x00b8dac0
    unsigned FUN_00b8da70() { return ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8da70(); }                                          // linked handle, or -1
};

struct Group_s00bb57b0 {
    char pad0[0x84];
    Member** mpMembers;     // +0x84
    char pad88[0xac - 0x88];
    unsigned char mCount;   // +0xac
    __forceinline Member* GetMember(int i);   // 0x00bbaa60
    int AddRef() { return ((::C_00801920*)this)->Get(); }
};

struct HandleTable { char pad[0]; };
struct Manager {
    char pad0[0xc8];
    char* mpHandleTable;    // +0xc8: rows of 20 bytes
};

extern "C" void __cdecl FUN_00bb4af0(Group_s00bb57b0* g, int arg);                                  // 0x00bb4af0
__forceinline unsigned FUN_00a68fb0(void* rng, int, unsigned n) { return ((::EA::Random::RandomLinearCongruential*)rng)->RandomUint32Uniform(n); }          // 0x00a68fb0 uniform

inline float VelocityLength(const float* v) { return (float)sqrt(v[0] * v[0] + (v[1] * v[1] + v[2] * v[2])); }
inline Member* GetMemberByHandle(Manager* mgr, unsigned h)
{
    if (h == 0xffffffff)
        return 0;
    unsigned idx = h & 0xffffff;
    Group_s00bb57b0** row = *(Group_s00bb57b0***)(mgr->mpHandleTable + (idx >> 12) * 20);
    return row[idx & 0xfff]->GetMember(h >> 24);
}
struct GroupLayoutPass { void FUN_00bafae0(Group_s00bb57b0* g); };   // 0x00bafae0, called with the manager as this

// @ 0x00bb57b0
void __fastcall UpdateGroupMembers(Manager* mgr, int, Group_s00bb57b0* group, int arg)
{
    ((::n00bb4100::SP::cStarManager*)mgr)->ActivatePlanetRecordsForQuery((::n00bb4100::SP::cSPGameDataUFO_s00bb4100*)group, arg);
    for (int i = 0; i < group->mCount; ++i)
        if (!group->GetMember(i)->mActive)
            return;

    ((GroupLayoutPass*)mgr)->FUN_00bafae0(group);
    int id = group->AddRef();
    float lowThreshold  = FUN_00c84c60(id, 1);
    float highThreshold = FUN_00c84c60(id, 2);

    for (int i = 0; i < group->mCount; ++i) {
        Member* m = group->GetMember(i);
        m->mVariantA = (unsigned char)((m->mFlags & 2) ? FUN_00a68fb0(&::SP::sMathRandom, 0, 0xc) : 0xffffffff);
        if (m->mKind == 1)
            m->mVariantB = (unsigned char)FUN_00a68fb0(&::SP::sMathRandom, 0, 0xc);

        Member* src = ((::Slot_s00b8_dac0*)m)->FUN_b8dac0() ? GetMemberByHandle(mgr, m->FUN_00b8da70()) : m;
        float len = VelocityLength(src->mVel);
        if (lowThreshold > len && !(m->mFlags & 1))
            m->mFlags |= 0x1000;
        if (len > highThreshold && !(m->mFlags & 1))
            m->mFlags |= 0x2000;
    }
}

}  // namespace n00bb57b0
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb59b0 ----------------------------------------
namespace n00bb59b0 {
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// cStarManager::GetOrActivatePlanet: find the live planet object of a planet record, creating it (and the parent planet
// it orbits) when it does not exist yet, then activate it.
struct cPlanet {
    virtual void AddRef();                    // +0x00
    virtual void Release0();                  // +0x04
    char pad[0x13c - 4];
    struct cPlanetRecord_s00bb59b0* mpRecord;           // +0x13c
};
struct cPlanetRecord_s00bb59b0 {
    unsigned int GetId() { return ((::cBioElemSort*)this)->SortBanners(); }                     // 0x00b8de30
    bool HasParent() { return ((::Slot_s00b8_dac0*)this)->FUN_b8dac0(); }                         // 0x00b8dac0
    int GetParentKey() { return ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8da70(); }                       // 0x00b8da70
};
// a planet object seen through its interface: the +0xbc slot activates it, +0xc0 releases a reference
struct cPlanetRef {
    virtual void AddRef();
    virtual void Release0();
    char pad[0xbc - 8];
};
struct cStarManager {
    char pad0[0x50];
    cPlanet** mpPlanetsBegin;                 // +0x50
    cPlanet** mpPlanetsEnd;                   // +0x54
    char pad1[0xc8 - 0x58];
    char** mpRecordTable;                     // +0xc8 (rows of 0x1000 pointers, 20 bytes per row slot)
    void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out);   // 0x00bb59b0
    __forceinline void FUN_00bb5930(cPlanetRecord_s00bb59b0* rec, int flag);               // 0x00bb5930
    cPlanet* FUN_00baf130(unsigned int id, cPlanetRecord_s00bb59b0* rec, cPlanet* parent);   // 0x00baf130 (ret 0xc)
};
struct cPlanetSlot {
    __forceinline cPlanetRecord_s00bb59b0* FUN_00bbaa60(unsigned int kind);   // 0x00bbaa60 (thiscall)
};

struct cPlanetVT {
    void* pad[0xbc / 4];
};
inline void PlanetActivate(cPlanet* p)   { (*(void(__thiscall**)(cPlanet*))(*(char**)p + 0xbc))(p); }
inline void PlanetRelease(cPlanet* p)    { (*(void(__thiscall**)(cPlanet*))(*(char**)p + 0xc0))(p); }

// @ 0x00bb59b0 ?GetOrActivatePlanet@cStarManager@@QAEXPAUcPlanetRecord@@PAPAUcPlanet@@@Z
void cStarManager::GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out)
{
    rec->GetId();
    FUN_00bb5930(rec, 0);
    *out = 0;
    for (cPlanet** it = mpPlanetsBegin; it != mpPlanetsEnd; ++it) {
        cPlanet* p = *it;
        if (p->mpRecord == rec) {
            *out = p;
            break;
        }
    }
    if (*out == 0) {
        unsigned int id = rec->GetId();
        cPlanet* parent = 0;
        if (rec->HasParent()) {
            cPlanetRecord_s00bb59b0* parentRec = 0;
            int key = rec->GetParentKey();
            if (key != -1) {
                unsigned int idx = (unsigned int)key & 0xffffff;
                char* row = (char*)((int*)mpRecordTable)[(idx >> 12) * 5];
                cPlanetSlot* slot = ((cPlanetSlot**)row)[idx & 0xfff];
                cPlanetRecord_s00bb59b0* found = slot->FUN_00bbaa60((unsigned int)key >> 24);
                if (found) {
                    ((cPlanet*)found)->AddRef();
                    parentRec = found;
                }
            }
            if (parent) { cPlanet* old = parent; parent = 0; PlanetRelease(old); }
            GetOrActivatePlanet(parentRec, &parent);
            if (parentRec)
                ((cPlanet*)parentRec)->Release0();
        }
        *out = FUN_00baf130(id, rec, parent);
        if (parent) PlanetRelease(parent);
    }
    PlanetActivate(*out);
}

}  // namespace n00bb59b0
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb5b70 ----------------------------------------
struct IP_00bab900;
struct V_00bab900 { __declspec(noalias) void f(IP_00bab900* pos, const IP_00bab900& v); };   // 0x00bab900, defined in SPGonzago/MoreSmallFunctions.cpp
struct VecAutoRef { VecAutoRef* assign(const VecAutoRef& o); };   // 0x01011cc0, defined in SPGonzago/SPSimulatorUniverse.cpp
void __stdcall DestroyBucketRange(char* first, char* last);       // 0x00ba8340, defined in SPGonzago/_at_00ba0000.cpp
namespace n00bb5b70 {

struct Node_s00bb_5b70;
struct Src_s00bb_5b70 {
    char pad[0xac];
    unsigned char mCount;                                   // 0xac
    __forceinline void* GetEntry(int i);                                  // 0x00bbaa60
};
struct Entry_s00bb_5b70 { char pad[0x2c]; unsigned int mFlags; };   // 0x2c
struct Node_s00bb_5b70 {
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
    virtual void AddRef();   // slot 47, 0xbc
    virtual void Release();  // slot 48, 0xc0
    char pad[0x13c - 4];
    void* mpEntry;                                          // 0x13c
    // vtable slot 0xbc / 0xc0 : AddRef / Release
};
struct NodePtr_s00bb_5b70;
struct NodePtr_s00bb_5b70 {
    Node_s00bb_5b70* p;
    NodePtr_s00bb_5b70(Node_s00bb_5b70* n) : p(n) { if (p) AddRefNode(p); }
    NodePtr_s00bb_5b70(const NodePtr_s00bb_5b70& o) : p(o.p) { if (p) AddRefNode(p); }
    ~NodePtr_s00bb_5b70() { if (p) ReleaseNode(p); }
    static void AddRefNode(Node_s00bb_5b70* n) { n->AddRef(); }
    static void ReleaseNode(Node_s00bb_5b70* n) { n->Release(); }
};
struct NodeVec_s00bb_5b70 {
    void* pad0;
    NodePtr_s00bb_5b70* mpEnd;                              // 4
    NodePtr_s00bb_5b70* mpCap;                              // 8
    __forceinline void push_slow(NodePtr_s00bb_5b70* pos, NodePtr_s00bb_5b70 const& v);   // 0x00bab900
    void push_back(NodePtr_s00bb_5b70 const& v) {
        if (mpEnd < mpCap) new (mpEnd++) NodePtr_s00bb_5b70(v);
        else push_slow(mpEnd, v);
    }
};
struct Owner_s00bb_5b70 {
    char pad[0x50];
    Node_s00bb_5b70** mpBegin;                              // 0x50
    Node_s00bb_5b70** mpEnd;                                // 0x54
    void Prepare(Src_s00bb_5b70* src, int);                 // 0x00bb57b0
    Node_s00bb_5b70* Create(Src_s00bb_5b70* src, void* entry, Node_s00bb_5b70* parent);   // 0x00baf130
    void Build(Src_s00bb_5b70* src, NodeVec_s00bb_5b70* out);   // 0x00bb5b70
};

// @ 0x00bb5b70
void Owner_s00bb_5b70::Build(Src_s00bb_5b70* src, NodeVec_s00bb_5b70* out)
{
    Prepare(src, 0);
    Node_s00bb_5b70* prev = 0;
    for (int i = 0; i < src->mCount; ++i) {
        Entry_s00bb_5b70* entry = (Entry_s00bb_5b70*)src->GetEntry(i);
        Node_s00bb_5b70* found = 0;
        for (Node_s00bb_5b70** it = mpBegin; it != mpEnd; ++it) {
            Node_s00bb_5b70* node = *it;
            if (node->mpEntry == entry) {
                found = node;
                break;
            }
        }
        if (found) {
            prev = (entry->mFlags & 4) ? 0 : found;
            out->push_back(found);
        } else if (prev && (entry->mFlags & 4)) {
            out->push_back(Create(src, entry, prev));
            prev = 0;
        } else {
            prev = Create(src, entry, 0);
            out->push_back(prev);
        }
    }
}

}  // namespace n00bb5b70
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb5d80 ----------------------------------------
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
// @ 0x0042dee0  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0, not verified against retail
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2];  // +0x0c
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets.
// @ 0x004b5ad0  (a visible copy, not verified against retail; its row is with another file)
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0, condensed, not verified against retail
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
void __stdcall FUN_00ba7100(float*, int*, int*);
namespace n00bb5d80_b {
// s00bb5d80 -- SP cStarManager / cAppModeEditorBase gameplay helpers.
//
// Reconstructed from the disassembly in work/match/scratch_s00bb5d80_cards.txt.
// MSVC 2008 SP1, /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// (same module as the neighbouring slices s00bb4f30 / s00bb6a30).
//
// The class family is SP::cStarManager (fields from s00bb4f30: the star-record
// grid at +0xc8 whose rows are 0x14-byte eastl vectors of AutoRefCount<cStarRecord>).
//
// Outcome: all seven functions are reconstructed in full and the TU compiles.
// 00bb6700 is byte-exact (manifest.txt); the other six are non-exact and are
// booked in nonmatching.txt.  Retail callees are __thiscall members (ecx =
// cStarManager / cStarRecord) with callee cleanup; FUN_00bb1bd0/FUN_00bb1b80
// are __stdcall.

typedef unsigned int  uint;
typedef unsigned char uchar;

// ---- shared types (mirroring the neighbouring slice s00bb4f30) --------------
struct Vector3_s00bb5d80 { float x, y, z; };

struct RefObj {
    virtual int  AddRef();
    virtual int  Release();
};

struct cStarRecord : RefObj {
    uchar   pad04[0x38];
    Vector3_s00bb5d80 mPosition;      // +0x3c
    uchar   pad48[0x14];
    uint    mFlags;         // +0x5c
    uchar   pad60[0x10];
    uint    mID;            // +0x70

    const Vector3_s00bb5d80& GetPosition();               // 0x005c65e0
    uint   GetFlags();                          // 0x00c87040
    void   FUN_00bb9ab0(Vector3_s00bb5d80* pos);          // 0x00bb9ab0 (thiscall, ret 4)
    __forceinline char   FUN_00bb9af0(int v);                 // 0x00bb9af0 (thiscall, ret 4)
    void   SetMethod(int v) { ((::PAggC_s00a1_6a90*)this)->SetMethod(v); }                 // 0x00a16a90 (thiscall, ret 4)
    __forceinline void   FUN_00bbac80(cStarRecord* pStar, int v);   // 0x00bbac80 (thiscall, ret 8)
    __forceinline void   FUN_00bb9ad0(int v);                 // 0x00bb9ad0 (thiscall, ret 4)
    __forceinline void   FUN_00bb9b00(uint mask, int on);     // 0x00bb9b00 (thiscall, ret 8)
    void*  FUN_00bbaa60(int v);                 // 0x00bbaa60 (thiscall, ret 4)
    void   SetRootWindowId(uint id);            // 0x00c87bc0 (thiscall, ret 4)
};
cStarRecord* cStarRecord_ctor(cStarRecord* self);   // 0x00bba130

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(const AutoRefCount& x)
    {
        if (x.mpObject != mpObject) {
            T* const old = mpObject;
            if (x.mpObject) x.mpObject->AddRef();
            mpObject = x.mpObject;
            if (old) old->Release();
        }
        return *this;
    }
};

struct sp_vector_allocator_s00bb5d80 { uint mData[2]; };
inline void SpFree(void* p) { if (((uint*)p)[-1] != 0) operator delete[](p); }

typedef AutoRefCount<cStarRecord> StarRef;

// eastl::vector<AutoRefCount<cStarRecord>, sp_vector_allocator_s00bb5d80> -- 0x14 bytes.
struct StarVector {
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    sp_vector_allocator_s00bb5d80 mAllocator;
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    cStarRecord* get(int i) const { return ((cStarRecord* const*)mpBegin)[i]; }
    cStarRecord*& back() { return ((cStarRecord**)mpEnd)[-1]; }
    void pop_back() { --mpEnd; }
    void EraseLast(int n) { mpEnd -= n; }
    cStarRecord*& at(int i) { return ((cStarRecord**)mpBegin)[i]; }

    StarVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~StarVector()
    {
        for (StarRef* p = mpBegin; p < mpEnd; ++p) p->~StarRef();
        if (mpBegin) SpFree(mpBegin);
    }
    void DoInsertValue(StarRef* pos, const StarRef& v);      // 0x00aea5d0 (ret 8)
    void push_back(const StarRef& v)
    {
        if (mpEnd < mpCapacity) ::new ((void*)mpEnd++) StarRef(v);
        else DoInsertValue(mpEnd, v);
    }
    void resize(uint n);                                     // 0x00bb6740
};
// @ 0x00aea5d0  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline void StarVector::DoInsertValue(StarRef* position, const StarRef& value)   // 0x00aea5d0, condensed, not verified against retail
{
    if (mpEnd != mpCapacity) {
        const StarRef* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        ::new ((void*)mpEnd) StarRef(*(mpEnd - 1));
        for (StarRef* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const uint size = (uint)(mpEnd - mpBegin);
        const uint capacity = size ? size * 2 : 1;
        StarRef* const data = (StarRef*)EASTL_Allocate(&mAllocator, capacity * sizeof(StarRef), 4, 0);
        StarRef* end = (StarRef*)memcpy(data, mpBegin, (char*)position - (char*)mpBegin) + (position - mpBegin);
        ::new ((void*)end) StarRef(value);
        ++end;
        memcpy(end, position, (char*)mpEnd - (char*)position);
        end += mpEnd - position;
        if (mpBegin && ((uint*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}

// eastl::vector<Vector3_s00bb5d80> -- 0xc-byte elements (civ city positions).
struct Vec3Vec {
    Vector3_s00bb5d80* mpBegin;
    Vector3_s00bb5d80* mpEnd;
    Vector3_s00bb5d80* mpCapacity;
    sp_vector_allocator_s00bb5d80 mAllocator;
    Vec3Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValue(Vector3_s00bb5d80* pos, const Vector3_s00bb5d80& v);      // 0x004b5ad0
    void push_back(const Vector3_s00bb5d80& v)
    {
        if (mpEnd < mpCapacity) *mpEnd++ = v;
        else DoInsertValue(mpEnd, v);
    }
};

// A 0x14-byte element (one star-record grid row) and a vector of them; the
// vector itself also carries the 2-dword eastl allocator (0x14 bytes total).
struct Row14 { uint d[5]; };
struct VecRows {
    Row14* mpBegin;
    Row14* mpEnd;
    Row14* mpCapacity;
    sp_vector_allocator_s00bb5d80 mAllocator;
    VecRows() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VecRows();                                              // 0x00ae6970
    void resize(uint n);                                     // 0x00bb6740
};

// ---- allocator / operators -------------------------------------------------
__forceinline void* EAAllocate(uint size, const char* name, int a, int b, int c, int d);  // 0x00f473a0

// ---- EA random singleton ---------------------------------------------------
struct EALCG {
    double RandomDoubleUniform() { return ((::EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }                            // 0x009360d0
    uint   RandomUint32Uniform(uint n) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }                      // 0x00a68fb0
};

// ---- free callees ----------------------------------------------------------
void* ObjectTemplateDB();                                    // 0x0067cb40
void* SP_GetSaveArea(uint id);                               // 0x006b1f90
__forceinline void* MessageServer() { return ::SP::MessageServer(); }                                       // 0x0067dcc0
__forceinline void* GetManager() { return ::SP::ResourceManager(); }                                          // 0x0067dcd0
__forceinline void* FUN_00f48a80();                                        // 0x00f48a80
__forceinline void GetNameGenerator() { ::NameGenerator(); }                                        // 0x004010a0
__forceinline char  FUN_00c8b520(int mode);                                // 0x00c8b520
void  FUN_00c34140(void* node);                              // 0x00c34140
__forceinline void  __cdecl FUN_00b96130(void* a, void* b, void* rnd);     // 0x00b96130 (plain cdecl Shuffle4)
void  FUN_00ba8340(void* a, void* b);                        // 0x00ba8340
void  FUN_00c77a00(int v);                                   // 0x00c77a00
void* FUN_00baa8b0(void* a, void* b, void* c);               // 0x00baa8b0
void  FUN_00bb14a0(void* self, StarVector* out);             // 0x00bb14a0
void  FUN_00bb1df0(void* self, StarVector* out);             // 0x00bb1df0
void  __stdcall FUN_00bb1bd0(void* end, uint n, VecRows& tmp);  // 0x00bb1bd0
void  __stdcall FUN_00bb1b80(void* first, void* last);       // 0x00bb1b80

// eastl string-ish 3-dword local.
struct EString3 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; };
void RangeInitialize(EString3* self, const wchar_t* s);      // 0x00579a90
bool RemoveDirectoryRecursive(const wchar_t* dir, int force); // 0x00932890
bool CreateDirectoryPath(const wchar_t* dir);                // 0x00932960

// ---- vtable helper ---------------------------------------------------------
struct IVtbl { void* slot[0x40]; };
#define VSLOT(o, off) (((IVtbl*)*(void**)(o))->slot[(off) / 4])

// ---- globals ---------------------------------------------------------------
extern "C" float g_13eb960;      // 0x013eb960  (0.01f)

// ---------------------------------------------------------------------------
// container members of cStarManager that 0x00bb6390 clears (their methods stand with it)
// ---------------------------------------------------------------------------
struct TeardownEmpire { __forceinline void FUN_00c34140(); };                   // 0x00c34140
struct TeardownNode { TeardownNode* mpNodeRight; TeardownNode* mpNodeLeft; TeardownNode* mpNodeParent; char mColor; };
struct TeardownEmpireNode : TeardownNode { int mKey; TeardownEmpire* mpValue; };
struct TeardownTreeBase {
    uint         mCompare;
    TeardownNode mAnchor;
    uint         mnSize;
    __forceinline void reset();
};
struct TeardownEraseTree : TeardownTreeBase { __forceinline void clear(); };
struct TeardownNukeTree : TeardownTreeBase {
    __forceinline void DoNukeSubtree(TeardownNode* node);
    __forceinline void clear();
};
struct TeardownWordVec {
    uint* mpBegin; uint* mpEnd; uint* mpCapacity;
    __forceinline uint* erase(uint* first, uint* last);
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct TeardownRow { uint d[5]; };                           // a vector of star record references
struct TeardownRowVec {
    TeardownRow* mpBegin; TeardownRow* mpEnd; TeardownRow* mpCapacity;
    __forceinline TeardownRow* erase(TeardownRow* first, TeardownRow* last);
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct TeardownSvc {
    virtual void v00(); virtual void v04(); virtual void Method08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void Method1c();
};
struct TeardownSvcRef {
    TeardownSvc* mpObject;
    TeardownSvc* operator->() const { return mpObject; }
    __forceinline void Reset();
};

// ---------------------------------------------------------------------------
// cStarManager
// ---------------------------------------------------------------------------
struct cStarManager {
    unsigned char mPad00[0x20];                              // +0x00
    TeardownNukeTree m20;                                    // +0x20
    unsigned char mPad38[0x50 - 0x38];                       // +0x38
    TeardownWordVec m50;                                     // +0x50
    unsigned char mPad5c[0x64 - 0x5c];                       // +0x5c
    unsigned char mbUpdating;                                // +0x64
    unsigned char mPad65[0xa0 - 0x65];                       // +0x65
    StarVector mStarterWorlds;                               // +0xa0
    unsigned char mPadb4[0xc8 - 0xb4];                       // +0xb4
    union {                                                  // +0xc8
        StarVector* mpGrid;
        TeardownRowVec mc8;
    };
    unsigned char mPadd4[0xdc - 0xd4];                       // +0xd4
    StarVector mActiveStars;                                 // +0xdc
    StarVector mItems;                                       // +0xf0
    StarVector mGenerated;                                   // +0x104
    StarVector mPending;                                     // +0x118
    TeardownEraseTree m12c;                                  // +0x12c
    unsigned char mPad144[0x150 - 0x144];                    // +0x144
    TeardownEraseTree m150;                                  // +0x150
    unsigned char mPad168[0x184 - 0x168];                    // +0x168
    TeardownNukeTree m184;                                   // +0x184
    unsigned char mPad19c[0x1bc - 0x19c];                    // +0x19c
    float mRadius;                                           // +0x1bc
    int m1c0;                                                // +0x1c0
    int mChancePercent;                                      // +0x1c4
    unsigned char mPad1c8[0x224 - 0x1c8];                    // +0x1c8
    TeardownSvcRef m224;                                     // +0x224
    TeardownSvcRef m228;                                     // +0x228
    // thiscall helpers (ecx = this).
    void FUN_00ba7100(Vector3_s00bb5d80* pos, int* out1, int* out2);   // 0x00ba7100
    void FUN_00ba8830(cStarRecord* rec);                     // 0x00ba8830
    cStarRecord* FUN_00bb3c70();                             // 0x00bb3c70
    __forceinline char FUN_00bb2330(cStarRecord* rec, int v);              // 0x00bb2330
    __forceinline cStarRecord* FUN_00bb3800(int v);                        // 0x00bb3800
    void FUN_00bb23e0();                                     // 0x00bb23e0
    void FUN_00bac620(int v);                                // 0x00bac620
    __forceinline void FUN_00bb4ba0();                                     // 0x00bb4ba0
    void FUN_00bb59b0(void* a, int b);                       // 0x00bb59b0
    void FUN_00bb6700(cStarRecord* rec, int arg2);           // 0x00bb6700
    void FUN_00bac150();                                     // 0x00bac150
};

// raw field accessors (avoid modelling every offset).
#define F(sm, off) (*(uint*)((char*)(sm) + (off)))
#define P(sm, off) (*(void**)((char*)(sm) + (off)))
#define PV(sm, off) (*(void***)((char*)(sm) + (off)))

// ---------------------------------------------------------------------------
// 0x00bb5d80 -- populate a grid cell with a new cStarRecord per input element.
// ---------------------------------------------------------------------------
struct StarInput { int count; int pad; char* items; };  // [0]=count, [2]=items

// @ 0x00bb5d80
bool __cdecl FUN_00bb5d80(uint unused, StarInput* p, int mode)
{
    (void)unused;
    int count = p->count;
    struct StarEntry { uint id; Vector3_s00bb5d80 position; uint data[15]; };
    const StarEntry* entries = (const StarEntry*)p->items;
    if (count > 0) {
        cStarManager* sm = (cStarManager*)::SP::StarManager();
        GetNameGenerator();
        float rr = sm->mRadius * sm->mRadius;
        char flag = FUN_00c8b520(mode);
        float scale = (float)((cStarManager*)::SP::StarManager())->mChancePercent * g_13eb960;

        for (int i = 0; i < count; ++i) {
            Vector3_s00bb5d80 pos;
            const Vector3_s00bb5d80& input = entries[i].position;
            pos.x = input.x;
            pos.y = input.y;
            pos.z = input.z;
            int outA, outB;
            sm->FUN_00ba7100(&pos, &outB, &outA);
            StarVector* row = sm->mpGrid + (outA * 0x40 + outB);

            cStarRecord* rec = (cStarRecord*)EAAllocate(0xb0, "Simulator/cStarRecord", 0, 0, 0, 0);
            rec = rec ? cStarRecord_ctor(rec) : 0;

            rec->FUN_00bb9ab0(&pos);
            rec->SetRootWindowId((uint)mode);

            if (flag != 0) {
                if (scale > (float)::SP::sMathRandom.RandomDoubleUniform()) rec->FUN_00bb9b00(0x1000, 1);
            }

            if (mode == 2) {
                StarRef local(rec);
                sm->mGenerated.push_back(local);
            } else if (flag != 0) {
                rec->FUN_00bb9ad0(1);
                float d2 = pos.x * pos.x + pos.y * pos.y + pos.z * pos.z;
                if (d2 > rr) rec->FUN_00bb9ad0((int)sm->FUN_00bb3800(1));
            }

            int cnt = row->size();
            int oA2, oB2;
            ((void (__thiscall*)(void*, Vector3_s00bb5d80*, int*, int*))&::FUN_00ba7100)(::SP::StarManager(), &pos, &oB2, &oA2);
            rec->mID = ((uint)(oA2 * 0x40 + oB2) << 12) + (uint)cnt;
            row->push_back(StarRef(rec));
        }
    }
    g_1689650 += (uint)count;
    return true;
}

// ---------------------------------------------------------------------------
// 0x00bb6040 -- rebuild the civ/star tables for the current galaxy.
// ---------------------------------------------------------------------------
// message-server slot 0x18: thiscall (event, 0, 0, 0).
struct StarMsgServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void Post(uint nEvent, int a, int b, int c);
};
typedef ::s004b5690::eastl::vector_s5690<cSPVector3, ::s004b5690::eastl::sp_vector_allocator_s5690> Vec3Local;

// @ 0x00bb6040
void __fastcall FUN_00bb6040(cStarManager* self)
{
    self->FUN_00bb23e0();
    Vec3Local positions;
    if (self->mStarterWorlds.empty())
        self->FUN_00bac620(0);
    if (self->mStarterWorlds.empty())
        return;
    int missing = 0;
    {
        for (uint i = 0, n = self->mActiveStars.size(); i < n; ++i) {
            positions.push_back((const cSPVector3&)self->mActiveStars.get(i)->GetPosition());
            if (!self->mActiveStars.get(i)->FUN_00bb9af0(2))
                ++missing;
        }
        const int total = self->mItems.size() + missing;
        if (total >= (int)g_156c518)
            return;
        {
            int room = (int)g_156c508 - missing;
            if (room <= 0)
                return;
            {
                if (room > (int)g_156c518 - total)
                    room = (int)g_156c518 - total;
                FUN_00b96130(self->mPending.mpBegin, self->mPending.mpEnd, &::SP::sMathRandom);
                const int pendingCount = self->mPending.size();
                int next = 0;
                bool changed = false;
                cStarRecord* rec = 0;
                for (int k = 0; k < room; ++k) {
                    while (next < pendingCount) {
                        StarRef& entry = self->mPending.mpBegin[next];
                        ++next;
                        rec = entry.mpObject;
                        if (!self->FUN_00bb2330(rec, 0))
                            rec = 0;
                        else if (rec != 0)
                            break;
                    }
                    if (g_1689648 != 0 || rec == 0)
                        rec = self->FUN_00bb3c70();
                    if (rec != 0) {
                        rec->FUN_00bb9ad0(0);
                        rec->FUN_00bb9b00(1, 1);
                        rec->SetMethod(-1);
                        if (self->mStarterWorlds.empty())
                            self->FUN_00bac620(0);
                        if (!self->mStarterWorlds.empty()) {
                            const uint r = ((EALCG*)&::SP::sMathRandom)->RandomUint32Uniform(self->mStarterWorlds.size());
                            rec->FUN_00bbac80(self->mStarterWorlds.get(r), 0);
                            self->mStarterWorlds.at(r) = self->mStarterWorlds.back();
                            self->mStarterWorlds.pop_back();
                        }
                        positions.push_back((const cSPVector3&)rec->GetPosition());
                        self->FUN_00ba8830(rec);
                        changed = true;
                        self->mActiveStars.push_back(StarRef(rec));
                        rec = 0;
                    }
                }
                if (self->mStarterWorlds.empty())
                    self->FUN_00bac620(0);
                if (changed && !self->mbUpdating) {
                    self->FUN_00bb4ba0();
                    ((StarMsgServer*)MessageServer())->Post(0x62d91c2, 0, 0, 0);
                }
            }
        }
    }
}

// ---------------------------------------------------------------------------
// 0x00bb6390 -- tear the manager's container members down (dtor body).
// ---------------------------------------------------------------------------
// thiscall callees: ecx = the sub-object, the arguments on the stack.
struct TeardownManagerSingleton { void FUN_00b7dec0() { ((::Gm_s00b7daf0*)this)->FUN_00b7dec0(); } };         // 0x00b7dec0
struct TeardownTree { __forceinline void FUN_00d0c930(void* pRoot); };          // 0x00d0c930
struct TeardownNodeFree { void DoNukeSubtree(void* pNode) { ((::WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)pNode); } };      // 0x009a9600
struct TeardownVec15 { __forceinline void* FUN_00e25bd0(void* pFirst, void* pLast); };   // 0x00e25bd0
__forceinline TeardownManagerSingleton* GetImpostorManager() { return (TeardownManagerSingleton*)::SP::PlanetImpostorManager(); }                  // 0x00b3d360
__forceinline void* NextTreeNode(void* pNode) { return ::RBTreeIncrement((::RBNode*)pNode); }                           // 0x00921580
__forceinline void  __cdecl FUN_00f47380(void* pMem);                            // 0x00f47380 (operator delete[])
struct TeardownSvcSub { virtual void v00(); virtual void Release(); };   // +4 sub-object of an object
struct TeardownMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void Slot50(int a, void* pObj, int nMs);
};
struct TeardownGlobal {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void Method1c(int a);
};

void TeardownTreeBase::reset()
{
    mAnchor.mpNodeRight  = &mAnchor;
    mAnchor.mpNodeLeft   = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor       = 0;
    mnSize               = 0;
}
void TeardownEraseTree::clear()
{
    ((TeardownTree*)this)->FUN_00d0c930(mAnchor.mpNodeParent);
    reset();
}
void TeardownNukeTree::DoNukeSubtree(TeardownNode* node)
{
    while (node) {
        ((TeardownNodeFree*)this)->DoNukeSubtree(node->mpNodeRight);
        TeardownNode* const left = node->mpNodeLeft;
        FUN_00f47380(node);
        node = left;
    }
}
void TeardownNukeTree::clear()
{
    DoNukeSubtree(mAnchor.mpNodeParent);
    reset();
}
uint* TeardownWordVec::erase(uint* first, uint* last)
{
    memcpy(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= last - first;
    return first;
}
static __forceinline TeardownRow* TeardownCopyRows(TeardownRow* first, TeardownRow* last, TeardownRow* result)
{
    for (; first != last; ++result, ++first)
        ((::VecAutoRef*)result)->assign(*(const ::VecAutoRef*)first);
    return result;
}
TeardownRow* TeardownRowVec::erase(TeardownRow* first, TeardownRow* last)
{
    TeardownRow* const position = TeardownCopyRows(last, mpEnd, first);
    ((void (__thiscall*)(void*, char*, char*))&::DestroyBucketRange)(this, (char*)position, (char*)mpEnd);
    mpEnd -= last - first;
    return first;
}
void TeardownSvcRef::Reset()
{
    TeardownSvc* const old = mpObject;
    if (old) {
        mpObject = 0;
        ((TeardownSvcSub*)((char*)old + 4))->Release();
    }
}
static __forceinline void TeardownClearStars(StarVector& stars) { ((TeardownVec15*)&stars)->FUN_00e25bd0(stars.mpBegin, stars.mpEnd); }

// @ 0x00bb6390
void __fastcall FUN_00bb6390(cStarManager* self)
{
    GetImpostorManager()->FUN_00b7dec0();

    for (TeardownNode* it = self->m150.mAnchor.mpNodeLeft; it != &self->m150.mAnchor; it = (TeardownNode*)NextTreeNode(it))
        ((TeardownEmpireNode*)it)->mpValue->FUN_00c34140();
    self->m150.clear();
    self->m50.clear();
    self->m20.clear();
    TeardownClearStars(self->mActiveStars);
    self->m12c.clear();
    TeardownClearStars(self->mItems);
    TeardownClearStars(self->mGenerated);
    TeardownClearStars(self->mPending);
    self->m184.clear();
    self->FUN_00bac150();
    self->mc8.clear();

    if (self->m224.mpObject) {
        self->m224->Method1c();
        ((TeardownMgr*)GetManager())->Slot50(0, self->m224.mpObject, 1000);
        self->m224->Method08();
        self->m224.Reset();
    }
    if (self->m228.mpObject) {
        self->m228->Method1c();
        ((TeardownMgr*)GetManager())->Slot50(0, self->m228.mpObject, 1000);
        self->m228->Method08();
        self->m228.Reset();
    }
    ((TeardownGlobal*)FUN_00f48a80())->Method1c(0);
}

}  // namespace n00bb5d80_b
#undef F
#undef P
#undef PV
#undef VSLOT

// ---- migrated from slice s00bb5d80 ----------------------------------------
namespace n00bb5d80 {
typedef unsigned int  uint;
typedef unsigned char uchar;
struct Vector3_s00bb5d80 { float x, y, z; };
struct RefObj {
    virtual int  AddRef();
    virtual int  Release();
};
struct cStarRecord : RefObj {
    uchar   pad04[0x38];
    Vector3_s00bb5d80 mPosition;
    uchar   pad48[0x14];
    uint    mFlags;
    uchar   pad60[0x10];
    uint    mID;
    __forceinline void*   FUN_00bbaa60(int v);                // 0x00bbaa60 (thiscall, ret 4)
};
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};
typedef AutoRefCount<cStarRecord> StarRef;
struct sp_vector_allocator_s00bb5d80 { uint mData[2]; };
inline void SpFree(void* p) { if (((uint*)p)[-1] != 0) operator delete[](p); }
struct StarVector {
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    sp_vector_allocator_s00bb5d80 mAllocator;
    StarVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~StarVector()
    {
        for (StarRef* p = mpBegin; p < mpEnd; ++p) p->~StarRef();
        if (mpBegin) SpFree(mpBegin);
    }
    void DoInsertValue(StarRef* pos, const StarRef& v);      // 0x00aea5d0 (ret 8)
    void resize(uint n);                                     // 0x00bb6740
};
struct Row14 { uint d[5]; };
struct VecRows {
    Row14* mpBegin;
    Row14* mpEnd;
    Row14* mpCapacity;
    sp_vector_allocator_s00bb5d80 mAllocator;
    VecRows() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VecRows();                                              // 0x00ae6970
    __forceinline void FUN_00bb1bd0(void* end, uint n, VecRows& tmp);      // 0x00bb1bd0 (ret 0xc)
    void FUN_00bb1b80(void* first, void* last);              // 0x00bb1b80 (ret 8)
    void resize(uint n);                                     // 0x00bb6740
};
void* operator new(size_t, const char* name, int flags, unsigned dbg, const char* file, int line);
void  operator delete[](void* p);                            // 0x00f47380
void* EAAllocate(uint size, const char* name, int a, int b, int c, int d);  // 0x00f473a0
void  __stdcall FUN_00bb1bd0(void* end, uint n, VecRows& tmp);  // 0x00bb1bd0
void  __stdcall FUN_00bb1b80(void* first, void* last);          // 0x00bb1b80
struct cStarManager {
    void FUN_00ba8830(cStarRecord* rec);                     // 0x00ba8830
    __forceinline void FUN_00bb59b0(void* a, int b);                       // 0x00bb59b0
    void FUN_00bb6700(cStarRecord* rec, int arg2);           // 0x00bb6700
};
struct RowReader { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                   virtual void v10(); virtual void v14(); virtual void* Slot18(); };
struct RowManager { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                    virtual void v10(); virtual void v14(); virtual void v18(); virtual void Slot1c();
                    virtual RowReader* Slot20(); };
struct RowVec14 {
    StarVector* mpBegin;
    StarVector* mpEnd;
    StarVector* mpCapacity;
    sp_vector_allocator_s00bb5d80 mAllocator;
    void FUN_00ba8340(void* pFirst, void* pLast);        // 0x00ba8340
    __declspec(noalias) void FUN_00bb1df0(void* pPos, StarVector* pValue);   // 0x00bb1df0
    __forceinline void FUN_00c77a00(uint n);                           // 0x00c77a00
};
void* __cdecl FUN_00baa8b0(void* pFirst, void* pLast, void* pDest);                           // 0x00baa8b0
__forceinline void ReadInts(void* pReader, int* pOut, int nCount, int nFlag) { ::EA::IO::ReadInt32((::EA::IO::IStream*)pReader, (int32_t*)pOut, nCount, nFlag); }                   // 0x0093a780
__declspec(noalias) void  __cdecl FUN_00bb14a0(void* pSelf, StarVector* pOut);                                     // 0x00bb14a0
__forceinline void CopyRefRange(void* pOut, void* pFirst, void* pLast, void* pDest, void* pHint) { ::UninitCopyRefs_00829110(pOut, pFirst, pLast, pDest, pHint); }   // 0x00829110
extern "C" char g_13ebb38[];
extern "C" char g_13f09b4[];

// @ 0x00bb6700
void cStarManager::FUN_00bb6700(cStarRecord* rec, int arg2)
{
    if (*(uchar*)((char*)rec + 0xac) == 0)
        FUN_00ba8830(rec);
    void* v = rec->FUN_00bbaa60(0);
    FUN_00bb59b0(v, arg2);
}

// @ 0x00bb6740
void VecRows::resize(uint n)
{
    if (n > (uint)(mpEnd - mpBegin)) {
        VecRows tmp;
        this->FUN_00bb1bd0(mpEnd, n - (uint)(mpEnd - mpBegin), tmp);
    } else {
        this->FUN_00bb1b80(mpBegin + n, mpEnd);
    }
}

// @ 0x00bb67d0
void __cdecl FUN_00bb67d0(cStarManager* self, StarVector* rows)
{
    RowVec14* pRows = (RowVec14*)rows;
    StarVector* beg = pRows->mpBegin;
    StarVector* end = pRows->mpEnd;
    void* pos = FUN_00baa8b0(end, end, beg);
    pRows->FUN_00ba8340(pos, pRows->mpEnd);
    pRows->mpEnd -= end - beg;

    int count = 0;
    void* reader = ((RowManager*)self)->Slot20()->Slot18();
    ReadInts(reader, &count, 1, 0);
    pRows->FUN_00c77a00(count);

    for (uint i = 0; i < (uint)count; ++i) {
        StarVector tmp;
        FUN_00bb14a0(self, &tmp);
        StarVector* slot = pRows->mpEnd;
        if (slot < pRows->mpCapacity) {
            pRows->mpEnd = slot + 1;
            if (slot) {
                int n2 = tmp.mpEnd - tmp.mpBegin;
                StarRef* mem = n2 ? (StarRef*)::operator new[](n2 * 4, g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0;
                slot->mpBegin = mem;
                slot->mpEnd = mem;
                slot->mpCapacity = mem + n2;
                StarRef* out;
                CopyRefRange(&out, tmp.mpBegin, tmp.mpEnd, mem, self);
                slot->mpEnd = out;
            }
        } else {
            pRows->FUN_00bb1df0(slot, &tmp);
        }
    }
    ((RowManager*)self)->Slot1c();
}
}  // namespace n00bb5d80

// ---- migrated from slice s00bb6a30 ----------------------------------------
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(_p, __COUNTER__)();
#define VP4 VP VP VP VP
void* operator new(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
extern "C" void* memset(void*, int, unsigned);
namespace n00bb6a30 {
struct Property {
    uint32_t pad0[4];
    uint16_t pad10;
    uint16_t mnType;
    char*     GetBool() { return (char*)((const ::EA::Variant*)this)->GetBool(); }
    uint32_t* GetInt() { return (uint32_t*)((::EA::Variant*)this)->GetInt(); }
    float*    GetFloat() { return ((const ::EA::Variant*)this)->GetFloat(); }
};
struct PropertyList {
    virtual void AddRef();
    virtual void Release();
    VP VP VP VP VP VP VP
    virtual bool GetProperty(uint32_t id, Property*& out);
};
struct cPropertyManager_s00bb6a30 {
    VP4 VP4 VP VP VP
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList*& out);
};
__forceinline cPropertyManager_s00bb6a30* PropertyManager() { return (cPropertyManager_s00bb6a30*)::SP::PropertyManager(); }
struct Vec2 { float x, y; };
static inline void ResetList(PropertyList*& sp)
{
    PropertyList* const pTemp = sp;
    if (pTemp) { sp = 0; pTemp->Release(); }
}
static inline void ReadFloat(PropertyList* list, uint32_t id, float& dst)
{
    Property* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xd) dst = *prop->GetFloat();
}
static inline void ReadInt(PropertyList* list, uint32_t id, uint32_t& dst)
{
    Property* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 9) dst = *prop->GetInt();
}
static inline void ReadBool(PropertyList* list, uint32_t id, char& dst)
{
    Property* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 1) dst = *prop->GetBool();
}
extern float    g_TuneC, g_TuneD, g_TuneG;
extern uint32_t g_MsgIds[5];
struct LazyHandle {
    virtual ~LazyHandle() {}
    LazyHandle* mpNext;
    int         mArg;
    char        mResolved;
    LazyHandle(int a);
    bool IsResolved();
    bool Resolve();
};
struct LazyHandleA : LazyHandle {
    LazyHandleA() : LazyHandle(0) {}
    virtual ~LazyHandleA() {}
};
struct LazyHandleB : LazyHandle {
    LazyHandleB() : LazyHandle(0) {}
    virtual ~LazyHandleB() {}
};
struct ZoneObject_s00bb6a30 {
    static void* operator new(unsigned n, const char* name, int a, int b, int c, int d);
    static void operator delete(void*, const char*, int, int, int, int) {}
};
struct ZoneRC : ZoneObject_s00bb6a30 {
    virtual int AddRef();
    virtual int Release();
    long rc;
    ZoneRC() { _InterlockedExchange(&rc, 0); }
};
struct cPlanetRecordFactory : ZoneRC {
    virtual int Release();
};
struct ResMan {
    VP4 VP4 VP4 VP VP VP VP VP
    virtual void AddFactory(int kind, cPlanetRecordFactory* f, int c);
};
__forceinline ResMan* GetResMan() { return (ResMan*)::SP::ResourceManager(); }
struct IMessageListener { virtual void pv0(); };
struct MessageServer_s00bb6a30 {
    VP4 VP4 VP
    virtual void AddListener(IMessageListener* h, uint32_t id);
    virtual void AddCallback(void (*fn)(), int n, uint32_t id, int a, int b);
    virtual void sv2c();
    virtual void RegisterCb(void (*fn)(), uint32_t id, int arg);
};
__forceinline MessageServer_s00bb6a30* GetMessageServer() { return (MessageServer_s00bb6a30*)::SP::MessageServer(); }
__forceinline void RemoveHandler(MessageServer_s00bb6a30* srv, IMessageListener* h, uint32_t* ids, int count, int arg) { ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)srv, (::EA::Messaging::IHandler*)h, ids, count, arg); }
void MsgCallback();
struct cCommandBase_s00bb6a30 { cCommandBase_s00bb6a30(); virtual ~cCommandBase_s00bb6a30(); int pad04[3]; };
struct cStarManagerCommand : cCommandBase_s00bb6a30 { virtual ~cStarManagerCommand(); };
struct Registry {
    VP4 VP VP VP
    virtual void Register(int hash, const wchar_t* name, int flag);
};
__forceinline Registry* GetRegistry() { return (Registry*)::SP::GetCommandServer(); }
struct IRC { virtual void v0(); virtual void v1(); virtual void AddRef(); virtual void Release(); };
struct cSimObj {
    virtual void v0();
    virtual void Init();
    virtual void v2();
    int pad4;
    IRC rc;
    char pad0c[0x100 - 0xc];
    cSimObj();
};
__forceinline void __cdecl OpDelete(void* p);
void* __cdecl Fun_00baa8b0(void* a, void* b, void* c);
__forceinline void* EffectsManagerPtr() { return ::SP::EffectsManager(); }
struct RefCounted_s00bb6a30 {
    VP VP VP VP VP VP VP VP VP VP VP VP
    VP VP VP VP VP VP VP VP VP VP VP VP
    VP VP VP VP VP VP VP VP VP VP VP VP
    VP VP VP VP VP VP VP VP VP VP VP VP
    virtual void ReleaseObj();
};
struct PtrHeader { int32_t mnCapacity; };
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    uint32_t m0C;
    uint32_t m10;
    __forceinline void erase(void* first, void* last);
};
struct RefTriple { void* a; void* b; void* c; };
struct PlanetObj : RefCounted_s00bb6a30 {
    char pad04[0xac - 4];
    char mbAC;
    __forceinline uint32_t GetId(int a);
    RefTriple* GetTriple();
};
struct StarCtx {
    bool IsRegistered(RefTriple* t);
    void Register(PlanetObj* p);
};
struct VecRows {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    uint32_t m0C;
    uint32_t m10;
    __forceinline void resize(uint32_t n);
    void Fixup(void* it, char* end);
};
struct ISimpleRef { virtual void a0(); virtual void ReleaseRef(); };
struct BgSimManager { char pad0[8]; ISimpleRef* mpRef; };
struct GlobalTree { __forceinline void Dtor(void* node); };
void* g_treeHead = 0;       // 0x0156c620  the tree at 0x0156c61c: end node links, root, colour, size
extern void* g_treeTail;     // 0x0156c624
void* g_treeRoot = 0;       // 0x0156c628
uint8_t g_treeFlag = 0;     // 0x0156c62c
void* g_treeSize = 0;       // 0x0156c630
struct EffectData { char pad0[0x10]; uint32_t m10, m14, m18; };
struct EffectNode_s00bb6a30 {
    virtual void n00();
    virtual void n01();
    virtual void n02(int n);
    virtual void n03(int n);
    virtual bool n04();
};
struct EffectEmit {
    virtual void v00(); virtual void v01();
    virtual void v02(uint32_t id, int a, EffectNode_s00bb6a30** out);
    virtual void v03(int n); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09(int n); virtual void v10();
    virtual EffectData* v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(float x, float y, void* buf);
};
struct EffectsMgr {
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP
    virtual EffectEmit* v19(uint32_t id, int a);
    virtual void v20(uint32_t id);
};
struct Base0 { virtual ~Base0(); uint32_t pad[6]; };
// A listener's registration with the message server; cleared when it is replaced.
struct ListenerRegistration {
    MessageServer_s00bb6a30* mpServer;    // +0x00
    IMessageListener*        mpHandler;   // +0x04
    uint32_t*                mpIds;       // +0x08
    int                      mnIds;       // +0x0c
    int                      mArg;        // +0x10
    void Clear()
    {
        if (mpServer) {
            MessageServer_s00bb6a30* const server = mpServer;
            mpServer = 0;
            RemoveHandler(server, mpHandler, mpIds, mnIds, mArg);
        }
    }
    void Set(MessageServer_s00bb6a30* server, IMessageListener* handler, uint32_t* ids, int count)
    {
        mpServer = server;
        mpHandler = handler;
        mpIds = ids;
        mnIds = count;
        mArg = 0;
        if (server && handler) {
            for (uint32_t i = 0; i < (uint32_t)count; i++) server->AddListener(handler, ids[i]);
        }
    }
};
struct StarSystem : Base0, IMessageListener {
    char                pad1[0xb4 - 0x20];
    ListenerRegistration mListener;   // +0xb4
    VecRows             mVrows;
    PtrVec              mPlanetsA;
    PtrVec              mPlanetsB;
    char                pad104[0x1a0 - 0x104];
    PropertyList*       mpListA;
    PropertyList*       mpListB;
    uint32_t            mA8, mAC, mB0, mB4, mB8;
    float               mBC, mC0;
    uint32_t            mC4;
    float               mC8;
    Vec2                mCC;
    char                pad3[0x204 - 0x1d4];
    cSimObj*            mpSim;
    StarCtx* GetCtx() { return (StarCtx*)::SP::PlanetImpostorManager(); }
    void Reset();
    void ActivateOne(PlanetObj* p);
    __forceinline void GetOrActivatePlanet(uint32_t id, PlanetObj** out);
    __declspec(noalias) void SetupPlanet(PlanetObj* p, PtrVec* out);
    void Shutdown();
    void ActivatePlanet(PlanetObj* p);
    void ActivateEntry(PlanetObj* p);
    void ActivateAllPlanets();
    void InitEffects();
    void Init();
};

// EA::AutoRefCount of a property list.
struct PropertyListRef {
    PropertyList* mpObject;
    PropertyListRef() : mpObject(0) {}
    ~PropertyListRef() { if (mpObject) mpObject->Release(); }
    PropertyList*& AsOutput()
    {
        if (mpObject) { PropertyList* const old = mpObject; mpObject = 0; old->Release(); }
        return mpObject;
    }
    operator PropertyList*() const { return mpObject; }
};

// @ 0x00bb6a30
void StarSystem::Init()
{
    static LazyHandleA sA;
    if (!sA.IsResolved()) sA.Resolve();
    static LazyHandleB sB;
    if (!sB.IsResolved()) sB.Resolve();
    cPlanetRecordFactory* factory = new ("App/PlanetRecordFactory", 0, 0, 0, 0) cPlanetRecordFactory();
    GetResMan()->AddFactory(1, factory, 0);
    cPropertyManager_s00bb6a30* pmA = PropertyManager();
    ResetList(mpListA);
    pmA->GetPropertyList(0xcdf8d12f, 0x2ae0c7e, mpListA);
    cPropertyManager_s00bb6a30* pmB = PropertyManager();
    ResetList(mpListB);
    pmB->GetPropertyList(0x1106d054, 0x2ae0c7e, mpListB);
    GetMessageServer()->AddCallback(MsgCallback, 4, 0x35b2b15, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 5, 0x36998ae, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 6, 0x3757942, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 2, 0x36ad255, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 3, 0x36ad784, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 1, 0x3d1deba, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 7, 0x3dff99f, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 8, 0x3dff9a9, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 9, 0x3dff9b1, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 10, 0x3dff9ba, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 11, 0x3dff9c1, 0, 0);
    GetMessageServer()->AddCallback(MsgCallback, 12, 0x3dff9c6, 0, 0);
    cStarManagerCommand* cmd = new ("App/cStarManagerCommand", 0, 0, 0, 0) cStarManagerCommand();
    (void)cmd;
    ::SP::CheatManager();
    GetRegistry()->Register(0x4404670, L"StarManager", 0);
    mListener.Clear();
    mListener.Set(GetMessageServer(), this, g_MsgIds, 5);
    ReadFloat(mpListA, 0x2f827d6, mC0);
    ReadInt(mpListA, 0x4ab1bb7, mA8);
    ReadInt(mpListA, 0x4ab1bc0, mAC);
    ReadInt(mpListA, 0x4ab1bc8, mB0);
    ReadInt(mpListA, 0x4ab1bce, mB4);
    ReadInt(mpListA, 0x4ab1bcf, mB8);
    ReadFloat(mpListA, 0x195e034, mBC);
    ReadInt(mpListB, 0x589c626, mC4);
    ReadFloat(mpListB, 0x5f76a83, mC8);
    ::GetPropertyAsVector2((const ::cPropertyList*)mpListB, 0x5f76a90, (::cSPVector2*)&mCC);
    cSimObj* sim = new ("Simulator", 0, 0, 0, 0) cSimObj();
    cSimObj* old = mpSim;
    if (sim != old) {
        if (sim) sim->rc.AddRef();
        mpSim = sim;
        if (old) old->rc.Release();
    }
    mpSim->Init();
    PropertyListRef list;
    if (PropertyManager()->GetPropertyList(0x288cfa78, 0, list.AsOutput())) {
        ReadInt(list, 0x7544c8df, ::g_156c508);
        ReadInt(list, 0x4aaf12f1, ::g_156c518);
        ReadFloat(list, 0xd2125fba, ::g_90);
        ReadFloat(list, 0x745db9d0, g_TuneD);
        ReadFloat(list, 0xdfd59afc, g_TuneC);
        ReadFloat(list, 0x15939a97, ::g_156c51c);
        ReadFloat(list, 0xc9f15b65, g_TuneG);
        ReadBool(list, 0x37863077, (char&)::g_1689648);
    }
}

// @ 0x00bb7250
void StarSystem::Shutdown()
{
    Reset();
    if (mpListA) { PropertyList* l = mpListA; mpListA = 0; l->Release(); }
    if (mpListB) { PropertyList* l = mpListB; mpListB = 0; l->Release(); }
    GetMessageServer()->RegisterCb(MsgCallback, 0x35b2b15, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x36998ae, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3757942, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x36ad255, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x36ad784, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3d1deba, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3dff99f, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3dff9a9, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3dff9b1, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3dff9ba, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3dff9c1, -9999);
    GetMessageServer()->RegisterCb(MsgCallback, 0x3dff9c6, -9999);
    mListener.Clear();
    if ((BgSimManager*)::g_16dda8c) {
        ISimpleRef* r = ((BgSimManager*)::g_16dda8c)->mpRef;
        if (r) { ((BgSimManager*)::g_16dda8c)->mpRef = 0; r->ReleaseRef(); }
    }
    VecRows* rows = &mVrows;
    char* begin = rows->mpBegin;
    char* end = rows->mpEnd;
    void* it = Fun_00baa8b0(end, end, begin);
    rows->Fixup(it, rows->mpEnd);
    int iBegin = (int)(uint32_t)begin;
    int iEnd = (int)(uint32_t)end;
    int n = (iEnd - iBegin) / -0x14;
    rows->mpEnd = rows->mpEnd + n * 0x14;
    mPlanetsA.erase(mPlanetsA.mpBegin, mPlanetsA.mpEnd);
    mPlanetsB.erase(mPlanetsB.mpBegin, mPlanetsB.mpEnd);
    mpSim->v2();
    if (mpSim) { cSimObj* old = mpSim; mpSim = 0; old->rc.Release(); }
    ((GlobalTree*)::g_0156c61c)->Dtor(g_treeRoot);
    g_treeHead = &g_treeHead;
    g_treeTail = &g_treeHead;
    g_treeRoot = 0;
    g_treeSize = 0;
    g_treeFlag = 0;
}

static inline PlanetObj* PlanetAt(const PtrVec& v, unsigned i) { return (PlanetObj*)((void**)v.mpBegin)[i]; }
// @ 0x00bb7510
void StarSystem::ActivatePlanet(PlanetObj* p)
{
    StarCtx* ctx = GetCtx();
    PlanetObj* local = 0;
    if (p->mbAC == 0) ActivateOne(p);
    uint32_t id = p->GetId(0);
    GetOrActivatePlanet(id, &local);
    PtrVec vec;
    vec.mpBegin = 0;
    vec.mpEnd = 0;
    vec.mpCap = 0;
    SetupPlanet(p, &vec);
    for (unsigned i = 0; i < (unsigned)(vec.mpEnd - vec.mpBegin); ++i) {
        RefTriple* t = PlanetAt(vec, i)->GetTriple();
        RefTriple tmp;
        tmp.a = t->a; tmp.b = t->b; tmp.c = t->c;
        if (tmp.a != 0 && !ctx->IsRegistered(&tmp))
            ctx->Register(PlanetAt(vec, i));
    }
    for (void** r = vec.mpBegin; r < vec.mpEnd; ++r) {
        if (*r) ((RefCounted_s00bb6a30*)*r)->ReleaseObj();
    }
    if (vec.mpBegin && ((PtrHeader*)vec.mpBegin - 1)->mnCapacity != 0) OpDelete(vec.mpBegin);
    if (local) local->ReleaseObj();
}

__forceinline StarCtx* StarCtxInstance() { return (StarCtx*)::SP::PlanetImpostorManager(); }

__forceinline void StarSystem::ActivateEntry(PlanetObj* p)
{
    StarCtx* ctx = StarCtxInstance();
    PlanetObj* local = 0;
    if (p->mbAC == 0) ActivateOne(p);
    uint32_t id = p->GetId(0);
    GetOrActivatePlanet(id, &local);
    PtrVec vec;
    vec.mpBegin = 0;
    vec.mpEnd = 0;
    vec.mpCap = 0;
    SetupPlanet(p, &vec);
    if (vec.mpBegin != vec.mpEnd) ctx->Register((PlanetObj*)vec.mpBegin[0]);
    for (void** r = vec.mpBegin; r < vec.mpEnd; ++r) {
        if (*r) ((RefCounted_s00bb6a30*)*r)->ReleaseObj();
    }
    if (vec.mpBegin && ((PtrHeader*)vec.mpBegin - 1)->mnCapacity != 0) OpDelete(vec.mpBegin);
    if (local) local->ReleaseObj();
}

// @ 0x00bb7620
void StarSystem::ActivateAllPlanets()
{
    unsigned i = 0;
    unsigned count = (unsigned)(mPlanetsA.mpEnd - mPlanetsA.mpBegin);
    for (; i < count; ++i) ActivateEntry((PlanetObj*)mPlanetsA.mpBegin[i]);
    count = (unsigned)(mPlanetsB.mpEnd - mPlanetsB.mpBegin);
    for (i = 0; i < count; ++i) ActivateEntry((PlanetObj*)mPlanetsB.mpBegin[i]);
}

// @ 0x00bb7820
void StarSystem::InitEffects()
{
    mVrows.resize(0x1000);
    EffectsMgr* mgr = (EffectsMgr*)EffectsManagerPtr();
    EffectEmit* emit = mgr->v19(0x3605494, 0);
    EffectNode_s00bb6a30* node = 0;
    emit->v02(0x35dd6e7, 0, &node);
    node->n02(1);
    emit->v03(4);
    emit->v09(3);
    EffectData* data = emit->v11();
    data->m18 = 0;
    data->m14 = 0;
    data->m10 = 0;
    char buf[0x4c];
    memset(buf, 0, 0x4c);
    ::g_1689650 = 0;
    bool more = node->n04();
    int i = 10;
    while (more && i-- > 0) {
        emit->v15(0.5f, 0.5f, buf);
        more = node->n04();
    }
    node->n03(1);
    ((EffectsMgr*)EffectsManagerPtr())->v20(0x3605494);
    if (node) node->n01();
}
}  // namespace n00bb6a30
#undef VP
#undef VP4
#undef CAT
#undef CAT2

// ---- migrated from slice s00bb7940 ----------------------------------------
namespace EA { namespace ResourceMan { class Key; } }
struct KeyVector { __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };   // 0x004e3e10, SPGonzago/SPStarManager.cpp
namespace n00bb7940 {
extern "C" void EASTL_allocator_deallocate(void* p);
namespace EA {
template <typename T>
class AutoRefCount {
 public:
  T* mpObject;
  AutoRefCount() : mpObject(0) {}
  ~AutoRefCount() { if (mpObject) mpObject->Release(); }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
  T*& AsOutParam() {
    if (mpObject) { T* const p = mpObject; mpObject = 0; p->Release(); }
    return mpObject;
  }
};
namespace ResourceMan {
class Key { public:
  uint32_t mInstance, mType, mGroup;
};
class IRecord {
 public:
  virtual void AddRef();
  virtual void Release();
  virtual void pv2();
  virtual int QueryInterface(uint32_t typeId);
};
class IResourceManager {
 public:
  virtual void pv0(); virtual void pv1(); virtual void pv2();
  virtual bool GetResource(const Key& key, IRecord** ppRecord, int a, int b, int c, int d);
};
__forceinline IResourceManager* GetManager() { return (IResourceManager*)::SP::ResourceManager(); }
}
namespace Random {
}
}
using EA::ResourceMan::Key;
namespace eastl {
template <typename T>
class sp_vector {
 public:
  T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator[2];
  sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0) EASTL_allocator_deallocate(mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  void push_back(const T& value) {
    if (mpEnd < mpCapacity) ::new (mpEnd++) T(value);
    else ((::KeyVector*)this)->DoInsertValue((::EA::ResourceMan::Key*)mpEnd, *(const ::EA::ResourceMan::Key*)&value);
  }
};
}
struct ConstraintVec;
struct IntRange { int mMin; int mMax; };
struct FloatRange { float mMin; float mMax; };
struct Constraint_s00bb7940;
struct ConstraintVec {
  Constraint_s00bb7940* mpBegin; Constraint_s00bb7940* mpEnd; Constraint_s00bb7940* mpCapacity; int mAllocator[2];
  ConstraintVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ConstraintVec(const ConstraintVec&);
  void DoDestroyValues(Constraint_s00bb7940* first, Constraint_s00bb7940* last);
  void DoInsertValue(Constraint_s00bb7940* pos, const Constraint_s00bb7940& v);
  ~ConstraintVec() {
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1] != 0) EASTL_allocator_deallocate(mpBegin);
  }
  inline void push_back(const Constraint_s00bb7940& v);
};
struct Constraint_s00bb7940 {
  uint32_t mParameter;
  int mType;
  union { IntRange mIntVal; FloatRange mFloatVal; };
  ConstraintVec mTail;
  Constraint_s00bb7940(uint32_t property, uint32_t op, uint32_t value);
  Constraint_s00bb7940(uint32_t property, int op, uint32_t value);
};
inline void ConstraintVec::push_back(const Constraint_s00bb7940& v) {
  if (mpEnd < mpCapacity) ::new (mpEnd++) Constraint_s00bb7940(v);
  else DoInsertValue(mpEnd, v);
}
class PropList {
 public:
  virtual void AddRef();
  virtual void Release();
  bool GetFloat(uint32_t id, float* out);
};
class PropListMgr {
 public:
  bool GetPropList(const Key* key, PropList** out, int flags);
};
struct PropMgrOwner { char pad[0x5c]; PropListMgr* mpMgr; };
PropMgrOwner* GetPropMgrOwner();
namespace SP {
class IObjectTemplateDB {
 public:
  virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
  virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
  virtual void pv8(); virtual void pv9(); virtual void pv10();
  virtual bool FindTemplates(eastl::sp_vector<Key>* out, ConstraintVec* constraints);
  virtual void pv12(); virtual void pv13(); virtual void pv14(); virtual void pv15();
  virtual void pv16(); virtual void pv17(); virtual void pv18(); virtual void pv19();
  virtual void pv20(); virtual void pv21();
  virtual void Prefetch(const Key& key, bool b);
  virtual void pv23(); virtual void pv24(); virtual void pv25(); virtual void pv26();
  virtual void pv27(); virtual void pv28();
  virtual void InvalidateTemplate(const Key& key, int b);
};
__forceinline IObjectTemplateDB* ObjectTemplateDB() { return (IObjectTemplateDB*)::SP::ObjectTemplateDB_0067cb40(); }
}
struct SomeCache { char pad[0x1c]; struct Sub* mpSub; };
struct Sub { bool Touch(Key* key, int a, int b); };
extern SomeCache* gSomeCache;
extern uint32_t gAssetGroup;
namespace SP {
class cStarRecord;
typedef eastl::sp_vector<EA::AutoRefCount<cStarRecord> > StarRecordVector;
class WStringVector { public: unsigned char mState[0x20]; };
class CGalaxyEntry {
 public:
  CGalaxyEntry() {
    mRecords.mpBegin = 0; mRecords.mpEnd = 0; mRecords.mpCapacity = 0;
    mExtraRecords.mpBegin = 0; mExtraRecords.mpEnd = 0; mExtraRecords.mpCapacity = 0;
  }
  ~CGalaxyEntry() {}
  uint32_t mFlags;
  StarRecordVector mRecords;
  StarRecordVector mExtraRecords;
  uint32_t mInstance;
  WStringVector mNames;
};
struct CGalaxyEntryNode {
  CGalaxyEntryNode* mpRight;
  CGalaxyEntryNode* mpLeft;
  char mPad08[8];
  uint32_t mInstance;
  CGalaxyEntry mEntry;
};
struct GalaxyRecordVector {
  void* mpBegin; void* mpEnd; void* mpCapacity; int mAllocator[4];
  GalaxyRecordVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~GalaxyRecordVector();
};
struct GalaxyRawVector {
  void* mpBegin; void* mpEnd; void* mpCapacity; int mAllocator[3];
  GalaxyRawVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~GalaxyRawVector() { if (mpBegin) EASTL_allocator_deallocate(mpBegin); }
};
struct GalaxyEntryValue {
  GalaxyRecordVector mRecords;
  GalaxyRawVector mExtra;
  GalaxyEntryValue() {}
  GalaxyEntryValue(const GalaxyEntryValue& x);
};
struct GalaxyEntryPair {
  const uint32_t first;
  GalaxyEntryValue second;
  GalaxyEntryPair(const uint32_t& k, const GalaxyEntryValue& v) : first(k), second(v) {}
};
struct GalaxyEntryIterator {
  CGalaxyEntryNode* mpNode;
  explicit GalaxyEntryIterator(CGalaxyEntryNode* p) : mpNode(p) {}
  GalaxyEntryIterator(const GalaxyEntryIterator& x) : mpNode(x.mpNode) {}
};
struct GalaxyTrueType {};
class CGalaxyEntryMap { public: char mPad00[8]; CGalaxyEntryNode* mpRoot; };
class cGalaxyGameEntryUIStateMachine {
 public:
  CGalaxyEntry* GetOrInsertEntry(const Key* pKey);
  GalaxyEntryIterator DoInsertValue(GalaxyEntryIterator position, const GalaxyEntryPair& value, GalaxyTrueType);
  GalaxyEntryIterator insert(GalaxyEntryIterator position, const GalaxyEntryPair& value) {
    return DoInsertValue(position, value, GalaxyTrueType());
  }
  char mPad00[4];
  CGalaxyEntryMap mEntries;
};
}

// @ 0x00bb7940
bool __stdcall PickRandomAsset(uint32_t* pInstance, bool bRepeat)
{
  if (*pInstance == 0 && !bRepeat) return false;
  bool bDone = false;
  while (!bDone) {
    if (*pInstance != 0) {
      EA::AutoRefCount<EA::ResourceMan::IRecord> rec;
      Key key;
      key.mInstance = *pInstance;
      key.mType = 0x366a930d;
      key.mGroup = gAssetGroup;
      EA::ResourceMan::IResourceManager* mgr = EA::ResourceMan::GetManager();
      mgr->GetResource(key, &rec.AsOutParam(), 0, 0, 0, 0);
      const int nInterface = rec ? rec->QueryInterface(0xe742574a) : 0;
      if (nInterface != 0) {
        bDone = true;
      } else {
        SP::ObjectTemplateDB()->InvalidateTemplate(key, 0);
        *pInstance = 0;
      }
    }
    if (*pInstance == 0) {
      ConstraintVec constraints;
      constraints.push_back(Constraint_s00bb7940(0x2dd90af, 0u, 0x366a930d));
      constraints.push_back(Constraint_s00bb7940(0x2dc9d1e, 0, 0x27818fe6));
      constraints.push_back(Constraint_s00bb7940(0x5a3584a7, 0u, 0));
      constraints.push_back(Constraint_s00bb7940(0x3cc89b1, 0, 0x913b23be));
      eastl::sp_vector<Key> results;
      if (SP::ObjectTemplateDB()->FindTemplates(&results, &constraints)) {
        Key pick;
        pick.mInstance = 0; pick.mType = 0; pick.mGroup = 0;
        eastl::sp_vector<Key> buckets[4];
        for (uint32_t i = 0; i < (uint32_t)results.size(); i++) {
          Key* pKey = &results[i];
          EA::AutoRefCount<PropList> list;
          float f = 0.0f;
          PropListMgr* plm = GetPropMgrOwner()->mpMgr;
          if (plm->GetPropList(pKey, &list.mpObject, 0) && list->GetFloat(0x190e18aa, &f)) {
            if (f < -2.0f) buckets[3].push_back(*pKey);
            else if (f < 2.0f) buckets[1].push_back(*pKey);
            else buckets[0].push_back(*pKey);
          } else {
            buckets[2].push_back(*pKey);
          }
        }
        for (uint32_t b = 0; b < 4; b++) {
          if (buckets[b].mpBegin != buckets[b].mpEnd) {
            int idx;
            if ((uint32_t)buckets[b].size() > 1)
              idx = ::SP::sMathRandom.RandomUint32Uniform((uint32_t)buckets[b].size());
            else idx = 0;
            pick = buckets[b][idx];
            break;
          }
        }
        if (pick.mInstance != 0) {
          SP::ObjectTemplateDB()->Prefetch(pick, true);
          *pInstance = pick.mInstance;
          gSomeCache->mpSub->Touch(&pick, 0, 1);
        }
      }
      if (*pInstance == 0) break;
    }
  }
  return *pInstance != 0;
}

// @ 0x00bb8010
SP::CGalaxyEntry* SP::cGalaxyGameEntryUIStateMachine::GetOrInsertEntry(const Key* pKey)
{
  CGalaxyEntryNode* pLower = (CGalaxyEntryNode*)&mEntries;
  CGalaxyEntryNode* pNode = mEntries.mpRoot;
  while (pNode) {
    if (!(pNode->mInstance < pKey->mInstance)) { pLower = pNode; pNode = pNode->mpLeft; }
    else pNode = pNode->mpRight;
  }
  GalaxyEntryIterator it(pLower);
  if (it.mpNode == (CGalaxyEntryNode*)&mEntries || pKey->mInstance < it.mpNode->mInstance) {
    GalaxyEntryValue empty;
    GalaxyEntryPair value(pKey->mInstance, empty);
    it = insert(it, value);
  }
  return &it.mpNode->mEntry;
}
}  // namespace n00bb7940

// ---- migrated from slice s00bb80f0 ----------------------------------------
namespace n00bb80f0 {
template<class T> struct AutoRefCount_s00bb80f0
{
    T* mpObject;
    AutoRefCount_s00bb80f0() : mpObject(0) {}
    AutoRefCount_s00bb80f0(T* p) : mpObject(p) { if (p) p->AddRef(); }
    AutoRefCount_s00bb80f0(const AutoRefCount_s00bb80f0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00bb80f0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* get() const { return mpObject; }
    T*& AsOutParam()
    {
        if (mpObject) { T* const pTemp = mpObject; mpObject = 0; pTemp->Release(); }
        return mpObject;
    }
};
struct Property_s00bb80f0
{
    uint32_t pad_00[0x10 / 4];
    uint16_t field_10;
    uint16_t mnType;
    float* GetFloat() { return ((const ::EA::Variant*)this)->GetFloat(); }
};
struct cPropertyList_s00bb80f0
{
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, Property_s00bb80f0*& pDst);
};
struct IPropertyManager_s00bb80f0
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual bool HasPropertyList(uint32_t instance, uint32_t group);
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPropertyList_s00bb80f0*& pList);
};
IPropertyManager_s00bb80f0* PropertyManager();
namespace App { namespace Property {
inline bool GetFloat(cPropertyList_s00bb80f0* pList, uint32_t id, float& dst)
{
    Property_s00bb80f0* pProp;
    if (pList && pList->GetProperty(id, pProp) && pProp->mnType == 0x0D) { dst = *pProp->GetFloat(); return true; }
    return false;
}
inline bool HasProperty(cPropertyList_s00bb80f0* pList, uint32_t id)
{
    Property_s00bb80f0* pProp;
    if (pList && pList->GetProperty(id, pProp)) return true;
    return false;
}
} }
struct Vector3_s00bb80f0
{
    float x, y, z;
    Vector3_s00bb80f0() {}
    Vector3_s00bb80f0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s00bb80f0(const Vector3_s00bb80f0& v) : x(v.x), y(v.y), z(v.z) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
namespace eastl {
template<class T> class vector
{ public:
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocator; uint32_t mAllocator2;
    vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector()
    {
        for (T* p = mpBegin; p < mpEnd; ++p) p->~T();
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    void reserve(uint32_t n);
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) ::new(mpEnd++) T(value);
        else DoInsertValue(mpEnd, value);
    }
    T* erase(T* position);
    T* erase(T* first, T* last);
    void clear() { erase(mpBegin, mpEnd); }
};
}
struct StarRequestFilter_s00bb80f0
{
    int starTypes; int techLevels; int flags;
    float minDistance; float maxDistance; float field_14; int field_18;
    StarRequestFilter_s00bb80f0()
        : starTypes(0x1FFF), techLevels(0x3F), flags(0), minDistance(-1.0f), maxDistance(-1.0f),
          field_14(-1.0f), field_18(0) {}
};
struct cStarRecord_s00bb80f0
{
    virtual int AddRef();
    virtual int Release();
    void SetEmpireID(uint32_t id);
    uint32_t GetEmpireID();
    void SetTechLevel(int level);
    int GetTechLevel();
    __forceinline void SetFlag(int flag, bool value);
    const Vector3_s00bb80f0& GetPosition();
};
typedef AutoRefCount_s00bb80f0<cStarRecord_s00bb80f0> cStarRecordPtr;
cStarRecordPtr* do_copy(cStarRecordPtr* first, cStarRecordPtr* last, cStarRecordPtr* dest);
template<> inline cStarRecordPtr* eastl::vector<cStarRecordPtr>::erase(cStarRecordPtr* first, cStarRecordPtr* last)
{
    cStarRecordPtr* const position = do_copy(last, mpEnd, first);
    for (cStarRecordPtr* p = position; p < mpEnd; ++p) p->~cStarRecordPtr();
    mpEnd -= (last - first);
    return first;
}
template<> inline cStarRecordPtr* eastl::vector<cStarRecordPtr>::erase(cStarRecordPtr* position)
{
    if ((position + 1) < mpEnd) do_copy(position + 1, mpEnd, position);
    --mpEnd;
    mpEnd->~cStarRecordPtr();
    return position;
}
struct cEmpire_s00bb80f0
{
    virtual int AddRef();
    virtual int Release();
    uint32_t pad_04[(0x58 - 0x04) / 4];
    uint32_t field_58;
    uint32_t pad_5c[(0xD4 - 0x5C) / 4];
    int8_t mEmpireLevel;
};
uint32_t GetEmpireSize(int level);
struct cEmpireGrowthSim { void TakeTurn(uint32_t politicalID); };
struct cSpaceGame { uint32_t pad[0x188 / 4]; cEmpireGrowthSim* mpGrowthSim; };
cSpaceGame* SpaceGame();
namespace eastl {
struct rbtree_node_base_s00bb80f0 {
    rbtree_node_base_s00bb80f0* mpNodeRight; rbtree_node_base_s00bb80f0* mpNodeLeft;
    rbtree_node_base_s00bb80f0* mpNodeParent; char mColor;
};
}
__forceinline eastl::rbtree_node_base_s00bb80f0* RBTreeIncrement(const eastl::rbtree_node_base_s00bb80f0* pNode) { return (eastl::rbtree_node_base_s00bb80f0*)::RBTreeIncrement((::RBNode*)pNode); }
__forceinline void RBTreeErase(eastl::rbtree_node_base_s00bb80f0* pNode, eastl::rbtree_node_base_s00bb80f0* pNodeAnchor) { ::eastl::RBTreeErase((::eastl::rbtree_node_base*)pNode, (::eastl::rbtree_node_base*)pNodeAnchor); }
namespace eastl {
template<class K, class V> struct pair { K first; V second; };
template<class K, class V> struct rbtree_node : rbtree_node_base_s00bb80f0 { pair<const K, V> mValue; };
template<class K, class V> struct rbtree_iterator
{
    rbtree_node<K, V>* mpNode;
    rbtree_iterator() : mpNode(0) {}
    explicit rbtree_iterator(rbtree_node<K, V>* p) : mpNode(p) {}
    rbtree_iterator(const rbtree_iterator& x) : mpNode(x.mpNode) {}
    rbtree_iterator& operator++() { mpNode = (rbtree_node<K, V>*)RBTreeIncrement(mpNode); return *this; }
    bool operator!=(const rbtree_iterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const rbtree_iterator& x) const { return mpNode == x.mpNode; }
    pair<const K, V>* operator->() const { return &mpNode->mValue; }
};
template<class K, class V> class map
{ public:
    typedef rbtree_node<K, V> node_type;
    typedef rbtree_iterator<K, V> iterator;
    int mCompare;
    rbtree_node_base_s00bb80f0 mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    map() : mAnchor(), mnSize(0) { reset(); }
    ~map() { DoNukeSubtree((node_type*)mAnchor.mpNodeParent); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; mnSize = 0;
    }
    iterator begin() { return iterator((node_type*)mAnchor.mpNodeLeft); }
    iterator end() { return iterator((node_type*)&mAnchor); }
    iterator lower_bound(const K& key)
    {
        node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
        node_type* pRangeEnd = (node_type*)&mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) { pRangeEnd = pCurrent; pCurrent = (node_type*)pCurrent->mpNodeLeft; }
            else pCurrent = (node_type*)pCurrent->mpNodeRight;
        }
        return iterator(pRangeEnd);
    }
    iterator find(const K& key)
    {
        const iterator itEnd(end());
        const iterator itLower(lower_bound(key));
        if ((itLower != itEnd) && !(key < itLower.mpNode->mValue.first)) return itLower;
        return itEnd;
    }
    V& operator[](const K& key);
    void DoNukeSubtree(node_type* pNode);
    void DoFreeNode(node_type* pNode) { pNode->mValue.~pair<const K, V>(); operator delete[](pNode); }
    iterator erase(iterator position)
    {
        const iterator iErase(position);
        --mnSize; ++position;
        RBTreeErase(iErase.mpNode, &mAnchor);
        DoFreeNode(iErase.mpNode);
        return position;
    }
};
}
struct ScratchArray { void* mpData; ~ScratchArray() { if (mpData) operator delete[](mpData); } };
struct EmpireSeed
{
    eastl::vector<cStarRecordPtr> mStars;
    float mLevel;
    int mSizeIndex;
    ScratchArray field_1c;
};
typedef eastl::map<uint32_t, EmpireSeed> EmpireSeedMap;
struct StartPoint
{
    Vector3_s00bb80f0 pos;
    int count;
    StartPoint(const Vector3_s00bb80f0& p, int n) : pos(p), count(n) {}
    StartPoint(const StartPoint& x) : pos(x.pos), count(x.count) {}
};
bool GetPropertyFloatArray(cPropertyList_s00bb80f0* pList, uint32_t id, int type, eastl::vector<float>& dst);
struct cStarManager_s00bb80f0
{
    uint32_t pad_00[0x118 / 4];
    eastl::vector<cStarRecordPtr> mPossibleStartLocations;
    uint32_t pad_12c[(0x150 - 0x12C) / 4];
    eastl::map<uint32_t, AutoRefCount_s00bb80f0<cEmpire_s00bb80f0> > mEmpires;
    uint32_t pad_16c[(0x1BC - 0x16C) / 4];
    float mGrobOnlyRadius;
    uint32_t pad_1c0[(0x1D4 - 0x1C0) / 4];
    uint32_t mNextPoliticalID;
    cStarRecord_s00bb80f0* FindClosestStar(const Vector3_s00bb80f0& pos, const StarRequestFilter_s00bb80f0& filter);
    void FindStars(const Vector3_s00bb80f0& pos, const StarRequestFilter_s00bb80f0& filter, eastl::vector<cStarRecordPtr>& dst);
    void GeneratePass4a();
    void CreateEmpires();
    void GeneratePass4c();
    bool IsValidStartLocation(cStarRecord_s00bb80f0* pStar);
    cEmpire_s00bb80f0* GetEmpire(uint32_t politicalID)
    {
        if (politicalID == 0xFFFFFFFF) return 0;
        eastl::map<uint32_t, AutoRefCount_s00bb80f0<cEmpire_s00bb80f0> >::iterator it = mEmpires.find(politicalID);
        if (it == mEmpires.end()) return 0;
        return it->second.get();
    }
    void GeneratePass4();
};

// @ 0x00bb80f0
void cStarManager_s00bb80f0::GeneratePass4()
{
    float minDistance = 100.0f;
    float maxDistance = 500.0f;
    AutoRefCount_s00bb80f0<cPropertyList_s00bb80f0> pPropList;
    if (PropertyManager()->GetPropertyList(0x288CFA78, 0, pPropList.AsOutParam())) {
        App::Property::HasProperty(pPropList, 0xA08E82FB);
        App::Property::HasProperty(pPropList, 0x6FFD9055);
        App::Property::HasProperty(pPropList, 0x2B3BC207);
        App::Property::HasProperty(pPropList, 0xE6296AD3);
        App::Property::HasProperty(pPropList, 0x09B691CB);
        App::Property::HasProperty(pPropList, 0xF024580D);
        App::Property::HasProperty(pPropList, 0x3ACEF25C);
        App::Property::HasProperty(pPropList, 0x42CEFEB2);
        App::Property::GetFloat(pPropList, 0xD2125FBA, minDistance);
        App::Property::GetFloat(pPropList, 0x745DB9D0, maxDistance);
        App::Property::HasProperty(pPropList, 0x15939A97);
        App::Property::HasProperty(pPropList, 0xC9F15B65);
        App::Property::HasProperty(pPropList, 0x1DBFF33C);
    }
    eastl::vector<float> clusters;
    AutoRefCount_s00bb80f0<cPropertyList_s00bb80f0> pClusterList;
    PropertyManager()->GetPropertyList(0xCCB6BE71, 0x02AE0C7E, pClusterList.AsOutParam());
    GetPropertyFloatArray(pClusterList, 0x057FA8DD, 0x0D, clusters);
    eastl::vector<StartPoint> points;
    points.reserve(2000);
    const float* pValues = clusters.begin();
    const uint32_t count = clusters.size();
    for (uint32_t i = 0; i < count; i += 3) {
        for (float dx = -1000.0f; dx < 1000.0f; dx += 200.0f) {
            for (float dy = -1000.0f; dy < 1000.0f; dy += 200.0f) {
                StartPoint point(Vector3_s00bb80f0(pValues[i] + dx, pValues[i + 1] + dy, 0.0f), (int)pValues[i + 2]);
                if (point.pos.x * point.pos.x + point.pos.y * point.pos.y > mGrobOnlyRadius * mGrobOnlyRadius)
                    points.push_back(point);
            }
        }
    }
    EmpireSeedMap seeds;
    StarRequestFilter_s00bb80f0 filter;
    {
        StarRequestFilter_s00bb80f0 startFilter;
        startFilter.starTypes = 0x10;
        startFilter.techLevels = 0x3F;
        startFilter.flags = 0;
        startFilter.minDistance = -1.0f;
        startFilter.maxDistance = 5.0f;
        startFilter.field_14 = -1.0f;
        startFilter.field_18 = 0;
        filter.starTypes = 0x1FF1;
        filter.techLevels = 0x3E;
        filter.flags = 0;
        filter.minDistance = -1.0f;
        filter.maxDistance = 3.0f;
        filter.field_14 = -1.0f;
        filter.field_18 = 0;
        StartPoint* pPoints = points.begin();
        const uint32_t pointCount = points.size();
        for (uint32_t j = 0; j < pointCount; ++j) {
            StartPoint* pPoint = &pPoints[j];
            cStarRecord_s00bb80f0* pStar = FindClosestStar(pPoint->pos, startFilter);
            if (pStar) {
                float distance = pStar->GetPosition().Length();
                if (pStar->GetTechLevel() != 5 && pPoint->count == 0 &&
                    distance > minDistance && distance < maxDistance) {
                    pStar->SetEmpireID(0xFFFFFFFF);
                    pStar->SetTechLevel(1);
                    mPossibleStartLocations.push_back(cStarRecordPtr(pStar));
                    continue;
                }
            }
            pStar = FindClosestStar(pPoint->pos, filter);
            if (pStar && pStar->GetTechLevel() != 5) {
                pStar->SetEmpireID(mNextPoliticalID++ | 0x80000000);
                pStar->SetTechLevel(5);
                pStar->SetFlag(4, true);
                {
                    cStarRecordPtr pRecord(pStar);
                    seeds[pStar->GetEmpireID()].mStars.push_back(pRecord);
                }
                seeds[pStar->GetEmpireID()].mLevel = 4.0f;
                seeds[pStar->GetEmpireID()].mSizeIndex = pPoint->count - 1;
                if (seeds[pStar->GetEmpireID()].mSizeIndex < 0)
                    seeds[pStar->GetEmpireID()].mSizeIndex = ::SP::sMathRandom.RandomUint32Uniform(3);
            }
        }
    }
    {
        filter.starTypes = 0x1FFF;
        filter.techLevels = 2;
        filter.flags = 0;
        filter.minDistance = -1.0f;
        filter.maxDistance = 3.0f;
        filter.field_14 = -1.0f;
        filter.field_18 = 0;
        eastl::vector<cStarRecordPtr> neighbours;
        for (EmpireSeedMap::iterator it = seeds.begin(); it != seeds.end(); ) {
            cStarRecord_s00bb80f0* pHome = it->second.mStars[0].get();
            neighbours.clear();
            FindStars(pHome->GetPosition(), filter, neighbours);
            if (neighbours.size() < 2) {
                pHome->SetEmpireID(0xFFFFFFFF);
                pHome->SetFlag(4, false);
                pHome->SetTechLevel(1);
                it = seeds.erase(it);
            } else ++it;
        }
    }
    GeneratePass4a();
    CreateEmpires();
    GeneratePass4c();
    for (EmpireSeedMap::iterator it = seeds.begin(); it != seeds.end(); ++it) {
        cEmpire_s00bb80f0* pEmpire = GetEmpire(it->first);
        pEmpire->mEmpireLevel = (int8_t)(int)it->second.mLevel;
        pEmpire->field_58 = GetEmpireSize(it->second.mSizeIndex);
        int turns = ::SP::sMathRandom.RandomUint32Uniform(4);
        for (int i = 0; i < turns; ++i) SpaceGame()->mpGrowthSim->TakeTurn(it->first);
    }
    for (cStarRecordPtr* it = mPossibleStartLocations.begin(); it != mPossibleStartLocations.end(); ) {
        if (IsValidStartLocation(it->get())) ++it;
        else it = mPossibleStartLocations.erase(it);
    }
}
}  // namespace n00bb80f0

// ---- migrated from slice s00bb9950 ----------------------------------------
namespace n00bb9950 {
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_14664b8[];
extern "C" char g_14664c8[];
extern "C" char g_1667bae[];
extern "C" { float g_1689ec8, g_1689ecc, g_1689ed0; }
extern SP::cDataSerializerGeneric gStarRecordSerializerList[];
extern const wchar_t* gDefaultStarName;
namespace EA { namespace IO {
class IStream;
bool ReadUint8(IStream* stream, uint8_t* data, uint32_t count);
bool WriteUint8(IStream* stream, const uint8_t* data, uint32_t count);
} }
struct Vec {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    uint32_t mAllocator0; uint32_t mAllocator1;
    void push_back(void* p);
    void Dtor();
    __forceinline void Erase(void* first, void* last);
    void Reserve(int n);
    void PushBackGrow(void* pPos, void* pValue);
};
struct RefObj {
    virtual int AddRef();
    virtual int Release();
    virtual void* QueryRaw();
    virtual void* AsInterface(uint32_t iid);
};
struct String16 {
    uint32_t mpBegin; uint32_t mpEnd; uint32_t mpCapacity; uint32_t mAllocator;
    void assign(uint32_t first, uint32_t last);
    bool empty() const { return mpBegin == mpEnd; }
};
struct SolarSystem { __forceinline void InitBinarySystem(const String16* name); };
struct PlanetModel { int FUN_00b8d9b0() { return ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8d9b0(); } bool FUN_00b8d9f0() { return ((::cPlanetModel_s00b8_d190*)this)->IsColonizable(); } };
struct Key { uint32_t instanceID, typeID, groupID; };
struct PlanetObjectData {
    uint32_t mObjectType;
    float mObjectPosition[3];
    uint16_t mAmmo;
    uint8_t mArtifactType;
    float mHealth;
    uint32_t mLootDropTimeS;
    Key mKey;
    uint8_t mFlags;
};
__forceinline void* SP_PropertyManager() { return ::SP::PropertyManager(); }
void* GetManager();
void* SP_NounManager();
void* SP_StarManager();
__forceinline void* SP_TerraformingManager() { return ::SP::TerraformingManager(); }
void* FUN_00b3d450();
void* SP_GetMissionManager();
__forceinline void* FUN_01021240();
__forceinline void* FUN_01021230();
__forceinline void* FUN_01021090();
__forceinline void SP_GenerateNewStarName(void* starRecord);
void SP_GetUiName(void* species, void* wstrOut);
uint32_t FNV1_String16(const wchar_t* s, uint32_t basis, int one);
void* SP_StarManager_GetStar(int key);
class cStarRecord;
class cPlanetRecord_s00bb9950;
class cStarManager;
class cStarRecord {
public:
    int AddRef();
    int Release();
    bool Write(void* outStream);
    bool Read(void* inStream);
    void* AsInterface(uint32_t iid);
    cStarRecord();
    void Dtor();
    String16* EnsureName();
    void SetFlags(uint32_t mask, bool on);
    void SetNoMonolith();
    int HasRare();
    void SetBlownUp(bool on);
    bool UpdateSETI();
    int HasMonolith();
    __forceinline void* GetSolarSystem();
    void SetName(const String16* s);
    void* GetCitizenSpecies();
    void OnBan();
    __forceinline void CachePlanetRecords();
    Vec* GetPlanetRecords();
    bool HasActivePlanets(bool checkMission);
    bool HasUndiscoveredPlanets();
    bool HasVisitableObject();
    int GetStarSystemPurchaseValue();
    void* GetPlanetRecord(int index);
    bool IsOwned();
    uint32_t pad_000; uint32_t pad_004; uint32_t pad_008;
    uint32_t mLastObservedTime;
    uint32_t mSavedGameVersionMajor;
    uint32_t mSavedGameVersionMinor;
    uint32_t mSavedGameTimeStamp[9];
    float mPosition[3];
    int32_t mType;
    int32_t mTechLevel;
    uint8_t field_50;
    uint8_t pad_51[3];
    uint32_t mEmpireID;
    uint32_t mStarterWorldID;
    uint32_t mFlags;
    String16 mName;
    uint32_t mKey;
    Key mCitizenSpeciesKey;
    cStarRecord* mpSpeciesProfile_80;
    Vec mPlanets;
    Vec field_98;
    uint8_t mPlanetCount;
    uint8_t pad_ad[3];
};
class cPlanetRecord_s00bb9950 {
public:
    bool HasPlanetObjectFlag_10();
    void SetFlagA();
    bool HasPlanetObjectFlag_09Tech2();
    bool ProtectFromBio();
    int NeedsBioProtect();
    uint32_t pad_000[0x28 / 4];
    int32_t mType;
    uint32_t mFlags;
    uint32_t pad_030[0x134 / 4 - 0x30 / 4];
    Vec mPlanetObjects;
    uint32_t pad_148[0x184 / 4 - 0x148 / 4];
    uint32_t mKey;
    Key field_188;
    int32_t mTechLevel;
};
struct MapStub {
    uint32_t pad_00;
    void* mpSentinel_04;
    uint32_t pad_08[5];
    void find(void* outIt, const void* key);
};
struct MapNode {
    void* pad_00[3];
    uint32_t pad_0c;
    uint32_t mKey10;
    void* mValue14;
};
struct InventoryItem { __forceinline uint32_t GetItemInstanceID(); };
struct cStarRecordRef { void* GetCommContext(); uint32_t pad_000[0x184 / 4]; };
struct IMissionManager { void* FindMissionByTargetPlanet(uint32_t planetKey); };
struct IMission { void SetValue(void* value); };
class cStarManager {
public:
    void* GetCachedInventoryItem();
    void* PickBannerForStar(cStarRecordRef* ref);
    uint32_t GetStarKeyForMapNode(uint32_t key);
    void PickRandomAsset(void** pAsset, int a);
    void FUN_00bb8b20();
    void FUN_00bb6040();
    uint32_t pad_000[0xc8 / 4];
    uint32_t mSquadrons_c8;
    uint32_t mSquadrons_cc;
    uint32_t pad_0d0[3];
    InventoryItem** mItems_dc;
    InventoryItem** mItems_e0;
    uint32_t pad_0e4[(0x184 - 0xe4) / 4];
    MapStub mMap_184;
    uint32_t pad_1a0[(0x1dc - 0x1a0) / 4];
    void* mpCached_1dc;
};
class cSPSimulatorSpaceGame_s00bb9950 {
public:
    uint32_t pad_000[0x4c / 4];
    int32_t mCurrentShoppingModelType;
    uint32_t pad_050[8];
    Key mCitizenSpeciesKey;
    uint8_t mIsCapturingImpostor;
    uint8_t mImpostorCaptured;
    uint16_t field_7e;
    void* mpSpeciesProfile_80;
    uint32_t pad_084[2];
    void* mpHighLODPlanetSim;
    uint32_t pad_090[2];
    void* mpSpaceMusicEffect;
};
struct IPropertyManager {
    virtual void pad00(); virtual void pad04(); virtual void pad08();
    virtual void pad0c(); virtual void pad10(); virtual void pad14();
    virtual void pad18(); virtual void pad1c(); virtual void pad20();
    virtual void pad24(); virtual void pad28();
    virtual bool GetProperty(uint32_t key, uint32_t hash, void* outPtr);
};
struct IProperty {
    virtual void pad00(); virtual void pad04(); virtual void pad08();
    virtual void pad0c(); virtual void pad10(); virtual void pad14();
    virtual void pad18(); virtual void pad1c(); virtual void pad20();
    virtual bool GetValue(uint32_t hash, void* outPtr);
};
struct IResourceManager {
    virtual void pad00(); virtual void pad04(); virtual void pad08();
    virtual void Create(const uint32_t* key, void** out, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
};
struct ISpeciesManager { void* GetProfile(const Key* key); };
struct IStarMgr { void* GetBelongingStar(int key); };
static inline PlanetObjectData* objectAt(uint8_t* base, int i)
{
    return (PlanetObjectData*)(base + i * sizeof(PlanetObjectData));
}

// @ 0x00bb9950
void* cStarManager::GetCachedInventoryItem()
{
    if (mpCached_1dc != 0)
        return mpCached_1dc;
    int n = (int)(mSquadrons_cc - mSquadrons_c8) / 0x14;
    if (n == 0)
        FUN_00bb8b20();
    FUN_00bb6040();
    unsigned count = (unsigned)(((char*)mItems_e0 - (char*)mItems_dc) >> 2);
    void* result = 0;
    for (unsigned i = 0; i < count; ++i) {
        if (!(mItems_dc[i]->GetItemInstanceID() & 2)) {
            result = mItems_dc[i];
            break;
        }
    }
    return result;
}

struct C_00e5c780_s00bb99e0 { void FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct il2c_vc_s00bb99e0 {};
// @ 0x00bb99e0
void* cStarManager::PickBannerForStar(cStarRecordRef* ref)
{
    int v_l4;
    *(int*)&(ref) = ((int)((cStarRecordRef_s00ce_6950*)ref)->GetCommContext());
    ((C_00e5c780_s00bb99e0*)((int)this + 388))->FUN_00e5c780((unsigned int)&v_l4, (unsigned int)&ref);
    int t1014 = *(volatile int*)&v_l4;
    if (t1014 != ((int)this + 392)) {
        int t1017 = *(int*)((char*)t1014 + 20);
        int t1019 = t1014 + 20;
        union { bool (__stdcall* f)(uint32_t*, bool); bool (il2c_vc_s00bb99e0::*m)(uint32_t*, bool); } pick;
        pick.f = &::n00bb7940::PickRandomAsset;
        (((il2c_vc_s00bb99e0*)this)->*pick.m)((uint32_t*)t1019, false);
        if (*(int*)t1019 != t1017) {
            int t1024 = *(int*)((char*)t1014 + 16);
            int t1026 = (int)((BannerList*)this)->FUN_00ba6dc0((unsigned int)t1024);
            int t1033 = (int)((cSPMissionManager_s00fe_d430*)((int)FUN_00feb9f0()))->FindMissionByTargetPlanet((void *)t1026);
            if (t1033 != 0) {
                ((cMissionHelper_s00c4_b240*)t1033)->FUN_00c4b240((int)((unsigned int)*(int*)t1019));
            }
        }
        return (void*)*(int*)t1019;
    }
    return (void*)0;
}

// @ 0x00bb9a70
bool cStarRecord::Write(void* outStream)
{
    mpSpeciesProfile_80 = 0;
    SP::cVarListSerializer ser(this, gStarRecordSerializerList, 0x1a80d26);
    return ser.Serialize(*(SP::cIObjectDatabaseOStream*)outStream);
}

// 0x00bb9b00 cStarRecord::SetFlags is in SmallFunctions.cpp: retail's 0x00bb6040 does not see its body

// @ 0x00bb9b30
void cStarRecord::SetNoMonolith()
{
    mFlags = (mFlags & 0xffffbfff) | 0x2000;
}

// @ 0x00bb9b50
void cPlanetRecord_s00bb9950::SetFlagA()
{
    mFlags = (mFlags & 0xffff7fff) | 0x4000;
}

int FUN_00b8dab0();
__forceinline bool FUN_00c8b520(int32_t starType);
bool FUN_00b8d970(void* planetRecord);
bool FUN_00b8d9b0(void* planetRecord);
bool FUN_00b8d9f0(void* planetRecord);

// @ 0x00bb9b70
bool StarRecord_IsOwnedByPlayer()
{
    bool owned = FUN_00b8dab0() == 5;
    return owned;
}

// @ 0x00bb9c40
void cStarRecord::SetBlownUp(bool on)
{
    mFlags = (mFlags & 0xffffffbf) | ((on ? 0x40u : 0u));
}

// @ 0x00bb9c90
int cStarRecord::HasRare()
{
    if (mPlanetCount <= 0) {
        if (FUN_00c8b520(mType)) {
            uint32_t flags = mFlags >> 6;
            _ReadWriteBarrier();
            if ((flags & 1) == 0)
                return 0;
        }
    }
    return 1;
}

// @ 0x00bb9cd0
bool AttrRead_00bb9cd0(void* pStream, uint8_t* pData)
{
    int* a = (int*)(*(int(__thiscall**)(void*))(*(uint32_t**)pStream + 0x20 / 4))(pStream);
    uint32_t v = (*(uint32_t(__thiscall**)(int*))(*(uint32_t**)a + 0x18 / 4))(a);
    EA::IO::ReadUint8((EA::IO::IStream*)v, pData, 1);
    return true;
}

// @ 0x00bb9d00
bool AttrWrite_00bb9d00(void* pStream, uint8_t* pData)
{
    int* a = (int*)(*(int(__thiscall**)(void*))(*(uint32_t**)pStream + 0x20 / 4))(pStream);
    uint8_t tmp = *pData;
    uint32_t v = (*(uint32_t(__thiscall**)(int*))(*(uint32_t**)a + 0x18 / 4))(a);
    EA::IO::WriteUint8((EA::IO::IStream*)v, &tmp, 1);
    return true;
}

// @ 0x00bb9d40
bool cPlanetRecord_s00bb9950::HasPlanetObjectFlag_10()
{
    int count = (int)((char*)mPlanetObjects.mpEnd - (char*)mPlanetObjects.mpBegin)
              / (int)sizeof(PlanetObjectData);
    int i = 0;
    if (i < count) {
        _ReadWriteBarrier();
        do {
            if (((PlanetObjectData*)mPlanetObjects.mpBegin)[i].mFlags & 0x10)
                return true;
        } while (++i < count);
    }
    return false;
}

// @ 0x00bb9de0
String16* cStarRecord::EnsureName()
{
    if (mName.empty())
        SP_GenerateNewStarName(this);
    return &mName;
}

struct TsPropValue {
    uint8_t pad00[0x12];
    uint16_t mType;
    uint32_t* GetUInt();
};
struct TsProp {
    virtual void pad00();
    virtual void Release();
    virtual void pad08(); virtual void pad0c(); virtual void pad10(); virtual void pad14();
    virtual void pad18(); virtual void pad1c(); virtual void pad20();
    virtual bool GetValue(uint32_t hash, TsPropValue** outPtr);
};
struct TsPropRef {
    TsProp* mpObject;
    TsPropRef() : mpObject(0) {}
    ~TsPropRef() { if (mpObject) mpObject->Release(); }
    TsProp** AsOutput()
    {
        if (mpObject) { TsProp* const old = mpObject; mpObject = 0; old->Release(); }
        return &mpObject;
    }
    void Reset() { AsOutput(); }
};
inline bool GetScriptProperty(const TsPropRef& list, uint32_t hash, uint32_t& value)
{
    TsPropValue* prop;
    if (list.mpObject && list.mpObject->GetValue(hash, &prop) && prop->mType == 0xa) {
        value = *prop->GetUInt();
        return true;
    }
    return false;
}

extern "C" uint32_t k_seti_01689fe0;   // 0x01689fe0, resource key of the planet property list
// One roll against the chance the property list gives.
__forceinline bool RollChance(const TsPropRef& list, uint32_t hash)
{
    float chance = 0.0f;
    ::SP::GetFloatProperty((const ::SP::cPropertyList*)list.mpObject, hash, chance);
    return ::SP::sMathRandom.RandomDoubleUniform() < chance;
}

// @ 0x00bb9eb0
bool cStarRecord::UpdateSETI()
{
    if (!(mFlags & 0x6000)) {
        bool ok = true;
        if (!(mFlags & 0x30) && ::c8b520(mType) && mEmpireID != (uint32_t)(uintptr_t)FUN_01021090()) {
            TsPropRef list;
            ((IPropertyManager*)SP_PropertyManager())->GetProperty(k_seti_01689fe0, 0x30608f0b, (void**)list.AsOutput());
            if (list.mpObject) {
                if (mTechLevel == 5) {
                    if (RollChance(list, 0x5b07986)) {
                        mFlags |= 0x4000;
                        ok = false;
                    }
                } else {
                    if (RollChance(list, 0x5b07984)) {
                        mFlags |= 0x4000;
                        ok = false;
                    }
                }
            }
        }
        if (ok)
            mFlags |= 0x2000;
    }
    return (mFlags >> 13) & 1;
}

// @ 0x00bb9fb0
int cStarRecord::HasMonolith()
{
    bool t = (mTechLevel == 5);
    bool off = ((mFlags >> 4) & 1) != 0;
    if (!off) {
        int r = UpdateSETI() ? (int)t : !t;
        if (r)
            return 1;
    }
    return 0;
}

// @ 0x00bba100
int cPlanetRecord_s00bb9950::NeedsBioProtect()
{
    bool a = HasPlanetObjectFlag_10();
    if (ProtectFromBio())
        return a;
    return !a;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014664b8[];
extern "C" unsigned char g_014664c8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_01689ec8[];
extern "C" unsigned char g_01689ecc[];
extern "C" unsigned char g_01689ed0[];
// @ 0x00bba130
cStarRecord::cStarRecord()
{
    int t1001 = (int)this;
    *(int*)((char*)t1001 + 4) = (int)g_013ec458;
    _ReadWriteBarrier();
    int t1002 = 0;
    *(int*)((char*)t1001 + 8) = t1002;
    *(int*)t1001 = (int)g_014664c8;
    *(int*)((char*)t1001 + 4) = (int)g_014664b8;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 12) = t1002;
    *(float*)((char*)t1001 + 60) = (float)(float)(*(float*)g_01689ec8);
    *(float*)((char*)t1001 + 64) = (float)(float)(*(float*)g_01689ecc);
    *(float*)((char*)t1001 + 68) = (float)(float)(*(float*)g_01689ed0);
    *(int*)((char*)t1001 + 72) = t1002;
    *(int*)((char*)t1001 + 76) = t1002;
    *(unsigned char*)((char*)t1001 + 80) = (unsigned char)((unsigned char)t1002);
    *(int*)((char*)t1001 + 84) = (int)((-1));
    *(int*)((char*)t1001 + 88) = t1002;
    *(int*)((char*)t1001 + 92) = t1002;
    *(int*)((char*)t1001 + 104) = (int)g_01667bae;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 96) = (int)g_01667bac;
    *(int*)((char*)t1001 + 100) = (int)g_01667bac;
    *(int*)((char*)t1001 + 116) = t1002;
    *(int*)((char*)t1001 + 120) = t1002;
    *(int*)((char*)t1001 + 124) = t1002;
    *(int*)((char*)t1001 + 128) = t1002;
    *(int*)((char*)t1001 + 132) = t1002;
    *(int*)((char*)t1001 + 136) = t1002;
    *(int*)((char*)t1001 + 140) = t1002;
    *(int*)((char*)t1001 + 152) = t1002;
    *(int*)((char*)t1001 + 156) = t1002;
    *(int*)((char*)t1001 + 160) = t1002;
    *(unsigned char*)((char*)t1001 + 172) = (unsigned char)((unsigned char)t1002);
}

// @ 0x00bba220
void cStarRecord::Dtor()
{
    *(uint32_t*)((char*)this + 0x00) = (int)g_14664c8;
    *(uint32_t*)((char*)this + 0x04) = (int)g_14664b8;
    field_98.Dtor();
    mPlanets.Dtor();
    int n = (int)(mName.mpCapacity - mName.mpBegin) & (int)0xfffffffe;
    if (n > 2 && mName.mpBegin != 0)
        operator delete[]((void*)mName.mpBegin);
    *(uint32_t*)((char*)this + 0x04) = (int)g_13ec458;
    *(uint32_t*)((char*)this + 0x00) = (int)g_13eb938;
}

// @ 0x00bba2a0
void cStarRecord::OnBan()
{
    int mode = mTechLevel - 2;
    uint32_t key = 0;
    void* empire = 0;
    if (mode == 0) {
        key = 0x876201aa;
    } else if (mode == 2) {
        key = 0xefc33700;
    } else if (mode == 3) {
        void* sm = ((void*(__cdecl*)(uint32_t))0xb3d2a0)(mEmpireID);
        empire = ((void*(__thiscall*)(void*))0xba9370)(sm);
        key = 0xfc5a17bc;
    } else {
        mCitizenSpeciesKey.instanceID = 0;
        mCitizenSpeciesKey.typeID = 0;
        mCitizenSpeciesKey.groupID = 0;
        mpSpeciesProfile_80 = 0;
        return;
    }
    int count = 0x64;
    uint32_t ki = 0;
    uint32_t kj = 0;
    uint32_t kk = 0;
    void* node = 0;
    ((void*(*)())0xb3d450);
    uint32_t mgr = ((uint32_t(*)())0xb3d450)();
    for (;;) {
        if (ki != 0) {
            if (ki != mCitizenSpeciesKey.instanceID) break;
            if (kj != mCitizenSpeciesKey.typeID) break;
            if (kk != mCitizenSpeciesKey.groupID) break;
        }
        if (--count < 0) break;
        void* species;
        if (node != 0)
            species = ((void*(__cdecl*)(uint32_t))0xac1190)(*(uint32_t*)((char*)node + 0x58));
        else
            species = ((void*(__cdecl*)(void*))0xac10a0)(empire);
        if (species == 0) break;
        String16 name;
        name.mpBegin = 0x1667bac;
        name.mpEnd = 0x1667bac;
        name.mpCapacity = 0x1667bae;
        ((void(__thiscall*)(void*, String16*))0x4da330)(species, &name);
        void* sm = ((void*(__cdecl*)(void*))0xb3d2a0)(&name);
        if (!((bool(__thiscall*)(void*, String16*))0xbaf5d0)(sm, &name)) {
            void* sm2 = ((void*(__cdecl*)(void*))0xb3d2a0)(&name);
            ((void(__thiscall*)(void*, String16*))0xbb5b50)(sm2, &name);
            kk = *(uint32_t*)((char*)species + 0x50c);
            ki = *(uint32_t*)((char*)species + 0x504);
            kj = *(uint32_t*)((char*)species + 0x508);
        }
        int len = (int)(name.mpEnd - name.mpBegin) & 0xfffffffe;
        if (len <= 2) continue;
        if (name.mpBegin == 0) continue;
        operator delete[]((void*)name.mpBegin);
    }
    if (ki != 0 && (ki != mCitizenSpeciesKey.instanceID || kj != mCitizenSpeciesKey.typeID
                    || kk != mCitizenSpeciesKey.groupID)) {
        if (node == 0) {
            mCitizenSpeciesKey.instanceID = 0;
            mCitizenSpeciesKey.typeID = 0;
            mCitizenSpeciesKey.groupID = 0;
            mpSpeciesProfile_80 = 0;
            return;
        }
    } else {
        void* species;
        if (node != 0)
            species = ((void*(__cdecl*)(uint32_t))0xac1190)(*(uint32_t*)((char*)node + 0x58));
        else
            species = ((void*(__cdecl*)(void*))0xac10a0)(empire);
        if (species == 0) {
            mCitizenSpeciesKey.typeID = 0;
            mCitizenSpeciesKey.groupID = 0;
            mCitizenSpeciesKey.instanceID = 0;
            mpSpeciesProfile_80 = 0;
            return;
        }
        ki = *(uint32_t*)((char*)species + 0x504);
        kj = *(uint32_t*)((char*)species + 0x508);
        kk = *(uint32_t*)((char*)species + 0x50c);
        node = species;
    }
    bool tech5 = (mTechLevel == 5);
    mCitizenSpeciesKey.instanceID = ki;
    mCitizenSpeciesKey.typeID = kj;
    mCitizenSpeciesKey.groupID = kk;
    mpSpeciesProfile_80 = (cStarRecord*)node;
    (void)tech5; (void)key;
    if (tech5 && empire != 0)
        ((void(__thiscall*)(void*, void*))0xc33690)(empire, node);
}

// @ 0x00bba4b0
void cStarRecord::SetName(const String16* s)
{
    if (s->mpBegin != s->mpEnd) {
        cStarRecord* focus = 0;
        if (this == (cStarRecord*)FUN_01021240())
            focus = (cStarRecord*)FUN_01021230();
        if (focus != 0) {
            void* solar = focus->GetSolarSystem();
            if (solar != 0)
                ((SolarSystem*)solar)->InitBinarySystem(s);
        }
        if (s != &mName)
            mName.assign(s->mpBegin, s->mpEnd);
    }
}

// @ 0x00bba500
__declspec(noinline) void* cStarRecord::GetCitizenSpecies()
{
    if (mCitizenSpeciesKey.instanceID == 0) {
        bool hasTech = (mTechLevel > 1);
        _ReadWriteBarrier();
        if (hasTech)
            OnBan();
        _ReadWriteBarrier();
    } else if (mpSpeciesProfile_80 == 0 || *(uint32_t*)((char*)mpSpeciesProfile_80 + 0x504) != mCitizenSpeciesKey.instanceID) {
        mpSpeciesProfile_80 = (cStarRecord*)((ISpeciesManager*)::SP::GetSpeciesManagerInstance())->GetProfile(&mCitizenSpeciesKey);
        if (mpSpeciesProfile_80 == 0)
            OnBan();
    }
    return mpSpeciesProfile_80;
}

// @ 0x00bba570
bool cStarRecord::Read(void* inStream)
{
    SP::cVarListSerializer ser(this, gStarRecordSerializerList, 0x1a80d26);
    bool ok = ser.Serialize(*(SP::cIObjectDatabaseIStream*)inStream);
    mpSpeciesProfile_80 = 0;
    if (((ISpeciesManager*)::SP::GetSpeciesManagerInstance())->GetProfile(&mCitizenSpeciesKey) == 0)
        field_50 = 1;
    String16* name = &mName;
    if (name->empty())
        SP_GenerateNewStarName(this);
    if (wcscmp((const wchar_t*)name->mpBegin, gDefaultStarName) == 0) {
        SP_GenerateNewStarName(this);
        if (name->empty())
            SP_GenerateNewStarName(this);
        SetName(name);
    }
    return ok;
}

Vec* cStarRecord::GetPlanetRecords()
{
    CachePlanetRecords();
    if (((mFlags >> 6) & 1) == 0)
        return &mPlanets;
    field_98.Erase(field_98.mpBegin, field_98.mpEnd);
    int n = (int)((char*)mPlanets.mpEnd - (char*)mPlanets.mpBegin) >> 2;
    field_98.Reserve(n);
    for (int i = 0; i < n; ++i) {
        cPlanetRecord_s00bb9950* pr = ((cPlanetRecord_s00bb9950**)mPlanets.mpBegin)[i];
        if (!((bool(__thiscall*)(void*))0xb8d970)(pr)) {
            if (field_98.mpEnd < field_98.mpCapacity) {
                *(void**)field_98.mpEnd = pr;
                field_98.mpEnd = (char*)field_98.mpEnd + 4;
                if (pr != 0)
                    ((RefObj*)pr)->AddRef();
            } else {
                field_98.PushBackGrow(field_98.mpEnd, &pr);
            }
        }
    }
    return &field_98;
}

// @ 0x00bba870
bool cStarRecord::HasActivePlanets(bool checkMission)
{
    Vec* v = (Vec*)GetPlanetRecords();
    for (void** it = (void**)v->mpBegin; it != (void**)v->mpEnd; ++it) {
        void* pr = *it;
        if (((PlanetModel*)pr)->FUN_00b8d9b0()) {
            if (checkMission &&
                ((::cSPMissionManager_s00fe_d430*)SP_GetMissionManager())->FindMissionByTargetPlanet(pr) != 0)
                return false;
            return true;
        }
    }
    return false;
}

// @ 0x00bba8c0
bool cStarRecord::HasUndiscoveredPlanets()
{
    bool discovered = ((mFlags >> 3) & 1) != 0;
    if (!discovered) {
        Vec* v = (Vec*)GetPlanetRecords();
        for (void** it = (void**)v->mpBegin; it != (void**)v->mpEnd; ++it) {
            if (((PlanetModel*)*it)->FUN_00b8d9f0())
                return true;
        }
    }
    return false;
}

// @ 0x00bba900
bool cStarRecord::HasVisitableObject()
{
    if (mPlanetCount == 0)
        return (mFlags >> 12) & 1;
    Vec* v = (Vec*)GetPlanetRecords();
    int n = (int)((char*)v->mpEnd - (char*)v->mpBegin) >> 2;
    int i = 0;
    if (i < n) {
        cPlanetRecord_s00bb9950** p = (cPlanetRecord_s00bb9950**)v->mpBegin;
        do {
            if ((*p)->HasPlanetObjectFlag_10())
                return true;
            ++p;
        } while (++i < n);
    }
    return false;
}

struct PlanetRecordBA990 { bool IsDestroyed(); };
struct TerraformMgrBA990 { void* GetTerraformState(cPlanetRecord_s00bb9950* pr); };
struct SpaceEconomyBA990 {
    int GetTerraformValue(void* state);
    float GetBuildingValue();
    float GetTurretValue();
};

// @ 0x00bba990
int cStarRecord::GetStarSystemPurchaseValue()
{
    Vec* v = (Vec*)GetPlanetRecords();
    SP_TerraformingManager();
    int total = 0;
    int turrets = 0;
    int buildings = 0;
    const int n = (int)((char*)v->mpEnd - (char*)v->mpBegin) >> 2;
    for (int i = 0; i < n; ++i) {
        cPlanetRecord_s00bb9950* pr = ((cPlanetRecord_s00bb9950**)v->mpBegin)[i];
        const int t = pr->mType;
        if (t == 1 || t == 0)
            continue;
        if (((PlanetRecordBA990*)pr)->IsDestroyed())
            continue;
        void* const state = (void*)((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist(pr);
        total += ((SpaceEconomyBA990*)::SP::GetSpaceEconomyTuning())->GetTerraformValue(state);
        ::GetTurretAndBuildingCounts((::SimCivObject_c7*)pr, &turrets, &buildings);
    }
    const float fBuildings = ((SpaceEconomyBA990*)::SP::GetSpaceEconomyTuning())->GetBuildingValue() * buildings;
    return SseRoundToInt(((SpaceEconomyBA990*)::SP::GetSpaceEconomyTuning())->GetTurretValue() * turrets + total + fBuildings);
}

// @ 0x00bbaa60
__declspec(noinline) void* cStarRecord::GetPlanetRecord(int index)
{
    CachePlanetRecords();
    return ((void**)mPlanets.mpBegin)[index];
}

namespace port_00bba640 {
struct ResourceKey {
    unsigned mnInstance; unsigned mnType; unsigned mnGroup;
    ResourceKey(unsigned a, unsigned b, unsigned c) : mnInstance(a), mnType(b), mnGroup(c) {}
};
struct Model { virtual void AddRef(); virtual void Release(); };
struct Resource { virtual void AddRef(); virtual void Release(); virtual void v08(); virtual Model* AsInterface(unsigned nID); };
struct ModelPtr {
    Model* mpObject;
    ModelPtr(Model* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ModelPtr(const ModelPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ModelPtr() { if (mpObject) mpObject->Release(); }
};
struct ResourcePtr {
    Resource* mpObject;
    ResourcePtr() : mpObject(0) {}
    ~ResourcePtr() { if (mpObject) mpObject->Release(); }
    Resource** GetAddress()
    {
        if (mpObject) { Resource* const pOld = mpObject; mpObject = 0; pOld->Release(); }
        return &mpObject;
    }
};
struct ModelPtrVector {
    ModelPtr* mpBegin; ModelPtr* mpEnd; ModelPtr* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline ModelPtr* erase(ModelPtr* first, ModelPtr* last);
    void clear() { erase(mpBegin, mpEnd); }
    __declspec(noalias) void DoInsertValue(ModelPtr* pPosition, const ModelPtr& value);
    void push_back(const ModelPtr& value)
    {
        if (mpEnd < mpCapacity) new (mpEnd++) ModelPtr(value);
        else DoInsertValue(mpEnd, value);
    }
};
struct ResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const ResourceKey& key, Resource** ppResource, int, int, int, int);
};
__forceinline ResourceManager* GetResourceManager() { return (ResourceManager*)::SP::ResourceManager(); }
struct ModelSet {
    char mData0[0x70];
    unsigned mnBaseID;
    char mData74[0x10];
    ModelPtrVector mModels;
    char mData90[0x1c];
    unsigned char mnCount;
    void LoadModels();
};

// @ 0x00bba640
__declspec(noinline) void ModelSet::LoadModels()
{
    if (mModels.size() != mnCount) {
        mModels.clear();
        for (int i = 0; i < mnCount; ++i) {
            const unsigned nInstance = mnBaseID + (i << 24);
            ResourcePtr pResource;
            GetResourceManager()->GetResource(ResourceKey(nInstance, 0x5220cb8, 1), pResource.GetAddress(), 0, 0, 0, 0);
            Model* pModel;
            if (pResource.mpObject)
                pModel = pResource.mpObject->AsInterface(0x3e434e1);
            else
                pModel = 0;
            mModels.push_back(ModelPtr(pModel));
        }
    }
}
}  // namespace port_00bba640
}  // namespace n00bb9950

// ---- migrated from slice s00bbaa80 ----------------------------------------
extern "C" __declspec(dllimport) void __cdecl qsort(void*, unsigned int, unsigned int, int(__cdecl*)(const void*, const void*));

namespace n00bb9950 { uint32_t StarRecord_GetTerrainScript(uint32_t key); }  // 0x00bb9e00
namespace n00bbaa80 {
struct cKey3 { uint32_t mInstance, mType, mGroup; };
__forceinline void* EAAllocate(unsigned size, const char* pool, int a, int b, int c, int d);
__forceinline void __cdecl operator_delete(void* p);

// an empty string points at the shared terminator and owns nothing; one character of capacity is that terminator
struct String16 : ::eastl::string16 {
    String16() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~String16() { if (mpCapacity - mpBegin > 1 && mpBegin) operator_delete(mpBegin); }
};
struct String8 : ::eastl::string8 {
    String8() { mpBegin = (char*)gEmptyString16; mpEnd = (char*)gEmptyString16; mpCapacity = (char*)gEmptyString16 + 1; }
    ~String8() { if (mpCapacity - mpBegin > 1 && mpBegin) operator_delete(mpBegin); }
    String8& operator=(const String8& x) { if (&x != this) assign(x.mpBegin, x.mpEnd); return *this; }
};
String8 __cdecl FUN_00618890(const String8& a, const String8& b);   // eastl::operator+
// EA::ConvertToString8 as the by-value function it is (EA/EAString.h spells the return slot as its first parameter)
typedef ::eastl::string8* (__cdecl* ConvertToString8Slot)(::eastl::string8* pOut, const ::eastl::string16& s);
typedef String8 (__cdecl* ConvertToString8Value)(const ::eastl::string16& s);
struct ResourceManagerNames {
    virtual void Slot0();  virtual void Slot1();  virtual void Slot2();  virtual void Slot3();
    virtual void Slot4();  virtual void Slot5();  virtual void Slot6();  virtual void Slot7();
    virtual void Slot8();  virtual void Slot9();  virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30();
    virtual void GetNameFromKey(const cKey3& key, ::eastl::string16& name);
};
struct StarRecordState {
    char prefix[0x58];
    unsigned mStarterWorldID;
    unsigned flags;
    ::eastl::string16 name;
    char pad70[0x14];
    SP::cPlanetRecord** cachedPlanetRecords;
    char pad88[0x24];
    unsigned char planetCount;
    unsigned GetStarterWorldID() const { return mStarterWorldID; }
    __forceinline void CachePlanetRecords();
    bool CheckHomeWorldTerrainConsistency(bool);
    void SetStarterWorldID(unsigned id, bool update);
};

// sweep-and-prune grid over two axes: pair list, handles and one sorted edge list per axis
struct StarGridPair { int mLo, mHi; };
struct StarGridEdge {
    int16_t mTag;       // 0 = lower edge, 1 = upper edge, -2 = dead
    int16_t mHandle;
    float mPos;
};
struct StarGridHandle {
    int mId;            // the next free slot while the handle is unused
    int mField4;
    int16_t mMin[2];    // edge index per axis; bit 15: still in the list of new edges
    int16_t mMax[2];
};
struct StarGrid {
    int mPairMax;                   // +0x00
    uint32_t mHandleMax;            // +0x04
    int mnPairs;                    // +0x08
    StarGridPair* mpPairs;          // +0x0c
    uint32_t mnHandles;             // +0x10
    StarGridHandle* mpHandles;      // +0x14
    uint32_t mnHandlesUsed;         // +0x18
    uint32_t mFreeHandle;           // +0x1c
    int mnEdges;                    // +0x20
    StarGridEdge* mpEdges[2];       // +0x24
    int mnNewEdges;                 // +0x2c
    StarGridEdge* mpNewEdges[2];    // +0x30

    uint32_t AllocHandle()
    {
        if (mnHandles == mnHandlesUsed) {
            ++mnHandlesUsed;
            return mnHandles++;
        }
        const uint32_t handle = mFreeHandle;
        mFreeHandle = mpHandles[handle].mId;
        ++mnHandles;
        return handle;
    }
};
// @ 0x00bbaa80
// The home world's terrain must come from the script its starter world names; if it does not, generate it again.
bool StarRecordState::CheckHomeWorldTerrainConsistency(bool)
{
    if (planetCount == 0)
        return true;
    CachePlanetRecords();
    SP::cPlanetRecord* const planet = *cachedPlanetRecords;
    if (planet == 0)
        return true;
    if (!*((const bool*)planet + 0x130))   // homeWorld: 4 bytes further than in SP/cPlanetRecord.h
        return true;
    const uint32_t expected = ::n00bb9950::StarRecord_GetTerrainScript(GetStarterWorldID());
    cKey3 current;
    ((::cPlanetModel_s00b8_d190*)planet)->FUN_00b8dd60((::cKey3*)&current);
    const bool consistent = (expected == current.mInstance);
    if (!consistent) {
        String16 currentName;
        ((ResourceManagerNames*)::SP::ResourceManager())->GetNameFromKey(current, currentName);
        String16 expectedName;
        cKey3 expectedKey = current;
        expectedKey.mInstance = expected;
        ((ResourceManagerNames*)::SP::ResourceManager())->GetNameFromKey(expectedKey, expectedName);
        String8 message;
        ::StrSprintf((::BasicString8*)&message, " failed consistency check (0x%08x - 0x%08x)!\n", expected, current.mInstance);
        message = FUN_00618890(((ConvertToString8Value)(ConvertToString8Slot)&::EA::ConvertToString8)(name), message);
        planet->SetGeneratedTerrainKey(::SP::StarManager()->GenerateStarterWorldTerrain(GetStarterWorldID()), true);
    }
    return consistent;
}

// @ 0x00bbac80
__declspec(noinline) void StarRecordState::SetStarterWorldID(unsigned id, bool update)
{
    if (id != mStarterWorldID) {
        if (planetCount && !((unsigned char)(flags >> 15) & 1)) {
            CachePlanetRecords();
            SP::cPlanetRecord* planet = *cachedPlanetRecords;
            planet->SetGeneratedTerrainKey(::SP::StarManager()->GenerateStarterWorldTerrain(id), true);
        }
        mStarterWorldID = id;
    }
}

// @ 0x00bbace0
int __cdecl StarSortCmp(const void* a, const void* b)
{
    float fa = *(const float*)((const char*)a + 4);
    float fb = *(const float*)((const char*)b + 4);
    if (fb > fa)
        return -1;
    return 1;
}

// @ 0x00bbad00
void StarGridRow2(uint32_t* self)
{
    uint32_t* p = self + 9;
    int n = 2;
    do {
        operator_delete((void*)*p);
        ++p;
        --n;
    } while (n != 0);
    operator_delete((void*)self[5]);
    operator_delete((void*)self[3]);
    operator_delete(self);
}

// ---- grid-table helpers (moved from slice s00bbaa80) -------------------------
void* __cdecl operator new[](unsigned int, const char*, int, int, int, int);   // 0x00f473a0
// @ 0x00bbad50
void StarGridRow3(uint32_t* self)
{
    uint32_t* p = self + 9;
    int n = 3;
    do {
        operator_delete((void*)*p);
        ++p;
        --n;
    } while (n != 0);
    operator_delete((void*)self[5]);
    operator_delete((void*)self[3]);
    operator_delete(self);
}

// @ 0x00bbada0
int StarGridMerge(void* self, int* src, int srcCount, int* sorted, int sortedCount,
                  int slot)
{
    qsort(sorted, sortedCount, 8, StarSortCmp);

    // Merges the sorted new edges into the list in place; old edges that are in the way wait in a side list.
    StarGridEdge displaced[4096];
    StarGridEdge* const edges = (StarGridEdge*)src;
    StarGridEdge* const newEdges = (StarGridEdge*)sorted;
    int oldIndex = 0;
    int count = 0;
    int newIndex = 0;
    int displacedIndex = 0;
    int displacedCount = 0;

    for (;;) {
        enum { kOld, kNew, kDisplaced } from;
        if (displacedIndex == displacedCount) {
            if (oldIndex == srcCount) {
                if (newIndex == sortedCount)
                    return count;
                if (newEdges[newIndex].mTag == -2) {
                    ++newIndex;
                    continue;
                }
                from = kNew;
            } else {
                if (edges[oldIndex].mTag == -2) {
                    ++oldIndex;
                    continue;
                }
                bool takeNew = false;
                if (newIndex != sortedCount) {
                    if (newEdges[newIndex].mTag == -2) {
                        ++newIndex;
                        continue;
                    }
                    takeNew = edges[oldIndex].mPos > newEdges[newIndex].mPos;
                }
                if (takeNew) {
                    from = kNew;
                } else {
                    if (count == oldIndex) {
                        ++count;
                        ++oldIndex;
                        continue;
                    }
                    edges[count++] = edges[oldIndex++];
                    from = kOld;
                }
            }
        } else {
            from = kDisplaced;
            if (newIndex != sortedCount) {
                if (newEdges[newIndex].mTag == -2) {
                    ++newIndex;
                    continue;
                }
                if (!(newEdges[newIndex].mPos > displaced[displacedIndex].mPos))
                    from = kNew;
            }
        }
        if (from == kDisplaced) {
            if (count == oldIndex && count < srcCount) {
                if (edges[oldIndex].mTag != -2)
                    displaced[displacedCount++] = edges[oldIndex++];
                else
                    ++oldIndex;
            }
            edges[count++] = displaced[displacedIndex++];
        } else if (from == kNew) {
            if (count == oldIndex && count < srcCount) {
                if (edges[oldIndex].mTag != -2)
                    displaced[displacedCount++] = edges[oldIndex++];
                else
                    ++oldIndex;
            }
            edges[count++] = newEdges[newIndex++];
        }
        StarGridHandle& handle = ((StarGrid*)self)->mpHandles[edges[count - 1].mHandle];
        if (edges[count - 1].mTag == 0)
            handle.mMin[slot] = (int16_t)(count - 1);
        else
            handle.mMax[slot] = (int16_t)(count - 1);
    }
}

// @ 0x00bbafa0
bool StarGridSlotCmp0(void* self, unsigned slot, int* a, int* b)
{
    (void)self;
    if (a[1] == b[1] && a[1] != 0)
        return false;

    const short* sb = (const short*)b;
    const short* sa = (const short*)a;
    for (int i = 0; i < 2; ++i) {
        if (i == (int)slot)
            continue;
        if (sa[6 + i] < sb[4 + i])
            return false;
        if (sb[6 + i] < sa[4 + i])
            return false;
    }
    return true;
}

// @ 0x00bbb000
bool StarGridSlotCmp1(void* self, unsigned slot, int* a, int* b)
{
    (void)self;
    if (a[1] == b[1] && a[1] != 0)
        return false;

    const short* sb = (const short*)b;
    const short* sa = (const short*)a;
    for (int i = 0; i < 3; ++i) {
        if (i == (int)slot)
            continue;
        if (sa[7 + i] < sb[4 + i])
            return false;
        if (sb[7 + i] < sa[4 + i])
            return false;
    }
    return true;
}

// @ 0x00bbb060  grid: remove the pair (a, b)
void StarIndex_Remove(void* selfp, int* a, int* b)
{
    StarGrid* self = (StarGrid*)selfp;
    int lo, hi;
    if (a[0] < b[0]) {
        lo = a[0];
        hi = b[0];
    } else {
        lo = b[0];
        hi = a[0];
    }

    for (int i = 0; i < self->mnPairs; ++i) {
        StarGridPair& pair = self->mpPairs[i];
        if (pair.mLo == lo && pair.mHi == hi) {
            --self->mnPairs;
            pair = self->mpPairs[self->mnPairs];
            self->mpPairs[self->mnPairs].mLo = -1;
            return;
        }
    }
}

// @ 0x00bbb0e0
void StarGridResetFields(uint32_t* self)
{
    self[0x2c / 4] = 0;
    self[0x20 / 4] = 0;
    self[0x08 / 4] = 0;
    self[0x10 / 4] = 0;
    self[0x18 / 4] = 0;
}

// @ 0x00bbb110
int StarGridCount(uint32_t* self)
{
    return (int)self[2] - 1;
}

// @ 0x00bbb120  grid insert: one handle at a free slot plus two edges per axis
uint32_t StarGridInsert(void* p, int id, float* pMin, float* pMax, int field4)
{
    StarGrid* self = (StarGrid*)p;
    const uint32_t handle = self->AllocHandle();

    StarGridHandle* pHandle = &self->mpHandles[handle];
    pHandle->mId = id;
    pHandle->mField4 = field4;

    const uint32_t lower = self->mnNewEdges;
    const uint32_t upper = lower + 1;
    for (int axis = 0; axis < 2; ++axis) {
        StarGridEdge* pEdges = self->mpNewEdges[axis];
        pEdges[lower].mTag = 0;
        pEdges[lower].mHandle = (int16_t)handle;
        pEdges[lower].mPos = pMin[axis];
        pEdges[upper].mTag = 1;
        pEdges[upper].mHandle = (int16_t)handle;
        pEdges[upper].mPos = pMax[axis];
        pHandle->mMin[axis] = (int16_t)(lower | 0x8000);
        pHandle->mMax[axis] = (int16_t)(upper | 0x8000);
    }

    self->mnNewEdges += 2;
    return handle;
}

static inline void SetEdgeTag(StarGrid* grid, int axis, int16_t index, int16_t tag)
{
    if (index & 0x8000)
        grid->mpNewEdges[axis][index & 0x7fff].mTag = tag;
    else
        grid->mpEdges[axis][index].mTag = tag;
}

// @ 0x00bbb210  grid erase: mark the handle's edges as dead and free its slot
void StarGridErase(uint32_t* selfRaw, int slot)
{
    StarGrid* self = (StarGrid*)selfRaw;
    StarGridHandle* pHandle = &self->mpHandles[slot];
    for (int axis = 0; axis < 2; ++axis) {
        SetEdgeTag(self, axis, pHandle->mMax[axis], -2);
        SetEdgeTag(self, axis, pHandle->mMin[axis], -2);
    }

    StarGridHandle* pFree = &self->mpHandles[slot];
    pFree->mId = self->mFreeHandle;
    pFree->mField4 = -1;
    --self->mnHandles;
    self->mFreeHandle = slot;
}

// @ 0x00bbb2e0
void StarGridMeasure(void* p)
{
    uint32_t* self = (uint32_t*)p;
    int i = 0;
    int r = 0;
    do {
        r = StarGridMerge(self, (int*)self[9 + i], (int)self[8], (int*)self[9 + i + 3],
                          (int)self[0xb], i);
        ++i;
    } while (i < 2);

    self[8] = (uint32_t)r;
    self[0xb] = 0;
    int nactive = 0;
    self[2] = 0;

    int active[1024];
    for (int k = 0; k < (int)self[8]; ++k) {
        short* rec = (short*)(self[9] + k * 8);
        int* a = (int*)(self[5] + rec[1] * 16);
        if (rec[0] == 0) {
            for (int m = 0; m < nactive; ++m) {
                int* b = (int*)(self[5] + active[m] * 16);
                if (StarGridSlotCmp0(self, 0, a, b) && self[2] != self[0]) {
                    int x = *a;
                    int y = *b;
                    int lo, hi;
                    if (x < y) {
                        lo = x;
                        hi = y;
                    } else {
                        lo = y;
                        hi = x;
                    }
                    int* dst = (int*)(self[3]) + self[2] * 2;
                    dst[0] = lo;
                    dst[1] = hi;
                    self[2] = self[2] + 1;
                }
            }
            active[nactive] = rec[1];
            ++nactive;
        } else {
            for (int m = 0; m < nactive; ++m) {
                if (active[m] == rec[1]) {
                    active[m] = active[--nactive];
                    break;
                }
            }
        }
    }
}

// @ 0x00bbb400  grid allocation, two axes

uint32_t* StarGridAlloc2(uint32_t nHandles, uint32_t nPairs)
{
    StarGrid* grid = (StarGrid*)EAAllocate(0x38, "Simulator", 0, 0, 0, 0);
    grid->mnNewEdges = 0;
    grid->mnEdges = 0;
    grid->mnPairs = 0;
    grid->mnHandles = 0;
    grid->mnHandlesUsed = 0;
    grid->mPairMax = nPairs;
    grid->mHandleMax = nHandles;

    grid->mpPairs = new("Simulator", 0, 0, 0, 0) StarGridPair[nPairs];
    grid->mpHandles = new("Simulator", 0, 0, 0, 0) StarGridHandle[nHandles];
    for (int axis = 0; axis < 2; ++axis) {
        grid->mpEdges[axis] = new("Simulator", 0, 0, 0, 0) StarGridEdge[nHandles * 2];
        grid->mpNewEdges[axis] = new("Simulator", 0, 0, 0, 0) StarGridEdge[nHandles * 2];
    }
    return (uint32_t*)grid;
}

// @ 0x00bbb500  grid allocation, three axes
struct StarGridHandle3 {
    int mId;
    int mField4;
    int16_t mMin[3];
    int16_t mMax[3];
};
struct StarGrid3 {
    int mPairMax;                   // +0x00
    uint32_t mHandleMax;            // +0x04
    int mnPairs;                    // +0x08
    StarGridPair* mpPairs;          // +0x0c
    uint32_t mnHandles;             // +0x10
    StarGridHandle3* mpHandles;     // +0x14
    uint32_t mnHandlesUsed;         // +0x18
    uint32_t mFreeHandle;           // +0x1c
    int mnEdges;                    // +0x20
    StarGridEdge* mpEdges[3];       // +0x24
    int mnNewEdges;                 // +0x30
    StarGridEdge* mpNewEdges[3];    // +0x34

    uint32_t AllocHandle()
    {
        if (mnHandles == mnHandlesUsed) {
            const uint32_t handle = mnHandles;
            ++mnHandlesUsed;
            mnHandles = handle + 1;
            return handle;
        }
        const uint32_t handle = mFreeHandle;
        mFreeHandle = mpHandles[handle].mId;
        ++mnHandles;
        return handle;
    }
};

uint32_t* StarGridAlloc3(uint32_t nHandles, uint32_t nPairs)
{
    StarGrid3* grid = (StarGrid3*)EAAllocate(0x40, "Simulator", 0, 0, 0, 0);
    grid->mnNewEdges = 0;
    grid->mnEdges = 0;
    grid->mnPairs = 0;
    grid->mnHandles = 0;
    grid->mnHandlesUsed = 0;
    grid->mPairMax = nPairs;
    grid->mHandleMax = nHandles;

    grid->mpPairs = new("Simulator", 0, 0, 0, 0) StarGridPair[nPairs];
    grid->mpHandles = new("Simulator", 0, 0, 0, 0) StarGridHandle3[nHandles];
    for (int axis = 0; axis < 3; ++axis) {
        grid->mpEdges[axis] = new("Simulator", 0, 0, 0, 0) StarGridEdge[nHandles * 2];
        grid->mpNewEdges[axis] = new("Simulator", 0, 0, 0, 0) StarGridEdge[nHandles * 2];
    }
    return (uint32_t*)grid;
}

// @ 0x00bbb600  grid pass: swap a record down its own measure list
void StarGridSiftDownEq1(uint32_t* selfRaw, int slot, int index, char doCmp)
{
    StarGrid* self = (StarGrid*)selfRaw;
    StarGridEdge* begin = self->mpEdges[slot];
    StarGridHandle* h = &self->mpHandles[index];
    StarGridEdge* e = begin + h->mMin[slot];
    StarGridEdge* p = e - 1;
    for (; p >= begin; --p, --e) {
        if (!(p->mPos > e->mPos))
            return;
        if (p->mTag != -2) {
            StarGridHandle* other = &self->mpHandles[p->mHandle];
            if (p->mTag == 1) {
                if (doCmp && StarGridSlotCmp0(self, slot, (int*)h, (int*)other) && self->mnPairs != self->mPairMax) {
                    int lo, hi;
                    if (h->mId < other->mId) {
                        lo = h->mId;
                        hi = other->mId;
                    } else {
                        lo = other->mId;
                        hi = h->mId;
                    }
                    StarGridPair* d = &self->mpPairs[self->mnPairs];
                    d->mLo = lo;
                    d->mHi = hi;
                    ++self->mnPairs;
                }
                ++other->mMax[slot];
            } else {
                ++other->mMin[slot];
            }
        }
        --h->mMin[slot];
        StarGridEdge t = *e;
        *e = *p;
        *p = t;
    }
}

// @ 0x00bbb710  grid pass: swap a record up its own measure list
void StarGridSiftUpEq0(uint32_t* selfRaw, int slot, int index, char doCmp)
{
    StarGrid* self = (StarGrid*)selfRaw;
    StarGridHandle* h = &self->mpHandles[index];
    StarGridEdge* end = self->mpEdges[slot] + self->mnEdges;
    StarGridEdge* e = self->mpEdges[slot] + h->mMax[slot];
    StarGridEdge* p = e + 1;
    for (; p < end; ++p, ++e) {
        if (!(e->mPos > p->mPos))
            return;
        if (p->mTag != -2) {
            StarGridHandle* other = &self->mpHandles[p->mHandle];
            if (p->mTag == 0) {
                if (doCmp && StarGridSlotCmp0(self, slot, (int*)h, (int*)other) && self->mnPairs != self->mPairMax) {
                    int lo, hi;
                    if (h->mId < other->mId) {
                        lo = h->mId;
                        hi = other->mId;
                    } else {
                        lo = other->mId;
                        hi = h->mId;
                    }
                    StarGridPair* d = &self->mpPairs[self->mnPairs];
                    d->mLo = lo;
                    d->mHi = hi;
                    ++self->mnPairs;
                }
                --other->mMin[slot];
            } else {
                --other->mMax[slot];
            }
        }
        ++h->mMax[slot];
        StarGridEdge t = *e;
        *e = *p;
        *p = t;
    }
}

// @ 0x00bbb820  grid pass: move a lower edge up its axis, removing the pairs it leaves
void StarGridResolveEq1(uint32_t* selfRaw, int axis, int index, char removePairs)
{
    StarGrid* self = (StarGrid*)selfRaw;
    StarGridEdge* end = self->mpEdges[axis] + self->mnEdges;
    StarGridHandle* h = &self->mpHandles[index];
    StarGridEdge* e = self->mpEdges[axis] + h->mMin[axis];
    StarGridEdge* p = e + 1;
    for (; p < end; ++p, ++e) {
        if (!(e->mPos > p->mPos))
            return;
        if (p->mTag != -2) {
            StarGridHandle* other = &self->mpHandles[p->mHandle];
            if (p->mTag == 1) {
                if (removePairs && StarGridSlotCmp0(self, axis, (int*)h, (int*)other))
                    StarIndex_Remove(self, (int*)h, (int*)other);
                --other->mMax[axis];
            } else {
                --other->mMin[axis];
            }
        }
        ++h->mMin[axis];
        StarGridEdge t = *e;
        *e = *p;
        *p = t;
    }
}

// @ 0x00bbb900  grid pass: move an upper edge down its axis, removing the pairs it leaves
void StarGridResolveEq0(uint32_t* selfRaw, int axis, int index, char removePairs)
{
    StarGrid* self = (StarGrid*)selfRaw;
    StarGridEdge* begin = self->mpEdges[axis];
    StarGridHandle* h = &self->mpHandles[index];
    StarGridEdge* e = begin + h->mMax[axis];
    StarGridEdge* p = e - 1;
    for (; p >= begin; --p, --e) {
        if (!(p->mPos > e->mPos))
            return;
        if (p->mTag != -2) {
            StarGridHandle* other = &self->mpHandles[p->mHandle];
            if (p->mTag == 0) {
                if (removePairs && StarGridSlotCmp0(self, axis, (int*)h, (int*)other))
                    StarIndex_Remove(self, (int*)h, (int*)other);
                ++other->mMin[axis];
            } else {
                ++other->mMax[axis];
            }
        }
        --h->mMax[axis];
        StarGridEdge t = *e;
        *e = *p;
        *p = t;
    }
}
}  // namespace n00bbaa80

// ---- grid measure-list helpers (moved from slice s00bbb9d0) ------------------
__forceinline bool StarGridSlotCmp1(void* self, unsigned slot, int* a, int* b);              // 0xbbb000
__forceinline void StarIndex_Remove(void* self, int* a, int* b);                             // 0xbbb060
__forceinline void StarGridSiftDownEq1(void* self, int slot, int index, char doCmp);         // 0xbbb600
__forceinline void StarGridSiftUpEq0(void* self, int slot, int index, char doCmp);           // 0xbbb710
void StarGridResolveEq1(void* self, int slot, int index, char doCmp);          // 0xbbb820
__forceinline void StarGridResolveEq0(void* self, int slot, int index, char doCmp);          // 0xbbb900
int  StarGridAllocRecord(int* self, int key, const float* pa, const float* pb, int key2);
struct PlanetAccessor { int* FUN_008414c0(); };                                // 0x8414c0
struct DrawObj { void Flush(unsigned flags) { ((::s00b29820::StageManagerCe0*)this)->Apply(flags); } void FUN_00b2bbe0(); };
extern "C" int* GetActivePlanet2();                                             // 0x8414c0

// @ 0x00bbb9d0
void StarGridSiftList(const int* selfRaw, int slot, int index, char doCmp)
{
    using n00bbaa80::StarGrid3; using n00bbaa80::StarGridEdge; using n00bbaa80::StarGridHandle3; using n00bbaa80::StarGridPair;
    StarGrid3* self = (StarGrid3*)selfRaw;
    StarGridEdge* begin = self->mpEdges[slot];
    StarGridHandle3* h = &self->mpHandles[index];
    StarGridEdge* e = begin + h->mMin[slot];
    StarGridEdge* p = e - 1;
    for (; p >= begin; --p, --e) {
        if (!(p->mPos > e->mPos))
            return;
        if (p->mTag != -2) {
            StarGridHandle3* other = &self->mpHandles[p->mHandle];
            if (p->mTag == 1) {
                if (doCmp && ::StarGridSlotCmp1(self, slot, (int*)h, (int*)other) && self->mnPairs != self->mPairMax) {
                    int lo, hi;
                    if (h->mId < other->mId) {
                        lo = h->mId;
                        hi = other->mId;
                    } else {
                        lo = other->mId;
                        hi = h->mId;
                    }
                    StarGridPair* d = &self->mpPairs[self->mnPairs];
                    d->mLo = lo;
                    d->mHi = hi;
                    ++self->mnPairs;
                }
                ++other->mMax[slot];
            } else {
                ++other->mMin[slot];
            }
        }
        --h->mMin[slot];
        StarGridEdge t = *e;
        *e = *p;
        *p = t;
    }
}

// @ 0x00bbbaf0
void StarGridSiftListUp(const int* selfRaw, int slot, int index, char doCmp)
{
    using n00bbaa80::StarGrid3; using n00bbaa80::StarGridEdge; using n00bbaa80::StarGridHandle3; using n00bbaa80::StarGridPair;
    StarGrid3* self = (StarGrid3*)selfRaw;
    StarGridEdge* end = self->mpEdges[slot] + self->mnEdges;
    StarGridHandle3* h = &self->mpHandles[index];
    StarGridEdge* e = self->mpEdges[slot] + h->mMax[slot];
    StarGridEdge* p = e + 1;
    for (; p < end; ++p, ++e) {
        if (!(e->mPos > p->mPos))
            return;
        if (p->mTag != -2) {
            StarGridHandle3* other = &self->mpHandles[p->mHandle];
            if (p->mTag == 0) {
                if (doCmp && ::StarGridSlotCmp1(self, slot, (int*)h, (int*)other) && self->mnPairs != self->mPairMax) {
                    int lo, hi;
                    if (h->mId < other->mId) {
                        lo = h->mId;
                        hi = other->mId;
                    } else {
                        lo = other->mId;
                        hi = h->mId;
                    }
                    StarGridPair* d = &self->mpPairs[self->mnPairs];
                    d->mLo = lo;
                    d->mHi = hi;
                    ++self->mnPairs;
                }
                --other->mMin[slot];
            } else {
                --other->mMax[slot];
            }
        }
        ++h->mMax[slot];
        StarGridEdge t = *e;
        *e = *p;
        *p = t;
    }
}

// @ 0x00bbbc10
struct GridEntry_bbbc10 { short mKind; short mRecord; float mValue; };
struct GridRecord_bbbc10 { int pad_00[2]; short mCreate[3]; short mFree[3]; };
void StarGridFreePass(const int* self, int slot, int index, char doCmp)
{
    GridEntry_bbbc10* list = (GridEntry_bbbc10*)self[9 + slot];
    GridEntry_bbbc10* end = list + self[8];
    GridRecord_bbbc10* a = (GridRecord_bbbc10*)self[5] + index;
    GridEntry_bbbc10* e = list + a->mCreate[slot];
    GridEntry_bbbc10* p = e + 1;
    while (p < end && e->mValue > p->mValue) {
        if (p->mKind != -2) {
            GridRecord_bbbc10* other = (GridRecord_bbbc10*)self[5] + p->mRecord;
            if (p->mKind == 1) {
                if (doCmp != 0 && StarGridSlotCmp1((void*)self, slot, (int*)a, (int*)other))
                    StarIndex_Remove((void*)self, (int*)a, (int*)other);
                --other->mFree[slot];
            } else {
                --other->mCreate[slot];
            }
        }
        ++a->mCreate[slot];
        const GridEntry_bbbc10 t = *e;
        *e = *p;
        *p = t;
        ++p; ++e;
    }
}

// @ 0x00bbbcf0
void StarGridCreatePass(const int* self, int slot, int index, char doCmp)
{
    const int* s = self;
    const short* list = (const short*)s[9 + slot];
    const short* a = (const short*)(s[5] + index * 0x14);

    int offs = a[7 + slot];
    const short* e = list + offs * 4;
    const short* prev = e - 4;

    while (prev >= list) {
        if (!(*(const float*)(prev + 2) > *(const float*)(e + 2)))
            return;

        if (*prev != (short)-2) {
            const short* other = (const short*)s[5] + prev[1] * 10;

            if (*prev == 0) {
                if (doCmp != 0 && StarGridSlotCmp1((void*)self, slot, (int*)a, (int*)other))
                    StarIndex_Remove((void*)self, (int*)a, (int*)other);
                *(short*)((const char*)other + 0x08 + slot * 2) += 1;
            } else {
                *(short*)((const char*)other + 0x0e + slot * 2) += 1;
            }
        }

        *(short*)((const char*)a + 0x0e + slot * 2) -= 1;

        int t0 = *(const int*)e;
        int t1 = *(const int*)(e + 2);
        *(int*)e = *(const int*)prev;
        *(int*)(e + 2) = *(const int*)(prev + 2);
        *(int*)prev = t0;
        *(int*)(prev + 2) = t1;

        e -= 4;
        prev -= 4;
    }
}

static __forceinline const float* bbLoadP(const float* const& m) { return m ? m : (const float*)0; }
static __forceinline const short* bbLoadS(const short* const& m) { return m ? m : (const short*)0; }
static __forceinline int bbLoadI(const int& m) { return m ? m : 0; }

// @ 0x00bbbe60
void StarGridInsertMeasure(const int* self, int index, const float* pa, const float* pb)
{
    const int* s = self;
    const short* rec = (const short*)(bbLoadI(s[5]) + index * 0x10);

    if ((*(const uint16_t*)((const char*)bbLoadS(rec) + 0x0c) & 0x8000u) != 0) {
        *(float*)(s[12] + 4 + ((int)*(const short*)((const char*)rec + 0x08) & 0x7fff) * 8)
            = pa[0];
        *(float*)(s[12] + 4 + ((int)*(const short*)((const char*)rec + 0x0c) & 0x7fff) * 8)
            = pb[0];
        *(float*)(s[13] + 4 + ((int)*(const short*)((const char*)rec + 0x0a) & 0x7fff) * 8)
            = pa[1];
        *(float*)(s[13] + 4 + ((int)*(const short*)((const char*)rec + 0x0e) & 0x7fff) * 8)
            = pb[1];
    } else {
        const short* pk = (const short*)((const char*)bbLoadS(rec) + 0x0c);
        const float* qa = pa;
        const float* qb = bbLoadP(pb);
        const int* const* listBase = (const int* const*)(s + 9);
        for (int k = 0; k < 2; ++k, ++listBase, ++pk) {
            const char* list = (const char*)*listBase;
            float* e0 = (float*)(list + pk[-2] * 8);
            float* e1 = (float*)(list + pk[0] * 8);

            if (qa[k] < e0[1]) {
                e0[1] = qa[k];
                StarGridSiftDownEq1((void*)self, k, index, 0);
            }
            if (qb[k] > e1[1]) {
                e1[1] = qb[k];
                StarGridSiftUpEq0((void*)self, k, index, 0);
            }
            if (qa[k] > e0[1]) {
                e0[1] = qa[k];
                StarGridResolveEq1((void*)self, k, index, 0);
            }
            if (qb[k] < e1[1]) {
                e1[1] = qb[k];
                StarGridResolveEq0((void*)self, k, index, 0);
            }
        }
    }
}

// @ 0x00bbbfe0
int StarGridAllocRecord(int* self, int key, const float* pa, const float* pb, int key2)
{
    using n00bbaa80::StarGrid3; using n00bbaa80::StarGridEdge; using n00bbaa80::StarGridHandle3;
    StarGrid3* grid = (StarGrid3*)self;
    const uint32_t handle = grid->AllocHandle();

    StarGridHandle3* pHandle = &grid->mpHandles[handle];
    pHandle->mId = key;
    pHandle->mField4 = key2;

    const uint32_t lower = grid->mnEdges;
    const uint32_t upper = lower + 1;
    for (int axis = 0; axis < 3; ++axis) {
        StarGridEdge* pEdges = grid->mpEdges[axis];
        pEdges[lower].mTag = 0;
        pEdges[lower].mHandle = (int16_t)handle;
        pEdges[lower].mPos = pa[axis];
        pEdges[upper].mTag = 1;
        pEdges[upper].mHandle = (int16_t)handle;
        pEdges[upper].mPos = pb[axis];
        pHandle->mMin[axis] = (int16_t)lower;
        pHandle->mMax[axis] = (int16_t)upper;
        const char last = axis == 2;
        StarGridSiftList(self, axis, handle, last);
        StarGridCreatePass(self, axis, handle, last);
    }

    grid->mnEdges += 2;
    return handle;
}

struct Box_00bbc0f0 {                 // 20 bytes
    int   mData;
    int   mPairs;
    short mMin[3];
    short mMax[3];
};
struct Endpoint_00bbc0f0 { int mData; float mValue; };
struct Grid_00bbc0f0 {
    int          mUnused00[5];
    Box_00bbc0f0*      mpBoxes;        // +0x14
    int          mUnused18[3];
    Endpoint_00bbc0f0* mpEndpoints[3]; // +0x24
};
// @ 0x00bbc0f0
void StarGridInsertRow(int* self, int slot, const float* pa, const float* pb)
{
    Grid_00bbc0f0* const grid = (Grid_00bbc0f0*)self;
    Box_00bbc0f0* const box = &grid->mpBoxes[slot];
    for (int k = 0; k < 3; ++k) {
        Endpoint_00bbc0f0* const list = grid->mpEndpoints[k];
        Endpoint_00bbc0f0* const e0 = &list[box->mMin[k]];
        Endpoint_00bbc0f0* const e1 = &list[box->mMax[k]];
        if (pa[k] < e0->mValue) {
            e0->mValue = pa[k];
            StarGridSiftList(self, k, slot, 1);
        }
        if (pb[k] > e1->mValue) {
            e1->mValue = pb[k];
            StarGridSiftListUp(self, k, slot, 1);
        }
        if (pa[k] > e0->mValue) {
            e0->mValue = pa[k];
            StarGridFreePass(self, k, slot, 1);
        }
        if (pb[k] < e1->mValue) {
            e1->mValue = pb[k];
            StarGridCreatePass(self, k, slot, 1);
        }
    }
}

// ---- sweep-and-prune box removal (moved from slice s00bbc210) ---------------
struct SapBox {                 // 20 bytes
    int   mData;
    int   mPairs;
    short mMin[3];
    short mMax[3];
};
struct SapEndpoint { int mData; float mValue; };
struct SapPair { int mA; int mB; };
struct SweepAndPrune {
    int          mUnused00;
    int          mUnused04;
    int          mNumPairs;
    SapPair*     mpPairs;
    int          mNumBoxes;
    SapBox*      mpBoxes;
    int          mUnused18;
    int          mFirstFree;
    int          mNumEndpoints;
    SapEndpoint* mpEndpoints[3];
};
extern "C" void FUN_00bbbaf0(SweepAndPrune* s, int axis, int box, int flag);  // 0x00bbbaf0
extern "C" void FUN_00bbbc10(SweepAndPrune* s, int axis, int box, int flag);  // 0x00bbbc10

// @ 0x00bbc210
extern "C" void __cdecl FUN_00bbc210(SweepAndPrune* s, int handle)
{
    SapBox* box = &s->mpBoxes[handle];
    for (int axis = 0; axis < 3; axis++) {
        SapEndpoint* ep = s->mpEndpoints[axis];
        int lo = box->mMin[axis];
        ep[box->mMax[axis]].mValue = 3.402823466e38f;
        ep[lo].mValue = 3.402823466e38f;
        FUN_00bbbaf0(s, axis, handle, 0);
        FUN_00bbbc10(s, axis, handle, 0);
    }
    for (int i = 0; i < s->mNumPairs; i++) {
        SapPair* pairs = s->mpPairs;
        SapPair* p = &pairs[i];
        if (p->mA == box->mData || p->mB == box->mData) {
            i--;
            s->mNumPairs--;
            int last = s->mNumPairs;
            p->mA = pairs[last].mA;
            p->mB = pairs[last].mB;
            s->mpPairs[s->mNumPairs].mA = -1;
        }
    }
    SapBox* freed = &s->mpBoxes[handle];
    int next = s->mFirstFree;
    s->mNumEndpoints -= 2;
    freed->mData = next;
    freed->mPairs = -1;
    s->mNumBoxes--;
    s->mFirstFree = handle;
}

// @ 0x00bbc300
void StarGridAllocRecord2(int* self, int key, const float* pa, const float* pb)
{
    StarGridAllocRecord(self, key, pa, pb, 0);
}

// @ 0x00bbc320
void StarGridRowThunk(int* self, int slot, const float* pa, const float* pb)
{
    StarGridInsertRow(self, slot, pa, pb);
}

// @ 0x00bbc340
void __stdcall TerraAccum1(void* self, float v)
{
    int* p = ((PlanetAccessor*)self)->FUN_008414c0();
    if (p != 0)
        *(float*)((char*)p + 0x1fd4) += v;
}

// @ 0x00bbc370
void TerraObj::ZeroField(PlanetRecord* key, float v)
{
    if (v != 0.0f && key == ((PlanetRecord*)::SP::GetActivePlanet())
        && GetUniverseContext() == 0) {
        float cur = key->GetField64();
        key->SetField64(cur + v);
        *(int*)((char*)this + 0x64) = 0;
    }
}

// @ 0x00bbc3c0
void __stdcall TerraAccum2(void* self, float v)
{
    int* p = ((PlanetAccessor*)self)->FUN_008414c0();
    if (p != 0)
        *(float*)((char*)p + 0x1fd8) += v;
}

// @ 0x00bbc400
void TerraFlushDbg()
{
    ((::s00b29820::StageManagerCe0*)::SP::GamePlantManager())->Apply(0xf);
}

// @ 0x00bbc630
bool CityLessBuildings(void* a, void* b)
{
    int t1005, t1010, t1013, t1016, t1021, t1024;
    bool t1028;
    return (int)((SP::cCityData_s00fe_ff80*)a)->GetNumBuildings() + (int)((SP::cCityData_s00fe_ff80*)a)->GetNumTurrets() < (int)((SP::cCityData_s00fe_ff80*)b)->GetNumBuildings() + (int)((SP::cCityData_s00fe_ff80*)b)->GetNumTurrets();
}

// @ 0x00bbc700
void** RecordMinSelect(void** first, void** last, RecordKeyLess less)
{
    if (first != last) {
        void** best = first;
        while (++first != last) {
            void* ka = *best ? (char*)*best + 0x34 : 0;
            void* kb = *first ? (char*)*first + 0x34 : 0;
            if (less(kb, ka))
                best = first;
        }
        return best;
    }
    return first;
}

// @ 0x00bbc760
void RecordInsertionSort(void** first, void** last, bool (__cdecl* cmp)(void*, void*))
{
    for (; first != last; ++first) {
        void* v = *first;
        void** dst = first;
        void** prev = first - 1;
        while (cmp(v, *prev)) {
            *dst = *prev;
            --prev;
            --dst;
        }
        *dst = v;
    }
}

// @ 0x00bbc7c0
void** RecordMedian3(void** a, void** b, void** c, bool (__cdecl* cmp)(void*, void*))
{
    if (cmp(*a, *b)) {
        void* vc1 = *c;
        void* vb1 = *b;
        if (cmp(vb1, vc1))
            return b;
        void* vc2 = *c;
        void* va2 = *a;
        if (cmp(va2, vc2))
            return c;
        return a;
    }
    void* vc3 = *c;
    void* va3 = *a;
    if (cmp(va3, vc3))
        return a;
    void* vc4 = *c;
    void* vb4 = *b;
    if (cmp(vb4, vc4))
        return c;
    return b;
}

// @ 0x00bbc840
int __fastcall TerraVectorCount(void* self)
{
    char* s = (char*)self;
    int a = (*(int*)(s + 0x358) - *(int*)(s + 0x354)) >> 2;
    int b = (*(int*)(s + 0x344) - *(int*)(s + 0x340)) >> 2;
    return a + b;
}

// @ 0x00bbcb10
void TObj::FUN_00bbcb10(void* key, void* planet)
{
    uint32_t* k = (uint32_t*)key;
    if (k[0] != gEmptyKey[0] || k[1] != gEmptyKey[1] || k[2] != gEmptyKey[2]) {
        if (planet == 0) {
            planet = ::SP::GetActivePlanet();
        }
        ((TObj*)planet)->F_c745d0(0, key);
        TObj* x = (TObj*)((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem();
        if (x != 0) {
            x->F_c80680(0, key);
        }
        void* p = *(void**)((char*)planet + 0x13c);
        if (*(uint32_t*)((char*)p + 0x2c) & 0x800) {
            FUN_01043c60(p, key);
        }
    }
}

struct PtrRange { void** mpBegin; void** mpEnd; void** mpCapacity; int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); } };
struct StarCounts {
    char     mPad00[0x340];
    PtrRange mFirst;                // +0x340
    PtrRange mSecond;               // +0x354
    int Count() const { return mFirst.size() + mSecond.size(); }
};
// @ 0x00bbcd40
bool __cdecl CompareStarA(int param_1, int param_2)
{
    const StarCounts* a = (const StarCounts*)param_1;
    const StarCounts* b = (const StarCounts*)param_2;
    const int na = a->Count();
    const int nb = b->Count();
    return na < nb;
}

struct R_s00bbd0e0 {
    static void __cdecl FUN_00f47380(...);
};
// @ 0x00bbd0e0
int* TObj::FUN_00bbd0e0(int* node, int param_3, int** param_4)
{
    int t1011, t1018;
    int t1001 = *(int*)((char*)param_3 + 20);
    *(int*)((char*)node + 4) = (int)param_4;
    *(int*)(char*)node = t1001;
    if (t1001 == 0) {
        do {
            *(int*)((char*)node + 4) += 4;
            int* vq622 = (int*)((char*)node + 4);
            t1011 = *(int*)((char*)(((int)(*vq622))));
            *(int*)(char*)node = t1011;
        } while (t1011 == 0);
    }
    int t1012 = *(int*)(char*)param_4;
    if (t1012 == (int)param_3) {
        *(int*)(char*)param_4 = (int)(((int)(*(int*)((char*)t1012 + 20))));
    } else {
        int t1021 = *(int*)((char*)t1012 + 20);
        if (t1021 != (int)param_3) {
            do {
                t1012 = t1021;
                t1021 = *(int*)((char*)t1021 + 20);
            } while (t1021 != (int)param_3);
        }
        *(int*)((char*)t1012 + 20) = (int)(((int)(*(int*)((char*)t1021 + 20))));
    }
    operator delete[]((void *)param_3);
    *(int*)((char*)this + 12) -= 1;
    return (int*)node;
}

// @ 0x00bbd180
void __cdecl FUN_00bbd180(int* first, int param_2, int param_3, int hole, int param_5, CmpFn cmp)
{
    char* __restrict rp_a4 = (char*)first;
    int t15 = (int)hole;
    int t1005 = (t15 + t15) + 2;
    do {
        if (t1005 >= (int)param_3) {
            if (t1005 != (int)param_3) {
                break;
            }
        } else {
            do {
                int t1009 = *(int*)(rp_a4 + t1005*4);
                int t1010 = (int)((int (__cdecl*)(unsigned int, unsigned int))(int)cmp)(t1009, (unsigned int)*(int*)(rp_a4 + t1005*4 - 4));
                if ((unsigned char)t1010 != (unsigned char)0) {
                    t1005 = t1005 - 1;
                }
                *(int*)(rp_a4 + t15*4) = *(int*)(rp_a4 + t1005*4);
                t15 = t1005;
                t1005 = (t1005 + t1005) + 2;
            } while (t1005 < (int)param_3);
            if (t1005 != (int)param_3) {
                break;
            }
        }
        *(int*)(rp_a4 + t15*4) = *(int*)(rp_a4 + t1005*4 - 4);
        t15 = t1005 + (-1);
    } while (0);
    ((int(__cdecl*)(...))&FUN_00d52cb0)(first, param_2, t15, param_5, cmp);
}

// heap elements are intrusive pointers (AddRef/Release at vtable +0x0/+0x4) that convert to the
// compare function's argument type, so the elements convert at the call
struct HeapObj_00bbd1f0 { virtual int AddRef(); virtual int Release(); };
struct HeapRef_00bbd1f0 {
    HeapObj_00bbd1f0* mpObject;
    HeapRef_00bbd1f0(const HeapRef_00bbd1f0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef_00bbd1f0() { if (mpObject) mpObject->Release(); }
    operator void*() const { return (void*)mpObject; }
    HeapRef_00bbd1f0& operator=(const HeapRef_00bbd1f0& x) { return operator=(x.mpObject); }
    HeapRef_00bbd1f0& operator=(HeapObj_00bbd1f0* pObject) {
        if (pObject != mpObject) {
            HeapObj_00bbd1f0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
typedef bool (*HeapCmp_00bbd1f0)(void*, void*);
// @ 0x00bbd1f0
void __cdecl FUN_00bbd1f0(HeapRef_00bbd1f0* first, int topPosition, int position, HeapRef_00bbd1f0 value, HeapCmp_00bbd1f0 compare)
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

struct CubeVec3 { float x, y, z; };
struct CubeCoord { int x, y, face; };
struct CubeRect { int face, x0, y0, x1, y1; };
struct CubeByteMap {
    char  pad00[8];
    int   mSize;            // +0x08
    char  pad0c[4];
    unsigned char* mpData;  // +0x10
};

// Cube face and cell a direction points at.
static __forceinline void DirectionToCell(const CubeVec3& dir, int size, CubeCoord& cell)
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
    if (cell.x == size)
        --cell.x;
    if (cell.y == size)
        --cell.y;
}

// Direction through the middle of a cell.
static __forceinline void CellToDirection(int face, int x, int y, int size, float* dir)
{
    const float scale = 1.0f / (float)size;
    const float u = ((float)x + 0.5f) * scale * 2.0f - 1.0f;
    const float v = ((float)y + 0.5f) * scale * 2.0f - 1.0f;
    const unsigned char* const axes = &DAT_014665e0[(face >> 1) * 4];
    const float length = 1.0f / (float)sqrt(v * v + u * u + 1.0f);
    const float w = (face & 1) ? -length : length;
    dir[axes[0]] = w * u;
    dir[axes[1]] = length * v;
    dir[axes[2]] = w;
}

void FUN_00685450(int size, int* cell, int range, void* rects);   // 0x00685450, leaves the number of rectangles in eax

// @ 0x00bbd2a0
extern "C" bool __cdecl FUN_00bbd2a0(int pDirection, float radius, int pMap)
{
    const CubeVec3& dir = *(const CubeVec3*)pDirection;
    const CubeByteMap& map = *(const CubeByteMap*)pMap;
    bool painted = false;
    unsigned char* const data = map.mpData;
    const int size = map.mSize;

    float square = dir.z * dir.z;
    square += dir.x * dir.x;
    square += dir.y * dir.y;
    const float scale = 1.0f / (float)sqrt(square);
    const CubeVec3 center = { dir.x * scale, scale * dir.y, dir.z * scale };
    const float radius2 = (scale * radius) * (scale * radius);
    const float size_f = (float)size;
    const int range = SseRoundToInt(size_f * scale * radius);

    CubeCoord cell;
    DirectionToCell(dir, size, cell);
    if (range > 0) {
        CubeRect rects[5];
        const int count = ((int (__cdecl*)(int, int*, int, void*))&FUN_00685450)(size, &cell.x, range, rects);
        for (int i = 0; i < count; ++i) {
            const CubeRect& rect = rects[i];
            for (int y = rect.y0; y < rect.y1; ++y) {
                for (int x = rect.x0; x < rect.x1; ++x) {
                    unsigned char& value = data[(rect.face * size + y) * size + x];
                    if (value != 0xff) {
                        float at[3];
                        CellToDirection(rect.face, x, y, size, at);
                        const float dx = at[0] - center.x;
                        const float dy = at[1] - center.y;
                        const float dz = at[2] - center.z;
                        if (radius2 >= dx * dx + dy * dy + dz * dz) {
                            value = 0xff;
                            painted = true;
                        }
                    }
                }
            }
        }
    }
    unsigned char& value = data[(cell.face * size + cell.y) * size + cell.x];
    if (value != 0xff) {
        value = 0xff;
        return true;
    }
    return painted;
}

// @ 0x00bbd6c0
void __stdcall FUN_00bbd6c0(int* param_1)
{
    TObj* hud = (TObj*)*(void**)((char*)SP::GamePlantManager() + 0x38);
    ((CubeMapBuffer*)hud)->SetSize(0x80, 0);
    unsigned n = (unsigned)((param_1[1] - param_1[0]) >> 4);
    for (unsigned i = 0; i < n; i++) {
        char* e = (char*)param_1[0] + i * 0x10;
        FUN_00bbd2a0((int)e, *(float*)(e + 0xc), (int)hud);
    }
    ((::s00b29820::StageManagerCe0*)::SP::GamePlantManager())->Apply(0xf);
}

// @ 0x00bbd730
void __stdcall FUN_00bbd730(int* param_1, char param_2)
{
    if (*param_1 != param_1[1]) {
        bool hit = false;
        float step = ((SP::cPlanetModel*)SP::PlanetModel())->GetMinAltitude() * 0.0078125f;
        PlanetSceneObj* scene = (PlanetSceneObj*)SP::GamePlantManager();
        char* grid = ((GridObj*)scene->field_38)->data;

        float* p = (float*)*param_1;
        float* end = (float*)param_1[1];
        float* next = p + 3;
        if (next == end)
            return;

        do {
            float x = p[0];
            float y = p[1];
            float z = p[2];
            float dx = next[0] - x;
            float dy = next[1] - y;
            float dz = next[2] - z;
            float len = (float)sqrtf(dz * dz + (dx * dx + dy * dy));

            if (1.5258789e-05f < len) {
                float inv = 1.0f / len;
                float t = 0.0f;
                if (0.0f < len) {
                    do {
                        float ax = (float)fabs(x);
                        float ay = (float)fabs(y);
                        float az = (float)fabs(z);
                        int i10, i11, i12;

                        if ((az < ax) || (az < ay)) {
                            if (ay < ax) {
                                i10 = (int)((y / x + 1.0f) * 64.0f);
                                i11 = (int)((z / ax + 1.0f) * 64.0f);
                                i12 = 2;
                                if (x < 0.0f)
                                    i12 = 3;
                            } else {
                                i10 = (int)((z / y + 1.0f) * 64.0f);
                                i11 = (int)((x / ay + 1.0f) * 64.0f);
                                if (y < 0.0f)
                                    i12 = 5;
                                else
                                    i12 = 4;
                            }
                        } else {
                            i10 = (int)((x / z + 1.0f) * 64.0f);
                            i11 = (int)((y / az + 1.0f) * 64.0f);
                            if (z < 0.0f)
                                i12 = 1;
                            else
                                i12 = 0;
                        }
                        if (i10 == 0x80)
                            i10 = 0x7f;
                        if (i11 == 0x80)
                            i11 = 0x7f;

                        char* cell = grid + ((i12 * 0x80 + i11) * 0x80 + i10);
                        if (*cell == 0)
                            hit = true;

                        x = inv * dx * step + x;
                        y = inv * dy * step + y;
                        z = inv * dz * step + z;
                        t = t + step;
                        *cell = (char)0xff;
                    } while (t < len);
                }

                {
                    float ex = next[0];
                    float ey = next[1];
                    float ez = next[2];
                    float ax = (float)fabs(ex);
                    float ay = (float)fabs(ey);
                    float az = (float)fabs(ez);
                    int i10, i11, i12;

                    if ((az < ax) || (az < ay)) {
                        if (ay < ax) {
                            i10 = (int)((ey / ex + 1.0f) * 64.0f);
                            i11 = (int)((ez / ax + 1.0f) * 64.0f);
                            i12 = 2;
                            if (ex < 0.0f)
                                i12 = 3;
                        } else {
                            i10 = (int)((ez / ey + 1.0f) * 64.0f);
                            i11 = (int)((ex / ay + 1.0f) * 64.0f);
                            if (ey < 0.0f)
                                i12 = 5;
                            else
                                i12 = 4;
                        }
                    } else {
                        i10 = (int)((ex / ez + 1.0f) * 64.0f);
                        i11 = (int)((ey / az + 1.0f) * 64.0f);
                        if (ez < 0.0f)
                            i12 = 1;
                        else
                            i12 = 0;
                    }
                    if (i10 == 0x80)
                        i10 = 0x7f;
                    if (i11 == 0x80)
                        i11 = 0x7f;

                    char* cell = grid + ((i12 * 0x80 + i11) * 0x80 + i10);
                    if (*cell == 0)
                        hit = true;
                    *cell = (char)0xff;
                }
            }

            p = next;
            next += 3;
        } while (next != end);

        if (hit && param_2 != 0) {
            ((DebugDrawObj*)SP::GamePlantManager())->flush(0xf);
        }
    }
}

// @ 0x00bbdbf0
void __stdcall FUN_00bbdbf0(float* param_1, float param_2)
{
    float radius2 = param_2 * param_2;

    ((DebugDrawObj*)SP::GamePlantManager())->begin(param_1, radius2);

    void* planet = ::SP::GetActivePlanet();
    if (planet == 0)
        return;
    RenderObj* render = ((RenderObj*)((SP::cSPOLDPaletteItemUIDragAndBuy*)(RenderObj*)((TerraObj*)planet))->GetPaletteItem());
    if (render == 0)
        return;

    float cx = param_1[0];
    float cy = param_1[1];
    float cz = param_1[2];
    int key[4];
    byte flags[4];
    flags[0] = 0;
    flags[1] = 0;
    flags[2] = 0;

    float ax = (float)fabs(cx);
    float ay = (float)fabs(cy);
    float az = (float)fabs(cz);

    if ((az < ax) || (az < ay)) {
        if (ay < ax) {
            key[0] = (int)((cy / cx + 1.0f) * 2.0f);
            key[1] = (int)((cz / ax + 1.0f) * 2.0f);
            key[2] = 2;
            if (cx < 0.0f)
                key[2] = 3;
        } else {
            key[0] = (int)((cz / cy + 1.0f) * 2.0f);
            key[1] = (int)((cx / ay + 1.0f) * 2.0f);
            if (cy < 0.0f)
                key[2] = 5;
            else
                key[2] = 4;
        }
    } else {
        key[0] = (int)((cx / cz + 1.0f) * 2.0f);
        key[1] = (int)((cy / az + 1.0f) * 2.0f);
        if (cz < 0.0f)
            key[2] = 1;
        else
            key[2] = 0;
    }
    if (key[0] == 4)
        key[0] = 3;
    if (key[1] == 4)
        key[1] = 3;

    DrawBucketObj* bucket = (DrawBucketObj*)((char*)render + 0x50);
    int* qi = ((int*)((::cTargetList*)bucket)->Get(key));

    int n = 0;
    do {
        int* qn = qi + 4;
        if (*qn != 0) {
            *qn = 0;
            qi[1] = 0;
            qi[2] = 0;
            qi[3] = 0;
            flags[n] = 1;
        }
        n++;
        qi = qn;
    } while (n < 3);

    SurfaceObj* surface = (SurfaceObj*)SP::PlanetModel();
    int st[4];
    ((CS*)surface)->FUN_00c7ead0(st);

    while (st[3] != 0) {
        int idx = (st[2] >> 1) * 4;
        float gx = ((float)st[0] + 0.5f) * 0.5f - 1.0f;
        float gy = ((float)st[1] + 0.5f) * 0.5f - 1.0f;
        float inv = 1.0f / (float)sqrtf((gy * gy + gx * gx) + 1.0f);
        float s = inv;
        if ((st[2] & 1) != 0)
            s = -inv;

        const unsigned char* axes = &DAT_014665e0[idx];
        unsigned char b0 = axes[0];
        unsigned char b1 = axes[1];
        unsigned char b2 = axes[2];
        float dir[4];
        dir[b0] = s * gx;
        dir[b1] = inv * gy;
        dir[b2] = s;

        float out[4];
        float* sp = surface->DirectionToSurfacePosition(out, dir);
        dir[0] = sp[0];
        dir[1] = sp[1];
        dir[2] = sp[2];

        float dx = dir[0] - param_1[0];
        float dy = dir[1] - param_1[1];
        float dz = dir[2] - param_1[2];
        if ((dx * dx + dy * dy + dz * dz) < radius2) {
            int off = 0;
            int i = 0;
            do {
                if (*(int*)(off + 0x10 + st[3]) != 0) {
                    *(int*)(off + 0x10 + st[3]) = 0;
                    flags[i] = 1;
                }
                off += 0x10;
                i++;
            } while (off < 0x30);
        }
        surface->next(st);
    }

    unsigned out = (flags[0] != 0) ? 1u : 0u;
    if (flags[1] != 0)
        out |= 2;
    if (flags[2] != 0)
        out |= 4;
    ((DebugDrawObj*)SP::GamePlantManager())->flush(out);
}

// @ 0x00bbdff0
void __stdcall FUN_00bbdff0(float* param_1, float param_2)
{
    RenderObj* render = ((RenderObj*)((SP::cSPOLDPaletteItemUIDragAndBuy*)(RenderObj*)((TerraObj*)::SP::GetActivePlanet()))->GetPaletteItem());
    if (render == 0)
        return;

    float cx = param_1[0];
    float cy = param_1[1];
    float cz = param_1[2];
    int key[4];
    float ax = (float)fabs(cx);
    float ay = (float)fabs(cy);
    float az = (float)fabs(cz);

    if ((az < ax) || (az < ay)) {
        if (ay < ax) {
            key[0] = (int)((cy / cx + 1.0f) * 2.0f);
            key[1] = (int)((cz / ax + 1.0f) * 2.0f);
            key[2] = 2;
            if (cx < 0.0f)
                key[2] = 3;
        } else {
            key[0] = (int)((cz / cy + 1.0f) * 2.0f);
            key[1] = (int)((cx / ay + 1.0f) * 2.0f);
            if (cy < 0.0f)
                key[2] = 5;
            else
                key[2] = 4;
        }
    } else {
        key[0] = (int)((cx / cz + 1.0f) * 2.0f);
        key[1] = (int)((cy / az + 1.0f) * 2.0f);
        if (cz < 0.0f)
            key[2] = 1;
        else
            key[2] = 0;
    }
    if (key[0] == 4)
        key[0] = 3;
    if (key[1] == 4)
        key[1] = 3;

    DrawBucketObj* bucket = (DrawBucketObj*)((char*)render + 0x50);
    int* qi = ((int*)((::cTargetList*)bucket)->Get(key));
    if (*(int*)((char*)qi + 0x40) != 0)
        *(int*)((char*)qi + 0x40) = 0;
    if (*(int*)((char*)qi + 0x50) != 0)
        *(int*)((char*)qi + 0x50) = 0;

    SurfaceObj* surface = (SurfaceObj*)SP::PlanetModel();
    int st[4];
    ((CS*)surface)->FUN_00c7ead0(st);

    float radius2 = param_2 * param_2;

    while (st[3] != 0) {
        int idx = (st[2] >> 1) * 4;
        float gx = ((float)st[0] + 0.5f) * 0.5f - 1.0f;
        float gy = ((float)st[1] + 0.5f) * 0.5f - 1.0f;
        float inv = 1.0f / (float)sqrtf((gy * gy + gx * gx) + 1.0f);
        float s = inv;
        if ((st[2] & 1) != 0)
            s = -inv;

        const unsigned char* axes = &DAT_014665e0[idx];
        unsigned char b0 = axes[0];
        unsigned char b1 = axes[1];
        unsigned char b2 = axes[2];
        float dir[4];
        dir[b0] = s * gx;
        dir[b1] = inv * gy;
        dir[b2] = s;

        float out[4];
        float* sp = surface->DirectionToSurfacePosition(out, dir);
        dir[0] = sp[0];
        dir[1] = sp[1];
        dir[2] = sp[2];

        float dx = param_1[0] - dir[0];
        float dy = param_1[1] - dir[1];
        float dz = param_1[2] - dir[2];
        if ((dx * dx + dy * dy + dz * dz) < radius2) {
            int off = 0x40;
            do {
                if (*(int*)(off + st[3]) != 0)
                    *(int*)(off + st[3]) = 0;
                off += 0x10;
            } while (off < 0x60);
        }
        surface->next(st);
    }
}

// @ 0x00bbe370
bool TerraformingManager::check_requirements(int param)
{
    if (param == 0)
        param = (int)::SP::GetActivePlanetRecord();
    int rec = param;
    if (rec == 0)
        rec = (int)::SP::GetActivePlanetRecord();

    int dist = TerraDistClass(*(float*)(rec + 0xb0), *(float*)(rec + 0xb4));

    int key[3];
    int* a = query(key, dist, 0x6d60a1cc, param);
    if (a[0] == gEmptyKey[0] && a[1] == gEmptyKey[1] && a[2] == gEmptyKey[2]) {
        a = query(key, dist, 0x29c388a, param);
        if (a[0] == gEmptyKey[0] && a[1] == gEmptyKey[1] && a[2] == gEmptyKey[2]) {
            a = query(key, dist, 0x3a8be428, param);
            if (a[0] == gEmptyKey[0] && a[1] == gEmptyKey[1] && a[2] == gEmptyKey[2])
                return false;
        }
    }
    return true;
}

template <typename T>
static inline const T& MaxRef_bbe470(const T& a, const T& b) { return a < b ? b : a; }  // eastl::max

// @ 0x00bbe470
int TerraformingManager::unlocked_count(int param)
{
    if (param == 0)
        param = *(int*)((char*)::SP::GetActivePlanet() + 0x13c);

    int empire = ((CityHolder*)param)->fn_b8de30();
    if ((int)((SP::cGameNounManager*)empire)->GetAvatar() == ((::Obj_s0088_5c90*)SP::StarManager())->m_885c90()) {
        if (empire == ((AvatarObj*)((cStarManager_s00ba_8830*)SP::StarManager())->GetByFieldID())->fn_c30c60())
            return 3;

        float* pos = ((CityHolder*)((CityHolder*)param)->fn_b8de30())->GetCities();
        float len = (float)sqrt(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]);
        float scale = ((StarMgr*)SP::StarManager())->field_1bc;
        float* m = (float*)((::Vec3Holder*)::SP::GetSpaceCombatTuning())->f();
        int count = 0;
        if (len < m[0] * scale)
            ++count;
        if (len < m[1] * scale)
            ++count;
        if (len < m[2] * scale)
            ++count;
        return MaxRef_bbe470(1, count);
    }
    if ((*(unsigned*)(param + 0x2c) & 0x800) != 0)
        return 0;
    return MaxRef_bbe470(1, fn_bbce40(param));
}

// @ 0x00bbe5c0
bool TerraformingManager::has_unlocks(int param)
{
    if (param == 0)
        param = *(int*)((char*)::SP::GetActivePlanet() + 0x13c);
    return fn_bbce40(param) > 0;
}

// @ 0x00bbe5f0
int SimSelf::FUN_00bbe5f0(PlanetRecord* record)
{
    if (record == 0)
        record = ((PlanetRecord*)::SP::GetActivePlanetRecord());

    int empire = ((CityHolder*)record)->fn_b8de30();
    if ((int)((SP::cGameNounManager*)empire)->GetAvatar() == ((::Obj_s0088_5c90*)SP::StarManager())->m_885c90()) {
        float* pos = ((CityHolder*)((CityHolder*)record)->fn_b8de30())->GetCities();
        float len = (float)sqrt(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]);
        float scale = ((StarMgr*)SP::StarManager())->field_1bc;
        float* m = (float*)((::Vec3Holder*)::SP::GetSpaceCombatTuning())->f();
        int count = 0;
        if (len < m[0] * scale)
            ++count;
        if (len < m[1] * scale)
            ++count;
        if (len < m[2] * scale)
            ++count;
        switch (count) {
        case 0: return 1;
        case 1: return ((cTerraformTuning*)::SP::GetTerraformTuning())->GetMaxBuildingsForT1Colony();
        case 2: return ((cTerraformTuning*)::SP::GetTerraformTuning())->GetMaxBuildingsForT2Colony();
        case 3: return ((cTerraformTuning*)::SP::GetTerraformTuning())->GetMaxBuildingsForT3Colony();
        }
    }
    if ((record->flags2c & 0x800) == 0) {
        switch (((TerraformingManager*)this)->fn_bbce40((int)record)) {
        case 1: return ((cTerraformTuning*)::SP::GetTerraformTuning())->GetMaxBuildingsForT1Colony();
        case 2: return ((cTerraformTuning*)::SP::GetTerraformTuning())->GetMaxBuildingsForT2Colony();
        case 3: return ((cTerraformTuning*)::SP::GetTerraformTuning())->GetMaxBuildingsForT3Colony();
        }
    }
    return 1;
}

// @ 0x00bbe740
struct CityVec_bbe740 {                       // eastl::vector<cCityData*>
    void** mpBegin; void** mpEnd; void** mpCapacity; const char* mpName; int mFlags;
    ~CityVec_bbe740() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct PlanetRec_bbe740 {
    __forceinline int  FUN_00c70e00();                         // 0x00c70e00 (thiscall)
    __forceinline void GetCities(CityVec_bbe740* out);         // 0x00c73520 (thiscall)
};
struct Empire_bbe740 { __forceinline void FUN_00c308e0(uint32_t a); };   // 0x00c308e0 (thiscall)
#define P13C_bbe740(r) (*(uint32_t*)((char*)(r) + 0x13c))
int SimSelf::FUN_00bbe740(PlanetRecord* record)
{
    int total = 0;
    if (record == 0)
        record = ((PlanetRecord*)::SP::GetActivePlanet());
    if (((PlanetRec_bbe740*)record)->FUN_00c70e00() != 5 || SP::GetCurrentGameMode() != 0x1654c05)
        return 0;
    Empire_bbe740* emp = (Empire_bbe740*)::SP::GetPlayerEmpire();
    emp->FUN_00c308e0(P13C_bbe740(record));
    if (record != ((PlanetRecord*)::SP::GetActivePlanet()) || GetUniverseContext() != 0) {
        CityVec_bbe740 cities;
        ((PlanetRec_bbe740*)record)->GetCities(&cities);
        for (void** it = cities.mpBegin; it != cities.mpEnd; ++it) {
            void* city = *it;
            int have = ((SP::cCityData_s00fe_ff80*)city)->GetNumBuildings() +
                       ((SP::cCityData_s00fe_ff80*)city)->GetNumTurrets();
            uint32_t key = P13C_bbe740(record);
            int mx = ((SimSelf*)SP::TerraformingManager())->FUN_00bbe5f0((PlanetRecord*)key);
            if (mx < have) {
                ((ViewCity*)city)->ClampBuildings(mx, (void*)P13C_bbe740(record));
                total += have - mx;
            }
        }
    }
    return total;
}

// @ 0x00bbe850
bool SimSelf::FUN_00bbe850(int param_1, int param_2, PlanetRecord* record)
{
    if (record == 0)
        record = ((PlanetRecord*)::SP::GetActivePlanetRecord());
    if (param_1 != 1) {
        if (FUN_00bbcda0(param_1 - 1, record) == 0)
            return false;
    }
    if (param_2 <= 3)
        return true;
    return (int)(record->p_c0 - record->p_bc) / 0xc >= param_1 * 3;
}

// @ 0x00bbe8c0
void* SimAllocHelper::FUN_00bbe8c0(const Node18* src)
{
    Node18* p = (Node18*)operator new[](0x18, (char const*)("Simulator"), 0, 0, (char const*)&kEastlAllocFile, 0xd1);
    if (p != 0) {
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        p->e = src->e;
    }
    *(int*)((char*)p + 0x14) = 0;
    return p;
}

// @ 0x00bbe910
void SimListHelper::FUN_00bbe910(int head, int* payload)
{
    int* node = (int*)operator new[](0x14, (char const*)("Simulator"), 0, 0, (char const*)&kEastlAllocFile, 0xd1);
    int* dst = node + 2;
    if (dst != 0) {
        dst[0] = payload[0];
        dst[1] = payload[1];
        dst[2] = payload[2];
    }
    node[0] = head;
    node[1] = *(int*)(head + 4);
    **(int**)(head + 4) = (int)node;
    *(int**)(head + 4) = node;
}

struct il2c_vc0_s00bbe970 {
    virtual void s0();
};
struct il2c_vc1_s00bbe970 {
    virtual void s0();
};
struct il2c_vc2_s00bbe970 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00bbe970 {
    virtual void s0();
};
struct il2c_vc4_s00bbe970 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00bbe970 {
    virtual void s0(); virtual void s1();
};
// @ 0x00bbe970
void FUN_00bbe970(RefObj** begin, RefObj** end, bool (*cmp)(RefObj*, RefObj*))
{
    if ((int)begin != (int)end) {
        int t23 = (int)begin + 4;
        if (t23 != (int)end) {
            do {
                int t1008 = *(int*)t23;
                if (t1008 != 0) {
                    ((il2c_vc0_s00bbe970*)t1008)->s0();
                }
                int t1015 = t23;
                if (t23 != (int)begin) {
                    for (;;) {
                        int t1016 = *(int*)((char*)t1015 - 4);
                        int t1017 = (int)((int (__cdecl*)(unsigned int, unsigned int))(int)cmp)(t1008, t1016);
                        if ((unsigned char)t1017 != (unsigned char)0) {
                            int t1020 = *(int*)((char*)t1015 - 4);
                            int t1021 = *(int*)t1015;
                            if (t1020 != t1021) {
                                if (t1020 != 0) {
                                    ((il2c_vc1_s00bbe970*)t1020)->s0();
                                }
                                *(int*)t1015 = t1020;
                                if (t1021 != 0) {
                                    ((il2c_vc2_s00bbe970*)t1021)->s1();
                                }
                            }
                            t1015 = t1015 + (-4);
                            if (t1015 != (int)begin) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                int t1034 = *(int*)t1015;
                if (t1008 != t1034) {
                    if (t1008 != 0) {
                        ((il2c_vc3_s00bbe970*)t1008)->s0();
                    }
                    *(int*)t1015 = t1008;
                    if (t1034 != 0) {
                        ((il2c_vc4_s00bbe970*)t1034)->s1();
                    }
                }
                if (t1008 != 0) {
                    ((il2c_vc5_s00bbe970*)t1008)->s1();
                }
                t23 = t23 + 4;
            } while (t23 != (int)end);
        }
    }
}

void FUN_00bbea40(RefObj2** a, int lo, int hi, int hole, RefObj2* value, bool (*cmp)(void*, void*)); // 0x00bbea40, the old view for the caller
// heap elements are intrusive pointers (AddRef/Release at vtable +0x0/+0x4) that convert to the
// compare function's argument type, so the elements convert at the call
struct HeapObj_00bbea40 { virtual int AddRef(); virtual int Release(); };
struct HeapRef_00bbea40 {
    HeapObj_00bbea40* mpObject;
    HeapRef_00bbea40(const HeapRef_00bbea40& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef_00bbea40() { if (mpObject) mpObject->Release(); }
    operator void*() const { return (void*)mpObject; }
    HeapRef_00bbea40& operator=(const HeapRef_00bbea40& x) { return operator=(x.mpObject); }
    HeapRef_00bbea40& operator=(HeapObj_00bbea40* pObject) {
        if (pObject != mpObject) {
            HeapObj_00bbea40* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
typedef bool (*HeapCmp_00bbea40)(void*, void*);
void PromoteHeap_00bbea40(HeapRef_00bbea40* first, int topPosition, int position, HeapRef_00bbea40 value, HeapCmp_00bbea40 compare); // 0x00bbd1f0
// @ 0x00bbea40
void FUN_00bbea40(HeapRef_00bbea40* first, int topPosition, int heapSize, int position, HeapRef_00bbea40 value, HeapCmp_00bbea40 compare)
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
    PromoteHeap_00bbea40(first, topPosition, position, value, compare);
}

// @ 0x00bbeb20
void FUN_00bbeb20(RefObj** a, RefObj** end, bool (*cmp)(void*, void*))
{
    const int n = (int)(end - a);
    if (n >= 2) {
        int i = ((n - 2) >> 1) + 1;
        do {
            --i;
            FUN_00bbd180_s00bb_e5f0(a, i, n, i, (void*)a[i], (void*)cmp);
        } while (i != 0);
    }
}

// @ 0x00bbeb60
void FUN_00bbeb60(RefObj** a, RefObj** end, bool (*cmp)(void*, void*))
{    for (; (int)(end - a) > 1; --end) {
        RefObj** p = end - 1;
        int v = (int)*p;
        *p = *a;
        FUN_00bbd180_s00bb_e5f0(a, 0, (int)(end - a) - 1, 0, (void*)v, (void*)cmp);
    }
}

struct R_s00bbebb0 {
    static unsigned char g_0146666c[];
    static unsigned char g_01466670[];
    static void __cdecl FUN_00f47380(...);
};
struct node_01068400;
void __stdcall FUN_01068400(node_01068400** p, size_t n);   // 0x01068400, SmallFunctions3.cpp
struct il2c_vc_s00bbebb0 {};
union il2c_fn_s00bbebb0 { void (__stdcall* f)(node_01068400**, size_t); void (il2c_vc_s00bbebb0::*m)(node_01068400**, size_t); };
struct il2c_m1_00bbebb0 {
    __forceinline void f_s00bbebb0() {
        int t1008;
        t1008 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)t1008);
    }
};
struct il2c_m2_00bbebb0 {
    __forceinline void f_s00bbebb0() {
        int t1013;
        int t1014;
        int t1020;
        t1013 = (int)(*(int*)((char*)this + 8));
        t1014 = (int)(*(int*)((char*)this + 4));
        il2c_fn_s00bbebb0 fn;
        fn.f = &FUN_01068400;
        (((il2c_vc_s00bbebb0*)this)->*fn.m)((node_01068400**)t1014, t1013);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1020 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1020);
        }
    }
};
// @ 0x00bbebb0
void SimSubDtor::FUN_00bbebb0()
{
    int t1003 = (int)this;
    *(int*)t1003 = (int)((int)R_s00bbebb0::g_01466670);
    *(int*)((char*)t1003 + 4) = (int)((int)R_s00bbebb0::g_0146666c);
    ((cStarRecordVector_s00ae_6970*)(t1003 + 104))->Destroy();
    ((il2c_m1_00bbebb0*)((int)(t1003 + 72)))->f_s00bbebb0();
    ((il2c_m2_00bbebb0*)((int)(t1003 + 28)))->f_s00bbebb0();
    ((cGonzagoSubsystem*)t1003)->cGonzagoSubsystem::~cGonzagoSubsystem();
}

// @ 0x00bbec40
void SimSelf::FUN_00bbec40(int a, float b)
{
    FUN_00bbdff0((float*)(long)a, b);
}

struct HashIter_00bbec60 {
    void* node;
    void* bucket;
};
struct HashConstIter_00bbec60 {
    void* node;
    void* bucket;
    HashConstIter_00bbec60(const HashIter_00bbec60& o) : node(o.node), bucket(o.bucket) {}
};
struct ViewHash1c_00bbec60 {
    void*    m0;
    void**   m4;
    uint32_t cnt8;
    uint32_t n_c;
    HashIter_00bbec60 find(const int* key);                                  // 0x00a3b2c0
    HashIter_00bbec60* erase(HashIter_00bbec60* out, HashConstIter_00bbec60 it); // 0x00bbd0e0
};

// @ 0x00bbec60
bool SimHashOwner::FUN_00bbec60(int key)
{
    char* p = (char*)this;
    ViewHash1c_00bbec60* ht = (ViewHash1c_00bbec60*)(p + 0x1c);
    HashIter_00bbec60 it = ht->find(&key);
    if (it.node != ht->m4[ht->cnt8])
    {
        ht->erase(&it, it);
        *(uint8_t*)(p + 0x3c) = 1;
        return true;
    }
    return false;
}

// ---- helpers for 0x00bbecc0, 0x00bbee30 and 0x00bbf2b0 ----
__forceinline int LevelOf(PlanetRecord* record)
{
    if (!record)
        record = (PlanetRecord*)::SP::GetActivePlanetRecord();
    return TerraDistClass(*(float*)&record->p_b0, *(float*)&record->p_b4);
}
__forceinline bool HasLevel(int level, PlanetRecord* record)
{
    if (!record)
        record = (PlanetRecord*)::SP::GetActivePlanetRecord();
    return LevelOf(record) >= level;
}
// A list of 12-byte keys inside a planet record.
struct KeyVector_00bbecc0 {
    Key12_bbca30* mpBegin;
    Key12_bbca30* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Key12_bbca30& operator[](int i) { return mpBegin[i]; }
};
__forceinline KeyVector_00bbecc0& KeysAtBc(PlanetRecord* record) { return *(KeyVector_00bbecc0*)&record->p_bc; }
__forceinline KeyVector_00bbecc0& KeysAtD0(PlanetRecord* record) { return *(KeyVector_00bbecc0*)&record->p_d0; }
__forceinline bool SameKey(const Key12_bbca30& a, const Key12_bbca30& b) { return a.a == b.a && a.b == b.b && a.c == b.c; }
typedef bool (__thiscall* HasLevelCall)(void* self, int level, void* record);

// @ 0x00bbecc0
bool SimSelf::FUN_00bbecc0(int* key, int type, PlanetRecord* record, uint8_t* out)
{
    if (!record)
        record = (PlanetRecord*)::SP::GetActivePlanetRecord();
    if (LevelOf(record) == 0)
        return false;

    const int count = KeysAtBc(record).size();
    int same = 0;
    for (int i = 0; i < count; ++i) {
        const Key12_bbca30& other = KeysAtBc(record)[i];
        if (SameKey(*(const Key12_bbca30*)key, other))
            return true;
        if (((S*)((S*)SP::PlantSpeciesManager())->FUN_00b90410((void*)&other))->FUN_00b8f860() == type)
            ++same;
    }

    const int level = same + 1;
    const int kind = type == 0x6d60a1cc ? 1 : type == 0x29c388a ? 2 : 3;
    bool allowed;
    if (level <= 3 && HasLevel(level, record)) {
        allowed = true;
        if (FUN_00bbe850(level, kind, record))
            return true;
    } else {
        allowed = false;
    }
    if (out)
        *out = !allowed;
    return false;
}

// @ 0x00bbee30
bool SimSelf::FUN_00bbee30(int* key, int type, bool flag, PlanetRecord* record, uint8_t* out)
{
    if (!record)
        record = (PlanetRecord*)::SP::GetActivePlanetRecord();
    if (LevelOf(record) == 0) {
        if (out)
            *out = true;
        return false;
    }

    if (record->flags2c & 0x800) {
        if (out)
            *out = false;
        int limit = 100;
        n00bb1bd0::ReadPropertyInt(*(const ::SP::cPropertyList**)::SP::GetTerraformTuning(), 0x05469bf8, limit);
        return limit <= 0 || KeysAtD0(record).size() < limit;
    }

    int a = 0;
    int b = 0;
    ::SP::cSPEditorSpeciesManager_s004d_f2d0* const manager = (::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance();
    const int count = KeysAtD0(record).size();
    for (int i = 0; i < count; ++i) {
        const Key12_bbca30& other = KeysAtD0(record)[i];
        if (SameKey(*(const Key12_bbca30*)key, other))
            return true;
        const char* const profile = (const char*)manager->GetProfile((const EA::ResourceMan::Key&)other);
        if (profile) {
            if (*(const uint32_t*)(profile + 0x608) > 0)
                ++b;
            else
                ++a;
        }
    }

    if (flag) {
        const int level = b + 1;
        const bool allowed = level <= 3 && ((HasLevelCall)&PlanetTerraformAtLeast)(this, level, record);
        if (allowed && FUN_00bbe850(level, 6, record))
            return true;
        if (out)
            *out = !allowed;
    } else {
        const int level = a / 2 + 1;
        const int kind = a % 2 + 4;
        const bool allowed = level <= 3 && ((HasLevelCall)&PlanetTerraformAtLeast)(this, level, record);
        if (allowed && FUN_00bbe850(level, kind, record))
            return true;
        if (out)
            *out = !allowed;
    }
    return false;
}

// @ 0x00bbf130
void FUN_00bbf130(RefObj** a, RefObj** mid, RefObj** end, bool (*cmp)(void*, void*))
{
    FUN_00bbeb20(a, mid, cmp);
    for (RefObj** it = mid; it < end; ++it) {
        if (cmp(*it, *a)) {
            RefObj* v = *it;
            *it = *a;
            FUN_00bbd180_s00bb_e5f0(a, 0, (int)((char*)mid - (char*)a) >> 2, 0, (void*)v, (void*)cmp);
        }
    }
    FUN_00bbeb60(a, mid, cmp);
}

// @ 0x00bbf1a0
void FUN_00bbf1a0(RefObj2** a, RefObj2** end, bool (*cmp)(void*, void*))
{    struct Arc {
        RefObj2* mpObject;
        Arc(const Arc& o) : mpObject(o.mpObject) {
            if (mpObject != 0)
                mpObject->addRef();
        }
    };
    typedef void (*AdjustHeapFn)(RefObj2**, int, int, int, Arc, bool (*)(void*, void*));
    int n = (int)((char*)end - (char*)a) >> 2;
    if (n >= 2) {
        int i = ((n - 2) >> 1) + 1;
        do {
            --i;
            ((AdjustHeapFn)(void (*)(RefObj2**, int, int, int, RefObj2*, bool (*)(void*, void*)))FUN_00bbea40)(a, i, n, i, ((Arc*)a)[i], cmp);
        } while (i != 0);
    }}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0146666c[];
extern "C" unsigned char g_01466670[];
extern "C" unsigned char g_0154df28[];
// @ 0x00bbf1f0
void* SimSaveGame::FUN_00bbf1f0()
{
    int t1002 = (int)this;
    ((cGonzagoSubsystem*)this)->cGonzagoSubsystem::cGonzagoSubsystem();
    *(int*)t1002 = (int)g_01466670;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_0146666c;
    *(float*)((char*)t1002 + 44) = (float)(float)(1.0f);
    *(float*)((char*)t1002 + 48) = (float)(float)(2.0f);
    int t1008 = 0;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 40) = t1008;
    *(int*)((char*)t1002 + 52) = t1008;
    int* vp2 = (int*)((char*)t1002 + 32);
    *vp2 = (int)g_0154df28;
    *(int*)((char*)t1002 + 36) = 1;
    *(unsigned char*)((char*)t1002 + 60) = (unsigned char)(1);
    *(unsigned char*)((char*)t1002 + 68) = (unsigned char)((unsigned char)t1008);
    *(int*)((char*)t1002 + 64) = (int)((-1));
    *(int*)((char*)t1002 + 80) = t1008;
    *(volatile int*)((char*)t1002 + 84) = t1008;
    *(int*)((char*)t1002 + 88) = t1008;
    *(int*)((char*)t1002 + 84) = t1008;
    *(unsigned char*)((char*)t1002 + 88) = (unsigned char)((unsigned char)t1008);
    *(int*)((char*)t1002 + 92) = t1008;
    _ReadWriteBarrier();
    int t1010 = t1002 + 76;
    *(int*)((char*)t1002 + 80) = t1010;
    *(int*)t1010 = t1010;
    *(int*)((char*)t1002 + 100) = t1008;
    *(int*)((char*)t1002 + 104) = t1008;
    *(int*)((char*)t1002 + 108) = t1008;
    *(int*)((char*)t1002 + 112) = t1008;
    *(int*)((char*)t1002 + 124) = t1008;
    *(int*)((char*)t1002 + 128) = t1008;
    *(int*)((char*)t1002 + 132) = t1008;
    *(int*)((char*)t1002 + 136) = t1008;
    *(int*)((char*)t1002 + 140) = t1008;
    *(int*)((char*)t1002 + 144) = t1008;
    return (void*)t1002;
}

// ---- helpers for 0x00bbf2b0 ----
namespace port_00bbc950 {
struct ResourceKey { int mInstance, mType, mGroup; };
struct PlanetRecord;
struct PlanetPanel { __declspec(noalias) ResourceKey GetProfileKey(int index, int slot, PlanetRecord* planet); };   // 0x00bbc950
}
void __stdcall fn_bbc870(int* out, int n, int code, void* rec);   // 0x00bbc870
namespace EcoRefresh {
typedef port_00bbc950::ResourceKey Key;
__forceinline bool IsKey(const Key& key)
{
    return key.mInstance != (int)gEmptyKey[0] || key.mType != (int)gEmptyKey[1] || key.mGroup != (int)gEmptyKey[2];
}
struct KeyNode {
    KeyNode* mpNext;
    KeyNode* mpPrev;
    Key      mKey;
};
struct KeyLinks {
    KeyNode* mpNext;
    KeyNode* mpPrev;
};
struct KeyList {                                                  // eastl::list of keys
    KeyLinks mLinks;
    int      mAllocator;
    __forceinline KeyList() : mLinks()
    {
        mLinks.mpNext = (KeyNode*)&mLinks;
        mLinks.mpPrev = (KeyNode*)&mLinks;
    }
    __forceinline ~KeyList()
    {
        KeyNode* node = mLinks.mpNext;
        while (node != (KeyNode*)&mLinks) {
            KeyNode* const gone = node;
            node = node->mpNext;
            operator delete[](gone);
        }
    }
    __forceinline void push_back(const Key& key)
    {
        KeyNode* const node = (KeyNode*)operator new[](sizeof(KeyNode), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        Key* const value = &node->mKey;
        if (value)
            *value = key;
        node->mpNext = (KeyNode*)&mLinks;
        node->mpPrev = mLinks.mpPrev;
        mLinks.mpPrev->mpNext = node;
        mLinks.mpPrev = node;
    }
};
__forceinline PlanetRecord* RecordOf(PlanetRecord* planet) { return *(PlanetRecord**)((char*)planet + 0x13c); }
typedef Key* (__thiscall* GetPlantKeyCall)(void* self, Key* key, int level, int kind, PlanetRecord* record);
}

// @ 0x00bbf2b0
// Brings the plants and animals of a planet up to date with how far it is terraformed.
void SimSelf::FUN_00bbf2b0(PlanetRecord* planet)
{
    using namespace EcoRefresh;
    if (!planet)
        planet = (PlanetRecord*)::SP::GetActivePlanet();
    PlanetRecord* const record = RecordOf(planet);
    const int reached = LevelOf(record);
    const bool closed = ((RecordOf(planet)->flags2c >> 11) & 1) != 0;
    for (int level = 3; level >= 1; --level) {
        if (level <= reached && HasLevel(level, record)) {
            int plants = 0;
            Key plant1, plant2, plant3;
            if (IsKey(*((GetPlantKeyCall)&fn_bbc870)(this, &plant1, level, 0x6d60a1cc, record)))
                ++plants;
            if (IsKey(*((GetPlantKeyCall)&fn_bbc870)(this, &plant2, level, 0x29c388a, record)))
                ++plants;
            if (IsKey(*((GetPlantKeyCall)&fn_bbc870)(this, &plant3, level, 0x3a8be428, record)))
                ++plants;
            KeyList animals;
            if (!closed && plants < 3) {
                const Key first = ((port_00bbc950::PlanetPanel*)this)->GetProfileKey(level, 1, (port_00bbc950::PlanetRecord*)record);
                if (IsKey(first))
                    animals.push_back(first);
                const Key second = ((port_00bbc950::PlanetPanel*)this)->GetProfileKey(level, 0, (port_00bbc950::PlanetRecord*)record);
                if (IsKey(second))
                    animals.push_back(second);
                const Key12_bbca30 third = ((TObj*)this)->FUN_00bbca30(level, record);
                if (IsKey((const Key&)third))
                    animals.push_back((const Key&)third);
                for (KeyNode* node = animals.mLinks.mpNext; node != (KeyNode*)&animals.mLinks; node = node->mpNext)
                    ((TObj*)this)->FUN_00bbcb10(&node->mKey, planet);
            }
        } else {
            ((TObj*)this)->FUN_00bbcb90(level, planet);
        }
    }
}

struct Val16_00bbf630 {
    float a, b, c, d;
    Val16_00bbf630() {}
    Val16_00bbf630(const Val16_00bbf630& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};
struct Pair20_00bbf630 {
    int key;
    Val16_00bbf630 val;
    Pair20_00bbf630(int k, const Val16_00bbf630& v) : key(k), val(v) {}
};
struct HashIter_00bbf630 {
    char* node;
    void* bucket;
};
struct InsertRes_00bbf630 {
    HashIter_00bbf630 first;
    bool second;
};
struct Tag_00bbf630 {};
struct SimHash_00bbf630 {
    uint32_t pad00;
    char**   mpBuckets;    // +0x04
    uint32_t mnBucket;     // +0x08
    uint32_t mUnknown0c;   // +0x0c

    HashIter_00bbf630  find(const int* key);                                   // 0x00a3b2c0
    InsertRes_00bbf630 insert(const Pair20_00bbf630& value, Tag_00bbf630 tag); // 0x00bbf070
};

// @ 0x00bbf630
int* SimHash::FUN_00bbf630(const int* key)
{
    SimHash_00bbf630* self = (SimHash_00bbf630*)this;
    char* node;
    {
        HashIter_00bbf630 it = self->find(key);
        node = it.node;
    }
    if (node == self->mpBuckets[self->mnBucket]) {
        InsertRes_00bbf630 res = self->insert(Pair20_00bbf630(*key, Val16_00bbf630()), Tag_00bbf630());
        return (int*)(res.first.node + 4);
    }
    return (int*)(node + 4);
}

struct Elem_bbf6c0 { char mData[4]; };
typedef bool (*Cmp_bbf6c0)(const Elem_bbf6c0&, const Elem_bbf6c0&);
__forceinline void FUN_00d53940(Elem_bbf6c0* first, Elem_bbf6c0* last, int kRecursionCount, Cmp_bbf6c0 compare); // 0x00d53940 eastl::quick_sort_impl
__forceinline void FUN_00b909f0(Elem_bbf6c0* first, Elem_bbf6c0* last, Cmp_bbf6c0 compare);   // 0x00b909f0 eastl::insertion_sort
__forceinline void FUN_00bbc760(Elem_bbf6c0* first, Elem_bbf6c0* last, Cmp_bbf6c0 compare);   // 0x00bbc760 eastl::insertion_sort_simple
template <typename Size>
inline Size Log2_bbf6c0(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}
// @ 0x00bbf6c0
void Sort_bbf6c0(Elem_bbf6c0* first, Elem_bbf6c0* last, Cmp_bbf6c0 compare)
{
    // eastl::sort
    if (first != last) {
        FUN_00d53940(first, last, 2 * Log2_bbf6c0(last - first), compare);
        if ((last - first) > 28) {
            FUN_00b909f0(first, first + 28, compare);
            FUN_00bbc760(first + 28, last, compare);
        }
        else
            FUN_00b909f0(first, last, compare);
    }
}

// @ 0x00bbf730
int SimSelf_s00bb_f630::FUN_00bbf730(const int* src, float f)
{
    ++gLastEntryId;
    int* p = mHash.FUN_00bbf630((const int*)&gLastEntryId);
    p[0] = src[0];
    p[1] = src[1];
    p[2] = src[2];
    *(float*)(p + 3) = f;
    mb3c = 1;
    return (int)gLastEntryId;
}

struct il2c_vc0_s00bbf860 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0168a488[];
extern "C" unsigned char g_0168a48c[];
extern "C" unsigned char g_0168a490[];
struct il2c_m1_00bbf860 {
    __forceinline int f_s00bbf860() {
        int t1003;
        int t1004;
        int t1013;
        t1003 = (int)(*(int*)((char*)this + 8));
        t1004 = (int)(*(int*)((char*)this + 4));
        il2c_fn_s00bbebb0 fn;
        fn.f = &FUN_01068400;
        (((il2c_vc_s00bbebb0*)this)->*fn.m)((node_01068400**)t1004, t1003);
        t1013 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
        return t1013;
    }
};
struct il2c_m2_00bbf860 {
    __forceinline void f_s00bbf860(int t1013) {
        int t1014;
        int t1020;
        t1014 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)t1014);
        t1020 = (int)((int)this + (int)4);
        *(int*)((char*)(t1020)) = (int)(t1020);
        *(int*)((char*)((int)this) + 8) = (int)(t1020);
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1013));
        *(int*)((char*)((int)this) + 20) = (int)(t1013);
    }
};
struct il2c_m3_00bbf860 {
    __forceinline int f_s00bbf860(int t1037) {
        int t1038;
        int t1039;
        t1038 = (int)(*(int*)((char*)this));
        if (t1037 != t1038) {
            do {
                t1039 = (int)(*(int*)((char*)(t1037)));
                ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)t1039);
                t1037 = (int)(t1037 + (int)4);
            } while (t1037 != t1038);
        }
        return t1037;
    }
};
struct il2c_m4_00bbf860 {
    __forceinline void f_s00bbf860() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            ((il2c_vc0_s00bbf860*)(t1054))->s1();
        }
    }
};
// @ 0x00bbf860
void SimSelf_s00bb_f630::FUN_00bbf860()
{
    if (mb44 != 0) {
        int t1013 = ((il2c_m1_00bbf860*)((int)((int)this + 28)))->f_s00bbf860();
        ((il2c_m2_00bbf860*)((int)((int)this + 72)))->f_s00bbf860(t1013);
        mb44 = (unsigned char)((unsigned char)t1013);
        int t1021 = (int)SP::GetActivePlanet();
        if (t1021 != t1013) {
            int t1025 = *(int*)((char*)t1021 + 316);
            if (t1025 == t1013) {
                t1025 = (int)SP::GetActivePlanetRecord();
            }
            int t1028 = (int)TerraDistClass((float)(*(float*)((char*)t1025 + 176)), (float)(*(float*)((char*)t1025 + 180)));
            int t1032 = 3;
            if (t1028 < t1032) {
                do {
                    ((TObj*)this)->FUN_00bbcb90((int)t1032, (PlanetRecord *)t1021);
                    t1032 = t1032 - 1;
                } while (t1032 > t1028);
            }
        }
        int t1037 = *(int*)((char*)this + 104);
        t1037 = ((il2c_m3_00bbf860*)((int)((int)this + 108)))->f_s00bbf860(t1037);
        int t27 = *(int*)((char*)this + 104);
        int t1048 = *(int*)((char*)this + 108);
        int t1049 = (int)CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1048, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1048, (EA::AutoRefCount<EA::COM::IUnknown32> *)t27);
        int t1052 = *(int*)((char*)this + 108);
        int t1053 = t1049;
        if ((unsigned int)t1049 < t1052) {
            do {
                ((il2c_m4_00bbf860*)t1053)->f_s00bbf860();
                t1053 = t1053 + 4;
            } while ((unsigned int)t1053 < t1052);
        }
        int t1062 = -((t1048 - t27) >> 2);
        int t1063 = t1062 + t1062;
        *(int*)((char*)this + 108) += (t1063 + t1063);
        m7c = (int)(*(int*)g_0168a488);
        m80 = (int)(*(int*)g_0168a48c);
        m84 = (int)(*(int*)g_0168a490);
        m88 = (int)(*(int*)g_0168a488);
        m8c = (int)(*(int*)g_0168a48c);
        m90 = (int)(*(int*)g_0168a490);
    }
}

// @ 0x00bbfa30
void insertion_sort(Elem12* first, Elem12* last, KeyIntern intern, AllocNode* cleanup)
{
    if (first != last) {
        for (Elem12* i = first + 1; i != last; ++i) {
            Elem12 value = *i;
            Elem12* j = i;
            if (j != first) {
                do {
                    Elem12* prev = j - 1;
                    int* kp = ((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)prev));
                    int* kv = ((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)&value));
                    if (*kv <= *kp)
                        break;
                    *j = *prev;
                    --j;
                } while (j != first);
            }
            *j = value;
        }
    }

    while (cleanup) {
        ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup->mpRoot)));
        AllocNode* next = cleanup->mpNext;
        operator delete[](cleanup);
        cleanup = next;
    }
}

// @ 0x00bbfb10
void insertion_sort_simple(Elem12* first, Elem12* last, KeyIntern intern, AllocNode* cleanup)
{
    // eastl::insertion_sort_simple (unguarded)
    for (Elem12* current = first; current != last; ++current) {
        Elem12* prev = current;
        Elem12* end = current;
        const Elem12 temp(*current);
        for (--prev; *(int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)&temp) > *(int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }

    while (cleanup) {
        ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup->mpRoot)));
        AllocNode* next = cleanup->mpNext;
        operator delete[](cleanup);
        cleanup = next;
    }
}

// @ 0x00bbfbf0
Elem12* median(Elem12* a, Elem12* b, Elem12* c, KeyIntern intern, AllocNode* cleanup)
{
    if (*((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)a)) > *((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)b))) {
        if (*((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)b)) > *((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)c))) {
            ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup)));
            return b;
        }
        if (*((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)a)) > *((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)c))) {
            ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup)));
            return c;
        }
        ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup)));
        return a;
    } else {
        if (*((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)a)) > *((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)c))) {
            ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup)));
            return a;
        }
        if (*((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)b)) > *((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)c))) {
            ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup)));
            return c;
        }
        ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup)));
        return b;
    }
}

struct C_009a9600 { void DoNukeSubtree(unsigned int n) { ((::WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)n); } };
struct C_0103de50 { __forceinline int FUN_0103de50(unsigned int); };

// @ 0x00bbfce0
extern "C" int __cdecl FUN_00bbfce0(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1052;
    int t1056;
    t1002 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    for (;;) {
        t1007 = (int)((int)&a24);
        t1008 = (int)((C_0103de50*)(t1007))->FUN_0103de50((unsigned int)(t1004));
        t1011 = (int)(t1008);
        t1012 = (int)((int)&a12);
        t1013 = (int)((int)&a24);
        t1014 = (int)((C_0103de50*)(t1013))->FUN_0103de50((unsigned int)(t1012));
        t1017 = (int)(*(int*)((char*)(t1011)));
        if (t1017 > (int)*(int*)((char*)(t1014))) {
            t1004 = (int)(t1004 + (int)12);
        } else {
            t1002 = (int)(t1002 - (int)12);
            t1018 = (int)((int)&a24);
            t1019 = (int)((C_0103de50*)(t1018))->FUN_0103de50((unsigned int)(t1002));
            t1022 = (int)((int)&a12);
            t1023 = (int)((int)&a24);
            t1024 = (int)(t1019);
            t1025 = (int)((C_0103de50*)(t1023))->FUN_0103de50((unsigned int)(t1022));
            t1028 = (int)(*(int*)((char*)(t1025)));
            if (t1028 > (int)*(int*)((char*)(t1024))) {
                do {
                    t1002 = (int)(t1002 - (int)12);
                    t1029 = (int)((int)&a24);
                    t1030 = (int)((C_0103de50*)(t1029))->FUN_0103de50((unsigned int)(t1002));
                    t1033 = (int)((int)&a12);
                    t1034 = (int)((int)&a24);
                    t1035 = (int)(t1030);
                    t1036 = (int)((C_0103de50*)(t1034))->FUN_0103de50((unsigned int)(t1033));
                    t1039 = (int)(*(int*)((char*)(t1036)));
                } while (t1039 > (int)*(int*)((char*)(t1035)));
            }
            if ((unsigned int)(t1004) >= (unsigned int)(t1002)) {
                break;
            }
            t1040 = (int)(*(int*)((char*)(t1002)));
            t1041 = (int)(*(int*)((char*)(t1004)));
            t1042 = (int)(*(int*)((char*)(t1004) + 4));
            t1043 = (int)(*(int*)((char*)(t1004) + 8));
            *(int*)((char*)(t1004)) = (int)(t1040);
            t1044 = (int)(*(int*)((char*)(t1002) + 4));
            *(int*)((char*)(t1004) + 4) = (int)(t1044);
            t1045 = (int)(*(int*)((char*)(t1002) + 8));
            *(int*)((char*)(t1004) + 8) = (int)(t1045);
            *(int*)((char*)(t1002)) = (int)(t1041);
            *(int*)((char*)(t1002) + 4) = (int)(t1042);
            *(int*)((char*)(t1002) + 8) = (int)(t1043);
            t1004 = (int)(t1004 + (int)12);
        }
    }
    t1046 = (int)((int)(a36));
    if (t1046 != (int)0) {
        do {
            t1047 = (int)(*(int*)((char*)(t1046)));
            t1048 = (int)((int)&a24);
            ((C_009a9600*)(t1048))->DoNukeSubtree((unsigned int)(t1047));
            t1052 = (int)(*(int*)((char*)(t1046) + 4));
            operator delete[]((void*)(t1046));
            t1046 = (int)(t1052);
        } while (t1052 != (int)0);
    }
    t1056 = (int)(t1004);
    return (int)(t1056);
}

// @ 0x00bbfdc0
void sift_down(Elem12* heap, int lo, int hi, Elem12 value, KeyIntern intern, AllocNode* cleanup)
{
    int i = hi;
    int parent = (i - 1) >> 1;
    while (i > lo) {
        Elem12* p = heap + parent;
        if (*((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)p)) <= *((int*)((::RBTree*)&intern)->FUN_0103de50((unsigned int*)&value)))
            break;
        heap[i] = *p;
        i = parent;
        parent = (i - 1) >> 1;
    }
    heap[i] = value;

    while (cleanup) {
        ((WorldMapStorage*)&intern)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)cleanup->mpRoot)));
        AllocNode* next = cleanup->mpNext;
        operator delete[](cleanup);
        cleanup = next;
    }
}

// @ 0x00bbfe80
void SimSelf_s00bb_f630::FUN_00bbfe80()
{
    if (GetUniverseContext() == 0 || GetUniverseContext() == -1)
        FUN_00bbf860();
    m40 = -1;
}

// @ 0x00bbfeb0
void FUN_00bbfeb0(void* planet)
{    SP::cGameNounManager* nm = SP::NounManager();
    void*** p = &((GameDataVector*)nm->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ae5ea0, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500, 0x403df5c))->mpBegin;
    int n = (int)(p[1] - p[0]);

    for (int i = 0; i < n; ++i) {
        Entry* raw = (Entry*)operator new[](8, (char const*)("Simulator/cCommodityNodeData"), 0, 0, 0, 0);
        Entry* node;
        if (raw != 0) {
            void** arr = *p;
            node = (Entry*)((cCommunity_s00bf_d9f0*)raw)->FillPair((char*)arr[i]);
        } else {
            node = 0;
        }
        ((::Entry_s00bf_e220*)(*p)[i])->FUN_00bfe220((int)(node));
        ((::PlanetCls*)planet)->FUN_00c72dd0((int)(node));
    }}

// @ 0x00bbff40
void FUN_00bbff40(void* planet)
{
    SP::cGameNounManager* nm = SP::NounManager();
    void*** p = &((GameDataVector*)nm->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ae5ea0, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500, 0x403df5c))->mpBegin;

    OtherVec* other = ((OtherVec*)((::PlanetRecord_s00c7_1020*)planet)->FUN_00c71020());
    int n = (int)(other->mpEnd - other->mpBegin);
    int m = (int)(p[1] - p[0]);
    if (n != m)
        return;

    for (int i = 0; i < n; ++i) {
        Entry*    c = (Entry*)p[0][i];
        OtherRec* o = other->mpBegin[i];
        ((::Entry_s00bf_e220*)c)->FUN_00bfe220((int)(o));
        c->v48(o->mpNoun);
        if (o->mState > 0) {
            if (c->m1ec <= 3)
                ((::CommodityNode*)c)->FUN_00bff6e0((int)(c->v4c()));
        } else {
            ((cCommunity_s00bf_d9f0*)c)->SetState(o->mState);
        }
    }
}

// ---- definitions elsewhere in src/game that the stand-ins above forward to (part 2)
struct StackWord { int value; };   // one stack argument of a __fastcall symbol called as a member
namespace mig_s00b90480 { void FUN_00b909f0(int*, int*, char (*)(int, int)); }
extern "C" void Shuffle4(void** first, void** last, EA::Random::RandomLinearCongruential* rng) throw(...);
extern "C" int __fastcall FUN_00bb1340(char* self, int edx_unused, int a4);
namespace ba5650 { void FUN_00ba61b0(int, int*); }
void __stdcall FUN_00ba7100(float* pos, int* outx, int* outy);
struct StarVec { void FUN_00babb70(void* pPos, unsigned int n, const void* pValue); };
struct Manager_s00ba_be70 { void* FUN_00bac7d0(); void FUN_00bac150(); void FUN_00bac3a0(); void FUN_00bac620(int nType); };
class cCivilization;
struct CivCounterMap { unsigned int& GetCounter(cCivilization* const& pKey); };
namespace migrated_bae6f0 { struct cEmpire_s00baf0b0; struct C_00baf0b0 { cEmpire_s00baf0b0* CreateEmpire(unsigned int arg); }; }
namespace migrated_baf630 { struct C_00baf630 { void FUN_00baf630(int param_2, void* param_3); }; }
struct MC_s00bb_9b80 { void* f_00bb9b80(); };
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);
struct RefVec;
RefObj** __fastcall FUN_00bf3420(RefVec* v, int dummy, RefObj** pos);
struct cRewardTierOwner;
struct cEmpire { int FUN_00c308e0(cRewardTierOwner* p); void FUN_00c30c10(cRewardTierOwner* p); };
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(cEmpire* self) throw(...);
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...);
__forceinline void FUN_00b909f0(Elem_bbf6c0* first, Elem_bbf6c0* last, Cmp_bbf6c0 compare) { ::mig_s00b90480::FUN_00b909f0((int*)first, (int*)last, (char (*)(int, int))compare); }
namespace n00bb1bd0 { __forceinline int __cdecl FUN_00b96130(void* a, void* b, void* rng) { ::Shuffle4((void**)a, (void**)b, (::EA::Random::RandomLinearCongruential*)rng); return 0; } }
namespace n00bb5d80_b { __forceinline void __cdecl FUN_00b96130(void* a, void* b, void* rnd) { ::Shuffle4((void**)a, (void**)b, (::EA::Random::RandomLinearCongruential*)rnd); } }
namespace n00bb1bd0 { __forceinline void __cdecl FUN_00ba61b0(int a, void* b) { ::ba5650::FUN_00ba61b0(a, (int*)b); } }
namespace n00bb2a50 { namespace Simulator { __forceinline void cStarManager::AddPlanet(cPlanetRecord_s00bb2a50* pPlanet, cStarRecord* pStar, cPlanetRecord_s00bb2a50* pParent) { ((::ba5650::cStarManager*)this)->::ba5650::cStarManager::InitTerraforming((int)pPlanet, (int)pStar, (int)pParent); } } }
namespace n00bb1bd0 { __forceinline void SM::FUN_00ba64a0(void* a, void* b, int c) { ((::ba5650::cStarManager*)this)->::ba5650::cStarManager::InitTerraforming((int)a, (int)b, (int)c); } }
namespace n00bb0ca0 { __forceinline void __stdcall FUN_00ba7100(float* pos, int* outx, int* outy) { ::FUN_00ba7100(pos, outx, outy); } }
namespace n00bb5b70 { __forceinline void NodeVec_s00bb_5b70::push_slow(NodePtr_s00bb_5b70* pos, NodePtr_s00bb_5b70 const& v) { ((::V_00bab900*)this)->f((::IP_00bab900*)pos, *(const ::IP_00bab900*)&v); } }
namespace n00bb0ca0 { __forceinline void PtrVec_bb14a0::Grow(void* pos, int n, void* value) { ((::StarVec*)this)->FUN_00babb70(pos, n, value); } }
namespace n00bb3750 { __forceinline cStarRecord* StarMgr::FUN_00bac7d0() { return (cStarRecord*)((::Manager_s00ba_be70*)this)->FUN_00bac7d0(); } }
namespace n00bb3750 { __forceinline u32& RBTree::GetCounter(const u32* key) { return (u32&)((::CivCounterMap*)this)->GetCounter(*(::cCivilization* const*)key); } }
namespace n00bb0ca0 { __forceinline void* StarMgr::FUN_00baf0b0(int avatarId) { return ((::migrated_bae6f0::C_00baf0b0*)this)->CreateEmpire(avatarId); } }
namespace n00bb1bd0 { __forceinline void SM::FUN_00baf630(int a, int b) { ((::migrated_baf630::C_00baf630*)this)->FUN_00baf630(a, (void*)b); } }
namespace n00bb0ca0 { __forceinline void StarMgr::FUN_00baf630(int avatarId, void* mgr) { ((::migrated_baf630::C_00baf630*)this)->FUN_00baf630(avatarId, mgr); } }
namespace n00bb1bd0 { __forceinline int SM::FUN_00bb1340(int item) { StackWord a = { item }; return ((int (__fastcall*)(void*, StackWord))&::FUN_00bb1340)(this, a); } }
namespace n00bb3750 { __forceinline Empire_s00bb3750* StarMgr::FUN_00bb1340(void* p) { StackWord a = { (int)p }; return ((Empire_s00bb3750* (__fastcall*)(void*, StackWord))&::FUN_00bb1340)(this, a); } }
namespace n00bb5d80 { __forceinline void VecRows::FUN_00bb1bd0(void* end, uint n, VecRows& tmp) { ((::n00bb1bd0::E20Vec*)this)->FUN_00bb1bd0((::n00bb1bd0::E20*)end, n, (::n00bb1bd0::E20*)&tmp); } }
namespace n00bb5d80_b { __forceinline char cStarManager::FUN_00bb2330(cStarRecord* rec, int v) { return ((::n00bb1bd0::SM*)this)->FUN_00bb2330(rec, (char)v); } }
namespace n00bb4100 { namespace SP { __forceinline void* cStarManager::FUN_00bb3800(int v) { return (void*)((::n00bb3750::StarMgr*)this)->FUN_00bb3800((char)v); } } }
namespace n00bb5d80_b { __forceinline cStarRecord* cStarManager::FUN_00bb3800(int v) { return (cStarRecord*)((::n00bb3750::StarMgr*)this)->FUN_00bb3800((char)v); } }
namespace n00bb5d80_b { __forceinline void cStarManager::FUN_00bb4ba0() { ((::n00bb4ba0::cStarManager*)this)->FUN_00bb4ba0(); } }
namespace n00bb4f30 { namespace port_00bb5640 { __forceinline void StarManager::UpdateItems() { ((::n00bb4ba0::cStarManager*)this)->FUN_00bb4ba0(); } } }
namespace n00bb59b0 { __forceinline void cStarManager::FUN_00bb5930(cPlanetRecord_s00bb59b0* rec, int flag) { ((::n00bb4f30::cStarManager*)this)->UpdateStarItem((::n00bb4f30::cStarItem*)rec, (void*)flag); } }
namespace n00bb5d80 { __forceinline void cStarManager::FUN_00bb59b0(void* a, int b) { ((::n00bb59b0::cStarManager*)this)->GetOrActivatePlanet((::n00bb59b0::cPlanetRecord_s00bb59b0*)a, (::n00bb59b0::cPlanet**)b); } }
namespace n00bb6a30 { __forceinline void StarSystem::GetOrActivatePlanet(uint32_t id, PlanetObj** out) { ((::n00bb59b0::cStarManager*)this)->GetOrActivatePlanet((::n00bb59b0::cPlanetRecord_s00bb59b0*)id, (::n00bb59b0::cPlanet**)out); } }
namespace n00bb6a30 { __forceinline void VecRows::resize(uint32_t n) { ((::n00bb5d80::VecRows*)this)->resize(n); } }
namespace n00bb1bd0 { __forceinline void StarRec::FUN_00bb9ad0(int v) { ((::cSim_s00bb_9ad0*)this)->FUN_00bb9ad0(v); } }
namespace n00bb4100 { namespace SP { __forceinline void cSPGameDataUFO_s00bb4100::FUN_00bb9ad0(void* p) { ((::cSim_s00bb_9ad0*)this)->FUN_00bb9ad0((int)p); } } }
namespace n00bb5d80_b { __forceinline void cStarRecord::FUN_00bb9ad0(int v) { ((::cSim_s00bb_9ad0*)this)->FUN_00bb9ad0(v); } }
namespace n00bb2a50 { namespace Simulator { __forceinline void cStarRecord::sub_bb9ad0(int v) { ((::cSim_s00bb_9ad0*)this)->FUN_00bb9ad0(v); } } }
namespace n00bb1bd0 { __forceinline char StarRec::FUN_00bb9af0(int v) { return ((::cStarRecord_s00bb_9af0*)this)->TestFlag(v); } }
namespace n00bb5d80_b { __forceinline char cStarRecord::FUN_00bb9af0(int v) { return ((::cStarRecord_s00bb_9af0*)this)->TestFlag(v); } }
namespace n00bb1bd0 { __forceinline void StarRec::FUN_00bb9b00(int a, int b) { ((::n00bb9950::cStarRecord*)this)->SetFlags(a, b != 0); } }
namespace n00bb4ba0 { __forceinline void cSPGameDataUFO_s00bb4ba0::FUN_00bb9b00(int a, int b) { ((::n00bb9950::cStarRecord*)this)->SetFlags(a, b != 0); } }
namespace n00bb5d80_b { __forceinline void cStarRecord::FUN_00bb9b00(uint mask, int on) { ((::n00bb9950::cStarRecord*)this)->SetFlags(mask, on != 0); } }
namespace n00bb80f0 { __forceinline void cStarRecord_s00bb80f0::SetFlag(int flag, bool value) { ((::n00bb9950::cStarRecord*)this)->SetFlags(flag, value); } }
namespace n00bb4ba0 { __forceinline void cSPGameDataUFO_s00bb4ba0::FUN_00bb9b80() { ((::MC_s00bb_9b80*)this)->f_00bb9b80(); } }
namespace n00bb1bd0 { __forceinline void StarRec::FUN_00bb9b90(void* p) { ((::MC_s00bb_9b90*)this)->f_00bb9b90(*(const ::V3_*)p); } }
namespace n00bb2a50 { namespace Simulator { __forceinline void cStarRecord::sub_bb9b90(const ResourceKey& key) { ((::MC_s00bb_9b90*)this)->f_00bb9b90(*(const ::V3_*)&key); } } }
namespace n00bb0ca0 { __forceinline void* Item::FUN_00bba500() { return ((::n00bb9950::cStarRecord*)this)->GetCitizenSpecies(); } }
namespace n00bb1340 { __forceinline int C_00bba500::FUN_00bba500() { return (int)((::n00bb9950::cStarRecord*)this)->GetCitizenSpecies(); } }
namespace n00bb4100 { namespace SP { __forceinline void cSPGameDataUFO_s00bb4100::FUN_00bba500() { ((::n00bb9950::cStarRecord*)this)->GetCitizenSpecies(); } } }
namespace n00bbaa80 { __forceinline void StarRecordState::CachePlanetRecords() { ((::n00bb9950::port_00bba640::ModelSet*)this)->LoadModels(); } }
namespace n00bb9950 { __forceinline void cStarRecord::CachePlanetRecords() { ((::n00bb9950::port_00bba640::ModelSet*)this)->LoadModels(); } }
namespace n00bb1bd0 { __forceinline int* StarRec::FUN_00bba790() { return (int*)((int (__fastcall*)(char*))&::FUN_00bba790)((char*)this); } }
namespace n00bb4f30 { __forceinline cStarItemList* cStarItem::GetItems() { return (cStarItemList*)((int (__fastcall*)(char*))&::FUN_00bba790)((char*)this); } }
namespace n00bb1bd0 { __forceinline int StarRec::FUN_00bbaa60(int v) { return (int)((::n00bb9950::cStarRecord*)this)->GetPlanetRecord(v); } }
namespace n00bb59b0 { __forceinline cPlanetRecord_s00bb59b0* cPlanetSlot::FUN_00bbaa60(unsigned int kind) { return (cPlanetRecord_s00bb59b0*)((::n00bb9950::cStarRecord*)this)->GetPlanetRecord(kind); } }
namespace n00bb5d80 { __forceinline void* cStarRecord::FUN_00bbaa60(int v) { return ((::n00bb9950::cStarRecord*)this)->GetPlanetRecord(v); } }
namespace n00bb5b70 { __forceinline void* Src_s00bb_5b70::GetEntry(int i) { return ((::n00bb9950::cStarRecord*)this)->GetPlanetRecord(i); } }
namespace n00bb6a30 { __forceinline uint32_t PlanetObj::GetId(int a) { return (uint32_t)((::n00bb9950::cStarRecord*)this)->GetPlanetRecord(a); } }
namespace n00bb57b0 { __forceinline Member* Group_s00bb57b0::GetMember(int i) { return (Member*)((::n00bb9950::cStarRecord*)this)->GetPlanetRecord(i); } }
__forceinline void n00bb1bd0::C_00bbac80_s00bb28c0::FUN_00bbac80(unsigned int id, unsigned int update) { ((::n00bbaa80::StarRecordState*)this)->SetStarterWorldID(id, update != 0); }
namespace n00bb1bd0 { __forceinline void SM::FUN_00bbac80(int a, int b) { ((::n00bbaa80::StarRecordState*)this)->SetStarterWorldID(a, b != 0); } }
namespace n00bb5d80_b { __forceinline void cStarRecord::FUN_00bbac80(cStarRecord* pStar, int v) { ((::n00bbaa80::StarRecordState*)this)->SetStarterWorldID((unsigned)pStar, v != 0); } }
namespace n00bb2a50 { namespace Simulator { __forceinline void cStarRecord::sub_bbac80(int a, int b) { ((::n00bbaa80::StarRecordState*)this)->SetStarterWorldID(a, b != 0); } } }
__forceinline bool StarGridSlotCmp1(void* self, unsigned slot, int* a, int* b) { return ::n00bbaa80::StarGridSlotCmp1(self, slot, a, b); }
__forceinline void StarIndex_Remove(void* self, int* a, int* b) { ::n00bbaa80::StarIndex_Remove(self, a, b); }
__forceinline void StarGridSiftDownEq1(void* self, int slot, int index, char doCmp) { ::n00bbaa80::StarGridSiftDownEq1((uint32_t*)self, slot, index, doCmp); }
__forceinline void StarGridSiftUpEq0(void* self, int slot, int index, char doCmp) { ::n00bbaa80::StarGridSiftUpEq0((uint32_t*)self, slot, index, doCmp); }
__forceinline void StarGridResolveEq0(void* self, int slot, int index, char doCmp) { ::n00bbaa80::StarGridResolveEq0((uint32_t*)self, slot, index, doCmp); }
__forceinline void FUN_00bbc760(Elem_bbf6c0* first, Elem_bbf6c0* last, Cmp_bbf6c0 compare) { ::RecordInsertionSort((void**)first, (void**)last, (bool (__cdecl*)(void*, void*))compare); }
__forceinline void SimSelf_s00bb_f630::FUN_00bbcb90(int tier, void* planet) { ((::TObj*)this)->FUN_00bbcb90(tier, (::PlanetRecord*)planet); }
namespace n00bb4ba0 { __forceinline void UFOList::erase(cSPGameDataUFO_s00bb4ba0** it) { StackWord a = { (int)it }; ((void (__fastcall*)(void*, StackWord))&::FUN_00bf3420)(this, a); } }
namespace n00bb1340 { __forceinline int C_00c308b0::FUN_00c308b0() { return ::cEmpireIsPlayerCurrentStar((::cEmpire*)this); } }
namespace n00bb0ca0 { __forceinline char Empire_s00bb0ca0::FUN_00c308b0() { return ::cEmpireIsPlayerCurrentStar((::cEmpire*)this); } }
__forceinline void Empire_bbe740::FUN_00c308e0(uint32_t a) { ((::cEmpire*)this)->FUN_00c308e0((::cRewardTierOwner*)a); }
namespace n00bb1340 { __forceinline void C_00c30c10::FUN_00c30c10(unsigned int a) { ((::cEmpire*)this)->FUN_00c30c10((::cRewardTierOwner*)a); } }
namespace n00bb0ca0 { __forceinline void Empire_s00bb0ca0::FUN_00c30c10(void* item) { ((::cEmpire*)this)->FUN_00c30c10((::cRewardTierOwner*)item); } }
__forceinline int AvatarObj::fn_c30c60() { return ::cEmpireFUN_00c30c60((::cEmpire*)this); }
namespace n00bb4ba0 { __forceinline cSPGameDataUFO_s00bb4ba0* __fastcall FUN_00c30c60(void* empire) { return (cSPGameDataUFO_s00bb4ba0*)::cEmpireFUN_00c30c60((::cEmpire*)empire); } }

// ---- definitions elsewhere in src/game that the stand-ins above forward to (part 3)
void __fastcall FUN_00c31a60(void*, void*, int);
namespace SP {
struct cEmpire_s00c3_2980 { void SetSpecies(void* species); };
struct SolarSystem { void InitBinarySystem(::n00bb9950::String16* name); };
class ViewCity { public: void ReduceSize(int size, void* arg); };
extern "C" void* PlanetGenerator() throw(...);
unsigned int GetPlayerEmpireID();
unsigned int GetActiveStarID();
extern "C" void* GetSpaceEconomyTuning() throw(...);
}
struct EVec { void Insert_33da0(void* position, unsigned int n, void* value); };
struct FF359A0 { void Setup(void* star, unsigned char flag); };
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };
extern "C" float __fastcall FUN_00c71d30(char* self, int edx_unused);
struct CPlanet { void FUN_00c71da0(float f); };
struct cEntry20;
template <class T> class cVector_s00c7_7380 { public: void Reserve(unsigned int count); };
bool __stdcall AdvanceIndex(void* p);
struct Obj48_s00c8_aa60 { void sub_b6d0(void* param); };
struct Noun_s00c8_7040 { int GetItemInstanceID(); };
extern "C" bool __cdecl FUN_00c8b450(int a);
bool __cdecl c8b520(int k);
struct S_00c8b770 { int Get(); };
struct cStar;
void SP_GenerateNewStarName(cStar* star);
struct cSim;
extern "C" void FUN_00c8c2a0(cSim* sim) throw(...);
struct Node00d0c930;
struct Tree00d0c930 { void Erase(Node00d0c930* n); };
void introsort(void** first, void** last, int depth, char (__cdecl* pred)(int, int));
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(const P& v); };
typedef EA::AutoRefCount<EA::Trace::ILogReporter> LogRef;
typedef eastl::vector<LogRef, eastl::sp_vector_allocator> LogRefVector;
extern "C" int FUN_01021240() throw(...);
long double FUN_010434c0(float* a, float* b);
struct node_01068400;
void __stdcall FUN_01068400(node_01068400** p, unsigned int n);
namespace n00bb0ca0 { __forceinline void Empire_s00bb0ca0::FUN_00c31a60(void* x) { StackWord a = { (int)x }; ((void (__fastcall*)(void*, StackWord))&::FUN_00c31a60)(this, a); } }
namespace n00bb1340 { __forceinline void C_00c31a60::FUN_00c31a60(unsigned int x) { StackWord a = { (int)x }; ((void (__fastcall*)(void*, StackWord))&::FUN_00c31a60)(this, a); } }
namespace n00bb1340 { __forceinline void C_00c33690::FUN_00c33690(unsigned int x) { ((::SP::cEmpire_s00c3_2980*)this)->SetSpecies((void*)x); } }
namespace n00bb0ca0 { __forceinline void Empire_s00bb0ca0::SetSpecies(void* x) { ((::SP::cEmpire_s00c3_2980*)this)->SetSpecies(x); } }
namespace n00bb3750 { __forceinline void IntVec6::Insert(int* position, int n, int* value) { ((::EVec*)this)->Insert_33da0(position, n, value); } }
namespace n00bb3750 { __forceinline void IntVec7::Insert(int* position, int n, int* value) { ((::EVec*)this)->Insert_33da0(position, n, value); } }
namespace n00bb5d80_b { __forceinline void TeardownEmpire::FUN_00c34140() { ((::SP::cEmpire_s00c3_3ab0*)this)->Reset_34140(); } }
namespace n00bb0ca0 { __forceinline void Empire_s00bb0ca0::AddStar(void* item) { ((::SP::cEmpire_s00c3_3ab0*)this)->AddStar(item); } }
namespace n00bb3750 { __forceinline void Empire_s00bb3750::AddStar(void* p) { ((::SP::cEmpire_s00c3_3ab0*)this)->AddStar(p); } }
namespace n00bb1340 { __forceinline void C_00c341a0::FUN_00c341a0(unsigned int x) { ((::SP::cEmpire_s00c3_3ab0*)this)->AddStar((void*)x); } }
namespace n00bb1bd0 { __forceinline void Empire_s00bb1bd0::FUN_00c341a0(int item) { ((::SP::cEmpire_s00c3_3ab0*)this)->AddStar((void*)item); } }
namespace n00bb1340 { __forceinline void C_00c359a0::FUN_00c359a0(unsigned int a, unsigned int b) { ((::FF359A0*)this)->Setup((void*)a, (unsigned char)b); } }
namespace n00bb0ca0 { __forceinline void Empire_s00bb0ca0::FUN_00c359a0(int a, int b) { ((::FF359A0*)this)->Setup((void*)a, (unsigned char)b); } }
__forceinline int PlanetRec_bbe740::FUN_00c70e00() { return ((::cPlanet_s00c8_30f0*)this)->GetTechLevel(); }
__forceinline float PlanetRecord::GetField64() { return ((float (__fastcall*)(void*))&::FUN_00c71d30)(this); }
__forceinline void PlanetRecord::SetField64(float v) { ((::CPlanet*)this)->FUN_00c71da0(v); }
__forceinline void PlanetRec_bbe740::GetCities(CityVec_bbe740* out) { ((::PlanetCls*)this)->FUN_00c73520((void**)out); }
__forceinline void* TObj::F_c745d0(int a, void* k) { ((::PlanetCls*)this)->FUN_00c745d0((char)a, k); return 0; }
namespace n00bb5d80 { __forceinline void RowVec14::FUN_00c77a00(uint n) { ((::cVector_s00c7_7380<cEntry20>*)this)->Reserve(n); } }
__forceinline void SurfaceObj::next(void* out) { StackWord a = { (int)out }; ((void (__fastcall*)(void*, StackWord))&::AdvanceIndex)(this, a); }
namespace n00bb3750 { __forceinline void cStarRecord::FUN_00c8b6d0(void* p) { ((::Obj48_s00c8_aa60*)this)->sub_b6d0(p); } }
namespace n00bb9950 { __forceinline void SolarSystem::InitBinarySystem(const String16* name) { ((::SP::SolarSystem*)this)->InitBinarySystem((String16*)name); } }
namespace n00bb1340 { __forceinline int C_00c87040::FUN_00c87040() { return ((::Noun_s00c8_7040*)this)->GetItemInstanceID(); } }
namespace n00bb9950 { __forceinline uint32_t InventoryItem::GetItemInstanceID() { return ((::Noun_s00c8_7040*)this)->GetItemInstanceID(); } }
namespace n00bb0ca0 { __forceinline unsigned Item::GetItemInstanceID() { return ((::Noun_s00c8_7040*)this)->GetItemInstanceID(); } }
namespace n00bb1bd0 { __forceinline bool __cdecl FUN_00c8b450(int x) { return ::FUN_00c8b450(x); } }
namespace n00bb4100 { __forceinline bool FUN_00c8b520(int k) { return ::c8b520(k); } }
namespace n00bb5d80_b { __forceinline char FUN_00c8b520(int k) { return ::c8b520(k); } }
namespace n00bb9950 { __forceinline bool FUN_00c8b520(int32_t k) { return ::c8b520(k); } }
namespace n00bb9950 { __forceinline void* cStarRecord::GetSolarSystem() { return (void*)((::S_00c8b770*)this)->Get(); } }
namespace n00bb9950 { __forceinline void SP_GenerateNewStarName(void* p) { ::SP_GenerateNewStarName((::cStar*)p); } }
namespace n00bb4f30 { namespace port_00bb5640 { __forceinline void __cdecl UpdateStar(Star* pStar) { ::FUN_00c8c2a0((::cSim*)pStar); } } }
namespace n00bb6a30 { __forceinline void GlobalTree::Dtor(void* n) { ((::Tree00d0c930*)this)->Erase((::Node00d0c930*)n); } }
namespace n00bb5d80_b { __forceinline void TeardownTree::FUN_00d0c930(void* n) { ((::Tree00d0c930*)this)->Erase((::Node00d0c930*)n); } }
__forceinline void FUN_00d53940(Elem_bbf6c0* first, Elem_bbf6c0* last, int depth, Cmp_bbf6c0 compare) { ::introsort((void**)first, (void**)last, depth, (char (*)(int, int))compare); }
namespace n00bb4f30 { namespace port_00bb5640 { __forceinline void StarVector::push_back(const StarPtr& v) { ((::W00e1c7f0*)this)->FUN_00e1c7f0(*(const ::P*)&v); } } }
namespace n00bb0ca0 { __forceinline void EAVec::Erase(void* a, void* b) { ((LogRefVector*)this)->erase((LogRef*)a, (LogRef*)b); } }
namespace n00bb0ca0 { __forceinline void PtrVec_bb14a0::Erase(void* a, void* b) { ((LogRefVector*)this)->erase((LogRef*)a, (LogRef*)b); } }
namespace n00bb9950 { __forceinline void Vec::Erase(void* a, void* b) { ((LogRefVector*)this)->erase((LogRef*)a, (LogRef*)b); } }
namespace n00bb5d80_b { __forceinline void* TeardownVec15::FUN_00e25bd0(void* a, void* b) { return ((LogRefVector*)this)->erase((LogRef*)a, (LogRef*)b); } }
namespace n00bb9950 { namespace port_00bba640 { __forceinline ModelPtr* ModelPtrVector::erase(ModelPtr* a, ModelPtr* b) { return (ModelPtr*)((LogRefVector*)this)->erase((LogRef*)a, (LogRef*)b); } } }
namespace n00bb6a30 { __forceinline void PtrVec::erase(void* a, void* b) { ((LogRefVector*)this)->erase((LogRef*)a, (LogRef*)b); } }
namespace n00bb0ca0 { __forceinline void __cdecl FUN_00f47380(void* p) { ::operator delete[](p); } }
namespace n00bb1bd0 { __forceinline void __cdecl FUN_00f47380(void* p) { ::operator delete[](p); } }
namespace n00bb3750 { __forceinline void __cdecl FUN_00f47380(void* p) { ::operator delete[](p); } }
namespace n00bb5d80_b { __forceinline void __cdecl FUN_00f47380(void* p) { ::operator delete[](p); } }
namespace n00bb6a30 { __forceinline void __cdecl OpDelete(void* p) { ::operator delete[](p); } }
namespace n00bbaa80 { __forceinline void __cdecl operator_delete(void* p) { ::operator delete[](p); } }
namespace n00bb5d80_b { __forceinline void* EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d) { return ::operator new[](size, name, a, b, (const char*)c, d); } }
namespace n00bbaa80 { __forceinline void* EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d) { return ::operator new[](size, name, a, b, (const char*)c, d); } }
namespace n00bb5d80_b { __forceinline void* FUN_00f48a80() { return ::SP::PlanetGenerator(); } }
namespace n00bb2a50 { namespace Simulator { __forceinline IPlanetRegistry* GetPlanetRegistry() { return (IPlanetRegistry*)::SP::PlanetGenerator(); } } }
__forceinline void ViewCity::ClampBuildings(int a, void* b) { ((::SP::ViewCity*)this)->ReduceSize(a, b); }
namespace n00bb1bd0 { __forceinline InsertE20& InsertE20::operator=(const InsertE20& o) { return *(InsertE20*)((::VecAutoRef*)this)->assign(*(const ::VecAutoRef*)&o); } }
namespace n00bb9950 { __forceinline void* FUN_01021090() { return (void*)::SP::GetPlayerEmpireID(); } }
namespace n00bb9950 { __forceinline void* FUN_01021230() { return (void*)::SP::GetActiveStarID(); } }
namespace n00bb9950 { __forceinline void* FUN_01021240() { return (void*)::FUN_01021240(); } }
namespace n00bb0ca0 { __forceinline void* __cdecl FUN_0102f810() { return ::SP::GetSpaceEconomyTuning(); } }
__forceinline int C_0103de50::FUN_0103de50(unsigned int a) { return (int)((::RBTree*)this)->FUN_0103de50((unsigned int*)a); }
namespace n00bb0ca0 { __forceinline float __cdecl FUN_010434c0(void* a, void* b) { return (float)::FUN_010434c0((float*)a, (float*)b); } }
__forceinline void SimHash::deallocate(unsigned int a, unsigned int b) { StackWord x = { (int)a }, y = { (int)b }; ((void (__fastcall*)(void*, StackWord, StackWord))&::FUN_01068400)(this, x, y); }
__forceinline void ViewHash1c::release(void* a, void* b) { StackWord x = { (int)a }, y = { (int)b }; ((void (__fastcall*)(void*, StackWord, StackWord))&::FUN_01068400)(this, x, y); }
namespace n00bb0ca0 { __forceinline void* __cdecl FUN_00f473a0(unsigned int size, const char* name, int a, int b, const char* file, int line) { return ::operator new[](size, name, a, b, file, line); } }
namespace n00bb1bd0 { __forceinline void* __cdecl FUN_00f473a0(unsigned int size, const char* name, int a, int b, const char* file, int line) { return ::operator new[](size, name, a, b, file, line); } }

// ---- definitions elsewhere in src/game that the stand-ins above forward to (part 3)
struct AutoRefVector { void Resize4F(unsigned int n); };
namespace SP { void* GetMissionManager(); namespace Audio { struct SoundVector { void VectorInsert(unsigned int* pos, const unsigned int* value); }; } }
namespace SP { class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* dir) const; }; }
void* CommitJob(const wchar_t* path);
void JobCommitFile(const wchar_t* a, const wchar_t* b);
namespace s00b25c30 { class cSPUITimeline { public: void FUN_00b26790(); }; }
int __stdcall FUN_00b7d4f0(int* p);
struct IPlanet_s00b7daf0;
struct cPlanetRegistry_s00b7daf0 { void FUN_00b7daf0(IPlanet_s00b7daf0* planet); };
struct GameObj;
namespace ba6750 { bool FUN_00ba6bb0(float* pos, ::GameObj* obj, unsigned int* crit, float* out); }
int __stdcall FUN_00ba6e80(int* vec, void* civ, float threshold, int maxGroups);
namespace port_00ba7320 { int FUN_00ba7320(int* v); }
struct cIntVectorElement;
void ConstructIntVectorRange(cIntVectorElement* pDest, uint32_t nCount, const cIntVectorElement* pSource);
namespace migrated_bad7a0 { struct WStringVector_s00bad7a0 { void Reserve(uint32_t nCount); }; }
namespace migrated_bae6f0 {
struct CreateItem_baf130; struct CreateState_baf130; struct InvObj_baf130;
struct CreateTool_baf130 { void* Create(CreateItem_baf130* item, CreateState_baf130* st, InvObj_baf130* opt); };
}
namespace migrated_baf630 { struct Obj880_s00baf880 { void FUN_00baf880(); }; }
class cStarManager { public: void EraseFeedback(void* pEvent); void Reset(); void UpdateItem(void* pItem, void* pConfig); };
namespace n00bb2a50 { namespace Simulator { __forceinline void cStarManager::AddSpecItem(cPlanetRecord_s00bb2a50* pPlanet, const PlanetSpec* pSpec) { ((::cStarManager*)this)->UpdateItem(pPlanet, (void*)pSpec); } } }
struct PlanetRecord;
int __stdcall FUN_00bbce40(PlanetRecord* pRecord);

namespace n00bb0ca0 {
__forceinline void FloatVec::Resize(int n) { ((::AutoRefVector*)this)->Resize4F(n); }
__forceinline bool __cdecl FUN_00ba6bb0(void* a, void* b, void* c, void* d) { return ::ba6750::FUN_00ba6bb0((float*)a, (::GameObj*)b, (unsigned int*)c, (float*)d); }
__forceinline int __stdcall FUN_00ba6e80(int* vec, void* civ, float thr, int maxGroups) { return ::FUN_00ba6e80(vec, civ, thr, maxGroups); }
__forceinline void String16Vector::FUN_00bae000(u32 n) { ((::migrated_bad7a0::WStringVector_s00bad7a0*)this)->Reserve(n); }
}
namespace n00bb1bd0 {
__forceinline void* SM::FUN_00bb0e90(void* pos, void* crit) { return (void*)((::n00bb0ca0::StarGrid*)this)->FUN_00bb0e90((float*)pos, crit); }
__forceinline void SM::FUN_00bb1080(void* pos, void* crit, void* out) { ((::n00bb0ca0::StarGrid*)this)->FUN_00bb1080((float*)pos, crit, (::n00bb0ca0::EAVec*)out); }
__forceinline void InsertUninitFillN(InsertElem20* dest, unsigned n, const InsertElem20* value, InsertTag20 tag) { ((void (__cdecl*)(InsertElem20*, unsigned, const InsertElem20*, InsertTag20))&::ConstructIntVectorRange)(dest, n, value, tag); }
}
namespace n00bb2a50 { namespace Simulator {
__forceinline cStarRecord* cStarManager::FindClosestStar(const Math::Vector3_s00bb2a50& coords, const StarRequestFilter& filter) { return (cStarRecord*)((::n00bb0ca0::StarGrid*)this)->FUN_00bb0e90((float*)&coords, (void*)&filter); }
}}
namespace n00bb80f0 {
__forceinline cStarRecord_s00bb80f0* cStarManager_s00bb80f0::FindClosestStar(const Vector3_s00bb80f0& pos, const StarRequestFilter_s00bb80f0& filter) { return (cStarRecord_s00bb80f0*)((::n00bb0ca0::StarGrid*)this)->FUN_00bb0e90((float*)&pos, (void*)&filter); }
__forceinline cStarRecordPtr* do_copy(cStarRecordPtr* first, cStarRecordPtr* last, cStarRecordPtr* dest) { return (cStarRecordPtr*)::CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)first, (const EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dest); }
}
namespace n00bb3750 {
__forceinline void StarMgr::GetStarRecords(Vector3_s00bb3750* pos, Crit* crit, StarVector* out) { ((::n00bb0ca0::StarGrid*)this)->FUN_00bb1080((float*)pos, crit, (::n00bb0ca0::EAVec*)out); }
__forceinline int __cdecl FUN_00ba7320(const void* vec) { return ::port_00ba7320::FUN_00ba7320((int*)vec); }
}
namespace n00bb4ba0 {
__forceinline void cStarManager::FUN_00bac3a0() { ((::Manager_s00ba_be70*)this)->FUN_00bac3a0(); }
__forceinline void cStarManager::FUN_00baf880() { ((::migrated_baf630::Obj880_s00baf880*)this)->FUN_00baf880(); }
extern "C" __forceinline cSaveJob* __cdecl FUN_00688fa0(const void* path) { return (cSaveJob*)::CommitJob((const wchar_t*)path); }
extern "C" __forceinline void __cdecl FUN_006891f0(const void* from, const void* to) { ::JobCommitFile((const wchar_t*)from, (const wchar_t*)to); }
extern "C" __forceinline WStr* __cdecl FUN_0093c5a0(WStr* out, const char* s, int len) { return (WStr*)::EA::ConvertToString16((::eastl::string16*)out, s, len); }
}
namespace n00bb4f30 {
__forceinline void cStarManager::UpdateItem(void* h, void* arg) { ((::cStarManager*)this)->UpdateItem(h, arg); }
namespace port_00bb5640 {
__forceinline void UIManager::Refresh() { ((::s00b25c30::cSPUITimeline*)this)->FUN_00b26790(); }
__forceinline Empire_s00bb4f30* StarManager::GetEmpire(int nId) { return (Empire_s00bb4f30*)((::cStarManager_s00ba_8830*)this)->GetEmpireByID(nId); }
__forceinline void StarManager::UpdateEmpire(Empire_s00bb4f30* pEmpire) { ((::cStarManager*)this)->EraseFeedback(pEmpire); }
}
}
namespace n00bb4100 { namespace SP {
__forceinline void cUFOList::erase(cSPGameDataUFO_s00bb4100** it) { StackWord a = { (int)it }; ((::RefObj** (__fastcall*)(void*, StackWord))&::FUN_00bf3420)(this, a); }
}}
namespace n00bb5b70 {
__forceinline void Owner_s00bb_5b70::Prepare(Src_s00bb_5b70* src, int arg) { ((void (__thiscall*)(void*, Src_s00bb_5b70*, int))&::n00bb57b0::UpdateGroupMembers)(this, src, arg); }
}
namespace n00bb5d80_b {
__forceinline void cStarManager::FUN_00ba7100(Vector3_s00bb5d80* pos, int* out1, int* out2) { StackWord p = { (int)pos }, x = { (int)out1 }, y = { (int)out2 }; ((void (__fastcall*)(void*, StackWord, StackWord, StackWord))&::FUN_00ba7100)(this, p, x, y); }
__forceinline void cStarManager::FUN_00ba8830(cStarRecord* rec) { ((::cStarManager_s00ba_8830*)this)->GenerateStarField(rec); }
__forceinline void cStarManager::FUN_00bac150() { ((::Manager_s00ba_be70*)this)->FUN_00bac150(); }
__forceinline void cStarManager::FUN_00bac620(int v) { ((::Manager_s00ba_be70*)this)->FUN_00bac620(v); }
__forceinline void cStarManager::FUN_00bb23e0() { ((::n00bb1bd0::SM*)this)->FUN_00bb23e0(); }
__forceinline cStarRecord* cStarManager::FUN_00bb3c70() { return (cStarRecord*)((::n00bb3750::StarMgr*)this)->FUN_00bb3c70(); }
}
namespace n00bb5d80 {
__forceinline VecRows::~VecRows() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }
__forceinline void cStarManager::FUN_00ba8830(cStarRecord* rec) { ((::cStarManager_s00ba_8830*)this)->GenerateStarField(rec); }
}
namespace n00bb6a30 {
__forceinline bool StarCtx::IsRegistered(RefTriple* t) { StackWord a = { (int)t }; return ((bool (__fastcall*)(void*, StackWord))&::FUN_00b7d4f0)(this, a); }
__forceinline void StarCtx::Register(PlanetObj* p) { ((::cPlanetRegistry_s00b7daf0*)this)->FUN_00b7daf0((::IPlanet_s00b7daf0*)p); }
__forceinline void StarSystem::ActivateOne(PlanetObj* p) { ((::cStarManager_s00ba_8830*)this)->GenerateStarField(p); }
__forceinline void StarSystem::Reset() { ((::cStarManager*)this)->Reset(); }
}
namespace n00bb7940 { namespace SP {
__forceinline GalaxyRecordVector::~GalaxyRecordVector() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }
}}
namespace n00bb9950 {
__forceinline void Vec::Dtor() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }
__forceinline void cStarManager::FUN_00bb6040() { ::n00bb5d80_b::FUN_00bb6040((::n00bb5d80_b::cStarManager*)this); }
__forceinline void String16::assign(uint32_t first, uint32_t last) { ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)this)->assign((const wchar_t*)first, (const wchar_t*)last); }
__forceinline void* IMissionManager::FindMissionByTargetPlanet(uint32_t planetKey) { return (void*)((::cSPMissionManager_s00fe_d430*)this)->FindMissionByTargetPlanet((void*)planetKey); }
}
__forceinline void StarGridResolveEq1(void* self, int slot, int index, char doCmp) { ::n00bbaa80::StarGridResolveEq1((uint32_t*)self, slot, index, doCmp); }
__forceinline int TerraformingManager::fn_bbce40(int param) { StackWord a = { param }; return ((int (__fastcall*)(void*, StackWord))&::FUN_00bbce40)(this, a); }
extern "C" __forceinline int FUN_00bbd180_s00bb_e5f0(void* a, int b, int c, int d, void* e, void* f) { return ((int (__cdecl*)(void*, int, int, int, void*, void*))&FUN_00bbd180)(a, b, c, d, e, f); }
namespace n00bb59b0 {
__forceinline cPlanet* cStarManager::FUN_00baf130(unsigned int id, cPlanetRecord_s00bb59b0* rec, cPlanet* parent) { return (cPlanet*)((::migrated_bae6f0::CreateTool_baf130*)this)->Create((::migrated_bae6f0::CreateItem_baf130*)id, (::migrated_bae6f0::CreateState_baf130*)rec, (::migrated_bae6f0::InvObj_baf130*)parent); }
}
__forceinline float* SurfaceObj::DirectionToSurfacePosition(void* out, float* dir) { return (float*)((const ::SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition((cSPVector3*)out, (const cSPVector3*)dir); }

namespace n00bb5d80_b {
cStarRecord* cStarRecord_ctor(cStarRecord* self) { return (cStarRecord*)::new ((void*)self) n00bb9950::cStarRecord; }
}
