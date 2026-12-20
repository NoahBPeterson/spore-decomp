#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/cGameTimeManager.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "EA/Allocator/GlobalOperators.h"
namespace SP {
struct cSPUIFeedListItem {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetWebpageID() const;  // 0x00cf74f0
}; }
namespace SP { void* VignetteManager(); }  // 0x00b3d4f0
extern "C" unsigned char FUN_00b7c780() throw(...);  // 0x00b7c780

// Classes defined in sibling modules (no canonical header yet); declare them here exactly
// as their definer spells them so the decorated names resolve.
struct CityInputStrategy { void Reset(unsigned int mode); CityInputStrategy* Ctor(unsigned int param); };  // 0x00cf4c00 / 0x00cf4ca0
namespace SP { class cCityInputStrategy_s00cf_1ca0 { public: void SetDefaultPickPriorities(); }; }  // 0x00cf28f0
struct cRelationsStrip { void FUN_00e2f270(bool bSelected); };  // 0x00e2f270
#pragma warning(disable: 4100)

// This module rebuilds the SPGonzago city input/display strategy entry points
// (SPGonzago/_at_00cf0000.obj).  Class/member names follow the canonical headers
// under src/game/include; the few local layouts below are the slice's own stub
// structs for objects whose canonical type lives in a not-yet-rebuilt module.

typedef unsigned char  u8;
typedef unsigned int   u32;
typedef signed int     i32;
#define MOPS(p) ((COps*)(p))
#define VT(p)   (*(void***)(p))

// Sibling-module helpers called by name (definitions live in other translation units).
u32   __cdecl FUN_00b7c770();                                     // 0x00b7c770
extern "C" void __cdecl cSPPieMenu_HideUTFMenu(char bPlaySound) throw(...);  // 0x00b7c810
extern "C" void* __cdecl CivModeStrategy() throw(...);                                     // 0x00cf74c0

// COps: opaque manager reached through CivModeStrategy(); the member list mirrors the
// vtable slots callers in this module ask for (FUN_00cf74f0 / FUN_00cf7500 first).
struct COps
{
    void  FUN_00e352c0();                              // 0x00e352c0
    void* FUN_00cf7500();                              // 0x00cf7500
    void  FUN_00ce8ee0(u32 a);                         // 0x00ce8ee0
    void  FUN_00e34ea0(void* a);                       // 0x00e34ea0
    void  FUN_00571e80();                              // 0x00571e80
    u32   FUN_00b2fa60();                              // 0x00b2fa60
    void  FUN_00cf8d70(u32 a);                         // 0x00cf8d70
    void  FUN_00cf7470(u32 a);                         // 0x00cf7470
    void  FUN_00cec7a0(u32 a);                         // 0x00cec7a0
    void  FUN_00b10c40(u32 a);                         // 0x00b10c40
    u32   FUN_00c44f10();                              // 0x00c44f10
    void  FUN_00b5f950(void* a);                       // 0x00b5f950
    void  FUN_00b2fba0(u32 a);                         // 0x00b2fba0
    u8    FUN_00d09660();                              // 0x00d09660
    void  FUN_00b146a0(u32 a);                         // 0x00b146a0
    void  FUN_00ce96b0(u32 a);                         // 0x00ce96b0
    void  FUN_00b32250(u32 a);                         // 0x00b32250
    u8    FUN_00bf8a00(u32 a);                         // 0x00bf8a00
    void  FUN_00bf8a70(u32 a, void* b);                // 0x00bf8a70
    void* FUN_00b25c30();                              // 0x00b25c30
    u32   FUN_00cfb610(u32 a);                         // 0x00cfb610
    void  FUN_00b0f950(u32 a);                         // 0x00b0f950
    void  FUN_00b815a0(void* a, void* b, void* c);      // 0x00b815a0
    void  FUN_00b7f1f0(void* a, void* b, u32 c);        // 0x00b7f1f0
};

// cCityInputStrategy: the local layout for SP::cCityInputStrategy, whose canonical
// header lives in the not-yet-rebuilt SPCityInputStrategy.cpp (member offsets must
// stay in sync with the CityInputStrategy struct there).  The slice banner "Strat"
// was stripped so this object file is named '_at_00cf0000'.
struct cCityInputStrategy
{
    u8    pad0[0x48];            // +0x0000
    u8    mField48;              // +0x0048
    u8    pad49[0x4c - 0x49];
    void* mField4c;              // +0x004c
    u8    pad50[0x6c - 0x50];
    u32   mpHandler;             // +0x006c
    union
    {
        u32 mField70;            // +0x0070
        struct
        {
            u8  pad70[2];
            u8  mFlag72;         // +0x0072
            u8  pad73[1];
        };
    };
    u32   mField74;              // +0x0074
    u32   mField78;              // +0x0078
    u32   mField7c;              // +0x007c
    void* mpField80;             // +0x0080
    u8    pad84[0xc0 - 0x84];
    u32   mFieldc0;              // +0x00c0
    u32   mFieldc4;              // +0x00c4
    u32   mFieldc8;              // +0x00c8
    u32   mFieldcc;              // +0x00cc
    u8    padd0[0xd8 - 0xd0];
    void* mpFieldd8;             // +0x00d8
    u8    paddc[0xe4 - 0xdc];
    void* mFielde4;              // +0x00e4
    u8    pade8[0x104 - 0xe8];
    void* mpField104;            // +0x0104
    u8    pad108[0x12c - 0x108];
    u32   mField12c;             // +0x012c
    u8    pad130[0x136 - 0x130];
    u8    mField136;             // +0x0136
    u8    pad137[0x138 - 0x137];
    u32   mField138;             // +0x0138
    u8    pad13c[0x140 - 0x13c];
    i32   mField140;             // +0x0140

    void  FUN_00cf0e20(u32 a, u32 b);
    void  FUN_00cf0ed0();
    u32   FUN_00cf0fe0();
    u32   FUN_00cf1000(void* a, u32 b);
    void  FUN_00cf1440();
    void  FUN_00cf14d0();
    void  FUN_00cf1500(u32 a);
    u32   FUN_00cf1540();
    u32   FUN_00cf1630(void* a);
    u32   FUN_00cf16f0(void* a, void* b);
    u32   FUN_00cf17b0(void* a, void* b);
    void  FUN_00cf1810(void* a, u8 b);
    u32   FUN_00cf18b0(void* a, void* b);
    u32   FUN_00cf1ad0(void* a, void* b);
    void  FUN_00cf1be0(i32 a);
};

// Accessors, singleton getters and constructors defined in sibling modules.
extern "C" const float DAT_01485720;        // 0x1485720 == 1.0f
extern const float DAT_01471064;      // 0x1471064
extern const float kZero;               // 0x1485378
struct CivRatioT {
    float GetResourceRatio(u32 key);   // 0x00bf1880 cCivilization method, thiscall ret 4
};
extern "C" void   FUN_00b5cde0();            // 0x00b5cde0 (thiscall)
extern "C" void   FUN_00b316d0();            // 0x00b316d0 (thiscall)
extern const float g_13ec4d0;                // 0x13ec4d0 == 100.0f
extern const float kCamPitch789;             // 0x169cb78
extern const float kCamPitch77c;             // 0x169cb7c
extern const float kCamPitch780;             // 0x169cb80
extern const float kCamPitch784;             // 0x169cb84
extern const float g_01470f1c;       // 0x1470f1c == 2.0f
extern const float kThird;      // 0x13f26dc == 0.33333334f
extern const float kTwoThird;   // 0x140e87c == 0.6666667f
extern const float kNegThird;   // 0x140d0cc == -0.33333334f

// The three civilization resource-capture keys FUN_00bf1880() switches on.  The
// editor uses the same triple as the "next resource" ring in SPUILargeAssetView.
const u32 kResMilitary  = 0x0a35d0f5;
const u32 kResEconomic  = 0x3360727f;
const u32 kResReligious = 0x6aeb96a1;

// cCityInputStrategy::FUN_00cf0f10/FUN_00cf0f40 stamp these two fields to enter the
// "civ tutorial/city view" state (meaning of the numeric id is a guess).  The
// constructor writes the same id (SPCityInputStrategy.cpp: mn138 = 0x1510d07).
const u8  kCityModeFlagOn = 1;
const u32 kCityModeId     = 0x1510d07;

// Pause gate released while the pending-noun queue is drained (0x4bf38a7; the
// set-argument call site in SPCityInputStrategy.cpp still passes it raw).
const u32 kGameTimeCityGate = 0x4bf38a7;

// Id the world hands to the city-mode entry helper: only this arg skips
// FUN_00cf1500(..., 1) (meaning is a guess; the set-argument call site still uses
// the raw value).
const u32 kCityEntryId = 0xdbdba1;
// Camera control field +0x384: pitch/behaviour id for the city view (0x3e9).
const u32 kCityCameraPitch = 0x3e9;

// @ 0x00cf0e10
bool FUN_00cf0e10()
{
    return FUN_00b7c780() != 0;
}

// @ 0x00cf0eb0
void __stdcall FUN_00cf0eb0(u32 param_1)
{
    if (FUN_00b7c770() == param_1)
        cSPPieMenu_HideUTFMenu(1);
}

// @ 0x00cf0ed0
void cCityInputStrategy::FUN_00cf0ed0()
{
    void* gim = SP::GameInputManager();
    mField12c = ((u32 (__thiscall*)(void*))VT(gim)[0x34 / 4])(gim);
}

// @ 0x00cf0f10
void __stdcall FUN_00cf0f10(u32 param_1)
{
    (void)param_1;
    void* s = CivModeStrategy();
    if (s)
    {
        void* st = ((void*)((SP::cSPUIFeedListItem*)MOPS(s))->GetWebpageID());
        if (st)
        {
            ((cCityInputStrategy*)st)->mField136 = kCityModeFlagOn;
            ((cCityInputStrategy*)st)->mField138 = kCityModeId;
        }
    }
}

// @ 0x00cf0f40
void __stdcall FUN_00cf0f40(void* param_1, u32 param_2)
{
    void* s = CivModeStrategy();
    if (s)
    {
        void* st = ((void*)((SP::cSPUIFeedListItem*)MOPS(s))->GetWebpageID());
        if (st)
            ((cCityInputStrategy*)st)->FUN_00cf0e20((u32)param_1, param_2);
    }
}

// @ 0x00cf6df0
void FUN_00cf6df0()
{
    void *gtm = SP::GameTimeManager();
    ((SP::cGameTimeManager*)gtm)->DecPauseGate(kGameTimeCityGate);
    while (*(u32 *)((u8 *)SP::VignetteManager() + 0x54) != 0) {
        ((cRelationsStrip*)SP::VignetteManager())->FUN_00e2f270(false);
    }
}

// @ 0x00cf6e70
// Weighted hue/bias of the player civilization's three resource-capture ratios
// (military, religious, economic -- see cCivilization::FUN_00bf1880).
float FUN_00cf6e70()
{
    float local = 0.0f;
    void *civ = SP::NounManager()->GetPlayerCivilization();
    if (civ != 0) {
        float military = ((CivRatioT*)civ)->GetResourceRatio(kResMilitary);
        float religious = ((CivRatioT*)civ)->GetResourceRatio(kResReligious);
        float economic = ((CivRatioT*)civ)->GetResourceRatio(kResEconomic);
        if (military > economic && economic < religious) {
            float fVar7 = ((religious / (religious + military)) * g_01470f1c) * kThird + kTwoThird;
            if (DAT_01485720 < fVar7) {
                return (economic / ((economic + religious) + military)) * kThird + (fVar7 - g_01470f1c);
            }
            return fVar7 - (economic / ((economic + religious) + military)) * kThird;
        }
        if (religious < military && religious < economic) {
            float fVar7 = ((military / (economic + military)) * g_01470f1c) * kThird;
            float fVar6b = (religious / ((economic + religious) + military)) * kThird;
            if (kThird < fVar7) {
                return fVar6b + fVar7;
            }
            return fVar7 - fVar6b;
        }
        if (military < religious && military < economic) {
            float fVar7 = -(((religious / (economic + religious)) * g_01470f1c) * kThird);
            float fVar6b = (military / ((economic + religious) + military)) * kThird;
            if (fVar7 < kNegThird) {
                return fVar7 - fVar6b;
            }
            return fVar6b + fVar7;
        }
        if (0.0f < military) {
            return kTwoThird;
        }
        if (0.0f < religious) {
            local = -kTwoThird;
        }
    }
    return local;
}

template <typename T>
inline const T& MaxRef(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x00cf7090
float FUN_00cf7090()
{
    float result = DAT_01471064;
    void *civ = SP::NounManager()->GetPlayerCivilization();
    if (civ == 0) {
        return result;
    }
    float military = ((CivRatioT*)civ)->GetResourceRatio(kResMilitary);
    float religious = ((CivRatioT*)civ)->GetResourceRatio(kResReligious);
    float economic = ((CivRatioT*)civ)->GetResourceRatio(kResEconomic);
    result = MaxRef(military, religious);
    result = MaxRef(result, economic);
    if (result > kZero) {
        result = result / (economic + religious + military);
    }
    return result;
}

// Byte-exact lifted version of FUN_00cf71d0 (slice match/slices/s00cf71d0/s00cf71d0.cpp).
// Kept machine-shaped so its compiled bytes stay identical to retail.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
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
    virtual int s12(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int);
};

extern "C" unsigned char g_00dbdba1[];
extern "C" unsigned char g_013ec4d0[];
extern "C" unsigned char g_014788a8[];
extern "C" unsigned char g_014788c8[];
extern "C" unsigned char g_0169cb78[];
extern "C" unsigned char g_0169cb7c[];
extern "C" unsigned char g_0169cb80[];
extern "C" unsigned char g_0169cb84[];
extern "C" int __stdcall FUN_0067cab0(unsigned int);
extern "C" int __cdecl FUN_0067dd30(...);
struct C_00801bb0 { void FUN_00801bb0(); };
struct C_00b22960 { void FUN_00b22960(); };
struct C_00b316d0 { int FUN_00b316d0(); };
extern "C" int __stdcall FUN_00b3d230(unsigned int);
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d280(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __stdcall FUN_00b3d380(float, float, float, float);
struct C_00b5cde0 { void FUN_00b5cde0(); };
struct C_00cea090 { void FUN_00cea090(); };
struct C_00ceb090 { int FUN_00ceb090(unsigned int); };
struct C_00cf14d0 { void FUN_00cf14d0(); };
struct C_00cf1500 { void FUN_00cf1500(unsigned int); };
struct C_00cf28f0 { void FUN_00cf28f0(); };
struct C_00cf4c00 { void FUN_00cf4c00(unsigned int); };
struct C_00cf4ca0 { int FUN_00cf4ca0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00cf71d0
extern "C" void __fastcall FUN_00cf71d0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1018;
    int t1024;
    int t1026;
    int t1030;
    int t1031;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1048;
    int t1049;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1065;
    int t1071;
    int t1072;
    int t1078;
    int t1079;
    int t1085;
    float t1086;
    int t1089;
    int t1090;
    int t1096;
    int t1097;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 232) == (int)0) {
        t1005 = (int)FUN_00f473a0((unsigned int)((int)328), (unsigned int)((int)g_014788c8), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1005 != (int)0) {
            t1006 = (int)(t1005);
            t1009 = (int)((C_00cf4ca0*)(t1006))->FUN_00cf4ca0((unsigned int)(t1002));
        } else {
            t1009 = (int)((int)0);
        }
        *(int*)((char*)(t1002) + 232) = (int)(t1009);
    }
    t1010 = (int)(*(int*)((char*)(t1002) + 232));
    t1012 = (int)((int)(a4));
    if (t1010 != (int)0) {
        ((il2c_vc0*)(t1010))->s1();
        if (t1012 == (int)g_00dbdba1) {
            t1018 = (int)(*(int*)((char*)(t1002) + 232));
            ((C_00cf14d0*)(t1018))->FUN_00cf14d0();
        }
        t1024 = (int)FUN_0067dd30();
        t1026 = (int)(t1024);
        t1030 = (int)((il2c_vc1*)(t1026))->s12((int)((int)108640371));
        t1031 = (int)(*(int*)((char*)(t1002) + 232));
        ((C_00cf4c00*)(t1031))->FUN_00cf4c00((unsigned int)(t1030));
    }
    t1037 = (int)FUN_00b3d250();
    t1038 = (int)(*(int*)((char*)(t1002) + 232));
    t1041 = (int)(t1038 + (int)4);
    t1042 = (int)(t1037);
    ((il2c_vc2*)(t1042))->s8((int)(t1041), (int)((int)0), (int)((int)0));
    t1048 = (int)FUN_00b3d300();
    t1049 = (int)(t1048);
    ((C_00b22960*)(t1049))->FUN_00b22960();
    if ((int)*(int*)((char*)(t1002) + 236) == (int)0) {
        t1055 = (int)FUN_00f473a0((unsigned int)((int)288), (unsigned int)((int)g_014788a8), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1055 != (int)0) {
            t1056 = (int)(t1055);
            t1059 = (int)((C_00ceb090*)(t1056))->FUN_00ceb090((unsigned int)(t1002));
        } else {
            t1059 = (int)((int)0);
        }
        t1060 = (int)(t1059);
        *(int*)((char*)(t1002) + 236) = (int)(t1059);
        ((C_00cea090*)(t1060))->FUN_00cea090();
    }
    if (t1012 != (int)g_00dbdba1) {
        t1065 = (int)(*(int*)((char*)(t1002) + 232));
        ((C_00cf1500*)(t1065))->FUN_00cf1500((unsigned int)((int)1));
    }
    t1071 = (int)FUN_0067cab0((unsigned int)((int)4098));
    t1072 = (int)(t1071);
    ((C_00801bb0*)(t1072))->FUN_00801bb0();
    t1078 = (int)FUN_00b3d230((unsigned int)((int)(-486181354)));
    t1079 = (int)(t1078);
    ((C_00b5cde0*)(t1079))->FUN_00b5cde0();
    t1085 = (int)FUN_00b3d280();
    t1086 = (float)((float)(*(float*)g_013ec4d0));
    *(float*)((char*)(t1085) + 896) = (float)(t1086);
    t1089 = (int)FUN_00b3d280();
    *(int*)((char*)(t1089) + 900) = (int)((int)1001);
    t1090 = (int)(*(int*)((char*)(t1002) + 232));
    ((C_00cf28f0*)(t1090))->FUN_00cf28f0();
    t1096 = (int)FUN_00b3d380((float)((float)(*(float*)g_0169cb78)), (float)((float)(*(float*)g_0169cb7c)), (float)((float)(*(float*)g_0169cb80)), (float)((float)(*(float*)g_0169cb84)));
    t1097 = (int)(t1096);
    ((C_00b316d0*)(t1097))->FUN_00b316d0();
    return;
}
