// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1416f14[];
extern "C" char g_14996d4[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "SP/cSPCreatureCitizen.h"
#include <math.h>
#include "SP/cEmpire.h"
#include "SP/Accessor.h"
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsFloatArray(SP::cPropertyList const*, unsigned int, int*, float**); }  // 0x006a08b0
void operator delete[](void*);  // 0x00f47380
namespace EA {
struct Variant {  // defined in UTFSpore_Win32/EAHashString.cpp
    int* GetInt() const;  // 0x0041e990
    float* GetFloat() const;  // 0x0041ea70
}; }
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    int FUN_00fe42a0() const;  // 0x00fe42a0
}; }
float RandomRange(float, float);  // 0x00572a10
using SP::cEmpire;

// Retail tuning constants loaded from the game's data segments.
extern "C" float DAT_01485720;        // 0x01485720
extern float g_0;        // 0x01485378
extern float g_0_01;     // 0x013eb960
float g_0_04 = 0.04f;     // 0x013ef53c

typedef unsigned int uint;
struct Prop {
    char pad[0x12];
    unsigned short type;                    // +0x12
};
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
struct cPropertyList : GetsProperty {};
bool GetPropertyAsIntArray(cPropertyList* list, uint id, int* count, int** data);       // 0x006a07d0
struct cEmpire;
struct Tribe { };                    // 0x00fe42a0
struct cGameData { Tribe* GetPlayerTribe(); };          // 0x00bfc5f0
extern "C" void* SpaceGameGet() throw(...);                                   // 0x01002bd0
struct VtableDtor2 {
    virtual void e00();
    virtual void e04();
};
struct cSPSpaceEconomyTuning {
    char pad0[8];
    cPropertyList* mPropList;                             // +8
    int   GetTradeCaptureOfferPrice(int index);           // 0x0102fa30
    int   GetHomeWorldBuildingMultiplier();               // 0x0102fb70
    int   GetEnergyRechargeDelayMS();                     // 0x0102fbf0
    float GetEnergyRechargePerMS();                       // 0x0102fc60
    int   GetTradeCaptureCostForPlanet(int index);        // 0x01030000
    int   CalcAttackRequestCost(int placeBits);           // 0x01030650
    int   GetPeaceOfferPrice(int index, cEmpire* e);      // 0x01030930
    int   GetPeaceBadOfferDelta(cEmpire* e);              // 0x010309c0
    int   GetPeaceVeryBadOfferDelta(cEmpire* e);          // 0x01030a30
    int   GetPeaceGoodOfferDelta(cEmpire* e);             // 0x01030aa0
    void* f010308d0(char flags);                          // 0x010308d0
    float f0102f8c0(int index);                           // 0x0102f8c0
};
void  GetTurretAndBuildingCounts(int placeBits, int* turrets, int* buildings);   // 0x00c70380
void* __stdcall GetStarManagerForEmpire(cEmpire* e);     // 0x00b3d2a0, ret 4
struct StarManagerObj { void* GetHomeStar(); };          // 0x00baf700, thiscall(ecx=mgr)
extern "C" float f010307a0(void* props, uint idA, uint idB) throw(...);        // 0x010307a0

// ---- items of slice s01030b10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyBlock;
template <class T> struct AutoRefCount {
    T* mpObject;                                            // +0x00
    T** AsPropertyParam()
    {
        T* p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct PropertyBlock {
    virtual void v00();                                     // +0x00
    virtual void Release();                                 // +0x04
};
struct PropertyMgr {
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
    virtual void GetProperty(unsigned id, unsigned name, PropertyBlock** out);   // 0x2c
};
template <class T> struct SPVector {
    T* mpBegin;                                             // +0x00
    T* mpEnd;                                               // +0x04
    T* mpCapacity;                                          // +0x08
    void reserve(unsigned n);                               // 0x004e0880
};
void FUN_00bb15d0(void* prop, unsigned id, int index, void* values);               // 0x00bb15d0
struct EconomyTuning {
    char pad00[8];                                          // +0x00
    AutoRefCount<PropertyBlock> mProperties;                // +0x08
    SPVector<unsigned> mValues;                             // +0x0c
    void Init();                                            // 0x01030b10
    int  ComputeAmount(float amount, float* out);           // 0x01030b70
};
// ---- items of slice s01030b10 end

// @ 0x0102fa30
int cSPSpaceEconomyTuning::GetTradeCaptureOfferPrice(int index)
{
    cPropertyList* pl = mPropList;
    int  count = 0;
    int* data = 0;
    if (GetPropertyAsIntArray(pl, 0x55565b4, &count, &data))
        return data[index];
    return 0;
}

// @ 0x0102fb70
int cSPSpaceEconomyTuning::GetHomeWorldBuildingMultiplier()
{
    cPropertyList* pl = mPropList;
    Prop* volatile prop;
    if (pl && pl->GetProperty(0x4ab4745, (void**)&prop)) {
        Prop* p = prop;
        if (p->type == 9)
            return *((EA::Variant*)p)->GetInt();
    }
    return (int)prop;
}

// @ 0x0102fbf0
int cSPSpaceEconomyTuning::GetEnergyRechargeDelayMS()
{
    cPropertyList* pl = mPropList;
    float value = DAT_01485720;
    Prop* prop;
    if (pl && pl->GetProperty(0x5b14971, (void**)&prop) && prop->type == 0xd)
        return (int)(*((EA::Variant*)prop)->GetFloat() * 1000.0f);
    return (int)(value * 1000.0f);
}

// @ 0x0102fc60
float cSPSpaceEconomyTuning::GetEnergyRechargePerMS()
{
    cPropertyList* pl = mPropList;
    float value = 0.0f;
    Prop* prop;
    if (pl) {
        if (pl->GetProperty(0x5b14955, (void**)&prop) && prop->type == 0xd)
            value = *((EA::Variant*)prop)->GetFloat();
    }
    return value * 0.001f;
}

// @ 0x01030000
int cSPSpaceEconomyTuning::GetTradeCaptureCostForPlanet(int index)
{
    cPropertyList* pl = mPropList;
    int result = 0;
    uint keys[4] = { 0x56778c1, 0x56778c3, 0x56778c5, 0x56778c6 };
    Prop* prop;
    if (pl) {
        if (pl->GetProperty(keys[index], (void**)&prop) && prop->type == 9)
            result = *((EA::Variant*)prop)->GetInt();
    }
    return result;
}

// @ 0x01030650
int cSPSpaceEconomyTuning::CalcAttackRequestCost(int placeBits)
{
    int turrets = 0;
    int buildings = 0;
    GetTurretAndBuildingCounts(placeBits, &turrets, &buildings);

    float turretMul = DAT_01485720;
    cPropertyList* pl = mPropList;
    if (pl) {
        Prop* prop;
        if (pl->GetProperty(0x5d4db2b, (void**)&prop) && prop->type == 0xd)
            turretMul = *((EA::Variant*)prop)->GetFloat();
    }

    float buildingMul = DAT_01485720;
    pl = mPropList;
    if (pl) {
        Prop* prop;
        if (pl->GetProperty(0x5d4db30, (void**)&prop) && prop->type == 0xd)
            buildingMul = *((EA::Variant*)prop)->GetFloat();
    }

    int base = (int)(((float)buildings * buildingMul + (float)turrets * turretMul) * g_0_04);

    float add = DAT_01485720;
    pl = mPropList;
    if (pl) {
        Prop* prop;
        if (pl->GetProperty(0x5d64754, (void**)&prop) && prop->type == 0xd)
            add = *((EA::Variant*)prop)->GetFloat();
    }
    return base * 0x19 + (int)add;
}

// @ 0x010307a0
extern "C" float f010307a0(void* props, uint idA, uint idB) throw(...)
{
    float value = DAT_01485720;
    if (props == 0)
        return value;
    int tribe = ((SP::cSPBadgeManager*)((cGameData*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe42a0();
    int   countA = 0; float* dataA = 0;
    int   countB = 0; float* dataB = 0;
    float a = 0.0f, b = 0.0f;
    SP::GetPropertyAsFloatArray((SP::cPropertyList const*)((cPropertyList*)props), idA, &countA, &dataA);
    if (countA == 0xb)
        a = dataA[tribe];
    SP::GetPropertyAsFloatArray((SP::cPropertyList const*)((cPropertyList*)props), idB, &countB, &dataB);
    if (countB == 0xb)
        b = dataB[tribe];
    float* sel1 = &a;
    if (a <= g_0)
        sel1 = &g_0;
    float hi = *sel1;
    float* sel2 = &b;
    if (b <= hi)
        sel2 = &hi;
    float lo = *sel2;
    if (hi < lo)
        return RandomRange(hi, lo);
    return hi;
}

// @ 0x010308d0
void* cSPSpaceEconomyTuning::f010308d0(char flags)
{
    void* self = this;
    *(void**)self = (void*)g_14996d4;
    _ReadWriteBarrier();
    int* p = (int*)((int*)self)[2];
    if (p) {
        ((int*)self)[2] = 0;
        ((VtableDtor2*)p)->e04();
    }
    int* q = (int*)((int*)self)[3];
    if (q != 0) {
        if (*(int*)((char*)q - 4) != 0)
            operator delete[](q);
    }
    int* r = (int*)((int*)self)[2];
    if (r)
        ((VtableDtor2*)r)->e04();
    *(void**)self = (void*)g_1416f14;
    if (flags & 1)
        operator delete[](self);
    return self;
}

// @ 0x01030930
int cSPSpaceEconomyTuning::GetPeaceOfferPrice(int index, cEmpire* e)
{
    cPropertyList* pl = mPropList;
    int  count = 0;
    int* data = 0;
    if (GetPropertyAsIntArray(pl, 0x5655ab5, &count, &data)) {
        void* star = ((StarManagerObj*)GetStarManagerForEmpire(e))->GetHomeStar();
        float f = f010307a0(star, 0x686e2a4, 0x686e2a8);
        float scaled = (float)data[index] * f;
        return (int)(scaled * g_0_01) * 100;
    }
    return 0;
}

// @ 0x010309c0
int cSPSpaceEconomyTuning::GetPeaceBadOfferDelta(cEmpire* e)
{
    int value = 0x63;
    cPropertyList* pl = mPropList;
    if (pl) {
        Prop* prop;
        if (pl->GetProperty(0x565605e, (void**)&prop) && prop->type == 9)
            value = *((EA::Variant*)prop)->GetInt();
        void* star = ((StarManagerObj*)GetStarManagerForEmpire(e))->GetHomeStar();
        float f = f010307a0(star, 0x686e2a4, 0x686e2a8);
        return (int)(f * value);
    }
    return value;
}

// @ 0x01030a30
int cSPSpaceEconomyTuning::GetPeaceVeryBadOfferDelta(cEmpire* e)
{
    int value = 0x63;
    cPropertyList* pl = mPropList;
    if (pl) {
        Prop* prop;
        if (pl->GetProperty(0x5656063, (void**)&prop) && prop->type == 9)
            value = *((EA::Variant*)prop)->GetInt();
        void* star = ((StarManagerObj*)GetStarManagerForEmpire(e))->GetHomeStar();
        float f = f010307a0(star, 0x686e2a4, 0x686e2a8);
        return (int)(f * value);
    }
    return value;
}

// @ 0x01030aa0
int cSPSpaceEconomyTuning::GetPeaceGoodOfferDelta(cEmpire* e)
{
    int value = 0x63;
    cPropertyList* pl = mPropList;
    if (pl) {
        Prop* prop;
        if (pl->GetProperty(0x5656066, (void**)&prop) && prop->type == 9)
            value = *((EA::Variant*)prop)->GetInt();
        void* star = ((StarManagerObj*)GetStarManagerForEmpire(e))->GetHomeStar();
        float f = f010307a0(star, 0x686e2a4, 0x686e2a8);
        return (int)(f * value);
    }
    return value;
}

// @ 0x01030b10
void EconomyTuning::Init()
{
    PropertyMgr* manager = (PropertyMgr*)SP::PropertyManager();
    manager->GetProperty(0xd0cd1d4b, 0x2ae0c7e, mProperties.AsPropertyParam());
    mValues.reserve(3);
    FUN_00bb15d0(mProperties.mpObject, 0x566a42f, 0xd, &mValues);
}

// globals this file uses, with the values the game starts with
float g_0_01 = 0.01f;  // 0x013eb960
