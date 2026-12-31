// src/game/SPGonzago/SPSpaceBackgroundSim.cpp -- migrated from slice(s) s01399700, s01021e50, s01020e80 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceBackgroundSim.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cSimPlanetLowLOD.h"
#include "SP/cSolarSystem.h"
#include "SP/cStar.h"
#include "SP/cStarManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/GameMode.h"
#include "SP/NoOp.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/Allocator/GlobalOperators.h"
#include <math.h>
#include <string.h>
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cPropertyList.h"
#include "SP/cDataSerializerGeneric.h"
#include "cSPQuaternion.h"
#include "SP/PropertyHelpers.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cTerrainEditor.h"
#include "SPGonzago/EmpireCallees.h"
#include "SP/cEmpireViews.h"
#include "SP/cPlayerViews.h"
#include "SP/SpeciesManagerTypes.h"
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8
namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); } }
namespace SP { class cAchievementsController { public: void AutoTest(unsigned int, int); }; }  // 0x00676e90
namespace SP { extern "C" void* AppModeSpace() throw(...); }  // 0x00fd9c60
namespace SP { class cIEffectsRenderer; cIEffectsRenderer* EffectsRenderer(); }
namespace SP { void* GetUFOSimulator(); }
struct VObj3;
struct VSink;
bool FUN_00c3b930(VSink*, VObj3**);  // 0x00c3b930
struct cGameObject;
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteObjectId_lookup(Simulator::ISerializerWriteStream*, void*); }  // 0x00bd1780
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810

// unnamed retail callees and globals (address in the comment)
extern "C" void* DAT_016dda8c;                 // gspBackgroundSimManager singleton 0x016dda8c
extern float DAT_013f9428;

// ---- items of slice s01020e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
extern "C" void* DAT_016dda8c;                 // gspBackgroundSimManager singleton 0x016dda8c
extern float DAT_013f9428;

struct CPlanet {
    void* FUN_00c70f90(int);                 // float
    void  FUN_01017bb0();
    void* FUN_00c70c00();
    void  FUN_00c82f00();
    void* FUN_00c71e70();
    void* FUN_00c8b360();
    void  FUN_01001360(void*);
    void  FUN_00bb3750();
    void  FUN_00bb59b0();
void  FUN_00b3d2a0i(int);
    void* FUN_00ff3f00();
    void  FUN_0140efa0();
};
struct Obj;
extern "C" Obj* __fastcall cEmpireGetHomePlanet(SP::cEmpire* self) throw(...);  // 0x00c31730 cEmpire::GetHomePlanet
static inline CPlanet* E(void* p) { return (CPlanet*)p; }
static inline void** VTP(void* o) { return *(void***)o; }
// ---- items of slice s01020e80 end

// intrusive handles and manager views used by the s01020e80 accessors
typedef unsigned char u8;
typedef unsigned int  uintptr_t;
typedef int           intptr_t;
struct PlanetHandle {
    void* mpObject;
    PlanetHandle() : mpObject(0) {}
    ~PlanetHandle() { if (mpObject) ((void(__thiscall*)(void*))VTP(mpObject)[0xc0 / 4])(mpObject); }
    PlanetHandle& operator=(void* p) {
        if (p != mpObject) {
            void* pOld = mpObject;
            if (p) ((void(__thiscall*)(void*))VTP(p)[0xbc / 4])(p);
            mpObject = p;
            if (pOld) ((void(__thiscall*)(void*))VTP(pOld)[0xc0 / 4])(pOld);
        }
        return *this;
    }
};
struct StarHandle {
    void* mpObject;
    StarHandle() : mpObject(0) {}
    ~StarHandle() { if (mpObject) ((void(__thiscall*)(void*))VTP(mpObject)[1])(mpObject); }
    StarHandle& operator=(void* p) {
        if (p != mpObject) {
            void* pOld = mpObject;
            if (p) ((void(__thiscall*)(void*))VTP(p)[0])(p);
            mpObject = p;
            if (pOld) ((void(__thiscall*)(void*))VTP(pOld)[1])(pOld);
        }
        return *this;
    }
};
struct LivingUniverseState {
    char          mPad00[4];
    PlanetHandle  mActivePlanet;                          // +0x04
    StarHandle    mActiveStar;                            // +0x08
};
struct PlanetWithRecord {
    char  mPad000[0x13c];
    void* mpRecord;                                       // +0x13c
};
static inline StarHandle* ActiveStarSlot() { return &((LivingUniverseState*)DAT_016dda8c)->mActiveStar; }
static inline PlanetHandle* ActivePlanetSlot() { return &((LivingUniverseState*)DAT_016dda8c)->mActivePlanet; }
struct BgSimMgr {
    char  mPad00[0x20];
    int** mBegin;                                         // +0x20
    int** mEnd;                                           // +0x24
    void  RemovePlayerColony(void* record);               // 0x01021ab0
    __declspec(noinline) BgSimMgr* DeletingDtor(u8 flags);                     // 0x01021da0
};
static inline void RefAssign(int*& dst, int* src) {
    int* old = dst;
    if (src != old) {
        if (src) ((void(__thiscall*)(void*))VTP(src)[0xbc / 4])(src);
        dst = src;
        if (old) ((void(__thiscall*)(void*))VTP(old)[0xc0 / 4])(old);
    }
}
static inline void Release(int* p) {
    if (p) ((void(__thiscall*)(void*))VTP(p)[0xc0 / 4])(p);
}
static inline void AddRef2(int* p) {
    if (p) ((void(__thiscall*)(void*))VTP(p)[0xbc / 4])(p);
}
struct BioElemSort_010219b0 {
    unsigned int __thiscall SortBanners();                                          // 0x00b8de30
};
namespace n00bb3750 { struct GameObj; struct cStarRecord; struct StarMgr {
    void __thiscall FindStar(int id, void** out);                          // 0x00bb3750
    void FUN_00bb3750(GameObj* p, cStarRecord** out);                      // 0x00bb3750
}; } using ::n00bb3750::StarMgr;
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
class cStarManager { public: void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* record, cPlanet** out); };  // 0x00bb59b0
}
class cBioElemSort { public: unsigned int SortBanners(); };                 // 0x00b8de30
struct cPlanet_s00c7_0c00 { bool FUN_00c70c00(); };
struct ObjVec_s00ad_92d0 { void Destroy(); };                                // 0x00ad92d0
struct PlanetData_s00c709d0;
struct cSPUILayoutManager_s00d04750;
cSPUILayoutManager_s00d04750* __fastcall FUN_00d05010(cSPUILayoutManager_s00d04750* self);  // 0x00d05010


// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace SP { __declspec(noinline) void* GetActivePlanet(); }  // 0x01021260

// ---- items of slice s01021e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct cVTable {
    void* mpSlots[0x100];                       // 0x000
};
class cDispatchObject {
public:
    void* Call(int nSlot) {
        return ((void* (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    int32_t CallInt(int nSlot) {
        return ((int32_t (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    void CallVoid(int nSlot) {
        ((void (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    cVTable* mpTable;                           // 0x000
};
class cRefCounted {
public:
    virtual void AddRef();                      // slot 0x00
    virtual void Release();                     // slot 0x04
};
typedef int (__cdecl *cPointerCompare)(void*, void*);
class cPlanetList {
public:

    void** mpBegin;                             // 0x000
    void** mpEnd;                               // 0x004
    void** mpCapacity;                          // 0x008
};
struct cPlanetRange {
    void** mpBegin;                             // 0x000
    void** mpEnd;                               // 0x004
};
struct IP_00bab900 { void* p; };
struct V_00bab900 {
    IP_00bab900* b;
    IP_00bab900* e;
    IP_00bab900* c;
    void f(IP_00bab900* pos, const IP_00bab900& v);  // 0x00bab900
};
int ComparePlanetsByDistance(void* pLhs, void* pRhs);       // 0x1021110
bool __cdecl ComparePlanetsByRadius(void* pLhs, void* pRhs);         // 0x1021140
void SwapPlanetsByDistance(void** ppBegin, void** ppEnd, cPointerCompare pCompare);
void SwapPlanetsByRadius(void** ppBegin, void** ppEnd, cPointerCompare pCompare);
extern "C" void FUN_010216a0(void** ppLhs, void** ppRhs) throw(...);           // 0x10216a0
void** SelectMedianPlanet(void** ppFirst, void** ppMiddle, void** ppLast,
                          cPointerCompare pCompare);        // 0x1021180
void BuildPlanetHeap(int32_t nFirst, int32_t nLast, cPointerCompare pCompare);
int32_t TakePlanetSlot(int32_t nFirst, int32_t nLast, int32_t nCount,
                       int32_t nIndex, cPointerCompare pCompare);
class cGameStateFlags {
public:
    uint8_t mPad000[0x48];                      // 0x000
    uint8_t mbFlag;                             // 0x048
};
class cGameState {
public:
    uint8_t mPad000[0x188];                     // 0x000
    cGameStateFlags* mpFlags;                   // 0x188
};
class cSPBackgroundSimManager {
public:
    void Read(SP::cIObjectDatabaseIStream& stream);
    void ActivatePlanet(void* pPlanetKey);
    void UpdatePlanetTerraforming(void* pPlanet, int32_t nDelta);

    int32_t mnElapsedTime;                      // 0x000
    cDispatchObject* mpSimulator;               // 0x004
    cDispatchObject* mpStar;                    // 0x008
    cDispatchObject* mpCommObject;              // 0x00c
    int32_t mnState;                            // 0x010
    int32_t mnUnused14;                         // 0x014
    int32_t mnTimeRemaining;                    // 0x018
    cRefCounted* mpRequest;                     // 0x01c
    cPlanetList mPlanets;                       // 0x020
    uint8_t mPad02c[0x1c];                      // 0x02c
};
cSPBackgroundSimManager* g_pBackgroundSim = nullptr;        // 0x16dda8c
uint8_t g_bBackgroundSimActive = 0;                         // 0x16dda88
uint8_t g_bBackgroundSimStarted = 0;                        // 0x16dda89
class cStarManager {
public:
    cDispatchObject* GetActiveStar();
    void Tick(int32_t nDelta);
};
void InitBackgroundSimulator(void* pStar);
// ---- items of slice s01021e50 end

// ---- items of slice s01399700 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct PropDesc {
    const char* name;    // +0x00
    uint        hash;    // +0x04
    uint        offset;  // +0x08
    uint        f0c;     // +0x0c  (uninitialised in the original)
    uint        f10;     // +0x10  (uninitialised in the original)
    uint        f14;     // +0x14  (uninitialised in the original)
    void*       f18;     // +0x18
    void*       f1c;     // +0x1c
    void*       f20;     // +0x20
    void*       f24;     // +0x24
    void*       f28;     // +0x28
    void*       f2c;     // +0x2c
    void*       f30;     // +0x30
    void*       f34;     // +0x34
    void*       f38;     // +0x38
};
extern PropDesc gLivingUniverseSerializerList[8];  // 0x15b70d0  (stride 0x3c)
extern "C" void FUN_00ac88f0() throw(...);
struct IRefLite;                                        // 0x00b6f550 / 0x00b6f860 (SP/MissionMgr.h)
struct ARCObj;                                          // 0x00b6f860 (SPMissionManagerBase.cpp)
namespace Simulator {
    bool __cdecl Valid_00b6f550(unsigned int, IRefLite**);  // 0x00b6f550
    bool __cdecl Valid_00b6f860(unsigned int, ARCObj**);    // 0x00b6f860
}
extern "C" void FUN_00bca960() throw(...);
bool __cdecl FUN_00bdd350(void*, void**);               // 0x00bdd350
struct IStreamWrite; struct SpatialObjectVector;
extern "C" void __cdecl WriteSTLSequenceT_00c43790(IStreamWrite* stream, SpatialObjectVector* objects) throw(...);  // 0x00c43790
extern "C" void FUN_00c6c390() throw(...);
void FUN_00c86560();
class cSpaceInventoryItem;
extern "C" bool WriteSingleItem(void* pStream, cSpaceInventoryItem** ppItem) throw(...);  // 0x00c87090
extern "C" void FUN_010213f0() throw(...);
extern "C" void FUN_01021b70() throw(...);
// ---- items of slice s01399700 end

// ---- items for the s01020e80 heap/sort helpers ----
void* __cdecl FUN_008414c0();                                       // 0x008414c0

// intrusive object held by the living-universe insertion sort (slots 0xbc / 0xc0)
struct Obj_1021500 {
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
    virtual void v2c(); virtual void v2d(); virtual void v2e();
    virtual void AddRef();   // +0xbc
    virtual void Release();  // +0xc0
};
struct Ref_1021500 {
    Obj_1021500* mpObject;
    Ref_1021500(const Ref_1021500& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_1021500() { if (mpObject) mpObject->Release(); }
    Ref_1021500& operator=(const Ref_1021500& x) { return operator=(x.mpObject); }
    Ref_1021500& operator=(Obj_1021500* pObject) {
        if (pObject != mpObject) {
            Obj_1021500* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_1021500*() const { return mpObject; }
};
typedef int (*Cmp_1021500)(Obj_1021500* a, Obj_1021500* b);

// intrusive object and pointer used by the eastl heap helpers at 0x01021bb0 / ca0 / e00
struct HeapObject { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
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
    virtual void AddRef();   // +0xbc
    virtual void Release();  // +0xc0
};
struct HeapRef {
    HeapObject* mpObject;
    operator int() const { return (int)mpObject; }
    HeapRef(const HeapRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef() { if (mpObject) mpObject->Release(); }
    HeapRef& operator=(const HeapRef& o) {
        HeapObject* pNew = o.mpObject;
        HeapObject* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
typedef int (*HeapCompare)(int, int);
__declspec(noinline) void PromoteHeap(HeapRef* a, int top, int position, HeapRef value, HeapCompare compare);  // 0x010215e0

// ---- slice-local stubs used by functions landed from other slices (moved here by the landing agent,
//       so a re-apply of SPSpaceBackgroundSim keeps them; see report_s01020e80_SPSpaceBackgroundSim.md)
struct cPlanetRefObj {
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
    virtual void AddRef();     // +0xbc
    virtual void Release();    // +0xc0
};
struct PlanetRef {
    cPlanetRefObj* p;
    PlanetRef(void* x) : p((cPlanetRefObj*)x) { if (p) p->AddRef(); }
    PlanetRef(const PlanetRef& o) : p(o.p) { if (p) p->AddRef(); }
};

// @ 0x010210a0
bool __stdcall FUN_010210a0(SP::cIObjectDatabaseOStream& stream) {
    SP::cVarListSerializer ser(DAT_016dda8c, (SP::cDataSerializerGeneric*)gLivingUniverseSerializerList, 0x1a80d26);
    return ser.Serialize(stream);
}
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }

struct C_008414c0_s010210e0 { int FUN_008414c0(); };
#define STANDIN_SIM_PLANET_LOWLOD_00c82f00
#include "SPGonzago/StandInCallees.h"
// @ 0x010210e0
void FUN_010210e0(void* planet) {
    if ((unsigned char)((int)((cPlanet_s00c7_0c00*)(int)planet)->FUN_00c70c00()) != (unsigned char)0) {
        ((SP::cSimPlanetLowLOD_s00c8_29e0*)((int)((C_008414c0_s010210e0*)planet)->FUN_008414c0()))->FUN_00c82f00();
        return;
    }
    ((SP::cSimPlanetLowLOD_s00c8_29e0*)((int)((CPlanet*)planet)->FUN_00c71e70()))->FUN_00c82f00();
}

struct C_00c70f90_s01021110 { float FUN_00c70f90(unsigned int); };
// @ 0x01021110
int ComparePlanetsByDistance(void* a, void* b) {
    float v_l4 = (float)((float)((C_00c70f90_s01021110*)a)->FUN_00c70f90(2));
    if (((float)((C_00c70f90_s01021110*)b)->FUN_00c70f90(2)) > v_l4) {
        return 1;
    }
    return 0;
}

// Declarations the functions below use (from _at_01020000.cpp).
float FUN_00c70e20(PlanetData_s00c709d0* planet, int mode);

// ---- items of slice s0102f0d0 end

// @ 0x01021140
bool __cdecl ComparePlanetsByRadius(void* a, void* b)
{
    float va = FUN_00c70e20((PlanetData_s00c709d0*)a, 2);
    float vb = FUN_00c70e20((PlanetData_s00c709d0*)b, 2);
    return vb > va;
}

// @ 0x01021180
void** SelectMedianPlanet(void** a, void** b, void** c, cPointerCompare cmp)
{    if (cmp(*a, *b) != 0) {
        void* vc1 = *c;
        void* vb1 = *b;
        if (cmp(vb1, vc1) != 0) return b;
        void* vc2 = *c;
        void* va2 = *a;
        if (cmp(va2, vc2) != 0) return c;
        return a;
    }
    void* vc3 = *c;
    void* va3 = *a;
    if (cmp(va3, vc3) != 0) return a;
    void* vc4 = *c;
    void* vb4 = *b;
    if (cmp(vb4, vc4) != 0) return c;
    return b;}

namespace SP {
// The cSPLivingUniverse subsystem tick hook; its receiver is unused.
class cSPLivingUniverse : public cGonzagoSubsystem {
public:
    virtual void PostUpdateTick(unsigned int nTick, unsigned int nDelta);
};
}

// @ 0x01021200
void SP::cSPLivingUniverse::PostUpdateTick(unsigned int nTick, unsigned int nDelta)
{
    SP::eGameMode gm = SP::GetCurrentGameMode();
    if (gm != SP::kCivMode) {
        gm = SP::GetCurrentGameMode();
        if (gm != SP::kTribeMode) return;
    }
    cDispatchObject* object = ((cSPBackgroundSimManager*)DAT_016dda8c)->mpCommObject;
    typedef void (__thiscall* TickFunction)(cDispatchObject*, unsigned int, unsigned int);
    TickFunction tick = (TickFunction)object->mpTable->mpSlots[3];
    tick(object, nTick, nDelta);
}

// @ 0x01021240
extern "C" int FUN_01021240() throw(...)
{
    int* p = *(int**)((char*)DAT_016dda8c + 8);
    if (p) return *(int*)((char*)p + 0x48);
    return 0;
}

// @ 0x01021260
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
void* __cdecl SP::GetActivePlanet() {
    LivingUniverseState* m = (LivingUniverseState*)DAT_016dda8c;
    return (m ? m->mActivePlanet : PlanetHandle()).mpObject;
}

// @ 0x010212a0
SP::cPlanetRecord* __cdecl SP::GetActivePlanetRecord() {
    LivingUniverseState* m = (LivingUniverseState*)DAT_016dda8c;
    PlanetWithRecord* pPlanet = (PlanetWithRecord*)(m ? m->mActivePlanet : PlanetHandle()).mpObject;
    return pPlanet ? (SP::cPlanetRecord*)pPlanet->mpRecord : 0;
}

// @ 0x01021370
void* __cdecl GetPlayerHomePlanet()
{
    if (SP::GetPlayerEmpire()) {
        void* home = cEmpireGetHomePlanet(SP::GetPlayerEmpire());
        if (home) return cEmpireGetHomePlanet(SP::GetPlayerEmpire());
        void* ap = SP::GetActivePlanet();
        return *(void**)((char*)ap + 0x13c);
    }
    return 0;
}

// Alternate spellings used by callers of 0x01021370: forward to the one definition.
struct cPlanetRecord_s00fe_0570;
cPlanetRecord_s00fe_0570* __cdecl GetPlayerHomePlanet_s00fe_0570()
{
    return (cPlanetRecord_s00fe_0570*)GetPlayerHomePlanet();
}
void* __cdecl SP_GetPlayerHomePlanet()
{
    return GetPlayerHomePlanet();
}
int __stdcall GetPlayerHomePlanet(int)
{
    return (int)GetPlayerHomePlanet();
}

// @ 0x010213b0
void FUN_010213b0(int param)
{
    switch (param) {
    case 2: {
        int* s = (int*)DAT_016dda8c;
        int* one = (int*)s[2];
        void* ufo = SP::GetUFOSimulator();
        if (one && ufo) {
            E(ufo)->FUN_01001360(E(one)->FUN_00c8b360());
        }
        break;
    }
    }
}

struct il2c_vc0_s01021420 {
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
struct il2c_vc1_s01021420 {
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
struct il2c_vc2_s01021420 {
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
struct il2c_vc3_s01021420 {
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
struct il2c_vc4_s01021420 {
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
struct il2c_vc5_s01021420 {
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
// @ 0x01021420
void FUN_01021420(int* begin, int* end, int (*cmp)(int, int)) {
    if ((int)begin != (int)end) {
        int t23 = (int)begin + 4;
        if (t23 != (int)end) {
            do {
                int t1008 = *(int*)t23;
                if (t1008 != 0) {
                    ((il2c_vc0_s01021420*)t1008)->s47();
                }
                int t1015 = t23;
                if (t23 != (int)begin) {
                    for (;;) {
                        int t1016 = *(int*)((char*)t1015 - 4);
                        if ((int)((int (__cdecl*)(unsigned int, unsigned int))(int)cmp)(t1008, t1016) != 0) {
                            int t1020 = *(int*)((char*)t1015 - 4);
                            int t1021 = *(int*)t1015;
                            if (t1020 != t1021) {
                                if (t1020 != 0) {
                                    ((il2c_vc1_s01021420*)t1020)->s47();
                                }
                                *(int*)t1015 = t1020;
                                if (t1021 != 0) {
                                    ((il2c_vc2_s01021420*)t1021)->s48();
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
                        ((il2c_vc3_s01021420*)t1008)->s47();
                    }
                    *(int*)t1015 = t1008;
                    if (t1034 != 0) {
                        ((il2c_vc4_s01021420*)t1034)->s48();
                    }
                }
                if (t1008 != 0) {
                    ((il2c_vc5_s01021420*)t1008)->s48();
                }
                t23 = t23 + 4;
            } while (t23 != (int)end);
        }
    }
}

// @ 0x01021500
void FUN_01021500(Ref_1021500* first, Ref_1021500* last, Cmp_1021500 compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (Ref_1021500* current = first; current != last; ++current) {
        Ref_1021500* end = current;
        Ref_1021500* prev = current;
        const Ref_1021500 temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// @ 0x010215e0
void PromoteHeap(HeapRef* first, int topPosition, int position, HeapRef value, HeapCompare compare)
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

// ---- 0x01021740: camera-relative hologram transform update
extern float DAT_016dda90, DAT_016dda94, DAT_016dda98;
extern u32 DAT_016ddb10;
struct Vec3_01021740 { float x, y, z; };
struct PartTransform { void Invert(); };                                   // 0x0040efa0
struct TransformData_01021740 {                                            // 0x38 bytes
    unsigned short flags;
    unsigned short count;
    Vec3_01021740 pos;
    float scale;
    rw::math::fpu::Matrix33Template<float, 0> rot;
};
struct Transform_01021740 : TransformData_01021740 {
    Transform_01021740();                                                  // 0x00409930
};
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);  // 0x0059c190
cSPQuaternion QuaternionFromDirections(const rw::math::fpu::Vector3Template<float, 0>& from, const rw::math::fpu::Vector3Template<float, 0>& to);  // 0x00698180
}
extern Vec3_01021740 g_15b7080;                                            // 0x015b7080
struct Quaternion_s00fbad70;
struct TerrainMgr_s00fbacb0 {
    void SetFromQuaternion(const rw::math::fpu::Vector3Template<float, 0>& pos, const Quaternion_s00fbad70& q);  // 0x00fbad70
};

typedef void* (__thiscall *VCall0_01021740)(void*);
typedef void* (__thiscall *VCall1_01021740)(void*, void*);

// By value, like the length: retail loads the three components into registers before the root.
static __forceinline float VectorLength(cSPVector3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
static __forceinline cSPVector3 Normalized(cSPVector3 v)
{
    const float scale = 1.0f / VectorLength(v);
    v.x *= scale; v.y *= scale; v.z *= scale;
    return v;
}
// cSPTransform's default constructor, inlined here; the out-of-line one is 0x00409930.
struct DefaultTransform : TransformData_01021740 {
    DefaultTransform()
    {
        flags = 0;
        count = 0;
        pos.x = DAT_016dda90;
        pos.y = DAT_016dda94;
        pos.z = DAT_016dda98;
        scale = 1.0f;
        rot.Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&DAT_016ddb10);
    }
};

// @ 0x01021740
void FUN_01021740(int* param) {
    int* s = (int*)DAT_016dda8c;
    if (param != (int*)s[1] || s[4] != 0)
        return;
    DefaultTransform t1;
    t1.pos = *(Vec3_01021740*)((VCall0_01021740)(*(void***)param)[0x2c / 4])(param);
    t1.flags |= 4;
    t1.count++;
    rw::math::fpu::QuaternionTemplate<float, 0>* q0 = (rw::math::fpu::QuaternionTemplate<float, 0>*)((VCall0_01021740)(*(void***)param)[0x30 / 4])(param);
    {
        rw::math::fpu::Matrix33Template<float, 0> tmp1;
        t1.rot = *SP::Matrix3FromQuaternion(&tmp1, *q0);
    }
    t1.flags |= 2;
    t1.count++;
    void* mgr = ((void*)SP::EffectsRenderer());
    ((VCall1_01021740)(*(void***)mgr)[0xdc / 4])(mgr, &t1);
    ((PartTransform*)&t1)->Invert();
    cSPVector3 n = Normalized(*(const cSPVector3*)&t1.pos);
    void* pm = SP::PlanetModel();
    void* ter = *(void**)((char*)pm + 0x24);
    if (!ter)
        return;
    ((TerrainMgr_s00fbacb0*)((VCall0_01021740)(*(void***)ter)[0x10 / 4])(ter))->SetFromQuaternion(
        *(const rw::math::fpu::Vector3Template<float, 0>*)((VCall0_01021740)(*(void***)param)[0x2c / 4])(param),
        *(const Quaternion_s00fbad70*)((VCall0_01021740)(*(void***)param)[0x30 / 4])(param));
    Transform_01021740 t2;
    cSPQuaternion q = SP::QuaternionFromDirections(*(const rw::math::fpu::Vector3Template<float, 0>*)&g_15b7080,
                                                   *(const rw::math::fpu::Vector3Template<float, 0>*)&n);
    {
        rw::math::fpu::Matrix33Template<float, 0> tmp2;
        t2.rot = *SP::Matrix3FromQuaternion(&tmp2, q);
    }
    t2.flags |= 2;
    t2.count++;
    void* mm = SP::ModelManager();
    if (!mm)
        return;
    void* w = ((VCall0_01021740)(*(void***)mm)[0x20 / 4])(mm);
    if (!w)
        return;
    void* x = ((void*(__thiscall*)(void*, int))(*(void***)w)[0x144 / 4])(w, 0);
    if (!x)
        return;
    ((VCall1_01021740)(*(void***)x)[0x28 / 4])(x, &t2);
}

// @ 0x01021960
void FUN_01021960(int param)
{
    int* s = (int*)DAT_016dda8c;
    if (s[4] == param) return;
    s[4] = param;
    switch (param) {
    case 2: {
        int* one = (int*)((cSPBackgroundSimManager*)DAT_016dda8c)->mpStar;
        void* ufo = SP::GetUFOSimulator();
        if (one && ufo) {
            E(ufo)->FUN_01001360(E(one)->FUN_00c8b360());
        }
        break;
    }
    }
}

// @ 0x010219b0
void FUN_010219b0(int param_1, BioElemSort_010219b0* param_2) {
    if (param_2) {
        if (((cBioElemSort*)param_2)->SortBanners() != param_1)
            param_2 = 0;
    }
    StarHandle star;
    ((::StarMgr*)SP::StarManager())->FindStar(param_1, &star.mpObject);
    if (ActiveStarSlot()->mpObject != star.mpObject)
        *ActiveStarSlot() = star.mpObject;
    PlanetHandle planet;
    if (param_2)
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)param_2, (n00bb59b0::cPlanet**)&planet.mpObject);
    if (ActivePlanetSlot()->mpObject != planet.mpObject)
        *ActivePlanetSlot() = planet.mpObject;
}

struct il2c_vc0_s01021ab0 {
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
struct il2c_vc1_s01021ab0 {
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
struct il2c_vc2_s01021ab0 {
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
struct il2c_vc3_s01021ab0 {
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
extern "C" int __cdecl FUN_00b3d2a0(...);
// @ 0x01021ab0
void BgSimMgr::RemovePlayerColony(void* record) {
    int t1004 = (int)this;
    int v_l4 = 0;
    ((n00bb59b0::cStarManager*)((int)SP::StarManager()))->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0 *)record, (n00bb59b0::cPlanet **)((unsigned int)&v_l4));
    int t1013 = *(int*)&mEnd;
    int t1014 = *(int*)&mBegin;
    int t1015 = v_l4;
    for (; t1014 != t1013; t1014 = (int)(t1014 + 4)) {
        if (*(int*)t1014 == t1015) {
            break;
        }
    }
    if (t1014 != *(int*)&mEnd) {
        int t1017 = *(int*)t1014;
        int t1019 = *(int*)((char*)t1013 - 4);
        if (t1019 != t1017) {
            if (t1019 != 0) {
                ((il2c_vc0_s01021ab0*)t1019)->s47();
            }
            *(int*)t1014 = t1019;
            if (t1017 != 0) {
                ((il2c_vc1_s01021ab0*)t1017)->s48();
            }
        }
        *(int*)&mEnd += (-4);
        int t1032 = *(volatile int*)&mEnd;
        int t1033 = *(int*)t1032;
        if (t1033 != 0) {
            ((il2c_vc2_s01021ab0*)t1033)->s48();
        }
        ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AutoTest((unsigned int)((-44874416)), 1);
        t1015 = v_l4;
    }
    if (t1015 != 0) {
        ((il2c_vc3_s01021ab0*)t1015)->s48();
    }
}

// @ 0x01021bb0
__declspec(noinline) void AdjustHeap(HeapRef* a, int top, int count, int start, HeapRef value, HeapCompare compare)
{
    int child = start * 2 + 2;
    while (child < count) {
        if (compare((int)a[child].mpObject, (int)a[child - 1].mpObject))
            --child;
        HeapObject* pNew = a[child].mpObject;
        HeapObject* pOld = a[start].mpObject;
        if (pNew != pOld) {
            void** vtable = 0;
            if (pNew) {
                vtable = *(void***)pNew;
                ((void (__thiscall*)(void*))vtable[0xbc / 4])(pNew);
            }
            a[start].mpObject = pNew;
            if (pOld) pOld->Release();
        }
        start = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        HeapObject* pNew = a[child - 1].mpObject;
        HeapObject* pOld = a[start].mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            a[start].mpObject = pNew;
            if (pOld) pOld->Release();
        }
        start = child - 1;
    }
    PromoteHeap(a, top, start, value, compare);
}

// @ 0x01021ca0
__declspec(noinline) void PopHeap(HeapRef* first, HeapRef* last, HeapCompare compare)
{
    HeapRef bottom(last[-1]);
    last[-1] = first[0];
    AdjustHeap(first, 0, (int)(last - first) - 1, 0, bottom, compare);
}

// @ 0x01021e00
__declspec(noinline) void MakeHeap(HeapRef* first, HeapRef* last, HeapCompare compare)
{
    const int count = (int)(last - first);
    if (count < 2)
        return;
    int parent = ((count - 2) >> 1) + 1;
    do {
        --parent;
        AdjustHeap(first, parent, count, parent, first[parent], compare);
    } while (parent != 0);
}

// @ 0x01021d40
void FUN_01021d40()
{    struct Sim {
        u32 m00;
        u32 m04, m08, m0c;
        u32 m10;
        float m14;
        u32 m18;
        u32 m1c, m20, m24, m28;
    };
    Sim* p = (Sim*)operator new[](0x34, "Simulator", 0, 0, 0, 0);
    float one = 1.0f;
    if (p) {
        p->m04 = 0;
        p->m08 = 0;
        p->m0c = 0;
        *(volatile u32*)&p->m10 = 0xffffffff;
        *(volatile u32*)&p->m18 = 0xffffffff;
        *(volatile u32*)&p->m1c = 0;
        p->m20 = 0;
        p->m24 = 0;
        p->m28 = 0;
        DAT_016dda8c = p;
    } else {
        DAT_016dda8c = 0;
    }
    ((Sim*)DAT_016dda8c)->m14 = one;}

// @ 0x01021da0
BgSimMgr* BgSimMgr::DeletingDtor(u8 flags) {
    char* s = (char*)this;
    ((ObjVec_s00ad_92d0*)(s + 0x20))->Destroy();
    int* p1 = *(int**)(s + 0x1c);
    if (p1) ((void(__thiscall*)(void*))VTP(p1)[1])(p1);
    int v = *(int*)(s + 0xc);
    if (v) {
        void* q = (void*)(v + 8);
        ((void(__thiscall*)(void*))VTP(q)[0xc / 4])(q);
    }
    int* p2 = *(int**)(s + 8);
    if (p2) ((void(__thiscall*)(void*))VTP(p2)[1])(p2);
    int* p3 = *(int**)(s + 4);
    if (p3) ((void(__thiscall*)(void*))VTP(p3)[0xc0 / 4])(p3);
    if (flags & 1) operator delete[](s);
    return this;
}

// @ 0x01021e50
void** PartitionPlanets(void** ppFirst, void** ppLast, PlanetRef pivot, cPointerCompare pCompare)
{
    void** last = ppLast;
    cPointerCompare compare = pCompare;
    for (;;) {
        void* current = *ppFirst;
        int before = compare(current, pivot.p);
        if (before != 0) {
            ppFirst = ppFirst + 1;
            continue;
        }
        last = last - 1;
        void* candidate = *last;
        int after = compare(pivot.p, candidate);
        if (after != 0) {
            do {
                last = last - 1;
                candidate = *last;
                after = compare(pivot.p, candidate);
            } while (after != 0);
        }
        if (ppFirst < last) {
            FUN_010216a0(ppFirst, last);
            ppFirst = ppFirst + 1;
            continue;
        }
        break;
    }
    if (pivot.p != 0) {
        pivot.p->Release();
    }
    return ppFirst;
}

// eastl::partial_sort over counted references, the same template as 0x00e25df0 for this object type.
static inline void SortHeap(HeapRef* pFirst, HeapRef* pLast, HeapCompare compare)
{
    for (; (pLast - pFirst) > 1; --pLast)
        PopHeap(pFirst, pLast, compare);
}
// @ 0x01021ed0
__declspec(noinline) void __cdecl PartialSort(HeapRef* pFirst, HeapRef* pMiddle, HeapRef* pLast, HeapCompare compare)
{
    MakeHeap(pFirst, pMiddle, compare);
    for (HeapRef* p = pMiddle; p < pLast; ++p) {
        if (compare(*p, *pFirst)) {
            HeapRef temp(*p);
            *p = *pFirst;
            AdjustHeap(pFirst, 0, (int)(pMiddle - pFirst), 0, temp, compare);
        }
    }
    SortHeap(pFirst, pMiddle, compare);
}

// @ 0x01021fd0
void QuickSortPlanets(void** ppFirst, void** ppLast, int32_t nDepth, cPointerCompare pCompare)
{
    for (;;) {
        if (ppLast - ppFirst <= 0x1c)
            break;
        if (nDepth <= 0)
            break;
        void** ppSplit = PartitionPlanets(ppFirst, ppLast,
            *(PlanetRef*)SelectMedianPlanet(ppFirst, ppFirst + (ppLast - ppFirst) / 2,
                                          ppLast - 1, pCompare), pCompare);
        QuickSortPlanets(ppSplit, ppLast, --nDepth, pCompare);
        ppLast = ppSplit;
    }
    if (nDepth == 0)
        PartialSort((HeapRef*)ppFirst, (HeapRef*)ppLast, (HeapRef*)ppLast, (HeapCompare)pCompare);
}

// @ 0x010220e0
void cSPBackgroundSimManager::Read(SP::cIObjectDatabaseIStream& stream)
{
    ((cSpatialVec*)&mPlanets)->erase((cGameObject**)mPlanets.mpBegin, (cGameObject**)mPlanets.mpEnd);
    if (mpRequest != nullptr) {
        cRefCounted* pRequest = mpRequest;
        mpRequest = nullptr;
        pRequest->Release();
    }
    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)gLivingUniverseSerializerList, 0x1a80d26);
    serializer.Serialize(stream);
}

struct il2c_vc0_s01022150 {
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
struct il2c_vc1_s01022150 {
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
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00bb59b0_s01022150 { void FUN_00bb59b0(unsigned int, unsigned int); };
// @ 0x01022150
void cSPBackgroundSimManager::ActivatePlanet(void* pPlanetKey)
{
    int v_l4 = 0;
    ((n00bb59b0::cStarManager*)((C_00bb59b0_s01022150*)((int)SP::StarManager())))->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0 *)pPlanetKey, (n00bb59b0::cPlanet **)((unsigned int)&v_l4));
    int t1012 = *(int*)((char*)this + 36);
    int t1013 = *(int*)((char*)this + 32);
    int t1014 = (int)this + 32;
    do {
        for (; t1013 != t1012; t1013 = (int)(t1013 + 4)) {
            if (*(int*)t1013 == v_l4) {
                break;
            }
        }
        if (t1013 != *(int*)((char*)this + 36)) {
            break;
        }
        int t1016 = *(int*)((char*)t1014 + 4);
        if ((unsigned int)t1016 < (unsigned int)*(int*)((char*)t1014 + 8)) {
            *(int*)((char*)t1014 + 4) = (t1016 + 4);
            if (t1016 != 0) {
                *(int*)t1016 = v_l4;
                if (v_l4 != 0) {
                    ((il2c_vc0_s01022150*)v_l4)->s47();
                }
            }
        } else {
            ((V_00bab900*)t1014)->f((IP_00bab900 *)t1016, *(IP_00bab900 const*)((unsigned int)&v_l4));
        }
    } while (0);
    *(unsigned char*)((char*)*(int*)((char*)(int)SP::AppModeSpace() + 392) + 72) = 0;
    if (v_l4 != 0) {
        ((il2c_vc1_s01022150*)v_l4)->s48();
    }
}

// ---- the callees of InitBackgroundSimulator that no canonical header declares
struct PAggC_s00a1_6a90 { void SetMethod(int); };                 // 0x00a16a90, sets the star's empire
struct ObjAE { void FUN_007eaef0(); };                            // 0x007eaef0
namespace n00bb5d80 { struct cStarRecord; struct cStarManager { void FUN_00bb6700(cStarRecord* rec, int arg2); }; }  // 0x00bb6700
extern "C" int __fastcall FUN_00bb1340(char* self, int edx_unused, int a4);  // 0x00bb1340
struct S_004df400 { void* f(); };                                 // 0x004df400
struct MC_s00bb_9b90 { void f_00bb9b90(const V3_&); };            // 0x00bb9b90
struct ThiscallStub { void* FUN_00ac10a0(void* id); };            // 0x00ac10a0
namespace ba5650 { struct PlanetObj { unsigned int AllocID(char); }; }  // 0x00ba6630
namespace SP { extern "C" void* OnlineSystem() throw(...); }        // 0x0067de90
namespace SP { cGameNounManager* NounManager(); }                 // 0x00b3d300
namespace SP { void* __cdecl AnimalSpeciesManager(); }            // 0x00b3d450
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
enum { kBackgroundScenarioMode = 0x1654c10 };
struct SimPlanet { void Func70860(); };                           // 0x00c70860

// The simulator the background manager owns: its reference count lives in the interface at +0x08.
struct IBackgroundSimulatorRef {
    virtual void v00();
    virtual void v04();
    virtual void AddRef();                                         // +0x08
    virtual void Release();                                        // +0x0c
};
struct BackgroundSimulator {
    virtual void v00();
    virtual void Start();                                          // +0x04
    int mPad04;
    IBackgroundSimulatorRef mRef;                                  // +0x08
    void AddRef() { mRef.AddRef(); }
    void Release() { mRef.Release(); }
};
struct SimPlanetList : cPlanetList {
    void clear() { ((cSpatialVec*)this)->erase((cGameObject**)mpBegin, (cGameObject**)mpEnd); }
};
struct BackgroundSimState {
    int                                   mnElapsedTime;           // +0x00
    EA::AutoRefCount<cPlanetRefObj>       mActivePlanet;           // +0x04
    EA::AutoRefCount<cRefCounted>         mActiveStar;             // +0x08
    EA::AutoRefCount<BackgroundSimulator> mSimulator;              // +0x0c
    int                                   mnState;                 // +0x10
    int                                   mnUnused14;              // +0x14
    int                                   mnEmpireID;              // +0x18
    cRefCounted*                          mpRequest;               // +0x1c
    SimPlanetList                         mPlanets;                // +0x20
};
static inline BackgroundSimState* SimState() { return (BackgroundSimState*)g_pBackgroundSim; }
// 0x00bb1340 takes `this` in ecx and one stack argument; its owner declares it as a __fastcall with an unused edx
struct IStarEmpireOwner { void* EmpireOf(void* pStar); };
static __forceinline void* EmpireOfStar(void* pStar)
{
    union { int (__fastcall* mpFunction)(char*, int, int); void* (IStarEmpireOwner::*mpMethod)(void*); } call;
    call.mpFunction = &FUN_00bb1340;
    return (((IStarEmpireOwner*)SP::StarManager())->*call.mpMethod)(pStar);
}

// @ 0x010221f0
void InitBackgroundSimulator(void* pStar)
{
    void* pMemory = operator new[](0x100, "Simulator", 0, 0, 0, 0);
    SimState()->mSimulator = pMemory ? (BackgroundSimulator*)FUN_00d05010((cSPUILayoutManager_s00d04750*)pMemory) : 0;
    SimState()->mSimulator->Start();

    if (!g_bBackgroundSimActive) {
        SimState()->mActiveStar = 0;
        SimState()->mnElapsedTime = 1000;
    }

    ((PAggC_s00a1_6a90*)pStar)->SetMethod(((ba5650::PlanetObj*)SP::StarManager())->AllocID(1));
    SimState()->mActivePlanet = 0;
    SimState()->mPlanets.clear();
    ((ObjAE*)SP::OnlineSystem())->FUN_007eaef0();

    EA::AutoRefCount<cPlanetRefObj> planet;
    ((n00bb5d80::cStarManager*)SP::StarManager())->FUN_00bb6700((n00bb5d80::cStarRecord*)pStar, (int)&planet);
    void* pEmpire = EmpireOfStar(pStar);
    SimState()->mnEmpireID = *(int*)((char*)pEmpire + 0x84);
    ((cEmpire_s00c3_49e0*)pEmpire)->AddPlanet((Obj_s00c3_49e0*)((PlanetWithRecord*)planet.mpObject)->mpRecord);
    ((cEmpire*)pEmpire)->SetHomePlanet((cRewardTierOwner*)((PlanetWithRecord*)planet.mpObject)->mpRecord);
    SimState()->mActivePlanet = planet;
    ((StarMgr*)SP::StarManager())->FUN_00bb3750((n00bb3750::GameObj*)pStar, (n00bb3750::cStarRecord**)SimState()->mActiveStar.AsPPTypeParam());

    if (SP::GetCurrentGameMode() != SP::kCellMode && SP::GetCurrentGameMode() != kBackgroundScenarioMode) {
        ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c79fa0((cPlayerInner*)pStar);
        ((MC_s00bb_9b90*)pStar)->f_00bb9b90(*(const V3_*)((S_004df400*)SP::GetSpeciesManagerInstance())->f());
        SP::cStarRecord* const star = (SP::cStarRecord*)pStar;
        if (!star->GetCitizenSpecies())
            ((MC_s00bb_9b90*)pStar)->f_00bb9b90(*(const V3_*)((char*)((ThiscallStub*)SP::AnimalSpeciesManager())->FUN_00ac10a0((void*)0xfc5a17bc) + 0x504));
        ((SP::cEmpire_s00c3_2980*)pEmpire)->SetSpecies((void*)star->GetCitizenSpecies());
        ((SimPlanet*)planet.mpObject)->Func70860();
        if (SP::cSPEditorSpeciesManager* pManager = SP::GetSpeciesManagerInstance())
            ((SP::cSPEditorSpeciesManager_s004d_f2d0*)pManager)->SetAvatarSpecies(*(const EA::ResourceMan::Key*)((S_004df400*)SP::GetSpeciesManagerInstance())->f());
    }
}

struct il2c_vc0_s01022460 {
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
struct il2c_vc1_s01022460 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s01022460 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s01022460 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4_s01022460 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" unsigned char g_016dda88[];
extern "C" unsigned char g_016dda89[];
extern "C" unsigned char g_016dda8c[];
// @ 0x01022460
int ShutdownBackgroundSimulator()
{
    int t1000;
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1016;
    int t1017;
    int t1023;
    int t1026;
    int t1024;
    int t1025;
    int t1030;
    int t1031;
    int t1032;
    int t1038;
    int t14;
    t1000 = (int)((int)(*(int*)g_016dda8c));
    t1002 = (int)((int)0);
    *(unsigned char*)g_016dda88 = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)g_016dda89 = (unsigned char)((unsigned char)(t1002));
    t1003 = (int)(*(int*)((char*)(t1000) + 4));
    if (t1003 != t1002) {
        int r1003 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 4) = (int)(t1002);
        if (r1003 != 0) {
            ((il2c_vc0_s01022460*)(r1003))->s48();
        }
    }
    t1009 = (int)((int)(*(int*)g_016dda8c));
    t1010 = (int)(*(int*)((char*)(t1009) + 8));
    if (t1010 != t1002) {
        int r1010 = (int)(*(int*)((char*)(t1009) + 8));
        *(int*)((char*)(t1009) + 8) = (int)(t1002);
        if (r1010 != 0) {
            ((il2c_vc1_s01022460*)(r1010))->s1();
        }
    }
    t1016 = (int)((int)(*(int*)g_016dda8c));
    t1017 = (int)(*(int*)((char*)(t1016) + 28));
    if (t1017 != t1002) {
        int r1017 = (int)(*(int*)((char*)(t1016) + 28));
        *(int*)((char*)(t1016) + 28) = (int)(t1002);
        if (r1017 != 0) {
            ((il2c_vc2_s01022460*)(r1017))->s1();
        }
    }
    t1023 = (int)((int)(*(int*)g_016dda8c));
    t1026 = (int)(t1023 + (int)32);
    t1024 = (int)(*(int*)((char*)(t1026) + 4));
    t1025 = (int)(*(int*)((char*)(t1026)));
    ((cSpatialVec*)t1026)->erase((cGameObject**)t1025, (cGameObject**)t1024);
    t1030 = (int)((int)(*(int*)g_016dda8c));
    *(int*)((char*)(t1030) + 24) = (int)((int)(-1));
    t1031 = (int)((int)(*(int*)g_016dda8c));
    t1032 = (int)(*(int*)((char*)(t1031) + 12));
    if (t1032 != t1002) {
        ((il2c_vc3_s01022460*)(t1032))->s2();
        t1038 = (int)((int)(*(int*)g_016dda8c));
        t1030 = (int)(*(int*)((char*)(t1038) + 12));
        if (t1030 != t1002) {
            *(int*)((char*)(t1038) + 12) = (int)(t1002);
            t14 = (int)((il2c_vc4_s01022460*)((t1030 + (int)(8))))->s3();
            return (int)(t14);
        }
    }

    return (int)(t1030);
}

// @ 0x01022510
extern "C" void SortPlanetsByDistance(cPlanetRange* pRange) throw(...)
{
    SwapPlanetsByDistance(pRange->mpBegin, pRange->mpEnd, ComparePlanetsByDistance);
}

// @ 0x01022530
void SortPlanetsByRadius(cPlanetRange* pRange)
{
    SwapPlanetsByRadius(pRange->mpBegin, pRange->mpEnd, (cPointerCompare)ComparePlanetsByRadius);
}

// @ 0x01022550
void StopBackgroundSim()
{
    cSPBackgroundSimManager* pManager = g_pBackgroundSim;
    if (pManager->mnTimeRemaining != -1) {
        ShutdownBackgroundSimulator();
        pManager = g_pBackgroundSim;
    }
    if (pManager != nullptr) {
        ((BgSimMgr*)pManager)->DeletingDtor(1);
        g_pBackgroundSim = nullptr;
    }
}

// @ 0x01022580
void StartBackgroundSim()
{
    if (g_bBackgroundSimStarted)
        return;

    cSPBackgroundSimManager* pManager = g_pBackgroundSim;
    g_bBackgroundSimStarted = 1;
    if (pManager->mpStar == nullptr)
        InitBackgroundSimulator(((cStarManager*)SP::StarManager())->GetActiveStar());
    if (g_pBackgroundSim->mnState != 0)
        g_pBackgroundSim->mnState = 0;
}

// @ 0x013a1150
void PropTableInit_1150()
{
    PropDesc d;
    d.name = "mMillisecondsSinceLastUpdate"; d.hash = 0x366df4cu;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseLong;
    d.f30 = (void*)&FormatUInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlInt32;
    d.offset = 0u;
    gLivingUniverseSerializerList[0] = d;

    d.name = "mActivePlanet"; d.hash = 0x338a74au;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_00c3b930;
    d.f28 = (void*)&FUN_00bdd350; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f550;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 4u;
    gLivingUniverseSerializerList[1] = d;

    d.name = "mpActiveStar"; d.hash = 0x3598939u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_010213f0;
    d.f28 = (void*)&FUN_00bca960; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f550;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 8u;
    gLivingUniverseSerializerList[2] = d;

    d.name = "mCurrentContext"; d.hash = 0x366e013u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseLong;
    d.f30 = (void*)&FormatUInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlInt32;
    d.offset = 0x10u;
    gLivingUniverseSerializerList[3] = d;

    d.name = "mRotationRateFactor"; d.hash = 0x366e045u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&FUN_00ac88f0; d.f2c = (void*)&ParseFloat;
    d.f30 = (void*)&FormatFloat; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlFloat;
    d.offset = 0x14u;
    gLivingUniverseSerializerList[4] = d;

    d.name = "mPlayerEmpire"; d.hash = 0x366e0c2u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseULong;
    d.f30 = (void*)&FormatInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlUint32;
    d.offset = 0x18u;
    gLivingUniverseSerializerList[5] = d;

    d.name = "mTribeCivRelationships"; d.hash = 0x6494431u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_01021b70;
    d.f28 = (void*)&Simulator::WriteObjectId_lookup; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&WriteSingleItem;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0xcu;
    gLivingUniverseSerializerList[6] = d;

    d.name = "mPlayerColonies"; d.hash = 0x4f3cd9bu;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_00c86560;
    d.f28 = (void*)&WriteSTLSequenceT_00c43790; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f860;
    d.f38 = (void*)&FUN_00c6c390;
    d.offset = 0x20u;
    gLivingUniverseSerializerList[7] = d;
}

// globals this file uses, with the values the game starts with
PropDesc gLivingUniverseSerializerList[8];  // 0x015b70d0

// Globals this file owns
u32 DAT_016ddb10;   // 0x016ddb10

// Globals this file owns
float DAT_016dda90;   // 0x016dda90
float DAT_016dda94;   // 0x016dda94
float DAT_016dda98;   // 0x016dda98
