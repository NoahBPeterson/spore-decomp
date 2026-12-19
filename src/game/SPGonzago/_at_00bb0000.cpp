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
struct Vec3;
namespace SP { class cSPPaletteItem; }
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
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
    void* F_8414c0();                   // 0x8414c0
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
struct TerraObj {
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
extern "C" void* GetPlayerEmpire();                    // 0x01021300
extern "C" void* GetSpaceCombatTuning();               // 0x0102940
extern "C" void* FUN_01049a10();                       // TerraformTuning getter
extern "C" void* TerraformingManager();                // 0x00b3d430
namespace SP { int CalculateTerraformLevel(uint32_t a, uint32_t b); }
extern "C" int FUN_00c70e00(void* p);
extern "C" void FUN_00c308e0(void* self, void* arg);
extern "C" void FUN_00c73520(void* self, void** out);
extern "C" void FUN_00bbd1f0(void* a, int b, int c, void* d, void* e, void* f);
extern "C" void FUN_00bbcb90(int a, void* b);
extern "C" void FUN_00401090(void* a, ...);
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
    void* FUN_00b3d420();     // 0x00b3d420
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
        TObj* x = (TObj*)((TObj*)planet)->F_8414c0();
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
    Empire_bbe740* emp = (Empire_bbe740*)GetPlayerEmpire();
    emp->FUN_00c308e0(P13C_bbe740(record));
    if (record != GetActivePlanet() || GetUniverseContext() != 0) {
        CityVec_bbe740 cities;
        ((PlanetRec_bbe740*)record)->GetCities(&cities);
        for (void** it = cities.mpBegin; it != cities.mpEnd; ++it) {
            void* city = *it;
            int have = ((SP::cCityData_s00fe_ff80*)city)->GetNumBuildings() +
                       ((SP::cCityData_s00fe_ff80*)city)->GetNumTurrets();
            uint32_t key = P13C_bbe740(record);
            int mx = ((SimSelf*)TerraformingManager())->FUN_00bbe5f0((PlanetRecord*)key);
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
        void* s1 = ((ViewSpecies*)e)->FUN_00b3d420();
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
    FUN_00401090((void*)0);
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
