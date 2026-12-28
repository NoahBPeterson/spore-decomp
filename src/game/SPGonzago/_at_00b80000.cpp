#include <string.h>
#include "assign_trivial_vector.h"
#include "write_typed_value.h"
// src/game/SPGonzago/_at_00b80000.cpp -- migrated from slice(s) s00b8f230, s00b8e180, s00b8d190, s00b8bb70 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b80000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1465850[];
extern "C" char g_1465858[];

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Allocator/ZoneObject.h"
#include "game/types.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SP/NoOp.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
extern SP::cDataSerializerGeneric gPlantCargoSerializerList[]; // 0x0156bd78

#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cRenderer.h"

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" char DAT_01485720[];          // 0x01485720
extern "C" char g_13eb1bc[];          // 0x013eb1bc
extern "C" char g_16882ac[];          // 0x016882ac
extern "C" char g_16882b0[];          // 0x016882b0
extern "C" char g_16882b4[];          // 0x016882b4
void FUN_00f48af0(unsigned int nValue);                                   // 0x00f48af0
#include <math.h>
#include <intrin.h>
#include <stddef.h>
using SP::cPlanet;
#include "SP/cTerrainEditor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "EA/Messaging/Server.h"
#include "eastl/string.h"
namespace SP { class cGameData; class cStarManager { public: cGameData* GetBannerByID(unsigned int); }; }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
extern "C" char g_13f09b4[];
struct Vec3f;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { void * TerrainEditor(); }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cTerrainEditor;
struct RefObj;
struct cSPMission_s00fe_d430;
struct cTerrainEditor_s00f6_7a60 {  // defined in SPTerrain/SmallFunctions.cpp
    void SetActiveObject(RefObj*);  // 0x00f67a60
};
struct cSPMissionAdventureBase {  // defined in SPGonzago/_at_00c40000.cpp
    void* PickAdventureAsset();  // 0x00c4b220
};
struct cSPMissionManager_s00fe_d430 {  // defined in SPGonzago/SPMissionManager.cpp
    cSPMission_s00fe_d430* FindMissionByTargetPlanet(void*);  // 0x00fee220
};
void operator delete[](void*);  // 0x00f47380
struct Rule;
struct cPlanetLike {  // defined in SPTerrain/SPTerrainStateMgr.cpp
    void SetRampEnabled(bool);  // 0x00fbd6b0
};
struct RuleVector {  // defined in SPGonzago/SPEmpireGrowthSim.cpp
    Rule* erase(Rule*, Rule*);  // 0x00fea240
};
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00
using SP::cCivilization;
using SP::cCity;
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)

// ---- items of slice s00b8bb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
class RCSub {
public:
    virtual void Del(int);
    volatile long mnRefCount;                  // +0x04
    long Release()
    {
        long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            if (this)
                Del(1);
        }
        return n;
    }
};
class cMinimapGfx {
public:
    char     pad00[0x0c];
    bool     mbDirty;                          // +0x0c
    char     pad0d[0x24 - 0x0d];
    RCSub*   mpRefObject;                      // +0x24
    bool     mbActive;                         // +0x28
};
class cInputManager {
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
    virtual void SetMode(int nMode);           // +0x50
};
class cRenderer {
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
    virtual void SetFlag(int nValue);          // +0x3c
};
class IWorldEditor {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual cPlanet* v10();                    // +0x10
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
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAC();
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
virtual void vEC();
virtual void vF0();
virtual void vF4();
virtual void vF8();
virtual void vFC();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10C();
    virtual void ShutdownScene();              // +0x110
};
class IPlanetSphere {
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
    virtual void SetInputManager(void* pManager);        // +0x90
virtual void v94();
virtual void v98();
virtual void v9c();
    virtual void vA0();
    virtual void vA4();                        // +0xa4
    virtual void vA8();
    virtual void vAC();                        // +0xac
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
    virtual void vEC();                        // +0xec
virtual void vF0();
virtual void vF4();
    virtual void vF8();                        // +0xf8
};
struct CityPair {
    void* mpFirst;
    void* mpSecond;
};
struct LandRoute {
    uint8_t mData[0x1c];
};
class CityPairVector {
public:
    CityPair* mpBegin;                         // +0x00
    CityPair* mpEnd;                           // +0x04
    CityPair* mpCapacity;                      // +0x08
    uint32_t  mAllocator;                      // +0x0c
    void EraseRange(CityPair* pFirst, CityPair* pLast);        // 0x00d018d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class LandRouteVector {
public:
    LandRoute* mpBegin;                        // +0x00
    LandRoute* mpEnd;                          // +0x04
    LandRoute* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
    void EraseRange(LandRoute* pFirst, LandRoute* pLast);      // 0x00b897d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class IPositionSource {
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
    virtual const Vector3* GetPosition();     // +0x2c
};
struct GraphNodeValue {
    uint32_t mValue[3];
};
struct GraphNode {
    int32_t         mnID;                      // +0x00
    GraphNodeValue  mValue;                    // +0x04
    bool            mbResourceNode;            // +0x10
    bool            mbDirty;                   // +0x11
    uint16_t        pad12;
    cCity*          mpCity;                    // +0x14
};
class GraphNodeVector {
public:
    GraphNode* mpBegin;                        // +0x00
    GraphNode* mpEnd;                          // +0x04
    GraphNode* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
};
struct IVec3U {
    uint32_t mX, mY, mZ;
    IVec3U() {}
    IVec3U(uint32_t x, uint32_t y, uint32_t z) : mX(x), mY(y), mZ(z) {}
};
class cPlanetModel {
public:
    char            pad00[0x20];
    IWorldEditor*   mpWorldEditor;             // +0x20
    IPlanetSphere*  mpISphere;                 // +0x24
    char            pad28[0x2c - 0x28];
    IVec3U          mField2C;                  // +0x2c
    uint16_t*       mpIndexBegin;              // +0x38
    uint16_t*       mpIndexEnd;                // +0x3c
    char            pad40[0x48 - 0x40];
    bool            mbRegistered;              // +0x48
    char            pad49[0x4c - 0x49];
    uint32_t*       mContinentMap;             // +0x4c
    char            pad50[0x64 - 0x50];
    uint8_t*        mContinentAboveWater;      // +0x64
    char            pad68[0x7c - 0x68];
    uint32_t*       mpCellNibbles;             // +0x7c
    GraphNodeVector mNodes;                    // +0x80
    char            pad90[0x94 - 0x90];
    uint8_t*        mpZoneMap;                 // +0x94
    uint8_t*        mpZoneMapEnd;              // +0x98
    char            pad9c[0xa8 - 0x9c];
    cMinimapGfx*    mpMinimapGfx;              // +0xa8
    CityPairVector  mSeaTradeRoutes;           // +0xac
    char            padBC[0xc0 - 0xbc];
    CityPairVector  mLandTradeRoutes;          // +0xc0
    char            padD0[0xd4 - 0xd0];
    LandRouteVector mPathRoutes;               // +0xd4
    char            padE4[0xe8 - 0xe4];
    bool            mbSeaRoutesDirty;          // +0xe8
    bool            mbLandRoutesDirty;         // +0xe9
    bool            mbPathRoutesDirty;         // +0xea

    bool RayCast(const Vector3* pOrigin, float fDirection, Vector3* pOut,
                 float fRadius, bool bLayer, uint32_t nMask);          // 0x00b88770
    bool FindClosestWater(const Vector3* pOrigin, float fDirection,
                          Vector3* pOut);                             // 0x00b8bb70
    void Reset();                                                      // 0x00b87bb0
    int  AddNode(const Vector3* pValue, bool bResourceNode);          // 0x00b86500
    void SetNodeFlag(int nIndex, bool bValue);                         // 0x00b7ea30
    void SetNodeID(int nIndex, int nValue);                            // 0x00b841a0
    int  GetContinent(const Vector3* pPosition);                      // 0x00b88590
    void BuildPoliticalZoneMap();                                      // 0x00b8aea0
    void Shutdown();                                                   // 0x00b8c0f0
    void AddResourceNodes();                                           // 0x00b8bba0
};
extern cRenderer* g_Renderer;                  // 0x0167ea54
void FUN_00f48af0(unsigned int nValue);                                   // 0x00f48af0
// ---- items of slice s00b8bb70 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern cRenderer* g_Renderer;                  // 0x0167ea54

// ---- items of slice s00b8d190 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
namespace SP {
}
namespace SP {
    void* __cdecl GetMissionManager();                   // 0x00feb9f0
}
namespace SP {
    extern "C" void  GetPropertyAsKey_006a1250(uint32_t property, uint32_t key, void* out) throw(...); // 0x006a1250
}
extern "C" void* __cdecl PlanetGenerator() throw(...);                             // 0x00f48a80
extern "C" uint32_t __cdecl Renderer_0067dd50() throw(...);                          // 0x0067dd50
struct cKeyService {                                      // returned by 0x00f48a80
    PV(0)
    virtual int32_t v1(uint32_t* key);                    // +0x04
};
struct cHandlerHost {
    PV(0)  PV(1)  PV(2)  PV(3)  PV(4)  PV(5)  PV(6)  PV(7)  PV(8)  PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42)
    virtual void v43();                                   // +0xac
};
struct cCursorHost {
    PV(0)  PV(1)  PV(2)  PV(3)  PV(4)  PV(5)  PV(6)  PV(7)  PV(8)  PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual void v35(uint32_t value);                     // +0x8c
};
struct cPlanetModel_s00b8_d190;
struct cStarObject {
    int32_t  FUN_00bb99e0(cPlanetModel_s00b8_d190* planet); // 0x00bb99e0
    uint32_t FUN_00ba6440(uint32_t id);                   // 0x00ba6440
    void     FUN_00ba6660(cPlanetModel_s00b8_d190* planet); // 0x00ba6660
};
struct MC_s00bb_9b80 { void* f_00bb9b80(); };              // 0x00bb9b80
struct cMission {
};
struct cMissionManager {
};
struct cOwnedElem {
    void FUN_00ff2e30();                                  // 0x00ff2e30
};
struct cOwnedElem2 {
};
struct cKey3 {                                            // three-word property key
    uint32_t m0;                                          // +0x00
    uint32_t m4;                                          // +0x04
    uint32_t m8;                                          // +0x08
    cKey3() : m0(0), m4(0), m8(0) {}
};
struct cBioElem {                                         // 0x2c-byte bio-protector record
    int32_t  m00;                                         // +0x00
    float    m04;                                         // +0x04
    float    m08;                                         // +0x08
    float    m0C;                                         // +0x0c
    uint16_t m10;                                         // +0x10
    uint8_t  m12;                                         // +0x12
    uint8_t  mPad13;                                      // +0x13
    float    m14;                                         // +0x14
    int32_t  m18;                                         // +0x18
    int32_t  m1C;                                         // +0x1c
    int32_t  m20;                                         // +0x20
    int32_t  m24;                                         // +0x24
    uint8_t  m28;                                         // +0x28
    uint8_t  mPad29[3];                                   // +0x29
};
struct cPlanetModel_s00b8_d190 {
    uint8_t  mPad00[0x20];                                // +0x000
    cHandlerHost* mField20;                               // +0x020
    cCursorHost*  mField24;                               // +0x024
    int32_t  mField28;                                    // +0x028
    uint32_t mField2C;                                    // +0x02c
    uint8_t  mPad30[0x48];                                // +0x030
    uint8_t  mField78;                                    // +0x078
    uint8_t  mPad79[0x5b];                                // +0x079
    char*    mFieldD4;                                    // +0x0d4
    char*    mFieldD8;                                    // +0x0d8
    char*    mFieldDC;                                    // +0x0dc
    uint8_t  mPadE0[0x0a];                                // +0x0e0
    uint8_t  mFieldEA;                                    // +0x0ea
    uint8_t  mPadEB;                                      // +0x0eb
    int32_t  mFieldEC;                                    // +0x0ec
    uint8_t  mPadF0[0x44];                                // +0x0f0
    char*    mField134;                                   // +0x134
    char*    mField138;                                   // +0x138
    uint8_t  mPad13C[0x20];                               // +0x13c
    char*    mField15C;                                   // +0x15c
    char*    mField160;                                   // +0x160
    uint8_t  mPad164[0x0c];                               // +0x164
    char*    mField170;                                   // +0x170
    char*    mField174;                                   // +0x174
    uint8_t  mPad178[0x0c];                               // +0x178
    uint32_t mField184;                                   // +0x184
    uint8_t  mPad188[0x0c];                               // +0x188
    int32_t  mField194;                                   // +0x194
    uint8_t  mPad198[0x0c];                               // +0x198
    uint32_t mField1A4;                                   // +0x1a4
    uint32_t mField1A8;                                   // +0x1a8
    uint32_t mField1AC;                                   // +0x1ac

    void  UpdateMinimap(int32_t a, int32_t b, int32_t c);  // 0x00b8c330
    bool  HandleMessage(uint32_t id, void* msg);           // 0x00b8d2a0
    void  FUN_00b8d2f0();                                  // 0x00b8d2f0
    bool  FUN_00b8d750(uint32_t a, uint32_t b);            // 0x00b8d750
    bool  FUN_00b8d8a0(uint32_t a, bool refresh, uint32_t c); // 0x00b8d8a0
    uint32_t FUN_00b8d8f0();                               // 0x00b8d8f0
    void  FUN_00b8d910();                                  // 0x00b8d910
    void  SetGenerated(bool flag);                         // 0x00b8d920
    void  FUN_00b8d950(bool flag);                         // 0x00b8d950
    void  FUN_00b8d980(bool flag);                         // 0x00b8d980
    int32_t FUN_00b8d9b0();                                // 0x00b8d9b0
    bool IsFlag8Set() const { return (mField2C >> 8) & 1; }
    bool  IsColonizable();                                  // 0x00b8d9f0
    int32_t FUN_00b8da70();                                // 0x00b8da70
    cKey3* FUN_00b8dd60(cKey3* out);                       // 0x00b8dd60
    void  FUN_00b8dde0(cKey3* key, int32_t unused);        // 0x00b8dde0
    void  UpdateTerrain();                                  // 0x00b8de60
    int32_t getItems(int32_t index);                   // 0x00b8dec0
    int32_t FUN_00b8def0(int32_t index);                   // 0x00b8def0
    void  FUN_00b8df20();                                  // 0x00b8df20
    void  FUN_00b8df80(int32_t index);                     // 0x00b8df80
    void  FUN_00b8dfe0(int32_t index);                     // 0x00b8dfe0
    bool  FUN_00b8e040(uint32_t id);                       // 0x00b8e040
    cKey3* FUN_00b8e090();                                 // 0x00b8e090
};
// ---- items of slice s00b8d190 end

// ---- items of slice s00b8e180 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_PlanetAttrs = 0;         // 0x0156b758
unsigned char g_flag15d8b4c = 0; // 0x015d8b4c
#pragma intrinsic(_InterlockedExchange)
typedef unsigned undefined4;
struct RuleObj {
    void Destroy();                                                        // 0x00ff2e30
};
#define ObjDtor(o) ((RuleObj*)(o))->Destroy()
struct PtrVec {
    void** begin;   // +0
    void** end;     // +4
    void** cap;     // +8
    // 0x00b968b0 (__thiscall): grow to hold n elements; returns the new buffer.
    void** AllocateAndCopy(unsigned n, void** first, void** last);
    // 0x00b8ef40 (__thiscall): copy assignment.
    PtrVec* assignSlow(const PtrVec& o);
    // 0x00fea240 (__thiscall, two stack args): erase a range.
};
#define KeyVecAssign(d, s) ((PtrVec*)(d))->assignSlow(*(const PtrVec*)(s))
#define FloatVecAssign(d, s) ((PtrVec*)(d))->assignSlow(*(const PtrVec*)(s))
#define RuleVecAssign(d, s) ((PtrVec*)(d))->assignSlow(*(const PtrVec*)(s))
#define PtrVecAssign(d, s) ((PtrVec*)(d))->assignSlow(*(const PtrVec*)(s))
struct PushVec {
    void* begin;   // +0
    void* end;     // +4
    void* cap;     // +8
    void pushBack(void** v);                                                  // 0x00b96600
};
struct VO { void FUN_00acb810(unsigned char* dst, unsigned char* src); };       // 0x00acb810
#define PushPtrBack(pv, p)  ((PushVec*)(pv))->pushBack((void**)(p))
#define PushRuleBack(pv, d, s) ((VO*)(pv))->FUN_00acb810((unsigned char*)(d), s)
class cSPNameGenerator_s005e_cf80;
extern "C" cSPNameGenerator_s005e_cf80* NameGenerator() throw(...);   // 0x004010a0
void* __stdcall WStrResolve(void* from, int lit);                             // 0x005ecf80
struct CitySummary;
extern "C" CitySummary* __fastcall FUN_00ff3440(CitySummary* self) throw(...);   // 0x00ff3440 (cCivData)
namespace SP { struct cTribeData_s00fe_ff80 { cTribeData_s00fe_ff80(); }; }       // 0x00ff0700 (cTribeData)
#define CIV_CTOR(p)   FUN_00ff3440((CitySummary*)(p))
#define TRIBE_CTOR(p) ((SP::cTribeData_s00fe_ff80*)(p))->SP::cTribeData_s00fe_ff80::cTribeData_s00fe_ff80()
struct Deser {
    bool From(void* s);   // 0x00ff2e80 (cCivData)
    bool TribeFrom(void* s); // 0x00ff0590 (cTribeData operator>>)
    bool CommodityFrom(void* s); // 0x00bfe2d0 (cCommodityNodeData)
    bool RuleFrom(void* s);      // 0x00bc3230 (Rule)
};
#define CIV_FROM(p, s)  ((Deser*)(p))->From(s)
#define TRIBE_FROM(p, s) ((Deser*)(p))->TribeFrom(s)
#define COMM_FROM(p, s) ((Deser*)(p))->CommodityFrom(s)
#define RULE_FROM(p, s) ((Deser*)(p))->RuleFrom(s)
struct Vec4 {
    void** mpBegin;   // +0
    void** mpEnd;     // +4
    void** mpCap;     // +8
};
struct Rule {
    uint32_t w[0x2c / 4];
};
struct GmeEditorResBase {
    void* mvtbl;                       // +0: 0x14655a0 then 0x13eb938 on destruction
};
struct cPropertyList : GmeEditorResBase {
    uint32_t m04;                      // +0x04  (interlocked)
    uint32_t m08, m0c, m10, m14;       // +0x08
    wchar_t *mBegin, *mEnd, *mCapacity;            // +0x18 wide-string range (begin/end/cap)
    uint32_t m24;                      // +0x24
    int32_t  m28;                      // +0x28
    uint32_t m2c;                      // +0x2c
    uint8_t  m30[0x98 - 0x30];         // +0x30
    uint8_t  m98;                      // +0x98
    uint8_t  m99[0x9c - 0x99];         // +0x99
    float    m9cf;                     // +0x9c
    float    ma0f;                     // +0xa0
    float    ma4f;                     // +0xa4
    float    ma8;                      // +0xa8
    int8_t   mac, mad;                 // +0xac
    float    mb0, mb4, mb8;            // +0xb0
    Vec4     mbc;                      // +0xbc
    uint32_t mC8[2];                   // +0xc8
    Vec4     md0;                      // +0xd0
    uint32_t mDC[2];                   // +0xdc
    Vec4     me4;                      // +0xe4
    uint32_t mF0[2];                   // +0xf0
    Vec4     mf8;                      // +0xf8
    uint32_t m104[3];                  // +0x104
    Vec4     m110;                     // +0x110
    uint32_t m11C[2];                  // +0x11c
    uint32_t m124;                     // +0x124
    float    m128, m12c;               // +0x128
    uint8_t  m130;                     // +0x130
    Vec4     m134;                     // +0x134
    uint32_t m140[2];                  // +0x140
    Vec4     m148;                     // +0x148
    uint32_t m154[2];                  // +0x154
    Vec4     m15c;                     // +0x15c
    uint32_t m168[2];                  // +0x168
    Vec4     m170;                     // +0x170
    uint32_t m17C[2];                  // +0x17c
    uint32_t m184;                     // +0x184
    uint32_t m188, m18c, m190;         // +0x188
    uint32_t m194;                     // +0x194
    uint32_t m198, m19c, m1a0;         // +0x198
    uint32_t m1a4, m1a8, m1ac;         // +0x1a4

    cPropertyList* Ctor();
    void Dtor();
    cPropertyList& operator=(const cPropertyList& o);
    cPropertyList& AssignCopy(const cPropertyList& o);
    bool Serialize(void* stream);
    void AssignRange(const Vec4& r);
    void PurgeEmptyRules();
    void EraseRule(int key);
    void EraseAllRules();
};
struct LayoutElem;
#define ElemDtor(p) ((void (__thiscall*)(LayoutElem*))NoOp)((LayoutElem*)(p))
// ---- items of slice s00b8e180 end

// ---- items of slice s00b8f230 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   __cdecl FUN_00693cd0(void* db, int a, int b, int c);                      // 0x00693cd0
extern "C" int   __cdecl FUN_00693d60(void* db, int a, int b, int c);                      // 0x00693d60
struct C3_s0069_2ea0 { int FUN_00692ea0(); };                                              // 0x00692ea0
namespace EA { namespace IO { class FixedMemoryStream { public: bool SetData(const void* pData, unsigned int nSize); }; } }  // 0x0093b8e0
extern "C" void  __cdecl FUN_00692ec0(void* p);                                            // 0x00692ec0
extern "C" void  __cdecl FUN_00693900(void);                                               // 0x00693900
int* FUN_00ac0d80(int* first, int* last, int* key);                                        // 0x00ac0d80
extern "C" void  __cdecl FUN_00b8fc10(void** out, void* pos, void* key, int b);            // 0x00b8fc10 (thiscall-ish; ECX=tree)
extern "C" void  __cdecl FUN_00b8fc80(void* out, void* key, unsigned b);                   // 0x00b8fc80
extern "C" void  __cdecl FUN_00b8eaa0(void* p);                                            // 0x00b8eaa0
extern "C" void  __cdecl FUN_00b8db70(void* p);                                            // 0x00b8db70
struct Node00b8fd90;
struct Tree00b8fd90 { void Erase(Node00b8fd90* n); };                               // 0x00b8fd90
#define ALLOC_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct RCObj { virtual void AddRef(); virtual void Release(); };
inline void AddRef(void* o) { if (o) ((RCObj*)o)->AddRef(); }
inline void Release(void* o) { if (o) ((RCObj*)o)->Release(); }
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
struct RBTree {
  char pad[4];
  TreeNode anchor;        // +4 .. +0x13 (anchor.left/right used as sentinel)
  TreeNode* root;         // +0xc
  char pad2[4];
  int count;              // +0x14
};
// Stand-in for SP::cSPPlantCargoInfo (better named members, but still a local copy, not a real header; a later pass should move it to a header with an override entry).
struct cPlantCargoInfo {
  void* vf0;                    // +0x00 vtable of the RefCountVTemplate base
  char pad0[4];
  void* vf1;                    // +0x08 vtable of the IHandler base
  void* vf2;                    // +0x0c vtable of the cISerializableObject base
  char pad1[0x6c];              // +0x10 .. +0x7b, base members (mItemID at +0x5c is read through the cISerializableObject subobject)
  unsigned int mModelIDLOD0;    // +0x7c
  unsigned int mModelIDLOD1;    // +0x80
  unsigned int mModelIDLOD2;    // +0x84
  unsigned int mModelIDLOD3;    // +0x88
  unsigned int mAlphaModel;     // +0x8c
  float mImposterScale;         // +0x90
  float mBaseRadius;            // +0x94
  float mCanopyRadius;          // +0x98
  float mHeight;                // +0x9c
  SP::cSpeciesProfile const* mpProfile; // +0xa0
};
struct S : cPlantCargoInfo {
  // Simulator::cPlantCargoInfo
  cPlantCargoInfo* FUN_00b8f690();                                          // 0x00b8f690
  cPlantCargoInfo* FUN_00b8f730(cPlantCargoInfo* other);                    // 0x00b8f730
  void  FUN_00b8f7f0(void** out);                                           // 0x00b8f7f0
  int   FUN_00b8f860();                                                     // 0x00b8f860
  void  FUN_00b8f9b0(int* out);                                             // 0x00b8f9b0
  bool  FUN_00b8fa40(void* stream);                                         // 0x00b8fa40
  bool  FUN_00b8fad0(void* stream);                                         // 0x00b8fad0
  char  IsAvailableInCurrentPlanet();                                                     // 0x00b8fb70
  void* FUN_00b8fdd0(void** out, TreeNode* pos, int* key);                  // 0x00b8fdd0
  void  FUN_00b8ff60();                                                     // 0x00b8ff60
  void* FUN_00b8ff90();                                                     // 0x00b8ff90
  void* FUN_00b8ffd0(char del);                                             // 0x00b8ffd0
  void* FUN_00b90010(void* key);                                            // 0x00b90010
  void  FUN_00b900a0(void* speciesProfile);                                 // 0x00b900a0
  void* FUN_00b90410(void* key);                                            // 0x00b90410
};
struct ResourceKey { unsigned int a, b, c; };     // plain data (EA::ResourceMan::Key)
class DefaultRefCounted {
public:
  virtual ~DefaultRefCounted();
  virtual void AddRef();
  virtual void Release();
  virtual int  GetReferenceCount();
};
class cSpaceInventoryItem : public DefaultRefCounted {
public:
  virtual int  GetType();
  virtual void SetItemID(ResourceKey* id);
  virtual const ResourceKey* GetItemID();        // vftable0 slot 6 (0x18)
  cSpaceInventoryItem();                                                  // 0x00c87660
  cSpaceInventoryItem& operator=(const cSpaceInventoryItem& src);         // 0x00c870b0
  virtual bool Write(void* pStream);                                      // 0x00c87580
  virtual bool Read(void* pStream);                                       // 0x00c879a0
};
// ---- items of slice s00b8f230 end

// @ 0x00b8c0f0
void cPlanetModel::Shutdown()
{
    cMinimapGfx* gfx = mpMinimapGfx;
    RCSub** ppRef = &gfx->mpRefObject;
    if (RCSub* pRef = *ppRef) {
        *ppRef = 0;
        pRef->Release();
    }

    cMinimapGfx* gfx2 = mpMinimapGfx;
    if (gfx2->mbActive) {
        ((cInputManager*)Renderer_0067dd50())->SetMode(9);
        ((cInputManager*)Renderer_0067dd50())->SetMode(0x19);
    }
    gfx2->mbActive = false;

    mSeaTradeRoutes.Clear();
    mLandTradeRoutes.Clear();
    mPathRoutes.Clear();
    mbSeaRoutesDirty = true;
    mbPathRoutesDirty = true;
    mbLandRoutesDirty = true;

    if (mbRegistered) {
        mbRegistered = false;
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x1b537e5, 0xffffd8f1);
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x182c582, 0xffffd8f1);
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x44448ed, 0xffffd8f1);
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x45fe992, 0xffffd8f1);
    }

    SP::EffectsManager()->SetDecalManager(0, -1);
    ((::cTerrainEditor_s00f6_7a60*)SP::TerrainEditor())->SetActiveObject(0);
    FUN_00f48af0(0);

    if (mpISphere != 0) {
        cPlanet* pPlanet = mpWorldEditor->v10();
        ((cPlanetLike*)pPlanet)->SetRampEnabled(false);
        mpISphere->SetInputManager((void*)Renderer_0067dd50());
        mpISphere->vAC();
        g_Renderer->SetFlag(0);
        mpISphere->vA4();
        mpISphere->vEC();
        mpISphere->vF8();
        mpWorldEditor->ShutdownScene();
        if (mpWorldEditor != 0) {
            IWorldEditor* pOld = mpWorldEditor;
            mpWorldEditor = 0;
            pOld->v04();
        }
        mpISphere = 0;
    }

    Memset32(mpCellNibbles, 0, 0x3000);

    uint32_t* pCells = mContinentMap;
    for (int i = 0; i < 0x18000; ++i)
        pCells[i] &= 0xc3ffffff;

    Reset();

    if (mpIndexBegin != mpIndexEnd) {
        *mpIndexBegin = 0;
        mpIndexEnd = mpIndexBegin;
    }

    mField2C = IVec3U(0, 0, 0);
}

// ---- items of slice s00b8d420 begin (lifted by a tool; not read against the original yet)
struct il2c_vc0_s00b8d420 {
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
    virtual void v2c(); virtual void v2d(); virtual int  v2e(int);      // +0xb8 (slot 46)
};
struct SpVectorV { SpVectorV(const SpVectorV&); };                       // 0x00473460
struct Vertex3D;
struct Vertex3DVec { void GrowAndInsert(Vertex3D*, const Vertex3D*); };   // 0x00b85380
struct SpVector3 { Vec3f *insert(Vec3f *, Vec3f const *); }; // 0x00b85d40
struct cMap_s00b8d190 { void Update(unsigned int, unsigned int, unsigned int); }; // 0x00b8d190

// @ 0x00b8d420
extern "C" void __fastcall FUN_00b8d420(char* self, int edx_unused, float a4)
{
    int t1001;
    int v_l56;
    int t1004;
    int t1007;
    int t1008;
    int v_l36[9];
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1022;
    int t1023;
    float t1024;
    int t1025;
    int t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    int t5;
    int t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    float t1045;
    float t1046;
    float t1047;
    int t1048;
    int v_l48[3];
    float t1049;
    float t1050;
    float t1051;
    int t1052;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1070;
    float t1071;
    int t1072;
    int t1073;
    float t1074;
    double t22;
    float v_l52;
    float t1075;
    float t1076;
    float t1077;
    float t1078;
    float t1079;
    float t1080;
    float t1081;
    float t1082;
    float t1083;
    int t1084;
    int t1087;
    float t1088;
    float t1089;
    float t1090;
    float t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    float t1100;
    float t1101;
    float t1102;
    int t1103;
    int t1104;
    int t1108;
    int t1109;
    t1001 = (int)((int)0);
    v_l56 = (int)((int)(self));
    if ((int)*(int*)((char*)((int)(self)) + 36) != t1001) {
        t1004 = (int)((int)(*(int*)&a4));
        t1007 = (int)(t1004 + (int)296);
        t1008 = (int)((int)&v_l36);
        ((SpVectorV*)(t1008))->SpVectorV::SpVectorV(*(const SpVectorV*)(t1007));
        t1012 = (int)((*(int*)&v_l36[1]));
        t1013 = (int)((*(int*)&v_l36[0]));
        t1014 = (int)(t1012);
        t1015 = (int)(t1014 - t1013);
        t1022 = (int)(t1015 / (int)12);
        t1023 = (int)(t1022 - (int)1);
        if (t1023 > t1001) {
            t1024 = (float)((float)(0.5f));
            t1025 = (int)(t1023);
            t1026 = (int)((int)0);
            do {
                t1027 = (float)(*(float*)((char*)(t1026) + t1013 + 8));
                t1028 = (float)(t1027 - (float)*(float*)((char*)(t1026) + t1013 + 20));
                t5 = (int)(t1026 + t1013);
                t1029 = (float)(*(float*)((char*)(t5) + 4));
                t1030 = (float)(t1029 - (float)*(float*)((char*)(t5) + 16));
                t1031 = (float)(*(float*)((char*)(t5)));
                t1032 = (float)(t1031 - (float)*(float*)((char*)(t5) + 12));
                t1033 = (int)(t5 + (int)12);
                t1034 = (float)(t1028);
                t1035 = (float)(t1034 * t1028);
                t1036 = (float)(t1030);
                t1037 = (float)(t1036 * t1030);
                t1038 = (float)(t1032);
                t1039 = (float)(t1035 + t1037);
                t1040 = (float)(t1038 * t1032);
                t1041 = (float)(t1039 + t1040);
                if (t1041 > (float)(100.0f)) {
                    t1042 = (float)(*(float*)((char*)(t1033)));
                    t1043 = (float)(*(float*)((char*)(t1026) + t1013 + 4));
                    t1044 = (float)(*(float*)((char*)(t1026) + t1013 + 8));
                    t1045 = (float)(t1042 + (float)*(float*)((char*)(t1026) + t1013));
                    t1046 = (float)(t1043 + (float)*(float*)((char*)(t1033) + 4));
                    t1047 = (float)(t1044 + (float)*(float*)((char*)(t1033) + 8));
                    t1048 = (int)((int)&v_l48);
                    t1049 = (float)(t1045 * t1024);
                    t1050 = (float)(t1046 * t1024);
                    t1051 = (float)(t1047 * t1024);
                    t1052 = (int)((int)&v_l36);
                    *(float*)&v_l48[0] = (float)(t1049);
                    (*(float*)&v_l48[1]) = (float)(t1050);
                    (*(float*)&v_l48[2]) = (float)(t1051);
                    ((SpVector3*)(t1052))->insert((Vec3f *)((unsigned int)(t1033)), (const Vec3f *)((unsigned int)(t1048)));
                    t1013 = (int)((*(int*)&v_l36[0]));
                    t1024 = (float)((float)(0.5f));
                    t1025 = (int)(t1025 + (int)1);
                } else {
                    t1001 = (int)(t1001 + (int)1);
                    t1026 = (int)(t1026 + (int)12);
                }
            } while (t1001 < t1025);
            t1012 = (int)((*(int*)&v_l36[1]));
            t1004 = (int)((int)(*(int*)&a4));
            t1001 = (int)((int)0);
        }
        t1056 = (int)(*(int*)((char*)(t1004) + 288));
        t1057 = (int)(*(int*)((char*)(t1004) + 284));
        t1058 = (int)((int)&v_l36);
        t1059 = (int)(v_l56);
        ((cMap_s00b8d190*)(t1059))->Update((unsigned int)(t1057), (unsigned int)(t1056), (unsigned int)(t1058));
        t1063 = (int)(t1012 - t1013);
        t1070 = (int)(t1063 / (int)12);
        if (t1070 > t1001) {
            t1071 = (float)((float)(500.0f));
            t1072 = (int)(t1013 + (int)8);
            t1073 = (int)(t1070);
            do {
                t1074 = (float)(*(float*)((char*)(t1072) - 8));
                *(float*)&(a4) = (float)(t1074);
                t1072 = (int)(t1072 + (int)12);
                t1073 = (int)(t1073 - (int)1);
                t22 = (double)sqrt((double)(((((float)*(float*)((char*)(t1072)) * (float)*(float*)((char*)(t1072))) + (((float)*(float*)((char*)(t1072) - 4) * (float)*(float*)((char*)(t1072) - 4)) + ((float)(a4) * (float)(a4)))) + (float)(1.0e-8f))));
                v_l52 = (float)(((double)1 / t22));
                t1075 = (float)(v_l52);
                t1076 = (float)(t1074 * t1075);
                t1077 = (float)(t1076);
                t1078 = (float)(*(float*)((char*)(t1072) - 16));
                t1079 = (float)(t1078 * t1075);
                t1080 = (float)(t1075 * (float)*(float*)((char*)(t1072) - 12));
                t1081 = (float)(t1077 * t1071);
                t1082 = (float)(t1079 * t1071);
                t1083 = (float)(t1080 * t1071);
                *(float*)((char*)(t1072) - 20) = (float)(t1081);
                *(float*)((char*)(t1072) - 16) = (float)(t1082);
                *(float*)((char*)(t1072) - 12) = (float)(t1083);
            } while (t1073 != (int)0);
        }
        t1084 = (int)operator new[]((unsigned int)((int)24), (const char*)((int)g_13f09b4), (int)(t1001), (unsigned int)(t1001), (const char*)(t1001), (int)(t1001));
        if (t1084 != t1001) {
            *(int*)((char*)(t1084) + 4) = (int)(t1001);
            *(int*)((char*)(t1084) + 8) = (int)(t1001);
            *(int*)((char*)(t1084) + 12) = (int)(t1001);
            *(int*)&(a4) = (int)(t1084);
        } else {
            *(int*)&(a4) = (int)(t1001);
        }
        t1087 = (int)((int)(*(int*)&a4));
        *(int*)((char*)(t1087)) = (int)(t1004);
        if (t1070 > t1001) {
            t1088 = (float)((float)(1.0f));
            t1089 = (float)((float)(0.4f));
            t1090 = (float)((float)(0.3f));
            t1091 = (float)((float)(0.1f));
            t1092 = (int)(t1087 + (int)4);
            t1093 = (int)(t1013);
            do {
                t1094 = (int)(*(int*)((char*)(t1093) + 4));
                t1095 = (int)(*(int*)((char*)(t1093) + 8));
                t1096 = (int)(*(int*)((char*)(t1093)));
                (*(int*)&v_l36[1]) = (int)(t1094);
                t1097 = (int)(*(int*)((char*)(t1092) + 4));
                (*(int*)&v_l36[2]) = (int)(t1095);
                t1098 = (int)((int)1397320468);
                (*(int*)&v_l36[0]) = (int)(t1096);
                (*(float*)&v_l36[3]) = (float)(t1088);
                (*(int*)&v_l36[4]) = (int)(t1098);
                (*(int*)&v_l36[8]) = (int)((int)(-1));
                (*(float*)&v_l36[5]) = (float)(t1089);
                (*(float*)&v_l36[6]) = (float)(t1090);
                (*(float*)&v_l36[7]) = (float)(t1091);
                if ((unsigned int)(t1097) < (unsigned int)*(int*)((char*)(t1092) + 8)) {
                    t1099 = (int)(t1097 + (int)36);
                    *(int*)((char*)(t1092) + 4) = (int)(t1099);
                    if (t1097 != (int)0) {
                        t1100 = (float)((*(float*)&v_l36));
                        *(float*)((char*)(t1097)) = (float)(t1100);
                        t1101 = (float)((*(float*)&v_l36[1]));
                        *(float*)((char*)(t1097) + 4) = (float)(t1101);
                        t1102 = (float)((*(float*)&v_l36[2]));
                        *(float*)((char*)(t1097) + 8) = (float)(t1102);
                        *(float*)((char*)(t1097) + 12) = (float)(t1088);
                        *(int*)((char*)(t1097) + 16) = (int)(t1098);
                        *(float*)((char*)(t1097) + 20) = (float)(t1089);
                        *(float*)((char*)(t1097) + 24) = (float)(t1090);
                        *(float*)((char*)(t1097) + 28) = (float)(t1091);
                        *(int*)((char*)(t1097) + 32) = (int)((int)(-1));
                    }
                } else {
                    t1103 = (int)((int)&v_l36);
                    t1104 = (int)(t1092);
                    ((Vertex3DVec*)(t1104))->GrowAndInsert((Vertex3D*)(t1097), (const Vertex3D*)(t1103));
                    t1091 = (float)((float)(0.1f));
                    t1090 = (float)((float)(0.3f));
                    t1089 = (float)((float)(0.4f));
                    t1088 = (float)((float)(1.0f));
                }
                t1093 = (int)(t1093 + (int)12);
                t1070 = (int)(t1070 - (int)1);
            } while (t1070 != (int)0);
            t1087 = (int)((int)(*(int*)&a4));
            t1001 = (int)((int)0);
        }
        t1108 = (int)(v_l56);
        t1109 = (int)(*(int*)((char*)(t1108) + 36));
        ((il2c_vc0_s00b8d420*)(t1109))->v2e((int)(t1087));
        if (t1013 != t1001) {
            if ((int)*(int*)((char*)(t1013) - 4) != t1001) {
                operator delete[]((void*)(t1013));
            }
        }
    }
    return;
}
// ---- items of slice s00b8d420 end

// ---- items of slice s00b8d750 (lift) begin
struct il2c_S3_s00b8d750 { int m[3]; };
extern "C" void __cdecl FUN_011989b7();                                 // 0x011989b7
struct il2c_vc0_s00b8d750 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00b8d750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual int s5(int, int, int, int, float);
};
struct il2c_vc2_s00b8d750 { virtual void s0(); };
struct il2c_vc3_s00b8d750 { virtual void s0(); virtual void s1(); };
struct il2c_vc4_s00b8d750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(int);
};
struct il2c_gm5_s00b8d750 { void m(unsigned int); };
typedef void (il2c_gm5_s00b8d750::*il2c_gp5_s00b8d750)(unsigned int);
struct il2c_vc6_s00b8d750 { virtual void s0(); virtual void s1(); };
struct il2c_vc7_s00b8d750 { virtual void s0(); virtual void s1(); };
struct il2c_vc8_s00b8d750 { virtual void s0(); virtual void s1(); };

struct cPlanetModel_s00b7e1a0 { void ClearContinentBits(); };              // 0x00b7e1a0
struct C_00b84270_s00b8d750 { bool RunCheat(); };                        // 0x00b84270
struct C_00b87bb0_s00b8d750 { void Reset(); };                           // 0x00b87bb0

// @ 0x00b8d750
bool cPlanetModel_s00b8_d190::FUN_00b8d750(uint32_t a4, uint32_t a8)
{
    char* self = (char*)this;
    int t1004;
    int t1005;
    int v_l12[3];
    int v_l16;
    int t1014;
    int t1017;
    int t1018;
    int t1026;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1042;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1063;
    int t1067;
    int t1071;
    int t1075;
    bool t1076;
    bool t1085;
    int t1087;
    bool t1096;
    bool t1106;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    if ((int)*(int*)((char*)(t1004) + 36) != t1005) {
        ((cPlanetModel*)(self))->Shutdown();
    }
    *(il2c_S3_s00b8d750*)((int*)&v_l12 + 0) = *(il2c_S3_s00b8d750*)((char*)((int)(a4)));
    (*(int*)&v_l12[1]) = (int)((int)&FUN_011989b7);
    v_l16 = (int)(t1005);
    t1014 = (int)PlanetGenerator();
    t1017 = (int)(v_l16);
    t1018 = (int)(t1014);
    if (t1017 != t1005) {
        int r1017 = (int)(v_l16);
        v_l16 = (int)(t1005);
        if (r1017 != 0) {
            ((il2c_vc0_s00b8d750*)(r1017))->s1();
        }
    }
    t1026 = (int)((int)&v_l16);
    t1028 = (int)(t1018);
    t1029 = (int)((il2c_vc1_s00b8d750*)(t1028))->s5((int)(((int)((int)&v_l12))), (int)(t1026), (int)((int)(a8)), (int)(t1005), 10.0f);
    t1032 = (int)(v_l16);
    if ((unsigned char)(t1029) != (unsigned char)0) {
        t1033 = (int)(*(int*)((char*)(t1004) + 32));
        t1034 = (int)(t1032);
        if (t1032 != t1033) {
            if (t1032 != (int)0) {
                ((il2c_vc2_s00b8d750*)(t1032))->s0();
                t1032 = (int)(v_l16);
            }
            *(int*)((char*)(t1004) + 32) = (int)(t1034);
            if (t1033 != (int)0) {
                t1042 = (int)(t1033);
                ((il2c_vc3_s00b8d750*)(t1042))->s1();
                t1032 = (int)(v_l16);
            }
        }
        *(int*)((char*)(t1004) + 36) = (int)(t1032);
        ((il2c_vc4_s00b8d750*)(((int)(*(int*)((char*)(t1004) + 32)))))->s38((int)((int)0));
        t1052 = (int)(*(int*)((char*)(t1004) + 32));
        t1053 = (int)(*(int*)((char*)(t1052)));
        t1054 = (int)(t1053 + (int)140);
        t1059 = (int)(t1052);
        (((il2c_gm5_s00b8d750*)(t1059))->*(*(il2c_gp5_s00b8d750*)&(*(int*)((char*)(t1054)))))((unsigned int)(((int)Renderer_0067dd50())));
        t1063 = (int)(t1004);
        *(unsigned char*)((char*)(t1004) + 120) = (unsigned char)((int)1);
        ((cPlanetModel_s00b7e1a0*)(t1063))->ClearContinentBits();
        t1067 = (int)(t1004);
        ((C_00b87bb0_s00b8d750*)(t1067))->Reset();
        if ((unsigned char)(a8) != (unsigned char)0) {
            t1071 = (int)(t1004);
            t1076 = ((C_00b84270_s00b8d750*)(t1071))->RunCheat();
            if ((int)(v_l16) != (int)0) {
                t1075 = (int)(v_l16);
                ((il2c_vc6_s00b8d750*)(t1075))->s1();
            }
            t1085 = t1076;
            return t1085;
        }
        if ((int)(v_l16) != (int)0) {
            t1087 = (int)(v_l16);
            ((il2c_vc7_s00b8d750*)(t1087))->s1();
        }
        t1096 = true;
        return (bool)(t1096);
    }
    if (t1032 != t1005) {
        ((il2c_vc8_s00b8d750*)(t1032))->s1();
    }
    t1106 = false;
    return (bool)(t1106);
}
// ---- items of slice s00b8d750 (lift) end

// @ 0x00b8d8a0
bool cPlanetModel_s00b8_d190::FUN_00b8d8a0(uint32_t a, bool refresh, uint32_t c)
{
    bool inserted = FUN_00b8d750(a, c);
    if (refresh) {
        mField24->v35(Renderer_0067dd50());
    }
    return inserted;
}

// @ 0x00b8d8f0
uint32_t cPlanetModel_s00b8_d190::FUN_00b8d8f0()
{
    uint32_t result = ((cStarObject*)SP::StarManager())->FUN_00ba6440(mField184);
    _ReadWriteBarrier();
    return result;
}

// @ 0x00b8d910
void cPlanetModel_s00b8_d190::FUN_00b8d910()
{
    mField2C |= 0x400;
}

// @ 0x00b8d920
void cPlanetModel_s00b8_d190::SetGenerated(bool flag)
{
    mField2C = (mField2C & 0xffffffbfu) | (flag ? 0x40u : 0u);
}

// @ 0x00b8d950
void cPlanetModel_s00b8_d190::FUN_00b8d950(bool flag)
{
    mField2C = (mField2C & 0xfffffeffu) | (flag ? 0x100u : 0u);
}

// @ 0x00b8d980
void cPlanetModel_s00b8_d190::FUN_00b8d980(bool flag)
{
    mField2C = (mField2C & 0xfffffdffu) | (flag ? 0x200u : 0u);
}

// @ 0x00b8d9b0
int32_t cPlanetModel_s00b8_d190::FUN_00b8d9b0()
{
    int32_t result = ((cStarObject*)SP::StarManager())->FUN_00bb99e0(this);
    if (result == 0) {
        cMission* mission =
            ((cMission*)((::cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->FindMissionByTargetPlanet(this));
        if (mission != 0) {
            result = ((int32_t)((::cSPMissionAdventureBase*)mission)->PickAdventureAsset());
        }
    }
    return result;
}

// @ 0x00b8d9f0
bool cPlanetModel_s00b8_d190::IsColonizable()
{
    if (mField28 != 0 && mField28 != 1 && !IsFlag8Set()
        && FUN_00b8d9b0() == 0 && (mField2C & 0x800) == 0)
        return true;
    return false;
}

// @ 0x00b8da70
int32_t cPlanetModel_s00b8_d190::FUN_00b8da70()
{
    return (int32_t)mField184 - 0x1000000;
}

// The planet data that 0x00b8db70 saves (its serializer list is the planet attribute table). The retail offsets
// are not those of SP/cPlanetRecord.h.
namespace SP { class cOutStream; class cSelf_fe0160 { public: void Write(cOutStream* pStream); }; }   // 0x00ff0e20
struct GO_00ff0550 { void Serialize_00ff0550(void* stream); };   // 0x00ff0550
struct GO_00bc31f0 { void Serialize_00bc31f0(void* stream); };   // 0x00bc31f0
struct GO_00bfe290 { void Serialize_00bfe290(void* stream); };   // 0x00bfe290
struct Item44_s00b8db70 { char mData[44]; };
struct PlanetData_s00b8db70 {
    char mPad00[0xe4];
    eastl::vector<GO_00bfe290*> mVectorE4;                  // +0xe4
    char mPadF8[0x134 - 0xf8];
    eastl::vector<Item44_s00b8db70> mVector134;             // +0x134
    char mPad148[0x15c - 0x148];
    eastl::vector<SP::cSelf_fe0160*> mCivs;                 // +0x15c
    eastl::vector<GO_00ff0550*> mVector170;                 // +0x170
    void Write(SP::cIObjectDatabaseOStream* pStream);
};

static __forceinline void WriteCount_00b8db70(EA::IO::IStream* pStream, uint32_t count)
{
    EA::IO::WriteUint32(pStream, &count, 1, 0);
}

// @ 0x00b8db70
void PlanetData_s00b8db70::Write(SP::cIObjectDatabaseOStream* pStream)
{
    uint32_t civCount = mCivs.size();
    EA::ResourceMan::Record* civCountRecord = pStream->GetRecord();
    WriteCount_00b8db70(civCountRecord->GetStream(), civCount);
    for (uint32_t i = 0, n = mCivs.size(); i < n; ++i)
        mCivs[i]->Write((SP::cOutStream*)pStream);

    uint32_t count170 = mVector170.size();
    EA::ResourceMan::Record* count170Record = pStream->GetRecord();
    WriteCount_00b8db70(count170Record->GetStream(), count170);
    for (uint32_t i = 0, n = mVector170.size(); i < n; ++i)
        mVector170[i]->Serialize_00ff0550(pStream);

    uint32_t count134 = mVector134.size();
    EA::ResourceMan::Record* count134Record = pStream->GetRecord();
    WriteCount_00b8db70(count134Record->GetStream(), count134);
    for (uint32_t i = 0, n = mVector134.size(); i < n; ++i)
        ((GO_00bc31f0*)&mVector134[i])->Serialize_00bc31f0(pStream);

    uint32_t countE4 = mVectorE4.size();
    EA::ResourceMan::Record* countE4Record = pStream->GetRecord();
    WriteCount_00b8db70(countE4Record->GetStream(), countE4);
    for (uint32_t i = 0, n = mVectorE4.size(); i < n; ++i)
        mVectorE4[i]->Serialize_00bfe290(pStream);

    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)&g_PlanetAttrs,
                                      SP::cVarListSerializer::kSignature);
    serializer.Serialize(*pStream);
}

// @ 0x00b8dd60
cKey3* cPlanetModel_s00b8_d190::FUN_00b8dd60(cKey3* out)
{
    out->m0 = 0;
    out->m4 = 0;
    out->m8 = 0;
    if (mField1A4 != 0) {
        int32_t found = ((cKeyService*)PlanetGenerator())->v1(&mField1A4);
        if (found == 0) {
            cKey3 empty;
            *(cKey3*)&mField1A4 = empty;
            ((cStarObject*)SP::StarManager())->FUN_00ba6660(this);
            found = ((cKeyService*)PlanetGenerator())->v1(&mField1A4);
            if (found == 0) {
                return out;
            }
        }
        SP::GetPropertyAsKey_006a1250((uint32_t)found, 0x3d03f84, out);
    }
    return out;
}

// @ 0x00b8dde0
void cPlanetModel_s00b8_d190::FUN_00b8dde0(cKey3* key, int32_t unused)
{
    cKey3*& keyRef = key;
    if (keyRef->m0 != mField1A4 || keyRef->m4 != mField1A8 || keyRef->m8 != mField1AC) {
        mField1A4 = keyRef->m0;
        mField1A8 = keyRef->m4;
        mField1AC = keyRef->m8;
    }
}

// @ 0x00b8de60
struct OwnedVec_b8de60 {
    cOwnedElem** mpBegin; cOwnedElem** mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    cOwnedElem*& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
};
void cPlanetModel_s00b8_d190::UpdateTerrain()
{
    // the vector at +0x15c reached through an inline accessor: each inline call has its own `this`
    // (= this + 0x15c), which is not copy-propagated, so back() and pop_back() read mpEnd separately
    // and pop_back() becomes `add [esi+0x160], -4` (docs/c2/loadcse.md)
    while (!((OwnedVec_b8de60*)&mField15C)->empty()) {
        cOwnedElem* element = ((OwnedVec_b8de60*)&mField15C)->back();
        ((OwnedVec_b8de60*)&mField15C)->pop_back();
        if (element != 0) {
            element->FUN_00ff2e30();
            operator delete[](element);
        }
    }
}

struct IntVec_b8dec0 {
    int32_t* mpBegin;
    int32_t* mpEnd;
    int32_t size() const { return (int32_t)(mpEnd - mpBegin); }
};
// @ 0x00b8dec0
int32_t cPlanetModel_s00b8_d190::getItems(int32_t index)
{
    if (index < ((const IntVec_b8dec0*)&mField15C)->size())
        return ((const IntVec_b8dec0*)&mField15C)->mpBegin[index];
    return 0;
}

// @ 0x00b8def0
int32_t cPlanetModel_s00b8_d190::FUN_00b8def0(int32_t index)
{
    if (index < ((const IntVec_b8dec0*)&mField170)->size())
        return ((const IntVec_b8dec0*)&mField170)->mpBegin[index];
    return 0;
}

// @ 0x00b8df20
void cPlanetModel_s00b8_d190::FUN_00b8df20()
{    struct OwnedVec {
        cOwnedElem2** mpBegin; cOwnedElem2** mpEnd;
        bool empty() const { return mpBegin == mpEnd; }
        cOwnedElem2*& back() { return *(mpEnd - 1); }
        void pop_back() { --mpEnd; }
    };
    while (!((OwnedVec*)&mField170)->empty()) {
        cOwnedElem2* element = ((OwnedVec*)&mField170)->back();
        ((OwnedVec*)&mField170)->pop_back();
        if (element != 0) {
            ((void (__thiscall*)(cOwnedElem2*))NoOp)(element);
            operator delete[](element);
        }
    }}

struct OwnedVec2_b8dfe0 {
    cOwnedElem2** mpBegin; cOwnedElem2** mpEnd;
    cOwnedElem2*& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
};
// @ 0x00b8df80
void cPlanetModel_s00b8_d190::FUN_00b8df80(int32_t index)
{
    if (index >= ((const IntVec_b8dec0*)&mField15C)->size())
        return;
    cOwnedElem* element = ((OwnedVec_b8de60*)&mField15C)->mpBegin[index];
    if (element != 0) {
        element->FUN_00ff2e30();
        operator delete[](element);
    }
    ((OwnedVec_b8de60*)&mField15C)->mpBegin[index] = ((OwnedVec_b8de60*)&mField15C)->back();
    ((OwnedVec_b8de60*)&mField15C)->pop_back();
}

// @ 0x00b8dfe0
void cPlanetModel_s00b8_d190::FUN_00b8dfe0(int32_t index)
{
    if (index >= ((const IntVec_b8dec0*)&mField170)->size())
        return;
    cOwnedElem2* element = ((OwnedVec2_b8dfe0*)&mField170)->mpBegin[index];
    if (element != 0) {
        ((void (__thiscall*)(cOwnedElem2*))NoOp)(element);
        operator delete[](element);
    }
    ((OwnedVec2_b8dfe0*)&mField170)->mpBegin[index] = ((OwnedVec2_b8dfe0*)&mField170)->back();
    ((OwnedVec2_b8dfe0*)&mField170)->pop_back();
}

// @ 0x00b8e040
bool cPlanetModel_s00b8_d190::FUN_00b8e040(uint32_t id)
{    struct BioVec {
        cBioElem* mpBegin;
        cBioElem* mpEnd;
        int32_t size() const { return (int32_t)(mpEnd - mpBegin); }
        cBioElem* begin() const { return mpBegin; }
    };
    int32_t count = ((const BioVec*)&mField134)->size();
    for (int32_t i = 0; i < count; ++i) {
        if (((const BioVec*)&mField134)->begin()[i].m00 == (int32_t)id) {
            return true;
        }
    }
    return false;}

// @ 0x00b8e090
cKey3* cPlanetModel_s00b8_d190::FUN_00b8e090()
{
    static cKey3 sEmptyKey;
    if (mField194 > 1) {
        uint32_t banner = ((cStarObject*)SP::StarManager())->FUN_00ba6440(mField184);
        uint32_t list = ((unsigned int)((SP::cStarManager*)((cStarObject*)SP::StarManager()))->GetBannerByID(banner));
        return (cKey3*)((MC_s00bb_9b80*)list)->f_00bb9b80();
    }
    return &sEmptyKey;
}

struct BioIter_s00b8e0f0 { const cBioElem* p; };
struct BioResult_s00b8e0f0 { cBioElem* p; __forceinline BioResult_s00b8e0f0(cBioElem* q) : p(q) {} };
struct BioQuad_s00b8e0f0 { int a, b, c, d; };
// @ 0x00b8e0f0
extern "C" BioResult_s00b8e0f0 __cdecl FUN_00b8e0f0(BioIter_s00b8e0f0 first, BioIter_s00b8e0f0 last, cBioElem* dest)
{
    BioResult_s00b8e0f0 cur(dest);
    if (first.p != last.p) {
        do {
            if (cur.p != 0) {
                const cBioElem* src = first.p;
                cur.p->m00 = src->m00;
                {
                    float* to = &cur.p->m04;
                    to[0] = src->m04;
                    to[1] = src->m08;
                    to[2] = src->m0C;
                }
                cur.p->m10 = src->m10;
                cur.p->m12 = src->m12;
                cur.p->m14 = src->m14;
                *(BioQuad_s00b8e0f0*)&cur.p->m18 = *(const BioQuad_s00b8e0f0*)&src->m18;
                cur.p->m28 = src->m28;
            }
            ++first.p;
            ++cur.p;
        } while (first.p != last.p);
    }
    return cur;
}

extern "C" char g_13ebcdc[], g_14655a0[];
extern "C" float g_156b730[];
namespace eastl { extern wchar_t gEmptyString16[]; }

// @ 0x00b8e180
cPropertyList* cPropertyList::Ctor()
{
    mvtbl = g_13ebcdc;
    _InterlockedExchange(reinterpret_cast<volatile long*>(&m04), 0);
    m08 = 0;
    m0c = 0;
    m10 = 0;
    m14 = 0;
    mvtbl = g_14655a0;
    mCapacity = eastl::gEmptyString16 + 1;
    _ReadWriteBarrier();
    mBegin = eastl::gEmptyString16;
    mEnd = eastl::gEmptyString16;
    m2c = 0;
    _ReadWriteBarrier();
    const int invalid = -1;
    m28 = invalid;
    m30[0] = 1;
    m98 = 1;
    m9cf = g_156b730[0];
    ma0f = g_156b730[1];
    ma4f = g_156b730[2];
    ma8 = 1.0f;
    mb0 = -1.0f;
    mb4 = mb0;
    mb8 = mb0;
    mac = invalid;
    mad = invalid;
    mbc.mpBegin = 0;
    mbc.mpEnd = 0;
    mbc.mpCap = 0;
    md0.mpBegin = 0;
    md0.mpEnd = 0;
    md0.mpCap = 0;
    me4.mpBegin = 0;
    me4.mpEnd = 0;
    me4.mpCap = 0;
    mf8.mpBegin = 0;
    mf8.mpEnd = 0;
    mf8.mpCap = 0;
    _ReadWriteBarrier();
    m110.mpBegin = 0;
    m110.mpEnd = 0;
    m110.mpCap = 0;
    m124 = 0;
    m128 = 0.0f;
    m12c = 0.0f;
    m130 = 0;
    m134.mpBegin = 0;
    m134.mpEnd = 0;
    m134.mpCap = 0;
    m148.mpBegin = 0;
    m148.mpEnd = 0;
    m148.mpCap = 0;
    m15c.mpBegin = 0;
    m15c.mpEnd = 0;
    m15c.mpCap = 0;
    m170.mpBegin = 0;
    m170.mpEnd = 0;
    m170.mpCap = 0;
    m184 = invalid;
    m188 = 0;
    m18c = 0;
    m190 = 0;
    m194 = 0;
    m198 = *reinterpret_cast<const uint32_t*>(g_16882ac);
    m19c = *reinterpret_cast<const uint32_t*>(g_16882b0);
    m1a0 = *reinterpret_cast<const uint32_t*>(g_16882b4);
    m1a4 = 0;
    m1a8 = 0;
    m1ac = 0;
    return this;
}

// @ 0x00b8e3f0
void cPropertyList::AssignRange(const Vec4& r)
{
    int* a = (int*)this;
    if (r.mpBegin != r.mpEnd && (a[0x2c / 4] & 1) == 0 && (const int*)&r != a + 6)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)(a + 6))->assign((const wchar_t*)r.mpBegin, (const wchar_t*)r.mpEnd);
}

// @ 0x00b8e590 ??$WriteTypedValue@U?$ValueType@C@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBCPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Int8Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Int8Type::Value*, const wchar_t*);

// @ 0x00b8e760
void cPropertyList::PurgeEmptyRules()
{    int* a = (int*)this;
    int* dst = (int*)a[0x15c / 4];
    if (dst == (int*)a[0x160 / 4])
        return;
    int* src = dst + 1;
    do {
        int* r = (int*)*dst;
        if (((r[0x40 / 4] - r[0x3c / 4]) & 0xfffffffc) == 0) {
            int* o = (int*)*dst;
            if (o != 0) {
                ObjDtor(o);
                operator delete[](o);
            }
            if (src < (int*)a[0x160 / 4])
                memcpy(dst, src, (unsigned)((int)a[0x160 / 4] - (int)src));
            a[0x160 / 4] -= 4;
        } else {
            dst++;
            src++;
        }
    } while (dst != (int*)a[0x160 / 4]);}

// @ 0x00b8e7d0
void cPropertyList::EraseRule(int key)
{
    int* a = (int*)this;
    Rule* p = (Rule*)a[0x134 / 4];
    Rule* end = (Rule*)a[0x138 / 4];
    for (; p != end; ++p) {
        if (*(int*)p == key) {
            Rule** rules = (Rule**)&m134;
            Rule* last = rules[1];
            Rule* q = p + 1;
            if (q < rules[1]) {
                do {
                    *(q - 1) = *q;
                    ++q;
                } while (q != last);
            }
            a[0x138 / 4] -= 0x2c;
            return;
        }
    }
}

// @ 0x00b8e830
void cPropertyList::EraseAllRules()
{
    PtrVec* v = (PtrVec*)this;
    ((RuleVector*)v)->erase((Rule*)v->begin, (Rule*)v->end);
}

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_014655a0[];
struct C_00ff2e30_s00b8e860 { void FUN_00ff2e30(); };
// @ 0x00b8e860
void cPropertyList::Dtor()
{
    char* il2c_e2;
    char* il2c_e1;
    char* il2c_e0;
    int t1004 = (int)this;
    *(int*)t1004 = (int)g_014655a0;
    int* lq1 = (int*)((char*)t1004 + 372);
    int t1008 = 0;
    int t1009 = (*lq1 - *(int*)((char*)t1004 + 368)) >> 2;
    if (t1009 > 0) {
        do {
            int t1011 = *(int*)((char*)*(int*)((char*)t1004 + 368) + t1008*4);
            if (t1011 != 0) {
                ((void (__fastcall*)(int))NoOp)(t1011);
                operator delete[]((void *)t1011);
            }
            t1008 = t1008 + 1;
        } while (t1008 < t1009);
    }
    il2c_e0 = (char*)t1004 + 368;
    int t1019 = *(int*)(il2c_e0 + 4);
    int t1020 = *(int*)il2c_e0;
    memcpy((void*)t1020, (const void*)t1019, (unsigned int)(*(int*)((char*)t1004 + 372) - t1019));
    int t1028 = -((t1019 - t1020) >> 2);
    int t1029 = t1028 + t1028;
    *(int*)((char*)t1004 + 372) += (t1029 + t1029);
    int* lq2 = (int*)((char*)t1004 + 352);
    int t1033 = (*lq2 - *(int*)((char*)t1004 + 348)) >> 2;
    int t1034 = 0;
    if (t1033 > 0) {
        do {
            int t1036 = *(int*)((char*)*(int*)((char*)t1004 + 348) + t1034*4);
            if (t1036 != 0) {
                ((C_00ff2e30_s00b8e860*)t1036)->FUN_00ff2e30();
                operator delete[]((void *)t1036);
            }
            t1034 = t1034 + 1;
        } while (t1034 < t1033);
    }
    il2c_e1 = (char*)t1004 + 348;
    int t1044 = *(int*)(il2c_e1 + 4);
    int t1045 = *(int*)il2c_e1;
    memcpy((void*)t1045, (const void*)t1044, (unsigned int)(*(int*)((char*)t1004 + 352) - t1044));
    int t1053 = -((t1044 - t1045) >> 2);
    int t1054 = t1053 + t1053;
    *(int*)((char*)t1004 + 352) += (t1054 + t1054);
    int* lq3 = (int*)((char*)t1004 + 232);
    int t1058 = (*lq3 - *(int*)((char*)t1004 + 228)) >> 2;
    int t1059 = 0;
    if (t1058 > 0) {
        do {
            operator delete[]((void *)((unsigned int)*(int*)((char*)*(int*)((char*)t1004 + 228) + t1059*4)));
            t1059 = t1059 + 1;
        } while (t1059 < t1058);
    }
    il2c_e2 = (char*)t1004 + 228;
    int t1065 = *(int*)(il2c_e2 + 4);
    int t1066 = *(int*)il2c_e2;
    memcpy((void*)t1066, (const void*)t1065, (unsigned int)(*(int*)((char*)t1004 + 232) - t1065));
    int t1074 = -((t1065 - t1066) >> 2);
    int t1075 = t1074 + t1074;
    *(int*)((char*)t1004 + 232) += (t1075 + t1075);
    int* lq4 = (int*)((char*)t1004 + 368);
    int t1077 = *lq4;
    if (t1077 != 0) {
        if (*(int*)((char*)t1077 - 4) != 0) {
            operator delete[]((void *)t1077);
        }
    }
    int t1081 = *(int*)((char*)t1004 + 348);
    if (t1081 != 0) {
        if (*(int*)((char*)t1081 - 4) != 0) {
            operator delete[]((void *)t1081);
        }
    }
    int t1085 = *(int*)((char*)t1004 + 328);
    if (t1085 != 0) {
        if (*(int*)((char*)t1085 - 4) != 0) {
            operator delete[]((void *)t1085);
        }
    }
    int t1089 = *(int*)((char*)t1004 + 308);
    if (t1089 != 0) {
        if (*(int*)((char*)t1089 - 4) != 0) {
            operator delete[]((void *)t1089);
        }
    }
    int t1093 = *(int*)((char*)t1004 + 272);
    if (t1093 != 0) {
        if (*(int*)((char*)t1093 - 4) != 0) {
            operator delete[]((void *)t1093);
        }
    }
    int t1097 = *(int*)((char*)t1004 + 248);
    if (t1097 != 0) {
        if (*(int*)((char*)t1097 - 4) != 0) {
            operator delete[]((void *)t1097);
        }
    }
    int t1101 = *(int*)((char*)t1004 + 228);
    if (t1101 != 0) {
        if (*(int*)((char*)t1101 - 4) != 0) {
            operator delete[]((void *)t1101);
        }
    }
    int t1105 = *(int*)((char*)t1004 + 208);
    if (t1105 != 0) {
        if (*(int*)((char*)t1105 - 4) != 0) {
            operator delete[]((void *)t1105);
        }
    }
    int t1109 = *(int*)((char*)t1004 + 188);
    if (t1109 != 0) {
        if (*(int*)((char*)t1109 - 4) != 0) {
            operator delete[]((void *)t1109);
        }
    }
    int t1113 = *(int*)((char*)t1004 + 24);
    if (((*(int*)((char*)t1004 + 32) - t1113) & (-2)) > 2) {
        if (t1113 != 0) {
            operator delete[]((void *)t1113);
        }
    }
    *(int*)t1004 = (int)g_013eb938;
}

#include <new>
// What the planet record's reader below creates and fills: the civilizations, tribes, plant cargo rules and
// commodity nodes of a planet.
struct GO_00ff0590 { void Serialize_00ff0590(void* stream); };       // 0x00ff0590
struct GO_00bfe2d0 { void Serialize_00bfe2d0(void* stream); };       // 0x00bfe2d0
struct GO_00bc3230 { void Serialize_00bc3230(void* stream); };       // 0x00bc3230
struct cCitySummary;
struct Boid_s00dd_be40;
template <typename T> struct SPVec4 { __declspec(noalias) void DoInsertKey4(T* position, const T& value); };   // 0x00b96600
class cSPNameGenerator_s005e_cf80 { public: void* GetName(void* out, unsigned int key); };                  // 0x005ecf80
void __fastcall FUN_00ff2e80(cCitySummary* self, void* edx, void* stream);   // 0x00ff2e80
extern const wchar_t* gpDefaultTribeName;                            // 0x0151ac94
namespace port_00b8eaa0 {
struct NamedAllocation {
    static __forceinline void* operator new(size_t size, const char* name, int flags, int debugFlags, const char* file, int line)
    {
        return ::operator new[](size, name, flags, debugFlags, file, line);
    }
};
struct CivData {
    uint32_t mData[0x50 / 4];
    static __forceinline CivData* Create()
    {
        void* const memory = operator new[](sizeof(CivData), "Simulator/cCivData", 0, 0, 0, 0);
        return memory ? (CivData*)FUN_00ff3440((CitySummary*)memory) : 0;
    }
    __forceinline void Read(SP::cIObjectDatabaseIStream* stream)
    {
        ((void (__thiscall*)(void*, void*))&FUN_00ff2e80)(this, stream);
    }
};
struct TribeData {
    uint32_t mData[0x18 / 4];
    static __forceinline TribeData* Create()
    {
        void* const memory = operator new[](sizeof(TribeData), "Simulator/cTribeData", 0, 0, 0, 0);
        return (TribeData*)(memory ? new (memory) SP::cTribeData_s00fe_ff80 : 0);
    }
    __forceinline void Read(SP::cIObjectDatabaseIStream* stream) { ((GO_00ff0590*)this)->Serialize_00ff0590(stream); }
};
struct CommodityNodeData : NamedAllocation {
    uint32_t mNodeID;                    // +0x00
    uint32_t mCommodityID;               // +0x04
    CommodityNodeData() : mNodeID(0xffffffff), mCommodityID(0xffffffff) {}
    __forceinline void Read(SP::cIObjectDatabaseIStream* stream) { ((GO_00bfe2d0*)this)->Serialize_00bfe2d0(stream); }
};
struct RuleData {
    uint32_t mID;                        // +0x00
    float    mX, mY, mZ;                 // +0x04
    uint16_t mFlags;                     // +0x10
    uint8_t  mKind;                      // +0x12
    float    mScale;                     // +0x14
    uint32_t mCount;                     // +0x18
    uint32_t mType, mGroup, mInstance;   // +0x1c
    bool     mbEnabled;                  // +0x28
    RuleData() : mType(0), mGroup(0), mInstance(0), mbEnabled(true) { mCount = 0; }
    RuleData(const RuleData& x)
        : mID(x.mID), mX(x.mX), mY(x.mY), mZ(x.mZ), mFlags(x.mFlags), mKind(x.mKind), mScale(x.mScale),
          mCount(x.mCount), mType(x.mType), mGroup(x.mGroup), mInstance(x.mInstance), mbEnabled(x.mbEnabled) {}
    __forceinline void Read(SP::cIObjectDatabaseIStream* stream) { ((GO_00bc3230*)this)->Serialize_00bc3230(stream); }
};
template <typename T>
struct Vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    __forceinline void InsertSlow(T* position, const T& value);
    __forceinline T* EraseRange(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { EraseRange(mpBegin, mpEnd); }
    __forceinline void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) T(value);
        else
            InsertSlow(mpEnd, value);
    }
};
template <typename T>
__forceinline void Vector<T>::InsertSlow(T* position, const T& value) { ((SPVec4<Boid_s00dd_be40*>*)this)->DoInsertKey4((Boid_s00dd_be40**)position, (Boid_s00dd_be40* const&)value); }
template <>
__forceinline void Vector<RuleData>::InsertSlow(RuleData* position, const RuleData& value) { ((VO*)this)->FUN_00acb810((unsigned char*)position, (unsigned char*)&value); }
template <>
__forceinline void Vector<RuleData>::clear() { ((RuleVector*)this)->erase((Rule*)mpBegin, (Rule*)mpEnd); }

struct NameString {                      // an eastl wstring that GetName constructs
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    __forceinline NameString() {}
    __forceinline ~NameString()
    {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct PlanetRecord {
    uint32_t   mData00[6];
    eastl::basic_string<wchar_t, eastl::allocator> mName;   // +0x18
    int32_t    mData28;
    uint32_t   mFlags;                   // +0x2c
    uint32_t   mData30[(0xe4 - 0x30) / 4];
    Vector<CommodityNodeData*> mCommodityNodes;             // +0xe4
    uint32_t   mDataF0[(0x134 - 0xf0) / 4];
    Vector<RuleData> mRules;             // +0x134
    uint32_t   mData140[(0x15c - 0x140) / 4];
    Vector<CivData*> mCivs;              // +0x15c
    uint32_t   mData168[2];
    Vector<TribeData*> mTribes;          // +0x170
    __forceinline void SetName(const eastl::basic_string<wchar_t, eastl::allocator>& name)
    {
        const wchar_t* const last = name.mpEnd;
        const wchar_t* const first = name.mpBegin;
        if (first != last && !(mFlags & 1) && &name != &mName)
            mName.assign(first, last);
    }
};
__forceinline void ReadCount(SP::cIObjectDatabaseIStream* stream, int32_t& count)
{
    EA::IO::IStream* const input = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(input, &count, 1, 0);
}
}

// @ 0x00b8eaa0
bool cPropertyList::Serialize(void* pStream)
{
    using namespace port_00b8eaa0;
    PlanetRecord* const planet = (PlanetRecord*)this;
    SP::cIObjectDatabaseIStream* const stream = (SP::cIObjectDatabaseIStream*)pStream;
    int32_t count;

    ReadCount(stream, count);
    planet->mCivs.clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        CivData* civ = CivData::Create();
        civ->Read(stream);
        planet->mCivs.push_back(civ);
    }

    ReadCount(stream, count);
    planet->mTribes.clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        TribeData* tribe = TribeData::Create();
        tribe->Read(stream);
        planet->mTribes.push_back(tribe);
    }

    ReadCount(stream, count);
    planet->mRules.clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        RuleData rule;
        rule.Read(stream);
        planet->mRules.push_back(rule);
    }

    ReadCount(stream, count);
    planet->mCommodityNodes.clear();
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        CommodityNodeData* node = new ("Simulator/cCommodityNodeData", 0, 0, 0, 0) CommodityNodeData;
        node->Read(stream);
        planet->mCommodityNodes.push_back(node);
    }

    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)&g_PlanetAttrs,
                                      SP::cVarListSerializer::kSignature);
    const bool result = serializer.Serialize(*stream);
    if (wcscmp(planet->mName.mpBegin, gpDefaultTribeName) == 0) {
        // a planet that never got a name: generate one
        NameString name;
        planet->SetName(*(const eastl::basic_string<wchar_t, eastl::allocator>*)NameGenerator()->GetName(&name, 0x7e1310a));
    }
    return result;
}

// @ 0x00b8ef40
PtrVec* PtrVec::assignSlow(const PtrVec& o)
{
    return &VectorCopy::assignTrivial(*this, o, &PtrVec::begin, &PtrVec::end, &PtrVec::cap);
}

// Declarations the functions below use (from s00b8e180.cpp).
namespace port_00b8f030 {
// eastl::wstring
struct String {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    void operator=(const String& x) { if (&x != this) ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd); }
};
}

namespace port_00b8f030 {
struct Block104_s00b8_f030 { int mnData[26]; };   // 104 bytes of unknown content (cSPTransform is only 56)
}

namespace port_00b8f030 {
struct Color3 { int mnData[3]; };
}

namespace port_00b8f030 {
struct IntVector {
    int mnData[5];
    void operator=(const IntVector& x);        // 0x006609a0
};
}

namespace port_00b8f030 {
struct RuleVector {
    int mnData[5];
    void operator=(const RuleVector& x) { ((PtrVec*)this)->assignSlow(*(const PtrVec*)&x); }   // 0x00b8ef40
};
}

struct FloatVec { FloatVec& operator=(const FloatVec&); };

namespace port_00b8f030 {
struct FloatVector {
    int mnData[5];
    void operator=(const FloatVector& x) { ((FloatVec*)this)->operator=(*(const FloatVec*)&x); }   // 0x0050d4e0
};
}

namespace port_00b8f030 {
struct KeyVector {
    int mnData[5];
    void operator=(const KeyVector& x);        // 0x00b8e420
};
}

namespace port_00b8f030 {
struct PropertyList {
    int mnData00[6];
    String mName;
    int mnData28;
    int mnData2c;
    Block104_s00b8_f030 mBlock;
    bool mbData98;
    int mnData9c;
    int mnDataA0;
    int mnDataA4;
    float mfDataA8;
    char mnDataAC;
    char mnDataAD;
    float mfDataB0;
    float mfDataB4;
    float mfDataB8;
    IntVector mDataBC;
    IntVector mDataD0;
    RuleVector mDataE4;
    FloatVector mDataF8;
    float mfData10C;
    FloatVector mData110;
    int mnData124;
    float mfData128;
    float mfData12C;
    bool mbData130;
    KeyVector mData134;
    FloatVector mData148;
    RuleVector mData15C;
    RuleVector mData170;
    int mnData184;
    int mnData188[3];
    int mnData194;
    int mnData198;
    int mnData19C;
    int mnData1A0;
    Color3 mData1A4;
    void AssignCopy(const PropertyList& x);
};
}

namespace port_00b8f030 {
// @ 0x00b8f030
void PropertyList::AssignCopy(const PropertyList& x)
{
    mName = x.mName;
    mnData28 = x.mnData28;
    mnData2c = x.mnData2c;
    mBlock = x.mBlock;
    mbData98 = x.mbData98;
    mnData9c = x.mnData9c;
    mnDataA0 = x.mnDataA0;
    mnDataA4 = x.mnDataA4;
    mfDataA8 = x.mfDataA8;
    mnDataAC = x.mnDataAC;
    mnDataAD = x.mnDataAD;
    mfDataB0 = x.mfDataB0;
    mfDataB4 = x.mfDataB4;
    mfDataB8 = x.mfDataB8;
    mDataBC = x.mDataBC;
    mDataD0 = x.mDataD0;
    mDataE4 = x.mDataE4;
    mDataF8 = x.mDataF8;
    mfData10C = x.mfData10C;
    mData110 = x.mData110;
    mnData124 = x.mnData124;
    mfData128 = x.mfData128;
    mfData12C = x.mfData12C;
    mbData130 = x.mbData130;
    mData134 = x.mData134;
    mData148 = x.mData148;
    mData15C = x.mData15C;
    mData170 = x.mData170;
    mnData184 = x.mnData184;
    mnData194 = x.mnData194;
    mnData198 = x.mnData198;
    mnData19C = x.mnData19C;
    mnData1A0 = x.mnData1A0;
    mData1A4 = x.mData1A4;
}
}

#include "SP/LoadSaveHelp.h"
#include "EA/IO/PositionType.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "SP/cObjectDatabase.h"
class memorystream { public: memorystream* Init(char* pData, unsigned int nSize); };   // 0x0093ba40, UTFSpore_Win32/EAStreamfixedmemory.cpp
struct SourceDatabase_0069fa60;
struct IAlloc;
struct DatabasePackedFile {  // the name UTFSpore_Win32/DatabasePackedFile.cpp defines the constructor by
    DatabasePackedFile(const wchar_t* path, IAlloc* alloc);  // 0x008d9f80
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    char mData[0x388];
};
struct ObjectDatabase_0069fa60 {  // defined in SPEngine/SPObjectDatabase.cpp
    ObjectDatabase_0069fa60(SourceDatabase_0069fa60* database);  // 0x0069fa60
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    char mData[0x24];
};
struct Binder_00693900 { virtual ~Binder_00693900(); };  // defined in SPEngine/SPLoadSaveHelp.cpp
// A record of the database, open for reading while this object lives (SP::cPrivateObjectDatabaseIStream).
struct RecordReader_00b8f230 {
    void* mpVtable;                          // +0x00
    void* mpDatabase;                        // +0x04
    SP::cIObjectDatabaseIStream* mpIStream;  // +0x08
    __forceinline RecordReader_00b8f230(SP::cObjectDatabase* database, unsigned int instance, unsigned int type, unsigned int group)
    { ((C3ObjA*)this)->C3ObjA::C3ObjA((IC3Target*)database, (void*)instance, (void*)type, (void*)group); }
    __forceinline ~RecordReader_00b8f230() { ((Binder_00693900*)this)->Binder_00693900::~Binder_00693900(); }
    __forceinline void IsOpen() { ((C3_s0069_2ea0*)this)->FUN_00692ea0(); }
    void SetGameSerializationVersion(unsigned int version);  // 0x00692ec0
};

// @ 0x00b8f230
bool __stdcall FUN_00b8f230(EA::ResourceMan::Record* record, cPropertyList** out, void*, void*)
{
    void* const buffer = operator new[](50000, "Simulator", 0, 0, 0, 0);
    EA::IO::IStream* const stream = record->GetStream();
    int32_t version;
    EA::IO::ReadInt32(stream, &version, 1, 0);
    stream->Read(buffer, stream->GetSize());

    memorystream* const storage = (memorystream*)operator new[](0x18, "App/memorystream", 0, 0, 0, 0);
    EA::IO::IStream* const memory = storage ? (EA::IO::IStream*)storage->Init(0, 0) : 0;
    if (memory)
        memory->AddRef();
    ((EA::IO::FixedMemoryStream*)memory)->SetData(buffer, stream->GetSize());
    memory->SetPosition(0, EA::IO::kPositionTypeBegin);

    EA::ResourceMan::DatabasePackedFile* const file = (EA::ResourceMan::DatabasePackedFile*)new ("Simulator", 0, 0, 0, 0) ::DatabasePackedFile(0, 0);
    if (file)
        file->AddRef();
    SP::cObjectDatabase* const database = (SP::cObjectDatabase*)new ("Simulator", 0, 0, 0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)file);
    if (database)
        database->AddRef();
    database->Init();
    file->SetStream(memory);
    database->Open(true, false);
    database->LoadClassObjects(version);
    {
        RecordReader_00b8f230 reader(database, 1, 1, 1);
        reader.IsOpen();
        reader.SetGameSerializationVersion(version);
        cPropertyList* const block = (cPropertyList*)operator new[](0x1b0, "Simulator", 0, 0, 0, 0);
        cPropertyList* const planet = block ? block->Ctor() : 0;
        *out = planet;
        ((RCObj*)planet)->AddRef();
        planet->Serialize(reader.mpIStream);
    }
    database->Close();
    database->Shutdown();
    operator delete[](buffer);
    database->Release();
    file->Release();
    memory->Release();
    return true;
}

__forceinline void WriteCount_s00b8f470(void* stream, int value, int count, int endian)
{
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&value, count, endian);
}
extern "C" char g_01465758[];
extern "C" char g_013f09b4[];
extern "C" int g_0145f8dc;
// The serializer the planet block is written to.
struct PlanetSink_s00b8f470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void* GetStream(); };
struct IWriter_s00b8f470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Write(int data, int size); };
struct ICastable_s00b8f470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Cast(int typeID); };
struct MemoryData_s00b8f470 { void* mpVtable; char* mpData; };

// @ 0x00b8f470
extern "C" bool __stdcall FUN_00b8f470(int object, PlanetSink_s00b8f470* serializer, int arg3, int arg4)
{
    PlanetData_s00b8db70* planetData;
    void* const buffer = operator new[](50000, g_013f09b4, 0, 0, (const char*)0, 0);
    memorystream* const storage = (memorystream*)operator new[](0x18, g_01465758, 0, 0, (const char*)0, 0);
    EA::IO::IStream* const memory = storage ? (EA::IO::IStream*)storage->Init(0, 0) : 0;
    if (memory)
        memory->AddRef();
    ((EA::IO::FixedMemoryStream*)memory)->SetData(buffer, 50000);
    memory->SetSize(0);
    memory->SetPosition(0, EA::IO::kPositionTypeBegin);

    EA::ResourceMan::DatabasePackedFile* const file = (EA::ResourceMan::DatabasePackedFile*)new (g_013f09b4, 0, 0, (const char*)0, 0) ::DatabasePackedFile(0, 0);
    if (file)
        file->AddRef();
    SP::cObjectDatabase* const database = (SP::cObjectDatabase*)new (g_013f09b4, 0, 0, (const char*)0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)file);
    if (database)
        database->AddRef();
    database->Init();
    file->SetStream(memory);
    database->Open(false, true);
    {
        struct { int m[3]; } writer;                 // a C3ObjB, destroyed as a Binder_00693900
        ((C3ObjB*)&writer)->C3ObjB::C3ObjB((IC3Target*)database, (void*)1, (void*)1, (void*)1);
        ((C3_s0069_2ea0*)&writer)->FUN_00692ea0();
        ICastable_s00b8f470* castable = (ICastable_s00b8f470*)object;
        if (castable != 0)
            planetData = (PlanetData_s00b8db70*)castable->Cast(65287393);
        else
            planetData = 0;
        planetData->Write((SP::cIObjectDatabaseOStream*)writer.m[2]);
        ((Binder_00693900*)&writer)->Binder_00693900::~Binder_00693900();
    }
    database->SaveClassObjects();
    database->Close();
    database->Shutdown();
    char* data = ((MemoryData_s00b8f470*)memory)->mpData;
    int size = memory->GetSize();
    *&object = (int)(int*)g_0145f8dc;
    void* out = serializer->GetStream();
    WriteCount_s00b8f470(out, object, 1, 0);
    ((IWriter_s00b8f470*)serializer->GetStream())->Write((int)data, size);
    operator delete[](buffer);
    database->Release();
    file->Release();
    memory->Release();
    return true;
}

// @ 0x00b8f690
extern "C" char g_1465798[];                        // 0x01465798 cPlantCargoInfo vtable
extern "C" char g_1465790[];                        // 0x01465790
extern "C" char g_146576c[];                        // 0x0146576c
cPlantCargoInfo* S::FUN_00b8f690()
{
  cPlantCargoInfo* self = this;
  ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::cSpaceInventoryItem();
  self->mImposterScale = 2.0f;
  self->mModelIDLOD0 = 0;
  self->mModelIDLOD1 = 0;
  self->mModelIDLOD2 = 0;
  self->mModelIDLOD3 = 0;
  self->mAlphaModel = 0;
  self->mpProfile = 0;
  self->vf0 = g_1465798;
  self->vf1 = g_1465790;
  self->vf2 = g_146576c;
  self->mBaseRadius = 0.0f;
  self->mCanopyRadius = 0.0f;
  self->mHeight = 0.0f;
  return self;
}

// @ 0x00b8f730
cPlantCargoInfo* S::FUN_00b8f730(cPlantCargoInfo* other)
{
  cPlantCargoInfo* self = this;
  ((cSpaceInventoryItem*)this)->operator=(*(const cSpaceInventoryItem*)other);
  if (self != other) {
    self->mModelIDLOD0 = other->mModelIDLOD0;
    self->mModelIDLOD1 = other->mModelIDLOD1;
    self->mModelIDLOD2 = other->mModelIDLOD2;
    self->mModelIDLOD3 = other->mModelIDLOD3;
    self->mAlphaModel = other->mAlphaModel;
    self->mImposterScale = other->mImposterScale;
    self->mBaseRadius = other->mBaseRadius;
    self->mCanopyRadius = other->mCanopyRadius;
    self->mHeight = other->mHeight;
    self->mpProfile = other->mpProfile;
  }
  return self;
}

// @ 0x00b8f7f0
void S::FUN_00b8f7f0(void** out)
{
  S* p = (S*)operator new[](sizeof(S), "Simulator/cPlantCargoInfo", 0, 0, 0, 0);
  S* q = p ? (S*)p->FUN_00b8f690() : 0;
  if (q) {
    q->FUN_00b8f730(this);
    ((void (__thiscall*)(S*))VFn(q, 0x04))(q);
  }
  *out = q;
}

// @ 0x00b8f860
int S::FUN_00b8f860()
{
  cPlantCargoInfo* self = this;
  const SP::cSpeciesProfile* a0 = self->mpProfile;
  if (a0 != 0) {
    // SP::cSpeciesProfile declares a bool at +0x57c, but retail reads 4 bytes; offset stays until the header type is corrected to 4 bytes (maintainer).
    int v = *(int*)((char*)a0 + 0x57c);
    switch (v) {
      case (int)0xb8669ec9: return 0x29c388a;
      case (int)0xbcd73e89: return 0x6d60a1cc;
      case 0x37148141:      return 0x3a8be428;
    }
  }
  return 0x6d60a1cc;
}

struct il2c_sc3_s00b8f9b0 { int m0; int m1; int m2; };
extern "C" unsigned char g_0156bd14[];
extern "C" unsigned char g_0156bd18[];
extern "C" unsigned char g_0156bd1c[];
extern "C" unsigned char g_0156bd20[];
extern "C" unsigned char g_0156bd24[];
extern "C" unsigned char g_0156bd28[];
extern "C" unsigned char g_0156bd2c[];
extern "C" unsigned char g_0156bd30[];
extern "C" unsigned char g_0156bd34[];
// @ 0x00b8f9b0
void S::FUN_00b8f9b0(int* out)
{
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)out;
    int t1002 = *(int*)(rp_self + 160);
    *(int*)rp_a4 = 0;
    *(int*)(rp_a4 + 4) = 0;
    *(int*)(rp_a4 + 8) = 0;
    int il2c_f1 = 0;
    int il2c_f2 = 0;
    if (t1002 != 0) {
        int t1004 = *(int*)((char*)t1002 + 1404);
        if (t1004 == (-1201234231)) {
            il2c_f2 = 1;
        }
        if (il2c_f2 == 0) {
            if (t1004 != (-1126744439)) {
                if (t1004 == 924090689) {
                    il2c_f1 = 1;
                }
            }
        }
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            *(il2c_sc3_s00b8f9b0*)rp_a4 = *(il2c_sc3_s00b8f9b0*)g_0156bd2c;
            return;
        }
        *(il2c_sc3_s00b8f9b0*)rp_a4 = *(il2c_sc3_s00b8f9b0*)g_0156bd14;
        return;
    }
    *(il2c_sc3_s00b8f9b0*)rp_a4 = *(il2c_sc3_s00b8f9b0*)g_0156bd20;
}

// @ 0x00b8fa40
bool S::FUN_00b8fa40(void* stream)
{
    EA::ResourceMan::Record* __restrict holder = static_cast<SP::cIObjectDatabaseOStream*>(stream)->GetRecord();
    uint32_t version = 0x70a2863c;
    EA::IO::IStream* output = holder->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    bool baseResult = ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::Write(stream);
    SP::cVarListSerializer serializer((char*)this - 0xc, gPlantCargoSerializerList,
                                     SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
    if (result && baseResult)
        return true;
    return false;
}

// @ 0x00b8fad0
bool S::FUN_00b8fad0(void* stream)
{
    EA::IO::IStream* input = static_cast<SP::cIObjectDatabaseIStream*>(stream)->GetRecord()->GetStream();
    int32_t version;
    EA::IO::ReadInt32(input, &version, 1, 0);
    bool baseResult = ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::Read(stream);
    SP::cVarListSerializer serializer((char*)this - 0xc, gPlantCargoSerializerList,
                                     SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream));
    bool ok = result && baseResult;
    const EA::ResourceMan::Key& key = *reinterpret_cast<const EA::ResourceMan::Key*>((char*)this + 0x50);
    // Offset kept: retail's write is at this+0x94 (this-0xc subobject view, == mpProfile at +0xa0 of the full object); named member changes the CSE.
    *reinterpret_cast<const SP::cSpeciesProfile**>((char*)this + 0x94) = SP::GetSpeciesManagerInstance()->GetPlantProfile(key);
    return ok;
}

// @ 0x00b8fb70
char S::IsAvailableInCurrentPlanet()
{
  char* self = (char*)this;
  char result = 0;
  char* p = (char*)SP::GetActivePlanetRecord();
  if (p != 0) {
    char* first = *(char**)(p + 0xbc);
    char* last = *(char**)(p + 0xc0);
    const ResourceKey* id = ((cSpaceInventoryItem*)self)->GetItemID();
    int* res = FUN_00ac0d80((int*)first, (int*)last, (int*)id);
    result = (last != (char*)res);
  }
  return result;
}

// Declarations the functions below use (from s00b8f230.cpp).
namespace hint_00b8fdd0 {
// eastl::rbtree::DoInsertValue(position, value, true_type): the insert with a position hint.
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
}

namespace hint_00b8fdd0 {
struct HintKey { unsigned a, b, c; };
}

namespace hint_00b8fdd0 {
static inline bool HintLess(const HintKey& x, const HintKey& y)
{
    if (x.a != y.a)
        return x.a < y.a;
    if (x.c != y.c)
        return x.c < y.c;
    return x.b < y.b;
}
}

namespace hint_00b8fdd0 {
struct HintValue { HintKey first; };
}

namespace hint_00b8fdd0 {
struct HintValueNode : HintNode { HintValue mValue; };
}

namespace hint_00b8fdd0 {
struct HintTag {};
}

namespace hint_00b8fdd0 {
HintNode* __cdecl TreeIncrement(const HintNode* pNode);
}

namespace hint_00b8fdd0 {
void __cdecl TreeInsert(HintNode* pNode, HintNode* pParent, HintNode* pAnchor, int nSide);
}

namespace hint_00b8fdd0 {
inline const HintKey& KeyOf(const HintNode* pNode) { return ((const HintValueNode*)pNode)->mValue.first; }
}

namespace hint_00b8fdd0 {
struct HintIter {
    HintNode* mpNode;
    explicit HintIter(HintNode* p) : mpNode(p) {}
    HintIter(const HintIter& x) : mpNode(x.mpNode) {}
    HintIter& operator++() { mpNode = TreeIncrement(mpNode); return *this; }
};
}

namespace hint_00b8fdd0 {
struct HintResult { HintIter first; bool second; };
}

namespace hint_00b8fdd0 {
struct HintTree {
    unsigned mCompare; HintNode mAnchor; unsigned mnSize;
    HintNode* DoCreateNode(const HintValue& value);                                         // 0x00b8fbb0
    HintIter DoInsertNode(HintNode* pParent, const HintValue& value, bool bForceToLeft);    // 0x00b8fc10
    HintResult DoInsertUnique(const HintValue& value, HintTag);                             // 0x00b8fc80
    HintIter DoInsertValue(HintIter position, const HintValue& value, HintTag);             // 0x00b8fdd0
    __forceinline HintIter InsertHere(HintNode* pParent, const HintValue& value, bool bForceToLeft)
    {
        int nSide;
        if (bForceToLeft || pParent == &mAnchor || HintLess(value.first, KeyOf(pParent)))
            nSide = 0;
        else
            nSide = 1;
        HintNode* const pNodeNew = DoCreateNode(value);
        TreeInsert(pNodeNew, pParent, &mAnchor, nSide);
        ++mnSize;
        return HintIter(pNodeNew);
    }
};
}

namespace hint_00b8fdd0 {
// @ 0x00b8fdd0
HintIter HintTree::DoInsertValue(HintIter position, const HintValue& value, HintTag)
{
    HintNode* const pAnchorRight = mAnchor.mpNodeRight;
    if (position.mpNode != pAnchorRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (HintLess(KeyOf(position.mpNode), value.first) && HintLess(value.first, KeyOf(itNext.mpNode))) {
            if (position.mpNode->mpNodeRight)
                return InsertHere(itNext.mpNode, value, true);
            return DoInsertNode(position.mpNode, value, false);
        }
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    } else {
        if (mnSize && HintLess(KeyOf(pAnchorRight), value.first))
            return DoInsertNode(pAnchorRight, value, false);
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    }
}
}

// @ 0x00b8fbb0
hint_00b8fdd0::HintNode* hint_00b8fdd0::HintTree::DoCreateNode(const hint_00b8fdd0::HintValue& value)
{
  const void* src = &value;
  int node = (int)operator new[](0x20, "Simulator", 0, 0, (const char*)ALLOC_H, 0xd1);
  char* e = (char*)(node + 0x10);
  if (e != 0) {
    *(int*)(e + 0x0) = *(int*)((char*)src + 0x0);
    *(int*)(e + 0x4) = *(int*)((char*)src + 0x4);
    *(int*)(e + 0x8) = *(int*)((char*)src + 0x8);
    int r = *(int*)((char*)src + 0xc);
    *(int*)(e + 0xc) = r;
    if (r != 0) (*(void(__thiscall*)(void*))((*(void***)r)[1]))((void*)r);
  }
  return (hint_00b8fdd0::HintNode*)node;
}

// @ 0x00b8ff60
void S::FUN_00b8ff60()
{
  char* self = (char*)this;
  char* esi = self + 0x1c;
  *(char*)(self + 0x38) = 0;
  char* p = *(char**)(esi + 0xc);
  ((Tree00b8fd90*)esi)->Erase((Node00b8fd90*)p);
  char* a = esi + 4;
  *(int*)(esi + 0xc) = 0;
  *(char*)(esi + 0x10) = 0;
  *(int*)(esi + 0x14) = 0;
  *(int*)(esi + 8) = (int)a;
  *(int*)a = (int)a;
}

// @ 0x00b8ff90
void* S::FUN_00b8ff90()
{
  char* self = (char*)this;
  ((::cGonzagoSubsystem*)self)->::cGonzagoSubsystem::cGonzagoSubsystem();
  *(void**)(self + 0x00) = (void*)g_1465858;
  *(void**)(self + 0x04) = (void*)g_1465850;
  _ReadWriteBarrier();
  char* eax = self + 0x20;
  *(int*)(eax + 4) = 0;
  *(int*)(eax + 8) = 0;
  *(int*)(eax + 0xc) = 0;
  *(int*)(self + 0x24) = (int)eax;
  *(int*)eax = (int)eax;
  *(int*)(self + 0x28) = 0;
  *(char*)(self + 0x2c) = 0;
  *(int*)(self + 0x30) = 0;
  *(char*)(self + 0x38) = 0;
  return self;
}

// @ 0x00b8ffd0
void* S::FUN_00b8ffd0(char del)
{
  char* self = (char*)this;
  char* ecx = self + 0x1c;
  *(void**)(self + 0x00) = (void*)g_1465858;
  *(void**)(self + 0x04) = (void*)g_1465850;
  char* p = *(char**)(ecx + 0xc);
  ((Tree00b8fd90*)ecx)->Erase((Node00b8fd90*)p);
  ((::cGonzagoSubsystem*)self)->~cGonzagoSubsystem();
  if (del & 1) operator delete[](self);
  return self;
}

// globals this file uses, with the values the game starts with
extern "C" char g_13eb1bc[4] = { 0, 0, -128, -65 };  // 0x013eb1bc
extern "C" { char g_16882ac[4]; }  // 0x016882ac
extern "C" { char g_16882b0[4]; }  // 0x016882b0
extern "C" { char g_16882b4[1480]; }  // 0x016882b4
