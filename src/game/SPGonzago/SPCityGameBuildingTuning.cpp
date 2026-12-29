// src/game/SPGonzago/SPCityGameBuildingTuning.cpp -- migrated from slice(s) s00cecf10 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityGameBuildingTuning.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <string.h>
#include <intrin.h>
#include "SP/Accessor.h"
struct BasicString;
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s00cecf10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Property {
    char pad0[0x12];
    short type;                 // +0x12
    float* GetFloat();                   // 0x41ea70 (property -> float storage)
    int*   GetInt();                     // 0x41e990
};
struct PropList {                        // refcounted property list
    virtual void v0();
    virtual void Release();              // +4
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(unsigned id, Property** out);   // +0x24
};
struct PropertyManager {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual bool GetPropertyList(unsigned id, PropList** out);   // +0x30
};
extern PropList* g_propList;             // 0x169c1e4
struct BasicString {                            // eastl::basic_string<char, allocator>
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    BasicString *assign(char const *b, char const *e);       // 0x454cb0
};
// The temporary string an assignment from a literal builds.
struct TmpStr {
    char* b; char* e; char* c; int al;
    static char* DoAllocate(unsigned n) { return (char*)operator new[](n, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1); }
    static void DoFree(char* p) { if (p) operator delete[](p); }
    void Free() { if (c - b > 1) DoFree(b); }
    TmpStr(const char* first) {
        const unsigned n = (unsigned)strlen(first);
        const unsigned m = n + 1;
        b = DoAllocate(m);
        memcpy(b, first, n);
        e = b + n;
        c = b + m;
        *e = 0;
    }
};
#define SETSTR(field, lit) do { TmpStr t(lit); \
    if ((BasicString*)&t != &(field)) (field).assign(t.b, t.e); t.Free(); } while (0)
struct cBuildingTuning {
    float kSleepEnergyDelta, kSleepCost, kSleepCostSpace;
    int kSleepCapacity, kRoomsPerHouse;
    float kSleepMinStay, kSleepMaxStay;
    BasicString kSleepBuildingName;
    float kEntertainmentDelta, kEntertainmentCost, kEntertainmentCostSpace;
    int kEntertainmentCapacity, kRoomsPerEntertainment;
    float kEntertainmentMinStay, kEntertainmentMaxStay;
    BasicString kEntertainmentBuildingName;
    float kCultureCost;
    int kCultureCapacity;
    float kCultureMinStay, kCultureMaxStay;
    BasicString kCulturalBuildingName;
    float kIndustryMoneyDeltaCity, kIndustryMoneyDeltaCiv, kIndustryMoneyTime;
    float kIndustryCost, kIndustryCostSpace;
    int kIndustryCapacity;
    float kIndustryMinStay, kIndustryMaxStay;
    BasicString kIndustryBuildingName;
    float kFarmFoodPerCreatureDeltaCity, kFarmFoodPerCreatureDeltaCiv, kFarmCost;
    int kFarmCapacity;
    float kFarmMinStay, kFarmMaxStay;
    BasicString kFoodBuildingName;
    float kDiplomaticCost, kDiplomaticMinStay, kDiplomaticMaxStay;
    int kDiplomaticCapacity;
    BasicString kDiplomaticBuildingName;
    float kMarketBundleSellPriceCity, kMarketBundleSellPriceCiv, kMarketBuyFoodCost;
    int kMarketNumNPCsPerWorker, kMarketFoodBundleCapacity, kMarketGoodsBundleCapacity;
    float kMarketCost;
    int kMarketCapacity;
    float kMarketMinStay, kMarketMaxStay, kMarketMoneyTime, kMarketMoneyDeltaCity, kMarketMoneyDeltaCiv;
    float kMilitaryCost;
    BasicString kMilitaryBuildingName;
    float kDefenseCost, kDefenseCostSpace;
    BasicString kDefenseBuildingName;
    float kMissionCost;
    BasicString kMissionBuildingName;
    float kBuildingPadBorderSize, kCivicObjectCost;

    void SetValues();
};
// Reads a property into a field when the list has it and the type is right.
static __forceinline void ReadFloat(PropList* list, unsigned id, float& out)
{
    Property* p;
    if (list && list->GetProperty(id, &p) && p->type == 0xd) {
        out = *p->GetFloat();
    }
}
#define F(id, field) ReadFloat(g_propList, id, field)
static __forceinline void ReadInt(PropList* list, unsigned id, int& out)
{
    Property* p;
    if (list && list->GetProperty(id, &p) && p->type == 9) {
        out = *p->GetInt();
    }
}
#define I(id, field) ReadInt(g_propList, id, field)
// ---- items of slice s00cecf10 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern PropList* g_propList;             // 0x169c1e4

// @ 0x00cecf10
void cBuildingTuning::SetValues()
{
    PropertyManager* pm = (PropertyManager*)SP::PropertyManager();
    if (g_propList) {
        PropList* old = g_propList;
        g_propList = 0;
        old->Release();
    }
    if (!pm->GetPropertyList(0xb7e0ff19, &g_propList))
        return;

    F(0x15a4cb4, kSleepEnergyDelta);
    F(0x15a4cc9, kSleepCost);
    F(0x15a4cca, kSleepCostSpace);
    I(0x15a4cd6, kSleepCapacity);
    I(0x15a4cfa, kRoomsPerHouse);
    F(0x15a4cde, kSleepMinStay);
    kSleepMinStay = kSleepMinStay * 1000.0f;
    F(0x15a4ce7, kSleepMaxStay);
    kSleepMaxStay = kSleepMaxStay * 1000.0f;
    SETSTR(kSleepBuildingName, "House");

    F(0x282ce9c, kBuildingPadBorderSize);
    F(0x1a821c5, kEntertainmentDelta);
    F(0x1a821c9, kEntertainmentCost);
    F(0x1a821ca, kEntertainmentCostSpace);
    I(0x1a821cd, kEntertainmentCapacity);
    I(0x1a821d1, kRoomsPerEntertainment);
    F(0x1a821d4, kEntertainmentMinStay);
    kEntertainmentMinStay = kEntertainmentMinStay * 1000.0f;
    F(0x1a821d9, kEntertainmentMaxStay);
    kEntertainmentMaxStay = kEntertainmentMaxStay * 1000.0f;
    SETSTR(kEntertainmentBuildingName, "That's Entertainment!");

    F(0x15a4d88, kCultureCost);
    I(0x15a4d8f, kCultureCapacity);
    F(0x15a4d98, kCultureMinStay);
    kCultureMinStay = kCultureMinStay * 1000.0f;
    F(0x15a4d9f, kCultureMaxStay);
    kCultureMaxStay = kCultureMaxStay * 1000.0f;
    SETSTR(kCulturalBuildingName, "Culture");

    F(0x15a4dc8, kIndustryMoneyDeltaCity);
    F(0x1ba40e0, kIndustryMoneyDeltaCiv);
    F(0x15a4dce, kIndustryMoneyTime);
    kIndustryMoneyTime = kIndustryMoneyTime * 1000.0f;
    F(0x15a4db7, kIndustryCost);
    F(0x15a4db8, kIndustryCostSpace);
    I(0x15a4dbf, kIndustryCapacity);
    F(0x15a4dd5, kIndustryMinStay);
    kIndustryMinStay = kIndustryMinStay * 1000.0f;
    F(0x15a4ddb, kIndustryMaxStay);
    kIndustryMaxStay = kIndustryMaxStay * 1000.0f;
    SETSTR(kIndustryBuildingName, "Factory");

    F(0x15a4e37, kFarmFoodPerCreatureDeltaCity);
    F(0x1d34ec9, kFarmFoodPerCreatureDeltaCiv);
    F(0x15a4e27, kFarmCost);
    I(0x15a4e2f, kFarmCapacity);
    F(0x15a4e3d, kFarmMinStay);
    kFarmMinStay = kFarmMinStay * 1000.0f;
    F(0x15a4e45, kFarmMaxStay);
    kFarmMaxStay = kFarmMaxStay * 1000.0f;
    SETSTR(kFoodBuildingName, "Farm");

    F(0x2af772f, kCivicObjectCost);
    I(0x15a4e64, kMarketFoodBundleCapacity);
    F(0x15a4e6d, kMarketCost);
    I(0x15a4e74, kMarketCapacity);
    F(0x15a4e7c, kMarketMinStay);
    kMarketMinStay = kMarketMinStay * 1000.0f;
    F(0x15a4e82, kMarketMaxStay);
    kMarketMaxStay = kMarketMaxStay * 1000.0f;
    F(0x1a7f10c, kMarketBundleSellPriceCity);
    F(0x1ba4aee, kMarketBundleSellPriceCiv);
    F(0x1a81ba1, kMarketBuyFoodCost);
    I(0x1abd40f, kMarketNumNPCsPerWorker);
    F(0x1cb9d21, kMarketMoneyTime);
    kMarketMoneyTime = kMarketMoneyTime * 1000.0f;
    F(0x1cb9d08, kMarketMoneyDeltaCity);
    F(0x1cb9d1a, kMarketMoneyDeltaCiv);
    F(0x1b7e1a2, kDiplomaticCost);
    F(0x1b7e1ac, kDiplomaticMinStay);
    F(0x1b7e1b4, kDiplomaticMaxStay);
    I(0x1b7e7ef, kDiplomaticCapacity);
    SETSTR(kDiplomaticBuildingName, "Diplomacy Building");

    F(0x15a4e89, kMilitaryCost);
    SETSTR(kMilitaryBuildingName, "Military Base");

    F(0x1ba5251, kDefenseCost);
    F(0x1ba5252, kDefenseCostSpace);
    SETSTR(kDefenseBuildingName, "Defense");
    SETSTR(kMissionBuildingName, "Mission");
}

// globals this file uses, with the values the game starts with
PropList* g_propList = 0;  // 0x0169c1e4
