// src/game/SPGonzago/SPCivComm.cpp -- migrated from slice(s) s0135d100, s00cfeeb0, s00cfe160 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCivComm.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
extern "C" void Fn_00d3d420();
extern "C" char g_1478bac[];
extern "C" char g_1478bbc[];

#include "ObjectPointerWriter.h"
#include "Simulator/Serialization.h"
#include "game/types.h"
#include <intrin.h>
#include "SP/cCivilization.h"
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cRelationshipManager.h"
#include "SP/cCity.h"
#include "SP/cGameData.h"
#include "SP/cPlanet.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cVarListSerializer.h"
#include "EA/IO/StreamAdapter.h"
void NoOp();  // 0x00c2e4e0
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char g_13ec458[];
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();

// unnamed retail callees and globals (address in the comment)
float gField169d388 = 0.0f;                              // 0x0169d388
float gField169d38c = 0.0f;                              // 0x0169d38c
float gField169d390 = 0.0f;                              // 0x0169d390
#pragma warning(disable : 4100)

namespace SP { cGameNounManager* NounManager(); cRelationshipManager* RelationshipManager(); }
struct S_00bf01e0 { int Count() const; };                // 0x00bf01e0
class Sim { public: void sub_be9cb0(int empire, int kind, int a, int b); };   // 0x00be9cb0
namespace Ns00ae9490 { struct CommManager { void CloseCommEvent(); }; }       // 0x00aea210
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

    cCivilization_s00cf_e160* GetCivilization()                      // 0x00bd9bf0
    {
        return (cCivilization_s00cf_e160*)((SP::cCity*)this)->GetCivilization();
    }
};
}
namespace SP {
struct tCivilizationList {
    cCivilization_s00cf_e160** mpBegin;                             // +0x00
    cCivilization_s00cf_e160** mpEnd;                               // +0x04
    cCivilization_s00cf_e160** mpCapacity;                          // +0x08
};
}
namespace SP {
class cGameNounManager_s00cf_e160 {
public:
    tCivilizationList* GetCivilizationList();            // 0x00b25ca0
    cCivilization_s00cf_e160* GetPlayerCivilization()                // 0x00b25fb0
    {
        return (cCivilization_s00cf_e160*)((cGameNounManager*)this)->GetPlayerCivilization();
    }
};
}
namespace SP {
extern __forceinline cGameNounManager_s00cf_e160* NounManager_s00cf_e160()       // 0x00b3d300
{
    return (cGameNounManager_s00cf_e160*)NounManager();
}
}
struct RelBook;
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
class __declspec(novtable) cEventLogCommManager : public cGonzagoSubsystem_s00cf_e160, public cSecondBase {
public:
    cEventLogCommManager();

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
struct CStub;
struct CityObj;
extern void* g_169d3c8;                                  // 0x0169d3c8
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
struct CityObj : cGameData_s00cf_eeb0 {
    CStub* GetCivilization() { return (CStub*)((SP::cCity*)this)->GetCivilization(); }
    void* SetPlayerRelation(uint32_t empire);               // 0x00bdf9e0
    int FUN_00bf0f40();                                     // 0x00bf0f40
};
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey() : instanceID(0), typeID(0), groupID(0) {}
};
struct Vector3;
struct cCivProfile { char pad[0x504]; ResourceKey mKey; };  // what GetSpeciesProfile returns
namespace SP {
class cCivilization_s00be_eb70 : public cGameData_s00cf_eeb0 {
public:
    void ResetValues();                                     // 0x00bef5f0
    void SpendMoney(float amount);                          // 0x00bef710
    void SetState(int city, int relation);                  // 0x00bef800
    void* GetSpeciesProfile();                              // 0x00bef950
    uint32_t pad04[0xe];
};
}
struct cCivOwner {
    uint32_t mpVtable;                                      // +0x3c
    uint32_t mOwnerID;                                      // +0x40
    uint32_t GetOwnerID() const { return mOwnerID; }
};
struct CStub : SP::cCivilization_s00be_eb70, cCivOwner {
    uint32_t pad44[0x15];
    float mMoney;                                           // +0x98
    uint32_t pad9c[0xea];
    int mLastPurchasePrice;                                 // +0x444
    float mCityValue;                                       // +0x448

    void FUN_00befd80(float amount, unsigned char bNotify); // 0x00befd80: receive money
    void DeclareWarOn(CityObj* city);                         // 0x00bf0d70
    int FUN_00bf01f0(int kind, unsigned char b);            // 0x00bf01f0: number of captured cities of a kind
    void FUN_00bf04c0(unsigned char b);                     // 0x00bf04c0: trade routes on or off
    void FUN_00bf07c0();                                    // 0x00bf07c0: accept peace
    struct CityArray { CityObj** mpBegin; };
    CityArray* GetCityArray();                              // 0x00bef6c0
    int GetCityCount() { return ((S_00bf01e0*)this)->Count(); }
    int FUN_00bf0f40();                                     // 0x00bf0f40
    unsigned char FUN_00bf0110(CityObj *other, int mode);    // 0x00bf0110
    unsigned char IsAtWarWith(CityObj *other, int mode) { return FUN_00bf0110(other, mode); }
};
struct cGameNounManager_s00cf_eeb0 {
    CStub* GetPlayerCivilization() { return (CStub*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
    struct CityVector { CityObj** mpBegin; CityObj** mpEnd; uint32_t pad[2]; }& GetCities();   // 0x00ace2c0
    void* FUN_00b21340(int a, int b, int c, int d, int e);  // 0x00b21340
};
static __forceinline CStub* PlayerCiv() { return (CStub*)SP::NounManager()->GetPlayerCivilization(); }
static __forceinline cGameNounManager_s00cf_eeb0* Nouns() { return (cGameNounManager_s00cf_eeb0*)SP::NounManager(); }
struct RelBook {
    int GetRelLevel(unsigned int ownerA, unsigned int ownerB, int mode);      // 0x00d00a70
};
struct cStarRecordRef { void* GetCommContext(); };          // 0x00ce6950 (returns [this+0x184])
struct cPlanet_s00cf_eeb0 { char pad[0x13c]; cStarRecordRef* mpStarRef; };   // +0x13c
namespace SP { void* GetActivePlanet(); }                              // 0x01021260 cSPLivingUniverse::GetActivePlanet
static __forceinline cPlanet_s00cf_eeb0* ActivePlanet() { return (cPlanet_s00cf_eeb0*)SP::GetActivePlanet(); }
struct cCommManager {
    void ShowCommEvent(cGameData_s00cf_eeb0* source, CityObj* city, void* context, uint32_t group, uint32_t id, int flags);   // 0x00aeb760
};
namespace SP { void* GetCommManager(); }                                // 0x00b3d4a0
static __forceinline void CloseCommEvent() { ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent(); }
struct cCivCommTuning { uint32_t pad[5]; int mAmounts[5]; }; // +0x14
inline cCivCommTuning* CivCommTuning() { return (cCivCommTuning*)g_169d3c8; }
namespace SP {
CStub* AsCivilization(cGameData_s00cf_eeb0* source);            // 0x00ae9310: source ? source->Cast(cCivilization::TYPE) : 0
}
namespace SP {
CityObj* FindTargetCity(int kind, cGameData_s00cf_eeb0* source);          // 0x00cfee00
}
namespace SP {
int GetTributeAmount(CStub* civ, CityObj* city);       // 0x00cfe820
}
__declspec(noinline) bool __cdecl IsAllied(SP::cCivilization_s00cf_e160* pCiv);   // 0x00cfe930
void* FUN_00e3c7c0(uint32_t id, Vector3* a, Vector3* b, Vector3* key, int pa, int pb, int amount);   // 0x00e3c7c0: post a timeline event; the three pointers are resource keys here
namespace SP {
static __forceinline void ShowReply(cGameData_s00cf_eeb0* source, CityObj* city, uint32_t replyID)
{
    cStarRecordRef* pStarRef = ActivePlanet()->mpStarRef;
    ((cCommManager*)SP::GetCommManager())->ShowCommEvent(source, city, pStarRef->GetCommContext(), kCommEventTable, replyID, 0);
}
}
namespace SP {
static __forceinline void RequestTargetCity(int kind, cGameData_s00cf_eeb0* source)
{
    CityObj* target = FindTargetCity(kind, source);
    if (!target) {
        CloseCommEvent();
        return;
    }
    CStub* civ = AsCivilization(source);
    CivCommTuning()->mAmounts[0] = GetTributeAmount(civ, target);
    ShowReply(source, target, 0x2fc95198);
}
// The same exchange with the answer first: retail keeps the two branch orders apart.
static __forceinline void OfferTargetCity(int kind, cGameData_s00cf_eeb0* source)
{
    CityObj* target = FindTargetCity(kind, source);
    if (target) {
        CStub* civ = AsCivilization(source);
        CivCommTuning()->mAmounts[0] = GetTributeAmount(civ, target);
        ShowReply(source, target, 0x2fc95198);
    } else {
        CloseCommEvent();
    }
}
}
namespace SP {
static __forceinline void RecordPlayerEvent(CStub* civ, eRelationshipEvents event, float scale)
{
    RelationshipManager()->RecordEvent(civ->GetPoliticalID(), NounManager()->GetPlayerPoliticalID(), event, scale);
}
#define ACTION(id) ((int)(id))
}
// ---- items of slice s00cfeeb0 end

// ---- items of slice s0135d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefLite;
struct ISerializer;
namespace Simulator {
class ISerializerReadStream;
bool ReadInt32(ISerializerReadStream* stream, void* data);       // 0x00572810
bool ToXmlObjectPtr(void* out, const char* name, int flags);     // 0x00ac8050
bool Valid_00b6f550(unsigned int a, IRefLite** p);               // 0x00b6f550
}
bool __cdecl WriteUint32Value(ISerializer* s, const unsigned int* v);   // 0x00572840
namespace SP { bool AlwaysTrue(); }                              // 0x00b1fbf0
struct CommAttribute {
    typedef bool (*Read)(Simulator::ISerializerReadStream*, void*);
    typedef bool (*Write)(Simulator::ISerializerWriteStream*, void*);
    typedef void (*Text)(eastl::string8&, void*);
    typedef bool (*Validate)();
    typedef bool (*ToXml)(void*, const char*, int);

    const char* name;
    unsigned id;
    unsigned offset;
    unsigned data[3];
    void* context;
    void (*setDefault)(SP::cDataSerializerGeneric*);
    void* (*bind)(SP::cDataSerializerGeneric*);
    Read read;
    Write write;
    Text parse;
    Text format;
    Validate validate;
    ToXml toXml;

    CommAttribute() {}
    CommAttribute(const char* fieldName, unsigned fieldId, unsigned fieldOffset,
                  Read reader, Write writer, Text parser, Text formatter,
                  Validate validator, ToXml xml)
        : name(fieldName), id(fieldId), context(0), setDefault(0), bind(Info_AddOffset),
          read(reader), write(writer), parse(parser), format(formatter), validate(validator), toXml(xml)
    {
        offset = fieldOffset;
    }
};
CommAttribute gCommAttributes[5];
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
int GetTributeAmount(CStub* civ, CityObj* city)
{
    CStub* ownerCiv = city->GetCivilization();
    int amount = (ownerCiv->GetCityCount() + 2) * 0x320;
    switch (((RelBook*)SP::RelationshipManager())->GetRelLevel(civ->GetPoliticalID(), ownerCiv->GetPoliticalID(), 1)) {
    case 0: amount += 0; break;
    case 1: amount += 0x190; break;
    case 2: amount += 0x320; break;
    case 3: amount += 0x4b0; break;
    case 4: amount += 0x640; break;
    }
    CityObj* firstCity = civ->GetCityArray()->mpBegin[0];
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
        RelBook* pRel = (RelBook*)SP::RelationshipManager();
        if (pRel->GetRelLevel(otherOwner, playerOwner, 1) >= 4)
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
extern "C" CommTextRoot* StatusDisplay();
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
inline void* operator new(unsigned n, const char* name, int a, int b, int c, int d)
{
    return operator new[](n, name, a, (unsigned int)b, (const char*)c, d);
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
    StatusDisplay()->r20()->v1c(g_169d3c8);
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
    CommTextObj* o = StatusDisplay()->r20();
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
bool __fastcall FUN_00cfeb40(void* this_, int unused, void* p)
{
    CommStreamSource* o = (CommStreamSource*)p;
    CommStreamObj* a = (CommStreamObj*)o->s8();
    void** __restrict vt = *(void***)a;
    uint32_t tag = 0x447341f;
    void* b = ((void* (__thiscall*)(void*))vt[6])(a);
    EA::IO::WriteUint32((EA::IO::IStream*)b, &tag, 1, 0);
    SP::cVarListSerializer prop(this_, (SP::cDataSerializerGeneric*)&gCommAttributes[0], 0x1a80d26);
    return prop.Serialize(*(SP::cIObjectDatabaseOStream*)p);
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

extern "C" char g_1478c10[];   // cEventLogCommManager vtable
extern "C" char g_1478c08[];   // cEventLogCommManager second vtable (+4)

// @ 0x00cfecc0
__thiscall cEventLogCommManager::cEventLogCommManager()
{
    *(void* volatile*)this = g_1478c10;
    *(void* volatile*)((char*)this + 4) = g_1478c08;
    *(volatile int32_t*)&mField1C = 0;
    mField20 = 0;
    mField24 = 0;
}

// @ 0x00cfee00
namespace SP {
CityObj* FindTargetCity(int kind, cGameData_s00cf_eeb0* source)
{
    struct CityPtrVector { CityObj** mpBegin; CityObj** mpEnd; };
    struct CityDataList { void* pad0; CityPtrVector mData; };
    int count = 0;
    cGameNounManager_s00cf_eeb0* pManager = (cGameNounManager_s00cf_eeb0*)SP::NounManager();
    CityDataList* pList = (CityDataList*)pManager->FUN_00b21340((int)CreateGameDataVector, (int)Fn_00d3d420, (int)FUN_00acdff0, (int)FUN_00b1e500, 0x018c43e8);
    CityPtrVector* pNouns = &pList->mData;
    int n = (int)(pNouns->mpEnd - pNouns->mpBegin);
    for (int i = 0; i < n; i++) {
        CityObj* city = pNouns->mpBegin[i];
        if (((SP::cCity*)city)->GetCivilization() == (void*)source)
            continue;
        if (((SP::cCity*)city)->GetCivilization() == (void*)SP::NounManager()->GetPlayerCivilization())
            continue;
        if (kind == count)
            return city;
        count++;
    }
    return 0;
}
}

namespace SP {
// Runs one action; true for the offer of peace, which DoCivCommAction finishes itself.
static __forceinline bool RunAction(const int& action, cGameData_s00cf_eeb0* source, CityObj* city)
{
    int buyIndex = -1;

    switch (action) {
    // resume trading
    case ACTION(0x8650bd5b):
    case ACTION(0x6668560e): {
        CStub* player = Nouns()->GetPlayerCivilization();
        player->FUN_00bf04c0(true);
        CloseCommEvent();
        return false;
    }
    // pay the other civilization to declare war on a city
    case ACTION(0x91386d6c): {
        CStub* civ = AsCivilization(source);
        CStub* cityCiv = city->GetCivilization();
        float cost = (float)CivCommTuning()->mAmounts[0];
        if (PlayerCiv()->mMoney >= cost) {
            ((CStub*)NounManager()->GetPlayerCivilization())->SpendMoney(cost);
            civ->FUN_00befd80(cost, true);
            civ->DeclareWarOn(city);
            RelationshipManager()->RecordEvent(cityCiv->GetPoliticalID(), civ->GetPoliticalID(), kREDeclaredWar, 1.0f);
            ShowReply(source, city, 0x1583d650);
            return false;
        }
        CloseCommEvent();
        return false;
    }
    // stop trading
    case ACTION(0x96508a98):
    case ACTION(0xbf3b803a): {
        CStub* player = Nouns()->GetPlayerCivilization();
        player->FUN_00bf04c0(false);
        CloseCommEvent();
        return false;
    }
    // the other civilization pays to join the alliance against a city
    case ACTION(0x9f0ff4cb): {
        CStub* civ = AsCivilization(source);
        CStub* cityCiv = city->GetCivilization();
        civ->SpendMoney(2000.0f);
        ((CStub*)NounManager()->GetPlayerCivilization())->FUN_00befd80(2000.0f, true);
        RecordPlayerEvent(civ, kREJoinedAlliance, 1.0f);
        RecordPlayerEvent(cityCiv, kREDeclaredWar, 1.0f);
        ShowReply(source, city, 0x92c5ebbc);
        return false;
    }
    // decline the offers below
    case ACTION(0xa3c1d501):
        break;
    case ACTION(0xa51b201d):
        RequestTargetCity(9, source);
        return false;
    case ACTION(0xcadac8a0): {
        CStub* civ = AsCivilization(source);
        civ->SetState((int)city, 1);
        CloseCommEvent();
        return false;
    }
    // alliance against a city: the city's civilization is told
    case ACTION(0xd50a1a6d): {
        CStub* civ = AsCivilization(source);
        CStub* cityCiv = city->GetCivilization();
        cGameNounManager_s00cf_eeb0::CityVector& cities = Nouns()->GetCities();
        int n = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < n; i++) {
            CityObj* other = cities.mpBegin[i];
            if (other->GetPoliticalID() == cityCiv->GetPoliticalID())
                other->SetPlayerRelation(NounManager()->GetPlayerPoliticalID());
        }
        RecordPlayerEvent(civ, kREJoinedAlliance, 2.0f);
        RecordPlayerEvent(cityCiv, kREBrokeDeal, 1.0f);
        ShowReply(source, city, 0x16952a08);
        return false;
    }
    // gifts of a fixed amount
    case ACTION(0xd648ed4d):
    case ACTION(0x410c4a65):
    case ACTION(0x5ea6d3ed): {
        CStub* civ = AsCivilization(source);
        int amount;
        if (action == ACTION(0xd648ed4d))
            amount = 4000;
        else
            amount = action == ACTION(0x5ea6d3ed) ? 2000 : 1000;
        if (PlayerCiv()->mMoney >= (float)amount) {
            ((CStub*)NounManager()->GetPlayerCivilization())->SpendMoney((float)amount);
            civ->FUN_00befd80((float)amount, true);
            if (IsAllied((SP::cCivilization_s00cf_e160*)civ))
                amount /= 3;
            RecordPlayerEvent(civ, kREGift, (float)(amount / 100));
            FUN_00e3c7c0(0x9140a2e7, (Vector3*)&((cCivProfile*)((CStub*)NounManager()->GetPlayerCivilization())->GetSpeciesProfile())->mKey,
                         (Vector3*)&((cCivProfile*)civ->GetSpeciesProfile())->mKey, (Vector3*)&ResourceKey(),
                         ((CStub*)NounManager()->GetPlayerCivilization())->GetOwnerID(), civ->GetOwnerID(), amount);
        }
        ShowReply(source, city, 0xd297847d);
        return false;
    }
    // break an alliance (penalty 4000)
    case ACTION(0xe7977907): {
        CStub* civ = AsCivilization(source);
        CStub* cityCiv = city->GetCivilization();
        cGameNounManager_s00cf_eeb0::CityVector& cities = Nouns()->GetCities();
        int n = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < n; i++) {
            CityObj* other = cities.mpBegin[i];
            if (other->GetPoliticalID() == cityCiv->GetPoliticalID())
                other->SetPlayerRelation(NounManager()->GetPlayerPoliticalID());
        }
        civ->SpendMoney(4000.0f);
        ((CStub*)NounManager()->GetPlayerCivilization())->FUN_00befd80(4000.0f, true);
        RecordPlayerEvent(cityCiv, kREBrokeDeal, 1.0f);
        ShowReply(source, city, 0x9c22b3ae);
        return false;
    }
    case ACTION(0x0764c336): {
        CStub* civ = AsCivilization(source);
        RecordPlayerEvent(civ, kREDemandRejected, 1.0f);
        ShowReply(source, city, 0x1c18780b);
        return false;
    }
    case ACTION(0x1125d6a9): {
        CStub* civ = AsCivilization(source);
        civ->SetState((int)city, 2);
        CloseCommEvent();
        return false;
    }
    // name the n-th target city; its price goes into the tuning
    case ACTION(0x18646f36): {
        CityObj* target = FindTargetCity(7, source);
        if (!target) {
            CloseCommEvent();
            return false;
        }
        CStub* civ = source ? (CStub*)source->Cast(kTypeCivilization) : 0;
        CivCommTuning()->mAmounts[0] = GetTributeAmount(civ, target);
        ShowReply(source, target, 0x2fc95198);
        return false;
    }
    case ACTION(0x18646f3f): OfferTargetCity(0, source); return false;
    case ACTION(0x18646f3c): OfferTargetCity(1, source); return false;
    case ACTION(0x18646f3d): OfferTargetCity(2, source); return false;
    case ACTION(0x18646f3a): OfferTargetCity(3, source); return false;
    case ACTION(0x18646f3b): OfferTargetCity(4, source); return false;
    case ACTION(0x18646f38): OfferTargetCity(5, source); return false;
    case ACTION(0x18646f39): OfferTargetCity(6, source); return false;
    case ACTION(0x18646f37): OfferTargetCity(8, source); return false;
    // gift of the tuned amount
    case ACTION(0x23a2d684): {
        int amount = CivCommTuning()->mAmounts[0];
        CStub* civ = source ? (CStub*)source->Cast(kTypeCivilization) : 0;
        if (PlayerCiv()->mMoney >= (float)amount) {
            ((CStub*)NounManager()->GetPlayerCivilization())->SpendMoney((float)amount);
            civ->FUN_00befd80((float)amount, true);
            if (IsAllied((SP::cCivilization_s00cf_e160*)civ))
                amount /= 2;
            RecordPlayerEvent(civ, kREGift, (float)(amount / 400));
        }
        ShowReply(source, city, 0xfd02ed1b);
        return false;
    }
    case ACTION(0x24e1525d): {
        CStub* civ = AsCivilization(source);
        CStub* cityCiv = city->GetCivilization();
        RecordPlayerEvent(civ, kREJoinedAlliance, 5.0f);
        RecordPlayerEvent(cityCiv, kREDeclaredWar, 1.0f);
        ShowReply(source, city, 0x1c89b8da);
        return false;
    }
    case ACTION(0x26b14441): {
        CStub* civ = AsCivilization(source);
        RecordPlayerEvent(civ, kREInsult, 1.0f);
        ShowReply(source, city, 0xcf16a127);
        return false;
    }
    // take over the other civilization's cities, as the kind the player has most of
    case ACTION(0x3ef09234): {
        CStub* civ = AsCivilization(source);
        CStub* player = Nouns()->GetPlayerCivilization();
        int c0 = player->FUN_00bf01f0(0, false);
        int c1 = player->FUN_00bf01f0(1, false);
        int c2 = player->FUN_00bf01f0(2, false);
        int most = c0;
        int kind = 0;
        if (c1 > c0) {
            most = c1;
            kind = 1;
        }
        if (c2 > most) {
            most = c2;
            kind = 2;
        }
        cGameNounManager_s00cf_eeb0::CityVector& cities = ((cGameNounManager_s00cf_eeb0*)NounManager())->GetCities();
        int n = cities.mpEnd - cities.mpBegin;
        for (int i = 0; i < n; i++) {
            CityObj* c = cities.mpBegin[i];
            if (c->GetCivilization() == civ)
                ((Sim*)c)->sub_be9cb0(NounManager()->GetPlayerPoliticalID(), kind, 1, 1);
        }
        CloseCommEvent();
        return false;
    }
    case ACTION(0x6ba64250):
        return true;
    case ACTION(0x70c14c34): {
        CStub* civ = source ? (CStub*)source->Cast(kTypeCivilization) : 0;
        RecordPlayerEvent(civ, kRECompliment, 1.0f);
        ShowReply(source, city, 0xcb8b690e);
        return false;
    }
    // buy a city at one of the five offered prices
    case ACTION(0x758330b8): buyIndex = 0; break;
    case ACTION(0x758330bb): buyIndex = 1; break;
    case ACTION(0x758330ba): buyIndex = 2; break;
    case ACTION(0x758330bd): buyIndex = 3; break;
    case ACTION(0x758330bc): buyIndex = 4; break;
    case ACTION(0x764ea37c): {
        CStub* civ = AsCivilization(source);
        RecordPlayerEvent(civ, kREDemandRejected, 1.0f);
        ShowReply(source, city, 0xe8835715);
        return false;
    }
    case ACTION(0x789418dc): {
        CStub* civ = AsCivilization(source);
        RecordPlayerEvent(civ, kREDemandRejected, 1.0f);
        ShowReply(source, city, 0x4db1ba15);
        return false;
    }
    default:
        return false;
    }

    // buy a city
    CStub* civ = AsCivilization(source);
    CStub* player = Nouns()->GetPlayerCivilization();
    if (buyIndex != -1) {
        int price = CivCommTuning()->mAmounts[buyIndex];
        float value = player->mCityValue;
        float fprice = (float)price;
        if (!(fprice > player->mMoney)) {
            player->mLastPurchasePrice = price;
            uint32_t replyID;
            if (fprice >= value - 120.0f && value + 1200.0f > fprice) {
                replyID = 0xe095755f;
            } else if (value > fprice && fprice >= value - 1200.0f) {
                replyID = 0xccd90d2a;
                RecordPlayerEvent(civ, kREBuyCityUnder, -1.0f);
            } else if (value - 1200.0f > fprice) {
                replyID = 0x28a66e39;
                RecordPlayerEvent(civ, kREBuyCityUnder, -3.0f);
            } else {
                replyID = 0x647f97ad;
                RecordPlayerEvent(civ, kREBuyCityOver, 2.0f);
            }
            ShowReply(source, city, replyID);
            return false;
        }
    }
    player->ResetValues();
    CloseCommEvent();
    return false;
}
}  // namespace SP

// @ 0x00cfeeb0
namespace SP {
void DoCivCommAction(const int& action, cGameData_s00cf_eeb0* source, CityObj* city)
{
    if (RunAction(action, source, city)) {
        CloseCommEvent();
        CStub* civ = source ? (CStub*)source->Cast(kTypeCivilization) : 0;
        if (!civ) {
            CityObj* srcCity = source ? (CityObj*)source->Cast(kTypeCity) : 0;
            civ = srcCity->GetCivilization();
        }
        civ->FUN_00bf07c0();
    }
}
}  // namespace SP

// @ 0x01361ef0
void FUN_01361ef0()
{
    gCommAttributes[0] = CommAttribute("mpSource", 0x4473680u, 0xc, Simulator::ReadGameDataPtr, (CommAttribute::Write)FUN_00bca960, (CommAttribute::Text)NoOp, ClearBuffer, (CommAttribute::Validate)Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr);
    gCommAttributes[1] = CommAttribute("mpTarget", 0x4473681u, 0x10, Simulator::ReadCityPtr, (CommAttribute::Write)FUN_00bca960, (CommAttribute::Text)NoOp, ClearBuffer, (CommAttribute::Validate)Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr);
    gCommAttributes[2] = CommAttribute("mCommFileID", 0x4473682u, 0x14, Simulator::ReadInt32, (CommAttribute::Write)WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gCommAttributes[3] = CommAttribute("mCommGroupID", 0x4473683u, 0x18, Simulator::ReadInt32, (CommAttribute::Write)WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gCommAttributes[4] = CommAttribute("mPosition", 0x44dd929u, 0x1c, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, SP::AlwaysTrue, Simulator::ToXmlInt32x3);
}
