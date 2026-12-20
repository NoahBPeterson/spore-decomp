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
#include "SP/cPlanetRecord.h"
#include <intrin.h>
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
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    void* GetByFieldID();  // 0x00ba93b0
};
struct CubeMapBuffer {  // defined in SPTerrain/SPTerrainMap.cpp
    void SetSize(int, int);  // 0x00f921d0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
unsigned int TerraDistClass(float, float);  // 0x00fc2080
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
extern "C" void* __cdecl FUN_01021260();                       // SP::cSPLivingUniverse::GetActivePlanet
extern "C" void  __cdecl FUN_01043c60(void*, void*);           // cZooMarkerMgr helper
extern "C" void __cdecl FUN_00d52cb0(void*, int, int, int, void*);   // 0xd52cb0  push_heap-ish
extern "C" void  __cdecl FUN_00cd7d10();
extern "C" void  __cdecl FUN_00d3d420();
extern "C" void  __cdecl FUN_00ae5ea0();
extern "C" void  __cdecl FUN_00b1e500();
extern "C" bool __cdecl FUN_00bbd2a0(int, float, int);     // 0xbbd2a0
#define VF(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
uint32_t gEmptyKey[3];   // 0x0168a488, the key a failed lookup returns
class TObj {
public:
    // ---- reused __thiscall callees (addresses in comments) -------------------
    void* F_4df550(void*);              // 0x4df550  GetProfile(const Key&)
    void* F_c745d0(int, void*);         // 0xc745d0
    void  F_c80680(int, void*);         // 0xc80680
    void  F_b2a750(unsigned);           // 0xb2a750 (SgHandler750::FUN_00b2a750, thiscall, ret 4)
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
    void  FUN_00bbcb10(void* key, void* planet);           // 0xbbcb10
    char  FUN_00bbcb90(int param_1, int param_2);          // 0xbbcb90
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
extern "C" void* FUN_010212a0();   // GetActivePlanetRecord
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
    void begin(float* pos, float radius);   // 0xb2d870
    void flush(unsigned flags);             // 0xb2a750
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
    void next(void* out);          // 0xc7e160
};
struct RenderObj {
    int unk();                     // 0x8414c0
};
struct PlanetRecord;
struct TerraObj {
    void ZeroField(PlanetRecord* key, float v);   // 0x00bbc370
};
struct CityHolder {
    int  fn_b8de30();              // 0xb8de30
    float* GetCities();            // 0x5c65e0
};
struct AvatarObj {
    int fn_c30c60();               // 0xc30c60
};
struct CombatTuning {
};
struct StarMgr {
    float field_1bc;
};
extern "C" CombatTuning* FUN_01029940();  // SP::GetSpaceCombatTuning
class TerraformingManager;
class TerraformingManager {
public:
    bool check_requirements(int param);
    int  unlocked_count(int param);
    bool has_unlocks(int param);
    int* query(int* out, int dist, unsigned code, int param);   // 0xbbc870
    int  fn_bbce40(int param);                                  // 0xbbce40
};
// ---- items of slice s00bbd730 end

// ---- items of slice s00bbe5f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* kEastlAllocFile;                                                          // 0x013ebb38
extern "C" void* GetUniverseContext();                 // 0x01021080
extern "C" void* GetSpaceCombatTuning();               // 0x0102940
extern "C" void* FUN_01049a10();                       // TerraformTuning getter
namespace SP { int CalculateTerraformLevel(uint32_t a, uint32_t b); }
extern "C" int FUN_00c70e00(void* p);
extern "C" void FUN_00c308e0(void* self, void* arg);
extern "C" void FUN_00c73520(void* self, void** out);
extern "C" void FUN_00bbd1f0(void* a, int b, int c, void* d, void* e, void* f);
extern "C" void FUN_00bbcb90(int a, void* b);
extern "C" int  FUN_004df550(void* p);
extern "C" float DAT_01485720;          // 0x01485720
extern "C" float g_kTwoThirds2 = 2.0f;   // 0x01470f1c
extern "C" char g_1466670[];      // 0x01466670
extern "C" char g_146666c[];      // 0x0146666c
extern "C" char g_154df28[];  // 0x0154df28
#pragma pack(push, 4)
#pragma pack(push, 1)
#pragma pack(pop)
typedef unsigned int uint;
struct PlanetRecord;
extern "C" PlanetRecord* GetActivePlanetRecord();      // 0x010212a0
extern "C" PlanetRecord* GetActivePlanet();            // 0x01021260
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
    float GetField64();            // 0xc71d30 (thiscall)
    void  SetField64(float v);     // 0xc71da0 (thiscall)
};
extern "C" int  FUN_00bbd180_s00bb_e5f0(void* a, int b, int c, int d, void* e, void* f);
extern "C" void FUN_00bbca30(void* out, int a, PlanetRecord* r);
struct ViewTuning {
};
struct ViewVector  { };                       // 0x00ae6970
struct ViewRBTree  { };                // 0x009a9600
struct ViewHash1c  { void* m0; void* m4; uint32_t cnt8; uint32_t n_c;
                     void release(void* a, void* b);       // 0x01068400
                     void find(void* o8, void* o4);        // 0x00a3b2c0
                     void insert(const void* pair8); };    // 0x00bbd0e0
struct ViewGonzago { void ctor();                          // 0x00b5b960
                     void dtor(); };                       // 0x00b5b9a0
struct ViewRecord  {                                     // record methods
    int         FUN_00bbce40();            // 0x00bbce40
};
struct ViewStar    { };             // 0x00885c90
struct ViewNoun    { };                // 0x00b1fdb0
struct ViewCivData { void* GetCities(); };                // 0x005c65e0
struct ViewSCTuning{ };          // 0x0102a3e0
struct ViewCity    {                     void ClampBuildings(int a, void* b); };// 0x00ff1da0
struct ViewTerrMgr { }; // 0x00bbe5f0 self call
struct RefObj { virtual void addRef(); virtual void release(); };
struct RefObj2 { virtual void addRef(); virtual void release(); };
struct ViewSpecies {
    void* FUN_00b90410();     // 0x00b90410
};
extern "C" int FUN_00bbcda0(int a, PlanetRecord* r);
struct SimSelf {
    int  FUN_00bbe5f0(PlanetRecord* r);
    int  FUN_00bbe740(PlanetRecord* r);
    bool FUN_00bbe850(int n, int t, PlanetRecord* r);
    bool FUN_00bbcda0(int a, PlanetRecord* r);
    int  FUN_00bbecc0(int* buildingId, PlanetRecord* r, int key, uint8_t* out);
    int  FUN_00bbee30(int* buildingId, int key, uint8_t flag, PlanetRecord* r, uint8_t* out);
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
extern "C" void* FUN_006782c0(void* first, void* last, void* result);                          // 0x006782c0
extern "C" int   FUN_01021080();                                                               // 0x01021080 GetUniverseContext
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
    void           deallocate(uint32_t buckets, uint32_t count);        // 0x01068400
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
    void  FUN_00bbcb90(int tier, void* planet);   // 0x00bbcb90
    void  FUN_00bbfe80();
    void  FUN_00bc0180(uint8_t flag);
};
void FUN_00bbfeb0(void* planet);
void FUN_00bbff40(void* planet);
// ---- items of slice s00bbf630 end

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
    void*   FUN_00bbaa60(int v);                // 0x00bbaa60 (thiscall, ret 4)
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
    void resize(uint n);                                     // 0x00bb6740
};
void* operator new(size_t, const char* name, int flags, unsigned dbg, const char* file, int line);
void  operator delete[](void* p);                            // 0x00f47380
void* EAAllocate(uint size, const char* name, int a, int b, int c, int d);  // 0x00f473a0
void  __stdcall FUN_00bb1bd0(void* end, uint n, VecRows& tmp);  // 0x00bb1bd0
void  __stdcall FUN_00bb1b80(void* first, void* last);          // 0x00bb1b80
struct cStarManager {
    void FUN_00ba8830(cStarRecord* rec);                     // 0x00ba8830
    void FUN_00bb59b0(void* a, int b);                       // 0x00bb59b0
    void FUN_00bb6700(cStarRecord* rec, int arg2);           // 0x00bb6700
};
struct RowReader { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                   virtual void v10(); virtual void v14(); virtual void* Slot18(); };
struct RowIo     { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                   virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
                   virtual RowReader* Slot20(); };
struct RowManager { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                    virtual void v10(); virtual void v14(); virtual void v18(); virtual void Slot1c();
                    virtual RowIo* Slot20(); };
struct RowVec14 {
    StarVector* mpBegin;
    StarVector* mpEnd;
    StarVector* mpCapacity;
    sp_vector_allocator_s00bb5d80 mAllocator;
    void FUN_00ba8340(void* pFirst, void* pLast);        // 0x00ba8340
    void FUN_00bb1df0(void* pPos, StarVector* pValue);   // 0x00bb1df0
    void FUN_00c77a00(uint n);                           // 0x00c77a00
};
void* __cdecl FUN_00baa8b0(void* pFirst, void* pLast, void* pDest);                           // 0x00baa8b0
void  __cdecl FUN_0093a780(void* pReader, int* pOut, int nCount, int nFlag);                   // 0x0093a780
void  __cdecl FUN_00bb14a0(void* pSelf, StarVector* pOut);                                     // 0x00bb14a0
void* __cdecl FUN_00829110(void* pOut, void* pFirst, void* pLast, void* pDest, void* pHint);   // 0x00829110
void* __cdecl FUN_00f473a0(uint nSize, const void* pName, int a, int b, const void* pFile, int nLine);  // 0x00f473a0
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
        FUN_00bb1bd0(mpEnd, n - (uint)(mpEnd - mpBegin), tmp);
    } else {
        FUN_00bb1b80(mpBegin + n, mpEnd);
    }
}

// @ 0x00bb67d0
void __cdecl FUN_00bb67d0(cStarManager* self, StarVector* rows)
{
    RowVec14* pRows = (RowVec14*)rows;
    StarVector* beg = pRows->mpBegin;
    StarVector* end = pRows->mpEnd;
    pRows->FUN_00ba8340(FUN_00baa8b0(end, end, beg), pRows->mpEnd);
    pRows->mpEnd -= end - beg;

    int count = 0;
    RowReader* rd = ((RowManager*)self)->Slot20()->Slot20();
    FUN_0093a780(rd->Slot18(), &count, 1, 0);
    pRows->FUN_00c77a00(count);

    for (uint i = 0; i < (uint)count; ++i) {
        StarVector tmp;
        FUN_00bb14a0(self, &tmp);
        StarVector* slot = pRows->mpEnd;
        if (slot < pRows->mpCapacity) {
            pRows->mpEnd = slot + 1;
            if (slot) {
                int n2 = tmp.mpEnd - tmp.mpBegin;
                StarRef* mem = n2 ? (StarRef*)FUN_00f473a0(n2 * 4, g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0;
                slot->mpBegin = mem;
                slot->mpEnd = mem;
                slot->mpCapacity = mem + n2;
                void* out;
                slot->mpEnd = (StarRef*)FUN_00829110(&out, tmp.mpBegin, tmp.mpEnd, mem, self);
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
    char*     GetBool();
    uint32_t* GetInt();
    float*    GetFloat();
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
cPropertyManager_s00bb6a30* PropertyManager();
struct Vec2 { float x, y; };
void GetPropertyAsVector2(PropertyList* list, uint32_t id, Vec2* out);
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
extern uint32_t g_TuneA, g_TuneE, g_FxFlag;
extern float    g_TuneB, g_TuneC, g_TuneD, g_TuneF, g_TuneG;
extern char     g_TuneFlag;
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
ResMan* GetResMan();
struct IMessageListener { virtual void pv0(); };
struct MessageServer_s00bb6a30 {
    VP4 VP4 VP
    virtual void AddListener(IMessageListener* h, uint32_t id);
    virtual void AddCallback(void (*fn)(), int n, uint32_t id, int a, int b);
    virtual void sv2c();
    virtual void RegisterCb(void (*fn)(), uint32_t id, int arg);
};
MessageServer_s00bb6a30* GetMessageServer();
void RemoveHandler(MessageServer_s00bb6a30* srv, IMessageListener* h, uint32_t* ids, int count, int arg);
void MsgCallback();
struct cCommandBase_s00bb6a30 { cCommandBase_s00bb6a30(); virtual ~cCommandBase_s00bb6a30(); };
struct cStarManagerCommand : cCommandBase_s00bb6a30 { virtual ~cStarManagerCommand(); };
struct CheatMgr;
CheatMgr* GetCheatManager();
struct Registry {
    VP4 VP VP VP
    virtual void Register(int hash, const wchar_t* name, int flag);
};
Registry* GetRegistry();
struct IRC { virtual void v0(); virtual void v1(); virtual void AddRef(); virtual void Release(); };
struct cSimObj {
    virtual void v0();
    virtual void Init();
    virtual void v2();
    int pad4;
    IRC rc;
    cSimObj();
};
void __cdecl OpDelete(void* p);
void* __cdecl Fun_00baa8b0(void* a, void* b, void* c);
void* EffectsManagerPtr();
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
    void erase(void* first, void* last);
};
struct RefTriple { void* a; void* b; void* c; };
struct PlanetObj : RefCounted_s00bb6a30 {
    char pad04[0xac - 4];
    char mbAC;
    uint32_t GetId(int a);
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
    void resize(uint32_t n);
    void Fixup(void* it, char* end);
};
struct ISimpleRef { virtual void a0(); virtual void ReleaseRef(); };
struct BgSimManager { char pad0[8]; ISimpleRef* mpRef; };
extern BgSimManager* gspBackgroundSimManager;
struct GlobalTree { void Dtor(void* node); };
extern GlobalTree g_treeCtx;
extern void* g_treeHead;
extern void* g_treeTail;
extern void* g_treeRoot;
extern uint8_t g_treeFlag;
extern void* g_treeSize;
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
struct StarSystem : Base0, IMessageListener {
    char                pad1[0xb4 - 0x20];
    MessageServer_s00bb6a30*      mpServer;
    IMessageListener*   mpHandler;
    uint32_t*           mpIds;
    int                 mnIds;
    int                 mArg;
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
    StarCtx* GetCtx();
    void Reset();
    void ActivateOne(PlanetObj* p);
    void GetOrActivatePlanet(uint32_t id, PlanetObj** out);
    __declspec(noalias) void SetupPlanet(PlanetObj* p, PtrVec* out);
    void Shutdown();
    void ActivatePlanet(PlanetObj* p);
    void ActivateEntry(PlanetObj* p);
    void ActivateAllPlanets();
    void InitEffects();
    void Init();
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
    GetCheatManager();
    GetRegistry()->Register(0x4404670, L"StarManager", 0);
    if (mpServer) {
        MessageServer_s00bb6a30* srv = mpServer;
        IMessageListener* h = mpHandler;
        uint32_t* ids = mpIds;
        int n = mnIds;
        int arg = mArg;
        mpServer = 0;
        RemoveHandler(srv, h, ids, n, arg);
    }
    IMessageListener* self = this;
    MessageServer_s00bb6a30* server = GetMessageServer();
    mpServer = server;
    mpHandler = self;
    mpIds = g_MsgIds;
    mnIds = 5;
    mArg = 0;
    if (server && self) {
        for (int i = 0; i < 5; i++) server->AddListener(self, g_MsgIds[i]);
    }
    ReadFloat(mpListA, 0x2f827d6, mC0);
    ReadInt(mpListA, 0x4ab1bb7, mA8);
    ReadInt(mpListA, 0x4ab1bc0, mAC);
    ReadInt(mpListA, 0x4ab1bc8, mB0);
    ReadInt(mpListA, 0x4ab1bce, mB4);
    ReadInt(mpListA, 0x4ab1bcf, mB8);
    ReadFloat(mpListA, 0x195e034, mBC);
    ReadInt(mpListB, 0x589c626, mC4);
    ReadFloat(mpListB, 0x5f76a83, mC8);
    GetPropertyAsVector2(mpListB, 0x5f76a90, &mCC);
    cSimObj* sim = new ("Simulator", 0, 0, 0, 0) cSimObj();
    cSimObj* old = mpSim;
    if (sim != old) {
        if (sim) sim->rc.AddRef();
        mpSim = sim;
        if (old) old->rc.Release();
    }
    mpSim->Init();
    PropertyList* list = 0;
    cPropertyManager_s00bb6a30* pmC = PropertyManager();
    ResetList(list);
    if (pmC->GetPropertyList(0x288cfa78, 0, list)) {
        ReadInt(list, 0x7544c8df, g_TuneA);
        ReadInt(list, 0x4aaf12f1, g_TuneE);
        ReadFloat(list, 0xd2125fba, g_TuneB);
        ReadFloat(list, 0x745db9d0, g_TuneD);
        ReadFloat(list, 0xdfd59afc, g_TuneC);
        ReadFloat(list, 0x15939a97, g_TuneF);
        ReadFloat(list, 0xc9f15b65, g_TuneG);
        ReadBool(list, 0x37863077, g_TuneFlag);
    }
    if (list) list->Release();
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
    if (mpServer) {
        MessageServer_s00bb6a30* srv = mpServer;
        IMessageListener* h = mpHandler;
        uint32_t* ids = mpIds;
        int n = mnIds;
        int arg = mArg;
        mpServer = 0;
        RemoveHandler(srv, h, ids, n, arg);
    }
    if (gspBackgroundSimManager) {
        ISimpleRef* r = gspBackgroundSimManager->mpRef;
        if (r) { gspBackgroundSimManager->mpRef = 0; r->ReleaseRef(); }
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
    g_treeCtx.Dtor(g_treeRoot);
    g_treeHead = &g_treeHead;
    g_treeTail = &g_treeHead;
    g_treeRoot = 0;
    g_treeSize = 0;
    g_treeFlag = 0;
}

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
        RefTriple* t = ((PlanetObj*)vec.mpBegin[i])->GetTriple();
        RefTriple tmp;
        tmp.a = t->a; tmp.b = t->b; tmp.c = t->c;
        if (tmp.a != 0 && !ctx->IsRegistered(&tmp))
            ctx->Register((PlanetObj*)vec.mpBegin[i]);
    }
    for (void** r = vec.mpBegin; r < vec.mpEnd; ++r) {
        if (*r) ((RefCounted_s00bb6a30*)*r)->ReleaseObj();
    }
    if (vec.mpBegin && ((PtrHeader*)vec.mpBegin - 1)->mnCapacity != 0) OpDelete(vec.mpBegin);
    if (local) local->ReleaseObj();
}

StarCtx* StarCtxInstance();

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
    g_FxFlag = 0;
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
inline void* operator new(size_t, void* p) { return p; }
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
IResourceManager* GetManager();
}
namespace Random {
class RandomLinearCongruential_s00bb7940 { public:
  uint32_t mSeed;
  uint32_t RandomUint32Uniform(uint32_t n);
};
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
  T* DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity) ::new (mpEnd++) T(value);
    else DoInsertValue(mpEnd, value);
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
IObjectTemplateDB* ObjectTemplateDB();
}
struct SomeCache { char pad[0x1c]; struct Sub* mpSub; };
struct Sub { bool Touch(Key* key, int a, int b); };
extern SomeCache* gSomeCache;
extern uint32_t gAssetGroup;
extern EA::Random::RandomLinearCongruential_s00bb7940 sRandom;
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
  Key key;
  do {
    if (*pInstance != 0) {
      EA::AutoRefCount<EA::ResourceMan::IRecord> rec;
      key.mInstance = *pInstance;
      key.mType = 0x366a930d;
      key.mGroup = gAssetGroup;
      EA::ResourceMan::IResourceManager* mgr = EA::ResourceMan::GetManager();
      mgr->GetResource(key, &rec.AsOutParam(), 0, 0, 0, 0);
      if (rec && rec->QueryInterface(0xe742574a)) {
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
        eastl::sp_vector<Key> buckets[4];
        Key pick;
        pick.mInstance = 0; pick.mType = 0; pick.mGroup = 0;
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
              idx = sRandom.RandomUint32Uniform((uint32_t)buckets[b].size());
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
    if (bDone) break;
  } while (true);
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
    float* GetFloat();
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
    void SetFlag(int flag, bool value);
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
struct RandomLinearCongruential_s00bb80f0 { int RandomUint32Uniform(uint32_t range); };
extern RandomLinearCongruential_s00bb80f0 sMathRandom;
namespace eastl {
struct rbtree_node_base_s00bb80f0 {
    rbtree_node_base_s00bb80f0* mpNodeRight; rbtree_node_base_s00bb80f0* mpNodeLeft;
    rbtree_node_base_s00bb80f0* mpNodeParent; char mColor;
};
}
eastl::rbtree_node_base_s00bb80f0* RBTreeIncrement(const eastl::rbtree_node_base_s00bb80f0* pNode);
void RBTreeErase(eastl::rbtree_node_base_s00bb80f0* pNode, eastl::rbtree_node_base_s00bb80f0* pNodeAnchor);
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
                    seeds[pStar->GetEmpireID()].mSizeIndex = sMathRandom.RandomUint32Uniform(3);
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
        int turns = sMathRandom.RandomUint32Uniform(4);
        for (int i = 0; i < turns; ++i) SpaceGame()->mpGrowthSim->TakeTurn(it->first);
    }
    for (cStarRecordPtr* it = mPossibleStartLocations.begin(); it != mPossibleStartLocations.end(); ) {
        if (IsValidStartLocation(it->get())) ++it;
        else it = mPossibleStartLocations.erase(it);
    }
}
}  // namespace n00bb80f0

// ---- migrated from slice s00bb9950 ----------------------------------------
extern "C" void __cdecl FUN_00f47380(...);
namespace n00bb9950 {
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_14664b8[];
extern "C" char g_14664c8[];
extern "C" char g_1667bac[];
extern "C" char g_1667bae[];
extern "C" float g_1689ec8, g_1689ecc, g_1689ed0;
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
    void Erase(void* first, void* last);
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
struct SolarSystem { void InitBinarySystem(const String16* name); };
struct PlanetModel { int FUN_00b8d9b0(); bool FUN_00b8d9f0(); };
struct MissionManager_s00bb9950 { void* FindMissionByTargetPlanet(void* planet); };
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
void* SP_PropertyManager();
void* GetManager();
void* SP_NounManager();
void* SP_StarManager();
void* SP_TerraformingManager();
void* FUN_00b3d450();
void* SP_GetMissionManager();
void* FUN_0102f810();
void* FUN_01021240();
void* FUN_01021230();
void* FUN_01021090();
void SP_GenerateNewStarName(void* starRecord);
void SP_GetUiName(void* species, void* wstrOut);
uint32_t FNV1_String16(const wchar_t* s, uint32_t basis, int one);
uint32_t SP_GetSetting9();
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
    void* GetSolarSystem();
    void SetName(const String16* s);
    void* GetCitizenSpecies();
    void OnBan();
    void CachePlanetRecords();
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
struct InventoryItem { uint32_t GetItemInstanceID(); };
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
struct RndSource { double NextF(); };
extern RndSource gRandom;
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

// @ 0x00bb99e0
void* cStarManager::PickBannerForStar(cStarRecordRef* ref)
{
    void* ctx = ref->GetCommContext();
    void* it;
    mMap_184.find(&it, &ctx);
    MapNode* node = (MapNode*)it;
    if (node != (MapNode*)&mMap_184.mpSentinel_04) {
        void* old = node->mValue14;
        PickRandomAsset((void**)&node->mValue14, 0);
        if (node->mValue14 != old) {
            IMission* mission = (IMission*)((IMissionManager*)SP_GetMissionManager())
                                    ->FindMissionByTargetPlanet(GetStarKeyForMapNode(node->mKey10));
            if (mission != 0)
                mission->SetValue(*(void**)&node->mValue14);
        }
        return node->mValue14;
    }
    return 0;
}

// @ 0x00bb9a70
bool cStarRecord::Write(void* outStream)
{
    mpSpeciesProfile_80 = 0;
    SP::cVarListSerializer ser(this, gStarRecordSerializerList, 0x1a80d26);
    return ser.Serialize(*(SP::cIObjectDatabaseOStream*)outStream);
}

// @ 0x00bb9b00
void cStarRecord::SetFlags(uint32_t mask, bool on)
{
    if (on)
        mFlags |= mask;
    else
        mFlags &= ~mask;
}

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
bool FUN_00c8b520(int32_t starType);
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

// @ 0x00bb9d90
bool cPlanetRecord_s00bb9950::HasPlanetObjectFlag_09Tech2()
{
    bool found = false;
    int count = (int)((char*)mPlanetObjects.mpEnd - (char*)mPlanetObjects.mpBegin)
              / (int)sizeof(PlanetObjectData);
    int i = 0;
    if (i < count) {
        _ReadWriteBarrier();
        uint8_t* pFlags = &((PlanetObjectData*)mPlanetObjects.mpBegin)->mFlags;
        do {
            if ((*pFlags & 9) != 0 && *(pFlags - (offsetof(PlanetObjectData, mFlags) - offsetof(PlanetObjectData, mArtifactType))) == 2) {
                found = true;
                break;
            }
            pFlags += sizeof(PlanetObjectData);
        } while (++i < count);
    }
    return found;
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

// @ 0x00bb9e00
uint32_t StarRecord_GetTerrainScript(uint32_t key)
{
    uint32_t script;
    TsPropRef list;
    IPropertyManager* const pm = (IPropertyManager*)SP_PropertyManager();
    list.Reset();
    if (pm->GetProperty(key, 0xe38475d9, &list.mpObject)) {
        const uint32_t hash = FNV1_String16(L"terrainScript", 0x811c9dc5, 1);
        TsPropValue* prop;
        if (list.mpObject && list.mpObject->GetValue(hash, &prop) && prop->mType == 0xa)
            script = *prop->GetUInt();
    }
    return script;
}

// @ 0x00bb9eb0
bool cStarRecord::UpdateSETI()
{
    if ((mFlags & 0x6000) != 0)
        return (mFlags >> 13) & 1;
    bool ok = true;
    if ((mFlags & 0x30) == 0 && FUN_00c8b520(mType) &&
        mEmpireID != (uint32_t)(uintptr_t)FUN_01021090()) {
        uint32_t result = 0;
        IPropertyManager* pm = (IPropertyManager*)SP_PropertyManager();
        void* holder = 0;
        pm->GetProperty(*(uint32_t*)0x1689fe0, 0x30608f0b, &holder);
        if (holder != 0) {
            float v = 0.0f;
            uint32_t hash = (mTechLevel == 5) ? 0x5b07986u : 0x5b07984u;
            ((void(__cdecl*)(void*, uint32_t, float*))0x40cf10)(holder, hash, &v);
            double r = gRandom.NextF();
            if (!((double)v <= r)) {
                mFlags |= 0x4000;
                ok = false;
            }
            ((void(__thiscall*)(void*))(*(uint32_t**)holder)[1])(holder);
            if (!ok)
                return (mFlags >> 13) & 1;
        }
    }
    mFlags |= 0x2000;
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

// @ 0x00bb9ff0
bool cPlanetRecord_s00bb9950::ProtectFromBio()
{
    if ((mFlags & 0xc000) != 0)
        return (mFlags >> 14) & 1;
    IPropertyManager* pm = (IPropertyManager*)SP_PropertyManager();
    void* holder = 0;
    pm->GetProperty(*(uint32_t*)0x1689fe0, 0x30608f0b, &holder);
    if (holder == 0) {
        mFlags |= 0x4000;
    } else {
        if (HasPlanetObjectFlag_10()) {
            float v = 0.0f;
            ((void(__cdecl*)(void*, uint32_t, float*))0x40cf10)(holder, 0x5b07982u, &v);
            double r = gRandom.NextF();
            if (!((double)v <= r))
                mFlags |= 0x8000;
        } else {
            void* other = ((void*(__thiscall*)(cPlanetRecord_s00bb9950*))0xb8de30)(this);
            if (*(int32_t*)((char*)other + 0x4c) != 5 && mTechLevel == 1) {
                void* nm = SP_NounManager();
                void* sphere = ((void*(__thiscall*)(void*))0xf67d90)(nm);
                if (((bool(__thiscall*)(void*, uint32_t))0xc772c0)(sphere, 0x4ac800c)) {
                    float v = 0.0f;
                    ((void(__cdecl*)(void*, uint32_t, float*))0x40cf10)(holder, 0x5b0797fu, &v);
                    double r = gRandom.NextF();
                    if (!((double)v <= r))
                        mFlags |= 0x8000;
                }
            }
        }
        ((void(__thiscall*)(void*))(*(uint32_t**)holder)[1])(holder);
    }
    return (mFlags >> 14) & 1;
}

// @ 0x00bba100
int cPlanetRecord_s00bb9950::NeedsBioProtect()
{
    bool a = HasPlanetObjectFlag_10();
    if (ProtectFromBio())
        return a;
    return !a;
}

// @ 0x00bba130
cStarRecord::cStarRecord()
{
    *(void* volatile*)((char*)this + 0x04) = g_13ec458;
    *(uint32_t*)((char*)this + 0x08) = 0;
    *(void**)((char*)this + 0x00) = g_14664c8;
    *(void**)((char*)this + 0x04) = g_14664b8;
    mLastObservedTime = 0;
    mPosition[0] = g_1689ec8;
    mPosition[1] = g_1689ecc;
    mPosition[2] = g_1689ed0;
    mType = 0;
    mTechLevel = 0;
    field_50 = 0;
    mEmpireID = 0xffffffff;
    mStarterWorldID = 0;
    mFlags = 0;
    *(void**)((char*)this + 0x68) = g_1667bae;
    *(void**)((char*)this + 0x60) = g_1667bac;
    *(void**)((char*)this + 0x64) = g_1667bac;
    *(uint32_t*)((char*)this + 0x74) = 0;
    *(uint32_t*)((char*)this + 0x78) = 0;
    *(uint32_t*)((char*)this + 0x7c) = 0;
    *(uint32_t*)((char*)this + 0x80) = 0;
    mPlanets.mpBegin = 0;
    mPlanets.mpEnd = 0;
    mPlanets.mpCapacity = 0;
    *(uint32_t*)((char*)this + 0x8c) = 0;
    field_98.mpBegin = 0;
    field_98.mpEnd = 0;
    field_98.mpCapacity = 0;
    mPlanetCount = 0;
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
        FUN_00f47380((void*)mName.mpBegin);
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
        FUN_00f47380((void*)name.mpBegin);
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
void* cStarRecord::GetCitizenSpecies()
{
    if (mCitizenSpeciesKey.instanceID == 0) {
        bool hasTech = (mTechLevel > 1);
        _ReadWriteBarrier();
        if (hasTech)
            OnBan();
        _ReadWriteBarrier();
    } else if (mpSpeciesProfile_80 == 0 || *(uint32_t*)((char*)mpSpeciesProfile_80 + 0x504) != mCitizenSpeciesKey.instanceID) {
        mpSpeciesProfile_80 = (cStarRecord*)((ISpeciesManager*)SP_GetSetting9())->GetProfile(&mCitizenSpeciesKey);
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
    if (((ISpeciesManager*)SP_GetSetting9())->GetProfile(&mCitizenSpeciesKey) == 0)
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
                ((MissionManager_s00bb9950*)SP_GetMissionManager())->FindMissionByTargetPlanet(pr) != 0)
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
void CountColonyBuildings(cPlanetRecord_s00bb9950* pr, int* pTurrets, int* pBuildings);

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
        void* const state = ((TerraformMgrBA990*)SP_TerraformingManager())->GetTerraformState(pr);
        total += ((SpaceEconomyBA990*)FUN_0102f810())->GetTerraformValue(state);
        CountColonyBuildings(pr, &turrets, &buildings);
    }
    const float fBuildings = ((SpaceEconomyBA990*)FUN_0102f810())->GetBuildingValue() * buildings;
    return SseRoundToInt(((SpaceEconomyBA990*)FUN_0102f810())->GetTurretValue() * turrets + total + fBuildings);
}

// @ 0x00bbaa60
void* cStarRecord::GetPlanetRecord(int index)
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
    ModelPtr* erase(ModelPtr* first, ModelPtr* last);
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
ResourceManager* __cdecl GetResourceManager();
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
void ModelSet::LoadModels()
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
namespace n00bbaa80 {
void* GetManager();
void* __stdcall FUN_00b3d2a0(void* out, void* key, int one);
struct cKey3 { uint32_t mInstance, mType, mGroup; };
struct cPlanetModel130 {
    cKey3* FUN_00b8dd60(cKey3* out);
    void FUN_00b8dde0(void* pKey);
};
struct StarKeyHolder { void* FUN_00ba8010(); };
uint32_t __cdecl FUN_00bb9e00(void* star);
void* EAAllocate(unsigned size, const char* pool, int a, int b, int c, int d);
void __cdecl operator_delete(void* p);
int __cdecl FUN_00472fe0(void*, const char*, ...);
void* __cdecl FUN_0093c570(void* out, void* wstr16);
void* __cdecl FUN_00618890(void* out, void* lhs, void* rhs);
int __cdecl qsort(void*, unsigned, unsigned, int(__cdecl*)(const void*, const void*));
SP::cStarManager* GetStarManager();
struct StarRecordState {
    char prefix[0x58];
    unsigned mStarterWorldID;
    unsigned flags;
    char pad60[0x24];
    SP::cPlanetRecord** cachedPlanetRecords;
    char pad88[0x24];
    unsigned char planetCount;
    void CachePlanetRecords();
    void SetStarterWorldID(unsigned id, bool update);
};
struct StarPair { int lo; int hi; };
struct StarIndex {
    int mPad0; int mPad1; int mCount; int* mData;
    void Remove(int* a, int* b);
};
void FUN_00bbb060(StarIndex* self, int* a, int* b);
struct cStarRecord {
    char pad_0000[0x08];
    uint32_t fields_08, fields_0c, fields_10, fields_14, fields_18, fields_1c;
    uint32_t fields_20, fields_24, fields_28, fields_2c;
    char pad_0030[0x30];
    uint32_t key_60, key_64, key_68;
};
extern "C" char g_1667bac[];
extern "C" char g_1466504[];
struct Str8Raw {
    char* mpBegin; char* mpEnd; char* mpCap;
    ~Str8Raw() { if ((int)(mpCap - mpBegin) > 1 && mpBegin) operator_delete(mpBegin); }
    void assign(const char* first, const char* last);
};
struct Str8 : Str8Raw {
    Str8() { mpBegin = g_1667bac; mpEnd = g_1667bac; mpCap = g_1667bac + 1; }
};
struct Str16 {
    char* mpBegin; char* mpEnd; char* mpCap;
    Str16() : mpBegin(g_1667bac), mpEnd(g_1667bac), mpCap(g_1667bac + 2) {}
    ~Str16() { if (((int)(mpCap - mpBegin) & ~1) > 2 && mpBegin) operator_delete(mpBegin); }
};
typedef void (__thiscall* KeyNameFn)(void* self, cKey3* key, Str16* outName);
struct cStarManager {
    char pad_0000[0x58];
    cStarRecord* mStar;
    uint32_t mFlags, unk_60, unk_64, unk_68;
    char pad_006c[0x84 - 0x6c];
    cPlanetModel130** mGrid;
    uint32_t pad_0088;
    char pad_008c[0xac - 0x8c];
    uint8_t mMeasureFlag;
    bool Measure(cStarRecord* key);
    void FUN_00bba640();
};

// @ 0x00bbaa80
bool cStarManager::Measure(cStarRecord*)
{
    if (mMeasureFlag == 0)
        return true;
    FUN_00bba640();
    cPlanetModel130* cur = *mGrid;
    if (cur == 0 || *(char*)((char*)cur + 0x130) == 0)
        return true;
    uint32_t expected = FUN_00bb9e00(mStar);
    cKey3 cached;
    cur->FUN_00b8dd60(&cached);
    bool equal = (expected == cached.mInstance);
    if (!equal) {
        Str16 name1;
        void* mgr1 = GetManager();
        ((KeyNameFn)(*(void***)mgr1)[0x7c / 4])(mgr1, &cached, &name1);
        cKey3 other = cached;
        other.mInstance = expected;
        Str16 name2;
        void* mgr2 = GetManager();
        ((KeyNameFn)(*(void***)mgr2)[0x7c / 4])(mgr2, &other, &name2);
        Str8 msg;
        FUN_00472fe0(&msg, g_1466504, expected, cached.mInstance);
        Str8Raw full;
        Str8Raw narrow;
        Str8Raw* sum = (Str8Raw*)FUN_00618890(&full, FUN_0093c570(&narrow, (char*)this + 0x60), &msg);
        if (sum != &msg)
            msg.assign(sum->mpBegin, sum->mpEnd);
        cKey3 slot;
        void* holder = FUN_00b3d2a0(&slot, mStar, 1);
        cur->FUN_00b8dde0(((StarKeyHolder*)holder)->FUN_00ba8010());
    }
    return equal;
}

// @ 0x00bbac80
void StarRecordState::SetStarterWorldID(unsigned id, bool update)
{
    if (id != mStarterWorldID) {
        if (planetCount && !((unsigned char)(flags >> 15) & 1)) {
            CachePlanetRecords();
            SP::cPlanetRecord* planet = *cachedPlanetRecords;
            planet->SetGeneratedTerrainKey(GetStarManager()->GenerateStarterWorldTerrain(id), true);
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
struct GridEdge_bbb710 {
    uint16_t mTag;
    int16_t mHandle;
    float mPos;
};
struct GridPair_bbb710 { int mLo, mHi; };
struct GridHandle_bbb710 {
    int mId;
    int mField4;
    int16_t mMax[2];
    int16_t mMin[2];
};
struct Grid_bbb710 {
    uint32_t mPairMax;              // +0x00
    uint32_t mField4;               // +0x04
    uint32_t mnPairs;               // +0x08
    GridPair_bbb710* mpPairs;       // +0x0c
    uint32_t mField10;              // +0x10
    GridHandle_bbb710* mpHandles;   // +0x14
    uint32_t mField18[2];           // +0x18
    uint32_t mnEdges;               // +0x20
    GridEdge_bbb710* mpEdges[2];    // +0x24
};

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

    struct Rec { short word_0; short idx; float measure; };
    uint32_t* write = (uint32_t*)((char*)self + 0x5c);
    uint32_t* listEnd = (uint32_t*)((char*)self + 0x88);
    int* listCur = (int*)((char*)self + 0x60);

    Rec* a = (Rec*)src;
    Rec* b = (Rec*)sorted;
    int si = 0, ti = 0;
    int na = 0, nb = 0;
    int count = 0;
    int oi = 0;

    for (;;) {
        bool bAdjust = false;
        bool bContinue = false;
        bool bTail = false;
        while (na != nb) {
            if (si == srcCount)
                break;
            if (a->word_0 == (short)-2) { ++si; ++a; continue; }
            if (si == srcCount) break;
            if (a->word_0 == (short)-2) { ++si; ++a; continue; }
            if (b->measure > a->measure) break;
            bAdjust = true;
            break;
        }
        if (!bAdjust) {
            if (si == srcCount) {
                if (ti == sortedCount) return count;
                if (b->word_0 == (short)-2) { ++ti; ++b; bContinue = true; }
                else bAdjust = true;
            } else {
                if (a->word_0 == (short)-2) { ++si; ++a; bContinue = true; }
                else if (ti != sortedCount) {
                    if (b->word_0 == (short)-2) { ++ti; ++b; bContinue = true; }
                    else if (b->measure <= a->measure) bAdjust = true;
                }
                if (!bContinue && !bAdjust) {
                    if (oi == count) {
                        ++oi; ++ti; ++si; ++b; ++a;
                        bContinue = true;
                    } else {
                        *write = *(uint32_t*)a;
                        write[1] = ((uint32_t*)a)[1];
                        ++oi; write += 2; ++ti; ++a;
                        bTail = true;
                    }
                }
            }
        }
        if (bAdjust) {
            if (oi == count && oi < srcCount) {
                ++oi;
                if (a->word_0 != (short)-2) {
                    ++nb;
                    *listCur = *(int*)a;
                    listCur[1] = ((int*)a)[1];
                    listCur += 2;
                }
                ++a;
            }
            ++na;
            *write = *(uint32_t*)b;
            write[1] = ((uint32_t*)b)[1];
            ++ti; write += 2; ++b;
            bTail = true;
        }
        if (bContinue) continue;
        if (bTail) {
            Rec* last = (Rec*)(write - 2);
            int base = *((int*)((char*)self + 0x14));
            base += last->idx * 16;
            int idx = oi - 1;
            if (last->word_0 == 0)
                *(short*)(base + 8 + slot * 2) = (short)idx;
            else
                *(short*)(base + 0xc + slot * 2) = (short)idx;
            ++count;
        }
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

// @ 0x00bbb060
void StarIndex_Remove(void* selfp, int* a, int* b, StarIndex* unused)
{
    StarIndex* self = (StarIndex*)selfp;
    int x = a[0];
    int y = b[0];
    int lo, hi;
    if (x >= y) { lo = y; hi = x; } else { lo = x; hi = y; }

    int n = self->mCount;
    if (n <= 0)
        return;

    n = self->mCount;
    StarPair* p = (StarPair*)self->mData;
    int i = 0;
    while (p->lo != lo || p->hi != hi) {
        ++i;
        ++p;
        if (i >= n)
            return;
    }
    --n;
    self->mCount = n;
    p->lo = ((StarPair*)self->mData)[n].lo;
    p->hi = ((StarPair*)self->mData)[n].hi;
    ((StarPair*)self->mData)[n].lo = -1;
    if (unused)
        return;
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

// @ 0x00bbb120
void StarGridInsert(void* p, int a2, float* pa, float* pb, int a5)
{
    uint32_t* self = (uint32_t*)p;
    uint32_t slot;

    if (self[4] == self[6]) {
        self[6] = self[6] + 1;
        slot = self[4];
        self[4] = slot + 1;
    } else {
        slot = self[7];
        uint32_t next = *(uint32_t*)(slot * 16 + self[5]);
        self[4] = self[4] + 1;
        self[7] = next;
    }

    uint32_t* rec = (uint32_t*)(slot * 16 + self[5]);
    rec[0] = a2;
    rec[1] = a5;

    uint32_t base = self[0xb];
    uint32_t m = self[0xc];
    int i0 = (int)slot;
    int i1 = i0 + 1;

    *(short*)(m + i0 * 8 + 0) = 0;
    *(short*)(m + i0 * 8 + 2) = (short)slot;
    *(float*)(m + i0 * 8 + 4) = *pa;
    *(short*)(m + i0 * 8 + 0xa) = (short)slot;
    *(short*)(m + i1 * 8 + 0) = 1;
    *(float*)(m + i1 * 8 + 4) = *pb;

    uint32_t e0 = slot | 0xffff8000u;
    *(uint16_t*)(rec + 2) = (uint16_t)e0;
    uint32_t e1 = (uint32_t)i1 | 0xffff8000u;
    *(uint16_t*)(rec + 3) = (uint16_t)e1;

    uint32_t base2 = self[0xd];
    *(short*)(base2 + i0 * 8 + 0) = 0;
    *(short*)(base2 + i0 * 8 + 2) = (short)slot;
    *(float*)(base2 + i0 * 8 + 4) = pa[1];
    *(short*)(base2 + i1 * 8 + 0) = 1;
    *(short*)(base2 + i1 * 8 + 2) = (short)slot;
    *(float*)(base2 + i1 * 8 + 4) = pb[1];

    *(uint16_t*)((char*)rec + 10) = (uint16_t)e0;
    *(uint16_t*)((char*)rec + 14) = (uint16_t)e1;

    self[0xb] = self[0xb] + 2;
}

// @ 0x00bbb210
void StarGridErase(uint32_t* self, int slot)
{
    uint32_t off = (uint32_t)slot * 16;
    uint32_t* rec = (uint32_t*)(self[5] + off);

    uint16_t i0 = *(uint16_t*)((char*)rec + 0xc);
    uint16_t i1 = *(uint16_t*)((char*)rec + 8);
    uint16_t i2 = *(uint16_t*)((char*)rec + 0xe);
    uint16_t i3 = *(uint16_t*)((char*)rec + 0xa);

    if (i0 & 0x8000u)
        *(uint16_t*)((char*)self[0xc] + (i0 & 0x7fffu) * 8) = 0xfffe;
    else
        *(uint16_t*)((char*)self[9] + (unsigned)(int)(short)i0 * 8) = 0xfffe;

    if (i1 & 0x8000u)
        *(uint16_t*)((char*)self[0xc] + (i1 & 0x7fffu) * 8) = 0xfffe;
    else
        *(uint16_t*)((char*)self[9] + (unsigned)(int)(short)i1 * 8) = 0xfffe;

    if (i2 & 0x8000u)
        *(uint16_t*)((char*)self[0xa] + (i2 & 0x7fffu) * 8) = 0xfffe;
    else
        *(uint16_t*)((char*)self[0xd] + (unsigned)(int)(short)i2 * 8) = 0xfffe;

    if (i3 & 0x8000u)
        *(uint16_t*)((char*)self[0xa] + (i3 & 0x7fffu) * 8) = 0xfffe;
    else
        *(uint16_t*)((char*)self[0xd] + (unsigned)(int)(short)i3 * 8) = 0xfffe;

    rec[0] = self[7];
    rec[1] = 0xffffffffu;
    self[4] = self[4] - 1;
    self[7] = (uint32_t)slot;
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
    int j = 0;
    self[2] = 0;

    if ((int)self[8] <= 0)
        return;

    int active[1024];
    int nactive = 0;
    for (int k = 0; k < (int)self[8]; ++k) {
        short* rec = (short*)(self[9] + k * 8);
        int* a = (int*)(self[5] + rec[1] * 16);
        if (rec[0] == 0) {
            for (int m = 0; m < nactive; ++m) {
                int* b = (int*)(self[5] + active[m] * 16);
                if (StarGridSlotCmp0(self, 0, a, b) && self[2] != self[0]) {
                    int x = *a;
                    int y = *b;
                    int lo = (x < y) ? x : y;
                    int hi = (x < y) ? y : x;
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
                    active[m] = active[nactive - 1];
                    --nactive;
                    break;
                }
            }
        }
    }
}

// @ 0x00bbb400
uint32_t* StarGridAlloc2(uint32_t pool, uint32_t n)
{
    uint32_t* g = (uint32_t*)EAAllocate(0x38, "Simulator", 0, 0, 0, 0);
    g[0] = n;
    g[0xb] = 0;
    g[8] = 0;
    g[2] = 0;
    g[4] = 0;
    g[6] = 0;
    g[1] = pool;

    g[3] = (uint32_t)(int)EAAllocate(n * 8, "Simulator", 0, 0, 0, 0);
    g[5] = (uint32_t)(int)EAAllocate(pool * 0x10, "Simulator", 0, 0, 0, 0);

    uint32_t* p = g + 0xc;
    int k = 2;
    do {
        p[-3] = (uint32_t)(int)EAAllocate(pool * 16, "Simulator", 0, 0, 0, 0);
        p[0] = (uint32_t)(int)EAAllocate(pool * 16, "Simulator", 0, 0, 0, 0);
        ++p;
        --k;
    } while (k != 0);

    return g;
}

// @ 0x00bbb500
struct StarGridE8 { uint32_t a, b; };
struct StarGridE20 { uint32_t v[5]; };
uint32_t* StarGridAlloc3(uint32_t pool, uint32_t n)
{
    uint32_t* g = (uint32_t*)EAAllocate(0x40, "Simulator", 0, 0, 0, 0);
    g[0] = n;
    g[0xc] = 0;
    g[8] = 0;
    g[2] = 0;
    g[4] = 0;
    g[6] = 0;
    g[1] = pool;

    g[3] = (uint32_t)(int)new("Simulator", 0, 0, 0, 0) StarGridE8[n];
    g[5] = (uint32_t)(int)new("Simulator", 0, 0, 0, 0) StarGridE20[pool];

    uint32_t* p = g + 0xd;
    uint32_t cnt = pool * 2;
    int k = 3;
    do {
        p[-4] = (uint32_t)(int)new("Simulator", 0, 0, 0, 0) StarGridE8[cnt];
        p[0] = (uint32_t)(int)new("Simulator", 0, 0, 0, 0) StarGridE8[cnt];
        ++p;
        --k;
    } while (k != 0);

    return g;
}

// @ 0x00bbb600
void StarGridSiftDownEq1(uint32_t* selfRaw, int slot, int index, char doCmp)
{
    Grid_bbb710* self = (Grid_bbb710*)selfRaw;
    GridEdge_bbb710* begin = self->mpEdges[slot];
    GridHandle_bbb710* h = &self->mpHandles[index];
    GridEdge_bbb710* e = begin + h->mMax[slot];
    GridEdge_bbb710* p = e - 1;
    for (; p >= begin; --p, --e) {
        if (!(p->mPos > e->mPos))
            return;
        if ((short)p->mTag != -2) {
            GridHandle_bbb710* other = &self->mpHandles[p->mHandle];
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
                    GridPair_bbb710* d = &self->mpPairs[self->mnPairs];
                    d->mLo = lo;
                    d->mHi = hi;
                    ++self->mnPairs;
                }
                ++other->mMin[slot];
            } else {
                ++other->mMax[slot];
            }
        }
        --h->mMax[slot];
        GridEdge_bbb710 t = *e;
        *e = *p;
        *p = t;
    }
}

// @ 0x00bbb710
void StarGridSiftUpEq0(uint32_t* selfRaw, int slot, int index, char doCmp)
{
    Grid_bbb710* self = (Grid_bbb710*)selfRaw;
    GridHandle_bbb710* h = &self->mpHandles[index];
    GridEdge_bbb710* end = self->mpEdges[slot] + self->mnEdges;
    GridEdge_bbb710* e = self->mpEdges[slot] + h->mMin[slot];
    GridEdge_bbb710* p = e + 1;
    for (; p < end; ++p, ++e) {
        if (!(e->mPos > p->mPos))
            return;
        if ((short)p->mTag != -2) {
            GridHandle_bbb710* other = &self->mpHandles[p->mHandle];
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
                    GridPair_bbb710* d = &self->mpPairs[self->mnPairs];
                    d->mLo = lo;
                    d->mHi = hi;
                    ++self->mnPairs;
                }
                --other->mMax[slot];
            } else {
                --other->mMin[slot];
            }
        }
        ++h->mMin[slot];
        GridEdge_bbb710 t = *e;
        *e = *p;
        *p = t;
    }
}

// @ 0x00bbb820
void StarGridResolveEq1(uint32_t* self, int slot, int index, char doCmp)
{
    uint32_t count = self[8];
    uint32_t* all = (uint32_t*)self[9 + slot];
    int* a = (int*)(self[5] + index * 16);
    uint32_t* e = all + count * 2;
    uint32_t* list = all + (int)(short)*(uint16_t*)((char*)a + 8 + slot * 2) * 2;

    for (uint32_t* p = list + 2; p < e; p += 2, list += 2) {
        if (!(*(float*)(p + 1) < *(float*)(list + 1)))
            return;

        uint16_t tag = *(uint16_t*)p;
        if (tag != 0xfffeu) {
            int* other = (int*)(self[5] + (int)(short)*(uint16_t*)((char*)p + 2) * 16);
            if (tag == 1) {
                if (doCmp && StarGridSlotCmp0(self, slot, a, other))
                    StarIndex_Remove(0, a, other, (StarIndex*)self);
                *(uint16_t*)((char*)other + 0xc + slot * 2) =
                    *(uint16_t*)((char*)other + 0xc + slot * 2) - 1;
            } else {
                *(uint16_t*)((char*)other + 8 + slot * 2) =
                    *(uint16_t*)((char*)other + 8 + slot * 2) - 1;
            }
        }

        *(uint16_t*)((char*)a + 8 + slot * 2) =
            *(uint16_t*)((char*)a + 8 + slot * 2) + 1;

        uint32_t t0 = list[0], t1 = list[1];
        list[0] = p[0]; list[1] = p[1];
        p[0] = t0; p[1] = t1;
    }
}

// @ 0x00bbb900
void StarGridResolveEq0(uint32_t* self, int slot, int index, char doCmp)
{
    int* a = (int*)(self[5] + index * 16);
    int* list = (int*)self[9 + slot];
    int* cur = list + (int)(short)*(uint16_t*)((char*)a + 0xc + slot * 2) * 2;
    int* prev = cur - 2;

    if ((uint32_t*)prev < (uint32_t*)list)
        return;

    do {
        if (!(((float*)cur)[1] > ((float*)prev)[1]))
            return;

        uint32_t tag = *(uint16_t*)cur;
        if (tag != 0xfffeu) {
            int* other = (int*)(self[5] + (int)(short)*(uint16_t*)((char*)cur + 2) * 16);
            if (tag == 0) {
                if (doCmp && StarGridSlotCmp0(self, slot, a, other))
                    StarIndex_Remove(0, a, other, (StarIndex*)self);
                ++*(uint16_t*)((char*)other + 8 + slot * 2);
            } else {
                ++*(uint16_t*)((char*)other + 0xc + slot * 2);
            }
        }

        --*(uint16_t*)((char*)a + 0xc + slot * 2);

        int t0 = *cur, t1 = cur[1];
        *cur = *prev;
        cur[1] = prev[1];
        *prev = t0;
        prev[1] = t1;

        cur -= 2;
        prev -= 2;
    } while ((uint32_t*)prev >= (uint32_t*)list);
}
}  // namespace n00bbaa80

// ---- grid measure-list helpers (moved from slice s00bbb9d0) ------------------
bool StarGridSlotCmp1(void* self, unsigned slot, int* a, int* b);              // 0xbbb000
void StarIndex_Remove(void* self, int* a, int* b);                             // 0xbbb060
void StarGridSiftDownEq1(void* self, int slot, int index, char doCmp);         // 0xbbb600
void StarGridSiftUpEq0(void* self, int slot, int index, char doCmp);           // 0xbbb710
void StarGridResolveEq1(void* self, int slot, int index, char doCmp);          // 0xbbb820
void StarGridResolveEq0(void* self, int slot, int index, char doCmp);          // 0xbbb900
int  StarGridAllocRecord(int* self, int key, const float* pa, const float* pb, int key2);
struct PlanetAccessor { int* FUN_008414c0(); };                                // 0x8414c0
struct DrawObj { void Flush(unsigned flags); void FUN_00b2bbe0(); };
DrawObj* GetDrawObj();                                                          // 0xb3d3b0
extern "C" int* GetActivePlanet2();                                             // 0x8414c0

// @ 0x00bbb9d0
void StarGridSiftList(const int* self, int slot, int index, char doCmp)
{
    const int* s = self;
    const short* list = (const short*)s[9 + slot];
    const short* a = (const short*)(s[5] + index * 0x14);

    const short* e = list + (int)a[4 + slot] * 4;
    const short* prev = e - 4;

    while (prev >= list) {
        const float prevm = *(const float*)(prev + 2);
        const float em = *(const float*)(e + 2);
        if (!(em < prevm))
            return;

        if (*prev != (short)-2) {
            const short* other = (const short*)s[5] + prev[1] * 10;

            if (*prev == 1) {
                if (doCmp != 0 && StarGridSlotCmp1((void*)self, slot, (int*)a, (int*)other)
                    && s[2] != s[0]) {
                    int x = *(const int*)a;
                    int y = *(const int*)other;
                    int lo, hi;
                    if (x < y) { lo = x; hi = y; } else { lo = y; hi = x; }
                    int* dst = (int*)(s[3] + s[2] * 8);
                    dst[0] = lo;
                    dst[1] = hi;
                    ((int*)s)[2] = s[2] + 1;
                }
                *(short*)((const char*)other + 0x0e + slot * 2) += 1;
            } else {
                *(short*)((const char*)other + 0x08 + slot * 2) += 1;
            }
        }

        *(short*)((const char*)a + 0x08 + slot * 2) -= 1;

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

// @ 0x00bbbaf0
void StarGridSiftListUp(const int* self, int slot, int index, char doCmp)
{
    const int* s = self;
    const short* list = (const short*)s[9 + slot];
    const short* end = list + s[8] * 4;
    const short* a = (const short*)(s[5] + index * 0x14);

    const short* e = list + (int)a[7 + slot] * 4;

    while (e + 4 < end && *(const float*)(e + 6) < *(const float*)(e + 2)) {
        const short* p = e + 4;

        if (*p != (short)-2) {
            const short* other = (const short*)s[5] + p[1] * 10;

            if (*p == 0) {
                if (doCmp != 0 && StarGridSlotCmp1((void*)self, slot, (int*)a, (int*)other)
                    && s[2] != s[0]) {
                    int x = *(const int*)a;
                    int y = *(const int*)other;
                    int lo, hi;
                    if (x < y) { lo = x; hi = y; } else { lo = y; hi = x; }
                    int* dst = (int*)(s[3] + s[2] * 8);
                    dst[0] = lo;
                    dst[1] = hi;
                    ((int*)s)[2] = s[2] + 1;
                }
                *(short*)((const char*)other + 0x08 + slot * 2) -= 1;
            } else {
                *(short*)((const char*)other + 0x0e + slot * 2) -= 1;
            }
        }

        *(short*)((const char*)a + 0x0e + slot * 2) += 1;

        int t0 = *(const int*)e;
        int t1 = *(const int*)(e + 2);
        *(int*)e = *(const int*)p;
        *(int*)(e + 2) = *(const int*)(p + 2);
        *(int*)p = t0;
        *(int*)(p + 2) = t1;

        e += 4;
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

// @ 0x00bbbe60
void StarGridInsertMeasure(const int* self, int index, const float* pa, const float* pb)
{
    const int* s = self;
    const short* rec = (const short*)(s[5] + index * 0x10);

    if ((*(const uint16_t*)((const char*)rec + 0x0c) & 0x8000u) != 0) {
        *(float*)(s[12] + 4 + ((int)*(const short*)((const char*)rec + 0x08) & 0x7fff) * 8)
            = pa[0];
        *(float*)(s[12] + 4 + ((int)*(const short*)((const char*)rec + 0x0c) & 0x7fff) * 8)
            = pb[0];
        *(float*)(s[13] + 4 + ((int)*(const short*)((const char*)rec + 0x0a) & 0x7fff) * 8)
            = pa[1];
        *(float*)(s[13] + 4 + ((int)*(const short*)((const char*)rec + 0x0e) & 0x7fff) * 8)
            = pb[1];
    } else {
        const short* pk = (const short*)((const char*)rec + 0x0c);
        const int* const* listBase = (const int* const*)(s + 9);
        for (int k = 0; k < 2; ++k, ++listBase, ++pk) {
            const char* list = (const char*)*listBase;
            float* e0 = (float*)(list + pk[-2] * 8);
            float* e1 = (float*)(list + pk[0] * 8);

            if (pa[k] < e0[1]) {
                e0[1] = pa[k];
                StarGridSiftDownEq1((void*)self, k, index, 0);
            }
            if (pb[k] > e1[1]) {
                e1[1] = pb[k];
                StarGridSiftUpEq0((void*)self, k, index, 0);
            }
            if (pa[k] > e0[1]) {
                e0[1] = pa[k];
                StarGridResolveEq1((void*)self, k, index, 0);
            }
            if (pb[k] < e1[1]) {
                e1[1] = pb[k];
                StarGridResolveEq0((void*)self, k, index, 0);
            }
        }
    }
}

// @ 0x00bbbfe0
int StarGridAllocRecord(int* self, int key, const float* pa, const float* pb, int key2)
{
    int* s = self;
    int idx;
    if (s[4] == s[6]) {
        idx = s[4];
        s[6] = s[6] + 1;
        s[4] = idx + 1;
    } else {
        idx = s[7];
        s[7] = *(int*)(s[5] + idx * 0x14);
        s[4] = s[4] + 1;
    }

    int* rec = (int*)(s[5] + idx * 0x14);
    rec[1] = key2;
    rec[0] = key;

    int j = s[8] + 0;
    int j1 = s[8] + 1;

    for (int k = 0; k < 3; ++k) {
        float* m = (float*)s[9 + k];
        *(short*)((char*)m + j * 8 + 0) = 0;
        *(short*)((char*)m + j * 8 + 2) = (short)idx;
        m[j * 2 + 1] = pa[k];

        *(short*)((char*)m + j1 * 8 + 2) = (short)idx;
        *(short*)((char*)m + j1 * 8 + 0) = 1;
        m[j1 * 2 + 1] = pb[k];

        *(short*)((char*)rec + 0x0c + k * 2) = (short)(j1 | 0x8000);
        *(short*)((char*)rec + 0x08 + k * 2) = (short)(j | 0x8000);

        char last = (k == 2) ? 1 : 0;
        StarGridSiftList(self, k, idx, last);
        StarGridCreatePass(self, k, idx, last);
    }

    s[8] = s[8] + 2;
    return idx;
}

// @ 0x00bbc0f0
void StarGridInsertRow(int* self, int slot, const float* pa, const float* pb)
{
    int* s = self;
    const short* pk = (const short*)(s[5] + slot * 0x14) + 7;
    const int* const* listBase = (const int* const*)(s + 9);

    for (int k = 0; k < 3; ++k, ++listBase, ++pk) {
        const char* list = (const char*)*listBase;
        float* e0 = (float*)(list + pk[-3] * 8);
        float* e1 = (float*)(list + pk[0] * 8);

        if (pa[k] < e0[1]) {
            e0[1] = pa[k];
            StarGridSiftList(self, k, slot, 1);
        }
        if (pb[k] > e1[1]) {
            e1[1] = pb[k];
            StarGridSiftListUp(self, k, slot, 1);
        }
        if (pa[k] > e0[1]) {
            e0[1] = pa[k];
            StarGridFreePass(self, k, slot, 1);
        }
        if (pb[k] < e1[1]) {
            e1[1] = pb[k];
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
    if (v != 0.0f && key == GetActivePlanet()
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
    GetDrawObj()->Flush(0xf);
}

// @ 0x00bbc630
bool CityLessBuildings(void* a, void* b)
{
    int x = ((SP::cCityData_s00fe_ff80*)a)->GetNumBuildings() + ((SP::cCityData_s00fe_ff80*)a)->GetNumTurrets();
    int y = ((SP::cCityData_s00fe_ff80*)b)->GetNumBuildings() + ((SP::cCityData_s00fe_ff80*)b)->GetNumTurrets();
    return x < y;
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
            planet = FUN_01021260();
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

// @ 0x00bbcd40
bool __cdecl CompareStarA(int param_1, int param_2)
{
    return CountFaces(param_1) < CountFaces(param_2);
}

// @ 0x00bbd0e0
int* TObj::FUN_00bbd0e0(int* node, int param_3, int** param_4)
{
    int iVar1 = *(int*)(param_3 + 0x14);
    node[1] = (int)param_4;
    *node = iVar1;
    while (iVar1 == 0) {
        node[1] += 4;
        iVar1 = *(int*)node[1];
        *node = iVar1;
    }
    int c = (int)*param_4;
    if (c == param_3) {
        *param_4 = (int*)*(int*)(c + 0x14);
        operator delete[]((void*)param_3);
        *(int*)((char*)this + 0xc) -= 1;
        return node;
    }
    int t = *(int*)(c + 0x14);
    while (t != param_3) {
        c = t;
        t = *(int*)(t + 0x14);
    }
    *(int*)(c + 0x14) = *(int*)(t + 0x14);
    operator delete[]((void*)param_3);
    *(int*)((char*)this + 0xc) -= 1;
    return node;
}

// @ 0x00bbd180
void __cdecl FUN_00bbd180(int* first, int param_2, int param_3, int hole, int param_5, CmpFn cmp)
{
    int iVar3;
    int iVar1;
    while (1) {
        iVar1 = hole * 2;
        iVar3 = iVar1 + 2;
        if (param_3 <= iVar3) {
            break;
        }
        if (cmp(first[iVar3], first[iVar3 - 1])) {
            iVar3 = iVar1 + 1;
        }
        first[hole] = first[iVar3];
        hole = iVar3;
    }
    if (iVar3 == param_3) {
        first[hole] = first[iVar3 - 1];
        hole = iVar1 + 1;
    }
    FUN_00d52cb0(first, param_2, hole, param_5, (void*)cmp);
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

extern "C" int __cdecl FUN_00685450(...);
// @ 0x00bbd2a0
extern "C" bool __cdecl FUN_00bbd2a0(int a4, float a8, int a12)
{
    int t1003;
    int v_l148;
    float t1005;
    float v_l156;
    float t1006;
    float t1;
    int t1008;
    float t2;
    unsigned char v_l185;
    float t3;
    int v_l152;
    double t6;
    double t7;
    float v_l168;
    float t1011;
    double t8;
    float t1012;
    float t1013;
    float t1014;
    float v_l144;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    int t1020;
    float t1021;
    double t11;
    int t1022;
    float v_l184;
    double t12;
    float t1023;
    float v_l160;
    double t13;
    float v_l164;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    int t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    int v_l180;
    int t1035;
    float t1036;
    int t1037;
    int v_l176;
    int t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    int t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    int t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    int t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    int t1062;
    float t1063;
    int v_l172;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    float t1070;
    float t1071;
    float t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    float t1083;
    float t1084;
    float t1085;
    float t1086;
    float t1087;
    float t1088;
    float t1089;
    float t1090;
    float t1091;
    float t1092;
    float t31;
    float t1093;
    float t1094;
    int t1095;
    int t1096;
    int t33;
    int t1097;
    double t36;
    float t1098;
    float t1099;
    unsigned char t38;
    int t1100;
    float t1101;
    float t1102;
    int t40;
    int v_l140[35];
    int t1103;
    float t1104;
    int t41;
    int t1105;
    int t42;
    float t1106;
    float t1107;
    float t1108;
    float t1109;
    float t1110;
    float t1111;
    float t1112;
    float t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    float t1119;
    float t1120;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    bool t1126;
    unsigned char t1131;
    t1003 = (int)(*(int*)((char*)((int)(a12)) + 16));
    v_l148 = (int)(t1003);
    t1005 = (float)(*(float*)((char*)((int)(a4))));
    v_l156 = (float)(t1005);
    t1006 = (float)((float)(a8));
    t1 = (float)((float)*(float*)((char*)((int)(a4)) + 8) * (float)*(float*)((char*)((int)(a4)) + 8));
    t1008 = (int)(*(int*)((char*)((int)(a12)) + 8));
    t2 = (float)(v_l156 * v_l156);
    v_l185 = (unsigned char)((int)0);
    t3 = (float)(t1 + t2);
    v_l152 = (int)(t1008);
    t6 = (double)sqrt((double)((t3 + ((float)*(float*)((char*)((int)(a4)) + 4) * (float)*(float*)((char*)((int)(a4)) + 4)))));
    t7 = (double)((double)1 / t6);
    v_l168 = (float)(t7);
    t1011 = (float)(v_l168);
    t8 = (double)((double)*(float*)((char*)((int)(a4)) + 4) * t7);
    t1012 = (float)(t1005 * t1011);
    (*(float*)&v_l140[4]) = (float)(t1012);
    t1013 = (float)(t1011);
    t1014 = (float)(t1013 * t1006);
    (*(float*)&v_l140[5]) = (float)(t8);
    t1015 = (float)(t1014 * t1014);
    (*(float*)&v_l140[3]) = (float)(t1015);
    t1016 = (float)(t1008);
    t1017 = (float)(t1016);
    t1018 = (float)(t1017 * t1011);
    t1019 = (float)(t1018 * t1006);
    (*(float*)&v_l140[6]) = (float)((t7 * (double)*(float*)((char*)((int)(a4)) + 8)));
    v_l144 = (float)(t1016);
    v_l168 = (float)(t1019);
    t1020 = (int)SseRoundToInt((float)(v_l168));
    t1021 = (float)(t1016 * (float)(0.5f));
    v_l156 = (float)(*(float*)((char*)((int)(a4))));
    t11 = (double)fabs((double)(*(float*)((char*)((int)(a4)))));
    t1022 = (int)(t1020);
    v_l184 = (float)(t11);
    v_l168 = (float)(*(float*)((char*)((int)(a4)) + 4));
    t12 = (double)fabs((double)(*(float*)((char*)((int)(a4)) + 4)));
    (*(float*)&v_l140[7]) = (float)(t12);
    t1023 = (float)((*(float*)&v_l140[7]));
    v_l160 = (float)(*(float*)((char*)((int)(a4)) + 8));
    t13 = (double)fabs((double)(*(float*)((char*)((int)(a4)) + 8)));
    v_l164 = (float)(t13);
    do {
        if (t13 >= t11) {
            t1024 = (float)(v_l164);
            if (t1024 >= t1023) {
                t1025 = (float)(v_l156);
                t1026 = (float)(t1025 / v_l160);
                t1027 = (float)((float)(1.0f));
                t1028 = (float)(t1026 + t1027);
                t1029 = (float)(t1028 * t1021);
                v_l164 = (float)(t1029);
                t1030 = (int)(v_l164);
                t1031 = (float)(*(float*)((char*)((int)(a4)) + 4));
                t1032 = (float)(t1031 / t1024);
                t1033 = (float)(t1032 + t1027);
                t1034 = (float)(t1033 * t1021);
                v_l180 = (int)(t1030);
                v_l164 = (float)(t1034);
                t1035 = (int)(v_l164);
                t1036 = (float)(*(float*)((char*)((int)(a4)) + 8));
                t1037 = (int)(t1035);
                v_l176 = (int)(t1037);
                if (t1036 >= (float)(0.0f)) {
                    t1038 = (int)((int)0);
                    break;
                }
                t1038 = (int)((int)1);
                break;
            }
        }
        t1039 = (float)(v_l184);
        if (t1023 >= t1039) {
            t1040 = (float)(v_l160);
            t1041 = (float)(t1040 / v_l168);
            t1042 = (float)((float)(1.0f));
            t1043 = (float)(t1041 + t1042);
            t1044 = (float)(t1043 * t1021);
            v_l184 = (float)(t1044);
            t1045 = (int)(v_l184);
            t1046 = (float)(*(float*)((char*)((int)(a4))));
            t1047 = (float)(t1046 / t1023);
            t1048 = (float)(t1047 + t1042);
            t1049 = (float)(t1048 * t1021);
            v_l180 = (int)(t1045);
            v_l184 = (float)(t1049);
            t1050 = (int)(v_l184);
            t1051 = (float)(*(float*)((char*)((int)(a4)) + 4));
            t1037 = (int)(t1050);
            v_l176 = (int)(t1037);
            if (t1051 >= (float)(0.0f)) {
                t1038 = (int)((int)4);
            } else {
                t1038 = (int)((int)5);
            }
        } else {
            t1052 = (float)(v_l168);
            t1053 = (float)(t1052 / v_l156);
            t1054 = (float)((float)(1.0f));
            t1055 = (float)(t1053 + t1054);
            t1056 = (float)(t1055 * t1021);
            v_l184 = (float)(t1056);
            t1057 = (int)(v_l184);
            t1058 = (float)(*(float*)((char*)((int)(a4)) + 8));
            t1059 = (float)(t1058 / t1039);
            t1060 = (float)(t1059 + t1054);
            t1061 = (float)(t1060 * t1021);
            v_l180 = (int)(t1057);
            v_l184 = (float)(t1061);
            t1062 = (int)(v_l184);
            t1063 = (float)(*(float*)((char*)((int)(a4))));
            t1037 = (int)(t1062);
            v_l176 = (int)(t1037);
            t1038 = (int)((int)2);
            if (!(t1063 >= (float)(0.0f))) {
                t1038 = (int)((int)3);
            }
        }
    } while (0);
    v_l172 = (int)(t1038);
    if (v_l180 == t1008) {
        v_l180 = (int)((int)*(volatile int*)&(v_l180) - (int)1);
    }
    if (t1037 == t1008) {
        t1064 = (int)(t1037 - (int)1);
        v_l176 = (int)(t1064);
    }
    if (t1022 > (int)0) {
        t1065 = (int)((int)&v_l140[8]);
        t1066 = (int)((int)&v_l180);
        t1067 = (int)FUN_00685450((unsigned int)(t1008), (unsigned int)(t1066), (unsigned int)(t1022), (unsigned int)(t1065));
        if (t1067 > (int)0) {
            t1070 = (float)((float)(2.0f));
            t1071 = (float)((float)(1.0f));
            t1072 = (float)((float)(0.5f));
            t1073 = (int)((int)&v_l140[9]);
            *(int*)&(v_l160) = (int)(t1067);
            do {
                t1074 = (int)(*(int*)((char*)(t1073) + 4));
                if (t1074 < (int)*(int*)((char*)(t1073) + 12)) {
                    do {
                        t1075 = (int)(*(int*)((char*)(t1073)));
                        if (t1075 < (int)*(int*)((char*)(t1073) + 8)) {
                            do {
                                t1076 = (int)(*(int*)((char*)(t1073) - 4));
                                t1077 = (int)(t1076);
                                t1078 = (int)(t1077 * t1008);
                                t1079 = (int)(t1078 + t1074);
                                t1080 = (int)(t1079 * t1008);
                                t1081 = (int)(t1080 + t1075);
                                t1082 = (int)(t1081 + v_l148);
                                if ((unsigned char)*(unsigned char*)((char*)(t1082)) != (unsigned char)255) {
                                    t1083 = (float)(t1071);
                                    t1084 = (float)(t1083 / v_l144);
                                    t1085 = (float)(t1074);
                                    t1086 = (float)(t1085 + t1072);
                                    t1087 = (float)(t1086 * t1084);
                                    t1088 = (float)(t1075);
                                    t1089 = (float)(t1088 + t1072);
                                    t1090 = (float)(t1089 * t1084);
                                    t1091 = (float)(t1087 * t1070);
                                    t1092 = (float)(t1091 - t1071);
                                    v_l184 = (float)(t1092);
                                    t31 = (float)(v_l184 * v_l184);
                                    t1093 = (float)(t1090 * t1070);
                                    t1094 = (float)(t1093 - t1071);
                                    v_l164 = (float)(t1094);
                                    t1095 = (int)(t1076);
                                    t1096 = (int)(t1095 >> (int)1);
                                    t33 = (int)(t1096 * (int)4);
                                    t1097 = (int)(t33 + (int)DAT_014665e0);
                                    t36 = (double)sqrt((double)(((t31 + (v_l164 * v_l164)) + (float)1)));
                                    v_l168 = (float)(((double)1 / t36));
                                    t1098 = (float)(v_l168);
                                    t1099 = (float)(t1098);
                                    t38 = (unsigned char)((unsigned char)(t1076) & (unsigned char)1);
                                    if (t38 != (unsigned char)0) {
                                        t1099 = (float)(-t1099);
                                    }
                                    t1100 = (int)(*(unsigned char*)((char*)(t1097)));
                                    t1101 = (float)(t1099);
                                    t1102 = (float)(t1101 * t1094);
                                    t40 = (int)((int)&v_l140);
                                    *(float*)((char*)(t40) + (t1100)*4) = (float)(t1102);
                                    t1103 = (int)(*(unsigned char*)((char*)(t1097) + 1));
                                    t1104 = (float)(t1098 * t1092);
                                    t41 = (int)((int)&v_l140);
                                    *(float*)((char*)(t41) + (t1103)*4) = (float)(t1104);
                                    t1105 = (int)(*(unsigned char*)((char*)(t1097) + 2));
                                    t42 = (int)((int)&v_l140);
                                    *(float*)((char*)(t42) + (t1105)*4) = (float)(t1099);
                                    t1106 = (float)((*(float*)&v_l140[2]));
                                    t1107 = (float)(t1106 - (*(float*)&v_l140[6]));
                                    t1108 = (float)((*(float*)&v_l140[1]));
                                    t1109 = (float)(t1108 - (*(float*)&v_l140[5]));
                                    t1110 = (float)((*(float*)&v_l140));
                                    t1111 = (float)(t1110 - (*(float*)&v_l140[4]));
                                    t1112 = (float)(t1107);
                                    t1113 = (float)(t1112 * t1107);
                                    t1114 = (float)(t1109);
                                    t1115 = (float)(t1114 * t1109);
                                    t1116 = (float)(t1111);
                                    t1117 = (float)(t1116 * t1111);
                                    t1118 = (float)((*(float*)&v_l140[3]));
                                    t1119 = (float)(t1113 + t1115);
                                    t1120 = (float)(t1119 + t1117);
                                    if (t1118 >= t1120) {
                                        *(unsigned char*)((char*)(t1082)) = (unsigned char)((int)255);
                                        v_l185 = (unsigned char)((int)1);
                                    }
                                }
                                t1008 = (int)(v_l152);
                                t1075 = (int)(t1075 + (int)1);
                            } while (t1075 < (int)*(int*)((char*)(t1073) + 8));
                        }
                        t1074 = (int)(t1074 + (int)1);
                    } while (t1074 < (int)*(int*)((char*)(t1073) + 12));
                }
                t1073 = (int)(t1073 + (int)20);
                *(int*)&(v_l160) = (int)((*(int*)&v_l160) - (int)1);
            } while ((*(int*)&v_l160) != (int)0);
        }
        t1038 = (int)(v_l172);
    }
    t1121 = (int)(t1038 * t1008);
    t1122 = (int)(t1121 + v_l176);
    t1123 = (int)(t1122 * t1008);
    t1124 = (int)(t1123 + v_l180);
    t1125 = (int)(t1124 + v_l148);
    if ((unsigned char)*(unsigned char*)((char*)(t1125)) != (unsigned char)255) {
        *(unsigned char*)((char*)(t1125)) = (unsigned char)((int)255);
        t1126 = true;
        return (bool)(t1126);
    }
    t1131 = (unsigned char)(v_l185);
    return (bool)(t1131);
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
    ((TObj*)SP::GamePlantManager())->F_b2a750(0xf);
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

    void* planet = FUN_01021260();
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
    RenderObj* render = ((RenderObj*)((SP::cSPOLDPaletteItemUIDragAndBuy*)(RenderObj*)((TerraObj*)FUN_01021260()))->GetPaletteItem());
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
        param = (int)FUN_010212a0();
    int rec = param;
    if (rec == 0)
        rec = (int)FUN_010212a0();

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

// @ 0x00bbe470
int TerraformingManager::unlocked_count(int param)
{
    unsigned count;
    float len, scale;
    float* m;
    int sortval, other, av;

    if (param == 0)
        param = *(int*)((char*)FUN_01021260() + 0x13c);

    sortval = ((CityHolder*)param)->fn_b8de30();
    StarMgr* star = (StarMgr*)SP::StarManager();
    other = ((::Obj_s0088_5c90*)star)->m_885c90();
    av = ((int)((SP::cGameNounManager*)sortval)->GetAvatar());

    if (av == other) {
        StarMgr* star2 = (StarMgr*)SP::StarManager();
        if (sortval == ((AvatarObj*)((cStarManager_s00ba_8830*)star2)->GetByFieldID())->fn_c30c60())
            return 3;

        float* cities = ((CityHolder*)((CityHolder*)param)->fn_b8de30())->GetCities();
        len = (float)sqrt(cities[0] * cities[0] + cities[1] * cities[1] +
                          cities[2] * cities[2]);
        StarMgr* star3 = (StarMgr*)SP::StarManager();
        scale = star3->field_1bc;
        m = ((float*)((::Vec3Holder*)FUN_01029940())->f());
        count = (len < m[0] * scale) ? 1u : 0u;
        if (len < m[1] * scale)
            count++;
        if (len < m[2] * scale)
            count++;
    } else {
        if ((*(unsigned*)(param + 0x2c) & 0x800) != 0)
            return 0;
        count = (unsigned)fn_bbce40(param);
    }

    return (int)count > 1 ? (int)count : 1;
}

// @ 0x00bbe5c0
bool TerraformingManager::has_unlocks(int param)
{
    if (param == 0)
        param = *(int*)((char*)FUN_01021260() + 0x13c);
    return fn_bbce40(param) > 0;
}

// @ 0x00bbe5f0
int SimSelf::FUN_00bbe5f0(PlanetRecord* record)
{
    if (record == 0)
        record = GetActivePlanetRecord();

    void* noun = ((void*)((::cBioElemSort*)record)->SortBanners());
    void* star = SP::StarManager();
    void* gang0 = ((void*)((::Obj_s0088_5c90*)star)->m_885c90());
    void* avatar = ((SP::cGameNounManager*)noun)->GetAvatar();

    if (avatar == gang0) {
        void* civ = ((void*)((::cBioElemSort*)record)->SortBanners());
        float* cities = (float*)((ViewCivData*)civ)->GetCities();
        float fVar2 = (float)sqrt(cities[0] * cities[0] + cities[1] * cities[1] + cities[2] * cities[2]);
        void* tm = SP::StarManager();
        float fVar1 = *(float*)((char*)tm + 0x1bc);
        GetSpaceCombatTuning();
        float* lim = ((float*)((::Vec3Holder*)GetSpaceCombatTuning())->f());
        int cVar10 = fVar2 < lim[0] * fVar1;
        if (fVar2 < lim[1] * fVar1)
            cVar10 += 1;
        if (fVar2 < lim[2] * fVar1)
            cVar10 += 1;
        switch (cVar10) {
        case 0: return 1;
        case 1: return ((cTerraformTuning*)FUN_01049a10())->GetMaxBuildingsForT1Colony();
        case 2: return ((cTerraformTuning*)FUN_01049a10())->GetMaxBuildingsForT2Colony();
        case 3: return ((cTerraformTuning*)FUN_01049a10())->GetMaxBuildingsForT3Colony();
        }
    }

    if ((record->flags2c & 0x800) != 0)
        return 1;
    int tier = ((ViewRecord*)record)->FUN_00bbce40();
    if (tier == 1) return ((cTerraformTuning*)FUN_01049a10())->GetMaxBuildingsForT1Colony();
    if (tier == 2) return ((cTerraformTuning*)FUN_01049a10())->GetMaxBuildingsForT2Colony();
    if (tier != 3) return 1;
    return ((cTerraformTuning*)FUN_01049a10())->GetMaxBuildingsForT3Colony();
}

// @ 0x00bbe740
struct CityVec_bbe740 {                       // eastl::vector<cCityData*>
    void** mpBegin; void** mpEnd; void** mpCapacity; const char* mpName; int mFlags;
    ~CityVec_bbe740() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct PlanetRec_bbe740 {
    int  FUN_00c70e00();                         // 0x00c70e00 (thiscall)
    void GetCities(CityVec_bbe740* out);         // 0x00c73520 (thiscall)
};
struct Empire_bbe740 { void FUN_00c308e0(uint32_t a); };   // 0x00c308e0 (thiscall)
#define P13C_bbe740(r) (*(uint32_t*)((char*)(r) + 0x13c))
int SimSelf::FUN_00bbe740(PlanetRecord* record)
{
    int total = 0;
    if (record == 0)
        record = GetActivePlanet();
    if (((PlanetRec_bbe740*)record)->FUN_00c70e00() != 5 || SP::GetCurrentGameMode() != 0x1654c05)
        return 0;
    Empire_bbe740* emp = (Empire_bbe740*)SP::GetPlayerEmpire();
    emp->FUN_00c308e0(P13C_bbe740(record));
    if (record != GetActivePlanet() || GetUniverseContext() != 0) {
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
        record = GetActivePlanetRecord();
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

// @ 0x00bbe970
void FUN_00bbe970(RefObj** begin, RefObj** end, bool (*cmp)(RefObj*, RefObj*))
{
    for (RefObj** cur = begin + 1; cur != end; ++cur) {
        RefObj* val = *cur;
        if (val != 0)
            val->addRef();
        RefObj** pos = cur;
        while (pos != begin && cmp(val, pos[-1])) {
            RefObj* prev = pos[-1];
            RefObj* here = *pos;
            if (prev != here) {
                if (prev != 0) prev->addRef();
                *pos = prev;
                if (here != 0) here->release();
            }
            --pos;
        }
        RefObj* at = *pos;
        if (val != at) {
            if (val != 0) val->addRef();
            *pos = val;
            if (at != 0) at->release();
        }
        if (val != 0) val->release();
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

// @ 0x00bbebb0
void SimSubDtor::FUN_00bbebb0()
{
    ViewHash1c* h = (ViewHash1c*)((char*)this + 0x1c);
    char* p = (char*)this;
    *(void**)p = (void*)0x01466670;
    *(void**)(p + 4) = (void*)0x0146666c;
    ((::cStarRecordVector_s00ae_6970*)(p + 0x68))->Destroy();
    ((WorldMapStorage*)(p + 0x48))->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)(p + 0x54)));
    h->release(*(void**)(p + 0x20), *(void**)(p + 0x24));
    uint cnt = h->cnt8;
    h->n_c = 0;
    if (cnt > 1)
        operator delete[](h->m4);
    ((ViewGonzago*)p)->dtor();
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

// @ 0x00bbecc0
int SimSelf::FUN_00bbecc0(int* buildingId, PlanetRecord* record, int param_2, uint8_t* out)
{
    if (record == 0)
        record = GetActivePlanetRecord();
    PlanetRecord* r2 = record ? record : GetActivePlanetRecord();
    if (SP::CalculateTerraformLevel(r2->p_b0, r2->p_b4) == 0)
        return 0;

    int count = (int)(record->p_c0 - record->p_bc) / 0xc;
    int i = 0, matches = 0;
    for (int off = 0; i < count; ++i, off += 0xc) {
        int* e = (int*)(record->p_bc + off);
        if (buildingId[0] == e[0] && buildingId[1] == e[1] && buildingId[2] == e[2])
            return 1;
        void* s1 = SP::PlantSpeciesManager();
        (void)s1;
        ((ViewSpecies*)e)->FUN_00b90410();
        if (((S*)e)->FUN_00b8f860() == param_2)
            ++matches;
    }
    ++matches;

    uint8_t cVar2;
    if (param_2 == 0x6d60a1cc) cVar2 = 1;
    else cVar2 = (uint8_t)((param_2 != 0x29c388a) + 2);

    bool bVar1 = false;
    if (matches < 4) {
        PlanetRecord* r3 = record ? record : GetActivePlanetRecord();
        r3 = r3 ? r3 : GetActivePlanetRecord();
        int lim = SP::CalculateTerraformLevel(r3->p_b0, r3->p_b4);
        if (matches <= lim) {
            bVar1 = true;
            if (FUN_00bbe850(matches, cVar2, record) != 0)
                return 1;
        }
    }
    if (out) *out = !bVar1;
    return 0;
}

// @ 0x00bbee30
int SimSelf::FUN_00bbee30(int* buildingId, int param_2, uint8_t param_3, PlanetRecord* record, uint8_t* out)
{
    uint8_t flag = param_3;
    if (record == 0)
        record = GetActivePlanetRecord();
    PlanetRecord* r2 = record ? record : GetActivePlanetRecord();
    if (SP::CalculateTerraformLevel(r2->p_b0, r2->p_b4) == 0) {
        if (out) *out = 1;
        return 0;
    }

    if ((record->flags2c & 0x800) != 0) {
        if (out) *out = 0;
        int limit = 100;
        void* tun = FUN_01049a10();
        void* sub = *(void**)tun;
        if (sub != 0) {
            int ok = (*(int(**)(void*, uint8_t*, int))(*(int*)sub + 0x24))(sub, &flag, 0x05469bf8);
            if (ok && *(short*)((char*)buildingId + 0x12) == 9) {
                int* v = (int*)0;
                (void)v;
                limit = 0;
                if (limit < 1) return 1;
            }
        }
        if ((int)(record->p_d4 - record->p_d0) / 0xc < limit)
            return 1;
        return 0;
    }

    int off = 0, a = 0, b = 0, n = 0;
    SP::GetSpeciesManagerInstance();
    int count = (int)(record->p_d4 - record->p_d0) / 0xc;
    int i = 0;
    for (; i < count; ++i, off += 0xc) {
        int* e = (int*)(record->p_d0 + off);
        if (buildingId[0] == e[0] && buildingId[1] == e[1] && buildingId[2] == e[2])
            return 1;
        int o = FUN_004df550(e);
        if (o != 0) {
            if (*(int*)(o + 0x608) == 0) ++a;
            else ++b;
        }
        n = a;
    }
    (void)n;

    if (flag == 0) {
        int half = a / 2 + 1;
        uint urem = (uint)a & 0x80000001u;
        if ((int)urem < 0) urem = (urem - 1 | 0xfffffffeu) + 1;
        if (half < 4 && PlanetTerraformAtLeast(half, record)) {
            flag = 1;
            if (FUN_00bbe850(half, (int)urem + 4, record) != 0)
                return 1;
        } else {
            flag = 0;
        }
        if (out) *out = (flag == 0);
    } else {
        ++b;
        bool bVar1 = false;
        if (b < 4 && PlanetTerraformAtLeast(b, record)) {
            bVar1 = true;
            if (FUN_00bbe850(b, 6, record) != 0)
                return 1;
        }
        if (out) { *out = !bVar1; return 0; }
    }
    return 0;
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

// @ 0x00bbf1f0
void* SimSaveGame::FUN_00bbf1f0()
{
    char* p = (char*)this;
    ((ViewGonzago*)p)->ctor();
    float kOne = DAT_01485720;
    float kTwo = g_kTwoThirds2;
    *(void**)p = (void*)g_1466670;
    *(void**)(p + 4) = (void*)g_146666c;
    *(float*)(p + 0x2c) = kOne;
    *(float*)(p + 0x30) = kTwo;
    *(int*)(p + 0x28) = 0;
    *(int*)(p + 0x34) = 0;
    *(void**)(p + 0x20) = (void*)g_154df28;
    *(int*)(p + 0x24) = 1;
    *(uint8_t*)(p + 0x3c) = 1;
    *(uint8_t*)(p + 0x44) = 0;
    *(int*)(p + 0x40) = -1;
    *(int*)(p + 0x50) = 0;
    *(int*)(p + 0x54) = 0;
    *(int*)(p + 0x58) = 0;
    *(int*)(p + 0x54) = 0;
    *(uint8_t*)(p + 0x58) = 0;
    *(int*)(p + 0x5c) = 0;
    *(void**)(p + 0x50) = p + 0x4c;
    *(void**)(p + 0x4c) = p + 0x4c;
    *(int*)(p + 0x64) = 0;
    *(int*)(p + 0x68) = 0;
    *(int*)(p + 0x6c) = 0;
    *(int*)(p + 0x70) = 0;
    *(int*)(p + 0x7c) = 0;
    *(int*)(p + 0x80) = 0;
    *(int*)(p + 0x84) = 0;
    *(int*)(p + 0x88) = 0;
    *(int*)(p + 0x8c) = 0;
    *(int*)(p + 0x90) = 0;
    return p;
}

// @ 0x00bbf2b0
void SimSelf::FUN_00bbf2b0(PlanetRecord* record)
{
    if (record == 0)
        record = GetActivePlanet();

    PlanetRecord* r0 = (PlanetRecord*)record->p_13c;
    if (r0 == 0)
        r0 = GetActivePlanetRecord();
    int lim = SP::CalculateTerraformLevel(r0->p_b0, r0->p_b4);
    uint uVar2 = *(uint*)(record->p_13c + 0x2c);

    for (int tier = 3; tier >= 1; --tier) {
        if (lim < tier) {
            FUN_00bbcb90(tier, record);
        } else {
            PlanetRecord* r1 = (PlanetRecord*)record->p_13c;
            if (r1 == 0)
                r1 = GetActivePlanetRecord();
            if (r1 == 0)
                r1 = GetActivePlanetRecord();
            int lim2 = SP::CalculateTerraformLevel(r1->p_b0, r1->p_b4);
            if (lim2 < tier) {
                FUN_00bbcb90(tier, record);
            } else {
                int tmp[3];
                fn_bbc870(tmp, tier, 0x6d60a1cc, record);
                fn_bbc870(tmp, tier, 0x29c388a, record);
                fn_bbc870(tmp, tier, 0x3a8be428, record);
                if (((uVar2 >> 0xb) & 1) == 0) {
                    int out[3];
                    fn_bbc950(out, tier, 1, record);
                    fn_bbc950(out, tier, 0, record);
                    FUN_00bbca30(out, tier, record);
                }
            }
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
void FUN_00d53940(Elem_bbf6c0* first, Elem_bbf6c0* last, int kRecursionCount, Cmp_bbf6c0 compare); // 0x00d53940 eastl::quick_sort_impl
void FUN_00b909f0(Elem_bbf6c0* first, Elem_bbf6c0* last, Cmp_bbf6c0 compare);   // 0x00b909f0 eastl::insertion_sort
void FUN_00bbc760(Elem_bbf6c0* first, Elem_bbf6c0* last, Cmp_bbf6c0 compare);   // 0x00bbc760 eastl::insertion_sort_simple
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

// @ 0x00bbf860
void SimSelf_s00bb_f630::FUN_00bbf860()
{
    if (mb44 == 0)
        return;

    mHash.deallocate(mHash.mpBuckets, mHash.mnBucket);
    mHash.mUnknown0c = 0;

    ((WorldMapStorage*)&mTree)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)mTree.mAnchor.mpNodeParent));
    mTree.mAnchor.mpNodeRight  = (RBNodeBase*)&mTree.mAnchor;
    mTree.mAnchor.mpNodeLeft   = (RBNodeBase*)&mTree.mAnchor;
    mTree.mAnchor.mpNodeParent = 0;
    mTree.mAnchor.mColor       = 0;
    mTree.mnSize               = 0;
    mb44                       = 0;

    void* planet = FUN_01021260();
    if (planet != 0) {
        void* rec = *(void**)((char*)planet + 0x13c);
        if (rec == 0)
            rec = FUN_010212a0();
        int lim = SP::CalculateTerraformLevel(*(float*)((char*)rec + 0xb0), *(float*)((char*)rec + 0xb4));
        for (int tier = 3; tier > lim; --tier)
            FUN_00bbcb90(tier, planet);
    }

    void** it  = mVec.mpBegin;
    void** end = mVec.mpEnd;
    for (; it != end; ++it)
        SP::NounManager()->RemoveNoun((SP::cGameData*)(*it));

    void* begin = mVec.mpBegin;
    void* last  = mVec.mpEnd;
    void** p    = (void**)FUN_006782c0(last, last, begin);
    for (void** e = (void**)last; p < e; ++p) {
        AutoRef* o = (AutoRef*)*p;
        if (o != 0)
            o->Release();
    }
    mVec.mpEnd = (void**)begin;

    m7c = gEmptyKey[0];
    m80 = gEmptyKey[1];
    m84 = gEmptyKey[2];
    m88 = gEmptyKey[0];
    m8c = gEmptyKey[1];
    m90 = gEmptyKey[2];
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

struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_0103de50 { int FUN_0103de50(unsigned int); };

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
            ((C_009a9600*)(t1048))->FUN_009a9600((unsigned int)(t1047));
            t1052 = (int)(*(int*)((char*)(t1046) + 4));
            FUN_00f47380((unsigned int)(t1046));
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
    if (FUN_01021080() == 0 || FUN_01021080() == -1)
        FUN_00bbf860();
    m40 = -1;
}

// @ 0x00bbfeb0
void FUN_00bbfeb0(void* planet)
{    SP::cGameNounManager* nm = SP::NounManager();
    void*** p = &((GameDataVector*)nm->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)())FUN_00cd7d10, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))FUN_00d3d420, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ae5ea0, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500, 0x403df5c))->mpBegin;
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
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)())FUN_00cd7d10, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))FUN_00d3d420, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ae5ea0, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500, 0x403df5c))->mpBegin;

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
