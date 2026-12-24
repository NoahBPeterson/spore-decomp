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
#include "SP/PropertyHelpers.h"
#include "SP/cSPSimulatorSpaceGame.h"
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8
namespace SP { namespace Achievements { void* GetController(); } }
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
    void  FUN_00bb59b0(void* out);
    void  AutoTest(u32 id, int n);
void  FUN_00b3d2a0i(int);
void  FUN_00ad92d0();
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
    BgSimMgr* DeletingDtor(u8 flags);                     // 0x01021da0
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
namespace n00bb3750 { struct StarMgr {
    void __thiscall FindStar(int id, void** out);                          // 0x00bb3750
    void __thiscall GetOrActivatePlanet(void* record, void** out);         // 0x00bb59b0
}; } using ::n00bb3750::StarMgr;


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
int ComparePlanetsByRadius(void* pLhs, void* pRhs);         // 0x1021140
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
class cVarListSerializer {
public:
    cVarListSerializer(void* pOwner, const char* pName, int32_t nFlags);
    void Serialize(void* pData);

    uint8_t mPad000[0xa14];                     // 0x000
};
class cSPBackgroundSimManager {
public:
    void Read(cVarListSerializer* pSerializer);
    void ActivatePlanet(void* pPlanetKey);
    void Destroy(int32_t nFlags);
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
    void GetOrActivatePlanet(void* pPlanetKey, cDispatchObject** ppPlanet);
    cDispatchObject* GetActiveStar();
    void Tick(int32_t nDelta);
};
void* GetStateManager();
void* __cdecl operator_new(uint32_t nSize, const char* pName);
void FUN_00d05010(void* pObject);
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
extern PropDesc g_props_1150[8];    // 0x15b70d0  (stride 0x3c)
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
extern SP::cDataSerializerGeneric gLivingUniverseSerializerList[];  // 0x015b70d0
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

// intrusive object and pointer used by the 0x010215e0 promote-heap helper
struct HeapObj_010215e0 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac();
    virtual void sb0(); virtual void sb4(); virtual void sb8();
    virtual int AddRef(); virtual int Release(); };
struct HeapRef_010215e0 {
    HeapObj_010215e0* mpObject;
    HeapRef_010215e0(const HeapRef_010215e0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef_010215e0() { if (mpObject) mpObject->Release(); }
    operator int() const { return (int)mpObject; }
    HeapRef_010215e0& operator=(const HeapRef_010215e0& x) { return operator=(x.mpObject); }
    HeapRef_010215e0& operator=(HeapObj_010215e0* pObject) {
        if (pObject != mpObject) {
            HeapObj_010215e0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
typedef int (*HeapCmp_010215e0)(int, int);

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
void PromoteHeap(HeapRef* a, int top, int position, HeapRef value, HeapCompare compare);  // 0x010215e0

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
    SP::cVarListSerializer ser(DAT_016dda8c, gLivingUniverseSerializerList, 0x1a80d26);
    return ser.Serialize(stream);
}

// @ 0x010210e0
void FUN_010210e0(void* planet) {
    char c = (char)(intptr_t)E(planet)->FUN_00c70c00();
    if (c) {
        void* x = FUN_008414c0();
        ((void(__thiscall*)(void*))VTP(x)[0x20 / 4])(x);
        return;
    }
    void* p2 = E(planet)->FUN_00c71e70();
    ((void(__thiscall*)(void*))VTP(p2)[0x20 / 4])(p2);
}

// @ 0x01021110
int FUN_01021110(void* a, void* b) {
    float f1 = (float)(intptr_t)E(a)->FUN_00c70f90(2);
    float f2 = (float)(intptr_t)E(b)->FUN_00c70f90(2);
    return (f1 < f2) ? 1 : 0;
}

// Declarations the functions below use (from _at_01020000.cpp).
float __cdecl FUN_00c70e20(void* planet, int mode);

// ---- items of slice s0102f0d0 end

// @ 0x01021140
bool __cdecl FUN_01021140(void* a, void* b)
{
    float va = FUN_00c70e20(a, 2);
    float vb = FUN_00c70e20(b, 2);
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

// @ 0x01021420
void FUN_01021420(int* begin, int* end, int (*cmp)(int, int)) {
    if (begin == end) return;
    for (int* it = begin + 1; it != end; ++it) {
        int* v = (int*)*it;
        AddRef2(v);
        int* p = it;
        while (p != begin && cmp((int)(intptr_t)v, p[-1]) != 0) {
            RefAssign(*(int**)p, *(int**)&p[-1]);
            --p;
        }
        RefAssign(*(int**)p, v);
        Release(v);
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
void FUN_010215e0(HeapRef_010215e0* first, int topPosition, int position, HeapRef_010215e0 value, HeapCmp_010215e0 compare)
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
struct Mat3_01021740 : rw::math::fpu::Matrix33Template<float, 0> {
    // Assign comes from the real Matrix33Template<float, 0> class (0x0041cb40).
};
struct Quat_01021740 { float x, y, z, w; };
struct TransformData_01021740 {                                            // 0x38 bytes
    unsigned short flags;
    unsigned short count;
    Vec3_01021740 pos;
    float scale;
    Mat3_01021740 rot;
    void __thiscall Invert();                                              // 0x0040efa0
};
struct Transform_01021740 : TransformData_01021740 {
    Transform_01021740();                                                  // 0x00409930
};
Mat3_01021740& __cdecl Matrix3FromQuaternion_01021740(Mat3_01021740& out, const Quat_01021740& q);  // 0x0059c190
void __cdecl QuaternionFromDirections_01021740(Quat_01021740* out, const Vec3_01021740* a, const Vec3_01021740* b);  // 0x00698180
extern Vec3_01021740 g_15b7080;                                            // 0x015b7080
struct TerrainSink_01021740 {
    void __thiscall SetFromQuaternion(const Vec3_01021740* pos, const Quat_01021740* q);  // 0x00fbad70
};

typedef void* (__thiscall *VCall0_01021740)(void*);
typedef void* (__thiscall *VCall1_01021740)(void*, void*);

// @ 0x01021740
void FUN_01021740(int* param) {
    int* s = (int*)DAT_016dda8c;
    if (param != (int*)s[1] || s[4] != 0)
        return;
    TransformData_01021740 t1;
    // inline construction: default position, unit scale, identity rotation
    t1.pos.x = DAT_016dda90;
    t1.pos.y = DAT_016dda94;
    t1.pos.z = DAT_016dda98;
    t1.flags = 0;
    t1.count = 0;
    t1.scale = 1.0f;
    t1.rot.Assign(*(const Mat3_01021740*)&DAT_016ddb10);
    void** vt = *(void***)param;
    t1.pos = *(Vec3_01021740*)((VCall0_01021740)vt[0x2c / 4])(param);
    t1.flags |= 4;
    t1.count++;
    Quat_01021740* q0 = (Quat_01021740*)((VCall0_01021740)(*(void***)param)[0x30 / 4])(param);
    {
        Mat3_01021740 tmp1;
        t1.rot = Matrix3FromQuaternion_01021740(tmp1, *q0);
    }
    t1.flags |= 2;
    t1.count++;
    void* mgr = ((void*)SP::EffectsRenderer());
    ((VCall1_01021740)(*(void***)mgr)[0xdc / 4])(mgr, &t1);
    t1.Invert();
    float px = t1.pos.x, py = t1.pos.y, pz = t1.pos.z;
    float len = 1.0f / (float)sqrtf(px * px + py * py + pz * pz + g_13ec4b8);
    Vec3_01021740 n;
    n.x = px * len;
    n.y = py * len;
    n.z = pz * len;
    void* pm = SP::PlanetModel();
    void* ter = *(void**)((char*)pm + 0x24);
    if (!ter)
        return;
    ((TerrainSink_01021740*)((VCall0_01021740)(*(void***)ter)[0x10 / 4])(ter))->SetFromQuaternion(
        (const Vec3_01021740*)((VCall0_01021740)(*(void***)param)[0x2c / 4])(param),
        (const Quat_01021740*)((VCall0_01021740)(*(void***)param)[0x30 / 4])(param));
    Transform_01021740 t2;
    Quat_01021740 q;
    QuaternionFromDirections_01021740(&q, &g_15b7080, &n);
    {
        Mat3_01021740 tmp2;
        t2.rot = Matrix3FromQuaternion_01021740(tmp2, q);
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
        if (param_2->SortBanners() != param_1)
            param_2 = 0;
    }
    StarHandle star;
    ((::StarMgr*)SP::StarManager())->FindStar(param_1, &star.mpObject);
    if (ActiveStarSlot()->mpObject != star.mpObject)
        *ActiveStarSlot() = star.mpObject;
    PlanetHandle planet;
    if (param_2)
        ((::StarMgr*)SP::StarManager())->GetOrActivatePlanet(param_2, &planet.mpObject);
    if (ActivePlanetSlot()->mpObject != planet.mpObject)
        *ActivePlanetSlot() = planet.mpObject;
}

// @ 0x01021ab0
void BgSimMgr::RemovePlayerColony(void* record) {
    int* local = 0;
    E(SP::StarManager())->FUN_00bb59b0(&local);
    int** it = mBegin;
    int** end = mEnd;
    while (it != end && *it != local) ++it;
    if (it == end) { Release(local); return; }
    int* v = *it;
    int* last = end[-1];
    if (last != v) { RefAssign(*it, last); }
    mEnd = mEnd - 1;
    Release(*mEnd);
    E(SP::Achievements::GetController())->AutoTest(0xfd534550, 1);
    Release(local);
}

// @ 0x01021bb0
void FUN_01021bb0(HeapRef* a, int top, int count, int start, HeapRef value, HeapCompare compare)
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
void FUN_01021ca0(HeapRef* first, HeapRef* last, HeapCompare compare)
{
    HeapRef bottom(last[-1]);
    last[-1] = first[0];
    FUN_01021bb0(first, 0, (int)(last - first) - 1, 0, bottom, compare);
}

// @ 0x01021e00
void FUN_01021e00(HeapRef* first, HeapRef* last, HeapCompare compare)
{
    const int count = (int)(last - first);
    if (count < 2)
        return;
    int parent = ((count - 2) >> 1) + 1;
    do {
        --parent;
        FUN_01021bb0(first, parent, count, parent, first[parent], compare);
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
    E(s + 0x20)->FUN_00ad92d0();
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
struct SortRef_01021ed0 {
    HeapObject* mpObject;
    SortRef_01021ed0(const SortRef_01021ed0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~SortRef_01021ed0() { if (mpObject) mpObject->Release(); }
    SortRef_01021ed0& operator=(const SortRef_01021ed0& x) { return operator=(x.mpObject); }
    SortRef_01021ed0& operator=(HeapObject* pObject)
    {
        if (pObject != mpObject) {
            HeapObject* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator HeapObject*() const { return mpObject; }
};
typedef int (__cdecl *SortCompare_01021ed0)(HeapObject* a, HeapObject* b);
void __cdecl MakeHeap_01021ed0(SortRef_01021ed0* pFirst, SortRef_01021ed0* pLast, SortCompare_01021ed0 compare);                                         // 0x01021e00
void __cdecl AdjustHeap_01021ed0(SortRef_01021ed0* pFirst, int nTop, int nSize, int nPosition, SortRef_01021ed0 value, SortCompare_01021ed0 compare);   // 0x01021bb0
void __cdecl PopHeap_01021ed0(SortRef_01021ed0* pFirst, SortRef_01021ed0* pLast, SortCompare_01021ed0 compare);                                          // 0x01021ca0
static inline void SortHeap_01021ed0(SortRef_01021ed0* pFirst, SortRef_01021ed0* pLast, SortCompare_01021ed0 compare)
{
    for (; (pLast - pFirst) > 1; --pLast)
        PopHeap_01021ed0(pFirst, pLast, compare);
}
// @ 0x01021ed0
void __cdecl PartialSort_01021ed0(SortRef_01021ed0* pFirst, SortRef_01021ed0* pMiddle, SortRef_01021ed0* pLast, SortCompare_01021ed0 compare)
{
    MakeHeap_01021ed0(pFirst, pMiddle, compare);
    for (SortRef_01021ed0* p = pMiddle; p < pLast; ++p) {
        if (compare(*p, *pFirst)) {
            SortRef_01021ed0 temp(*p);
            *p = *pFirst;
            AdjustHeap_01021ed0(pFirst, 0, (int)(pMiddle - pFirst), 0, temp, compare);
        }
    }
    SortHeap_01021ed0(pFirst, pMiddle, compare);
}
// The quick sort below calls it through this untyped view of the same function.
void SortPlanetPartition(void** ppFirst, void** ppLast, void** ppUnused, cPointerCompare pCompare);   // 0x01021ed0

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
        SortPlanetPartition(ppFirst, ppLast, ppLast, pCompare);
}

// @ 0x010220e0
void cSPBackgroundSimManager::Read(cVarListSerializer* pSerializer)
{
    ((cSpatialVec*)&mPlanets)->erase((cGameObject**)mPlanets.mpBegin, (cGameObject**)mPlanets.mpEnd);
    if (mpRequest != nullptr) {
        cRefCounted* pRequest = mpRequest;
        mpRequest = nullptr;
        pRequest->Release();
    }
    cVarListSerializer serializer(this, "StarManager", 0x1a80d26);
    serializer.Serialize(pSerializer);
}

// @ 0x01022150
void cSPBackgroundSimManager::ActivatePlanet(void* pPlanetKey)
{
    cDispatchObject* pPlanet = nullptr;
    ((cStarManager*)SP::StarManager())->GetOrActivatePlanet(pPlanetKey, &pPlanet);

    void** ppSlot = mPlanets.mpBegin;
    while (ppSlot != mPlanets.mpEnd && *ppSlot != pPlanet)
        ++ppSlot;
    if (ppSlot == mPlanets.mpEnd) {
        if (mPlanets.mpEnd < mPlanets.mpCapacity) {
            void** ppNew = mPlanets.mpEnd;
            mPlanets.mpEnd = ppNew + 1;
            if (ppNew != nullptr)
                *ppNew = (void*)pPlanet;
        }
        else {
            ((V_00bab900*)&mPlanets)->f((IP_00bab900*)&pPlanet, *(IP_00bab900*)&pPlanet);
        }
    }
    if (pPlanet != nullptr)
        pPlanet->CallVoid(0xbc);

    cGameState* pGame = (cGameState*)GetStateManager();
    pGame->mpFlags->mbFlag = 0;
    if (pPlanet != nullptr)
        pPlanet->CallVoid(0xc0);
}

// @ 0x010221f0
void InitBackgroundSimulator(void* pStar)
{
    cDispatchObject* pSimulator = nullptr;
    void* pMemory = operator_new(0x100, "Simulator");
    if (pMemory != nullptr)
        pSimulator = (cDispatchObject*)pMemory;
    if (pMemory != nullptr)
        FUN_00d05010(pMemory);

    cSPBackgroundSimManager* pManager = g_pBackgroundSim;
    cDispatchObject* pOld = pManager->mpCommObject;
    if (pSimulator != pOld) {
        if (pSimulator != nullptr)
            ((cDispatchObject*)((uint8_t*)pSimulator + 8))->CallVoid(0x08);
        pManager->mpCommObject = pSimulator;
        if (pOld != nullptr)
            ((cDispatchObject*)((uint8_t*)pOld + 8))->CallVoid(0x0c);
    }
    pManager->mpCommObject->CallVoid(0x04);

    if (!g_bBackgroundSimActive) {
        if (pManager->mpStar != nullptr) {
            cDispatchObject* pOldStar = pManager->mpStar;
            pManager->mpStar = nullptr;
            pOldStar->CallVoid(0x04);
        }
        pManager->mnElapsedTime = 0x3e8;
    }

    void* pWorld = ((cStarManager*)SP::StarManager())->GetActiveStar();
    ((cDispatchObject*)pStar)->CallVoid(0x00);
    if (pManager->mpSimulator != nullptr) {
        cDispatchObject* pOldSim = pManager->mpSimulator;
        pManager->mpSimulator = nullptr;
        pOldSim->CallVoid(0x04);
    }
    pManager->mpStar = (cDispatchObject*)pStar;
    pManager->mnState = 1;
    ((cSpatialVec*)&pManager->mPlanets)->erase((cGameObject**)pManager->mPlanets.mpBegin, (cGameObject**)pManager->mPlanets.mpEnd);
    pManager->mnTimeRemaining = -1;
    pManager->mnUnused14 = 0;
}

// @ 0x01022460
void ShutdownBackgroundSimulator()
{
    cSPBackgroundSimManager* pManager = g_pBackgroundSim;
    g_bBackgroundSimActive = 0;
    g_bBackgroundSimStarted = 0;

    if (pManager->mpSimulator != nullptr) {
        cDispatchObject* pSimulator = pManager->mpSimulator;
        pManager->mpSimulator = nullptr;
        pSimulator->CallVoid(0xc0);
    }
    if (pManager->mpStar != nullptr) {
        cDispatchObject* pStar = pManager->mpStar;
        pManager->mpStar = nullptr;
        pStar->CallVoid(0x04);
    }
    if (pManager->mpRequest != nullptr) {
        cRefCounted* pRequest = pManager->mpRequest;
        pManager->mpRequest = nullptr;
        pRequest->Release();
    }
    ((cSpatialVec*)&pManager->mPlanets)->erase((cGameObject**)pManager->mPlanets.mpBegin, (cGameObject**)pManager->mPlanets.mpEnd);
    pManager->mnTimeRemaining = -1;

    cDispatchObject* pComm = pManager->mpCommObject;
    if (pComm != nullptr) {
        pComm->CallVoid(0x08);
        cDispatchObject* pNew = pManager->mpCommObject;
        if (pNew != nullptr) {
            pManager->mpCommObject = nullptr;
            ((cDispatchObject*)((uint8_t*)pNew + 8))->CallVoid(0x0c);
        }
    }
}

// @ 0x01022510
extern "C" void SortPlanetsByDistance(cPlanetRange* pRange) throw(...)
{
    SwapPlanetsByDistance(pRange->mpBegin, pRange->mpEnd, ComparePlanetsByDistance);
}

// @ 0x01022530
void SortPlanetsByRadius(cPlanetRange* pRange)
{
    SwapPlanetsByRadius(pRange->mpBegin, pRange->mpEnd, ComparePlanetsByRadius);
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
        pManager->Destroy(1);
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
    g_props_1150[0] = d;

    d.name = "mActivePlanet"; d.hash = 0x338a74au;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_00c3b930;
    d.f28 = (void*)&FUN_00bdd350; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f550;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 4u;
    g_props_1150[1] = d;

    d.name = "mpActiveStar"; d.hash = 0x3598939u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_010213f0;
    d.f28 = (void*)&FUN_00bca960; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f550;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 8u;
    g_props_1150[2] = d;

    d.name = "mCurrentContext"; d.hash = 0x366e013u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseLong;
    d.f30 = (void*)&FormatUInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlInt32;
    d.offset = 0x10u;
    g_props_1150[3] = d;

    d.name = "mRotationRateFactor"; d.hash = 0x366e045u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&FUN_00ac88f0; d.f2c = (void*)&ParseFloat;
    d.f30 = (void*)&FormatFloat; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlFloat;
    d.offset = 0x14u;
    g_props_1150[4] = d;

    d.name = "mPlayerEmpire"; d.hash = 0x366e0c2u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseULong;
    d.f30 = (void*)&FormatInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlUint32;
    d.offset = 0x18u;
    g_props_1150[5] = d;

    d.name = "mTribeCivRelationships"; d.hash = 0x6494431u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_01021b70;
    d.f28 = (void*)&Simulator::WriteObjectId_lookup; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&WriteSingleItem;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0xcu;
    g_props_1150[6] = d;

    d.name = "mPlayerColonies"; d.hash = 0x4f3cd9bu;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_00c86560;
    d.f28 = (void*)&WriteSTLSequenceT_00c43790; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f860;
    d.f38 = (void*)&FUN_00c6c390;
    d.offset = 0x20u;
    g_props_1150[7] = d;
}

// globals this file uses, with the values the game starts with
PropDesc g_props_1150[8];  // 0x015b70d0

// Globals this file owns
u32 DAT_016ddb10;   // 0x016ddb10

// Globals this file owns
float DAT_016dda90;   // 0x016dda90
float DAT_016dda94;   // 0x016dda94
float DAT_016dda98;   // 0x016dda98
