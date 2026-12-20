// src/game/SPGonzago/SPCivComm.cpp -- migrated from slice(s) s0135d100, s00cfeeb0, s00cfe160 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCivComm.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
extern "C" void FUN_00cd7d10();
extern "C" void FUN_00d3d420();
extern "C" char g_13ec458[];
extern "C" char g_1478bac[];
extern "C" char g_1478bbc[];

#include "game/types.h"
#include <intrin.h>
#include "SP/cCivilization.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cRelationshipManager.h"
#include "SP/cCity.h"
#include "SP/cGameData.h"
#include "SP/cPlanet.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"

// unnamed retail callees and globals (address in the comment)
float gField169d388 = 0.0f;                              // 0x0169d388
float gField169d38c = 0.0f;                              // 0x0169d38c
float gField169d390 = 0.0f;                              // 0x0169d390
#pragma warning(disable : 4100)

// The subsystem accessors are real functions now.  The code below reads the retail-layout local
// views, so bridge each real pointer to its view through a union: the compiler only moves a
// register between members, so the generated call is byte-for-byte the one retail makes.
namespace SP { class cCivilization_s00cf_e160; class cGameNounManager_s00cf_e160; class cRelationshipManager_s00cf_e160; }
struct cCivilization_s00cf_eeb0; struct cGameNounManager_s00cf_eeb0; struct cRelationshipManager_s00cf_eeb0;
struct cGameData_s00cf_eeb0; struct cCity_s00cf_eeb0;
typedef SP::cCivilization_s00cf_e160 CivE160;
typedef SP::cGameNounManager_s00cf_e160 NounMgrE160;
typedef SP::cRelationshipManager_s00cf_e160 RelMgrE160;
typedef cCivilization_s00cf_eeb0 CivEeb0;
typedef cGameNounManager_s00cf_eeb0 NounMgrEeb0;
typedef cRelationshipManager_s00cf_eeb0 RelMgrEeb0;
typedef cGameData_s00cf_eeb0 GameDataEeb0;
typedef cCity_s00cf_eeb0 CityEeb0;
union CivCommNounViewE160 { SP::cGameNounManager* real; NounMgrE160* view; };
union CivCommCivViewE160 { SP::cCivilization* real; CivE160* view; };
union CivCommRelViewE160 { SP::cRelationshipManager* real; RelMgrE160* view; };
union CivCommNounView { SP::cGameNounManager* real; NounMgrEeb0* view; };
union CivCommCivView { SP::cCivilization* real; CivEeb0* view; };
union CivCommRelView { SP::cRelationshipManager* real; RelMgrEeb0* view; };

// ---- items of slice s00cfe160 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cCivilization_s00cf_e160 {
public:
virtual void v000();
virtual void v004();
virtual void v008();
    virtual void* GetMember(uint32_t key);               // +0x0c
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
    virtual int32_t GetOwnerId();                        // +0x4c

    CivE160* GetCivilization();                    // 0x00bd9bf0
};
}
namespace SP {
struct tCivilizationList {
    CivE160** mpBegin;                             // +0x00
    CivE160** mpEnd;                               // +0x04
    CivE160** mpCapacity;                          // +0x08
};
}
namespace SP {
class cGameNounManager_s00cf_e160 {
public:
    tCivilizationList* GetCivilizationList();            // 0x00b25ca0
    __forceinline CivE160* GetPlayerCivilization() {
        CivCommNounViewE160 n; n.view = this;
        CivCommCivViewE160 c; c.real = n.real->GetPlayerCivilization();
        return c.view;
    }
};
}
namespace SP {
class cRelationshipManager_s00cf_e160 {
public:
    int32_t GetAttitude(int32_t ownerA, int32_t ownerB, int32_t mode); // 0x00d00a70
};
}
namespace SP {
__forceinline NounMgrE160* NounManager_s00cf_e160() {
    CivCommNounViewE160 v; v.real = SP::NounManager(); return v.view;
}
}
namespace SP {
__forceinline RelMgrE160* RelationshipManager_s00cf_e160() {
    CivCommRelViewE160 v; v.real = SP::RelationshipManager(); return v.view;
}
}
class cCivRefTable {
public:
    SP::cCivilization_s00cf_e160* SetField0C(SP::cCivilization_s00cf_e160* pValue);
    SP::cCivilization_s00cf_e160* SetField10(SP::cCivilization_s00cf_e160* pValue);
    SP::cCivilization_s00cf_e160* SetEntry(int32_t index, SP::cCivilization_s00cf_e160* pValue);

    uint8_t         pad000[0x0c];                        // +0x000 .. +0x00b
    SP::cCivilization_s00cf_e160*  mpField0C;                           // +0x00c
    SP::cCivilization_s00cf_e160*  mpField10;                           // +0x010
    SP::cCivilization_s00cf_e160*  mpEntries[1];                        // +0x014
};
class __declspec(novtable) cSummarizerBase {
public:
    virtual void v000();                                 // +0x00
};
class __declspec(novtable) ContentValidationSummarizer {
public:
    ContentValidationSummarizer() {
        *(void**)this = (void*)g_13ec458;
        _ReadWriteBarrier();
        mBase04 = 0;
    }
    virtual void v000();                                 // +0x00
    int32_t  mBase04;                                    // +0x04
};
class __declspec(novtable) cSummarizer : public cSummarizerBase, public ContentValidationSummarizer {
public:
    cSummarizer();

    int32_t  mField0C;                                   // +0x0c
    int32_t  mField10;                                   // +0x10
    int32_t  mField14;                                   // +0x14
    int32_t  mField18;                                   // +0x18
    float    mField1C;                                   // +0x1c
    float    mField20;                                   // +0x20
    float    mField24;                                   // +0x24
    int32_t  mField28;                                   // +0x28
};
class __declspec(novtable) cGonzagoSubsystem_s00cf_e160 {
public:
    cGonzagoSubsystem_s00cf_e160();                                 // 0x00b5b960
    virtual void v000();                                 // +0x00
};
class __declspec(novtable) cSecondBase {
public:
    virtual void v000();                                 // +0x00
    uint8_t mPayload[0x14];                              // +0x04 .. +0x17
};
class __declspec(novtable) cGonzagoChild : public cGonzagoSubsystem_s00cf_e160, public cSecondBase {
public:
    cGonzagoChild();

    int32_t mField1C;                                    // +0x1c
    int32_t mField20;                                    // +0x20
    int32_t mField24;                                    // +0x24
};
// ---- items of slice s00cfe160 end

// ---- items of slice s00cfeeb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
enum {
    kTypeCivilization = 0x901f1362,          // cCivilization::TYPE
    kTypeCity = 0xee9b2232,                  // cCity::TYPE

    kCommEventTable = 0xdbf385bf             // group of the follow-up comm events
};
struct cCivilization_s00cf_eeb0;
struct cGameData_s00cf_eeb0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Cast(uint32_t type);                      // +0x0c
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
    virtual uint32_t GetPoliticalID();                      // +0x4c
};
struct cCity_s00cf_eeb0 : cGameData_s00cf_eeb0 {
    CivEeb0* GetCivilization();                       // 0x00bd9bf0
    void* SetPlayerRelation(uint32_t empire);               // 0x00bdf9e0
    void ChangeAllegiance(uint32_t empire, int kind, int a, int b);   // 0x00be9cb0
    int FUN_00bf0f40();                                     // 0x00bf0f40
};
struct cCivProfile { char pad[0x504]; void* mProfile504; };
struct cCivilization_s00cf_eeb0 : cGameData_s00cf_eeb0 {
    uint32_t pad04[0xf];
    uint32_t mPoliticalID;                                  // +0x40
    uint32_t pad44[0x15];
    float mMoney;                                           // +0x98
    uint32_t pad9c[0xea];
    int mLastPurchasePrice;                                 // +0x444
    float mCityValue;                                       // +0x448

    void SpendMoney(float amount);                          // 0x00bef710
    void ReceiveMoney(float amount, bool bNotify);          // 0x00befd80
    void SetCityRelation(CityEeb0* city, int relation);        // 0x00bef800
    void DeclareWarOn(CityEeb0* city);                         // 0x00bf0d70
    int GetCapturedCount(int kind, bool b);                 // 0x00bf01f0
    void SetTradeRoutesActive(bool b);                      // 0x00bf04c0
    void CancelPurchase();                                  // 0x00bef5f0
    cCivProfile* GetProfile();                              // 0x00bef950
    void AcceptPeace();                                     // 0x00bf07c0
    struct CityArray { CityEeb0** mpBegin; };
    CityArray* GetCityArray();                              // 0x00bef6c0
    int GetCityCount();                                     // 0x00bf01e0
    int FUN_00bf0f40();                                     // 0x00bf0f40
    bool IsAtWarWith(CityEeb0* other, int mode);    // 0x00bf0110
};
struct cGameNounManager_s00cf_eeb0 {
    __forceinline CivEeb0* GetPlayerCivilization() {
        CivCommNounView n; n.view = this;
        CivCommCivView c; c.real = n.real->GetPlayerCivilization();
        return c.view;
    }
    uint32_t GetPlayerEmpireOrMinus1();                     // 0x00b1f9d0
    struct CityVector { CityEeb0** mpBegin; CityEeb0** mpEnd; uint32_t pad[2]; }& GetCities();   // 0x00ace2c0
    void* FUN_00b21340(int a, int b, int c, int d, int e);  // 0x00b21340
};
__forceinline NounMgrEeb0* NounManager() {
    CivCommNounView v; v.real = SP::NounManager(); return v.view;
}
struct cRelationshipManager_s00cf_eeb0 {
    __forceinline float RecordEvent(uint32_t politicalID, uint32_t causePoliticalID, SP::eRelationshipEvents eventID, float scale) {
        CivCommRelView v; v.view = this;
        return v.real->RecordEvent(politicalID, causePoliticalID, eventID, scale);
    }
    int GetAttitude(int ownerA, int ownerB, int mode);      // 0x00d00a70
};
struct cStarRecordRef { void* GetCommContext(); };          // 0x00ce6950 (returns [this+0x184])
struct cPlanet_s00cf_eeb0 { char pad[0x13c]; cStarRecordRef* mpStarRef; };   // +0x13c
cPlanet_s00cf_eeb0* GetActivePlanet();                                 // 0x01021260 cSPLivingUniverse::GetActivePlanet
struct cCommManager {
    void ShowCommEvent(cGameData_s00cf_eeb0* source, cCity_s00cf_eeb0* city, void* context, uint32_t group, uint32_t id, int flags);   // 0x00aeb760
    void CloseCommEvent();                                  // 0x00aea210
};
cCommManager* CommManager();                                // 0x00b3d4a0
struct cCivCommTuning { uint32_t pad[5]; int mAmounts[5]; }; // +0x14
extern cCivCommTuning* g_civCommTuning;                     // 0x0169d3c8
inline cCivCommTuning* CivCommTuning() { return g_civCommTuning; }
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey() : instanceID(0), typeID(0), groupID(0) {}
};
namespace SP {
CivEeb0* AsCivilization(GameDataEeb0* source);            // 0x00ae9310: source ? source->Cast(cCivilization::TYPE) : 0
}
namespace SP {
cCity_s00cf_eeb0* FindTargetCity(int kind, cGameData_s00cf_eeb0* source);          // 0x00cfee00
}
namespace SP {
int GetTributeAmount(cCivilization_s00cf_eeb0* civ, cCity_s00cf_eeb0* city);       // 0x00cfe820
}
namespace SP {
bool IsAllied(cCivilization_s00cf_eeb0* civ);                           // 0x00cfe930
}
namespace SP {
void PostCivEvent(uint32_t id, char* a, char* b, const ResourceKey& key, uint32_t pa, uint32_t pb, int amount);   // 0x00e3c7c0
}
namespace SP {
static __forceinline void ShowReply(GameDataEeb0* source, CityEeb0* city, uint32_t replyID)
{
    cStarRecordRef* pStarRef = GetActivePlanet()->mpStarRef;
    CommManager()->ShowCommEvent(source, city, pStarRef->GetCommContext(), kCommEventTable, replyID, 0);
}
}
namespace SP {
static __forceinline void RequestTargetCity(int kind, GameDataEeb0* source)
{
    CityEeb0* target = FindTargetCity(kind, source);
    if (!target) {
        CommManager()->CloseCommEvent();
        return;
    }
    CivEeb0* civ = AsCivilization(source);
    CivCommTuning()->mAmounts[0] = GetTributeAmount(civ, target);
    ShowReply(source, target, 0x2fc95198);
}
}
namespace SP {
#define ACTION(id) ((int)(id))
}
// ---- items of slice s00cfeeb0 end

// ---- items of slice s0135d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void fn_00692ca0();
extern "C" void fn_00ac8050();
extern "C" void fn_00572810();
extern "C" void fn_00572840();
extern "C" void fn_00b1fbf0();
extern "C" void fn_00c2e4e0();
extern "C" void fn_00692fb0();
extern "C" void fn_00bca960();
extern "C" void fn_00b6f550();
extern "C" void fn_0057cde0();
extern "C" void fn_00aca060();
extern "C" void fn_00ae9e00();
extern "C" void fn_00692ff0();
extern "C" void fn_00694ee0();
extern "C" void fn_00b6e3a0();
extern "C" void fn_00ac88c0();
extern "C" void fn_006930f0();
extern "C" void fn_00695010();
extern "C" void fn_00acbba0();
typedef void (__cdecl *fp)();
struct T {
    const char* name;
    unsigned hash;
    int off;
    int p3, p4, p5;
    int z0, z1;
    fp f[7];
    T() {}
    T(const char* n, unsigned h, int o, fp f0, fp f1, fp f2, fp f3,
      fp f4, fp f5, fp f6)
        : name(n), hash(h), z0(0), z1(0) {
        f[0] = f0; f[1] = f1; f[2] = f2; f[3] = f3;
        f[4] = f4; f[5] = f5; f[6] = f6;
        off = o;
    }
};
T gCommAttributes[5];  // mpSource, mpTarget, mCommFileID, mCommGroupID, mPosition
// ---- items of slice s0135d100 end

// @ 0x00cfe780
SP::cCivilization_s00cf_e160* __thiscall cCivRefTable::SetField0C(SP::cCivilization_s00cf_e160* pValue)
{
    SP::cCivilization_s00cf_e160* pOld = mpField0C;
    mpField0C = pValue;
    return pOld;
}

// @ 0x00cfe790
SP::cCivilization_s00cf_e160* __thiscall cCivRefTable::SetField10(SP::cCivilization_s00cf_e160* pValue)
{
    SP::cCivilization_s00cf_e160* pOld = mpField10;
    mpField10 = pValue;
    return pOld;
}

// @ 0x00cfe7a0
SP::cCivilization_s00cf_e160* __thiscall cCivRefTable::SetEntry(int32_t index, SP::cCivilization_s00cf_e160* pValue)
{
    SP::cCivilization_s00cf_e160* pOld = mpEntries[index];
    mpEntries[index] = pValue;
    return pOld;
}

// @ 0x00cfe820
namespace SP {
int GetTributeAmount(cCivilization_s00cf_eeb0* civ, cCity_s00cf_eeb0* city)
{
    cCivilization_s00cf_eeb0* ownerCiv = city->GetCivilization();
    int amount = (ownerCiv->GetCityCount() + 2) * 0x320;
    switch (((RelMgrEeb0*)SP::RelationshipManager())->GetAttitude(civ->GetPoliticalID(), ownerCiv->GetPoliticalID(), 1)) {
    case 0: amount += 0; break;
    case 1: amount += 0x190; break;
    case 2: amount += 0x320; break;
    case 3: amount += 0x4b0; break;
    case 4: amount += 0x640; break;
    }
    cCity_s00cf_eeb0* firstCity = civ->GetCityArray()->mpBegin[0];
    if (firstCity != 0 && !ownerCiv->IsAtWarWith(firstCity, -1))
        amount += 0x640;
    switch (civ->FUN_00bf0f40()) {
    case 0:
        switch (ownerCiv->FUN_00bf0f40()) {
        case 0: amount += 0x320; break;
        case 1: amount += 0; break;
        case 2: amount += 0x640; break;
        }
        break;
    case 1:
        switch (ownerCiv->FUN_00bf0f40()) {
        case 0: amount += 0x640; break;
        case 1: amount += 0x320; break;
        case 2: amount += 0; break;
        }
        break;
    case 2:
        switch (ownerCiv->FUN_00bf0f40()) {
        case 0: amount += 0; break;
        case 1: amount += 0x640; break;
        case 2: amount += 0x320; break;
        }
        break;
    }
    return amount;
}
}

// @ 0x00cfe930
bool __cdecl IsAllied(SP::cCivilization_s00cf_e160* pCiv)
{
    SP::tCivilizationList* pList = SP::NounManager_s00cf_e160()->GetCivilizationList();
    int32_t count = (int32_t)(pList->mpEnd - pList->mpBegin);
    for (int32_t i = 0; i < count; ++i) {
        SP::cCivilization_s00cf_e160* pOther = pList->mpBegin[i];
        if (pOther == SP::NounManager_s00cf_e160()->GetPlayerCivilization())
            continue;
        if (pOther == pCiv)
            continue;
        int32_t playerOwner = SP::NounManager_s00cf_e160()->GetPlayerCivilization()->GetOwnerId();
        int32_t otherOwner = pOther->GetOwnerId();
        SP::cRelationshipManager_s00cf_e160* pRel = SP::RelationshipManager_s00cf_e160();
        if (pRel->GetAttitude(otherOwner, playerOwner, 1) >= 4)
            return true;
    }
    return false;
}

// @ 0x00cfe9c0
void __cdecl FUN_00cfe9c0(SP::cCivilization_s00cf_e160* pObject, SP::cCivilization_s00cf_e160** ppCity, SP::cCivilization_s00cf_e160** ppOwner)
{
    SP::cCivilization_s00cf_e160* pCity = pObject ? (SP::cCivilization_s00cf_e160*)pObject->GetMember(0x901f1362) : 0;
    *ppCity = pCity;
    SP::cCivilization_s00cf_e160* pOwner = pObject ? (SP::cCivilization_s00cf_e160*)pObject->GetMember(0xee9b2232) : 0;
    *ppOwner = pOwner;
    if (!*ppCity && pOwner)
        *ppCity = pOwner->GetCivilization();
}

// @ 0x00cfea20
struct CommTextObj;
struct CommTextRoot {
    virtual void r00();
    virtual void r04();
    virtual void r08();
    virtual void r0c();
    virtual void r10();
    virtual void r14();
    virtual void r18();
    virtual void r1c();
    virtual CommTextObj* r20();                          // +0x20
};
struct CommTextObj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c(void* p);                           // +0x1c
    virtual void v20(void* p);                           // +0x20
};
CommTextRoot* FUN_0067de40();
void* g_169d3c8 = 0;
struct CommSingletonBase {
    CommSingletonBase();                                 // 0x00b32470
    virtual void v00();                                  // +0x00
    virtual void AddRef();                               // +0x04
    virtual void Release();                              // +0x08
};
struct CommSingleton : CommSingletonBase {
    uint32_t pad04[2];                                   // +0x04
    uint32_t m0c;                                        // +0x0c
    uint32_t m10;                                        // +0x10
    uint32_t m14;                                        // +0x14
    uint32_t m18;                                        // +0x18
    uint32_t m1c;                                        // +0x1c
    uint32_t m20;                                        // +0x20
    uint32_t m24;                                        // +0x24
    uint32_t m28;                                        // +0x28
    CommSingleton()
    {
        m0c = 0;
        m10 = 0;
        m28 = 0;
        m14 = 0;
        m18 = 0;
        m1c = 0;
        m20 = 0;
        m24 = 0;
    }
};
void* __cdecl CommAlloc(unsigned, const char*, int, int, int, int);
inline void* operator new(unsigned n, const char* name, int a, int b, int c, int d)
{
    return CommAlloc(n, name, a, b, c, d);
}
void __cdecl FUN_00cfea20()
{
    if (g_169d3c8 != 0)
        return;
    CommSingleton* obj = new ("Simulator/cCivTokenTranslator", 0, 0, 0, 0) CommSingleton;
    CommSingleton* old = (CommSingleton*)g_169d3c8;
    if (obj != old) {
        if (obj != 0)
            obj->AddRef();
        g_169d3c8 = obj;
        if (old != 0)
            old->Release();
    }
    FUN_0067de40()->r20()->v1c(g_169d3c8);
}

// @ 0x00cfeac0
struct CommRefObj {
    virtual void q00();
    virtual void q04();
    virtual void q08();                                  // +0x08
};
void __cdecl FUN_00cfeac0()
{
    if (g_169d3c8 == 0)
        return;
    CommTextObj* o = FUN_0067de40()->r20();
    o->v20(g_169d3c8);
    void* old = g_169d3c8;
    if (old != 0) {
        g_169d3c8 = 0;
        ((CommRefObj*)old)->q08();
    }
}

// @ 0x00cfeb40
struct CommStreamSource {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void* s8();                                 // +0x20
};
struct CommStreamObj {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void* s6();   // +0x18
};
struct CommSerializer { void* __thiscall call(void* a, void* b, void* c); };  // 0x00692f90
struct CommSerializeCall { bool __thiscall call(void* a); };                 // 0x00692900
bool __cdecl CommWriteUint32(void* a, void* b, int c, int d);                // 0x0093aa70
bool __fastcall FUN_00cfeb40(void* this_, int unused, void* p)
{
    CommStreamSource* o = (CommStreamSource*)p;
    CommStreamObj* a = (CommStreamObj*)o->s8();
    void** __restrict vt = *(void***)a;
    uint32_t tag = 0x447341f;
    void* b = ((void* (__thiscall*)(void*))vt[6])(a);
    uint8_t prop[0xa14];
    CommWriteUint32(b, &tag, 1, 0);
    ((CommSerializer*)prop)->call(this_, (void*)&gCommAttributes[0], (void*)0x1a80d26);
    return ((CommSerializeCall*)prop)->call(p);
}

// @ 0x00cfec10
__thiscall cSummarizer::cSummarizer()
{
    char* self = (char*)this;
    *(void**)self = (void*)g_1478bbc;
    *(void**)(self + 4) = (void*)g_1478bac;
    mField0C = 0;
    mField10 = 0;
    _ReadWriteBarrier();
    mField14 = -1;
    mField18 = -1;
    mField1C = gField169d388;
    mField20 = gField169d38c;
    mField24 = gField169d390;
    mField28 = 0;
}

extern "C" char g_1478c10[];   // cGonzagoChild vtable
extern "C" char g_1478c08[];   // cGonzagoChild second vtable (+4)

// @ 0x00cfecc0
__thiscall cGonzagoChild::cGonzagoChild()
{
    *(void* volatile*)this = g_1478c10;
    *(void* volatile*)((char*)this + 4) = g_1478c08;
    *(volatile int32_t*)&mField1C = 0;
    mField20 = 0;
    mField24 = 0;
}

// @ 0x00cfee00
namespace SP {
cCity_s00cf_eeb0* FindTargetCity(int kind, cGameData_s00cf_eeb0* source)
{
    struct CityPtrVector { cCity_s00cf_eeb0** mpBegin; cCity_s00cf_eeb0** mpEnd; };
    struct CityDataList { void* pad0; CityPtrVector mData; };
    int count = 0;
    cGameNounManager_s00cf_eeb0* pManager = (NounMgrEeb0*)SP::NounManager();
    CityDataList* pList = (CityDataList*)pManager->FUN_00b21340((int)FUN_00cd7d10, (int)FUN_00d3d420, (int)FUN_00acdff0, (int)FUN_00b1e500, 0x018c43e8);
    CityPtrVector* pNouns = &pList->mData;
    int n = (int)(pNouns->mpEnd - pNouns->mpBegin);
    for (int i = 0; i < n; i++) {
        cCity_s00cf_eeb0* city = pNouns->mpBegin[i];
        if (city->GetCivilization() == (cCivilization_s00cf_eeb0*)source)
            continue;
        if (city->GetCivilization() == (CivEeb0*)SP::NounManager()->GetPlayerCivilization())
            continue;
        if (kind == count)
            return city;
        count++;
    }
    return 0;
}
}

// @ 0x00cfeeb0
namespace SP {
void DoCivCommAction(const int& action, cGameData_s00cf_eeb0* source, cCity_s00cf_eeb0* city)
{
    int buyIndex = -1;

    switch (action) {
    // ------------------------------------------------ stop trading
    case ACTION(0x96508a98):
    case ACTION(0xbf3b803a):
        {
            cCivilization_s00cf_eeb0* player = ::NounManager()->GetPlayerCivilization();
            player->SetTradeRoutesActive(false);
        }
        CommManager()->CloseCommEvent();
        return;

    // ------------------------------------------------ pay the other civ to declare war on a city
    case ACTION(0x91386d6c): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        cCivilization_s00cf_eeb0* cityCiv = city->GetCivilization();
        float cost = (float)g_civCommTuning->mAmounts[0];
        if (::NounManager()->GetPlayerCivilization()->mMoney >= cost) {
            ::NounManager()->GetPlayerCivilization()->SpendMoney(cost);
            civ->ReceiveMoney(cost, true);
            civ->DeclareWarOn(city);
            SP::RelationshipManager()->RecordEvent(cityCiv->GetPoliticalID(), civ->GetPoliticalID(), SP::kREDeclaredWar, 1.0f);
            ShowReply(source, city, 0x1583d650);
            return;
        }
        CommManager()->CloseCommEvent();
        return;
    }

    // ------------------------------------------------ the other civ pays to join the alliance against a city
    case ACTION(0x9f0ff4cb): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        cCivilization_s00cf_eeb0* cityCiv = city->GetCivilization();
        civ->SpendMoney(2000.0f);
        ::NounManager()->GetPlayerCivilization()->ReceiveMoney(2000.0f, true);
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREJoinedAlliance, 1.0f);
        SP::RelationshipManager()->RecordEvent(cityCiv->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREDeclaredWar, 1.0f);
        ShowReply(source, city, 0x92c5ebbc);
        return;
    }

    case ACTION(0xa51b201d):
        RequestTargetCity(9, source);
        return;

    // ------------------------------------------------ gifts of a fixed amount
    case ACTION(0xd648ed4d):
    case ACTION(0x410c4a65):
    case ACTION(0x5ea6d3ed): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        int amount;
        if (action == ACTION(0xd648ed4d))
            amount = 4000;
        else if (action == ACTION(0x5ea6d3ed))
            amount = 2000;
        else
            amount = 1000;
        float famount = (float)amount;
        if (::NounManager()->GetPlayerCivilization()->mMoney >= famount) {
            ::NounManager()->GetPlayerCivilization()->SpendMoney(famount);
            civ->ReceiveMoney(famount, true);
            if (IsAllied(civ))
                amount /= 3;
            SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREGift, (float)(amount / 100));
            uint32_t civID = civ->mPoliticalID;
            PostCivEvent(0x9140a2e7, (char*)::NounManager()->GetPlayerCivilization()->GetProfile()->mProfile504,
                         (char*)civ->GetProfile()->mProfile504, ResourceKey(),
                         ::NounManager()->GetPlayerCivilization()->mPoliticalID, civID, amount);
        }
        ShowReply(source, city, 0xd297847d);
        return;
    }

    // ------------------------------------------------ alliance against a city: the city's civ is told
    case ACTION(0xd50a1a6d): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        cCivilization_s00cf_eeb0* cityCiv = city->GetCivilization();
        cGameNounManager_s00cf_eeb0::CityVector& cities = ::NounManager()->GetCities();
        int n = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < n; i++) {
            cCity_s00cf_eeb0* other = cities.mpBegin[i];
            if (other->GetPoliticalID() == cityCiv->GetPoliticalID())
                other->SetPlayerRelation(::NounManager()->GetPlayerEmpireOrMinus1());
        }
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREJoinedAlliance, 2.0f);
        SP::RelationshipManager()->RecordEvent(cityCiv->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREBrokeDeal, 1.0f);
        ShowReply(source, city, 0x16952a08);
        return;
    }

    case ACTION(0xcadac8a0):
        {
            cCivilization_s00cf_eeb0* civ = AsCivilization(source);
            civ->SetCityRelation(city, 1);
        }
        CommManager()->CloseCommEvent();
        return;

    // ------------------------------------------------ break an alliance (penalty 4000)
    case ACTION(0xe7977907): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        cCivilization_s00cf_eeb0* cityCiv = city->GetCivilization();
        cGameNounManager_s00cf_eeb0::CityVector& cities = ::NounManager()->GetCities();
        int n = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < n; i++) {
            cCity_s00cf_eeb0* other = cities.mpBegin[i];
            uint32_t cityCivID = cityCiv->GetPoliticalID();
            uint32_t otherID = other->GetPoliticalID();
            if (otherID == cityCivID)
                other->SetPlayerRelation(::NounManager()->GetPlayerEmpireOrMinus1());
        }
        civ->SpendMoney(4000.0f);
        ::NounManager()->GetPlayerCivilization()->ReceiveMoney(4000.0f, true);
        SP::RelationshipManager()->RecordEvent(cityCiv->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREBrokeDeal, 1.0f);
        ShowReply(source, city, 0x9c22b3ae);
        return;
    }

    case ACTION(0x1125d6a9):
        {
            cCivilization_s00cf_eeb0* civ = AsCivilization(source);
            civ->SetCityRelation(city, 2);
        }
        CommManager()->CloseCommEvent();
        return;

    case ACTION(0x0764c336): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREDemandRejected, 1.0f);
        ShowReply(source, city, 0x1c18780b);
        return;
    }

    case ACTION(0x18646f36): {
        cCity_s00cf_eeb0* target = FindTargetCity(7, source);
        if (!target) {
            CommManager()->CloseCommEvent();
            return;
        }
        cCivilization_s00cf_eeb0* civ = source ? (cCivilization_s00cf_eeb0*)source->Cast(kTypeCivilization) : 0;
        CivCommTuning()->mAmounts[0] = GetTributeAmount(civ, target);
        ShowReply(source, target, 0x2fc95198);
        return;
    }
    case ACTION(0x18646f3f): RequestTargetCity(0, source); return;
    case ACTION(0x18646f3c): RequestTargetCity(1, source); return;
    case ACTION(0x18646f3d): RequestTargetCity(2, source); return;
    case ACTION(0x18646f3a): RequestTargetCity(3, source); return;
    case ACTION(0x18646f3b): RequestTargetCity(4, source); return;
    case ACTION(0x18646f38): RequestTargetCity(5, source); return;
    case ACTION(0x18646f39): RequestTargetCity(6, source); return;
    case ACTION(0x18646f37): RequestTargetCity(8, source); return;

    // ------------------------------------------------ gift of the tuned amount
    case ACTION(0x23a2d684): {
        int amount = g_civCommTuning->mAmounts[0];
        cCivilization_s00cf_eeb0* civ = source ? (cCivilization_s00cf_eeb0*)source->Cast(kTypeCivilization) : 0;
        float famount = (float)amount;
        if (::NounManager()->GetPlayerCivilization()->mMoney >= famount) {
            ::NounManager()->GetPlayerCivilization()->SpendMoney(famount);
            civ->ReceiveMoney(famount, true);
            if (IsAllied(civ))
                amount /= 2;
            SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREGift, (float)(amount / 400));
        }
        ShowReply(source, city, 0xfd02ed1b);
        return;
    }

    // ------------------------------------------------ hand over the cities of the source civ
    case ACTION(0x3ef09234): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        cCivilization_s00cf_eeb0* player = ::NounManager()->GetPlayerCivilization();
        int c0 = player->GetCapturedCount(0, false);
        int c1 = player->GetCapturedCount(1, false);
        int c2 = player->GetCapturedCount(2, false);
        int kind = 0;
        int best = c0;
        if (c1 > c0) {
            best = c1;
            kind = 1;
        }
        if (c2 > best)
            kind = 2;
        cGameNounManager_s00cf_eeb0::CityVector& cities = ::NounManager()->GetCities();
        int n = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < n; i++) {
            cCity_s00cf_eeb0* c = cities.mpBegin[i];
            if (c->GetCivilization() == civ)
                c->ChangeAllegiance(::NounManager()->GetPlayerEmpireOrMinus1(), kind, 1, 1);
        }
        CommManager()->CloseCommEvent();
        return;
    }

    case ACTION(0x26b14441): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREInsult, 1.0f);
        ShowReply(source, city, 0xcf16a127);
        return;
    }

    case ACTION(0x24e1525d): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        cCivilization_s00cf_eeb0* cityCiv = city->GetCivilization();
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREJoinedAlliance, 5.0f);
        SP::RelationshipManager()->RecordEvent(cityCiv->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREDeclaredWar, 1.0f);
        ShowReply(source, city, 0x1c89b8da);
        return;
    }

    case ACTION(0x6ba64250): {
        CommManager()->CloseCommEvent();
        cCivilization_s00cf_eeb0* civ = source ? (cCivilization_s00cf_eeb0*)source->Cast(kTypeCivilization) : 0;
        if (!civ) {
            cCity_s00cf_eeb0* srcCity = source ? (cCity_s00cf_eeb0*)source->Cast(kTypeCity) : 0;
            civ = srcCity->GetCivilization();
        }
        civ->AcceptPeace();
        return;
    }

    // ------------------------------------------------ resume trading
    case ACTION(0x8650bd5b):
    case ACTION(0x6668560e):
        {
            cCivilization_s00cf_eeb0* player = ::NounManager()->GetPlayerCivilization();
            player->SetTradeRoutesActive(true);
        }
        CommManager()->CloseCommEvent();
        return;

    case ACTION(0x70c14c34): {
        cCivilization_s00cf_eeb0* civ = source ? (cCivilization_s00cf_eeb0*)source->Cast(kTypeCivilization) : 0;
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kRECompliment, 1.0f);
        ShowReply(source, city, 0xcb8b690e);
        return;
    }

    // ------------------------------------------------ buy a city
    case ACTION(0x758330b8): buyIndex = 0; goto buy;
    case ACTION(0x758330bb): buyIndex = 1; goto buy;
    case ACTION(0x758330ba): buyIndex = 2; goto buy;
    case ACTION(0x758330bd): buyIndex = 3; goto buy;
    case ACTION(0x758330bc): buyIndex = 4;
    case ACTION(0xa3c1d501):
    buy: {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        cCivilization_s00cf_eeb0* player = ::NounManager()->GetPlayerCivilization();
        if (buyIndex != -1) {
            int price = g_civCommTuning->mAmounts[buyIndex];
            float value = player->mCityValue;
            float fprice = (float)price;
            if (!(fprice > player->mMoney)) {
                player->mLastPurchasePrice = price;
                uint32_t replyID;
                if (fprice >= value - 120.0f && value + 1200.0f > fprice) {
                    replyID = 0xe095755f;
                } else if (value > fprice && fprice >= value - 1200.0f) {
                    replyID = 0xccd90d2a;
                    SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREBuyCityUnder, -1.0f);
                } else if (value - 1200.0f > fprice) {
                    replyID = 0x28a66e39;
                    SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREBuyCityUnder, -3.0f);
                } else {
                    replyID = 0x647f97ad;
                    SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREBuyCityOver, 2.0f);
                }
                ShowReply(source, city, replyID);
                return;
            }
        }
        player->CancelPurchase();
        CommManager()->CloseCommEvent();
        return;
    }

    case ACTION(0x764ea37c): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREDemandRejected, 1.0f);
        ShowReply(source, city, 0xe8835715);
        return;
    }
    case ACTION(0x789418dc): {
        cCivilization_s00cf_eeb0* civ = AsCivilization(source);
        SP::RelationshipManager()->RecordEvent(civ->GetPoliticalID(), ::NounManager()->GetPlayerEmpireOrMinus1(), SP::kREDemandRejected, 1.0f);
        ShowReply(source, city, 0x4db1ba15);
        return;
    }
    }
}
}  // namespace SP

// @ 0x01361ef0
void FUN_01361ef0()
{
    gCommAttributes[0] = T("mpSource", 0x4473680u, 0xc, fn_00692ca0, fn_00aca060, fn_00bca960, fn_00c2e4e0, fn_00692fb0, fn_00b6f550, fn_00ac8050);
    gCommAttributes[1] = T("mpTarget", 0x4473681u, 0x10, fn_00692ca0, fn_00ae9e00, fn_00bca960, fn_00c2e4e0, fn_00692fb0, fn_00b6f550, fn_00ac8050);
    gCommAttributes[2] = T("mCommFileID", 0x4473682u, 0x14, fn_00692ca0, fn_00572810, fn_00572840, fn_00692ff0, fn_00694ee0, fn_00b1fbf0, fn_0057cde0);
    gCommAttributes[3] = T("mCommGroupID", 0x4473683u, 0x18, fn_00692ca0, fn_00572810, fn_00572840, fn_00692ff0, fn_00694ee0, fn_00b1fbf0, fn_0057cde0);
    gCommAttributes[4] = T("mPosition", 0x44dd929u, 0x1c, fn_00692ca0, fn_00b6e3a0, fn_00ac88c0, fn_006930f0, fn_00695010, fn_00b1fbf0, fn_00acbba0);
}
