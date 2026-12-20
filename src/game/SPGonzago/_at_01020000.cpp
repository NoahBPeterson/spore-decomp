// src/game/SPGonzago/_at_01020000.cpp -- migrated from slice(s) s0102f0d0, s0102be20, s01021e50 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01020000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cVarListSerializer.h"
using SP::cVarListSerializer;
#include "SP/cStar.h"
using SP::cStar;
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "SP/GameMode.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSPSimulatorSpaceGame;
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
struct cSPPlayerInventory;
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
struct cSolarSystem_s00c8_5a30 {  // defined in SPGonzago/SPSolarSystem.cpp
    void UpdateBodies(float);  // 0x00c86390
};
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; }
extern "C" void ApplyFilterConstraints(void*, char) throw(...);  // 0x0102c7f0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
using SP::cPropertyList;
float __cdecl FUN_00c70e20(void* planet, int mode);  // 0x00c70e20

extern char g_014996a8[];                       // 0x14996a8 vtable
extern char g_014996a4[];                       // 0x14996a4 vtable
extern char g_013eb394[];                       // 0x13eb394 vtable
extern char g_013ef094[];                       // 0x13ef094 vtable
// Message IDs the slot pool listens for (passed with count 1 when it registers as a message handler).
extern const uint32_t kSlotPoolMessageIds[1] = { 0x0695e243 };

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
class cPlanetList {
public:
    void Erase(void** ppFirst, void** ppLast);

    void** mpBegin;                             // 0x000
    void** mpEnd;                               // 0x004
    void** mpCapacity;                          // 0x008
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
extern cSPBackgroundSimManager* g_pBackgroundSim;        // 0x16dda8c
class cSolarSystem {
public:
    void Tick(int32_t nDelta);
    cDispatchObject* GetPlanet(int32_t nIndex);
};
class cSimPlanetLowLOD {
public:
    void UpdateTerraforming(int32_t nDelta);
    void Tick(int32_t nDelta);
};
void SimulateBackgroundTick(void* pStar, int32_t nDelta);
float g_fBackgroundTickScale = 0.001f;                      // 0x13f9428
// ---- items of slice s01021e50 end

// ---- items of slice s0102be20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
extern "C" void* ObjectTemplateDB_0067cb40() throw(...);
void ConstraintInit(void* pOut, uint32_t nA, int nB, uint32_t nC);
void FilterApply(void* pOut, uint32_t nCount);
void FilterEvaluate(void* pA, void* pB);
void MatchApply(void* pOut, uint32_t nCount);
void MatchEvaluate(void* pA, void* pB);
char BigCatQuery(void* pA, void* pB);
// ---- items of slice s0102be20 end

// ---- items of slice s0102f0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_0;        // 0x01485378
int g_ProtoKeys[7] = { -1712771323, 1312782199, 1203833171, 1925484929, 546349339, -1139785242, -1051290150 };                         // 0x015b7600
typedef unsigned int uint;
struct GetsProperty {
virtual void q0();
virtual void q1();
virtual void q2();
virtual void q3();
virtual void q4();
virtual void q5();
virtual void q6();
virtual void q7();
    virtual void q8();
    virtual bool GetProperty(uint id, void** out);       // +0x24
};
struct cEmpire;
struct InvMeter {
    char  pad[0x7f4];
    float mfCurrent;                        // +0x7f4
    float mfMax;                            // +0x7f8
};
void*     GetUFOSimulator();                // 0x00ffbe50
int       GetPlayerEmpire2Int(cEmpire* e);  // 0x00c30cb0
struct RelationshipManager {
    bool CanContact(cEmpire* other);                        // 0x00c31bc0
};
struct cStarRecordVec { int* mpBegin; int* mpEnd; int* mpCapacity; };
struct cEmpire {
    char pad[0x84];
    cStarRecordVec mStars;                  // +0x84
    int GetHomePlanet();                    // 0x00c31730
    bool CanContact(cEmpire* other);        // 0x00c31bc0
};
extern "C" void* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...);                    // 0x00c31730
extern "C" bool  __fastcall FUN_00c31bc0(void* self, void* dummy, void* target) throw(...);    // 0x00c31bc0
__declspec(noinline) bool cEmpire::CanContact(cEmpire* other) { return FUN_00c31bc0(this, 0, other); }  // 0x00c31bc0
int  GetActivePlanetRecord();               // 0x010212a0
struct Triple { uint a, b, c; };                        // 12-byte value, the cached "layout"
struct VtableProto {
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
virtual void p2c();
virtual void p30();
virtual void p34();
virtual void p38();
virtual void p3c();
virtual void p40();
virtual void p44();
virtual void p48();
virtual void p4c();
virtual void p50();
virtual void p54();
virtual void p58(void* v, int z);
};
struct VtableCfg {
virtual void c00();
virtual void c04();
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
    virtual bool c1c(void* v, int z);           // +0x1c
virtual void c20();
virtual void c24();
virtual void c28();
virtual void c2c();
virtual void c30();
virtual void c34();
virtual void c38();
    virtual bool c3c(void* v);                  // +0x3c
virtual void c40();
virtual void c44();
virtual void c48();
    virtual void c4c(void* v, void* tag);       // +0x4c
};
struct VtableCfg2 {
virtual void d00();
virtual void d04();
virtual void d08();
virtual void d0c();
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
virtual void d28();
virtual void d2c();
virtual void d30();
virtual void d34();
virtual void d38();
virtual void d3c();
    virtual void d40(uint id);
};
struct VtableMsg {
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24(void* handler, uint id);
};
struct KeyNode {
    KeyNode* mpRight;
    KeyNode* mpLeft;
    KeyNode* mpParent;
    uint     mColor;
    uint     mKey;
    Triple   mValue;
};
struct KeyMap {
    uint     mCompare;                       // +0x00
    KeyNode* mpAnchorRight;                  // +0x04
    KeyNode* mpAnchorLeft;                   // +0x08
    KeyNode* mpRoot;                         // +0x0c
    uint     mColor;                         // +0x10
    uint     mnSize;                         // +0x14
    KeyMap();                                // 0x00bf2c60
    void DoNukeSubtree(KeyNode* n);          // 0x009a9600
    Triple* Get(uint key);                   // 0x00bf9700  find-or-insert, returns &value
    void    Set(uint key, const Triple& v);  // 0x00bf4a60
};
void*          ConfigManager();                        // 0x00401010
struct cAppPropertyList {
};
extern cAppPropertyList* gAppProperties;               // 0x015fd918
struct Vec3_s00bf_4170 { float mX, mY, mZ; };                                  // from _at_00bf0000.cpp
void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue);  // 0x00bf4a60
struct cSPSpaceEconomyTuning {
    char pad0[8];
    cPropertyList* mPropList;                             // +8
    int   GetTradeCaptureOfferPrice(int index);           // 0x0102fa30
    int   GetHomeWorldBuildingMultiplier();               // 0x0102fb70
    int   GetEnergyRechargeDelayMS();                     // 0x0102fbf0
    float GetEnergyRechargePerMS();                       // 0x0102fc60
    int   GetTradeCaptureCostForPlanet(int index);        // 0x01030000
    int   CalcAttackRequestCost(float place);             // 0x01030650
    int   GetPeaceOfferPrice(int index, cEmpire* e);      // 0x01030930
    int   GetPeaceBadOfferDelta(cEmpire* e);              // 0x010309c0
    int   GetPeaceVeryBadOfferDelta(cEmpire* e);          // 0x01030a30
    int   GetPeaceGoodOfferDelta(cEmpire* e);             // 0x01030aa0
    float f0102f8c0(int index);                           // 0x0102f8c0
    int   f0102f8d0(cEmpire* e, float* out);              // 0x0102f8d0
};
// ---- items of slice s0102f0d0 end

// @ 0x01021140
bool __cdecl FUN_01021140(void* a, void* b)
{
    float va = FUN_00c70e20(a, 2);
    float vb = FUN_00c70e20(b, 2);
    return vb > va;
}

// @ 0x010225d0
void SimulateBackground(void* pStar, int32_t nDelta)
{
    if (pStar != nullptr && ((cDispatchObject*)pStar)->CallInt(0x00) != 0) {
        void* pPlanet = ((cDispatchObject*)pStar)->Call(0x00);
        ((cSimPlanetLowLOD*)pPlanet)->UpdateTerraforming(nDelta);
    }

    cSPBackgroundSimManager* pManager = g_pBackgroundSim;
    pManager->mnElapsedTime += nDelta;
    if (pManager->mnElapsedTime < 0x3e8)
        return;

    while (pManager->mnElapsedTime >= 0x3e8) {
        pManager->mnElapsedTime -= 0x3e8;
        cSolarSystem* pSystem = (cSolarSystem*)pManager->mpStar->Call(0x00);
        if (pSystem == nullptr)
            continue;
        int32_t nPlanets = (int32_t)(pSystem->GetPlanet(0) != nullptr);
        for (int32_t i = 0; i < nPlanets; ++i) {
            void* pPlanet = pSystem->GetPlanet(i);
            if (((cDispatchObject*)pPlanet)->CallInt(0x00) == 0)
                continue;
            void* pLowLOD = ((cDispatchObject*)pPlanet)->Call(0x00);
            ((cSimPlanetLowLOD*)pLowLOD)->Tick(0x3e8);
        }
    }

    if (pStar != nullptr)
        SimulateBackgroundTick(pStar, nDelta);
}

// @ 0x01022920
void AdvanceBackgroundSim(int32_t nDelta)
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        cSPBackgroundSimManager* pManager = g_pBackgroundSim;
        SimulateBackground(pManager->mpSimulator, nDelta);
    }

    int32_t nState = (g_pBackgroundSim)->mnState;
    if (nState != 0) {
        if (nState != 1)
            return;
    }

    cStar* pStar = (cStar*)(g_pBackgroundSim)->mpStar;
    if (pStar == nullptr)
        return;
    cSolarSystem* pSystem = (cSolarSystem*)pStar->GetSolarSystem();
    if (pSystem == nullptr)
        return;

    float fCharge = (float)(uint32_t)nDelta * g_fBackgroundTickScale;
    ((cSolarSystem_s00c8_5a30*)pSystem)->UpdateBodies(fCharge);
}

// @ 0x0102c7f0
extern "C" void ApplyFilterConstraints(void* pUnused, char bSecond) throw(...)
{
    (void)pUnused;
    Vec3 filter;
    filter.mX = 0.0f;
    filter.mY = 0.0f;
    filter.mZ = 0.0f;

    void* pDatabase = ObjectTemplateDB_0067cb40();
    (void)pDatabase;
    uint8_t constraint[0x30];
    ConstraintInit(constraint, 0x2dd90af, 0, 0x476a98c7);

    if (bSecond != 0) {
        ConstraintInit(constraint, 0x3cc89b1, 0, 0x913b23be);
    }

    FilterApply(&filter, 1);
    if ((void*)0 != (void*)0)
        FilterEvaluate(nullptr, nullptr);
    if (BigCatQuery(nullptr, nullptr) != 0)
        (void)0;
    MatchApply(&filter, 1);
    MatchEvaluate(&filter, nullptr);
}

class cPoolRefCount_s0102_f0d0 {                 // subobject at +0x004
public:
    cPoolRefCount_s0102_f0d0() : mpVtbl(g_013ef094), mRefs(0) {}

    void*   mpVtbl;                                 // +0x000
    int32_t mRefs;                                  // +0x004
};

class cSlotPool_s0102_f0d0 {
public:
    cSlotPool_s0102_f0d0();                         // 0x0102f710
    bool Take(Triple* out);                         // 0x0102f660
    void Reset();                                   // 0x0102f220
    bool f0102f0d0(int* pUnused, int* record);      // 0x0102f0d0
    void f0102f340();                               // 0x0102f340
    void f0102f4a0();                               // 0x0102f4a0
    bool f0102f5a0(int arg);                        // 0x0102f5a0

    void*   mpVtbl;                                 // +0x000
    cPoolRefCount_s0102_f0d0 mRef;                  // +0x004
    int32_t mHandler;                               // +0x00c
    int32_t mHandlerArgs[4];                        // +0x010
    int32_t mSlotMask;                              // +0x020
    Triple  mEntries[0x15];                         // +0x024
    int32_t mTaken5[3];                             // +0x120
    Triple  mSlots[3];                              // +0x12c
    int32_t mTaken[3];                              // +0x150
    int32_t mCacheMask;                             // +0x15c
    int32_t mNext5;                                 // +0x160
    int32_t mNext;                                  // +0x164
};

// @ 0x0102f0d0
bool cSlotPool_s0102_f0d0::f0102f0d0(int* pUnused, int* record)
{
    (void)pUnused;
    int keyA = record[2];
    int keyC = record[4];
    int keyB = record[6];

    if (keyB == (int)0x476a98c7) {
        for (int i = 0; i < 3; ++i) {
            if (((uint)mCacheMask & (1u << i)) && (int)mSlots[i].a == keyA && (int)mSlots[i].b == keyB &&
                (int)mSlots[i].c == keyC)
                mTaken[i] = 0;
        }
        return true;
    }

    for (int slot = 0; slot < 3; ++slot) {
        if ((uint)mSlotMask & (1u << slot)) {
            uint b = 1;
            for (int idx = 0; idx < 7; ++idx) {
                if (b & (uint)mTaken5[slot]) {
                    Triple* e = &mEntries[slot * 7 + idx];
                    if ((int)e->a == keyA && (int)e->b == keyB && (int)e->c == keyC)
                        mTaken5[slot] = ~(int)b & mTaken5[slot];
                }
                b = (b << 1) | (b >> 31);
            }
        }
    }
    return true;
}

// @ 0x0102f340
void cSlotPool_s0102_f0d0::f0102f340()
{
    bool desc = ((SP::cDirectPropertyList*)gAppProperties)->BoolProp(0x60476f2);
    KeyMap set;
    uint want = ((uint)mSlotMask + 1) & ~(uint)mSlotMask & 7;
    if (want != 0) {
        union { float f; uint u; } cv;
        cv.f = (float)want;
        uint idx = (cv.u >> 23) - 0x7f;               // exponent of the single set bit
        mTaken5[idx] = 0;
        Triple* e = &mEntries[idx * 7];
        uint bit = 1;
        for (int i = 0; i < 0x1c; i += 4) {
            Triple* t = set.Get(g_ProtoKeys[i / 4]);
            e->a = t->a; e->b = t->b; e->c = t->c;
            if (!((VtableCfg*)ConfigManager())->c1c(e, 0)) {
                mTaken5[idx] |= (int)bit;
                if (desc && !((VtableCfg*)ConfigManager())->c3c(e)) {
                    struct { uint id; unsigned short a, b; } tag;
                    tag.id = 0x12375893;
                    tag.a = 0;
                    tag.b = 7;
                    ((VtableCfg*)ConfigManager())->c4c(e, &tag);
                }
            }
            ++e;
            bit = (bit << 1) | (bit >> 31);
        }
        mSlotMask |= (int)want;
    }
    KeyNode* n = set.mpRoot;
    while (n) {
        set.DoNukeSubtree(n->mpRight);
        KeyNode* next = n->mpLeft;
        operator delete[](n);
        n = next;
    }
}

// @ 0x0102f4a0
void cSlotPool_s0102_f0d0::f0102f4a0()
{
    bool desc = ((SP::cDirectPropertyList*)gAppProperties)->BoolProp(0x60476f2);
    KeyMap set;
    uint want = ((uint)mCacheMask + 1) & ~(uint)mCacheMask & 7;
    if (want != 0) {
        union { float f; uint u; } cv;
        cv.f = (float)want;
        uint idx = (cv.u >> 23) - 0x7f;               // exponent of the single set bit
        Triple* e = &mSlots[idx];
        mTaken[idx] = 0;
        ApplyFilterConstraints(e, 0);
        if (!((VtableCfg*)ConfigManager())->c1c(e, 0)) {
            mTaken[idx] = 1;
            if (desc && !((VtableCfg*)ConfigManager())->c3c(e)) {
                struct { uint id; unsigned short a, b; } tag;
                tag.id = 0x12375893;
                tag.a = 0;
                tag.b = 6;
                ((VtableCfg*)ConfigManager())->c4c(e, &tag);
            }
        }
        mCacheMask |= (int)want;
    }
    set.DoNukeSubtree(set.mpRoot);
}

// @ 0x0102f5a0
bool cSlotPool_s0102_f0d0::f0102f5a0(int arg)
{
    (void)arg;
    bool found = false;
    int slot = mNext5;
    for (int i = 0; i < 3; ++i) {
        if (mTaken5[slot] == 0) {
            found = true;
            break;
        }
        slot = (slot + 1) % 3;
    }
    Triple* e = &mEntries[slot * 7];
    for (int j = 0; j < 0x1c; j += 4) {
        SetModelTypeKey(nullptr, 0, (int*)&g_ProtoKeys[j / 4], (const Vec3_s00bf_4170*)e);
        ++e;
    }
    mSlotMask &= ~(1 << slot);
    int cur = mSlotMask;
    if (slot == mNext5)
        mNext5 = (mNext5 + 1) % 3;
    while (cur != 7) {
        f0102f340();
        cur = mSlotMask;
    }
    int curB = mCacheMask;
    while (curB != 7) {
        f0102f4a0();
        curB = mCacheMask;
    }
    return found;
}

// @ 0x0102f660
bool cSlotPool_s0102_f0d0::Take(Triple* out)
{
    bool found = false;
    int slot = mNext;
    for (int i = 0; i < 3; ++i) {
        if (mTaken[slot] == 0) {
            found = true;
            break;
        }
        slot = (slot + 1) % 3;
    }
    *out = mSlots[slot];
    int next = mNext;
    mCacheMask &= ~(1 << slot);
    if (slot == next)
        mNext = (next + 1) % 3;
    int cur = mSlotMask;
    while (cur != 7) {
        f0102f340();
        cur = mSlotMask;
    }
    int curB = mCacheMask;
    while (curB != 7) {
        f0102f4a0();
        curB = mCacheMask;
    }
    return found;
}

// @ 0x0102f220
void cSlotPool_s0102_f0d0::Reset()
{
    mpVtbl = g_014996a8;
    mRef.mpVtbl = g_014996a4;
    int slot = 0;
    Triple* cache = mSlots;
    Triple* entry = mEntries;
    while (slot < 3) {
        if ((uint)mSlotMask & (1u << slot)) {
            Triple* p = entry;
            for (int i = 7; i != 0; --i) {
                ((VtableProto*)ObjectTemplateDB_0067cb40())->p58(p, 0);
                ++p;
            }
        }
        if ((uint)mCacheMask & (1u << slot))
            ((VtableProto*)ObjectTemplateDB_0067cb40())->p58(cache, 0);
        ++cache;
        ++slot;
        entry += 7;
    }
    ((VtableCfg2*)ConfigManager())->d40(0x12375893);
    int h = mHandler;
    if (h != 0) {
        mHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mHandlerArgs[0], (unsigned int const*)mHandlerArgs[1],
                                   mHandlerArgs[2], mHandlerArgs[3]);
    }
    mRef.mpVtbl = g_013ef094;
    mpVtbl = g_013eb394;
}

// @ 0x0102f710
cSlotPool_s0102_f0d0::cSlotPool_s0102_f0d0()
{
    mpVtbl = g_014996a8;
    mRef.mpVtbl = g_014996a4;
    mHandler = 0;
    mHandlerArgs[0] = 0;
    mHandlerArgs[1] = 0;
    mHandlerArgs[2] = 0;
    mHandlerArgs[3] = 0;
    Triple* p = mEntries;
    for (int i = 0x14; i >= 0; --i) {
        p->a = 0;
        p->b = 0;
        p->c = 0;
        ++p;
    }
    for (int i = 0; i < 3; ++i) {
        mSlots[i].a = 0;
        mSlots[i].b = 0;
        mSlots[i].c = 0;
    }
    mSlotMask = 0;
    mNext5 = 0;
    mCacheMask = 0;
    mNext = 0;
    void* server = SP::MessageServer();
    mHandler = (int)server;
    mHandlerArgs[0] = (int)this;
    mHandlerArgs[1] = (int)kSlotPoolMessageIds;
    mHandlerArgs[2] = 1;
    mHandlerArgs[3] = 0;
    if (server != 0)
        ((VtableMsg*)server)->m24(this, 0x695e243);
    int cur = mSlotMask;
    while (cur != 7) {
        f0102f340();
        cur = mSlotMask;
    }
    int curB = mCacheMask;
    while (curB != 7) {
        f0102f4a0();
        curB = mCacheMask;
    }
}

// @ 0x0102f820
extern "C" int f0102f820(cEmpire* e) throw(...)
{
    cEmpire* player = (cEmpire*)SP::GetPlayerEmpire();
    if (e == player) {
        int home = (int)cEmpireGetHomePlanet(player);
        return GetActivePlanetRecord() != home ? 1 : 0;
    }
    if (e->CanContact(player))
        return 2;
    int* a = (int*)e->mStars.mpBegin;
    int* b = (int*)player->mStars.mpBegin;
    uint level = ((::RelBook*)(uint)((RelationshipManager*)SP::RelationshipManager()))->GetRelLevel((unsigned int)((cEmpire*)a), (unsigned int)((cEmpire*)b), 1);
    if (level <= 4) {
        switch (level) {
        case 0:
        case 1:  return 5;
        case 3:
        case 4:  return 3;
        }
    }
    return 4;
}

// @ 0x0102f8c0
float cSPSpaceEconomyTuning::f0102f8c0(int index)
{
    return *(float*)((char*)((int*)this)[3] + index * 4);
}

// @ 0x0102f8d0
int cSPSpaceEconomyTuning::f0102f8d0(cEmpire* e, float* out)
{
    int    count = 0;
    float* data = 0;
    float  lo = 0.0f;
    int    result;
    SP::GetPropertyAsFloatArray(mPropList, 0x5e8fcdd, &count, &data);
    if (count > 0) {
        int n = f0102f820(e);
        int hi = count - 1;
        int* sel = &n;
        if (hi <= n)
            sel = &hi;
        lo = data[*sel];
    }
    InvMeter* inv = ((InvMeter*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory());
    float budget = inv->mfMax - inv->mfCurrent;
    float scaled = budget * lo;
    int   base = (int)scaled;                       // cvttss2si + ceil correction
    if ((float)base < scaled)
        ++base;
    result = base;
    if (lo > g_0) {
        int cap = GetPlayerEmpire2Int((cEmpire*)SP::GetPlayerEmpire());
        int* sel1 = &base;
        if (base <= cap)
            sel1 = &cap;
        float div = (float)*sel1 / lo;
        float* sel2 = &div;
        if (budget <= div)
            sel2 = &budget;
        float picked = *sel2;
        float m = picked * lo;
        int   r = (int)m;
        if ((float)r < m)
            ++r;
        result = r;
    }
    if (out)
        *out = lo;
    return result;
}

extern char gSpaceEconomyTuning[];
namespace SP { extern "C" void* GetSpaceEconomyTuning() throw(...); }

// @ 0x0102f810
void* SP::GetSpaceEconomyTuning()
{
    return gSpaceEconomyTuning;
}
