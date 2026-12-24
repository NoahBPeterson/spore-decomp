// src/game/SPGonzago/_at_01370000.cpp -- startup initializers for the SPGonzago UI property tables, line colors and
// the radius/angle constants. Compiled from slice(s) s0137d820, s01373120 and s01364b20.
//
// Function bodies keep the compiler-visible shape of the retail code (declaration order, store order and
// __declspec(noinline) are codegen levers). Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_013c7aa0();
extern "C" void FUN_013c7ab0();
extern "C" void FUN_013c7ac0();
extern "C" char g_1481e20[];

#include "game/types.h"
#include "cSPUILayout.h"
#include <new>
#include "EA/Hash/HashString.h"
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

extern "C" int      __cdecl atexit(void (__cdecl*)());

// FNV-1a 32-bit offset basis, the seed every property and color name is hashed with.
static const uint32_t kFnvOffsetBasis = 0x811c9dc5;

// Property list nodes. The retail layouts are local stand-ins, not yet the canonical classes.
struct PropertyNode {
    const char*   mpKey;      // +0x00
    uint32_t      mHash;      // +0x04
    PropertyNode* mpNext;     // +0x08
};

struct GGEProperty : PropertyNode {    // 0x18 bytes
    float mValue0c;                    // +0x0c
    float mValue10;                    // +0x10
    float mValue14;                    // +0x14
};

struct UIProperty : PropertyNode {     // 0x18 bytes
    uint32_t mValue0c;                 // +0x0c
    uint32_t mValue10;                 // +0x10
    uint32_t mValue14;                 // +0x14
};

struct LineColorProperty : PropertyNode {  // 0x1c bytes
    float mRed;                            // +0x0c
    float mGreen;                          // +0x10
    float mBlue;                           // +0x14
    float mAlpha;                          // +0x18
};

// Color list entry used for the line colors that are pushed onto gpColorList.
class cColorEntry {
public:
    void*        mpClass;     // +0x00  (0x01481e20)
    uint32_t     mHash;       // +0x04
    cColorEntry* mpNext;      // +0x08
    float        mR;          // +0x0c
    float        mG;          // +0x10
    float        mB;          // +0x14
    float        mA;          // +0x18
};

// Property tables and their key strings (addresses in the comments).
extern GGEProperty   kImpostorOffsetDialog;            // 0x016ac5e0
extern PropertyNode* sProgressBarProperties;           // 0x015a55e8
PropertyNode* sDialogLayoutProperties = 0;          // 0x015a57d0
extern UIProperty    kProgressBarSuccessSound;         // 0x016ac318
extern UIProperty    kProgressBarFailSound;            // 0x016ac330
extern UIProperty    kBackgroundEffectID;              // 0x016ac618
extern LineColorProperty* sLineColorProperties;        // 0x015a59f4
extern LineColorProperty  kLineColorTop;               // 0x016ace34
extern LineColorProperty  kLineColorMiddle;            // 0x016ace50
extern const char g_propKey147d3b8;                    // 0x0147d3b8
extern const char g_propKey14811f0;                    // 0x014811f0
extern const char g_propKey1481e20;                    // 0x01481e20

// Line color constants (addresses in the comments).
static const float kLineColorTopA = 0.03f;                     // 0x0144359c 0.03
static const float kLineColorTopB = 0.44f;                     // 0x0148223c 0.44
static const float kLineColorTopC = 0.22f;                     // 0x01482238 0.22
static const float kLineColorMiddleA = 0.29f;                  // 0x01482254 0.29
static const float kLineColorMiddleB = 0.74f;                  // 0x01482250 0.74
static const float kLineColorMiddleC = 0.85f;                  // 0x013f6a20 0.85
static const float kColorOne = 1.0f;                          // 0x01485720 1.0F
static const float kColorRed = 0.86f;                          // 0x01482268
static const float kColorGreen = 0.13f;                        // 0x013fe160
static const float kColorBlue = 0.2f;                         // 0x01481ca8
static const float kColorBorder = 0.87f;                       // 0x01482290

// Color list, and the three line colors that are pushed onto it.
cColorEntry* gpColorList = 0;                      // 0x015a59f4
extern cColorEntry   gLineColorBottom;                 // 0x016ace6c
extern cColorEntry   gLineColorDropShadow;             // 0x016ace88
extern cColorEntry   gLineColorBorder;                 // 0x016acea4

// Layout singleton and its init flag.
extern cSPUILayout g_spuiLayout;            // 0x015a51bc
bool g_spuiLayoutInitialized = false;         // 0x015a51d4

// atexit destructors (addresses in the comments).
extern void f_013c72d0();                            // 0x013c72d0
extern void FUN_013c75c0();                            // 0x013c75c0
extern void FUN_013c75d0();                            // 0x013c75d0
extern void FUN_013c78d0();                            // 0x013c78d0
extern void FUN_013c7900();                            // 0x013c7900
extern void FUN_013c7a80();                            // 0x013c7a80
extern void FUN_013c7a90();                            // 0x013c7a90

// Radius and angle constants used by FUN_0137ec20..FUN_0137ec60.
float gRadius = 1.0f;       // 0x015a7c68
float gRadiusSq = 0.0f;     // 0x016b3c34
extern float gRadiusCb;     // 0x016b3c38
float gAngleUnit = 0.0f;    // 0x015a7c24
float gAngleScale = 0.0f;   // 0x016b3c3c

#pragma warning(disable: 4100)

// ---- items of slice s0137e810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_016b0c3cVtable[];            // 0x1482dfc
extern "C" void Func013c7d70();             // 0x13c7d70
struct InitObj {
    void** m_vtable;            // 0x00
    void* m_field04;            // 0x04
    void* m_field08;            // 0x08

    void Init();
};
InitObj g_016b0c3c;                  // 0x16b0c3c
// ---- items of slice s0137e810 end

// ---- items of slice s0137ea70 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_f_015a7b98 = 1.0f;   // 0x015a7b98
float gSmoothingRadiusCubed;
// ---- items of slice s0137ea70 end

// ---- items of slice s0137ea90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kPi;
extern float kPoly6Denominator;
extern float kPoly6Numerator;
extern float g_16b39d0;         // 0x016b39d0
// ---- items of slice s0137ea90 end

// Setting-id globals (slices s01370530, s0137ed20, s0137fd90).
extern unsigned int g_016ac1d0;    // 0x016ac1d0
extern unsigned int g_016ac1d4;    // 0x016ac1d4
extern unsigned int g_016b3c84;    // 0x016b3c84
extern unsigned int g_016b4548;    // 0x016b4548
extern unsigned int g_016b454c;    // 0x016b454c

// Setting-list node initializers (slices s013728e0..s01373590). The lifter left these as
// raw byte addresses; the C-linkage declarations keep the compiler's operand shape.
extern "C" int __cdecl FUN_011e07ef(...);   // 0x011e07ef (crt::atexit)
extern "C" unsigned char g_013c7920[];
extern "C" unsigned char g_013c7930[];
extern "C" unsigned char g_013c7940[];
extern "C" unsigned char g_013c7950[];
extern "C" unsigned char g_013c7960[];
extern "C" unsigned char g_013c7970[];
extern "C" unsigned char g_013c7980[];
extern "C" unsigned char g_013c7990[];
extern "C" unsigned char g_013c79a0[];
extern "C" unsigned char g_013c79b0[];
extern "C" unsigned char g_013c79d0[];
extern "C" unsigned char g_013c79e0[];
extern "C" unsigned char g_013c79f0[];
extern "C" unsigned char g_013c7a00[];
extern "C" unsigned char g_013c7a10[];
extern "C" unsigned char g_013c7b30[];
extern "C" unsigned char g_013c7b50[];
extern "C" unsigned char g_01481da0[];
extern "C" unsigned char g_01481fe8[];
extern "C" unsigned char g_01482000[];
extern "C" unsigned char g_01482018[];
extern "C" unsigned char g_01482034[];
extern "C" unsigned char g_0148204c[];
extern "C" unsigned char g_01482064[];
extern "C" unsigned char g_0148207c[];
extern "C" unsigned char g_01482098[];
extern "C" unsigned char g_014820b0[];
extern "C" unsigned char g_014820c8[];
extern "C" unsigned char g_014820fc[];
extern "C" unsigned char g_01482118[];
extern "C" unsigned char g_01482134[];
extern "C" unsigned char g_0148215c[];
extern "C" unsigned char g_01482180[];
extern "C" unsigned char g_0148231c[];
extern "C" unsigned char g_0148234c[];
extern "C" unsigned char g_015a59f4[];
extern "C" unsigned char g_016accd4[];
extern "C" unsigned char g_016accd8[];
extern "C" unsigned char g_016accdc[];
extern "C" unsigned char g_016acce0[];
extern "C" unsigned char g_016acce4[];
extern "C" unsigned char g_016acce8[];
extern "C" unsigned char g_016accec[];
extern "C" unsigned char g_016accf0[];
extern "C" unsigned char g_016accf4[];
extern "C" unsigned char g_016accf8[];
extern "C" unsigned char g_016accfc[];
extern "C" unsigned char g_016acd00[];
extern "C" unsigned char g_016acd04[];
extern "C" unsigned char g_016acd08[];
extern "C" unsigned char g_016acd0c[];
extern "C" unsigned char g_016acd10[];
extern "C" unsigned char g_016acd14[];
extern "C" unsigned char g_016acd18[];
extern "C" unsigned char g_016acd1c[];
extern "C" unsigned char g_016acd20[];
extern "C" unsigned char g_016acd24[];
extern "C" unsigned char g_016acd28[];
extern "C" unsigned char g_016acd2c[];
extern "C" unsigned char g_016acd30[];
extern "C" unsigned char g_016acd34[];
extern "C" unsigned char g_016acd38[];
extern "C" unsigned char g_016acd3c[];
extern "C" unsigned char g_016acd40[];
extern "C" unsigned char g_016acd44[];
extern "C" unsigned char g_016acd48[];
extern "C" unsigned char g_016acd4c[];
extern "C" unsigned char g_016acd50[];
extern "C" unsigned char g_016acd54[];
extern "C" unsigned char g_016acd58[];
extern "C" unsigned char g_016acd5c[];
extern "C" unsigned char g_016acd60[];
extern "C" unsigned char g_016acd64[];
extern "C" unsigned char g_016acd68[];
extern "C" unsigned char g_016acd6c[];
extern "C" unsigned char g_016acd70[];
extern "C" unsigned char g_016acd84[];
extern "C" unsigned char g_016acd88[];
extern "C" unsigned char g_016acd8c[];
extern "C" unsigned char g_016acd90[];
extern "C" unsigned char g_016acd94[];
extern "C" unsigned char g_016acd98[];
extern "C" unsigned char g_016acd9c[];
extern "C" unsigned char g_016acda0[];
extern "C" unsigned char g_016acda4[];
extern "C" unsigned char g_016acda8[];
extern "C" unsigned char g_016acdac[];
extern "C" unsigned char g_016acdb0[];
extern "C" unsigned char g_016acdb4[];
extern "C" unsigned char g_016acdb8[];
extern "C" unsigned char g_016acdbc[];
extern "C" unsigned char g_016acdc0[];
extern "C" unsigned char g_016acdc4[];
extern "C" unsigned char g_016acdc8[];
extern "C" unsigned char g_016acdcc[];
extern "C" unsigned char g_016acdd0[];
extern "C" unsigned char g_016acf20[];
extern "C" unsigned char g_016acf24[];
extern "C" unsigned char g_016acf28[];
extern "C" unsigned char g_016acf2c[];
extern "C" unsigned char g_016acf40[];
extern "C" unsigned char g_016acf44[];
extern "C" unsigned char g_016acf48[];
extern "C" unsigned char g_016acf4c[];

// @ 0x01370490
void init_15a51bc()
{
    new (&g_spuiLayout) cSPUILayout();
    g_spuiLayoutInitialized = false;
    atexit(&f_013c72d0);
}

// @ 0x01370530
void FUN_01370530() { g_016ac1d0 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01370550
void FUN_01370550() { g_016ac1d4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01370950
void init_16ac318()
{    struct LocalKey {
         uint32_t mInstance;
         uint32_t mType;
         uint32_t mGroup;
         LocalKey() : mInstance(0), mType(0), mGroup(0) {}
     };
    LocalKey k;
    kProgressBarSuccessSound.mHash = EA::Hash::FNV1_String8("ProgressBarSuccessSound", 0x811c9dc5, 1);
    kProgressBarSuccessSound.mpNext = sProgressBarProperties;
    sProgressBarProperties = &kProgressBarSuccessSound;
    kProgressBarSuccessSound.mpKey = &g_propKey14811f0;
    *(LocalKey*)&kProgressBarSuccessSound.mValue0c = k;
    atexit(&FUN_013c75c0);}

// @ 0x013709b0
void init_16ac330()
{    struct LocalKey {
         uint32_t mInstance;
         uint32_t mType;
         uint32_t mGroup;
         LocalKey() : mInstance(0), mType(0), mGroup(0) {}
     };
    LocalKey k;
    kProgressBarFailSound.mHash = EA::Hash::FNV1_String8("ProgressBarFailSound", 0x811c9dc5, 1);
    kProgressBarFailSound.mpNext = sProgressBarProperties;
    sProgressBarProperties = &kProgressBarFailSound;
    kProgressBarFailSound.mpKey = &g_propKey14811f0;
    *(LocalKey*)&kProgressBarFailSound.mValue0c = k;
    atexit(&FUN_013c75d0);}

// @ 0x013716e0
void init_16ac5e0()
{
    kImpostorOffsetDialog.mHash = EA::Hash::FNV1_String8("ImpostorOffset", kFnvOffsetBasis, 1);
    kImpostorOffsetDialog.mpNext = sDialogLayoutProperties;
    sDialogLayoutProperties = &kImpostorOffsetDialog;
    kImpostorOffsetDialog.mpKey = &g_propKey147d3b8;
    kImpostorOffsetDialog.mValue0c = 0.0F;
    kImpostorOffsetDialog.mValue10 = 0.0F;
    kImpostorOffsetDialog.mValue14 = 0.0F;
    atexit(&FUN_013c78d0);
}

// @ 0x013717e0
void init_16ac618()
{    struct LocalKey {
         uint32_t mInstance;
         uint32_t mType;
         uint32_t mGroup;
         LocalKey() : mInstance(0), mType(0), mGroup(0) {}
     };
    LocalKey k;
    kBackgroundEffectID.mHash = EA::Hash::FNV1_String8("BackgroundEffectID", 0x811c9dc5, 1);
    kBackgroundEffectID.mpNext = sDialogLayoutProperties;
    sDialogLayoutProperties = &kBackgroundEffectID;
    kBackgroundEffectID.mpKey = &g_propKey14811f0;
    *(LocalKey*)&kBackgroundEffectID.mValue0c = k;
    atexit(&FUN_013c7900);}

// @ 0x013728e0
extern "C" void __cdecl FUN_013728e0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01481fe8)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016accd8 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016accdc = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016accd4);
    *(int*)g_016accd4 = (int)((int)g_01481da0);
    *(int*)g_016acce0 = (int)((int)250);
    FUN_011e07ef((unsigned int)((int)g_013c7920));
    return;
}

// @ 0x01372930
extern "C" void __cdecl FUN_01372930(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482000)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acce8 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016accec = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acce4);
    *(int*)g_016acce4 = (int)((int)g_01481da0);
    *(int*)g_016accf0 = (int)((int)10000);
    FUN_011e07ef((unsigned int)((int)g_013c7930));
    return;
}

// @ 0x01372980
extern "C" void __cdecl FUN_01372980(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482018)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016accf8 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016accfc = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016accf4);
    *(int*)g_016accf4 = (int)((int)g_01481da0);
    *(int*)g_016acd00 = (int)((int)1000);
    FUN_011e07ef((unsigned int)((int)g_013c7940));
    return;
}

// @ 0x013729d0
extern "C" void __cdecl FUN_013729d0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482034)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd08 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd0c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd04);
    *(int*)g_016acd04 = (int)((int)g_01481da0);
    *(int*)g_016acd10 = (int)((int)100);
    FUN_011e07ef((unsigned int)((int)g_013c7950));
    return;
}

// @ 0x01372a20
extern "C" void __cdecl FUN_01372a20(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0148204c)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd18 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd1c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd14);
    *(int*)g_016acd14 = (int)((int)g_01481da0);
    *(int*)g_016acd20 = (int)((int)10);
    FUN_011e07ef((unsigned int)((int)g_013c7960));
    return;
}

// @ 0x01372a70
extern "C" void __cdecl FUN_01372a70(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482064)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd28 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd2c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd24);
    *(int*)g_016acd24 = (int)((int)g_01481da0);
    *(int*)g_016acd30 = (int)((int)1);
    FUN_011e07ef((unsigned int)((int)g_013c7970));
    return;
}

// @ 0x01372ac0
extern "C" void __cdecl FUN_01372ac0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0148207c)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd38 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd3c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd34);
    *(int*)g_016acd34 = (int)((int)g_01481da0);
    *(int*)g_016acd40 = (int)((int)1000);
    FUN_011e07ef((unsigned int)((int)g_013c7980));
    return;
}

// @ 0x01372b10
extern "C" void __cdecl FUN_01372b10(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482098)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd48 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd4c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd44);
    *(int*)g_016acd44 = (int)((int)g_01481da0);
    *(int*)g_016acd50 = (int)((int)2000);
    FUN_011e07ef((unsigned int)((int)g_013c7990));
    return;
}

// @ 0x01372b60
extern "C" void __cdecl FUN_01372b60(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_014820b0)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd58 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd5c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd54);
    *(int*)g_016acd54 = (int)((int)g_01481da0);
    *(int*)g_016acd60 = (int)((int)3000);
    FUN_011e07ef((unsigned int)((int)g_013c79a0));
    return;
}

// @ 0x01372bb0
extern "C" void __cdecl FUN_01372bb0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_014820c8)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd68 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd6c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd64);
    *(int*)g_016acd64 = (int)((int)g_01481da0);
    *(int*)g_016acd70 = (int)((int)4000);
    FUN_011e07ef((unsigned int)((int)g_013c79b0));
    return;
}

// @ 0x01372c50
extern "C" void __cdecl FUN_01372c50(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_014820fc)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd88 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd8c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd84);
    *(int*)g_016acd84 = (int)((int)g_01481da0);
    *(int*)g_016acd90 = (int)((int)1500);
    FUN_011e07ef((unsigned int)((int)g_013c79d0));
    return;
}

// @ 0x01372ca0
extern "C" void __cdecl FUN_01372ca0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482118)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acd98 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acd9c = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acd94);
    *(int*)g_016acd94 = (int)((int)g_01481da0);
    *(int*)g_016acda0 = (int)((int)1500);
    FUN_011e07ef((unsigned int)((int)g_013c79e0));
    return;
}

// @ 0x01372cf0
extern "C" void __cdecl FUN_01372cf0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482134)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acda8 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acdac = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acda4);
    *(int*)g_016acda4 = (int)((int)g_01481da0);
    *(int*)g_016acdb0 = (int)((int)1500);
    FUN_011e07ef((unsigned int)((int)g_013c79f0));
    return;
}

// @ 0x01372d40
extern "C" void __cdecl FUN_01372d40(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0148215c)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acdb8 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acdbc = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acdb4);
    *(int*)g_016acdb4 = (int)((int)g_01481da0);
    *(int*)g_016acdc0 = (int)((int)1500);
    FUN_011e07ef((unsigned int)((int)g_013c7a00));
    return;
}

// @ 0x01372d90
extern "C" void __cdecl FUN_01372d90(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01482180)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acdc8 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acdcc = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acdc4);
    *(int*)g_016acdc4 = (int)((int)g_01481da0);
    *(int*)g_016acdd0 = (int)((int)1500);
    FUN_011e07ef((unsigned int)((int)g_013c7a10));
    return;
}

// @ 0x013734e0
extern "C" void __cdecl FUN_013734e0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0148231c)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acf24 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acf28 = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acf20);
    *(int*)g_016acf20 = (int)((int)g_01481da0);
    *(int*)g_016acf2c = (int)((int)1000);
    FUN_011e07ef((unsigned int)((int)g_013c7b30));
    return;
}

// @ 0x01373590
extern "C" void __cdecl FUN_01373590(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0148234c)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016acf44 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a59f4));
    *(int*)g_016acf48 = (int)(t1004);
    *(int*)g_015a59f4 = (int)((int)g_016acf40);
    *(int*)g_016acf40 = (int)((int)g_01481da0);
    *(int*)g_016acf4c = (int)((int)30);
    FUN_011e07ef((unsigned int)((int)g_013c7b50));
    return;
}

// @ 0x01373000
void init_16ace34()
{
    kLineColorTop.mHash = EA::Hash::FNV1_String8("LineColorTop", kFnvOffsetBasis, 1);
    kLineColorTop.mRed = kLineColorTopA;
    kLineColorTop.mGreen = kLineColorTopB;
    kLineColorTop.mBlue = kLineColorTopC;
    kLineColorTop.mpNext = sLineColorProperties;
    sLineColorProperties = &kLineColorTop;
    kLineColorTop.mpKey = &g_propKey1481e20;
    kLineColorTop.mAlpha = kColorOne;
    atexit(&FUN_013c7a80);
}

// @ 0x01373090
void init_16ace50()
{
    kLineColorMiddle.mHash = EA::Hash::FNV1_String8("LineColorMiddle", kFnvOffsetBasis, 1);
    kLineColorMiddle.mRed = kLineColorMiddleA;
    kLineColorMiddle.mGreen = kLineColorMiddleB;
    kLineColorMiddle.mBlue = kLineColorMiddleC;
    kLineColorMiddle.mpNext = sLineColorProperties;
    sLineColorProperties = &kLineColorMiddle;
    kLineColorMiddle.mpKey = &g_propKey1481e20;
    kLineColorMiddle.mAlpha = kColorOne;
    atexit(&FUN_013c7a90);
}

// @ 0x01373120
void __declspec(noinline) InitLineColorBottom()
{
    uint32_t nHash = EA::Hash::FNV1_String8("LineColorBottom", kFnvOffsetBasis, 1);

    gLineColorBottom.mR = kColorRed;
    gLineColorBottom.mG = kColorGreen;
    float fB = kColorBlue;
    gLineColorBottom.mHash = nHash;
    gLineColorBottom.mpNext = gpColorList;
    gLineColorBottom.mB = fB;
    float fA = kColorOne;
    gpColorList = &gLineColorBottom;
    gLineColorBottom.mpClass = (void*)g_1481e20;  // g_propKey1481e20
    gLineColorBottom.mA = fA;

    atexit((void (__cdecl*)(void))FUN_013c7aa0);
}

// @ 0x013731b0
void __declspec(noinline) InitLineColorDropShadow()
{
    uint32_t nHash = EA::Hash::FNV1_String8("LineColorDropShadow", kFnvOffsetBasis, 1);

    gLineColorDropShadow.mHash = nHash;
    gLineColorDropShadow.mpNext = gpColorList;
    gLineColorDropShadow.mR = 0.0f;
    gLineColorDropShadow.mG = 0.0f;
    gLineColorDropShadow.mB = 0.0f;
    float fA = kColorBlue;
    gpColorList = &gLineColorDropShadow;
    gLineColorDropShadow.mpClass = (void*)g_1481e20;  // g_propKey1481e20
    gLineColorDropShadow.mA = fA;

    atexit((void (__cdecl*)(void))FUN_013c7ab0);
}

// @ 0x01373220
void __declspec(noinline) InitLineColorBorder()
{
    uint32_t nHash = EA::Hash::FNV1_String8("LineColorBorder", kFnvOffsetBasis, 1);

    float fRGB = kColorBorder;
    gLineColorBorder.mHash = nHash;
    gLineColorBorder.mpNext = gpColorList;
    gLineColorBorder.mR = fRGB;
    gLineColorBorder.mG = fRGB;
    gLineColorBorder.mB = fRGB;
    float fA = kColorOne;
    gpColorList = &gLineColorBorder;
    gLineColorBorder.mpClass = (void*)g_1481e20;  // g_propKey1481e20
    gLineColorBorder.mA = fA;

    atexit((void (__cdecl*)(void))FUN_013c7ac0);
}

// @ 0x0137e810
void InitObject()
{
    g_016b0c3c.Init();
    g_016b0c3c.m_vtable = g_016b0c3cVtable;
    atexit(Func013c7d70);
}

// Cell-part name-hash table (slice s0137e840). Local stand-in, renamed to a stand-in name.
struct CellPartEntry_s0137e840
{
    unsigned int hash;     // +0x00
    void* pOwner;          // +0x04
    int zero;              // +0x08
    int index;             // +0x0c
};

extern CellPartEntry_s0137e840 g_15a76b4[10];   // 0x015a76b4
extern char g_16ad4b0[];              // 0x016ad4b0
extern char g_16b0be4[];              // 0x016b0be4

// @ 0x0137e840
void FUN_0137e840()
{
    g_15a76b4[0].hash = EA::Hash::FNV1_String8("cell_StabberAlpha", 0x811c9dc5, 1);
    g_15a76b4[0].pOwner = g_16ad4b0;
    g_15a76b4[0].zero = 0;
    g_15a76b4[0].index = 0x14;
    g_15a76b4[1].hash = EA::Hash::FNV1_String8("cell_ducky", 0x811c9dc5, 1);
    g_15a76b4[1].pOwner = g_16ad4b0;
    g_15a76b4[1].zero = 0;
    g_15a76b4[1].index = 0x15;
    g_15a76b4[2].hash = EA::Hash::FNV1_String8("cell_jawhead", 0x811c9dc5, 1);
    g_15a76b4[2].pOwner = g_16ad4b0;
    g_15a76b4[2].zero = 0;
    g_15a76b4[2].index = 0x16;
    g_15a76b4[3].hash = EA::Hash::FNV1_String8("cell_puffish", 0x811c9dc5, 1);
    g_15a76b4[3].pOwner = g_16ad4b0;
    g_15a76b4[3].zero = 0;
    g_15a76b4[3].index = 0x17;
    g_15a76b4[4].hash = EA::Hash::FNV1_String8("cell_Megamouth", 0x811c9dc5, 1);
    g_15a76b4[4].pOwner = g_16ad4b0;
    g_15a76b4[4].zero = 0;
    g_15a76b4[4].index = 0x18;
    g_15a76b4[5].hash = EA::Hash::FNV1_String8("cell_poker", 0x811c9dc5, 1);
    g_15a76b4[5].pOwner = g_16ad4b0;
    g_15a76b4[5].zero = 0;
    g_15a76b4[5].index = 0x19;
    g_15a76b4[6].hash = EA::Hash::FNV1_String8("cell_squid", 0x811c9dc5, 1);
    g_15a76b4[6].pOwner = g_16ad4b0;
    g_15a76b4[6].zero = 0;
    g_15a76b4[6].index = 0x1a;
    g_15a76b4[7].hash = EA::Hash::FNV1_String8("cell_mate", 0x811c9dc5, 1);
    g_15a76b4[7].pOwner = g_16ad4b0;
    g_15a76b4[7].zero = 0;
    g_15a76b4[7].index = 0x1b;
    g_15a76b4[8].hash = EA::Hash::FNV1_String8("cell_puncture", 0x811c9dc5, 1);
    g_15a76b4[8].pOwner = g_16ad4b0;
    g_15a76b4[8].zero = 0;
    g_15a76b4[8].index = 0x1c;
    g_15a76b4[9].hash = EA::Hash::FNV1_String8("cellNanitePowers", 0x811c9dc5, 1);
    g_15a76b4[9].pOwner = g_16b0be4;
    g_15a76b4[9].zero = 0;
}

// @ 0x0137ea50
float g_016b39c8 = g_f_015a7b98 * g_f_015a7b98;

// @ 0x0137ea70
void FUN_0137ea70()
{
    float v = g_f_015a7b98;
    gSmoothingRadiusCubed = v * v * v;
}

// @ 0x0137ea90
void FUN_0137ea90()
{
    g_16b39d0 = kPoly6Numerator / (kPoly6Denominator * kPi * gSmoothingRadiusCubed);
}

// @ 0x0137ec20
void FUN_0137ec20(void)
{ gRadiusSq = gRadius * gRadius; }

// @ 0x0137ec40
void FUN_0137ec40(void)
{ gRadiusCb = gRadius * gRadius * gRadius; }

// @ 0x0137ec60
void FUN_0137ec60(void)
{ gAngleScale = 315.0f / ((gRadiusCb * gAngleUnit) * 64.0f); }

// Retail values of the constants read above (defined last so the compiler loads them from memory).
extern float kPi = 3.14159274f;
extern float kPoly6Numerator = 315.0f;
extern float kPoly6Denominator = 64.0f;

// globals this file uses, with the values the game starts with
PropertyNode* sProgressBarProperties = 0;  // 0x015a55e8
UIProperty kProgressBarSuccessSound;  // 0x016ac318
UIProperty kProgressBarFailSound;  // 0x016ac330
GGEProperty kImpostorOffsetDialog;  // 0x016ac5e0
UIProperty kBackgroundEffectID;  // 0x016ac618
LineColorProperty kLineColorTop;  // 0x016ace34
LineColorProperty kLineColorMiddle;  // 0x016ace50
cColorEntry gLineColorBottom;  // 0x016ace6c
cColorEntry gLineColorDropShadow;  // 0x016ace88
cColorEntry gLineColorBorder;  // 0x016acea4

// @ 0x0137ed20
void FUN_0137ed20() { g_016b3c84 = EA::Hash::FNV1_String8("electric_recharge_vs_small_count", 0x811c9dc5, 1); }

// @ 0x0137fd90
void FUN_0137fd90() { g_016b4548 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0137fdb0
void FUN_0137fdb0() { g_016b454c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// Globals this file owns
cSPUILayout g_spuiLayout;   // 0x015a51bc
unsigned int g_016ac1d0;   // 0x016ac1d0
unsigned int g_016ac1d4;   // 0x016ac1d4
char g_16ad4b0[44];   // 0x016ad4b0
char g_16b0be4[44];   // 0x016b0be4
float gRadiusCb;   // 0x016b3c38
unsigned int g_016b3c84;   // 0x016b3c84
unsigned int g_016b4548;   // 0x016b4548
unsigned int g_016b454c;   // 0x016b454c
extern "C" unsigned char g_016accd4[4] = {0};   // 0x016accd4
extern "C" unsigned char g_016accd8[4] = {0};   // 0x016accd8
extern "C" unsigned char g_016accdc[4] = {0};   // 0x016accdc
extern "C" unsigned char g_016acce0[4] = {0};   // 0x016acce0
extern "C" unsigned char g_016acce4[4] = {0};   // 0x016acce4
extern "C" unsigned char g_016acce8[4] = {0};   // 0x016acce8
extern "C" unsigned char g_016accec[4] = {0};   // 0x016accec
extern "C" unsigned char g_016accf0[4] = {0};   // 0x016accf0
extern "C" unsigned char g_016accf4[4] = {0};   // 0x016accf4
extern "C" unsigned char g_016accf8[4] = {0};   // 0x016accf8
extern "C" unsigned char g_016accfc[4] = {0};   // 0x016accfc
extern "C" unsigned char g_016acd00[4] = {0};   // 0x016acd00
extern "C" unsigned char g_016acd04[4] = {0};   // 0x016acd04
extern "C" unsigned char g_016acd08[4] = {0};   // 0x016acd08
extern "C" unsigned char g_016acd0c[4] = {0};   // 0x016acd0c
extern "C" unsigned char g_016acd10[4] = {0};   // 0x016acd10
extern "C" unsigned char g_016acd14[4] = {0};   // 0x016acd14
extern "C" unsigned char g_016acd18[4] = {0};   // 0x016acd18
extern "C" unsigned char g_016acd1c[4] = {0};   // 0x016acd1c
extern "C" unsigned char g_016acd20[4] = {0};   // 0x016acd20
extern "C" unsigned char g_016acd24[4] = {0};   // 0x016acd24
extern "C" unsigned char g_016acd28[4] = {0};   // 0x016acd28
extern "C" unsigned char g_016acd2c[4] = {0};   // 0x016acd2c
extern "C" unsigned char g_016acd30[4] = {0};   // 0x016acd30
extern "C" unsigned char g_016acd34[4] = {0};   // 0x016acd34
extern "C" unsigned char g_016acd38[4] = {0};   // 0x016acd38
extern "C" unsigned char g_016acd3c[4] = {0};   // 0x016acd3c
extern "C" unsigned char g_016acd40[4] = {0};   // 0x016acd40
extern "C" unsigned char g_016acd44[4] = {0};   // 0x016acd44
extern "C" unsigned char g_016acd48[4] = {0};   // 0x016acd48
extern "C" unsigned char g_016acd4c[4] = {0};   // 0x016acd4c
extern "C" unsigned char g_016acd50[4] = {0};   // 0x016acd50
extern "C" unsigned char g_016acd54[4] = {0};   // 0x016acd54
extern "C" unsigned char g_016acd58[4] = {0};   // 0x016acd58
extern "C" unsigned char g_016acd5c[4] = {0};   // 0x016acd5c
extern "C" unsigned char g_016acd60[4] = {0};   // 0x016acd60
extern "C" unsigned char g_016acd64[4] = {0};   // 0x016acd64
extern "C" unsigned char g_016acd68[4] = {0};   // 0x016acd68
extern "C" unsigned char g_016acd6c[4] = {0};   // 0x016acd6c
extern "C" unsigned char g_016acd70[4] = {0};   // 0x016acd70
extern "C" unsigned char g_016acd84[4] = {0};   // 0x016acd84
extern "C" unsigned char g_016acd88[4] = {0};   // 0x016acd88
extern "C" unsigned char g_016acd8c[4] = {0};   // 0x016acd8c
extern "C" unsigned char g_016acd94[4] = {0};   // 0x016acd94
extern "C" unsigned char g_016acd98[4] = {0};   // 0x016acd98
extern "C" unsigned char g_016acd9c[4] = {0};   // 0x016acd9c
extern "C" unsigned char g_016acda4[4] = {0};   // 0x016acda4
extern "C" unsigned char g_016acda8[4] = {0};   // 0x016acda8
extern "C" unsigned char g_016acdac[4] = {0};   // 0x016acdac
extern "C" unsigned char g_016acdb4[4] = {0};   // 0x016acdb4
extern "C" unsigned char g_016acdb8[4] = {0};   // 0x016acdb8
extern "C" unsigned char g_016acdbc[4] = {0};   // 0x016acdbc
extern "C" unsigned char g_016acdc4[4] = {0};   // 0x016acdc4
extern "C" unsigned char g_016acdc8[4] = {0};   // 0x016acdc8
extern "C" unsigned char g_016acdcc[4] = {0};   // 0x016acdcc
extern "C" unsigned char g_016acf20[4] = {0};   // 0x016acf20
extern "C" unsigned char g_016acf24[4] = {0};   // 0x016acf24
extern "C" unsigned char g_016acf28[4] = {0};   // 0x016acf28
extern "C" unsigned char g_016acf40[4] = {0};   // 0x016acf40
extern "C" unsigned char g_016acf44[4] = {0};   // 0x016acf44
extern "C" unsigned char g_016acf48[4] = {0};   // 0x016acf48
extern "C" unsigned char g_016acf4c[4] = {0};   // 0x016acf4c
