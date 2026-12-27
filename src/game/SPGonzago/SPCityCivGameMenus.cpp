// src/game/SPGonzago/SPCityCivGameMenus.cpp -- migrated from slice(s) s00b7cc60, s00ce8160 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityCivGameMenus.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cString.h"
#include "SP/cGameNounManager.h"
#include "SP/cCity.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/ButtonVec.h"
#include "SP/cTerrainEditor.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cCommodityNode.h"
#include "eastl/string.h"
#define STANDIN_CCITY_00BD9BF0
#include "SPGonzago/StandInCallees.h"
namespace ba5650 { struct TelemetrySource; }
unsigned int ColorRGBToU32(float const *);
namespace SP { void* VignetteManager(); }  // 0x00b3d4f0
void operator delete[](void*);  // 0x00f47380
struct WStr_s00b7_cc60 {  // defined in SPGonzago/_at_00b70000.cpp
    WStr_s00b7_cc60* copy(WStr_s00b7_cc60 const*);  // 0x00b7cfa0
};
void __fastcall FUN_00b7cc60(int*, int, int*, int);  // 0x00b7cc60
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cGonzagoSystem; }
namespace SP { ::SP::cGonzagoSystem* GonzagoSystem(); }  // 0x00b3d230

// ---- items of slice s00ce8160 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
extern "C" void* __cdecl SP_GetGameTerrainCursor() throw(...);             // 0x00b30d70
void __fastcall FUN_00b7d390(int* self);                             // 0x00b7d390
// Classes as the files that define these methods spell them.
struct cCity_s00bd_a190 {
    bool HasTradePartnerCiv(int id);                                  // 0x00bdb200
    cCity_s00bd_a190* FindTradePartnerCity(int id);                   // 0x00bdb280
};
namespace SP { struct cCivilization_s00be_eb70 { float GetMoney(); }; }  // 0x00bef6d0
struct VehicleFields;
struct CStub {
    int FUN_00bf01f0(int a, unsigned char b);                         // 0x00bf01f0 count_specialty_cities
    float FUN_00bf06d0(int a);                                        // 0x00bf06d0 city_music_index
    unsigned char CanTargetCity(VehicleFields* target);               // 0x00c9fe40
};
struct PlanetCls {
    char IsSpeciesScanned(void* key);                                 // 0x00c73f10
    char FUN_00c74550(unsigned int* id);                              // 0x00c74550
};
struct cCity_s00ca_75e0;
namespace Simulator { struct cVehicle_s00ca_75e0 { bool FUN_00ca8340(cCity_s00ca_75e0* city); }; }  // 0x00ca8340
struct cCity_s00fa_0e00 { int* GetLocation(); };                      // 0x00fa0e00
struct ObjVec_s00ad_92d0 { void Destroy(); };                         // 0x00ad92d0
struct C_00b5c980 { bool Get(); };                                    // 0x00b5c980
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };         // 0x00ce6950
void* __fastcall FUN_00ba4e60(void* self, void* edx, void* a);       // 0x00ba4e60
void* __fastcall FUN_00ba4520(void* self, void* edx, void* a);       // 0x00ba4520
struct WStr_s0042_92a0 { __declspec(noalias) WStr_s0042_92a0* Append(const unsigned short* begin, const unsigned short* end); };  // 0x00429580
u8    __fastcall FUN_00bf19c0(void* self, void* edx, void* a);     // 0x00bf19c0
struct CityState_s00bd7c60;
int   __fastcall FUN_00bd7e20(CityState_s00bd7c60* self);          // 0x00bd7e20
namespace SP { void* GetActivePlanet(); }                        // 0x01021260 GetActivePlanet
void* __fastcall FUN_00e30d20(void* self, void* edx, void* a);              // 0x00e30d20
namespace ba5650 { void* SetBeingPlaced(TelemetrySource* veh, int a); }  // 0x00ba57a0
extern "C" void* __cdecl GetSystemAT() throw(...);                        // 0x00a206f0 EA::Audio::GetSystemAT
void* __cdecl FUN_006b55c0(void* self, u32 a, u32 b); // cString::GetText / IsMaxValue
extern "C" wchar_t g_13ec5a0[] = L"%-F%-p";   // 0x013ec5a0 L"%-F%-p"
extern "C" void SetMoneyString_008822e0(double v, void* buf, int n, int a, int b) throw(...);   // 0x008822e0
void  __fastcall FUN_00ce8160(void* self, void* edx);
u8    __fastcall FUN_00ce8370(void* self, void* edx, void* arg);
u8    __fastcall FUN_00ce87c0(void* self, void* edx, void* arg);
// ---- items of slice s00ce8160 end

// ---- items of slice s00b7cc60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef VS
struct WStr {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCap;     // +0x08
    int   f0c;       // +0x0c
    int   f10;       // +0x10
    int   f14;       // +0x14
    void  AllocateSelf(int n);                                  // 0x00429760
};
extern wchar_t gEmptyString16[];
struct WStrVec {
    WStr* mpBegin;
    WStr* mpEnd;
    WStr* mpCap;
    void FUN_00b7d180(WStr* pos, const WStr* value);            // 0x00b7d180
};
// ---- items of slice s00b7cc60 end

// @ 0x00b7d2e0
void __fastcall FUN_00b7d2e0(void* self, int /*edx unused*/, short* name, int a3, int a4)
{
    WStr local;
    local.mpBegin = gEmptyString16;
    local.mpEnd   = gEmptyString16;
    local.mpCap   = gEmptyString16 + 1;
    short* p = name;
    while (*p != 0)
        p++;
    int len = (int)(p - name);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&local)->assign((wchar_t const*)name, (wchar_t const*)(name + len));
    local.f10 = a3;
    local.f14 = a4;
    WStrVec* vec = (WStrVec*)self;
    WStr* endp = vec->mpEnd;
    if (endp < vec->mpCap) {
        vec->mpEnd = endp + 1;
        if (endp)
            ((WStr_s00b7_cc60*)endp)->copy((WStr_s00b7_cc60 const*)&local);
    } else {
        vec->FUN_00b7d180(endp, &local);
    }
    int d = ((int)local.mpCap - (int)local.mpBegin) & 0xfffffffe;
    if (d > 2 && local.mpBegin)
        operator delete[](local.mpBegin);
}
unsigned int ColorRGBToU32(float const *);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct Sim { bool FUN_00bd7fc0(int); };

struct il2c_vc0_s00ce8160 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
extern "C" unsigned char g_01477b04[];
extern "C" unsigned char g_01477b20[];
extern "C" unsigned char g_01477b68[];
extern "C" unsigned char g_01477bb0[];
extern "C" unsigned char g_01477bc8[];
struct C_00bf19c0_s00ce8160 { int FUN_00bf19c0(unsigned int); };
// @ 0x00ce8160
void __fastcall FUN_00ce8160(void* self, void* /*edx*/)
{
    int v_l20[5];
    int v_l40[5];
    int v_l60[5];
    int v_l80[5];
    int v_l100[5];
    int t1077;
    int t1078;
    int v_l112[3];
    int t58;
    int t1128;
    int t1114;
    int t1005 = (int)self;
    ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1095423797)), 80844030, (const wchar_t*)g_01477bc8);
    ((SP::cString*)&v_l40)->SP::cString::cString((unsigned int)((-1095423797)), 80844138, (const wchar_t*)g_01477bb0);
    ((SP::cString*)&v_l60)->SP::cString::cString((unsigned int)((-1095423797)), 86952929, (const wchar_t*)g_01477b68);
    ((SP::cString*)&v_l80)->SP::cString::cString((unsigned int)((-1095423797)), 86952930, (const wchar_t*)g_01477b20);
    ((SP::cString*)&v_l100)->SP::cString::cString((unsigned int)((-1095423797)), 80911116, (const wchar_t*)g_01477b04);
    int t1026 = (int)&v_l100;
    ((void (__thiscall*)(void*, unsigned int, unsigned int, unsigned int))&FUN_00b7d2e0)((void*)*(int*)((char*)t1005 + 92), (unsigned int)((int)((SP::cString*)t1026)->c_str()), 74376720, 0);
    int t1042 = ((int)((SP::cGameNounManager*)(((int)SP::NounManager())))->GetPlayerPoliticalID());
    int t1048 = (int)((il2c_vc0_s00ce8160*)*(int*)((char*)t1005 + 268))->s33();
    int t1061 = (int)((SP::cGameNounManager*)(((int)SP::NounManager())))->GetPlayerCivilization();
    int t1062 = (int)((C_00bf19c0_s00ce8160*)t1061)->FUN_00bf19c0((unsigned int)(((int)((cCity*)t1048)->GetCivilization())));
    if ((unsigned char)t1062 != (unsigned char)0) {
        int t1065 = (int)&v_l20;
        ((void (__thiscall*)(void*, unsigned int, unsigned int, unsigned int))&FUN_00b7d2e0)((void*)*(int*)((char*)t1005 + 92), (unsigned int)((int)((SP::cString*)t1065)->c_str()), 85672308, 0);
    }
    int t1074 = (int)((cCity_s00bd_a190*)t1048)->HasTradePartnerCiv((int)t1042);
    do {
        if (!((unsigned char)t1074 == (unsigned char)0 || *(int*)((char*)t1048 + 1884) != t1042) || (t1077 = t1048, t1078 = (int)((Sim*)t1077)->FUN_00bd7fc0((int)t1042), (unsigned char)t1078 != (unsigned char)0)) {
            if ((unsigned char)((int)((Sim*)t1048)->FUN_00bd7fc0((int)t1042)) != (unsigned char)0) {
                int t1085 = (int)&v_l40;
                ((void (__thiscall*)(void*, unsigned int, unsigned int, unsigned int))&FUN_00b7d2e0)((void*)*(int*)((char*)t1005 + 92), (unsigned int)((int)((SP::cString*)t1085)->c_str()), 58627515, 0);
                break;
            }
            int t1093 = (int)&v_l60;
            ((void (__thiscall*)(void*, unsigned int, unsigned int, unsigned int))&FUN_00b7d2e0)((void*)*(int*)((char*)t1005 + 92), (unsigned int)((int)((SP::cString*)t1093)->c_str()), 58627515, 0);
            t58 = ((int)&v_l112);
            *(float*)&v_l112[0] = 1.0f;
            (*(float*)&v_l112[1]) = (float)0;
            (*(float*)&v_l112[2]) = (float)0;
            t1128 = (int)ColorRGBToU32((float const *)t58);
        } else {
            int t1103 = (int)((cCity_s00bd_a190*)t1048)->HasTradePartnerCiv((int)t1042);
            if ((unsigned char)t1103 != (unsigned char)0 || (t1114 = (int)((CStub*)((int)((SP::cGameNounManager*)((int)SP::NounManager()))->GetPlayerCivilization()))->FUN_00bf01f0(2, (unsigned char)0), t1114 <= 0)) {
                break;
            }
            int t1117 = (int)&v_l80;
            ((void (__thiscall*)(void*, unsigned int, unsigned int, unsigned int))&FUN_00b7d2e0)((void*)*(int*)((char*)t1005 + 92), (unsigned int)((int)((SP::cString*)t1117)->c_str()), 58627515, 0);
            t58 = ((int)&v_l112);
            *(float*)&v_l112[0] = 1.0f;
            (*(float*)&v_l112[1]) = (float)0;
            (*(float*)&v_l112[2]) = (float)0;
            t1128 = (int)ColorRGBToU32((float const *)t58);
        }
        ((ButtonVec*)*(int*)((char*)t1005 + 92))->SetItemTextColor(58627515, (int)t1128);
    } while (0);
    ((SP::cString*)&v_l100)->SP::cString::~cString();
    ((SP::cString*)&v_l80)->SP::cString::~cString();
    ((SP::cString*)&v_l60)->SP::cString::~cString();
    ((SP::cString*)&v_l40)->SP::cString::~cString();
    ((SP::cString*)&v_l20)->SP::cString::~cString();
}

// Views of the objects PrepareCityHallPieMenu works with.
extern "C" void* __cdecl memset(void* dst, int value, size_t n);
#pragma intrinsic(memset)
extern wchar_t gEmptyString16[];                                      // 0x01667bac
struct C_00ad92d0 { void Run(); };                                    // 0x00ad92d0 the destructor of a selection
template <int N> struct MenuSlots : MenuSlots<N - 1> { virtual void Slot(MenuSlots<N>*); };
template <> struct MenuSlots<0> {};
struct MenuObject : MenuSlots<19> {
    virtual int GetPoliticalID();                                     // +0x4c
};
struct MenuVehicle : MenuObject {
    char pad004[0xb20 - 4];
    int  mPurpose;                                                    // +0xb20
};
struct SelectedObject : MenuSlots<46> {
    virtual MenuVehicle* AsInterface(u32 type);                       // +0xb8
    virtual void SlotBc();
    virtual void Release();                                           // +0xc0
};
struct SelectedRef {                                                  // EA::AutoRefCount
    SelectedObject* mpObject;
    __forceinline ~SelectedRef() { if (mpObject) mpObject->Release(); }
};
struct SelectedRefs {
    SelectedRef* mpBegin;
    SelectedRef* mpEnd;
    SelectedRef* mpCapacity;
    int mAllocator[2];
    SelectedRefs() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    bool empty() const { return mpBegin == mpEnd; }
    __forceinline void Free()
    {
        SelectedRef* const last = mpEnd;
        for (SelectedRef* object = mpBegin; object < last; ++object)
            object->~SelectedRef();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct SelectionCursor : MenuSlots<24> {
    virtual void GetSelection(SelectedRefs* selection, u32 type);     // +0x60
};
struct MenuText : eastl::basic_string<wchar_t, eastl::allocator> {
    __forceinline MenuText()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    __forceinline ~MenuText()
    {
        if (((char*)mpCapacity - (char*)mpBegin & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void Append(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        ((WStr_s0042_92a0*)this)->Append((const unsigned short*)pBegin, (const unsigned short*)pEnd);
    }
    __forceinline void Append(const wchar_t* pText)
    {
        const wchar_t* pEnd = pText;
        while (*pEnd)
            ++pEnd;
        Append(pText, pText + (pEnd - pText));
    }
};
struct MenuColor {
    float r, g, b;
    __forceinline MenuColor(float red, float green, float blue) : r(red), g(green), b(blue) {}
};
struct cCityHallMenuView {                                            // SP::cCityInputStrategy
    char           pad000[0x68];
    int*           mpMenu;                                            // +0x68
    char           pad06c[0x11c - 0x6c];
    MenuObject*    mpMenuTarget;                                      // +0x11c
};
typedef void (__thiscall *MenuClearFn)(int* menu);
typedef void (__thiscall *MenuAddItemFn)(int* menu, const wchar_t* text, int command, int flags);

// SP::cCityInputStrategy::PrepareCityHallPieMenu: fills the menu for the selected vehicles.  Returns whether it has an item.
// @ 0x00ce87c0
u8 __fastcall FUN_00ce87c0(void* self, void* /*edx*/, void* arg)
{
    cCityHallMenuView* const strategy = (cCityHallMenuView*)self;
    MenuObject* const target = (MenuObject*)arg;
    ((MenuClearFn)FUN_00b7d390)(strategy->mpMenu);

    SelectedRefs selection;
    ((SelectionCursor*)SP_GetGameTerrainCursor())->GetSelection(&selection, 0x137e8e0);
    if (selection.empty()) {
        ((C_00ad92d0*)&selection)->Run();
        return false;
    }

    strategy->mpMenuTarget = target;
    int counts[5];                                                    // the vehicles that can target it, by purpose
    memset(counts, 0, sizeof(counts));
    int owner;                                                        // set by the loop: the selection is not empty
    for (SelectedRef* it = selection.mpBegin, * const last = selection.mpEnd; it != last; ++it) {
        MenuVehicle* const vehicle = it->mpObject ? it->mpObject->AsInterface(0x137e8e0) : 0;
        if (((CStub*)vehicle)->CanTargetCity((VehicleFields*)strategy->mpMenuTarget))
            counts[vehicle->mPurpose]++;
        owner = vehicle->GetPoliticalID();
    }

    SP::cCivilization* const civilization = SP::NounManager()->GetCivilizationById(owner);
    bool bEmpty = true;
    if (counts[2] != 0) {
        const int targetOwner = target->GetPoliticalID();
        if (targetOwner != -1 && owner != targetOwner) {
            MenuText text;
            const float price = ((CStub*)civilization)->FUN_00bf06d0((int)target);
            SP::cString label(0xbeb528cb, 0x6a56b8f, L"!!!Bribe the Workers");
            text.Append(label.c_str());

            wchar_t amount[64];
            wchar_t symbol[2] = {0x268a, 0};
            SetMoneyString_008822e0((double)price, amount, 64, (int)g_13ec5a0, (int)symbol);
            amount[63] = 0;
            MenuText money;
            money.sprintf(L" (%ls)", amount);
            text.Append(money.mpBegin, money.mpEnd);

            ((MenuAddItemFn)FUN_00b7d2e0)(strategy->mpMenu, text.c_str(), 0x51b40a4, 0);
            SP::cCivilization* const player = SP::NounManager()->GetPlayerCivilization();
            if (price > ((SP::cCivilization_s00be_eb70*)player)->GetMoney()) {
                MenuColor red(1.0f, 0.0f, 0.0f);
                ((ButtonVec*)strategy->mpMenu)->SetItemTextColor(0x51b40a4, ColorRGBToU32(&red.r));
            }
            bEmpty = false;
        }
    }

    const bool bHasItems = !bEmpty;
    selection.Free();
    return bHasItems;
}

// Views of the objects PrepareVehicleVsCityMenu works with.
struct cCity_s00ca_75e0;
struct AttackVehicle : MenuObject {
    char pad004[0xb1c - 4];
    int  mLocomotion;                                                 // +0xb1c
    int  mPurpose;                                                    // +0xb20
};
struct AttackTarget : MenuSlots<12> {
    virtual SP::cGameData* GetGameData();                             // +0x30
};
struct AttackTargetCity : MenuSlots<33> {
    virtual cCity_s00ca_75e0* GetCity();                              // +0x84
};
struct CastableObject : MenuSlots<3> {
    virtual void* AsInterface(u32 type);                              // +0x0c
};
struct cVehicleVsCityMenuView {                                       // SP::cCityInputStrategy
    char              pad000[0x5c];
    ButtonVec*        mpMenu;                                         // +0x5c
    char              pad060[0x10c - 0x60];
    AttackTargetCity* mpAttackTarget;                                 // +0x10c
};
struct MenuPosition {
    float x, y, z;
    bool operator==(const MenuPosition& p) const { return x == p.x && y == p.y && z == p.z; }
};
typedef bool (__fastcall *CityTestFn)(void* city);
extern "C" MenuPosition g_0169b490;                                   // 0x0169b490 the zero vector

// SP::cCityInputStrategy::PrepareVehicleVsCityMenu: fills the menu with what the selected vehicles can do to the city, one
// item for each purpose; an item no vehicle can carry out is red.  Returns whether it has an item.
// @ 0x00ce8370
u8 __fastcall FUN_00ce8370(void* self, void* /*edx*/, void* arg)
{
    cVehicleVsCityMenuView* const strategy = (cVehicleVsCityMenuView*)self;

    SelectedRefs selection;
    ((SelectionCursor*)SP_GetGameTerrainCursor())->GetSelection(&selection, 0x137e8e0);
    if (selection.empty()) {
        ((C_00ad92d0*)&selection)->Run();
        return false;
    }

    int counts[5];                                                    // the vehicles, by purpose
    int ready[5];                                                     // those that can attack the city now
    memset(ready, 0, sizeof(ready));
    memset(counts, 0, sizeof(counts));
    strategy->mpAttackTarget = arg ? (AttackTargetCity*)((CastableObject*)arg)->AsInterface(0xe9cb8ba) : 0;

    int owner = -1;
    for (SelectedRef* it = selection.mpBegin, * const last = selection.mpEnd; it != last; ++it) {
        AttackVehicle* const vehicle = it->mpObject ? (AttackVehicle*)it->mpObject->AsInterface(0x137e8e0) : 0;
        counts[vehicle->mPurpose]++;
        if (((Simulator::cVehicle_s00ca_75e0*)vehicle)->FUN_00ca8340(strategy->mpAttackTarget->GetCity())) {
            if (vehicle->mLocomotion != 1
                || !(*(const MenuPosition*)((cCity_s00fa_0e00*)strategy->mpAttackTarget->GetCity())->GetLocation() == g_0169b490))
                ready[vehicle->mPurpose]++;
        }
        owner = vehicle->GetPoliticalID();
    }

    CastableObject* const object = (CastableObject*)((AttackTarget*)strategy->mpAttackTarget)->GetGameData();
    void* const city = object ? object->AsInterface(0xee9b2232) : 0;
    bool bEmpty = true;
    if (counts[0] != 0) {
        if (ready[0] == 0) {
            SP::cString label(0xbeb528cb, 0x563ce33, L"!!!Capture City (Cannot Reach)");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95b9, 0);
            MenuColor red(1.0f, 0.0f, 0.0f);
            strategy->mpMenu->SetItemTextColor(0x37e95b9, ColorRGBToU32(&red.r));
        } else {
            SP::cString label(0xbeb528cb, 0x4d18ff4, L"!!!Capture City");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95b9, 0);
        }
        bEmpty = false;
    }
    if (counts[1] != 0) {
        if (ready[1] == 0) {
            SP::cString label(0xbeb528cb, 0x563ce86, L"!!!Convert City (Cannot Reach)");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95ba, 0);
            MenuColor red(1.0f, 0.0f, 0.0f);
            strategy->mpMenu->SetItemTextColor(0x37e95ba, ColorRGBToU32(&red.r));
        } else if (((CityTestFn)FUN_00bd7e20)(city)) {
            SP::cString label(0xbeb528cb, 0x4d19085, L"!!!Convert City");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95ba, 0);
        } else {
            SP::cString label(0xbeb528cb, 0x6776ca9, L"!!!Convert City (Auto-Targets Entertaiment to Lower Happiness)");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95ba, 0);
        }
        bEmpty = false;
    }
    if (counts[2] != 0) {
        if (ready[2] == 0) {
            SP::cString label(0xbeb528cb, 0x563cec2, L"!!!Propose Trade Route (Cannot Reach)");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95bc, 0);
            MenuColor red(1.0f, 0.0f, 0.0f);
            strategy->mpMenu->SetItemTextColor(0x37e95bc, ColorRGBToU32(&red.r));
        } else if (((cCity_s00bd_a190*)city)->FindTradePartnerCity(owner) == 0) {
            SP::cString label(0xbeb528cb, 0x4d1912c, L"!!!Propose Trade Route");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95bc, 0);
            bEmpty = false;
        } else {
            SP::cString label(0xbeb528cb, 0x4d19177, L"!!!Trade With City");
            ((MenuAddItemFn)FUN_00b7d2e0)((int*)strategy->mpMenu, label.c_str(), 0x37e95bd, 0);
            bEmpty = false;
        }
    }

    const bool bHasItems = !bEmpty;
    selection.Free();
    return bHasItems;
}

// Views of the objects ShowMenu works with, and of the calls it makes.
struct WKey;
struct VBlk { void* FindOrAdd2(const WKey* key); };                   // 0x00ba4520
struct GoalVec { char* FindOrAdd(unsigned int* key); };               // 0x00ba4e60
struct MgrCard { void Add(void** out, int p); };                      // 0x00e30d20
struct cCityHallView : public SP::cGameData, public SP::cSpatialObject {
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual SP::cCity* GetCity();                                     // +0x84
};
struct cPickCursorView {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void GetSelection(void* selection);                       // +0x5c
};
struct cAudioSystemView {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual u32 GetEventContext();                                    // +0x20
};
struct cSelectedObjects {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int    mAllocator[2];
    cSelectedObjects() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cSelectedObjects() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
    bool empty() const { return mpBegin == mpEnd; }
};
struct cPlanetView {
    char                      pad000[0x13c];
    cStarRecordRef_s00ce_6950* mpStarRecord;                          // +0x13c
};
struct cSeenByContext {                                               // what one communication context has seen
    char pad00[0x20];
    VBlk mBuildings;                                                  // +0x20
};
struct cTerrainView {
    char    pad0000[0x11c0];
    GoalVec mSeen;                                                    // +0x11c0  by communication context
};
struct cCityInputStrategyView {
    char           pad000[0x5c];
    int*           mpCityMenu;                                        // +0x5c
    char           pad060[0x68 - 0x60];
    int*           mpCommodityMenu;                                   // +0x68
    char           pad06c[0x10c - 0x6c];
    cCityHallView* mpMenuHall;                                        // +0x10c
    cCityHallView* mpSelectedHall;                                    // +0x110
    char           pad114[0x135 - 0x114];
    bool           mbMenusDisabled;                                   // +0x135

    int ShowMenu(SP::cGameData* pObject, int kind);
};
typedef void (MgrCard::*CardNotifyFn)(void*);                         // 0x00e30d20 with the one argument it is given
// The __fastcall functions of this file as retail's callers use them: `this` in ecx, edx left alone.
typedef u8   (__thiscall *MenuObjectFn)(void* self, void* object);
typedef void (__thiscall *MenuUpdateFn)(void* self);
typedef void (__thiscall *MenuShowFn)(int* menu, SP::cSpatialObject* where, int show);
typedef void (__thiscall *MenuAddFn)(int* menu, const wchar_t* text, int command, int flags);

// @ 0x00ce8ab0
// Opens the menu of a clicked city hall (kind 6) or commodity node (kind 11).  Returns 1 when the click had no menu.
int cCityInputStrategyView::ShowMenu(SP::cGameData* pObject, int kind)
{
    int result = 0;
    if (mbMenusDisabled)
        return result;
    if (pObject)
        pObject->AsInterface((EA::COM::InterfaceId)0x1186577);

    switch (kind) {
    case 6: {
        cCityHallView* hall = 0;
        if (pObject)
            hall = (cCityHallView*)pObject->AsInterface((EA::COM::InterfaceId)0x1007ae63);
        cPlanetView* planet = (cPlanetView*)SP::GetActivePlanet();
        if (hall) {
            SP::cSpatialObject* spatial = hall;
            if (!((PlanetCls*)planet)->IsSpeciesScanned(&spatial->GetModelKey())) {
                cStarRecordRef_s00ce_6950* record = planet->mpStarRecord;
                unsigned int context = (unsigned int)record->GetCommContext();
                cTerrainView* terrain = (cTerrainView*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
                VBlk& buildings = ((cSeenByContext*)terrain->mSeen.FindOrAdd(&context))->mBuildings;
                const EA::ResourceMan::Key& model = spatial->GetModelKey();
                *(u8*)buildings.FindOrAdd2((const WKey*)&model) = 1;
                void* placed = ba5650::SetBeingPlaced((ba5650::TelemetrySource*)hall, 1);
                (((MgrCard*)SP::VignetteManager())->*(CardNotifyFn)&MgrCard::Add)(placed);
            }
            unsigned int owner = hall->GetPoliticalID();
            ((PlanetCls*)SP::GetActivePlanet())->FUN_00c74550(&owner);
        }

        cSelectedObjects selection;
        ((cPickCursorView*)SP_GetGameTerrainCursor())->GetSelection(&selection);
        FUN_00b7d390(mpCityMenu);
        mpSelectedHall = hall;
        mpMenuHall = hall;
        if (!selection.empty())
            ((MenuObjectFn)FUN_00ce8370)(this, pObject);
        ((MenuUpdateFn)FUN_00ce8160)(this);
        if (((C_00b5c980*)SP::GonzagoSystem())->Get())
            ((MenuAddFn)FUN_00b7d2e0)(mpCityMenu, L"<Debug> Force Trade Route", 0x38b, 0);
        ((MenuShowFn)FUN_00b7cc60)(mpCityMenu, hall->GetCity(), 1);
        break;
    }
    case 11: {
        SP::cCommodityNode* node = 0;
        if (pObject)
            node = (SP::cCommodityNode*)pObject->AsInterface((EA::COM::InterfaceId)0x403df5f);
        if (node && ((MenuObjectFn)FUN_00ce87c0)(this, node)) {
            ((MenuShowFn)FUN_00b7cc60)(mpCommodityMenu, node, 1);
        } else {
            cAudioSystemView* audio = (cAudioSystemView*)GetSystemAT();
            RecordEvent2(0x594303b7, audio ? audio->GetEventContext() : 0);
            result = 1;
        }
        break;
    }
    }
    return result;
}
