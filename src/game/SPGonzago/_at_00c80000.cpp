// src/game/SPGonzago/_at_00c80000.cpp -- migrated from slice(s) s00c8aa60, s00c8c9d0, s00c8bb00, s00c88e30, s00c87be0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00c80000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1695294[];
extern "C" char g_16952a0[];

#include "game/types.h"
#include "SP/NoOp.h"
#include "SP/cViewer.h"
#include "SP/cCommunity.h"
#include "SP/cGameData.h"
#include "SP/cISerializableObject.h"
#include "SP/cSpatialObject.h"
#include "Simulator/cSpatialObject.h"
#include "SP/cVarListSerializer.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* memcpy(void*, const void*, unsigned int);
#include <math.h>
#include <intrin.h>
#include "SP/cBuilding.h"
#include "SP/cCombatant.h"
#include "SP/cStar.h"
#include "SP/cString.h"
#include "SP/cTribe.h"
#include <string.h>
#include "SP/cCity.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanet.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTotemPole.h"
#include "EA/Text/Font.h"
#include "SP/cSolarSystem.h"
#include "EA/UTFWin/Transform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPPaletteItem.h"
#include "EA/IO/StreamAdapter.h"
int GetUniverseContext();                           // 0x01021080
namespace n00bb9950 { class cStarRecord { public: void SetFlags(unsigned int, bool); }; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cStarManager;
using SP::cTerrainSphere;
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct Sim {  // defined in SPGonzago/_at_00bd70b0_b.cpp
    void FUN00bd7d10(int, float);  // 0x00bd7d10
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct Vec;
struct cCityHall;
struct cTribeList;
struct PAggC_s00a1_6a90 {  // defined in SPAudio/SmallFunctions.cpp
    void SetMethod(int);  // 0x00a16a90
};
struct cBuilding_s00b7_e0a0 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetValue();  // 0x00b7e0a0
};
struct cNoun_s00b8_d970 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00b8d970();  // 0x00b8d970
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct cSim_s00bb_9ad0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00bb9ad0(int);  // 0x00bb9ad0
};
struct cCity_s00bd_9b40 {  // defined in SPGonzago/SmallFunctions.cpp
    cCityHall* GetCityHall();  // 0x00bd9b40
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
struct City_s00c8_e810 {  // defined in SPGonzago/SmallFunctions.cpp
    Vec* GetMembers();  // 0x00c8e810
};
struct ItemObj_s00ff_03b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetId(int);  // 0x00ff03b0
};
struct ItemObj_s00ff_03c0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetValue(float);  // 0x00ff03c0
};
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cTerrainSphere; }
void operator delete[](void*);  // 0x00f47380
struct cNoun;
namespace eastl { struct rbtree_node_base; }
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    int CountEmptyTurrets();  // 0x00bd9b70
    int CountEmptyBuildings();  // 0x00bd9bb0
};
#include "EA/Random/RandomLinearCongruential.h"
#include "sse_helpers.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    void SetGenerated(bool);  // 0x00b8d920
    void FUN_00b8df80(int);  // 0x00b8df80
    int getItems(int);  // 0x00b8dec0
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cAgentAction {  // defined in SPGonzago/SPCity.cpp
    void DestroyAgent(cNoun*);  // 0x00be33e0
};
struct cEmpire {  // defined in SPGonzago/_at_00c30000.cpp
    bool Remove(void*);  // 0x00c35810
};
struct cHashTableD {  // defined in SPGonzago/SPPlayer.cpp
    bool Contains(unsigned int);  // 0x00c772c0
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }
struct cCitySummary {  // defined in SPGonzago/SPPlanetSim.cpp
    void ResetForward();  // 0x00ff2d80
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
int FUN_00ff5930(void*);  // 0x00ff5930
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
using EA::UTFWin::Transform;
using SP::cCombatant;

// ---- items of slice s00c87be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13f09b4[];
struct Ser {
    char pad00[0xbc];
    int  mBC;   // 0xbc
    void Inc(int a);
    void Dec(int a);
};
struct VObj84 {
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
};
struct SpatialA {
    char    pad00[0x64];
    float   f64;   // 0x64
    char    pad68[0x76 - 0x68];
    uint8_t b76;   // 0x76
    char    pad77[0x7c - 0x77];
    float   f7c;   // 0x7c
    char    pad80[0x88 - 0x80];
    float   f88;   // 0x88
    char    pad8c[0xa6 - 0x8c];
    uint8_t bA6;   // 0xa6
    uint8_t bA7;   // 0xa7
    void SetValue(float v);
    void Sync(int v);
    void MaybeCall();
};
struct ObjA0 {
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
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
virtual void v63();
virtual void v64();
virtual void v65();
virtual void v66();
virtual void v67();
virtual void v68();
virtual void v69();
virtual void v70();
virtual void v71();
virtual void v72();
virtual void v73();
virtual void v74();
virtual void v75();
virtual void v76();
virtual void v77();
virtual void v78();
virtual void v79();
virtual void v80();
virtual void v81();
virtual void v82();
virtual void v83();
virtual void v84();
virtual void v85();
virtual void v86();
virtual void v87();
    virtual void v88();
    virtual void v89();
};
struct GameData {
    char    pad00[0x68];
    float   f68;    // 0x68
    char    pad6c;
    uint8_t m6d;    // 0x6d
    char    pad6e[0x76 - 0x6e];
    uint8_t b76;    // 0x76
    char    pad77[0x9c - 0x77];
    char*   mp9c;   // 0x9c
    void*   mpA0;   // 0xa0
    char    padA4[0xc0 - 0xa4];
    char*   mpBegin; // 0xc0
    char*   mpEnd;   // 0xc4

    void RemoveOwner(bool b);
    float GetValue();
    int  HasFlag();
    int  FindEntry(int id);
    bool HasEffect(int id);
};
struct EffObj3 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(int a); };
struct EffObj17 {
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
    virtual void v17(int a, int* b, int c);
};
struct Effects {
    char  pad00[0xc0];
    char* mpBegin;   // 0xc0
    char* mpEnd;     // 0xc4
    int   F40(int id);
    void  StartEffect(int id, int b);
    void  StopEffect(int id, int a);
    void  F30(int id, int* v);
};
struct VObj8c {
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
    virtual void v8c(int a);
};
struct SpatialModel {
    char     pad00[0x90];
    uint32_t m90;   // 0x90
    uint32_t m94;   // 0x94
    uint32_t m98;   // 0x98
    void SetModelKey3(uint32_t* key);
};
struct PlanetCall { void v(void* obj); };   // 0x00b3e810 (ret 4)
struct SpatialPos {
    char  pad00[4];
    float x;   // 0x04
    float y;   // 0x08
    float z;   // 0x0c
    void Fn();
};
struct VecThing {
    char     pad00[4];
    float    x;    // 0x04
    float    y;    // 0x08
    float    z;    // 0x0c
    float    w;    // 0x10
    float    x2;   // 0x14
    float    y2;   // 0x18
    float    z2;   // 0x1c
    char     pad20[0x50 - 0x20];
    uint32_t f50;  // 0x50
    char     pad54[0x74 - 0x54];
    uint8_t  b74;  // 0x74
    void Set3(float* v);
    void Set4(float* v);
};
extern "C" void* memcpy(void*, const void*, unsigned int);
struct VObj174 {
virtual void     v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void     v010();
virtual void v014();
virtual EA::IO::IStream* v018();
virtual VObj174* v01c();
virtual VObj174* v020();
virtual void v024();
virtual void v028();
virtual float* v02c();
virtual void     v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void     v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual VObj174* v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void     v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void     v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void     v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual bool     v090(void** out);
virtual void v094();
virtual bool v098(void* r);
virtual void v09c();
virtual void     v0a0();
virtual void v0a4();
virtual void v0a8();
virtual unsigned int v0ac();
virtual void     v0b0();
virtual void v0b4();
virtual VObj174* v0b8(uint32_t id, uint32_t arg);
virtual bool     v0bc();
virtual void v0c0();
virtual void v0c4();
    void GetCameraLocationInfo(void* pos, void* a, void* b, void* c);   // 0x007c3d30
};
void* __stdcall FUN_00b3d310_sc(void* self);    // 0x00b3d310
void  __fastcall FUN_00b48770_tc(void* self);   // 0x00b48770
namespace EA {
namespace IO {
bool WriteUint32(void* pStream, const uint32_t* pData, uint32_t nCount, int endian);  // 0x0093aa70
}
}
struct cCommunity {
virtual void     c000();
virtual void c004();
virtual void c008();
virtual void c00c();
virtual void     c010();
virtual void c014();
virtual void c018();
virtual void c01c();
virtual void     c020();
virtual void c024();
virtual void c028();
virtual void c02c();
virtual void     c030();
virtual void c034();
virtual void c038(uint32_t a);
virtual void c03c(uint32_t a);
virtual void     c040();
virtual void c044();
virtual void c048();
virtual void c04c();
virtual void     c050();
virtual void c054();
virtual void c058();
virtual void c05c();
virtual void     c060();
virtual void c064(void* p, float value);
virtual void c068();
virtual void     c06c();
virtual void c070();
virtual void c074();
virtual void c078();
virtual void     c07c();
virtual void c080();
virtual void c084();
virtual void c088();
virtual void     c08c();
virtual void c090();
virtual void c094();
virtual void c098();
virtual void     c09c();
virtual void c0a0();
virtual void c0a4();
virtual void c0a8();
virtual void     c0ac();
virtual void c0b0();
virtual void c0b4();
virtual VObj174* c0b8(uint32_t a, uint32_t b);

    char     pad04[0x20 - 0x04];
    char     m20;                       // 0x20
    char     pad21[0x50 - 0x21];
    uint32_t mFlags50;                  // 0x50
    char     pad54[0x64 - 0x54];
    float    m64;                       // 0x64
    char     pad68[0x74 - 0x68];
    uint8_t  m74;                       // 0x74
    char     pad75[0x7c - 0x75];
    float    m7c;                       // 0x7c

    void func5Ch(float value);
    void func60h(uint32_t a, uint32_t b);
};
// ---- items of slice s00c87be0 end

// ---- items of slice s00c88e30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Transform;
struct cSPVector3_s00c8_8e30 {
    float x, y, z;
    cSPVector3_s00c8_8e30() {}
    cSPVector3_s00c8_8e30(const cSPVector3_s00c8_8e30& o) { x = o.x; y = o.y; z = o.z; }
    cSPVector3_s00c8_8e30& operator=(const cSPVector3_s00c8_8e30& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct BBox { Vector3 mn; Vector3 mx; };
extern cSPVector3_s00c8_8e30 g_vec1695294;   // 0x01695294
extern cSPVector3_s00c8_8e30 g_vec16952a0;   // 0x016952a0
void*         FUN_0059aed0(void* out, void* key, void* owner);  // 0x0059aed0
unsigned char FUN_0059ab70(void* v);                            // 0x0059ab70
struct cSO;
#define VT(slot) (*(void***)this)[(slot) / 4]
struct cSO {
    void**   vt;            // +0x00
    Vector3     mPosition;     // +0x04
    Quaternion     mOrientation;  // +0x10
    BBox     mLocalExtents; // +0x20
    BBox     mWorldExtents; // +0x38
    uint32_t mFlags;        // +0x50
    uint32_t m54;           // +0x54
    uint32_t m58;           // +0x58
    float    m5c;           // +0x5c
    float    m60;           // +0x60
    float    f64;           // +0x64
    float    f68;           // +0x68
    uint8_t  b6c, b6d, b6e, b6f, b70, b71, b72, b73, b74, b75, b76, b77, b78;
    uint8_t  pad79[3];      // +0x79
    float    f7c;           // +0x7c
    float    f80;           // +0x80
    float    f84;           // +0x84
    float    f88;           // +0x88
    float    f8c;           // +0x8c
    uint32_t m90, m94, m98; // +0x90
    void*    mp9c;          // +0x9c  (mpModel)
    void*    mpA0;          // +0xa0  (mpModelWorld)
    uint8_t  bA4, bA5, bA6, bA7;
    uint32_t mA8, mAC, mB0;
    float    fB4;
    uint32_t mB8, mBC;
    void*    mpC0;          // +0xc0
    void*    mpC4;          // +0xc4
    uint32_t mC8;           // +0xc8

    bool funcE30();
    void func78h(cSPVector3_s00c8_8e30* out);
    void GetCommunityName(cSPVector3_s00c8_8e30* out);
    void SetLocalExtents(float* e, float scale);
    bool func9C();
    void ScaleToFit(float* minSize, float* maxSize);
    cSO();
    void LocalToWorldTransform(Transform* out);
    void SetModel(int a1, void* b);
    void funcA4h();
    bool func7Ch(char a4, float* out);
};
// ---- items of slice s00c88e30 end

// ---- items of slice s00c8bb00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
struct MapNodeF {
  MapNodeF* mpRight_00;          // 0x00
  MapNodeF* mpLeft_04;           // 0x04
  MapNodeF* mpParent_08;         // 0x08
  u32       mColor_0c;           // 0x0c
  u32       mKey_10;             // 0x10
  float     mValue_14;           // 0x14
};
struct KeyFloat {                // the value_type passed to DoInsertValue
  u32   mKey_00;
  float mValue_04;
};
struct InsertRet {               // pair<Node*, bool> returned in memory
  MapNodeF* mpNode_00;
  u32       mIsNew_04;
};
struct KeyFloat_00c8c550 {
  u32   mKey_00;
  float mValue_04;
};
struct MapIter_00c8c550 {
  MapNodeF* mpNode;
  MapIter_00c8c550() : mpNode(0) {}
  MapIter_00c8c550(MapNodeF* p) : mpNode(p) {}
  MapIter_00c8c550(MapNodeF* p, float& v) : mpNode(p) { v = 0.0f; }
  MapIter_00c8c550(const MapIter_00c8c550& o) : mpNode(o.mpNode) {}
};
struct FalseTag_00c8c550 {
  char dummy;
  FalseTag_00c8c550() : dummy(0) {}
};
struct FloatMap {                // eastl::map<u32, float>
  u32       mPad_00;             // 0x00
  MapNodeF  mAnchor_04;          // 0x04
  MapNodeF* Beg()  { return mAnchor_04.mpLeft_04; }
  MapNodeF* End()  { return &mAnchor_04; }
  MapNodeF* Root() { return mAnchor_04.mpParent_08; }
  InsertRet DoInsertValue(MapNodeF* pos, const KeyFloat* value, bool flag);  // 0x00baa660
  MapIter_00c8c550 DoInsertValue_00c8c550(MapIter_00c8c550 pos, const KeyFloat_00c8c550& value, FalseTag_00c8c550 tag);  // 0x00baa660
  float*    Insert(const u32& key);        // 0x00c8c550
  float*    Find(const u32& key);
};
struct cBuilding {
  double GetValue();             // 0x00b7e0a0
};
struct cDistrict {
  u8         mPad_00[0x3c];
  cBuilding** mpBegin_3c;        // 0x3c  eastl::vector<cBuilding*>
  cBuilding** mpEnd_40;          // 0x40
  cBuilding** mpCap_44;          // 0x44
  void FUN_00ff2e30();           // 0x00ff2e30
};
struct cFieldObject {            // elements of the +0x170 vector
};
struct cNoun {
  void**        mpVtbl_00;       // 0x00
  u8            mPad_04[0x24];
  u32           mKind_28;        // 0x28  kind/class (1 and 0 are skipped)
  u8            mPad_2c[0x130];
  cDistrict**   mpDistricts_15c; // 0x15c eastl::vector<cDistrict*>
  cDistrict**   mpDistricts_160; // 0x160
  cDistrict**   mpDistricts_164; // 0x164
  u8            mPad_168[0x08];
  cFieldObject** mpFields_170;   // 0x170 eastl::vector<cFieldObject*>
  cFieldObject** mpFields_174;   // 0x174
  cFieldObject** mpFields_178;   // 0x178
  u8            mPad_17c[0x18];
  u32           mFlag_194;       // 0x194
  s32           GetMode();                 // 0x00b8dab0
  void          FUN_00b8de60();            // 0x00b8de60
  void          FUN_00b8df20();            // 0x00b8df20
  u32*          FUN_00b8e090();            // 0x00b8e090
  void          AddRef() { ((void (__thiscall*)(cNoun*))mpVtbl_00[0])(this); }
  void          Release() { ((void (__thiscall*)(cNoun*))mpVtbl_00[1])(this); }
};
struct PtrVec {                  // eastl::vector<T*> (simulator noun list)
  void** mpBegin;
  void** mpEnd;
  void** mpCap;
};
struct cNounVec {                // eastl::vector<cNoun*> with intrusive refcounts
  cNoun** mpBegin_00;
  cNoun** mpEnd_04;
  cNoun** mpCap_08;
  void Grow(cNoun** pEnd, cNoun** value);       // 0x00aea5d0, thiscall ret 8
  void Push(cNoun* item) {
    if (mpEnd_04 < mpCap_08) {
      cNoun** slot = mpEnd_04++;
      if (slot) {
        *slot = item;
        if (item)
          item->AddRef();
      }
    } else {
      Grow(mpEnd_04, &item);
    }
  }
};
struct cSim {
  u8      mPad_00[0x0c];
  u32     mLastMinute_0c;        // 0x0c  last processed game minute
  u8      mPad_10[0x4f4];
  u8      mBuffer_504[1];        // 0x504 pointer passed to FUN_00bb9b90
  PtrVec* GetNouns();            // 0x00bba790
  bool    FUN_00bb9c30();        // 0x00bb9c30
  s32     FUN_00bb9ae0();        // 0x00bb9ae0
  void    FUN_00bb9b90(void* p); // 0x00bb9b90
};
struct RandomLCG {
  double NextDouble();                           // 0x009360d0
};
struct cMember {
  void**      mpVtbl_00;         // 0x00
  u8          mPad_04[0x11c];
  cCombatant  mCombat_120;       // 0x120
  void Release() { ((void (__thiscall*)(cMember*))mpVtbl_00[1])(this); }
};
struct MemberPool {              // SP::cTribe::GetMembers() result
  cMember** mpBegin_00;
  cMember** mpEnd_04;
  u32       mPad_08;
  void*     mpAlloc_0c;          // 0x0c
};
struct MemberVec {               // temporary refcounted pointer vector
  cMember** mpBegin_00;
  cMember** mpEnd_04;
  cMember** mpCap_08;
};
struct cTribe {
  void     FUN_00be2070(s32 a, s32 b);           // 0x00be2070
};
struct CityHall {
  void** mpVtbl_00;
  void*  GetMayor(u32 role);     // vtable slot 0x0c
};
void __cdecl FUN_00829110(MemberVec* out, cMember** begin, cMember** end,
                          cMember** pool, void* hall);     // 0x00829110
inline float* FloatMap::Insert(const u32& key)
{
  MapNodeF* node = mAnchor_04.mpParent_08;
  MapNodeF* lower = &mAnchor_04;
  while (node) {
    if (node->mKey_10 < key)
      node = node->mpRight_00;
    else {
      lower = node;
      node = node->mpLeft_04;
    }
  }
  if (lower != &mAnchor_04 && !(key < lower->mKey_10))
    return &lower->mValue_14;

  KeyFloat value;
  value.mKey_00 = key;
  value.mValue_04 = 0.0f;
  return &DoInsertValue(lower, &value, false).mpNode_00->mValue_14;
}
// ---- items of slice s00c8bb00 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
__declspec(noalias) float FUN_00c8bee0(FloatMap* map, s32 count, s32* outKey);  // 0x00c8bee0 (stays in the slice: not this object's)

// ---- items of slice s00c8c9d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char kEastlAllocFile[];        // 0x013ebb38 ".../EASTL/allocator.h"
typedef SP::cGameNounManager::tGameDataVector tNounVec;
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();                    // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420(tNounVec*) throw(...);        // 0x00d3d420
extern "C" bool __cdecl FUN_00b1e500(SP::cGameData*, unsigned int) throw(...);        // 0x00b1e500
struct tGameDataVectorT;
tGameDataVectorT* FUN_00b21080();  // 0x00b21080
struct Owner; struct Src; extern "C" void FUN_00acdff0(Owner* owner, Src* src);
void __cdecl FUN_00b236c0(Owner*, Src*);            // 0x00b236c0
class cPlanet;
class cCivData;
class cCity;
struct tPtrVector {                 // plain vector of 4-byte pointers
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
    int32_t size() const { return (int32_t)(mpEnd - mpBegin); }
};
struct tGameDataList {              // the noun manager's game-data vector (begin/end at +4/+8)
    void*      mPad00;              // +0x00
    tPtrVector mData;               // +0x04
    void*      mPad0c;              // +0x0c
    void*      mPad10;              // +0x10
};
class tRefObject {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
};
class cGameDataNoun : public tRefObject {
public:
    uint8_t mPad04[0x98];           // +0x004
    tPtrVector mData;               // +0x09c
    uint8_t mPadA4[0x6a8];          // +0x0a4
    int32_t mn74c;                  // +0x74c
    float   mf748;                  // +0x748

};
class cCity : public SP::cSPPaletteItem {
public:
    uint8_t mPad00[0x24];           // +0x000
    int32_t mn24;                   // +0x024 population
    uint8_t mPad28[0x10];           // +0x028
    int32_t mn38;                   // +0x038 owning empire
    float   mf3c;                   // +0x03c

    
};
namespace SP { class ViewCity { public: void ReduceSize(int, void*); }; }   // 0x00ff1da0
class cCivData {
public:
    uint8_t  mPad00[0x3c];          // +0x000
    cCity**  mpCityBegin;           // +0x03c
    cCity**  mpCityEnd;             // +0x040
    tPtrVector& GetCities() { return *(tPtrVector*)&mpCityBegin; }

    void EraseCity(int32_t nIndex); // 0x00ff1fb0
};
class cPlanet {
public:
    virtual void AddRef();          // +0x00
    virtual void Release();         // +0x04
    uint8_t   mPad00[0x24];         // +0x004
    int32_t   mn28;                 // +0x028
    uint32_t  mnFlags;              // +0x02c
    uint8_t   mPad30[0x24];         // +0x030
    void*     mpAvatar;             // +0x054
    uint8_t   mPad58[0x104];        // +0x058
    cCivData** mpCivBegin;          // +0x15c
    cCivData** mpCivEnd;            // +0x160
    uint8_t   mPad164[0x20];        // +0x164
    int32_t   mn184;                // +0x184 empire reference
    uint8_t   mPad188[0x0c];        // +0x188
    int32_t   mn194;                // +0x194 noun type

    tPtrVector* GetRelatedPlanets();        // 0x00bba790
};
extern "C" SP::cGameNounManager* __cdecl SpaceGameGet() throw(...);           // 0x01002bd0
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
class tRefRange {
public:
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
    void Assign(void*** ppList);    // 0x00ba95a0
};
class tEntryVector {
public:
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
    void** mpCapacity;              // +0x08
    uint32_t mnAllocator[2];        // +0x0c allocator

    tEntryVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(noalias) void DoInsertValue(void** pEnd, void* const& pValue);   // 0x00aea5d0
};
extern "C" int32_t __cdecl FUN_00c70420(cPlanet* pPlanet) throw(...);                    // 0x00c70420
void*   __cdecl FUN_00829110(void** ppOut, void** pBegin, void** pEnd, void** pDst, int32_t nHint); // 0x00829110
void    __cdecl FUN_00c8c0f0(cTribe* tribe, float fRatio, int32_t nMin); // 0x00c8c0f0
extern "C" void    __cdecl ChangeStarEmpireOwnership(cPlanet* pPlanet, int32_t nEmpire) throw(...);    // 0x00c35240
struct EmpireRemoveT {
};
extern "C" void    __cdecl FUN_00c8c9d0(cPlanet* pPlanet) throw(...);
void    __cdecl FUN_00c8cb20(cPlanet* pPlanet, float fRatio, int32_t nMin, float fCityRatio, int32_t nCityMin);
extern "C" void    __cdecl FUN_00c8ce40(cPlanet* pPlanet, float fRatio, int32_t nMin, float fCityRatio, int32_t nCityMin,
                             float fCityRatio2, int32_t nCityMin2) throw(...);
extern "C" void    __cdecl FUN_00c8d000(cPlanet* pPlanet, int32_t nEmpire) throw(...);
class cSPSpaceCombatTuning {
public:
    float GetMilitaryCaptureRemainingCityRatio();    // 0x01029f10
    float GetMilitaryCaptureRemainingPlanetRatio();  // 0x01029ec0
};
extern "C" cSPSpaceCombatTuning* __cdecl GetSpaceCombatTuning() throw(...); // 0x01029940
class tAudioSystem {
public:
    virtual void v00();     // 0x00
    virtual void v04();     // 0x04
    virtual void v08();     // 0x08
    virtual void v0c();     // 0x0c
    virtual void v10();     // 0x10
    virtual void v14();     // 0x14
    virtual void v18();     // 0x18
    virtual void v1c();     // 0x1c
    virtual int32_t v20();  // 0x20
    virtual void v24();     // 0x24
    virtual void v28();     // 0x28
    virtual void v2c();     // 0x2c
    virtual void v30();     // 0x30
    virtual void v34();     // 0x34
    virtual void v38(int32_t nEvent);                // 0x38
    virtual void v3c(int32_t nEvent);                // 0x3c
    virtual void v40(int32_t nEvent, int32_t nValue); // 0x40
    virtual void v44();     // 0x44
    virtual void v48();     // 0x48
    virtual void v4c();     // 0x4c
    virtual void v50();     // 0x50
    virtual void v54();     // 0x54
    virtual void v58();     // 0x58
};
extern "C" tAudioSystem* __cdecl GetSystemAT() throw(...);                // 0x00a206f0
void* __cdecl FUN_010666a0();                       // 0x010666a0
class cSPUISpace_s0106_da70 {
public:
    void PushToolWindowId(uint32_t id);             // 0x0106dcd0
};
namespace SP {
class cSPSimPlanetHighLOD_s00ff_a2c0 {
public:
    void CreateReplacement();                       // 0x00ffa780
};
}
// ---- items of slice s00c8c9d0 end

// @ 0x00c88480
void Ser::Inc(int a)
{ (void)a; mBC++; }

// @ 0x00c88490
void Ser::Dec(int a)
{ (void)a; mBC--; }

// @ 0x00c884a0
void cCommunity::func5Ch(float value)
{
    if (value != m64) {
        m64 = value;
        m7c = value;
        c064(&m20, value);
        mFlags50 |= 1;
        m74 = 1;
    }
}

// @ 0x00c88510
void SpatialA::MaybeCall()
{ if (bA7 || bA6) ((VObj84*)this)->v84(); }

// @ 0x00c88530
void SpatialA::SetValue(float v)
{ f7c = v; f88 = 0.0f; }

// @ 0x00c88740
void cCommunity::func60h(uint32_t a, uint32_t b)
{
    c038(a);
    c03c(b);
    VObj174* p = c0b8(0x17f243b, 0);
    FUN_00b48770_tc(FUN_00b3d310_sc(p));
}


// @ 0x00c889c0
void Effects::StopEffect(int id, int a)
{
    char* p = mpBegin;
    char* end = mpEnd;
    if (p == end)
        return;
    do {
        if (*(int*)p == id) {
            p[8] = 0;
            EffObj3* obj = *(EffObj3**)(p + 0x38);
            if (obj)
                obj->v03(a);
            return;
        }
        p += 0x3c;
    } while (p != end);
}

// @ 0x00c88a00
void Simulator::cSpatialObject::F00(int id, float v)
{
    Simulator::tEffectInfo* p = mEffects.pBegin;
    Simulator::tEffectInfo* end = mEffects.pEnd;
    if (p == end)
        return;
    do {
        if (p->mId == id) {
            p->mF0c = v;
            return;
        }
        ++p;
    } while (p != end);
}

// @ 0x00c88a30
void Effects::F30(int id, int* v)
{
    char* p = mpBegin;
    char* end = mpEnd;
    if (p == end)
        return;
    do {
        if (*(int*)p == id) {
            p[0x28] = 1;
            *(int*)(p + 0x2c) = v[0];
            *(int*)(p + 0x30) = v[1];
            *(int*)(p + 0x34) = v[2];
            EffObj17* obj = *(EffObj17**)(p + 0x38);
            if (obj)
                obj->v17(5, v, 3);
            return;
        }
        p += 0x3c;
    } while (p != end);
}

struct MemberRef_s00c8c0f0 {
  cMember* mpObject;
  ~MemberRef_s00c8c0f0() { if (mpObject) mpObject->Release(); }
};
struct MemberIterator_s00c8c0f0 {
  MemberRef_s00c8c0f0* mpIterator;
  explicit MemberIterator_s00c8c0f0(MemberRef_s00c8c0f0* p) : mpIterator(p) {}
};
struct CopyTag_s00c8c0f0 { CopyTag_s00c8c0f0() {} };
struct PoolAllocator_s00c8c0f0 { const char* mpName; u32 mFlags; };
extern "C" __declspec(noalias) MemberIterator_s00c8c0f0 __cdecl UninitCopyRefs_00829110(MemberIterator_s00c8c0f0 first, MemberIterator_s00c8c0f0 last,
                                                            MemberIterator_s00c8c0f0 dest, CopyTag_s00c8c0f0 tag);
struct MemberListBase_s00c8c0f0 {
  MemberRef_s00c8c0f0* mpBegin;
  MemberRef_s00c8c0f0* mpEnd;
  MemberRef_s00c8c0f0* mpCapacity;
  PoolAllocator_s00c8c0f0 mAllocator;
  __declspec(noalias) MemberListBase_s00c8c0f0(u32 n, const PoolAllocator_s00c8c0f0& allocator);   // 0x00b93c60
  ~MemberListBase_s00c8c0f0() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
};
struct MemberList_s00c8c0f0 : MemberListBase_s00c8c0f0 {
  MemberList_s00c8c0f0(const MemberListBase_s00c8c0f0& other) : MemberListBase_s00c8c0f0(other.size(), other.mAllocator)
  {
    const MemberIterator_s00c8c0f0 last(UninitCopyRefs_00829110(MemberIterator_s00c8c0f0(other.mpBegin), MemberIterator_s00c8c0f0(other.mpEnd), MemberIterator_s00c8c0f0(mpBegin), CopyTag_s00c8c0f0()));
    mpEnd = last.mpIterator;
  }
  ~MemberList_s00c8c0f0()
  {
    MemberRef_s00c8c0f0* const last = mpEnd;
    for (MemberRef_s00c8c0f0* first = mpBegin; first < last; ++first)
      first->~MemberRef_s00c8c0f0();
  }
};
// count / total, rounded to nearest
static __forceinline s32 RoundedRatio_s00c8c0f0(s32 count, s32 total) { return SseRoundToInt((float)count / (float)total); }
// @ 0x00c8c0f0
__declspec(noinline) void FUN_00c8c0f0(cTribe* tribe, float frac, s32 minKeep)
{
  const s32 total = ((cCity_s00bd_91e0*)tribe)->CountEmptyBuildings() - 1 + ((cCity_s00bd_91e0*)tribe)->CountEmptyTurrets();
  if (total <= 0)
    return;

    s32 keep = total - (s32)((float)total * frac);
  if (total - keep < minKeep)
    keep = total - minKeep;
  const s32 removeCount = total - keep;

  const s32 keepY = RoundedRatio_s00c8c0f0(((cCity_s00bd_91e0*)tribe)->CountEmptyTurrets() * removeCount, total);
  s32 roomY = ((cCity_s00bd_91e0*)tribe)->CountEmptyTurrets() - keepY;
  const s32 keepX = RoundedRatio_s00c8c0f0((((cCity_s00bd_91e0*)tribe)->CountEmptyBuildings() - 1) * removeCount, total);
  s32 roomX = ((cCity_s00bd_91e0*)tribe)->CountEmptyBuildings() - keepX - 1;

  CityHall* cityHall = (CityHall*)((cCity_s00bd_9b40*)tribe)->GetCityHall();
  void* hall;
  if (cityHall)
    hall = ((void* (__thiscall*)(CityHall*, u32))
        cityHall->mpVtbl_00[3])(cityHall, 0xe9cb8ba);
  else
    hall = 0;

  while (roomY > 0) {
    tribe->FUN_00be2070(0, 0);
    --roomY;
  }

  MemberList_s00c8c0f0 members(*(const MemberListBase_s00c8c0f0*)((City_s00c8_e810*)tribe)->GetMembers());
  for (s32 index = members.size() - 1; index >= 0; --index) {
    if (roomX <= 0)
      break;
    cMember* const member = members.mpBegin[index].mpObject;
    if (member != hall && member->mCombat_120.GetDamageState() == 0) {
      ((cAgentAction*)tribe)->DestroyAgent((cNoun*)member);
      --roomX;
    }
  }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00bba790_s00c8c2a0 { int FUN_00bba790(); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00ff2e30_s00c8c2a0 { void FUN_00ff2e30(); };
// @ 0x00c8c2a0
extern "C" void FUN_00c8c2a0(cSim* sim) throw(...)
{
    char* il2c_e1;
    char* il2c_e0;
    ((cSim_s00bb_9ad0*)sim)->FUN_00bb9ad0(1);
    ((PAggC_s00a1_6a90*)sim)->SetMethod((int)(-1));
    ((n00bb9950::cStarRecord*)sim)->SetFlags(4, false);
    int t1018 = (int)((C_00bba790_s00c8c2a0*)sim)->FUN_00bba790();
    int t32 = t1018;
    int t34 = 0;
    int t33 = ((int)(((int)(*(int*)((char*)t32 + 4))) - *(int*)t32)) >> 2;
    if (t33 > 0) {
        do {
            int t1027 = *(int*)((char*)(((int)(*(int*)t32))) + t34*4);
            ((cPlanetModel_s00b8_d190*)t1027)->SetGenerated(false);
            t1018 = (int)((SimCivObject_c7_s00b8_dab0*)t1027)->GetRecordType();
            if (t1018 > 1) {
                *(int*)((char*)t1027 + 404) = 1;
                _ReadWriteBarrier();
                int t1037 = 0;
                int t1038 = ((int)(((int)(*(int*)((char*)t1027 + 352))) - *(int*)((char*)t1027 + 348))) >> 2;
                if (t1038 > 0) {
                    do {
                        ((cCitySummary*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1027 + 348)))) + t1037*4)))))->ResetForward();
                        int t1045 = *(int*)((char*)(((int)(*(int*)((char*)t1027 + 348)))) + t1037*4);
                        if (t1045 != 0) {
                            ((C_00ff2e30_s00c8c2a0*)t1045)->FUN_00ff2e30();
                            operator delete[]((void *)t1045);
                        }
                        t1037 = t1037 + 1;
                    } while (t1037 < t1038);
                }
                il2c_e0 = (char*)t1027 + 348;
                int t1053 = *(int*)(il2c_e0 + 4);
                int t1054 = *(int*)il2c_e0;
                memcpy((void*)t1054, (const void*)t1053, (unsigned int)((unsigned int)(((int)(*(int*)((char*)t1027 + 352) - t1053)))));
                int t1062 = -((int)(((int)(t1053 - t1054)) >> 2));
                int t1063 = t1062 + t1062;
                *(int*)((char*)t1027 + 352) += ((int)(t1063 + t1063));
                int t1067 = ((int)(((int)(*(int*)((char*)t1027 + 372))) - *(int*)((char*)t1027 + 368))) >> 2;
                int t1068 = 0;
                if (t1067 > 0) {
                    do {
                        int t1070 = *(int*)((char*)(((int)(*(int*)((char*)t1027 + 368)))) + t1068*4);
                        if (t1070 != 0) {
                            ((void (__thiscall*)(void*))&NoOp)((void*)t1070);
                            operator delete[]((void *)t1070);
                        }
                        t1068 = t1068 + 1;
                    } while (t1068 < t1067);
                }
                il2c_e1 = (char*)t1027 + 368;
                int t1078 = *(int*)(il2c_e1 + 4);
                int t1079 = *(int*)il2c_e1;
                t1018 = (int)memcpy((void*)t1079, (const void*)t1078, (unsigned int)((unsigned int)(((int)(*(int*)((char*)t1027 + 372) - t1078)))));
                int t1086 = -((int)(((int)(t1078 - t1079)) >> 2));
                int t1087 = t1086 + t1086;
                *(int*)((char*)t1027 + 372) += ((int)(t1087 + t1087));
            }
            t34 = t34 + 1;
        } while (t34 < t33);
    }
}

struct il2c_vc0_s00c8c420 {
    virtual void s0();
};
struct il2c_vc1_s00c8c420 {
    virtual void s0();
};
struct il2c_vc2_s00c8c420 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00c8c420 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01601760[];
struct C_00aea5d0_s00c8c420 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00b8dab0_s00c8c420 { int FUN_00b8dab0(); };
struct C_00bba790_s00c8c420 { int FUN_00bba790(); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00c8c420 {
    __forceinline void f_s00c8c420() {
        int t1041;
        t1041 = (int)(*(int*)((char*)this));
        if (t1041 != (int)0) {
            ((il2c_vc2_s00c8c420*)(t1041))->s1();
        }
    }
};
struct il2c_m2_00c8c420 {
    __forceinline void f_s00c8c420() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            ((il2c_vc3_s00c8c420*)(t1057))->s1();
        }
    }
};
// @ 0x00c8c420
cNoun* FUN_00c8c420(cSim* sim)
{
    int v_l20[5];
    int v_l28[1];
    int t1005 = (int)((C_00bba790_s00c8c420*)sim)->FUN_00bba790();
    int t1010 = 0;
    int t1011 = (*(int*)((char*)t1005 + 4) - *(int*)t1005) >> 2;
    int t1012 = 0;
    (v_l20[0]) = t1010;
    (v_l20[1]) = t1010;
    (v_l20[2]) = t1010;
    if (t1011 > t1010) {
        for (;;) {
            int t1014 = *(int*)((char*)(((int)(*(int*)t1005))) + t1012*4);
            int t1015 = *(int*)((char*)(((int)(*(int*)t1005))) + t1012*4);
            if (((int)((SimCivObject_c7_s00b8_dab0*)((C_00b8dab0_s00c8c420*)t1015))->GetRecordType()) == 5) {
                if ((unsigned char)((int)((cNoun_s00b8_d970*)t1014)->FUN_00b8d970()) == (unsigned char)0) {
                    (v_l28[0]) = t1014;
                    if (t1014 != 0) {
                        ((il2c_vc0_s00c8c420*)t1014)->s0();
                    }
                    do {
                        if ((unsigned int)t1010 < (unsigned int)((v_l20[2]))) {
                            int t1029 = t1010;
                            t1010 = t1010 + 4;
                            (v_l20[1]) = t1010;
                            if (t1029 != 0) {
                                *(int*)t1029 = t1014;
                                if (t1014 == 0) {
                                    break;
                                }
                                ((il2c_vc1_s00c8c420*)t1014)->s0();
                            }
                        } else {
                            ((C_00aea5d0_s00c8c420*)&v_l20)->FUN_00aea5d0(t1010, (unsigned int)(((int)((int)&v_l28))));
                            t1010 = (v_l20[1]);
                        }
                        ((il2c_m1_00c8c420*)&v_l28)->f_s00c8c420();
                    } while (0);
                }
            }
            t1012 = t1012 + 1;
            if (t1012 >= t1011) {
                break;
            }
        }
        int t1047 = *(volatile int*)&v_l20[0];
        if (t1047 != t1010) {
            int t1055 = *(int*)((char*)t1047 + ((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform((unsigned int)((t1010 - t1047) >> 2)))*4);
            int t1056 = t1047;
            for (; (unsigned int)t1056 < (unsigned int)t1010; t1056 = (int)(t1056 + 4)) {
                ((il2c_m2_00c8c420*)t1056)->f_s00c8c420();
            }
            if (t1047 != 0) {
                if (*(int*)((char*)t1047 - 4) != 0) {
                    operator delete[]((void *)t1047);
                }
            }
            return (cNoun*)t1055;
        }
        if (t1047 != 0) {
            if (*(int*)((char*)t1047 - 4) != 0) {
                operator delete[]((void *)t1047);
            }
        }
    }
    return (cNoun*)0;
}

// @ 0x00c8c550
float* FloatMap::Find(const u32& key)
{
  MapNodeF* node = mAnchor_04.mpParent_08;
  MapNodeF* lower = &mAnchor_04;
  while (node) {
    if (!(node->mKey_10 < key)) {
      lower = node;
      node = node->mpLeft_04;
    } else {
      node = node->mpRight_00;
    }
  }
  if (lower == &mAnchor_04 || key < lower->mKey_10) {
    KeyFloat_00c8c550 value;
    value.mKey_00 = key;
    MapIter_00c8c550 it = DoInsertValue_00c8c550(MapIter_00c8c550(lower, value.mValue_04), value, FalseTag_00c8c550());
    lower = it.mpNode;
  }
  return &lower->mValue_14;
}

// How the buildings of a city or a planet are shared between their owners.
namespace building_share {
struct NodeBase { NodeBase* mpNodeRight; NodeBase* mpNodeLeft; NodeBase* mpNodeParent; char mColor; };
struct ShareNode : NodeBase { uint32_t mKey; float mValue; };
struct ShareIterator { NodeBase* mpNode; ShareIterator(NodeBase* p) : mpNode(p) {} };
inline bool operator!=(const ShareIterator& a, const ShareIterator& b) { return a.mpNode != b.mpNode; }
struct ShareMap {
    char mCompare; NodeBase mAnchor; uint32_t mnSize; int mAllocator;
    ShareMap() : mAnchor(), mnSize(0) { reset(); }
    ~ShareMap() { NodeBase* node = mAnchor.mpNodeParent; while (node) { DoNukeSubtree(node->mpNodeRight); NodeBase* const left = node->mpNodeLeft; operator delete[](node); node = left; } }
    void reset() { mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor; mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; mnSize = 0; }
    void DoNukeSubtree(NodeBase* node) { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)node); }
    float& operator[](const uint32_t& key) { return *((FloatMap*)this)->Find(key); }
    ShareIterator end() { return ShareIterator(&mAnchor); }
    ShareIterator find(const uint32_t& key)
    {
        NodeBase* current = mAnchor.mpNodeParent;
        NodeBase* rangeEnd = &mAnchor;
        while (current) {
            if (!(((ShareNode*)current)->mKey < key)) { rangeEnd = current; current = current->mpNodeLeft; }
            else current = current->mpNodeRight;
        }
        if (rangeEnd != &mAnchor && !(key < ((ShareNode*)rangeEnd)->mKey)) return ShareIterator(rangeEnd);
        return ShareIterator(&mAnchor);
    }
};
struct cBuilding : cBuilding_s00b7_e0a0 {   // GetValue
    uint32_t GetOwner() { return ((SP::cCityData*)this)->GetCaptureID(); }
};
template <class T> struct PtrVector { T** mpBegin; T** mpEnd; T** mpCapacity; int mAllocator[2]; int size() const { return (int)(mpEnd - mpBegin); } T* operator[](int i) const { return mpBegin[i]; } };
struct cDistrict { char pad[0x3c]; PtrVector<cBuilding> mBuildings; };
struct cCity {
    char pad[0x28]; int mKind; char pad2c[0x15c - 0x2c]; PtrVector<cDistrict> mDistricts;
    bool IsRuined() { return ((cNoun_s00b8_d970*)this)->FUN_00b8d970(); }
    cDistrict* GetDistrict(int index) { return (cDistrict*)((::cPlanetModel_s00b8_d190*)this)->getItems(index); }
};
}  // namespace building_share

// The part of a planet's buildings that belongs to their largest owner, and who that is.
// @ 0x00c8c5d0
extern "C" float FUN_00c8c5d0(cSim* planet, s32* owner) throw(...)
{
    using namespace building_share;
    PtrVector<building_share::cCity>& cities = *(PtrVector<building_share::cCity>*)planet->GetNouns();
    ShareMap shares;
    int total = 0;
    const int cityCount = cities.size();
    for (int i = 0; i < cityCount; ++i) {
        building_share::cCity* const city = cities[i];
        if (city->mKind != 1 && city->mKind != 0 && !city->IsRuined()) {
            for (int j = 0, districtCount = city->mDistricts.size(); j < districtCount; ++j) {
                building_share::cDistrict* const district = city->GetDistrict(j);
                total += district->mBuildings.size();
                for (int k = 0, buildingCount = district->mBuildings.size(); k < buildingCount; ++k) {
                    building_share::cBuilding* const building = district->mBuildings[k];
                    if (building->GetOwner() != -1) {
                        if (shares.find(building->GetOwner()) != shares.end())
                            shares[building->GetOwner()] += building->GetValue();
                        else
                            shares[building->GetOwner()] = building->GetValue();
                    }
                }
            }
        }
    }
    int best = -1;
    const float share = FUN_00c8bee0((FloatMap*)&shares, total, &best);
    *owner = best;
    return share;
}

// The same for one city.
// @ 0x00c8c7f0
float FUN_00c8c7f0(cNoun* noun, s32* owner)
{
    using namespace building_share;
    building_share::cCity* const city = (building_share::cCity*)noun;
    int total = 0;
    ShareMap shares;
    if (city->mKind != 1 && city->mKind != 0 && !city->IsRuined()) {
        for (int j = 0, districtCount = city->mDistricts.size(); j < districtCount; ++j) {
            building_share::cDistrict* const district = city->GetDistrict(j);
            total += district->mBuildings.size();
            for (int k = 0, buildingCount = district->mBuildings.size(); k < buildingCount; ++k) {
                building_share::cBuilding* const building = district->mBuildings[k];
                if (building->GetOwner() != -1) {
                    if (shares.find(building->GetOwner()) != shares.end())
                        shares[building->GetOwner()] += building->GetValue();
                    else
                        shares[building->GetOwner()] = building->GetValue();
                }
            }
        }
    }
    int best = -1;
    const float share = FUN_00c8bee0((FloatMap*)&shares, total, &best);
    *owner = best;
    return share;
}

// @ 0x00c8c9d0
extern "C" void FUN_00c8c9d0(cPlanet* pPlanet) throw(...)
{
    tPtrVector* pPlanets = pPlanet->GetRelatedPlanets();
    int32_t nCount = (int32_t)(pPlanets->mpEnd - pPlanets->mpBegin);
    int32_t i = 0;
    if (nCount > 0)
    {
        do
        {
            cPlanet* pCur = (cPlanet*)pPlanets->mpBegin[i];
            if (GetUniverseContext() == 0 && ((cPlanet* (__cdecl *)())&SP::GetActivePlanetRecord)() == pCur)
            {
                SP::cGameNounManager* pManager = SP::NounManager();
                tGameDataList* pList = (tGameDataList*)pManager->GetGameDataVector((tNounVec* (__cdecl *)())CreateGameDataVector, Fn_00d3d420,
                                                                   (void (__cdecl *)(tNounVec*, SP::cGameData*))&FUN_00acdff0, FUN_00b1e500,
                                                                   0x18c43e8u);
                tPtrVector* pNouns = &pList->mData;
                int32_t nNouns = (int32_t)(pNouns->mpEnd - pNouns->mpBegin);
                for (int32_t j = 0; j < nNouns; ++j)
                    ((::Sim*)pNouns->mpBegin[j])->FUN00bd7d10(-1, 0.0f);
            }
            else if (pCur->mn28 != 1 && pCur->mn28 != 0 && !((cNoun_s00b8_d970*)pCur)->FUN_00b8d970())
            {
                int32_t c = 0;
                int32_t nCivs = (int32_t)(pCur->mpCivEnd - pCur->mpCivBegin);
                for (; c < nCivs; ++c)
                {
                    cCivData* pCiv = ((cCivData*)((::cPlanetModel_s00b8_d190*)pCur)->getItems(c));
                    int32_t nCities = (int32_t)(pCiv->mpCityEnd - pCiv->mpCityBegin);
                    for (int32_t k = 0; k < nCities; ++k)
                    {
                        cCity* pCity = pCiv->mpCityBegin[k];
                        ((ItemObj_s00ff_03b0*)pCity)->SetId(-1);
                        ((ItemObj_s00ff_03c0*)pCity)->SetValue(0.0f);
                    }
                }
            }
            ++i;
        } while (i < nCount);
    }
}

// A copied list of referenced nouns: the storage, and the two ways retail makes the copy.
struct NounStorage_s00c8cb20 {
    MemberRef_s00c8c0f0* mpBegin;
    MemberRef_s00c8c0f0* mpEnd;
    MemberRef_s00c8c0f0* mpCapacity;
    PoolAllocator_s00c8c0f0 mAllocator;
    static MemberRef_s00c8c0f0* DoAllocate(uint32_t n)
    {
        if (n)
            return (MemberRef_s00c8c0f0*)operator new[](n * 4, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        return 0;
    }
    NounStorage_s00c8cb20() {}
    NounStorage_s00c8cb20(MemberRef_s00c8c0f0* p, uint32_t n, const PoolAllocator_s00c8c0f0& allocator)
        : mpBegin(p), mpEnd(p), mpCapacity(p + n), mAllocator(allocator) {}
    __forceinline ~NounStorage_s00c8cb20() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct NounList_s00c8cb20 : NounStorage_s00c8cb20 {
    __declspec(noalias) NounList_s00c8cb20(const NounStorage_s00c8cb20& other);   // 0x00ba95a0
    __forceinline ~NounList_s00c8cb20() { for (MemberRef_s00c8c0f0* p = mpBegin; p < mpEnd; ++p) p->~MemberRef_s00c8c0f0(); }
};
struct TribeList_s00c8cb20 : NounStorage_s00c8cb20 {
    __forceinline TribeList_s00c8cb20(const NounStorage_s00c8cb20& other)
        : NounStorage_s00c8cb20(DoAllocate((uint32_t)other.size()), (uint32_t)other.size(), other.mAllocator)
    {
        const MemberIterator_s00c8c0f0 last(UninitCopyRefs_00829110(MemberIterator_s00c8c0f0(other.mpBegin), MemberIterator_s00c8c0f0(other.mpEnd),
                                                                    MemberIterator_s00c8c0f0(mpBegin), CopyTag_s00c8c0f0()));
        mpEnd = last.mpIterator;
    }
    __forceinline ~TribeList_s00c8cb20() { for (MemberRef_s00c8c0f0* p = mpBegin; p < mpEnd; ++p) p->~MemberRef_s00c8c0f0(); }
};

// @ 0x00c8cb20
void FUN_00c8cb20(cPlanet* pPlanet, float fRatio, int32_t nMin, float fCityRatio, int32_t nCityMin)
{
    const int32_t nTotal = FUN_00c70420(pPlanet);
    int32_t nRemaining = nTotal - (int32_t)((float)nTotal * fRatio);
    if (nTotal - nRemaining < nMin)
        nRemaining = nTotal - nMin;

    if (pPlanet == ((cPlanet* (__cdecl *)())&SP::GetActivePlanetRecord)() && GetUniverseContext() == 0)
    {
        SP::cGameNounManager* pManager = SP::NounManager();
        NounList_s00c8cb20 civs(*(const NounStorage_s00c8cb20*)&((tGameDataList*)pManager->GetGameDataVector(
            (tNounVec* (__cdecl *)())FUN_00b21080, Fn_00d3d420, (void (__cdecl *)(tNounVec*, SP::cGameData*))FUN_00b236c0,
            FUN_00b1e500, 0x18c816au))->mData);
        for (int32_t i = 0, nCivs = civs.size(); i < nCivs; ++i)
        {
            cGameDataNoun* pCiv = (cGameDataNoun*)civs.mpBegin[i].mpObject;
            TribeList_s00c8cb20 tribes(*(const NounStorage_s00c8cb20*)((cCivilization_s00be_f6c0*)pCiv)->GetTribes());
            const int32_t nTribes = tribes.size();
            for (int32_t k = 0; k < nTribes; ++k)
            {
                cTribe* pTribe = (cTribe*)tribes.mpBegin[k].mpObject;
                if (nRemaining > 0)
                {
                    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)pTribe);
                    --nRemaining;
                }
                else
                {
                    FUN_00c8c0f0(pTribe, fCityRatio, nCityMin);
                }
            }
        }
    }
    else
    {
        for (int32_t c = 0, nCivs = (int32_t)(pPlanet->mpCivEnd - pPlanet->mpCivBegin); c < nCivs; ++c)
        {
            cCivData* pCiv = ((cCivData*)((::cPlanetModel_s00b8_d190*)pPlanet)->getItems(c));
            for (int32_t k = 0; k < pCiv->GetCities().size();)
            {
                if (nRemaining != 0)
                {
                    pCiv->EraseCity(k);
                    --nRemaining;
                }
                else
                {
                    cCity* pCity = (cCity*)pCiv->GetCities().mpBegin[k];
                    const int32_t nCut = (int32_t)((float)pCity->GetItemType() * fCityRatio);
                    int32_t nNew = pCity->GetItemType() - nCut;
                    if (pCity->GetItemType() - nNew < nCityMin)
                        nNew = pCity->GetItemType() - nCityMin;
                    if (nNew > 0)
                        ((SP::ViewCity*)pCity)->ReduceSize(pCity->GetItemType() - nNew, pPlanet);
                    ++k;
                }
            }
        }
        for (int32_t c = 0; c < (int32_t)(pPlanet->mpCivEnd - pPlanet->mpCivBegin); )
        {
            if (pPlanet->mpCivBegin[c]->GetCities().size() == 0)
                ((cPlanetModel_s00b8_d190*)pPlanet)->FUN_00b8df80(c);
            else
                ++c;
        }
    }
}

// @ 0x00c8ce40
extern "C" void FUN_00c8ce40(cPlanet* pPlanet, float fRatio, int32_t nMin, float fCityRatio, int32_t nCityMin, float fCityRatio2, int32_t nCityMin2) throw(...)
{
    void* pRef;
    tEntryVector vec;
    tPtrVector* pPlanets = pPlanet->GetRelatedPlanets();
    int32_t nPlanets = (int32_t)(pPlanets->mpEnd - pPlanets->mpBegin);
    for (int32_t i = 0; i < nPlanets; ++i)
    {
        cPlanet* pCur = (cPlanet*)pPlanets->mpBegin[i];
        tPtrVector* pCivs = (tPtrVector*)&pCur->mpCivBegin;
        if (((SimCivObject_c7_s00b8_dab0*)pCur)->GetRecordType() == 5 && pCivs->mpBegin != pCivs->mpEnd)
        {
            pRef = pCur;
            if (pCur != 0)
                pCur->AddRef();
            if (vec.mpEnd < vec.mpCapacity)
            {
                void** pSlot = vec.mpEnd++;
                if (pSlot != 0)
                {
                    *pSlot = pCur;
                    if (pCur != 0)
                        pCur->AddRef();
                }
            }
            else
            {
                vec.DoInsertValue(vec.mpEnd, pRef);
            }
            if (pRef != 0)
                ((tRefObject*)pRef)->Release();
        }
    }

    int32_t nCount = (int32_t)(vec.mpEnd - vec.mpBegin);
    int32_t nRemaining = nCount - (int32_t)((float)nCount * fRatio);
    if (nCount - nRemaining < nMin)
        nRemaining = nCount - nMin;

    void* pAvatar = ((SP::cGameNounManager*)pPlanet)->GetAvatar();
    EmpireRemoveT* pEmpire = (EmpireRemoveT*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)(pAvatar));

    for (int32_t i = 0; i < nCount; ++i)
    {
        cPlanet* pCur = (cPlanet*)vec.mpBegin[i];
        if ((pCur != ((cPlanet* (__cdecl *)())&SP::GetActivePlanetRecord)() || GetUniverseContext() != 0) && nRemaining > 0)
        {
            FUN_00c8cb20(pCur, 0.0f, 0, 0.0f, 0);
            ((cEmpire*)pEmpire)->Remove(pCur);
            --nRemaining;
        }
        else
        {
            FUN_00c8cb20(pCur, fCityRatio, nCityMin, fCityRatio2, nCityMin2);
        }
    }

    void** pFirst = vec.mpBegin;
    for (void **pSlot = pFirst, **pLast = vec.mpEnd; pSlot < pLast; ++pSlot)
    {
        if (*pSlot != 0)
            ((tRefObject*)*pSlot)->Release();
    }
    if (pFirst != 0 && ((int32_t*)pFirst)[-1] != 0)
        operator delete[](pFirst);
}

// @ 0x00c8d000
extern "C" void FUN_00c8d000(cPlanet* pPlanet, int32_t nEmpire) throw(...)
{
    FUN_00c8c9d0(pPlanet);
    if (nEmpire == SP::GetPlayerEmpireID())
    {
        FUN_00c8ce40(pPlanet, GetSpaceCombatTuning()->GetMilitaryCaptureRemainingPlanetRatio(), 1,
                     GetSpaceCombatTuning()->GetMilitaryCaptureRemainingCityRatio(), 1, 1.0, 1);
    }
    ChangeStarEmpireOwnership(pPlanet, nEmpire);
}

// @ 0x00c8d060
extern "C" void FUN_00c8d060(cPlanet* pPlanet) throw(...)
{
    tPtrVector* pPlanets = pPlanet->GetRelatedPlanets();
    int32_t nEmpire = -1;
    int32_t nPlanets = (int32_t)(pPlanets->mpEnd - pPlanets->mpBegin);
    int32_t i = 0;
    if (nPlanets > 0)
    {
        do
        {
            cPlanet* pCur = (cPlanet*)pPlanets->mpBegin[i];
            if (((SimCivObject_c7_s00b8_dab0*)pCur)->GetRecordType() == 5 && pCur->mn28 != 1 && pCur->mn28 != 0 && !((cNoun_s00b8_d970*)pCur)->FUN_00b8d970())
            {
                int32_t nCivs = (int32_t)(pCur->mpCivEnd - pCur->mpCivBegin);
                if (nCivs == 0)
                    return;
                for (int32_t c = 0; c < nCivs; ++c)
                {
                    cCivData* pCiv = pCur->mpCivBegin[c];
                    int32_t nCities = (int32_t)(pCiv->mpCityEnd - pCiv->mpCityBegin);
                    if (nCities == 0)
                        return;
                    for (int32_t k = 0; k < nCities; ++k)
                    {
                        cCity* pCity = pCiv->mpCityBegin[k];
                        if (((cBuilding_s00b7_e0a0*)pCity)->GetValue() < 100.0f)
                            return;
                        if (nEmpire == -1)
                            nEmpire = (int)((SP::cCityData*)pCity)->GetCaptureID();
                        if (nEmpire != (int)((SP::cCityData*)pCity)->GetCaptureID())
                            return;
                    }
                }
            }
            ++i;
        } while (i < nPlanets);
    }
    if (nEmpire == -1)
        return;

    if (nEmpire != SP::GetPlayerEmpireID())
    {
    FUN_00c8d000(pPlanet, nEmpire);
    cPlanet* pActive = ((cPlanet* (__cdecl *)())&SP::GetActivePlanetRecord)();
    if (GetUniverseContext() == 0 && (((SimCivObject_c7_s00b8_dab0*)pActive)->GetRecordType() == 5) && ((cBioElemSort*)pActive)->SortBanners() == (int32_t)pPlanet)
    {
        int32_t nResult = (int32_t)(intptr_t)FUN_00ff5930(((cPlanet* (__cdecl *)())&SP::GetActivePlanetRecord)());
        if (nResult > 0)
        {
            int32_t nRemaining = nResult;
            do
            {
                SP::cGameNounManager* pGame = SpaceGameGet();
                ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)pGame->GetAvatar())->CreateReplacement();
            } while (--nRemaining != 0);
        }
        }
        return;
    }

    if (((cPlanet* (__cdecl *)())&SP::GetActivePlanetRecord)() == 0)
        return;
    tAudioSystem* pAudio = GetSystemAT();
    int32_t nHandle = pAudio != 0 ? pAudio->v20() : 0;
    pAudio = GetSystemAT();
    if (pAudio != 0)
    {
        pAudio->v38(0x03475365);
        pAudio->v40(0x03475381, 0xef7f5479);
        pAudio->v40(0x03475385, nHandle);
        pAudio->v58();
        _ReadWriteBarrier();
    }
    cTerrainSphere* pSphere = (cTerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (pSphere != 0 && !((cHashTableD*)pSphere)->Contains(0x06627823))
    {
        ((SP::cPlayer_s00c7_7380*)pSphere)->HasFlagOrInsert(0x06627823);
        ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(0xee98e353);
    }
    return;
}

// Globals this file owns

