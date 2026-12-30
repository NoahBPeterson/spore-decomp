// src/game/SPGonzago/SPMissionManager.cpp -- migrated from slice(s) s01396a80, s00fef140, s00fee3d0, s00fed430, s00fec590, s00feb120 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_SlotMessage[];  // 0x013eb844
extern "C" char vtbl_UI_BehaviorMessage[];  // 0x013eb90c
extern "C" char g_13fb19c[];
extern "C" char g_14948dc[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoSimulator.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cIPropertyManager.h"
#include "SP/cSPMission.h"
#include "SP/cSPTimer.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager * StarManager(); }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include <intrin.h>
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cSPMissionManager.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cTerrainEditor.h"

// ---- items of slice s00feb120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef unsigned int       u32;
typedef signed int         i32;
typedef unsigned __int64   u64;
#include "sse_helpers.h"
using SP::cSPTimer;
#include "EA/COM/IRefCount.h"
#include "SP/SlotMessage.h"
#include "EA/Messaging/Server.h"
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/Accessor.h"
#include <new>
#include "EA/Variant.h"

// Definitions elsewhere that the local classes below forward to
struct cEntity; struct RefObj3; struct Owner; struct Src; struct ARCObj; struct ISerializer;
template <class T> struct cVector;
namespace eastl { struct rbtree_node_base; }
namespace Simulator { struct tGameDataVectorT; bool Valid_00b6f860(unsigned int, ARCObj**); }
Simulator::tGameDataVectorT* CreateGameDataVector() throw(...);                     // 0x00cd7d10
void FUN_00fed010(Owner*, Src*);                                                    // 0x00fed010
void WriteU32Vector(ISerializer*, cVector<unsigned int>&);                          // 0x00c761c0
void NoOp(void);                                                                    // 0x00c2e4e0
extern "C" void FUN_00ac8750(); extern "C" void FUN_00ac8780(); extern "C" void FUN_00aca730();
extern "C" void FUN_00c6adc0(); extern "C" void FUN_00c6c390(); extern "C" void Fd011e0();
extern "C" void* __fastcall cEmpireGetHomePlanet(void* self) throw(...);            // 0x00c31730
extern "C" int __fastcall cEmpireGetWeaponryLevel(void* self) throw(...);           // 0x00c317a0
struct cSPMission_s00fe_bb50 { void FUN_00febb50(RefObj3*); };
struct cMissionHelper_s00c4_b240 { void FUN_00c4b240(int); };
struct MapUU { unsigned int* operator_idx(const unsigned int*); };
struct FloatVec { FloatVec& operator=(const FloatVec&); };
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key*, const EA::ResourceMan::Key&); };
#define MOPS(p) ((COps*)(p))
static inline void** vtbl(const void* p) { return *(void***)p; }
void  __stdcall FUN_00c47b10(u32 arg);                 // 0x00c47b10
struct COps
{
    i32 FUN_00dd8640(u32, u32, u32, u32, u32, u32);   // 0x00dd8640 (ret 0x18)
    void* FUN_00bfc5f0();                  // 0x00bfc5f0
    u8  FUN_00c31bc0();                    // 0x00c31bc0
    __forceinline void FUN_00695b40(void* a, void* b, void* c) { ((ProfileParent*)this)->AddChild((unsigned int)a, b, (const wchar_t*)c); }
    void FUN_00c47d80();                   // 0x00c47d80
    __forceinline i32 FUN_00c317a0() { return cEmpireGetWeaponryLevel(this); }
};
class cVarListSerializer
{
public:
    u32 pad[0x285];

};
// ---- items of slice s00feb120 end

// ---- items of slice s00fec590 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* Info_AddOffset(SP::cDataSerializerGeneric*);
// eastl::vector's growing members. Their bodies are here as well as in their own files: with them in view cl knows that they
// keep none of the addresses they get. Condensed, not verified against retail.
template <class V, class T> static __forceinline void InsertVectorValue(V* self, T* position, const T& value)
{
    if (self->mpEnd != self->mpCapacity) {
        const T* source = &value;
        if (source >= position && source < self->mpEnd)
            ++source;
        *self->mpEnd = *(self->mpEnd - 1);
        for (T* p = self->mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++self->mpEnd;
    } else {
        const unsigned size = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned capacity = size ? size * 2 : 1;
        T* const data = (T*)operator new[](capacity * sizeof(T), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        T* end = data;
        for (T* p = self->mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != self->mpEnd; ++p, ++end)
            *end = *p;
        if (self->mpBegin && ((unsigned*)self->mpBegin)[-1])
            operator delete[](self->mpBegin);
        self->mpBegin = data;
        self->mpEnd = end;
        self->mpCapacity = data + capacity;
    }
}
template <class V, class T> static __forceinline void ReserveVector(V* self, T*, unsigned n)
{
    if (n > (unsigned)(self->mpCapacity - self->mpBegin)) {
        T* const data = n ? (T*)operator new[](n * sizeof(T), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* end = data;
        for (T* p = self->mpBegin; p != self->mpEnd; ++p, ++end)
            *end = *p;
        if (self->mpBegin && ((unsigned*)self->mpBegin)[-1])
            operator delete[](self->mpBegin);
        self->mpBegin = data;
        self->mpEnd = end;
        self->mpCapacity = data + n;
    }
}
class SpUIntVector {
public:
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity;
    __declspec(noinline) void DoInsertValue(unsigned* position, const unsigned& value) { InsertVectorValue(this, position, value); }     // 0x004558a0
};
struct S96600 {
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity;
    __declspec(noinline) void fn(unsigned* position, unsigned* value) { InsertVectorValue(this, position, *value); }     // 0x00b96600
};
struct V_00d01790 {
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity;
    __declspec(noinline) void f(unsigned n) { ReserveVector(this, mpBegin, n); }     // 0x00d01790
};
struct VObj;
bool CheckId(VObj *, int);
struct Record38;
Record38 * CopyRecords(Record38 *, Record38 *, Record38 *);
void InitStringTable();
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
void* GetPlayerHomePlanet();  // 0x01021370
namespace SP { class cRelationshipManager; }
using EA::COM::IRefCount;
float g_k1000 = 1000.0f;                 // 0x013ec5b4 1000.0f
extern void* g_vtbl_013eb384;         // 0x013eb384 ??_7cListenerBase@@6B@
extern void* g_vtbl_01494964;         // 0x01494964 cSPMissionManager vtable (+0x00)
extern void* g_vtbl_01494940;         // 0x01494940 cSPMissionManager vtable (+0x08)
extern void* g_vtbl_01494930;         // 0x01494930 cSPMissionManager vtable (+0x10)
extern "C" void* g_13eb394[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" unsigned short const* const g_grobBaseTable[];
extern "C" unsigned short const* const g_grobTable[];
extern "C" char g_13f09b4[];
extern "C" char kEastlAllocFile[];         // 0x013ebb38 "...EASTL/allocator.h"
extern "C" bool   __cdecl GetPropertyAsKey_006a1250(void* pProp, uint32_t nKey, void* pOut) throw(...);   // 0x006a1250
namespace SP { bool GetPropertyAsUint32Array(cPropertyList const*, unsigned int, unsigned int&, unsigned int*&); }
bool   __cdecl GetPropertyAsKeyArray(void* pProp, uint32_t nKey, int32_t* pnCount, void** ppArray);         // 0x006a0ae0
unsigned char FUN_00685520(int id);
uint32_t* __fastcall FUN_00b8d8e0(void* pArg);                  // 0x00b8d8e0
class cRefObj {
public:
    virtual void AddRef();                  // +0x00
    virtual void Release();                 // +0x04
};
struct tKey {
    uint32_t mType;             // +0x00
    uint32_t mInstance;         // +0x04
    uint32_t mGroup;            // +0x08
};
class cProperty : public cRefObj {
public:
    virtual void* v08();                    // +0x08
    virtual void* v0c();                    // +0x0c
    virtual void* v10();                    // +0x10
    virtual void* v14();                    // +0x14
    virtual void* v18();                    // +0x18
    virtual void* v1c();                    // +0x1c
    virtual void* v20();                    // +0x20
    virtual bool  v24(uint32_t nKey, void** ppOut);     // +0x24
    uint8_t  mPad04[0xe];                   // +0x04
    uint16_t mnType12;                      // +0x12
    __forceinline uint32_t* GetUInt() { return (uint32_t*)((EA::Variant*)this)->GetUint32(); }
};
class cIPropertyManager {
public:
    virtual void* v00();                    // +0x00
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void* v10();
    virtual void* v14();
    virtual void* v18();
    virtual void* v1c();
    virtual void* v20();
    virtual void* v24();
    virtual void* v28();
    virtual void  v2c(uint32_t nA, uint32_t nB, void** ppOut);  // +0x2c
};
class cSPMission {
public:
    virtual void AddRef();                  // +0x00
    virtual void Release();                 // +0x04
    virtual void* v08();                    // +0x08
    virtual void* v0c();                    // +0x0c
    virtual void* v10();                    // +0x10
    virtual void* v14();                    // +0x14
    virtual void* v18();                    // +0x18
    virtual void* v1c();                    // +0x1c
    virtual void* v20();                    // +0x20
    virtual void* v24();                    // +0x24
    virtual void* v28();                    // +0x28
    virtual void* v2c();                    // +0x2c
    virtual void* v30();                    // +0x30
    virtual void* v34();                    // +0x34
    virtual void* v38();                    // +0x38
    virtual void* v3c();                    // +0x3c
    virtual void* v40();                    // +0x40
    virtual void* v44();                    // +0x44
    virtual void* v48();                    // +0x48
    virtual void* v4c();                    // +0x4c
    virtual void* v50();                    // +0x50
    virtual void* v54();                    // +0x54
    virtual void* v58();                    // +0x58
    virtual void* v5c();                    // +0x5c
    virtual void* v60();                    // +0x60
    virtual void* v64();                    // +0x64
    virtual void* v68();                    // +0x68
    virtual void* v6c();                    // +0x6c
    virtual void* v70();                    // +0x70
    virtual void* v74();                    // +0x74
    virtual bool  v78();                    // +0x78
    uint8_t  mData04[0x178];                // +0x004
    uint32_t mn17c;                         // +0x17c
    void SetMissionID(uint32_t nID);        // 0x00c470f0
    void FUN_00c47140(uint32_t nArg);       // 0x00c47140
    void FUN_00c45d30(uint32_t nArg);       // 0x00c45d30
    __forceinline void FUN_00febb50(uint32_t nArg) { ((cSPMission_s00fe_bb50*)this)->FUN_00febb50((RefObj3*)nArg); }
    void FUN_00c47b10(uint32_t nArg);       // 0x00c47b10
    bool IsVisibleInUI();                   // 0x00c45340
    void TriggerUIUpdate();                 // 0x00c47d80
};
class cGonzagoSimulator {
public:
    void ConstructSelf();                   // 0x00b5b6c0
};
class cGonzagoTimer {
public:
    __forceinline void Destroy() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }
    void*    mpVtbl00;          // +0x00
    uint32_t m04;               // +0x04
    uint32_t m08;               // +0x08
    uint32_t m0c;               // +0x0c
    uint32_t m10;               // +0x10
    uint32_t m14;               // +0x14
    uint8_t  m18;               // +0x18
    uint8_t  mPad19[3];         // +0x19
    uint32_t m1c;               // +0x1c
    uint32_t m20;               // +0x20
    uint32_t m24;               // +0x24
    uint32_t m28;               // +0x28
};
struct tTimerValue {
    uint32_t      m00;          // +0x00
    uint32_t      m04;          // +0x04
    cGonzagoTimer mTimer;       // +0x08
    tTimerValue* CopyFrom(const tTimerValue* pSrc);     // 0x00fecb50
};
struct tTimerNode {
    tTimerNode* mpNext;         // +0x00
    tTimerNode* mpPrev;         // +0x04
    tTimerValue mValue;         // +0x08
};
class cTimerList {
public:
    tTimerNode* mpNext;         // +0x00
    tTimerNode* mpPrev;         // +0x04
    uint32_t    mUnk08;         // +0x08
    void DestroyAll();                                  // 0x00fecb20
    void FUN_00fecfc0(const tTimerValue& rValue);       // 0x00fecfc0
};
struct tRec38 {
    uint8_t   mPad00[8];        // +0x00
    void*     mpArr08;          // +0x08
    uint8_t   mPad0c[0x10];     // +0x0c
    void*     mpArr1c;          // +0x1c
    uint8_t   mPad20[0x18];     // +0x20
};
struct tRecVec {
    tRec38* mpBegin;            // +0x00
    tRec38* mpEnd;              // +0x04
    tRec38* mpCap;              // +0x08
    void FUN_00fecc40(tRec38* pBegin, tRec38* pEnd);    // 0x00fecc40
};
class tUintVec {
public:
    uint32_t* mpBegin;          // +0x00
    uint32_t* mpEnd;            // +0x04
    uint32_t* mpCap;            // +0x08
    void push_back(const uint32_t& nValue)
    {
        uint32_t* p = mpEnd;
        if (p < mpCap) {
            mpEnd = p + 1;
            if (p != 0)
                *p = nValue;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(p, nValue);
        }
    }
};
struct cMapIter {
    void* mpNode;               // +0x00
    cMapIter(const cMapIter& rOther);
};
class cRbtreeUint {
public:
    uint32_t  mUnk00;           // +0x00
    void*     mpEndNode;        // +0x04 anchor node (this+0x5c+0x04)
    void*     mpEndNodeSelf;    // +0x08
    void*     mpRoot;           // +0x0c
    uint32_t  mb10;             // +0x10
    uint32_t  mn14;             // +0x14
    cMapIter Find(const uint32_t& rKey);                // 0x00e5c780
    void     Erase(const uint32_t& rKey);               // 0x00b2b5b0
    void     NukeSubtree(void* pRoot);                  // 0x009a9600
};
struct cStarRecordVector_s00ae_6970 {
    cSPMission** mpBegin;       // +0x00
    cSPMission** mpEnd;         // +0x04
    cSPMission** mpCap;         // +0x08
    uint32_t     mAlloc;        // +0x0c
    void Destroy();             // 0x00ae6970
};
class cOutStream {
public:
    virtual void* v00();            // +0x00
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void* v10();
    virtual void* v14();
    virtual void* v18();            // +0x18 write handle
    virtual void  v1c();            // +0x1c
    virtual EA::ResourceMan::Record* v20();   // +0x20
};
struct tSerializeNode {
    tSerializeNode* mpNext;         // +0x00
    tSerializeNode* mpPrev;         // +0x04
    uint8_t         mPayload[0x40]; // +0x08
};
class cGameNounManager {
public:
    cSPMission* CreateMissionBiosphere();           // 0x00fec0a0
    cSPMission* CreateMissionFetch();               // 0x00fec0c0
    cSPMission* CreateRaidEvent();                  // 0x00fec0e0
    cSPMission* CreateRaidPlunderEvent();           // 0x00fec100
    cSPMission* CreateMissionExplore();             // 0x00fec120
    cSPMission* CreateMissionColonize();            // 0x00fec140
    cSPMission* CreateMissionTerraform();           // 0x00fec160
    cSPMission* CreateMissionEradicate();           // 0x00fec180
    cSPMission* CreateGenericPressureEvent();       // 0x00fec1a0
    cSPMission* CreateMissionWar();                 // 0x00fec1c0
    cSPMission* CreateMissionScan();                // 0x00fec1e0
    cSPMission* CreateMissionMultiDelivery();       // 0x00fec200
    cSPMission* CreateMissionMultiStep();           // 0x00fec220
    cSPMission* CreateMissionBalance();             // 0x00fec240
    cSPMission* CreateMissionFindAliens();          // 0x00fec260
    cSPMission* CreateMissionHappinessEvent();      // 0x00fec280
    cSPMission* CreateMissionMakeAlly();            // 0x00fec2a0
    cSPMission* CreateMissionFlight101();           // 0x00fec2c0
    cSPMission* CreateMissionUseTool();             // 0x00fec2e0
    cSPMission* CreateMissionStory201();            // 0x00fec300
    cSPMission* CreateMissionTrade();               // 0x00fec320
    cSPMission* CreateMissionTradeRoute();          // 0x00fec340
    cSPMission* FUN_00fec360();                     // 0x00fec360
    cSPMission* FUN_00fec380();                     // 0x00fec380
    cSPMission* FUN_00fec3a0();                     // 0x00fec3a0
    void RemoveNounsWithInterface(unsigned int type);  // 0x00b227c0
    __forceinline void RemoveNoun(void* pNoun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)pNoun); }
};
class C_00fec590_s01012910 {
public:
    void*    mpVtbl00;          // +0x000
    uint32_t mUnk04;            // +0x004
    void*    mpVtbl08;          // +0x008
    uint32_t mUnk0c;            // +0x00c
    void*    mpVtbl10;          // +0x010
    uint8_t  mb14;              // +0x014
    uint8_t  mb15;              // +0x015
    uint8_t  mb16;              // +0x016
    uint8_t  mb17;              // +0x017
    uint8_t  mb18;              // +0x018
    uint8_t  mPad19[3];         // +0x019
    void*    mpUnk1c;           // +0x01c
    tRecVec  mRecVec20;         // +0x020
    uint32_t mUnk2c;            // +0x02c
    uint32_t mUnk30;            // +0x030
    tRecVec  mRecVec34;         // +0x034
    uint32_t mUnk40;            // +0x040
    uint32_t mUnk44;            // +0x044
    tRecVec  mRecVec48;         // +0x048
    uint32_t mUnk54;            // +0x054
    uint32_t mUnk58;            // +0x058
    cRbtreeUint mFeedbackMap;   // +0x05c
    uint32_t mUnk74;            // +0x074
    cProperty* mpProp78;        // +0x078
    cProperty* mpProp7c;        // +0x07c
    uint32_t* mpArr80;          // +0x080
    uint32_t mUnk84;            // +0x084
    uint32_t mUnk88;            // +0x088
    uint32_t mUnk8c;            // +0x08c
    uint32_t mUnk90;            // +0x090
    uint32_t* mpArr94;          // +0x094
    uint32_t mUnk98;            // +0x098
    uint32_t mUnk9c;            // +0x09c
    uint32_t mUnkA0;            // +0x0a0
    uint32_t mUnkA4;            // +0x0a4
    cStarRecordVector_s00ae_6970 mSlotVec;   // +0x0a8
    uint32_t mUnkB8;            // +0x0b8
    uint32_t mnBC;              // +0x0bc
    cSPMission* mpC0;           // +0x0c0
    cSPMission* mpC4;           // +0x0c4
    cTimerList mListC8;         // +0x0c8
    cTimerList mListD4;         // +0x0d4
    uint32_t mnE0;              // +0x0e0
    uint32_t mnE4;              // +0x0e4
    uint32_t mnE8;              // +0x0e8
    uint32_t mnEC;              // +0x0ec
    tKey     mKeyF0;            // +0x0f0
    tKey     mKeyFC;            // +0x0fc
    tUintVec mVec108;           // +0x108
    uint32_t mUnk114;           // +0x114
    uint32_t mUnk118;           // +0x118
    tUintVec mVec11c;           // +0x11c
    uint32_t mUnk128;           // +0x128
    uint32_t mUnk12c;           // +0x12c
    tUintVec mVec130;           // +0x130

    cSPMission* CreateMissionFromID(uint32_t nMissionID, uint32_t nArg2, uint32_t nArg3, uint32_t nArg4);  // 0x00fec590
    bool FUN_00fec8a0(void* pArg);                                      // 0x00fec8a0
    bool FUN_00fec900(void* pArg);                                      // 0x00fec900
    bool FUN_00fec960(cSPMission* pMission);                            // 0x00fec960
    void FUN_00feca20(cSPMission* pMission);                            // 0x00feca20
    void FUN_00fecbb0(uint32_t nKey);                                   // 0x00fecbb0
    uint32_t FUN_00fecbf0();                                            // 0x00fecbf0
    C_00fec590_s01012910* FUN_00fecc90();                                  // 0x00fecc90
    void FUN_00fece20();                                                // 0x00fece20
    void CacheProperties();                                             // 0x00fed0b0
    __forceinline void FUN_00febeb0(cSPMission* pMission) { ((SP::cSPMissionManager*)this)->FUN_00febeb0(pMission); }   // 0x00febeb0
};
struct cPropertyRef
{
    cProperty* mpObject;
    void** AsPPVoidParam()
    {
        if (mpObject) {
            cProperty* old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return (void**)&mpObject;
    }
};
static __forceinline bool GetUIntProperty(cProperty* list, uint32_t id, uint32_t& result)
{
    cProperty* property;
    if (list && list->v24(id, (void**)&property) && property->mnType12 == 0xa) {
        result = *property->GetUInt();
        return true;
    }
    return false;
}
static __forceinline bool GetFloatPropertyValue(cProperty* list, uint32_t id, float& result)
{
    cProperty* property;
    if (list && list->v24(id, (void**)&property) && property->mnType12 == 0xd) {
        result = *((EA::Variant*)property)->GetFloat();
        return true;
    }
    return false;
}
static __forceinline bool HasTimerForKey(cTimerList* pList, void* pArg)
{
    tTimerNode* pEnd = (tTimerNode*)pList;
    for (tTimerNode* p = pList->mpNext; p != pEnd; p = p->mpNext) {
        tTimerValue* pv = &p->mValue;
        if (pv != 0) {
            uint32_t* pKey = FUN_00b8d8e0(pArg);
            if (pv->mTimer.m20 == pKey[0] &&
                pv->mTimer.m24 == pKey[1] &&
                pv->mTimer.m28 == pKey[2] &&
                ((cSPTimer*)&pv->mTimer)->IsRunning())
                return false;
        }
    }
    return true;
}
// ---- items of slice s00fec590 end

// ---- items of slice s00fed430 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_fWeightScale = 0.1f;          // 0x01488874
static const float g_fWeightBase = 0.001f;           // 0x013f9428
#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV virtual void CAT_(_pv, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
struct cPropertyList; struct Property;
struct cEmpire; struct cPlanetRecord; struct RefCounted;
class cGameData;
struct cSPMission_s00fe_d430;
struct cSPMissionManager_s00fe_d430;
struct Record38;
template <class T> class SPVector
{
public:
    T*     mpBegin;     // +0x00
    T*     mpEnd;       // +0x04
    T*     mpCapacity;  // +0x08
    struct Alloc
    {
        void* mpName;     // +0x0c
        void* mPool;      // +0x10
    };
    Alloc  mAlloc;      // +0x0c

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }

    // out of line in the original; body is not emitted in this TU
    __forceinline void assign(const SPVector<T>* src) { ((FloatVec*)this)->operator=(*(const FloatVec*)src); }
    __declspec(noinline) void reserve(uint32_t n) { ReserveVector(this, mpBegin, n); }     // 0x004e0880
    __forceinline void DoInsertKey(T* where, T const& v) { ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)where, (const EA::ResourceMan::Key&)v); }
    void DoInsertPtr(T* where, T const& v);      // 0x00aea5d0
    void DoInsertKey4(T* where, T const& v);     // 0x00b96600

    void push_back(T const& v)
    {
        if (mpEnd < mpCapacity)
        {
            T* slot = mpEnd;
            mpEnd = slot + 1;
            if (slot)
                *slot = v;
        }
        else
        {
            DoInsertKey(mpEnd, v);
        }
    }
};
struct Property
{
    void*    mpData;      // +0x00
    uint32_t pad04;       // +0x04
    uint32_t mnCount;     // +0x08 (element count when array / external data)
    uint32_t pad0c;       // +0x0c
    uint8_t  mnFlags;     // +0x10 (0x30 = array / external data)
    uint8_t  pad11[1];
    uint16_t mnType;      // +0x12

    void* GetValuePtr()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
    int GetCount() const { return (mnFlags & 0x30) ? (int)mnCount : (mnType != 0); }
};
struct cPropertyList
{
    virtual int  AddRef();                                    // +0x00
    virtual int  Release();                                   // +0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual Property* GetProperty(uint32_t id);               // +0x28
    virtual bool GetProperty2(uint32_t id, uint32_t id2, void* out);  // +0x2c
};
struct RefCounted
{
    virtual int  AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
};
struct AutoRefCount
{
    void* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) ((RefCounted*)mpObject)->Release(); }
    AutoRefCount& operator=(RefCounted* p)
    {
        if (p) p->AddRef();
        if (mpObject) ((RefCounted*)mpObject)->Release();
        mpObject = p;
        return *this;
    }
};
struct Key
{
    uint32_t mType;      // +0x00
    uint32_t mGroup;     // +0x04
    uint32_t mInstance;  // +0x08
};
struct cGonzagoTimer_s00fe_d430                    // 0x20 bytes
{
    void*    mpVtbl00;                  // +0x00
    uint32_t m04;                       // +0x04
    int64_t  mElapsedTime;              // +0x08
    int64_t  mBaseTime;                 // +0x10
    uint8_t  mbRunning;                 // +0x18
    uint8_t  pad19[3];
    uint32_t mGetMillisecondTime;       // +0x1c

    __forceinline cGonzagoTimer_s00fe_d430() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }     // 0x00b63890
    __forceinline ~cGonzagoTimer_s00fe_d430() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }   // 0x00b638b0
    __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); }
    cGonzagoTimer_s00fe_d430& operator=(const cGonzagoTimer_s00fe_d430& o)
    {
        _ReadWriteBarrier();
        mpVtbl00 = (void*)&g_grobBaseTable;
        m04 = 0;
        mElapsedTime = o.mElapsedTime;
        mBaseTime = o.mBaseTime;
        mbRunning = o.mbRunning;
        mGetMillisecondTime = o.mGetMillisecondTime;
        mpVtbl00 = (void*)&g_grobTable;
        _ReadWriteBarrier();
        return *this;
    }
};
struct tRecentMission                  // 0x34 bytes
{
    uint32_t      mID;                 // +0x00
    cGonzagoTimer_s00fe_d430 mTime;               // +0x08
    Key           mKey;                // +0x28

    tRecentMission() : mID(0), mTime()
    {
        mKey.mType = 0;
        mKey.mGroup = 0;
        mKey.mInstance = 0;
    }
};
struct ListAnchor
{
    void* mpNext;      // +0x00
    void* mpPrev;      // +0x04
    __forceinline void Ctor() { ((cTimerList*)this)->DestroyAll(); }
    __forceinline void Add(tRecentMission* v) { ((cTimerList*)this)->FUN_00fecfc0(*(tTimerValue*)v); }
};
Key kZeroKey;                    // 0x016dac78 (zero-initialized Key constant)
uint32_t kMinusOne = 0xffffffff;              // 0x014948cc (0xffffffff constant)
struct RecentNode { void* mpNext; void* mpPrev; tRecentMission mValue; };
extern "C" void Fn_00d3d420() throw(...);  // 0x00d3d420
typedef void (*GameDataFn)();
struct GameDataList
{
    cGameData** mpBegin;     // +0x04
    cGameData** mpEnd;       // +0x08
    cGameData** mpCapacity;  // +0x0c
    void*       mAllocator;  // +0x10
};
struct GameDataVector
{
    uint32_t mbDirty;        // +0x00
    GameDataList mData;      // +0x04
};
class cGameData
{
public:
    PV2 PV                                    // +0x00..+0x08
    virtual void* Cast(uint32_t type);        // +0x0c (0x463329e -> cSPMission)
    PV16 PV8 PV4                              // +0x10..+0x7c
    virtual void g80();                       // +0x80
};
struct cGameNounManager_s00fe_d430
{
    GameDataVector* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d,
                                      uint32_t type);            // 0x00b21340
    __forceinline void RemoveNoun(void* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); }
};
struct cSimTicker
{
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1c();
virtual void t20();
virtual void t24();
virtual void t28();
virtual void t2c();
virtual void t30();
virtual void t34();
virtual void t38();
virtual void t3c();
virtual void t40();
virtual void t44();
virtual void t48();
virtual void t4c();
    virtual void RegisterMissionManager(void* mgr);   // +0x50
};
struct cStarManagerStub
{
    uint32_t GetStarEmpireID();                // 0x00885c90
    void*    GetEmpirePropList(void* empire);  // 0x00baf700  ret 4
};
// The two local lists of the mission weight functions; one vector class with a destructor.
struct cMissionIDVector : SPVector<uint32_t>
{
    cMissionIDVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cMissionIDVector() { if (mpBegin && mpBegin[-1] != 0) operator delete[](mpBegin); }
    void Reserve(uint32_t n) { ((V_00d01790*)this)->f(n); }
    void PushBack(const uint32_t& id)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) uint32_t(id);
        else
            ((S96600*)this)->fn(mpEnd, (unsigned*)&id);
    }
};
struct cMissionWeightVector : SPVector<uint32_t>
{
    cMissionWeightVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cMissionWeightVector() { if (mpBegin && mpBegin[-1] != 0) operator delete[](mpBegin); }
    void PushBack(const uint32_t& weight)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) uint32_t(weight);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, weight);
    }
};
struct cPropertyListRef
{
    cPropertyList* mpObject;
    void** AsPPVoidParam()
    {
        if (mpObject) {
            cPropertyList* old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return (void**)&mpObject;
    }
};
static __forceinline int FindMissionID(const cMissionIDVector& ids, int count, uint32_t id)
{
    for (int i = 0; i < count; ++i) {
        if (ids.mpBegin[i] == id)
            return i;
    }
    return -1;
}
struct TC_PlanetRec { Key* MapToKey(); };
struct cPlanet
{
    uint32_t      pad00[0x13c / 4];   // +0x00
    TC_PlanetRec* mpRecord;           // +0x13c
};
struct cMissionRequisitesParser
{
    void FillList(void* out);                           // 0x00fef9f0
};
void* MakeRequisiteParser();                            // 0x00fef670
void* __stdcall MakeRequisiteParser(uint32_t id);       // 0x00fef670
void  __stdcall SetSerializer(void* parser, int zero);  // 0x00c2e4e0
struct cSerializerParser { __forceinline void SetSerializer() { ((void (__fastcall*)(void*))&NoOp)(this); } };     // 0x00c2e4e0 (thiscall, no args)
void  operator delete(void* p);                         // 0x00f47380 (scalar deleting dtor helper)
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct MissionStateMap
{
    __forceinline uint32_t* operator[](const uint32_t& key) { return ((MapUU*)this)->operator_idx(&key); }
};
struct MessageBasicRC5
{
    uint32_t vftable0;    // +0x00
    volatile long mRefCount;   // +0x04
    uint32_t mData[10];   // +0x08 (mUint32[5])
    uint32_t mId;         // +0x30
    uint32_t mPad34;      // +0x34 (never written)
    uint32_t mRCFlags;    // +0x38
    void*    pad3c;       // +0x3c
};
struct Record38
{
    uint32_t mWord0;      // +0x00
    uint32_t mWord1;      // +0x04
    SPVector<float> mVecA;  // +0x08 (0x14)
    SPVector<float> mVecB;  // +0x1c (0x14)
    uint32_t mWord30;     // +0x30
    uint32_t mWord34;     // +0x34
};
extern uint32_t kSerializerStream;    // 0x015b49b0
struct cSPMission_s00fe_d430
{
virtual void vf00();
virtual void vf04();
virtual void vf08();
    virtual void* Cast(uint32_t type);                       // +0x0c (0x463329e -> cSPMission)
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0();
virtual void vfc4();
virtual void vfc8();
virtual void vfcc();
virtual void vfd0();
virtual void vfd4();
virtual void vfd8();
virtual void vfdc();
virtual void vfe0();
virtual void vfe4();
virtual void vfe8();
virtual void vfec();
    virtual void vff0();                                     // +0xf0 (115)
    virtual bool vff4(void* a);                              // +0xf4 (116)
    virtual bool vff8();                                     // +0xf8
    virtual void vffc();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10c();
virtual void v110();
virtual void v114();
virtual void v118();
virtual void v11c();
virtual void v120();
virtual void v124();
virtual void v128();
virtual void v12c();
virtual void v130();
virtual void v134();
virtual void v138();
virtual void v13c();
    virtual bool Query140(void* a, void* b);                 // +0x140
virtual void v144();
virtual void v148();
virtual void v14c();
virtual void v150();
virtual void v154();
virtual void v158();
virtual void v15c();
virtual void v160();
virtual void v164();
virtual void v168();
virtual void v16c();
virtual void v170();
    virtual void SetTargetPlanet(void* planet);              // +0x174

    uint32_t pad04[0x130 / 4 - 1];                           // +0x04 (vptr at +0x00)
    uint8_t  mbEventFlag;                                    // +0x130 (bit 0)
    uint8_t  pad131[3];
    char     pad134[0x17c - 0x134];
    cSPMission_s00fe_d430* mpParentMission;                             // +0x17c

    __forceinline cSPMission_s00fe_d430* GetSourcePlanet() { return (cSPMission_s00fe_d430*)((SP::cSPMission*)this)->GetSourcePlanet(); }
    __forceinline int GetMissionID() { return ((SP::cSPMission*)this)->GetMissionID(); }
    __forceinline bool IsActive() { return ((SP::cSPMission*)this)->IsActive(); }
};
struct cSPMissionManager_s00fe_d430
{
    unsigned* AsInterface(unsigned id);   // 0x01015e00, called with this = the second base (object + 8)
    char  pad00[0x14];
    bool  mbDebugDraw;            // +0x14
    bool  mbDebugFlag;            // +0x15
    bool  mbFlightSchoolFinished; // +0x16
    char  pad17;
    uint32_t mCheatMissionIDOverride;   // +0x18
    uint32_t mNextMissionID;            // +0x1c
    SPVector<void*> mTutorialMissionReqList;  // +0x20
    SPVector<void*> mNPCMissionReqList;       // +0x34
    SPVector<void*> mColonyMissionReqList;    // +0x48
    void*    mTutorialMissionStates;          // +0x5c (map, 0x1c)
    void*    pad60[6];                        // +0x60 .. +0x78
    cPropertyList* mpProperties;              // +0x78 (intrusive ptr)
    void*    pad7c;                           // +0x7c
    SPVector<uint32_t> mTutorialTargetPlanetKeys;  // +0x80
    SPVector<Key>      mTutorialSpeciesIDs;        // +0x94
    SPVector<AutoRefCount> mTrackedMissions;       // +0xa8
    char     padbc[0xc8 - 0xbc];
    ListAnchor mRecentColonyMissions;         // +0xc8
    void*      padc8_4;                       // +0xd0
    ListAnchor mRecentNPCMissions;            // +0xd4
    char     pade0[0x17c - 0xe0];

    // named methods
    uint32_t GetMissionWeightForColony(uint32_t key);          // 0x00fed430
    uint32_t GetMissionWeightForEmpire(uint32_t missionID, void* empire);  // 0x00fed640
    void*    GetMissionList();                                 // 0x00fedd50
    int      GetNumNonEventMissions(char includeEventChildren); // 0x00fedd80
    int      GetNumEventMissions();                            // 0x00feddf0
    bool     DoMissionsPreventHostility(void* a, void* b);     // 0x00fedea0
    void     SetTutorialMissionState1(uint32_t id);            // 0x00fede40
    void     SetTutorialMissionState2(uint32_t id);            // 0x00fede60
    void     SetTutorialMissionState3(uint32_t id);            // 0x00fede80
    float    FindListWeightA(uint32_t missionID);              // 0x00fedf20
    float    FindListWeightB(uint32_t missionID);              // 0x00fedfe0
    void     ForEachActiveSetTargetPlanet(void* planet);       // 0x00fee0a0
    bool     AnyActiveMatchA(void* a);                         // 0x00fee110
    bool     AnyActiveMatchB(void* a);                         // 0x00fee190
    cSPMission_s00fe_d430* FindMissionByTargetPlanet(void* planetRecord);  // 0x00fee220
    void     AddRecentMissionA(cSPMission_s00fe_d430* m, bool restart);   // 0x00fed890
    __forceinline void RemoveMissionInternal(cSPMission_s00fe_d430* m) { ((SP::cSPMissionManager*)this)->FUN_00febe00(m); }
    void     InitForGame();                                    // 0x00fedb50
    bool     RemoveMission(cSPMission_s00fe_d430* m);                     // 0x00fedca0
    void     PostLoad();                                       // 0x00fee310
};
// ---- items of slice s00fed430 end

// ---- items of slice s00fee3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* SpaceGameGet() throw(...);                                                   // 0x01002bd0
extern "C" void* GetSpaceRelationshipTuning() throw(...);                                     // 0x010407c0
int FUN_00fec010(int *weights);                                      // 0x00fec010
struct cSPMission_s00fe_e3d0;
struct SpVecPV {
    void** mpBegin;                     // +0x00
    void** mpEnd;                       // +0x04
    void** mpCap;                       // +0x08
};
struct MissionList {
    unsigned mPad00;                    // +0x00
    SpVecPV  mItems;                    // +0x04 <-- returned list's vector
};
struct cGameNounManager_s00fe_e3d0 {
    MissionList* GetGameDataVector(unsigned a, unsigned b, unsigned c, unsigned d, int e); // 0x00b21340
    __forceinline char* GetCurrentTerrainSphere() { return (char*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
};
struct RelBook     { float GetRel(unsigned a, unsigned b, int c); };   // 0x00d00a10
struct cSpaceRelationshipTuning_s0104_0860  { float TuningGetThreshold(); };                                 // 0x01040860
struct StarMgr    { void  PickRandomAsset(void** out, int flag); }; // 0x00bb7940
namespace SP { struct cSPBadgeManager  { bool FUN_00fe4180(unsigned int key) const; }; } using ::SP::cSPBadgeManager;            // 0x00fe4180
struct cMissionHelper { __forceinline void FUN_00c4b240(void* asset) { ((cMissionHelper_s00c4_b240*)this)->FUN_00c4b240((int)asset); } };         // 0x00c4b240
struct TerrainSphere {
    char FUN_00c75d70(void* empire, void** out);      // 0x00c75d70
    char FUN_00c772c0(unsigned flag);                 // 0x00c772c0
};
struct cModel { char mPad00[0x13c]; void* mPlanet; };   // planet pointer at +0x13c
struct cEmpire {
    char     mPad00[0x58];                    // +0x000
    int      mArchetype;                      // +0x058
    char     mPad5c[0x84 - 0x5c];             // +0x05c
    unsigned mEmpireID;                       // +0x084
    __forceinline int GetWeaponryLevel() { return cEmpireGetWeaponryLevel(this); }
    char   FUN_00c31bc0(cEmpire* other);      // 0x00c31bc0
};
struct cSPMission_s00fe_e3d0 {
    __forceinline unsigned GetMissionID() { return ((SP::cSPMission*)this)->GetMissionID(); }
    __forceinline cModel* GetModel() { return (cModel*)((SP::cSPMission*)this)->GetSourcePlanet(); }
    __forceinline char IsActive() { return ((SP::cSPMission*)this)->IsActive(); }   // 0x00c44c80
};
struct Req38 {
    unsigned  mMissionID;             // +0x00
    unsigned  mPad04;                 // +0x04
    unsigned* mpVec;                  // +0x08  (begin)
    unsigned* mpVecEnd;               // +0x0c
    char      mPad10[0x30 - 0x10];    // +0x10
    unsigned  mFlags30;               // +0x30
    unsigned  mFlags34;               // +0x34
};
struct MapNode {
    MapNode* mpNodeRight;             // +0x00
    MapNode* mpNodeLeft;              // +0x04
    MapNode* mpNodeParent;            // +0x08
    int      mColor;                  // +0x0c
    unsigned mKey;                    // +0x10
    unsigned mValue;                  // +0x14
};
struct MissionStateMap_s00fe_e3d0 {
    unsigned mPad00;                  // +0x00
    MapNode  mAnchor;                 // +0x04

    MapNode* findNode(const unsigned& key) const
    {
        MapNode* anchor = (MapNode*)&mAnchor;
        MapNode* lower = anchor;
        MapNode* cur = mAnchor.mpNodeParent;
        while (cur != 0) {
            if (cur->mKey >= key) {
                lower = cur;
                cur = cur->mpNodeLeft;
            } else {
                cur = cur->mpNodeRight;
            }
        }
        if (lower == anchor || key < lower->mKey) {
            lower = anchor;
        }
        return lower;
    }

    MapNode** find(MapNode** result, const unsigned* key) const;   // 0x00e5c780
};
struct SpVectorF {
    float* mpBegin;                   // +0x00
    float* mpEnd;                     // +0x04
    float* mpCap;                     // +0x08
    void   resize(int n);             // 0x004afc80
};
struct cGameData_s00fe_e3d0 {
    char        mPad00[0x70];         // +0x000
    cSPBadgeManager*  mOwner;               // +0x070
    cSPBadgeManager*  SetGameDataOwner2();  // 0x00bfc5f0
};
struct cSPMissionManager_s00fe_e3d0 {
    char  mPad00[0x14];               // +0x000
    bool  mDebugDraw;                 // +0x014
    char  mPad15[0x1c - 0x15];        // +0x015
    unsigned* mForcedMission;         // +0x01c
    Req38* mTutBegin;                 // +0x020
    Req38* mTutEnd;                   // +0x024
    char  mPad28[0x34 - 0x28];        // +0x028
    Req38* mNpcBegin;                 // +0x034
    Req38* mNpcEnd;                   // +0x038
    char  mPad3c[0x48 - 0x3c];        // +0x03c
    Req38* mColBegin;                 // +0x048
    Req38* mColEnd;                   // +0x04c
    char  mPad50[0x5c - 0x50];        // +0x050
    MissionStateMap_s00fe_e3d0 mStates;          // +0x05c
    char  mPad78[0xe0 - 0x78];        // +0x078
    unsigned mMaxMissions;            // +0x0e0
    char  mPadE4[0xec - 0xe4];        // +0x0e4
    int   mWeaponryThreshold;         // +0x0ec
    char  mPadF0[0x108 - 0xf0];       // +0x0f0
    unsigned* mVec108;                // +0x108
    unsigned* mVec10c;                // +0x10c
    char  mPad110[0x11c - 0x110];     // +0x110
    unsigned* mVec11c;                // +0x11c
    unsigned* mVec120;                // +0x120
    char  mPad124[0x130 - 0x124];     // +0x124
    unsigned* mVec130;                // +0x130
    unsigned* mVec134;                // +0x134

    __forceinline unsigned GetNumNonEventMissions(int flag) { return ((cSPMissionManager_s00fe_d430*)this)->GetNumNonEventMissions((char)flag); }
    __forceinline cSPMission_s00fe_e3d0* CreateMissionFromID(unsigned id, void* planet, void* empire, int flags) { return (cSPMission_s00fe_e3d0*)((C_00fec590_s01012910*)this)->CreateMissionFromID(id, (uint32_t)planet, (uint32_t)empire, flags); }
    __forceinline char FUN_00fec900(void* planet) { return ((C_00fec590_s01012910*)this)->FUN_00fec900(planet); }
    __forceinline char FUN_00fec8a0(void* planet) { return ((C_00fec590_s01012910*)this)->FUN_00fec8a0(planet); }
    __forceinline char FUN_00fecbf0() { return (char)((C_00fec590_s01012910*)this)->FUN_00fecbf0(); }
    __forceinline char FUN_00febd30(int index) { return ((SP::cSPMissionManager*)this)->FUN_00febd30(index); }
    __forceinline int GetMissionWeightForColony(unsigned id) { return ((cSPMissionManager_s00fe_d430*)this)->GetMissionWeightForColony(id); }
    __forceinline int GetMissionWeightForEmpire(unsigned id, void* empire) { return ((cSPMissionManager_s00fe_d430*)this)->GetMissionWeightForEmpire(id, empire); }
    __forceinline float FUN_00fedfe0(unsigned id) { return ((cSPMissionManager_s00fe_d430*)this)->FindListWeightB(id); }
    __forceinline float FUN_00fedf20(unsigned id) { return ((cSPMissionManager_s00fe_d430*)this)->FindListWeightA(id); }
    __forceinline char IsNPCMissionAvailable(void* empire, int index) { return ((SP::cSPMissionManager*)this)->IsNPCMissionAvailable(empire, index); }

    char  FUN_00fee3d0(void* empire, void* planet);
    cSPMission_s00fe_e3d0* GetMissionByID(int id);  // 0x00fee480 (cSPMissionManager::GetMissionByID)
    cSPMission_s00fe_e3d0* GetActiveMissionForEmpireAndPlanet(void* empire, void* planet);  // 0x00fee4f0 (cSPMissionManager::GetActiveMissionForEmpireAndPlanet)
    char  IsPlanetARaidTarget(void* planet, unsigned* out);  // 0x00fee590 (cSPMissionManager::IsPlanetARaidTarget)
    int   HasMissionConversationWithEmpireAndPlanet(void* empire, void* planet);  // 0x00fee6b0 (cSPMissionManager::HasMissionConversationWithEmpireAndPlanet)
    char  FUN_00fee730(void* empire, void* planet);
    char  FUN_00fee820();
    void  DebugDraw();  // 0x00fee8d0 (cSPMissionManager::DebugDraw)
    char FUN_00fee930(int id);
    unsigned GetNextAvailableTutorialMission();  // 0x00feea60 (cSPMissionManager::GetNextAvailableTutorialMission)
    char  FUN_00feebb0();
    char  FUN_00feec30();
    char  FUN_00feecb0();
    unsigned FUN_00feed30(void* empire, void* planet);
};
// ---- items of slice s00fee3d0 end

// ---- items of slice s00fef140 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { void* __cdecl GetCommManager(); }                            // SP::CommManager
namespace SP { void* GetActivePlanet(); }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
extern "C" void* __cdecl FUN_00b3d330();                            // SP::SimTicker
extern "C" void* __cdecl FUN_01075500();
#pragma warning(disable : 4100)
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct IHTTPRequest {
    virtual void FUN_00(int);                            // +0x00 (slot 0)
};
void  __cdecl FUN_00fef6b0();
IHTTPRequest* sHttpRequest;                               // HTTPRequest singleton
void*         gMissionManagerInstance;                   // SP::cSPMissionManager::sInstance
u32           gCachedMissionSlotValues[4];               // values cached per mission slot
struct spVecF {
    float* mpBegin;                                      // +0x00
    float* mpEnd;                                        // +0x04
    u32    mCap;                                         // +0x08
    u32    mAlloc;                                       // +0x0c
    u32    mExtra;                                       // +0x10

    __forceinline void FUN_00fecc40(void* a, void* b) { ((tRecVec*)this)->FUN_00fecc40((tRec38*)a, (tRec38*)b); }  // 0x00fecc40
    void* FUN_00fef570(void* a, void* b);                // 0x00fef570 (ret 8)  our target
};
struct IVM00 : VPad<3, IEmpty>  { virtual void* FUN_0c(u32); };              // +0x0c
struct IVM01 : VPad<7, IVM00>   { virtual bool  FUN_2c(); };                  // +0x2c
struct IVM02 : VPad<9, IVM01>   { virtual void  FUN_54(); };                  // +0x54
struct IVM03 : VPad<2, IVM02>   { virtual int   FUN_60(); };                  // +0x60
struct IVM04 : VPad<6, IVM03>   { virtual int   FUN_7c(void*); };             // +0x7c
struct IVM05 : VPad<2, IVM04>   { virtual void  FUN_88(); };                  // +0x88
struct IVM06 : IVM05            { virtual void  FUN_8c(); };                   // +0x8c
struct IVM07 : IVM06            { virtual void  FUN_90(); };                   // +0x90
struct IVM08 : IVM07            { virtual void  FUN_94(); };                   // +0x94
struct IVM09 : IVM08            { virtual void  FUN_98(); };                   // +0x98
struct IVM10 : VPad<2, IVM09>   { virtual int FUN_a4(); }; // +0xa4
struct cSourcePlanet;
struct cSPMission_s00fe_f140 : IVM10 {
    u8  pad004[0x130 - 0x04];
    u32 mField_130;                                      // +0x130
    u8  pad134[0x17c - 0x134];
    u32 mField_17c;                                      // +0x17c

    __forceinline cSourcePlanet* GetSourcePlanet() { return (cSourcePlanet*)((SP::cSPMission*)this)->GetSourcePlanet(); }
    void           SetState(int);                        // 0x00c47cc0 (ret 4)
    __forceinline u32 GetMissionID() { return ((SP::cSPMission*)this)->GetMissionID(); }
};
struct cSourcePlanet {
    u8  pad000[0x13c];
    u32 mField_13c;                                      // +0x13c
};
struct cEmpire_s00fe_f140 {
    u8  pad000[0x84];
    void* mpField_84;                                    // +0x84

};
struct cGameNounManager_s00fe_f140 {
    void* GetGameDataVector(void*, void*, void*, void*, u32);  // 0x00b21340 (ret 0x14)
};
struct cMissionVec {                                     // vector<cSPMission*> result view
    u8            pad00[4];
    cSPMission_s00fe_f140**  mpBegin;                               // +0x04
    cSPMission_s00fe_f140**  mpEnd;                                 // +0x08
};
struct cStarRecordRef_s00ce_6950 {
    void* GetCommContext();                              // 0x00ce6950
};
struct cCommScreen {
    void* FindEntry(void* stars, void* ctx, int a, int b, u32 key);   // 0x00ae93f0 (ret 20)
    void  RemoveMatching(void* stars, void* ctx, void* obj);          // 0x00aea720 (ret 12)
    void  FUN_00aeb7a0(void* stars, void* ctx, int slotId, u32 key, void* obj, int a, int b);  // 0x00aeb7a0 (ret 28)
    bool  IsActive();                                    // 0x00ae9390
};
struct cFeedHelper {                                     // gMissionManagerInstance
    __forceinline void* FUN_00feed30(void* empire, void* planet) { return (void*)((cSPMissionManager_s00fe_e3d0*)this)->FUN_00feed30(empire, planet); }   // 0x00feed30 (ret 8)
};
struct cSubObj_s0107_5500 {                                      // SpaceGameGet() result
    bool FUN_01075500();                                 // 0x01075500
};
struct cSPMissionManager_s00fe_f140 {
    u8    pad000[0x16];
    u8    mFlag_16;                                      // +0x16
    u8    pad017[0x20 - 0x17];
    spVecF mReq_20;                                      // +0x20  mTutorialMissionReqList
    spVecF mReq_34;                                      // +0x34  mNPCMissionReqList
    spVecF mReq_48;                                      // +0x48  mColonyMissionReqList
    u8    pad5c[0xc0 - 0x5c];
    void* mpField_c0;                                    // +0xc0  refcounted
    void* mpField_c4;                                    // +0xc4  refcounted

    void  CleanupArchive(void*);                         // 0x00fef140 (ret 4)
    void  OnTick(void*, void*);                          // 0x00fef3b0 (ret 8)

    __forceinline bool FUN_00fee930(u32 id) { return ((cSPMissionManager_s00fe_e3d0*)this)->FUN_00fee930(id) != 0; }
    __forceinline int GetNextAvailableTutorialMission() { return ((cSPMissionManager_s00fe_e3d0*)this)->GetNextAvailableTutorialMission(); }
    __forceinline void FUN_00fec4e0() { ((SP::cSPMissionManager*)this)->FUN_00fec4e0(); }
    __forceinline void FUN_00fec430(void* delta) { ((SP::cSPMissionManager*)this)->FUN_00fec430((int)delta); }
    __forceinline void FUN_00fedca0(cSPMission_s00fe_f140* m) { ((cSPMissionManager_s00fe_d430*)this)->RemoveMission((cSPMission_s00fe_d430*)m); }
};
// ---- items of slice s00fef140 end

// ---- items of slice s01396a80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0139_6a80; 
}
typedef eastl::string8_s0139_6a80 string8_s0139_6a80;
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(SP::cIObjectDatabaseIStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0139_6a80&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
}
namespace Simulator {
struct Attribute
{
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = (void* (*)(Attribute* pAttr))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ int setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
template<typename T> bool IRead(SP::cIObjectDatabaseIStream*, void*);
}
namespace Simulator {
template<typename T> bool IWrite(ISerializerWriteStream*, void*);
}
namespace Simulator {
}
namespace Simulator {
template<typename T> void IWriteText(char*, void*);
}
namespace Simulator {
template<typename T> bool IValid();
}
namespace Simulator {
template<typename T> bool IToXml(void*, const char*, int);
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
struct M0; struct M1; struct M2; struct M3; struct M4;
}
namespace Simulator {
struct M5; struct M6; struct M7; struct M8;
}
namespace Simulator {
extern AttrSlot g_missionAttrs[];   // 0x015b4b90
}
namespace Simulator {
#define ADD3(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&g_missionAttrs[IDX] = a; }
}
// ---- items of slice s01396a80 end

// @ 0x00feba10
void SP::cSPMissionManager::RemoveNewMissionAvailableEventLog()
{
    i32 id = (i32)SP::EventLog()->GetEventInstanceID(0xe737105a, 0);
    if (id != 0)
    {
        SP::EventLog()->RemoveEvent(id, 0);
    }
}

// @ 0x00feba40
const char* __stdcall FUN_00feba40(int)
{
    return "M";
}

// @ 0x00feba50
void SP::cSPMissionManager::FUN_00feba50()
{
    mDebugDraw = (mDebugDraw == 0);
}

extern "C" SP::cDataSerializerGeneric gMissionManagerSerializerList[]; // 0x015b4b90

// @ 0x00febb90
u8 SP::cSPMissionManager::Write(void* stream)
{
    EA::ResourceMan::Record* __restrict holder = ((SP::cIObjectDatabaseOStream*)stream)->GetRecord();
    u32 key = 0x2aa56c7;
    EA::IO::IStream* output = holder->GetStream();
    EA::IO::WriteUint32(output, &key, 1, 0);
    SP::cVarListSerializer serializer((char*)this - 8, gMissionManagerSerializerList, 0x1a80d26);
    return serializer.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// @ 0x00febc70
u32 SP::cSPMissionManager::FUN_00febc70()
{
    u32 r = (u32)mMostRecentMission;
    if (r == 0)
        r = (u32)mTrackedMission;
    return r;
}
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }
struct VObj;
bool CheckId(VObj *, int);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPUIEventLog; }
namespace SP { SP::cSPUIEventLog * EventLog(); }
namespace SP { void * GetCommManager(); }
namespace SP { void * GetActivePlanet(); }
namespace SP { class cPlanetRecord; }
namespace SP { SP::cPlanetRecord * GetActivePlanetRecord(); }
void * GetPlayerHomePlanet();

struct R_s00febc90 {
    static int __cdecl FUN_01002bd0(...);
    static int __cdecl FUN_01021300(...);
};
struct C_00bfc5f0_s00febc90 { int FUN_00bfc5f0(); };
struct il2c_vr_s00febc90 { __forceinline int d4_s00febc90() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00febc90() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00febc90
u8 SP::cSPMissionManager::IsNPCMissionAvailable(void* empire, i32 index)
{
    int t1002;
    int t1018, t1039, t1042, t1043;
    bool t1048;
    if ((int)index >= ((((il2c_vr_s00febc90*)((char*)this + 52))->d4_s00febc90()) / 56)) {
        return (u8)(false);
    }
    int t1022 = (*(int*)&mNPCMissionReqBegin) + ((((int)index * 8) - (int)index) * 8);
    int t1023 = (((il2c_vr_s00febc90*)((char*)t1022 + 8))->d4_s00febc90()) >> 2;
    int t1024 = 0;
    if (t1023 > 0) {
        do {
            int t1026 = *(int*)((char*)*(int*)((char*)t1022 + 8) + t1024*4);
            int t1035 = (int)((SP::cSPBadgeManager*)((C_00bfc5f0_s00febc90*)((int)SpaceGameGet()))->FUN_00bfc5f0())->FUN_00fe4180(t1026);
            if ((unsigned char)t1035 != (unsigned char)0) {
                t1024 = t1024 + 1;
            } else {
                t1048 = false;
                return (u8)((bool)t1048);
            }
        } while (t1024 < t1023);
    }
    if (((int)empire == 0 || (t1039 = (int)SP::GetPlayerEmpire(), (int)empire == t1039)) || (t1042 = (int)empire, t1043 = (int)cEmpireGetWeaponryLevel((void*)t1042), t1043 >= *(int*)((char*)t1022 + 4))) {
        return (u8)(true);
    }
    t1048 = false;
    return (u8)((bool)t1048);
}

struct R_s00febd30 {
    static int __cdecl FUN_01002bd0(...);
};
struct C_00bfc5f0_s00febd30 { int FUN_00bfc5f0(); };
struct il2c_vr_s00febd30 { __forceinline int d4_s00febd30() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00febd30() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00febd30
u8 SP::cSPMissionManager::FUN_00febd30(i32 index)
{
    int t1002;
    int t1018;
    if ((int)index >= ((((il2c_vr_s00febd30*)((char*)this + 72))->d4_s00febd30()) / 56)) {
        return (u8)(false);
    }
    int t1021 = (*(int*)&mColonyMissionReqBegin) + ((((int)index * 8) - (int)index) * 8);
    int t1023 = (((il2c_vr_s00febd30*)((char*)t1021 + 8))->d4_s00febd30()) >> 2;
    int t1024 = 0;
    if (t1023 > 0) {
        do {
            int t1026 = *(int*)((char*)*(int*)((char*)t1021 + 8) + t1024*4);
            int t1035 = (int)((SP::cSPBadgeManager*)((C_00bfc5f0_s00febd30*)((int)SpaceGameGet()))->FUN_00bfc5f0())->FUN_00fe4180(t1026);
            if ((unsigned char)t1035 != (unsigned char)0) {
                t1024 = t1024 + 1;
            } else {
                return (u8)(false);
            }
        } while (t1024 < t1023);
    }
    return (u8)(true);
}

// @ 0x00febdc0
u32 SP::cSPMissionManager::FUN_00febdc0(u32 index)
{
    if (index < 2)
        return mTutorialSpeciesIDs[index];
    return 0;
}

// @ 0x00febde0
void SP::cSPMissionManager::FUN_00febde0(u32 index, u32 value)
{
    if (index < 2)
        mTutorialSpeciesIDs[index] = value;
}

// @ 0x00febe00
u8 SP::cSPMissionManager::FUN_00febe00(void* key)
{
    u32 i = 0;
    void** slot = mSlots;
    do
    {
        if (*slot == key)
        {
            FUN_00c47b10(0);
            void* p = mSlots[i];
            if (p != 0)
            {
                mSlots[i] = 0;
                (*(void (__thiscall**)(void*))((char*)vtbl(p) + 4))(p);
            }
            return 1;
        }
        i++;
        slot++;
    } while (i < 3);
    return 0;
}

// @ 0x00febe50
u8 SP::cSPMissionManager::FUN_00febe50(void* key, u32* out)
{
    u32 i = 0;
    void** slot = mSlots;
    do
    {
        if (*slot == key)
        {
            if (out != 0)
                *out = gCachedMissionSlotValues[i];
            return 1;
        }
        i++;
        slot++;
    } while (i < 3);
    return 0;
}

// @ 0x00febe90
u32 SP::cSPMissionManager::FUN_00febe90()
{
    void** slot = mSlots;
    u32 n = 0;
    if (slot[0] != 0)
        n = 1;
    if (slot[1] != 0)
        n = n + 1;
    if (slot[2] != 0)
        n = n + 1;
    return n;
}

static inline void AssignTrackedRef_febeb0(void*& slot, void* p)
{
    if (p != slot) {
        void* o = slot;
        if (p != 0)
            (*(void (__thiscall**)(void*))vtbl(p))(p);
        slot = p;
        if (o != 0)
            (*(void (__thiscall**)(void*))((char*)vtbl(o) + 4))(o);
    }
}
// @ 0x00febeb0
void SP::cSPMissionManager::FUN_00febeb0(void* mission)
{
    if (mTrackedMission != mission)
    {
        void* old = mTrackedMission;
        AssignTrackedRef_febeb0(mTrackedMission, mission);
        if (old != 0)
            MOPS(old)->FUN_00c47d80();
        if (mTrackedMission != 0)
            MOPS(mTrackedMission)->FUN_00c47d80();
        mMissionTimer = 0;
    }
}

// @ 0x00febf20
void SP::cSPMissionManager::FUN_00febf20(void* mission)
{
    void* old = mMostRecentMission;
    if (old != mission)
    {
        AssignTrackedRef_febeb0(mMostRecentMission, mission);
        if (old != 0)
            MOPS(old)->FUN_00c47d80();
        if (mMostRecentMission != 0)
            MOPS(mMostRecentMission)->FUN_00c47d80();
    }
}

// @ 0x00febf80
i32 SP::cSPMissionManager::FUN_00febf80(void* key)
{
    u32 i = 0;
    void** slot = mSlots;
    do
    {
        if (*slot == key)
            return (i32)gCachedMissionSlotValues[i];
        i++;
        slot++;
    } while (i < 3);
    return -1;
}

// @ 0x00febfd0
u8 FUN_00febfd0(void* self, u32* list)
{
    for (u32* p = (u32*)*list; p != list; p = (u32*)*p)
    {
        if (p + 2 != 0)
            MOPS(self)->FUN_00695b40(p + 2, &kSerializerStream, g_14948dc);
    }
    return 1;
}

// @ 0x00fec010
i32 FUN_00fec010(int* v)
{
    double sum = 0.0;
    float* p = (float*)v[0];
    float* end = (float*)v[1];
    if (p != end)
    {
        do
        {
            sum += *p;
            p++;
        } while (p != end);

        if (0.0 < sum)
        {
            double r = SP::sMathRandom.RandomDoubleUniform() * sum;
            if (r < sum)
            {
                double acc = 0.0;
                i32 i = 0;
                for (float* q = (float*)v[0]; q != (float*)v[1]; q++)
                {
                    acc += *q;
                    if (r < acc)
                        return i;
                    i++;
                }
            }
            return (((i32)v[1] - (i32)v[0]) >> 2) - 1;
        }
    }
    return ((i32)v[1] - (i32)v[0]) >> 2;
}

// @ 0x00fec3c0
static inline void WriteU32_fec3c0(EA::IO::IStream* s, u32 v) { EA::IO::WriteUint32(s, &v, 1, 0); }
static inline void WriteBool_fec3c0(EA::IO::IStream* s, bool v) { EA::IO::StreamWrite(s, &v, 1); }
void* FUN_00fec3c0(SP::cIObjectDatabaseOStream* obj, u8* value)
{
    WriteU32_fec3c0(obj->GetRecord()->GetStream(), 1);
    u8 flag = (u8)(*value & 1);
    EA::IO::IStream* s2 = obj->GetRecord()->GetStream();
    WriteBool_fec3c0(s2, flag != 0);
    return obj;
}

// @ 0x00fec430
void SP::cSPMissionManager::FUN_00fec430(i32 delta)
{
    if (mMostRecentMission != 0)
        FUN_00febeb0(0);
    if (mTrackedMission != 0)
    {
        mMissionTimer += (u32)delta;
        if (mMissionTimer >= 0x2710)
            FUN_00febeb0(0);
    }
}

// @ 0x00fec4e0
void SP::cSPMissionManager::FUN_00fec4e0()
{    for (u8* n = *(u8**)&mNPCMissionList; n != (u8*)&mNPCMissionList; n = *(u8**)n)
    {
        u8* item = n + 8;
        if (item != 0)
        {
            cSPTimer* timer = (cSPTimer*)(item + 8);
            if (timer->IsRunning())
            {
                u64 elapsed = timer->GetElapsedTime();
                if (elapsed > (u64)mNPCMissionTimeLimit)
                    timer->Stop();
            }
        }
    }

    for (u8* n2 = *(u8**)&mColonyMissionList; n2 != (u8*)&mColonyMissionList; n2 = *(u8**)n2)
    {
        u8* item = n2 + 8;
        if (item != 0)
        {
            cSPTimer* timer = (cSPTimer*)(item + 8);
            if (timer->IsRunning())
            {
                u64 elapsed = timer->GetElapsedTime();
                if (elapsed > (u64)mColonyMissionTimeLimit)
                    timer->Stop();
            }
        }
    }
}

struct il2c_vc0_00fec590 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_00fec590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_00fec590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual int s30();
};
struct il2c_vc3_00fec590 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_00fec590 {
    virtual void s0(); virtual void s1();
};
// @ 0x00fec590
cSPMission* C_00fec590_s01012910::CreateMissionFromID(uint32_t nMissionID, uint32_t nArg2, uint32_t nArg3, uint32_t nArg4)
{
    int n1;
    int r1;
    int r2 = (int)SP::NounManager();
    int n2 = 0;
    if (r2 == n2) {
        return 0;
    }
    int n3 = n2;
    il2c_vc1_00fec590* obj1 = (il2c_vc1_00fec590*)SP::PropertyManager();
    int n4 = n3;
    il2c_vc1_00fec590* obj2 = obj1;
    if (n4 != n2) {
        il2c_vc0_00fec590* r1015 = (il2c_vc0_00fec590*)n3;
        n3 = n2;
        if (r1015 != 0) {
            r1015->s1();
        }
    }
    obj2->s11(nMissionID, 44964494, (int)&n3);
    int n5 = n3;
    int il2c_f1c = 0;
    int il2c_f2d = 0;
    int il2c_f3e = 0;
    if (n5 != n2) {
        int buf1[3];
        *&buf1[0] = n2;
        *&buf1[1] = n2;
        *&buf1[2] = n2;
        if ((unsigned char)GetPropertyAsKey_006a1250((void*)n5, 0x874b25b6, &buf1) != 0) {
            int n6 = *&buf1[0];
            n1 = 0;
            switch (n6) {
              default:
                il2c_f1c = 1;
                break;
              case -1679982320:
                r1 = (int)((cGameNounManager*)r2)->CreateMissionFindAliens();
                do {
                    break;
                  case -1680779401:
                    r1 = (int)((cGameNounManager*)r2)->FUN_00fec3a0();
                    break;
                  case -1856824256:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionTradeRoute();
                    break;
                  case -1590072376:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionHappinessEvent();
                    break;
                  case -1498060304:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionMultiDelivery();
                    break;
                  case -1531927841:
                    r1 = (int)((cGameNounManager*)r2)->CreateRaidEvent();
                    break;
                  case -1479990119:
                    r1 = (int)((cGameNounManager*)r2)->CreateGenericPressureEvent();
                    break;
                  case -996840793:
                    r1 = (int)((cGameNounManager*)r2)->CreateRaidPlunderEvent();
                    break;
                  case -1336264545:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionStory201();
                    break;
                  case -698355871:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionTrade();
                    break;
                  case 149908066:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionScan();
                    break;
                  case -120426818:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionMultiStep();
                    break;
                  case 328105010:
                    r1 = (int)((cGameNounManager*)r2)->FUN_00fec360();
                    break;
                  case 579523862:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionExplore();
                    break;
                  case 429005311:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionBalance();
                    break;
                  case 414484101:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionMakeAlly();
                    break;
                  case 786652439:
                    r1 = (int)((cGameNounManager*)r2)->FUN_00fec380();
                    break;
                  case 1057044067:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionFetch();
                    break;
                  case 823968015:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionBiosphere();
                    break;
                  case 1113986025:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionWar();
                    break;
                  case 1170462185:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionEradicate();
                    break;
                  case 1157518596:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionColonize();
                    break;
                  case 1406820192:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionUseTool();
                    break;
                  case 2072526005:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionFlight101();
                    break;
                  case 1615209827:
                    r1 = (int)((cGameNounManager*)r2)->CreateMissionTerraform();
                } while (0);
                n1 = r1;
                if (n1 == n2) {
                    il2c_f2d = 1;
                    break;
                }
                ((cSPMission*)n1)->SetMissionID(nMissionID);
                ((cSPMission*)n1)->FUN_00c47140(nArg2);
                ((cSPMission*)n1)->FUN_00c45d30(nArg3);
                ((cSPMission*)n1)->FUN_00febb50(nArg4);
                if ((unsigned char)((il2c_vc2_00fec590*)n1)->s30() != 0) {
                    il2c_f3e = 1;
                    break;
                }
                ((cGameNounManager*)r2)->RemoveNoun((cSPMission*)n1);
            }
        }
        if (il2c_f3e == 0) {
            if (il2c_f2d == 0) {
                if (il2c_f1c == 0) {
                    int n7 = n3;
                    if (n7 != n2) {
                        ((il2c_vc3_00fec590*)n7)->s1();
                    }
                }
            }
        }
    }
    if (il2c_f3e == 0) {
        if (il2c_f2d == 0) {
            if (il2c_f1c == 0) {
                return 0;
            }
        }
    }
    int n8 = n3;
    if (n8 != n2) {
        ((il2c_vc4_00fec590*)n8)->s1();
    }
    return (cSPMission*)n1;
}

// @ 0x00fec8a0
bool C_00fec590_s01012910::FUN_00fec8a0(void* pArg)
{
    return HasTimerForKey(&mListC8, pArg);
}

// @ 0x00fec900
bool C_00fec590_s01012910::FUN_00fec900(void* pArg)
{
    return HasTimerForKey(&mListD4, pArg);
}

static inline void AssignTrackedRef_fec960(cSPMission*& slot, cSPMission* p)
{
    if (p != slot) {
        cSPMission* o = slot;
        if (p != 0)
            p->AddRef();
        slot = p;
        if (o != 0)
            o->Release();
    }
}

// @ 0x00fec960
bool C_00fec590_s01012910::FUN_00fec960(cSPMission* pMission)
{
    cSPMission** pSlots = mSlotVec.mpBegin;
    uint32_t i = 0;
    cSPMission** pSlot = pSlots;
    for (; i < 3; ++i, ++pSlot) {
        cSPMission* p = *pSlot;
        if (p == pMission)
            return true;
        if (p != 0)
            continue;

        cSPMission* pOld = pSlots[i];
        if (pMission != pOld) {
            if (pMission != 0)
                pMission->AddRef();
            pSlots[i] = pMission;
            if (pOld != 0)
                pOld->Release();
        }
        pMission->FUN_00c47b10(1);

        cSPMission* pCur = mpC0;
        if (pMission == pCur) {
            if (pCur != 0) {
                cSPMission* pOld2 = mpC0;
                AssignTrackedRef_fec960(mpC0, 0);
                if (pOld2 != 0)
                    pOld2->TriggerUIUpdate();
                if (mpC0 != 0)
                    mpC0->TriggerUIUpdate();
                mnBC = 0;
            }
        }
        return true;
    }
    return false;
}

// @ 0x00feca20
void C_00fec590_s01012910::FUN_00feca20(cSPMission* pMission)
{
    if (pMission->mn17c == 0) {
        if (pMission->IsVisibleInUI()) {
            if (!this->FUN_00fec960(pMission))
                this->FUN_00febeb0(pMission);
        }
    }
}


// @ 0x00feca80
void __cdecl FUN_00feca80(cOutStream* pOut, tSerializeNode* pList)
{
    {
        uint32_t nCount = 0;
        for (tSerializeNode* p = pList->mpNext; p != pList; p = p->mpNext)
            ++nCount;

        EA::ResourceMan::Record* __restrict pStream = pOut->v20();
        uint32_t nValue = nCount;
        EA::IO::IStream* pHandle = pStream->GetStream();
        EA::IO::WriteUint32(pHandle, &nValue, 1, 0);

        for (tSerializeNode* p = pList->mpNext; p != pList; p = p->mpNext) {
            SP::cVarListSerializer serializer(&p->mPayload, (SP::cDataSerializerGeneric*)&kSerializerStream, 0x1a80d26);
            serializer.Serialize(*(SP::cIObjectDatabaseOStream*)pOut);
        }
    }
    return pOut->v1c();
}

// @ 0x00fecb20
void cTimerList::DestroyAll()
{
    tTimerNode* p = mpNext;
    while (p != (tTimerNode*)this) {
        tTimerNode* pCur = p;
        p = p->mpNext;
        pCur->mValue.mTimer.Destroy();
        ::operator delete[](pCur);
    }
}

struct TimerTail_fecb50 { uint32_t a, b, c; };   // cGonzagoTimer +0x20..+0x2c, copied as one block

// @ 0x00fecb50
tTimerValue* tTimerValue::CopyFrom(const tTimerValue* pSrc)
{
    m00 = pSrc->m00;
    _ReadWriteBarrier();
    mTimer.mpVtbl00 = (void*)&g_grobBaseTable;
    mTimer.m04 = 0;
    mTimer.m08 = pSrc->mTimer.m08;
    mTimer.m0c = pSrc->mTimer.m0c;
    mTimer.m10 = pSrc->mTimer.m10;
    mTimer.m14 = pSrc->mTimer.m14;
    mTimer.m18 = pSrc->mTimer.m18;
    mTimer.m1c = pSrc->mTimer.m1c;
    mTimer.mpVtbl00 = (void*)&g_grobTable;
    _ReadWriteBarrier();
    *(TimerTail_fecb50*)&mTimer.m20 = *(const TimerTail_fecb50*)&pSrc->mTimer.m20;
    return this;
}

// @ 0x00fecbb0
void C_00fec590_s01012910::FUN_00fecbb0(uint32_t nKey)
{    uint32_t key = nKey;
    if (mFeedbackMap.Find(key).mpNode != (void*)&mFeedbackMap.mpEndNode) {
        key = nKey;
        mFeedbackMap.Erase(key);
    }}

// @ 0x00fecbf0
struct C_00e5c780_s00fecbf0 { int find(unsigned int, unsigned int); };  // 0x00e5c780 eastl::rbtree::find(out, key)
__declspec(noinline) uint32_t C_00fec590_s01012910::FUN_00fecbf0()
{
    int t1002 = (int)this;
    int t1003 = (int)FUN_00685520(2);
    if ((unsigned char)t1003 != (unsigned char)0) {
        int v_l8;
        int v_l4;
        int t1006 = (int)&v_l8;
        int t1007 = (int)&v_l4;
        int t1008 = t1002 + 92;
        v_l8 = 716537772;
        int t1009 = ((C_00e5c780_s00fecbf0*)t1008)->find((unsigned int)t1007, (unsigned int)t1006);
        int t1012 = *(int*)((char*)t1009);
        int t1013 = t1002 + 96;
        if (t1012 == t1013 || (int)*(int*)((char*)t1012 + 20) != (int)1)
            return 1;
    }
    return 0;
}

// @ 0x00fecc40
void tRecVec::FUN_00fecc40(tRec38* pBegin, tRec38* pEnd)
{
    while (pBegin < pEnd) {
        tRec38* p = pBegin;
        if (p->mpArr1c != 0 && *((int32_t*)p->mpArr1c - 1) != 0)
            ::operator delete[](p->mpArr1c);
        if (p->mpArr08 != 0 && *((int32_t*)p->mpArr08 - 1) != 0)
            ::operator delete[](p->mpArr08);
        ++pBegin;
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01494930[];
extern "C" unsigned char g_01494940[];
extern "C" unsigned char g_01494964[];
extern "C" unsigned char g_016dac64[];
struct C_00b5b6c0_s00fecc90 { void FUN_00b5b6c0(); };
// @ 0x00fecc90
C_00fec590_s01012910* C_00fec590_s01012910::FUN_00fecc90()
{
    int objectAddr = (int)this;
    ((C_00b5b6c0_s00fecc90*)this)->FUN_00b5b6c0();
    int* vp1 = (int*)((char*)objectAddr + 16);
    *vp1 = (int)g_013eb384;
    int zero = 0;
    *(unsigned char*)((char*)objectAddr + 20) = (unsigned char)((unsigned char)zero);
    *(unsigned char*)((char*)objectAddr + 21) = (unsigned char)((unsigned char)zero);
    *(unsigned char*)((char*)objectAddr + 23) = (unsigned char)((unsigned char)zero);
    *(unsigned char*)((char*)objectAddr + 24) = (unsigned char)((unsigned char)zero);
    *(int*)((char*)objectAddr + 28) = zero;
    *(int*)objectAddr = (int)g_01494964;
    int* vp2 = (int*)((char*)objectAddr + 8);
    *vp2 = (int)g_01494940;
    int* vp3 = (int*)((char*)objectAddr + 16);
    *vp3 = (int)g_01494930;
    *(unsigned char*)((char*)objectAddr + 22) = 1;
    *(int*)((char*)objectAddr + 32) = zero;
    *(int*)((char*)objectAddr + 36) = zero;
    *(int*)((char*)objectAddr + 40) = zero;
    *(int*)((char*)objectAddr + 52) = zero;
    *(int*)((char*)objectAddr + 56) = zero;
    *(int*)((char*)objectAddr + 60) = zero;
    *(int*)((char*)objectAddr + 72) = zero;
    *(int*)((char*)objectAddr + 76) = zero;
    *(int*)((char*)objectAddr + 80) = zero;
    *(int*)((char*)objectAddr + 100) = zero;
    *(volatile int*)((char*)objectAddr + 104) = zero;
    *(int*)((char*)objectAddr + 108) = zero;
    *(int*)((char*)objectAddr + 104) = zero;
    *(unsigned char*)((char*)objectAddr + 108) = (unsigned char)((unsigned char)zero);
    *(int*)((char*)objectAddr + 112) = zero;
    _ReadWriteBarrier();
    int callbackNode = objectAddr + 96;
    *(int*)((char*)objectAddr + 100) = callbackNode;
    *(int*)callbackNode = callbackNode;
    *(int*)((char*)objectAddr + 120) = zero;
    *(int*)((char*)objectAddr + 124) = zero;
    *(int*)((char*)objectAddr + 128) = zero;
    *(int*)((char*)objectAddr + 132) = zero;
    *(int*)((char*)objectAddr + 136) = zero;
    *(int*)((char*)objectAddr + 148) = zero;
    *(int*)((char*)objectAddr + 152) = zero;
    *(int*)((char*)objectAddr + 156) = zero;
    *(int*)((char*)objectAddr + 168) = zero;
    *(int*)((char*)objectAddr + 172) = zero;
    *(int*)((char*)objectAddr + 176) = zero;
    *(int*)((char*)objectAddr + 188) = zero;
    *(int*)((char*)objectAddr + 192) = zero;
    *(int*)((char*)objectAddr + 196) = zero;
    _ReadWriteBarrier();
    int listHeadA = objectAddr + 200;
    *(int*)listHeadA = listHeadA;
    *(int*)((char*)listHeadA + 4) = listHeadA;
    _ReadWriteBarrier();
    int listHeadB = objectAddr + 212;
    *(int*)listHeadB = listHeadB;
    *(int*)((char*)listHeadB + 4) = listHeadB;
    *(int*)((char*)objectAddr + 224) = zero;
    *(int*)((char*)objectAddr + 228) = zero;
    *(int*)((char*)objectAddr + 232) = zero;
    *(int*)((char*)objectAddr + 236) = zero;
    *(int*)((char*)objectAddr + 240) = zero;
    *(int*)((char*)objectAddr + 244) = zero;
    *(int*)((char*)objectAddr + 248) = zero;
    *(int*)((char*)objectAddr + 252) = zero;
    *(int*)((char*)objectAddr + 256) = zero;
    *(int*)((char*)objectAddr + 260) = zero;
    *(int*)((char*)objectAddr + 264) = zero;
    *(int*)((char*)objectAddr + 268) = zero;
    *(int*)((char*)objectAddr + 272) = zero;
    *(int*)((char*)objectAddr + 284) = zero;
    *(int*)((char*)objectAddr + 288) = zero;
    *(int*)((char*)objectAddr + 292) = zero;
    *(int*)((char*)objectAddr + 304) = zero;
    *(int*)((char*)objectAddr + 308) = zero;
    *(int*)((char*)objectAddr + 312) = zero;
    *(int*)g_016dac64 = objectAddr;
    return (C_00fec590_s01012910*)objectAddr;
}

// @ 0x00fece20
void C_00fec590_s01012910::FUN_00fece20()
{
    mpVtbl00 = (void*)&g_vtbl_01494964;
    mpVtbl08 = (void*)&g_vtbl_01494940;
    mpVtbl10 = (void*)&g_vtbl_01494930;
    gMissionManagerInstance = 0;

    if (mVec130.mpBegin != 0 && *((int32_t*)mVec130.mpBegin - 1) != 0)
        ::operator delete[](mVec130.mpBegin);
    if (mVec11c.mpBegin != 0 && *((int32_t*)mVec11c.mpBegin - 1) != 0)
        ::operator delete[](mVec11c.mpBegin);
    if (mVec108.mpBegin != 0 && *((int32_t*)mVec108.mpBegin - 1) != 0)
        ::operator delete[](mVec108.mpBegin);
    mListD4.DestroyAll();
    mListC8.DestroyAll();
    if (mpC4 != 0)
        mpC4->Release();
    if (mpC0 != 0)
        mpC0->Release();
    mSlotVec.Destroy();
    if (mpArr94 != 0 && *((int32_t*)mpArr94 - 1) != 0)
        ::operator delete[](mpArr94);
    if (mpArr80 != 0 && *((int32_t*)mpArr80 - 1) != 0)
        ::operator delete[](mpArr80);
    if (mpProp7c != 0)
        mpProp7c->Release();
    if (mpProp78 != 0)
        mpProp78->Release();
    cRbtreeUint& feedback = mFeedbackMap;
    feedback.NukeSubtree(feedback.mpRoot);
    mRecVec48.FUN_00fecc40(mRecVec48.mpBegin, mRecVec48.mpEnd);
    if (mRecVec48.mpBegin != 0 && *((int32_t*)mRecVec48.mpBegin - 1) != 0)
        ::operator delete[](mRecVec48.mpBegin);
    mRecVec34.FUN_00fecc40(mRecVec34.mpBegin, mRecVec34.mpEnd);
    if (mRecVec34.mpBegin != 0 && *((int32_t*)mRecVec34.mpBegin - 1) != 0)
        ::operator delete[](mRecVec34.mpBegin);
    mRecVec20.FUN_00fecc40(mRecVec20.mpBegin, mRecVec20.mpEnd);
    if (mRecVec20.mpBegin != 0 && *((int32_t*)mRecVec20.mpBegin - 1) != 0)
        ::operator delete[](mRecVec20.mpBegin);

    mpVtbl10 = (void*)&g_13eb394;
    mpVtbl08 = (void*)&vtbl_cEditorResource;
    mpVtbl00 = (void*)&g_13ec458;
}

// @ 0x00fecfc0
__declspec(noinline) void cTimerList::FUN_00fecfc0(const tTimerValue& rValue)
{
    tTimerNode* pFirst = mpNext;
    tTimerNode* pNode = (tTimerNode*)operator new[](0x40, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    tTimerValue* pv = &pNode->mValue;
    if (pv != 0)
        pv->CopyFrom(&rValue);

    pNode->mpNext = pFirst;
    pNode->mpPrev = pFirst->mpPrev;
    pFirst->mpPrev->mpNext = pNode;
    pFirst->mpPrev = pNode;
}

// @ 0x00fed0b0
void C_00fec590_s01012910::CacheProperties()
{
    ((cIPropertyManager*)SP::PropertyManager())->v2c(0x1254b050, 0x2ae1a8e, ((cPropertyRef*)&mpProp78)->AsPPVoidParam());
    ((cIPropertyManager*)SP::PropertyManager())->v2c(0xe8e2f4b2, 0x2ae1a8e, ((cPropertyRef*)&mpProp7c)->AsPPVoidParam());

    GetUIntProperty(mpProp7c, 0x14d805b0, mnE0);
    float seconds = 0.0f;
    GetFloatPropertyValue(mpProp7c, 0x14d805b1, seconds);
    mnE4 = (uint32_t)X87RoundToInt64(seconds * 1000.0f);
    GetFloatPropertyValue(mpProp7c, 0x14d805b2, seconds);
    mnE8 = (uint32_t)X87RoundToInt64(seconds * 1000.0f);
    GetUIntProperty(mpProp7c, 0x14d805b5, mnEC);
    GetPropertyAsKey_006a1250(mpProp7c, 0x14d805b6, &mKeyF0);
    GetPropertyAsKey_006a1250(mpProp7c, 0x14d805b7, &mKeyFC);

    uint32_t* values = 0;
    int32_t count = 0;
    ((bool (__cdecl *)(void* pProp, uint32_t nKey, int32_t* pnCount, uint32_t** ppArray))&SP::GetPropertyAsUint32Array)(mpProp7c, 0x14d805b4, &count, &values);
    for (int32_t i = 0; i < count; ++i)
        gCachedMissionSlotValues[i] = values[i];
    tKey* keys = 0;
    int32_t keyCount = 0;
    {
        GetPropertyAsKeyArray(mpProp7c, 0x14d805b8, &keyCount, (void**)&keys);
        for (int32_t i = 0; i < keyCount; ++i)
            mVec130.push_back(keys[i].mType);
    }
    {
        GetPropertyAsKeyArray(mpProp7c, 0x14d805b9, &keyCount, (void**)&keys);
        for (int32_t i = 0; i < keyCount; ++i)
            mVec11c.push_back(keys[i].mType);
    }
    {
        GetPropertyAsKeyArray(mpProp7c, 0x14d805ba, &keyCount, (void**)&keys);
        for (int32_t i = 0; i < keyCount; ++i)
            mVec108.push_back(keys[i].mType);
    }

}

// @ 0x00fed430
uint32_t cSPMissionManager_s00fe_d430::GetMissionWeightForColony(uint32_t missionID)
{
    cPropertyListRef& properties = *(cPropertyListRef*)&mpProperties;
    if (!properties.mpObject)
    {
        cPropertyList* manager = (cPropertyList*)SP::PropertyManager();
        manager->GetProperty2(0x1254b050, 0x2ae1a8e, properties.AsPPVoidParam());
    }

    cMissionIDVector missionIDs;
    Property* property = properties.mpObject->GetProperty(0x3f3fa37);
    const int count = property->GetCount();
    missionIDs.Reserve(count);
    const Key* keys = (const Key*)property->GetValuePtr();
    for (int i = 0; i < count; ++i)
    {
        uint32_t id = keys[i].mType;
        missionIDs.PushBack(id);
    }

    cMissionWeightVector weights;
    Property* weightProperty = properties.mpObject->GetProperty(0x3f3fa44);
    const int weightCount = weightProperty->GetCount();
    weights.reserve(weightCount);
    const uint32_t* values = (const uint32_t*)weightProperty->GetValuePtr();
    for (int i = 0; i < weightCount; ++i)
        weights.PushBack(values[i]);

    int index = FindMissionID(missionIDs, count, missionID);
    if (index != -1)
        return weights.mpBegin[index];
    return 0;
}

// @ 0x00fed640
uint32_t cSPMissionManager_s00fe_d430::GetMissionWeightForEmpire(uint32_t missionID, void* empireObject)
{
    cPropertyListRef& properties = *(cPropertyListRef*)&mpProperties;
    if (!properties.mpObject)
    {
        cPropertyList* manager = (cPropertyList*)SP::PropertyManager();
        manager->GetProperty2(0x1254b050, 0x2ae1a8e, properties.AsPPVoidParam());
    }

    cMissionIDVector missionIDs;
    Property* property = properties.mpObject->GetProperty(0x3f3fa37);
    const int count = property->GetCount();
    missionIDs.Reserve(count);
    const Key* keys = (const Key*)property->GetValuePtr();
    for (int i = 0; i < count; ++i)
    {
        uint32_t id = keys[i].mType;
        missionIDs.PushBack(id);
    }

    SP::cEmpire* empire = (SP::cEmpire*)empireObject;
    uint32_t weightsID = 0x5760d54;
    const uint32_t empireID = empire->mPoliticalID;
    if (empireID != ((cStarManagerStub*)SP::StarManager())->GetStarEmpireID())
    {
        if (!empire->mEnemies.empty())
            weightsID = 0x5760d66;
        else if (!empire->mAllies.empty())
            weightsID = 0x5760d6d;
    }
    cPropertyList* empireProperties = (cPropertyList*)((cStarManagerStub*)SP::StarManager())->GetEmpirePropList(empire);
    if (weightsID != 0 && empireProperties != 0)
    {
        cMissionWeightVector weights;
        Property* weightProperty = empireProperties->GetProperty(weightsID);
        const int weightCount = weightProperty->GetCount();
        weights.reserve(weightCount);
        const uint32_t* values = (const uint32_t*)weightProperty->GetValuePtr();
        for (int i = 0; i < weightCount; ++i)
            weights.PushBack(values[i]);

        int index = FindMissionID(missionIDs, count, missionID);
        if (index != -1)
            return weights.mpBegin[index];
    }
    return 0;
}

// @ 0x00fed890
void cSPMissionManager_s00fe_d430::AddRecentMissionA(cSPMission_s00fe_d430* mission, bool restart)
{
    if (!((SP::cSPMission*)mission)->GetOwnerEmpire())
        return;
    if (!mission->GetSourcePlanet())
        return;

    cPlanet* srcPlanet = (cPlanet*)mission->GetSourcePlanet();
    TC_PlanetRec* homeRecord = srcPlanet->mpRecord;
    if (homeRecord == (TC_PlanetRec*)GetPlayerHomePlanet())
        return;

    tRecentMission entry;
    entry.mID = mission->GetMissionID();

    Key* key = ((cPlanet*)mission->GetSourcePlanet())->mpRecord->MapToKey();
    entry.mKey.mType = key->mType;
    entry.mKey.mGroup = key->mGroup;
    entry.mKey.mInstance = key->mInstance;

    if (restart)
        entry.mTime.Restart();

    if (((SP::cSPMission*)mission)->GetOwnerEmpire() == SP::GetPlayerEmpire())
        mRecentNPCMissions.Add(&entry);
    else
        mRecentColonyMissions.Add(&entry);

    // trim the NPC list to 10 entries (from the tail)
    RecentNode* const npcEnd = (RecentNode*)&mRecentNPCMissions;
    while (true)
    {
        RecentNode* node = (RecentNode*)npcEnd->mpNext;
        uint32_t n = 0;
        while (node != npcEnd) { node = (RecentNode*)node->mpNext; ++n; }
        if (n <= 10)
            break;
        RecentNode* victim = (RecentNode*)mRecentNPCMissions.mpPrev;
        *(void**)victim->mpPrev = victim->mpNext;
        *(void**)((char*)victim->mpNext + 4) = victim->mpPrev;
        victim->mValue.mTime.~cGonzagoTimer_s00fe_d430();
        operator delete(victim);
    }

    // trim the colony list to 10 entries (from the tail)
    RecentNode* const colonyEnd = (RecentNode*)&mRecentColonyMissions;
    while (true)
    {
        RecentNode* node = (RecentNode*)colonyEnd->mpNext;
        uint32_t n = 0;
        while (node != colonyEnd) { node = (RecentNode*)node->mpNext; ++n; }
        if (n <= 10)
            break;
        RecentNode* victim = (RecentNode*)mRecentColonyMissions.mpPrev;
        *(void**)victim->mpPrev = victim->mpNext;
        *(void**)((char*)victim->mpNext + 4) = victim->mpPrev;
        victim->mValue.mTime.~cGonzagoTimer_s00fe_d430();
        operator delete(victim);
    }
}

struct il2c_fr0_s00feda00 {
    int v_l2640;
    int v_l2636;
    char pad0[4];
    int v_l2628[8];
    int v_l2596;
    int v_l2592;
    int v_l2588;
    char pad1[4];
    int v_l2580[645];
};
struct il2c_vc0_s00feda00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00feda00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00feda00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
extern "C" unsigned char g_015b49b0[];
// @ 0x00feda00
void RecentListRead(SP::cIObjectDatabaseIStream* stream, ListAnchor* anchor)
{
    il2c_fr0_s00feda00 fr0;
    ((cTimerList*)anchor)->DestroyAll();
    *(int*)(char*)anchor = (int)anchor;
    *(int*)((char*)anchor + 4) = (int)anchor;
    int t1012 = 0;
    fr0.v_l2640 = t1012;
    int t1020 = (int)((il2c_vc1_s00feda00*)((int)((il2c_vc0_s00feda00*)stream)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1020, (int *)((int)&fr0.v_l2640), 1, (int)t1012);
    int t1027 = 0;
    if ((unsigned int)(fr0.v_l2640) > t1012) {
        do {
            fr0.v_l2636 = t1012;
            ((SP::cGonzagoTimer*)((int)&fr0.v_l2628))->SP::cGonzagoTimer::cGonzagoTimer();
            fr0.v_l2596 = t1012;
            fr0.v_l2592 = t1012;
            fr0.v_l2588 = t1012;
            ((SP::cVarListSerializer*)((int)&fr0.v_l2580))->SP::cVarListSerializer::cVarListSerializer((void const *)((int)&fr0.v_l2636), (SP::cDataSerializerGeneric *)g_015b49b0, 27790630);
            ((SP::cVarListSerializer*)((int)&fr0.v_l2580))->Serialize(*(SP::cIObjectDatabaseIStream*)stream);
            int t1041 = (int)operator new[](64, (char const *)g_013f09b4, (int)t1012, (unsigned int)t1012, (char const *)g_013ebb38, 209);
            int t1044 = t1041 + 8;
            if (t1044 != t1012) {
                *(int*)t1044 = fr0.v_l2636;
                *(volatile int*)((char*)t1044 + 8) = (int)g_01465d54;
                *(int*)((char*)t1044 + 12) = t1012;
                *(int*)((char*)t1044 + 16) = (fr0.v_l2628[2]);
                *(int*)((char*)t1044 + 20) = (fr0.v_l2628[3]);
                *(int*)((char*)t1044 + 24) = (fr0.v_l2628[4]);
                *(int*)((char*)t1044 + 28) = (fr0.v_l2628[5]);
                *(unsigned char*)((char*)t1044 + 32) = (unsigned char)(unsigned char)((*(unsigned char*)&fr0.v_l2628[6]));
                *(int*)((char*)t1044 + 36) = (fr0.v_l2628[7]);
                *(int*)((char*)t1044 + 8) = (int)g_01464450;
                *(int*)((char*)t1044 + 40) = fr0.v_l2596;
                *(int*)((char*)t1044 + 44) = fr0.v_l2592;
                *(int*)((char*)t1044 + 48) = fr0.v_l2588;
            }
            *(int*)t1041 = (int)anchor;
            *(int*)((char*)t1041 + 4) = *(int*)((char*)anchor + 4);
            int t1056 = *(int*)((char*)anchor + 4);
            *(int*)t1056 = t1041;
            *(int*)((char*)anchor + 4) = t1041;
            ((SP::cGonzagoTimer*)((int)&fr0.v_l2628))->SP::cGonzagoTimer::~cGonzagoTimer();
            t1027 = t1027 + 1;
        } while ((unsigned int)t1027 < (unsigned int)(fr0.v_l2640));
    }
    ((il2c_vc2_s00feda00*)stream)->s7();
}

// @ 0x00fedb50
void cSPMissionManager_s00fe_d430::InitForGame()
{
    ((cSimTicker*)SP::SimTicker())->RegisterMissionManager(this);

    ((C_00fec590_s01012910*)this)->CacheProperties();

    ((cSerializerParser*)MakeRequisiteParser())->SetSerializer();
    ((cMissionRequisitesParser*)MakeRequisiteParser(0x6b5005e))->FillList(&mTutorialMissionReqList);
    ((cMissionRequisitesParser*)MakeRequisiteParser(0x994d1f83))->FillList(&mNPCMissionReqList);
    ((cMissionRequisitesParser*)MakeRequisiteParser(0xa07f6fd6))->FillList(&mColonyMissionReqList);

    InitStringTable();

    mbFlightSchoolFinished = true;

    SPVector<uint32_t>& planetKeys = mTutorialTargetPlanetKeys;
    for (int i = 2; i != 0; --i)
    {
        uint32_t* slot = planetKeys.mpEnd;
        if (slot < planetKeys.mpCapacity)
        {
            planetKeys.mpEnd = slot + 1;
            if (slot)
                *slot = 0xffffffffu;
        }
        else
        {
            ((SpUIntVector*)&planetKeys)->DoInsertValue(slot, kMinusOne);
        }
    }
    SPVector<Key>& speciesIDs = mTutorialSpeciesIDs;
    for (int i = 2; i != 0; --i)
    {
        Key* slot = speciesIDs.mpEnd;
        if (slot < speciesIDs.mpCapacity)
        {
            speciesIDs.mpEnd = slot + 1;
            if (slot)
                *slot = kZeroKey;
        }
        else
        {
            speciesIDs.DoInsertKey(slot, kZeroKey);
        }
    }
    SPVector<void*>& tracked = *(SPVector<void*>*)&mTrackedMissions;
    for (int i = 3; i != 0; --i)
    {
        void* zero = 0;
        void** slot = tracked.mpEnd;
        if (slot < tracked.mpCapacity)
        {
            tracked.mpEnd = slot + 1;
            if (slot)
                *slot = 0;
        }
        else
        {
            tracked.DoInsertPtr(slot, zero);
            if (zero)
                ((RefCounted*)zero)->Release();
        }
    }
}

// @ 0x00fedca0
bool cSPMissionManager_s00fe_d430::RemoveMission(cSPMission_s00fe_d430* mission)
{
    if (mission->mpParentMission == 0)
        AddRecentMissionA(mission, true);

    RemoveMissionInternal(mission);

    if (mission->mpParentMission == 0)
    {
        MessageBasicRC5 msg;
        msg.mId = 0x38cf2ff;
        msg.vftable0 = (int)vtbl_UI_BehaviorMessage;
        _InterlockedExchange((volatile long*)&msg.mRefCount, 0);
        msg.vftable0 = (int)vtbl_SlotMessage;
        msg.mRCFlags = 0;
        *(void**)&msg.mData = mission;
        EA::Messaging::Server* server = SP::MessageServer();
        server->MessageSend(msg.mId, &msg, 0);
        ((SlotMessage*)&msg)->Destruct();
    }

    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    if (nouns)
    {
        nouns->RemoveNoun(mission);
        return true;
    }
    return false;
}

// @ 0x00fedd50
void* cSPMissionManager_s00fe_d430::GetMissionList()
{
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    return (char*)vec + 4;
}

// @ 0x00fedd80
int cSPMissionManager_s00fe_d430::GetNumNonEventMissions(char includeEventChildren)
{
    int n = 0;
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    cGameData** it = list.mpBegin;
    cGameData** end = list.mpEnd;
    for (; it != end; ++it)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)*it;
        if (!m)
            continue;
        if ((m->mbEventFlag & 1) != 0)
            continue;
        if (m->mpParentMission != 0 && !includeEventChildren)
            continue;
        ++n;
    }
    return n;
}

// @ 0x00feddf0
int cSPMissionManager_s00fe_d430::GetNumEventMissions()
{
    int n = 0;
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    cGameData** it = list.mpBegin;
    cGameData** end = list.mpEnd;
    for (; it != end; ++it)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)*it;
        if (m && (m->mbEventFlag & 1) != 0)
            ++n;
    }
    return n;
}

// @ 0x00fede40
void cSPMissionManager_s00fe_d430::SetTutorialMissionState1(uint32_t id)
{
    MissionStateMap* states = (MissionStateMap*)(char*)&mTutorialMissionStates;
    uint32_t key = id;
    *states->operator[](key) = 1;
}

// @ 0x00fede60
void cSPMissionManager_s00fe_d430::SetTutorialMissionState2(uint32_t id)
{
    MissionStateMap* states = (MissionStateMap*)(char*)&mTutorialMissionStates;
    uint32_t key = id;
    *states->operator[](key) = 2;
}

// @ 0x00fede80
void cSPMissionManager_s00fe_d430::SetTutorialMissionState3(uint32_t id)
{
    MissionStateMap* states = (MissionStateMap*)(char*)&mTutorialMissionStates;
    uint32_t key = id;
    *states->operator[](key) = 3;
}

// @ 0x00fedea0
bool cSPMissionManager_s00fe_d430::DoMissionsPreventHostility(void* a, void* b)
{
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    int count = (int)(list.mpEnd - list.mpBegin);
    for (int i = 0; i < count; ++i)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)list.mpBegin[i];
        if (m->Query140(a, b))
            return true;
    }
    return false;
}

// @ 0x00fedf20
float cSPMissionManager_s00fe_d430::FindListWeightA(uint32_t missionID)
{
    RecentNode* node = (RecentNode*)mRecentColonyMissions.mpNext;
    RecentNode* end = (RecentNode*)&mRecentColonyMissions;
    uint32_t index = 0;
    while (node != end)
    {
        tRecentMission* rec = &node->mValue;
        if (rec && rec->mID == missionID)
            return (float)(int)index * g_fWeightScale + g_fWeightBase;
        node = (RecentNode*)node->mpNext;
        ++index;
    }

    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    for (cGameData** it = list.mpBegin, **end = list.mpEnd; it != end; ++it)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)*it;
        if (m->IsActive() && m->GetMissionID() == missionID)
            return g_fWeightBase;
    }
    return 1.0f;
}

// @ 0x00fedfe0
float cSPMissionManager_s00fe_d430::FindListWeightB(uint32_t missionID)
{
    RecentNode* node = (RecentNode*)mRecentNPCMissions.mpNext;
    RecentNode* end = (RecentNode*)&mRecentNPCMissions;
    uint32_t index = 0;
    while (node != end)
    {
        tRecentMission* rec = &node->mValue;
        if (rec && rec->mID == missionID)
            return (float)(int)index * g_fWeightScale + g_fWeightBase;
        node = (RecentNode*)node->mpNext;
        ++index;
    }

    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    for (cGameData** it = list.mpBegin, **end = list.mpEnd; it != end; ++it)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)*it;
        if (m->IsActive() && m->GetMissionID() == missionID)
            return g_fWeightBase;
    }
    return 1.0f;
}

// @ 0x00fee0a0
void cSPMissionManager_s00fe_d430::ForEachActiveSetTargetPlanet(void* planet)
{
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    for (cGameData** it = list.mpBegin, **end = list.mpEnd; it != end; ++it)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)*it;
        if (m && m->IsActive())
            m->SetTargetPlanet(planet);
    }
}

// @ 0x00fee110
bool cSPMissionManager_s00fe_d430::AnyActiveMatchA(void* a)
{
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    for (cGameData** it = list.mpBegin, **end = list.mpEnd; it != end; ++it)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)*it;
        if (m && m->IsActive() && m->vff4(a))
            return true;
    }
    return false;
}

// @ 0x00fee190
bool cSPMissionManager_s00fe_d430::AnyActiveMatchB(void* a)
{
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    for (cGameData** it = list.mpBegin, **end = list.mpEnd; it != end; ++it)
    {
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)*it;
        if (m && m->IsActive() && (m->mbEventFlag & 1) != 0 && m->vff4(a))
            return true;
    }
    return false;
}

// @ 0x00fee220
cSPMission_s00fe_d430* cSPMissionManager_s00fe_d430::FindMissionByTargetPlanet(void* planetRecord)
{
    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    for (cGameData** it = list.mpBegin, **end = list.mpEnd; it != end; ++it)
    {
        cGameData* obj = *it;
        if (!obj)
            continue;
        cSPMission_s00fe_d430* m = (cSPMission_s00fe_d430*)obj->Cast(0x463329e);
        if (!m)
            continue;
        void* target = ((SP::cSPMission*)m)->GetTargetPlanet();
        if (!target)
            continue;
        if (!mbDebugFlag && ((cPlanet*)target)->mpRecord != (TC_PlanetRec*)planetRecord)
            continue;
        return m;
    }
    return 0;
}

// @ 0x00fee2b0
Record38* CopyRecords(Record38* first, Record38* last, Record38* dest)
{
    if (first == last)
        goto done;
    for (; first != last; first += 1, dest += 1)
    {
        dest->mWord0 = first->mWord0;
        dest->mWord1 = first->mWord1;
        dest->mVecA.assign(&first->mVecA);
        dest->mVecB.assign(&first->mVecB);
        dest->mWord30 = first->mWord30;
        dest->mWord34 = first->mWord34;
    }
done:
    return dest;
}

// @ 0x00fee310
void cSPMissionManager_s00fe_d430::PostLoad()
{
    ((cSimTicker*)SP::SimTicker())->RegisterMissionManager(this);

    ((C_00fec590_s01012910*)this)->CacheProperties();

    ((cSerializerParser*)MakeRequisiteParser())->SetSerializer();
    ((cMissionRequisitesParser*)MakeRequisiteParser(0x6b5005e))->FillList(&mTutorialMissionReqList);
    ((cMissionRequisitesParser*)MakeRequisiteParser(0x994d1f83))->FillList(&mNPCMissionReqList);
    ((cMissionRequisitesParser*)MakeRequisiteParser(0xa07f6fd6))->FillList(&mColonyMissionReqList);

    InitStringTable();

    cGameNounManager_s00fe_d430* nouns = (cGameNounManager_s00fe_d430 *)SP::NounManager();
    GameDataVector* vec = nouns->GetGameDataVector((GameDataFn)&CreateGameDataVector, Fn_00d3d420,
                                                   (GameDataFn)&FUN_00fed010, (GameDataFn)&CheckId, 0x2aa5ada);
    GameDataList& list = vec->mData;
    for (cGameData** it = list.mpBegin, **end = list.mpEnd; it != end; ++it)
    {
        cGameData* obj = *it;
        if (obj)
            obj->g80();
    }
}

extern "C" int __cdecl FUN_01021300(...);
// @ 0x00fee3d0
char cSPMissionManager_s00fe_e3d0::FUN_00fee3d0(void* empire, void* planet)
{
    bool t1028;
    int t1043;
    bool t1057;
    int t1006 = (int)SP::GetPlayerEmpire();
    int t1015 = ((int)cEmpireGetHomePlanet((void*)t1006));
    int t1016 = (int)((cSPMissionManager_s00fe_d430*)this)->GetNumNonEventMissions((char)0);
    if ((int)empire == t1006) {
        int t1020 = (int)(*(int*)&(*(float*)&planet));
        if (t1020 == t1015) {
            t1057 = true;
            return (char)((bool)t1057);
        }
        if ((unsigned int)t1016 < mMaxMissions) {
            if ((unsigned char)((int)((C_00fec590_s01012910*)(int)this)->FUN_00fec900((void *)t1020)) != (unsigned char)0) {
                t1057 = true;
                return (char)((bool)t1057);
            }
        }
        t1028 = false;
        return (char)((bool)t1028);
    }
    if ((unsigned int)t1016 >= mMaxMissions) {
        t1028 = false;
        return (char)((bool)t1028);
    }
    if ((unsigned char)((int)((C_00fec590_s01012910*)(int)this)->FUN_00fec8a0((void *)(*(int*)&(*(float*)&planet)))) == (unsigned char)0) {
        t1028 = false;
        return (char)((bool)t1028);
    }
    int t1038 = *(int*)((char*)(int)SP::GetPlayerEmpire() + 132);
    int t1039 = *(int*)((char*)empire + 132);
    float t19 = (float)((RelBook*)(((int)((int(__thiscall*)(void*))SP::RelationshipManager)((void*)t1039))))->GetRel((unsigned int)t1039, (unsigned int)t1038, 0);
    *(float*)&((*(float*)&planet)) = (float)t19;
    if (((float)((cSpaceRelationshipTuning_s0104_0860*)(int)GetSpaceRelationshipTuning())->TuningGetThreshold()) > (float)((*(float*)&planet))) {
        t1028 = false;
        return (char)((bool)t1028);
    }
    t1057 = true;
    return (char)((bool)t1057);
}

// @ 0x00fee480
cSPMission_s00fe_e3d0* cSPMissionManager_s00fe_e3d0::GetMissionByID(int id)
{
    cGameNounManager_s00fe_e3d0* nm = (cGameNounManager_s00fe_e3d0*)SP::NounManager();
    MissionList* list = nm->GetGameDataVector(
        (int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00fed010, (int)&CheckId, 0x2aa5ada);
    SpVecPV& v = list->mItems;
    void** p = v.mpBegin;
    void** end = v.mpEnd;
    for (; p != end; ++p) {
        cSPMission_s00fe_e3d0* m = (cSPMission_s00fe_e3d0*)*p;
        if (m != 0 && m->GetMissionID() == (unsigned)id) {
            return m;
        }
        }
    return 0;
}

// @ 0x00fee4f0
cSPMission_s00fe_e3d0* cSPMissionManager_s00fe_e3d0::GetActiveMissionForEmpireAndPlanet(void* empire, void* planet)
{
    cGameNounManager_s00fe_e3d0* nm = (cGameNounManager_s00fe_e3d0*)SP::NounManager();
    MissionList* list = nm->GetGameDataVector(
        (int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00fed010, (int)&CheckId, 0x2aa5ada);
    SpVecPV& v = list->mItems;
    void** p = v.mpBegin;
    void** end = v.mpEnd;
    for (; p != end; ++p) {
        cSPMission_s00fe_e3d0* m = (cSPMission_s00fe_e3d0*)*p;
        if (m != 0 && ((SP::cSPMission*)m)->GetOwnerEmpire() == empire
            && (planet == 0 || m->GetModel()->mPlanet == planet)) {
            switch (((int (__thiscall*)(void*))((*(void***)m))[0x60 / 4])(m)) {
            case 3:
            case 5:
                return m;
            }
        }
        }
    return 0;
}

// @ 0x00fee590
char cSPMissionManager_s00fe_e3d0::IsPlanetARaidTarget(void* planet, unsigned* out)
{
    cGameNounManager_s00fe_e3d0* nm = (cGameNounManager_s00fe_e3d0*)SP::NounManager();
    MissionList* list = nm->GetGameDataVector(
        (int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00fed010, (int)&CheckId, 0x2aa5ada);
    SpVecPV& v = list->mItems;
    void** p = v.mpBegin;
    void** end = v.mpEnd;
    for (; p != end; ++p) {
        cSPMission_s00fe_e3d0* m = (cSPMission_s00fe_e3d0*)*p;
        if (m != 0
            && ((SP::cSPMission*)m)->GetTargetPlanet() != 0
            && ((cModel*)((SP::cSPMission*)m)->GetTargetPlanet())->mPlanet == planet
            && ((int (__thiscall*)(void*))((*(void***)m))[0x60 / 4])(m) == 3
            && (m->GetMissionID() == 0xa4b0a2df
                || m->GetMissionID() == 0xbbae6b99
                || m->GetMissionID() == 0xc4956aa7
                || m->GetMissionID() == 0xd646c543
                || m->GetMissionID() == 0x25089345
                || m->GetMissionID() == 0x56afe39d)) {
            if (((SP::cSPMission*)m)->GetOwnerEmpire() != 0) {
                *out = ((cEmpire*)((SP::cSPMission*)m)->GetOwnerEmpire())->mEmpireID;
                return 1;
            }
            *out = 0xffffffff;
            return 1;
        }
        }
    return 0;
}

// @ 0x00fee6b0
int cSPMissionManager_s00fe_e3d0::HasMissionConversationWithEmpireAndPlanet(void* empire, void* planet)
{
    cGameNounManager_s00fe_e3d0* nm = (cGameNounManager_s00fe_e3d0*)SP::NounManager();
    MissionList* list = nm->GetGameDataVector(
        (int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00fed010, (int)&CheckId, 0x2aa5ada);
    SpVecPV& v = list->mItems;
    void** p = v.mpBegin;
    void** end = v.mpEnd;
    for (; p != end; ++p) {
        cSPMission_s00fe_e3d0* m = (cSPMission_s00fe_e3d0*)*p;
        if (m != 0 && ((char (__thiscall*)(void*, void*, void*))((*(void***)m))[0x134 / 4])(m, empire, planet)) {
            return 1;
        }
        }
    return 0;
}

static __forceinline bool IsRivalArchetype_fee730(int mine, int theirs)
{
    switch (mine) {
    case 9: return theirs == 0 || theirs == 9 || theirs == 0x12;
    case 10: return theirs == 1 || theirs == 0x0a;
    case 11: return theirs == 2 || theirs == 0x0b;
    case 12: return theirs == 3 || theirs == 0x0c;
    case 13: return theirs == 4 || theirs == 0x0d;
    case 14: return theirs == 5 || theirs == 0x0e;
    case 15: return theirs == 6 || theirs == 0x0f || theirs == 0x11;
    case 16: return theirs == 7 || theirs == 0x10;
    }
    return false;
}

// @ 0x00fee730
char cSPMissionManager_s00fe_e3d0::FUN_00fee730(void* empire, void* planet)
{
    if (GetActiveMissionForEmpireAndPlanet(empire, planet) != 0) {
        return 0;
    }
    cEmpire* player = (cEmpire*)SP::GetPlayerEmpire();
    if (!player->FUN_00c31bc0((cEmpire*)empire)) {
        return 0;
    }
    if (((cEmpire*)empire)->GetWeaponryLevel() < mWeaponryThreshold - 1) {
        return 0;
    }
    if (IsRivalArchetype_fee730(player->mArchetype, ((cEmpire*)empire)->mArchetype)) return 0;
    return 1;
}

// @ 0x00fee820
char cSPMissionManager_s00fe_e3d0::FUN_00fee820()
{
    cGameNounManager_s00fe_e3d0* nm = (cGameNounManager_s00fe_e3d0*)SP::NounManager();
    MissionList* list = nm->GetGameDataVector(
        (int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00fed010, (int)&CheckId, 0x2aa5ada);
    SpVecPV& v = list->mItems;
    void** p = v.mpBegin;
    void** end = v.mpEnd;
    for (; p != end; ++p) {
        cSPMission_s00fe_e3d0* m = (cSPMission_s00fe_e3d0*)*p;
        unsigned id = m->GetMissionID();
        if (m != 0 && m->IsActive()
            && (id == 0x29e235c0
                || id == 0x34ca76bf
                || id == 0x0b9656f6
                || id == 0x4b708009
                || id == 0xc052cccf
                || id == 0x2b795e0d
                || id == 0x5d182075
                || id == 0xf46a1fc4)) {
            return 1;
        }
        }
    return 0;
}

// @ 0x00fee8d0
void cSPMissionManager_s00fe_e3d0::DebugDraw()
{
    if (!mDebugDraw) {
        return;
    }
    cGameNounManager_s00fe_e3d0* nm = (cGameNounManager_s00fe_e3d0*)SP::NounManager();
    MissionList* list = nm->GetGameDataVector(
        (int)&CreateGameDataVector, (int)&Fn_00d3d420, (int)&FUN_00fed010, (int)&CheckId, 0x2aa5ada);
    SpVecPV& v = list->mItems;
    void** p = v.mpBegin;
    void** end = v.mpEnd;
    for (; p != end; ++p) {
        cSPMission_s00fe_e3d0* m = (cSPMission_s00fe_e3d0*)*p;
        if (m != 0) {
            ((void (__thiscall*)(void*))((*(void***)m))[0x114 / 4])(m);
        }
        }
}

// @ 0x00fee930
char cSPMissionManager_s00fe_e3d0::FUN_00fee930(int id)
{
    unsigned keyId = (unsigned)id;
    MapNode* slot;
    MapNode* node = *mStates.find(&slot, &keyId);
    if (node != &mStates.mAnchor) {
        if (node->mValue == 2 || node->mValue == 3) {
            return 1;
        }
    }
    switch (id) {
    case -0x69513889: {                       // 0x96aec777
        cSPMission_s00fe_e3d0* m = GetMissionByID(id);
        if (m != 0 && m->IsActive()) {
            return 0;
        }
        if (((cGameData_s00fe_e3d0*)SpaceGameGet())->SetGameDataOwner2()->FUN_00fe4180(0x3ae13c93))
            return 1;
        break;
    }
    case -0x6951388c: {                       // 0x96aec774
        cSPMission_s00fe_e3d0* m = GetMissionByID(id);
        if (m != 0 && m->IsActive()) {
            return 0;
        }
        if (((cGameData_s00fe_e3d0*)SpaceGameGet())->SetGameDataOwner2()->FUN_00fe4180(0x3ae13c90))
            return 1;
        break;
    }
    case -0x1c0a6b1f: {                       // 0xe3f594e1
        cSPMission_s00fe_e3d0* m = GetMissionByID(id);
        if (m != 0 && m->IsActive()) {
            return 0;
        }
        TerrainSphere* ts = (TerrainSphere*)((cGameNounManager_s00fe_e3d0*)SP::NounManager())->GetCurrentTerrainSphere();
        if (ts->FUN_00c772c0(0x4ac8010))
            return 1;
        break;
    }
    case 0x62613a1d: {
        cSPMission_s00fe_e3d0* m = GetMissionByID(id);
        if (m != 0 && m->IsActive()) {
            return 0;
        }
        if (((cGameData_s00fe_e3d0*)SpaceGameGet())->SetGameDataOwner2()->FUN_00fe4180(0x372e73ee))
            return 1;
        break;
    }
    default:
        return 0;
    }
    return 0;
}

struct TutorialFlags_feea60
{
    unsigned mWord[1];
    TutorialFlags_feea60() { mWord[0] = 0; }
    TutorialFlags_feea60(unsigned a) { mWord[0] = a; }
    TutorialFlags_feea60& operator&=(const TutorialFlags_feea60& o) { mWord[0] &= o.mWord[0]; return *this; }
    TutorialFlags_feea60& operator^=(const TutorialFlags_feea60& o) { const unsigned* p = o.mWord; mWord[0] ^= *p; return *this; }
    bool any() const { const unsigned* p = mWord; return *p != 0; }
};
inline TutorialFlags_feea60 operator&(const TutorialFlags_feea60& a, const TutorialFlags_feea60& b) { TutorialFlags_feea60 r(a); r &= b; return r; }
inline TutorialFlags_feea60 operator^(const TutorialFlags_feea60& a, const TutorialFlags_feea60& b) { TutorialFlags_feea60 r(a); r ^= b; return r; }
// @ 0x00feea60
unsigned cSPMissionManager_s00fe_e3d0::GetNextAvailableTutorialMission()
{
    TutorialFlags_feea60 flags;
    char* ts = ((cGameNounManager_s00fe_e3d0*)SP::NounManager())->GetCurrentTerrainSphere();
    if (ts != 0 && ((TerrainSphere*)ts)->FUN_00c772c0(0x4ac8010)) {
        flags.mWord[0] = 1;
    }
    int count = (int)(mTutEnd - mTutBegin);
    for (int i = 0; i < count; i++) {
        Req38& req = mTutBegin[i];
        unsigned key = req.mMissionID;
        MapNode* node = mStates.findNode(key);
        if (node != &mStates.mAnchor && node->mValue == 1) {
            continue;
        }
        if (FUN_00fee930((int)key)) {
            continue;
        }
        int n = (int)(req.mpVecEnd - req.mpVec);
        bool allIn = true;
        for (int j = 0; j < n; j++) {
            unsigned species = req.mpVec[j];
            if (!((cGameData_s00fe_e3d0*)SpaceGameGet())->SetGameDataOwner2()->FUN_00fe4180(species)) {
                allIn = false;
                break;
            }
        }
        if ((TutorialFlags_feea60(req.mFlags30) ^ (TutorialFlags_feea60(req.mFlags30) & flags)).any()) {
            continue;
        }
        if ((TutorialFlags_feea60(req.mFlags34) & flags).any()) {
            continue;
        }
        if (!allIn) {
            return 0xffffffff;
        }
        return req.mMissionID;
    }
    return 0xffffffff;
}

// @ 0x00feebb0
char cSPMissionManager_s00fe_e3d0::FUN_00feebb0()
{
    int count = (int)(mVec134 - mVec130);
    for (int i = 0; i < count; i++) {
        unsigned key = mVec130[i];
        MapNode* node = mStates.findNode(key);
        if (node != &mStates.mAnchor && node->mValue == 1) {
            continue;
        }
        if (!FUN_00fee930((int)key)) {
            return 1;
        }
    }
    return 0;
}

// @ 0x00feec30
char cSPMissionManager_s00fe_e3d0::FUN_00feec30()
{
    int count = (int)(mVec120 - mVec11c);
    for (int i = 0; i < count; i++) {
        unsigned key = mVec11c[i];
        MapNode* node = mStates.findNode(key);
        if (node != &mStates.mAnchor && node->mValue == 1) {
            continue;
        }
        if (!FUN_00fee930((int)key)) {
            return 1;
        }
    }
    return 0;
}

// @ 0x00feecb0
char cSPMissionManager_s00fe_e3d0::FUN_00feecb0()
{
    int count = (int)(mVec10c - mVec108);
    for (int i = 0; i < count; i++) {
        unsigned key = mVec108[i];
        MapNode* node = mStates.findNode(key);
        if (node != &mStates.mAnchor && node->mValue == 1) {
            continue;
        }
        if (!FUN_00fee930((int)key)) {
            return 1;
        }
    }
    return 0;
}

// eastl::vector<float> as the mission choice uses it: the weight of each candidate.
struct WeightVector_00feed30 {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    int mAllocator[2];
    WeightVector_00feed30() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WeightVector_00feed30()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __forceinline void resize(int n) { ((SpVectorF*)this)->resize(n); }
    float& operator[](int i) { return mpBegin[i]; }
};

// @ 0x00feed30
// Chooses the next mission that an empire gives for a planet: the tutorial's for the player's home planet, else one
// drawn by weight. A mission that cannot be made loses its weight, and another one is drawn.
unsigned cSPMissionManager_s00fe_e3d0::FUN_00feed30(void* empire, void* planet)
{
    if (!FUN_00fee3d0(empire, planet))
        return 0;
    void* const player = SP::GetPlayerEmpire();
    void* const home = cEmpireGetHomePlanet(player);
    unsigned result = 0;
    if (empire == player) {
        if (planet == home) {
            unsigned id = GetNextAvailableTutorialMission();
            if (mForcedMission)
                id = (unsigned)mForcedMission;
            result = (unsigned)CreateMissionFromID(id, planet, empire, 0);
            mForcedMission = 0;
        } else {
            const int count = (int)(mColEnd - mColBegin);
            WeightVector_00feed30 weights;
            weights.resize(count);
            for (int i = 0; i < count; ++i) {
                const unsigned id = mColBegin[i].mMissionID;
                float weight;
                if (FUN_00febd30(i)) {
                    const float base = (float)GetMissionWeightForColony(id);
                    weight = base * FUN_00fedfe0(id);
                } else {
                    weight = 0.0f;
                }
                weights[i] = weight;
            }
            bool done = false;
            do {
                const int index = FUN_00fec010((int*)&weights);
                if (index < 0 || index >= count)
                    break;
                unsigned id = mColBegin[index].mMissionID;
                if (mForcedMission)
                    id = (unsigned)mForcedMission;
                result = (unsigned)CreateMissionFromID(id, planet, empire, 0);
                if (!result) {
                    for (int i = 0; i < count; ++i) {
                        if (mColBegin[i].mMissionID == id)
                            weights[i] = 0.0f;
                    }
                } else {
                    done = true;
                }
                mForcedMission = 0;
            } while (!done);
        }
    } else {
        if (FUN_00fecbf0()) {
            unsigned key = 0x2ab57fac;
            MapNode* slot;
            MapNode* const node = *mStates.find(&slot, &key);
            if (node == &mStates.mAnchor || (node->mValue != 2 && node->mValue != 3)) {
                result = (unsigned)CreateMissionFromID(0x2ab57fac, planet, empire, 0);
                if (result)
                    return result;
            }
            void* mission;
            if (((TerrainSphere*)((cGameNounManager_s00fe_e3d0*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c75d70(empire, &mission)) {
                result = (unsigned)CreateMissionFromID((unsigned)mission, planet, empire, 0);
                if (result)
                    return result;
            }
        }
        const int count = (int)(mNpcEnd - mNpcBegin);
        WeightVector_00feed30 weights;
        weights.resize(count);
        for (int i = 0; i < count; ++i) {
            const unsigned id = mNpcBegin[i].mMissionID;
            float weight;
            if (IsNPCMissionAvailable(empire, i)) {
                const float base = (float)GetMissionWeightForEmpire(id, empire);
                weight = base * FUN_00fedf20(id);
            } else {
                weight = 0.0f;
            }
            weights[i] = weight;
        }
        bool done = false;
        do {
            const int index = FUN_00fec010((int*)&weights);
            if (index < 0 || index >= count)
                break;
            unsigned id = mNpcBegin[index].mMissionID;
            if (mForcedMission)
                id = (unsigned)mForcedMission;
            if (id == 0x9bd15777) {
                if (FUN_00fecbf0()) {
                    void* asset = 0;
                    ((StarMgr*)SP::StarManager())->PickRandomAsset(&asset, 1);
                    if (asset) {
                        result = (unsigned)CreateMissionFromID(0x831e4599, planet, empire, 0);
                        if (result)
                            ((cMissionHelper*)result)->FUN_00c4b240(asset);
                    }
                }
            } else {
                result = (unsigned)CreateMissionFromID(id, planet, empire, 0);
            }
            if (!result) {
                for (int i = 0; i < count; ++i) {
                    if (mNpcBegin[i].mMissionID == id)
                        weights[i] = 0.0f;
                }
            } else {
                done = true;
            }
            mForcedMission = 0;
        } while (!done);
    }
    return result;
}

extern "C" void __cdecl FUN_00b1e520(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0_s00fef140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc1_s00fef140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41();
};
struct il2c_vc2_s00fef140 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41();
};
extern "C" unsigned char g_016dac64[];
struct C_00ae9390_s00fef140 { int FUN_00ae9390(); };
struct C_00ae93f0_s00fef140 { int FUN_00ae93f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00aea720_s00fef140 { void FUN_00aea720(unsigned int, unsigned int, unsigned int); };
struct C_00aeb7a0_s00fef140 { int FUN_00aeb7a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b21340_s00fef140 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c31730_s00fef140 { int FUN_00c31730(); };
struct C_00dd8640_s00fef140 { int FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021300(...);
struct C_01075500_s00fef140 { int FUN_01075500(); };
// @ 0x00fef140
void cSPMissionManager_s00fe_f140::CleanupArchive(void* param2)
{
    int t1004, t1007, t1014, t1021, t1022, t1026, t1025, t92, t1028;
    int t1040, t1041, t1042, t1049, t1053, t1058, t1061, t1062, t1063, t1064, t1074, t1075, t1076, t1089, t1093, t1094, t1096, t1099, t1100, t1124, t1136, t1140, t1144, t1145, t1147, t1150, t1151, t1164;
    t1004 = (int)SP::GetPlayerEmpire();
    t1007 = t1004;
    if (t1007 != 0) {
        t1004 = (int)cEmpireGetHomePlanet((void*)(((C_00c31730_s00fef140*)t1007)));
        if (t1004 != 0) {
            t1014 = (int)cEmpireGetHomePlanet((void*)(((C_00c31730_s00fef140*)t1007)));
            t1021 = (int)SP::NounManager();
            t1022 = (int)((C_00b21340_s00fef140*)t1021)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00fed010, (unsigned int)&CheckId, 44718810);
            t1026 = t1022 + 4;
            t1025 = *(int*)t1026;
            t92 = *(int*)((char*)t1026 + 4);
            if (t1025 != t92) {
                do {
                    t1028 = *(int*)t1025;
                    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1028 + 304) >> 3) & (unsigned char)1) != (unsigned char)0) {
                        if (((int)((il2c_vc0_s00fef140*)t1028)->s24()) == 3) {
                            t1004 = (int)((SP::cSPMission*)t1028)->GetSourcePlanet();
                            if (*(int*)((char*)t1004 + 316) == t1014) {
                                return;
                            }
                        }
                    }
                    t1025 = t1025 + 4;
                } while (t1025 != t92);
            }
            t1040 = *(int*)((char*)t1007 + 132);
            t1041 = t1014;
            t1049 = (int)((C_00ae93f0_s00fef140*)((int)SP::GetCommManager()))->FUN_00ae93f0((unsigned int)t1040, (unsigned int)((int)((cStarRecordRef_s00ce_6950*)t1041)->GetCommContext()), 0, (unsigned int)((-1)), (unsigned int)((-1955238069)));
            if (t1049 != 0) {
                t1053 = *(int*)((char*)t1049 + 64);
                if (t1053 != 0) {
                    t1058 = (int)((cSPMissionManager_s00fe_e3d0*)(int)this)->FUN_00fee930((int)((int)((SP::cSPMission*)t1053)->GetMissionID()));
                    if ((unsigned char)t1058 != (unsigned char)0) {
                        t1061 = *(int*)((char*)t1049 + 64);
                        t1062 = *(int*)((char*)t1007 + 132);
                        t1063 = t1014;
                        ((C_00aea720_s00fef140*)((int)SP::GetCommManager()))->FUN_00aea720((unsigned int)t1062, (unsigned int)((int)((cStarRecordRef_s00ce_6950*)t1063)->GetCommContext()), (unsigned int)t1061);
                    }
                }
            }
            t1074 = *(int*)((char*)t1007 + 132);
            t1075 = t1014;
            t1004 = (int)((C_00ae93f0_s00fef140*)((int)SP::GetCommManager()))->FUN_00ae93f0((unsigned int)t1074, (unsigned int)((int)((cStarRecordRef_s00ce_6950*)t1075)->GetCommContext()), 0, (unsigned int)((-1)), (unsigned int)((-1955238069)));
            if (t1004 == 0) {
                t1004 = (int)((cSPMissionManager_s00fe_e3d0*)this)->GetNextAvailableTutorialMission();
                if (t1004 != (-1)) {
                    if (mFlag_16 != 0) {
                        t1089 = (int)((cSPMissionManager_s00fe_e3d0*)(int)(*(int*)g_016dac64))->FUN_00feed30((void *)t1007, (void *)t1014);
                        if (t1089 != 0) {
                            t1093 = *(int*)((char*)t1007 + 132);
                            t1094 = t1089;
                            t1099 = t1014;
                            t1089 = (int)((C_00aeb7a0_s00fef140*)((int)SP::GetCommManager()))->FUN_00aeb7a0((unsigned int)t1093, (unsigned int)((int)((cStarRecordRef_s00ce_6950*)t1099)->GetCommContext()), (unsigned int)(((il2c_vc1_s00fef140*)t1094)->s41()), (unsigned int)((-1955238069)), (unsigned int)t1089, 0, 0);
                        }
                        mFlag_16 = (unsigned char)0;
                        return;
                    }
                    do {
                        if ((unsigned char)((int)((C_00ae9390_s00fef140*)(int)SP::GetCommManager())->FUN_00ae9390()) == (unsigned char)0) {
                            t1124 = (int)SpaceGameGet() + 24;
                            if ((unsigned char)((int)((C_01075500_s00fef140*)*(int*)t1124)->FUN_01075500()) == (unsigned char)0) {
                                break;
                            }
                        }
                        t1136 = ((int)((cStarRecordRef_s00ce_6950*)*(int*)((char*)(int)SP::GetActivePlanet() + 316))->GetCommContext());
                        t1004 = (int)((cStarRecordRef_s00ce_6950*)t1014)->GetCommContext();
                        if (t1004 == t1136) {
                            return;
                        }
                    } while (0);
                    t1140 = (int)((cSPMissionManager_s00fe_e3d0*)(int)(*(int*)g_016dac64))->FUN_00feed30((void *)t1007, (void *)t1014);
                    if (t1140 != 0) {
                        t1144 = *(int*)((char*)t1007 + 132);
                        t1145 = t1140;
                        t1150 = t1014;
                        ((C_00aeb7a0_s00fef140*)((int)SP::GetCommManager()))->FUN_00aeb7a0((unsigned int)t1144, (unsigned int)((int)((cStarRecordRef_s00ce_6950*)t1150)->GetCommContext()), (unsigned int)(((il2c_vc2_s00fef140*)t1145)->s41()), (unsigned int)((-1955238069)), (unsigned int)t1140, (unsigned int)0, (unsigned int)0);
                    }
                    t1164 = (int)SP::GetActivePlanetRecord();
                    t1004 = (int)GetPlayerHomePlanet();
                    if (t1164 != t1004) {
                        t1004 = (int)((C_00dd8640_s00fef140*)((int)SP::EventLog()))->FUN_00dd8640((unsigned int)((-415821734)), (unsigned int)320511828, (unsigned int)0, (unsigned int)0, (unsigned int)1, (unsigned int)0);
                    }
                }
            }
        }
    }
    return;
}

extern "C" void __cdecl FUN_00b1e520(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc2_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc3_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc4_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
};
struct il2c_vc5_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
};
struct il2c_vc6_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
};
struct il2c_vc7_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int);
};
struct il2c_vc8_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
};
struct il2c_vc9_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
struct il2c_vc10_s00fef3b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct C_00b21340_s00fef3b0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c47cc0_s00fef3b0 { void FUN_00c47cc0(unsigned int); };
// @ 0x00fef3b0
void cSPMissionManager_s00fe_f140::OnTick(void* param2, void* param3)
{
    int t1036, t1080;
    int t1009 = (int)SP::NounManager();
    int t1010 = (int)((C_00b21340_s00fef3b0*)t1009)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00fed010, (unsigned int)&CheckId, 44718810);
    int t1016 = t1010 + 4;
    int t48 = *(int*)((char*)t1016 + 4);
    int t1014 = *(int*)t1016;
    if (t1014 != t48) {
        do {
            int t1017 = *(int*)t1014;
            if (t1017 != 0) {
                if ((unsigned char)((int)((il2c_vc0_s00fef3b0*)t1017)->s11()) == (unsigned char)0) {
                    if (((int)((il2c_vc1_s00fef3b0*)t1017)->s24()) != 10) {
                        do {
                            t1036 = ((int)((il2c_vc2_s00fef3b0*)t1017)->s24());
                            switch ((unsigned int)((((int)((il2c_vc3_s00fef3b0*)t1017)->s24()) - 1))) {
                              case 1:
                                ((il2c_vc4_s00fef3b0*)t1017)->s34();
                                ((C_00c47cc0_s00fef3b0*)t1017)->FUN_00c47cc0(3);
                                for (;;) {
                                    break;
                                  case 7:
                                    ((il2c_vc5_s00fef3b0*)t1017)->s35();
                                    ((C_00c47cc0_s00fef3b0*)t1017)->FUN_00c47cc0(1);
                                    break;
                                  case 4:
                                    ((il2c_vc6_s00fef3b0*)t1017)->s37();
                                    if (*(int*)((char*)t1017 + 380) != 0) {
                                        ((C_00c47cc0_s00fef3b0*)t1017)->FUN_00c47cc0(9);
                                        break;
                                    }
                                    ((C_00c47cc0_s00fef3b0*)t1017)->FUN_00c47cc0(1);
                                    break;
                                  case 2:
                                    t1080 = (int)((il2c_vc7_s00fef3b0*)t1017)->s31((int)param2);
                                    if (t1080 == 3) {
                                        break;
                                    }
                                    ((C_00c47cc0_s00fef3b0*)t1017)->FUN_00c47cc0(t1080);
                                    break;
                                  case 5:
                                    ((il2c_vc8_s00fef3b0*)t1017)->s38();
                                    ((C_00c47cc0_s00fef3b0*)t1017)->FUN_00c47cc0(1);
                                    break;
                                  case 6:
                                    ((il2c_vc9_s00fef3b0*)t1017)->s36();
                                    ((C_00c47cc0_s00fef3b0*)t1017)->FUN_00c47cc0(1);
                                    break;
                                  case 0:
                                    ((cSPMissionManager_s00fe_d430*)this)->RemoveMission((cSPMission_s00fe_d430 *)t1017);
                                  case 3:
                                  default:
                                    break;
                                }
                            }
                        } while (t1036 != ((int)((il2c_vc10_s00fef3b0*)t1017)->s24()));
                    }
                }
            }
            t1014 = t1014 + 4;
        } while (t1014 != t48);
    }
    ((cSPMissionManager_s00fe_f140*)this)->CleanupArchive((void *)param2);
    ((SP::cSPMissionManager*)this)->FUN_00fec4e0();
    ((SP::cSPMissionManager*)this)->FUN_00fec430((int)param2);
}

// @ 0x00fef570
__declspec(noinline) void* spVecF::FUN_00fef570(void* a, void* b)
{
    void* mid = CopyRecords((Record38 *)b, (Record38 *)mpEnd, (Record38 *)a);
    FUN_00fecc40(mid, mpEnd);
    int count = (int)((char*)b - (char*)a) / -0x38;
    mpEnd = (float*)((char*)mpEnd + count * 0x38);
    return a;
}

// ---- items of slice s00fef5d0 begin
struct il2c_vc0 {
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
    virtual void s21(int);
};

// @ 0x00fef5d0
extern "C" void __fastcall FUN_00fef5d0(cSPMissionManager_s00fe_f140* self, int)
{
    ((il2c_vc0*)SP::SimTicker())->s21((int)self);
    ((cSerializerParser*)MakeRequisiteParser())->SetSerializer();
    FUN_00fef6b0();
    self->mReq_20.FUN_00fef570(self->mReq_20.mpBegin, self->mReq_20.mpEnd);
    self->mReq_34.FUN_00fef570(self->mReq_34.mpBegin, self->mReq_34.mpEnd);
    self->mReq_48.FUN_00fef570(self->mReq_48.mpBegin, self->mReq_48.mpEnd);
    ((cGameNounManager*)SP::NounManager())->RemoveNounsWithInterface(0x2aa5ada);
    if (self->mpField_c0 != 0) {
        RefCounted* old = (RefCounted*)self->mpField_c0;
        self->mpField_c0 = 0;
        old->Release();
    }
    if (self->mpField_c4 != 0) {
        RefCounted* old = (RefCounted*)self->mpField_c4;
        self->mpField_c4 = 0;
        old->Release();
    }
}
// ---- items of slice s00fef5d0 end

// @ 0x00fef670
__declspec(noinline) void* MakeRequisiteParser()
{
    if (sHttpRequest == 0) {
        void* p = operator new[](4, "Simulator", 0, 0, 0, 0);
        if (p != 0) {
            *(u32*)p = (int)g_13fb19c;                        // vtbl_UTFInternet::HTTPRequest
            sHttpRequest = (IHTTPRequest*)p;
            return p;
        }
        sHttpRequest = 0;
    }
    return sHttpRequest;
}

// @ 0x00fef6b0
__declspec(noinline) void FUN_00fef6b0()
{
    if (sHttpRequest != 0)
        sHttpRequest->FUN_00(1);
    sHttpRequest = 0;
}

// ---- items of slice s01396930 begin
namespace Simulator {
struct Attribute_s01396930
{
    const char* name;            // 0x00
    uint32_t id;                 // 0x04
    uint32_t offset;             // 0x08
    int field_0C;                // 0x0c  (not initialized by the initializer)
    int field_10;                // 0x10
    int field_14;                // 0x14
    void* pCurrentObject;        // 0x18
    void* setDefaultFunction;    // 0x1c
    void* offsetFunction;        // 0x20
    void* readFunction;          // 0x24
    void* writeFunction;         // 0x28
    void* readTextFunction;      // 0x2c
    void* writeTextFunction;     // 0x30
    void* validateFunction;      // 0x34
    void* toXmlFunction;         // 0x38
};
}
extern Simulator::Attribute_s01396930 g_15b4aa0[3];   // 0x015b4aa0
void __cdecl FUN_00b04e00_0();
void __cdecl FUN_00b1fbf0_2();
void __cdecl NoOp();
void NoOp(void);
void __cdecl FUN_00eafe40_0();
void __cdecl FUN_00febfb0_0();
void __cdecl FUN_00feca60_0();

// @ 0x01396930
void FUN_01396930()
{
    { Simulator::Attribute_s01396930 a;
      a.name = "mMissionID"; a.id = 0x55344212;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)(void (__cdecl *)())&Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)WriteUint32Value;
      a.readTextFunction = (void*)ParseULong; a.writeTextFunction = (void*)FormatInt32;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlUint32;
      a.offset = 0x0;
      g_15b4aa0[0] = a; }
    { Simulator::Attribute_s01396930 a;
      a.name = "mRequiredBadgeIDs"; a.id = 0x55344213;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)(void (__cdecl *)())&Info_AddOffset;
      a.readFunction = (void*)FUN_00b04e00_0; a.writeFunction = (void*)WriteU32Vector;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)FUN_00eafe40_0;
      a.offset = 0x8;
      g_15b4aa0[1] = a; }
    { Simulator::Attribute_s01396930 a;
      a.name = "mRequiredConditions"; a.id = 0x55344214;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)(void (__cdecl *)())&Info_AddOffset;
      a.readFunction = (void*)FUN_00febfb0_0; a.writeFunction = (void*)FUN_00feca60_0;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)FUN_00b1fbf0_2; a.toXmlFunction = (void*)Simulator::ToXmlObjectPtr;
      a.offset = 0x30;
      g_15b4aa0[2] = a; }
}
// ---- items of slice s01396930 end

// @ 0x01396a80
namespace Simulator {
void InitE229()
{
    ADD3(0, "mbFirstCommunication",       0x361c377, 0x16, (ReadFunction_t)&FUN_00ac8750, (WriteFunction_t)&FUN_00ac8780, (void (*)(const string8_s0139_6a80&, void*))&ParseULong, (WriteTextFunction_t)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD3(1, "mbFlightSchoolFinished",     0x56cfe7c, 0x17, (ReadFunction_t)&FUN_00ac8750, (WriteFunction_t)&FUN_00ac8780, (void (*)(const string8_s0139_6a80&, void*))&ParseULong, (WriteTextFunction_t)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD3(2, "mbMission201Finished",       0x6410400, 0x18, (ReadFunction_t)&FUN_00ac8750, (WriteFunction_t)&FUN_00ac8780, (void (*)(const string8_s0139_6a80&, void*))&ParseULong, (WriteTextFunction_t)&FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD3(3, "mTutorialTargetPlanetKeys",  0x361c389, 0x80, IRead<M3>, (WriteFunction_t)&WriteU32Vector, (void (*)(const string8_s0139_6a80&, void*))&NoOp, (void (*)(char*, void*))&ClearBuffer, IValid<M3>, IToXml<M3>)
    ADD3(4, "mTutorialSpeciesIDs",        0x361d38d, 0x94, IRead<M4>, (WriteFunction_t)&FUN_00c6adc0, (void (*)(const string8_s0139_6a80&, void*))&NoOp, (void (*)(char*, void*))&ClearBuffer, IValid<M4>, IToXml<M4>)
    ADD3(5, "mRecentNPCMissions",         0x1361c38a, 0xc8, IRead<M5>, (WriteFunction_t)&FUN_00feca80, (void (*)(const string8_s0139_6a80&, void*))&NoOp, (void (*)(char*, void*))&ClearBuffer, (ValidateFunction_t)&FUN_00febfd0, IToXml<M5>)
    ADD3(6, "mRecentColonyMissions",      0x1361c38b, 0xd4, IRead<M6>, (WriteFunction_t)&FUN_00feca80, (void (*)(const string8_s0139_6a80&, void*))&NoOp, (void (*)(char*, void*))&ClearBuffer, (ValidateFunction_t)&FUN_00febfd0, IToXml<M6>)
    ADD3(7, "mTrackedMissions",           0x361c38c, 0xa8, IRead<M7>, (WriteFunction_t)&FUN_00aca730, (void (*)(const string8_s0139_6a80&, void*))&NoOp, (void (*)(char*, void*))&ClearBuffer, (ValidateFunction_t)&Valid_00b6f860, (ToXmlFunction_t)&FUN_00c6c390)
    ADD3(8, "mTutorialMissionStates",     0x361c38d, 0x5c, IRead<M8>, IWrite<M8>, (void (*)(const string8_s0139_6a80&, void*))&NoOp, (void (*)(char*, void*))&ClearBuffer, (ValidateFunction_t)&Fd011e0, IToXml<M8>)
}
}  // namespace Simulator

namespace SP { void* GetMissionManager(); }

// @ 0x00feb9f0
void* SP::GetMissionManager()
{
    return gMissionManagerInstance;
}

// globals this file uses, with the values the game starts with
extern "C" char g_14948dc[84] = { 116, 0, 82, 0, 101, 0, 99, 0, 101, 0, 110, 0, 116, 0, 77, 0, 105, 0, 115, 0, 115, 0, 105, 0, 111, 0, 110, 0, 0, 0, 0, 0, 77, 0, 105, 0, 115, 0, 115, 0, 105, 0, 111, 0, 110, 0, 32, 0, 77, 0, 97, 0, 110, 0, 97, 0, 103, 0, 101, 0, 114, 0, 32, 0, 83, 0, 105, 0, 109, 0, 117, 0, 108, 0, 97, 0, 116, 0, 111, 0, 114, 0, 0, 0 };  // 0x014948dc

// Globals this file owns
uint32_t kSerializerStream;   // 0x015b49b0

// @ 0x01015e00  SP::cSPMissionManager::AsInterface
unsigned* cSPMissionManager_s00fe_d430::AsInterface(unsigned id)
{
    switch (id) {
    case 0x11416b8u:
        return (unsigned*)((char*)this - 8);
    case 0x179c807u:
    case 0xee3f516eu: {
        cSPMissionManager_s00fe_d430* p = (cSPMissionManager_s00fe_d430*)((char*)this - 8);
        return p ? (unsigned*)this : 0;
    }
    default:
        return 0;
    }
}
