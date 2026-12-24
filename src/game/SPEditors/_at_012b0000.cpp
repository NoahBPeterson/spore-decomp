// src/game/SPEditors/_at_012b0000.cpp -- migrated from slice(s) s01278530, s012b4a70 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_012b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// ---- runtime helpers (declared, resolved at link time) ----------------------

// ---- globals this file writes (addresses are in the identifiers) ------------
#include "SP/LoadSaveHelp.h"
#include "EA/Hash/HashString.h"
#include "SP/GameNounManagerHelpers.h"
void* Info_AddOffset(SP::cDataSerializerGeneric*);
void NoOp(void);
extern unsigned int g_015faa1c;  // 0x015faa1c
extern unsigned int g_015fa9b4;  // 0x015fa9b4
extern unsigned int g_015fac94;  // 0x015fac94
extern unsigned int g_015fac2c;  // 0x015fac2c
extern unsigned int g_015faf0c;  // 0x015faf0c
extern unsigned int g_015faea4;  // 0x015faea4
extern unsigned int g_015fb198;  // 0x015fb198
extern unsigned int g_015fb11c;  // 0x015fb11c
extern unsigned int g_015fb424;  // 0x015fb424
extern unsigned int g_015fb3bc;  // 0x015fb3bc
extern unsigned int g_015fb69c;  // 0x015fb69c
extern unsigned int g_015fb634;  // 0x015fb634
extern unsigned int g_015fb918;  // 0x015fb918
extern unsigned int g_015fb8b0;  // 0x015fb8b0
extern unsigned int g_015fbb98;  // 0x015fbb98
extern unsigned int g_015fbb30;  // 0x015fbb30
extern unsigned int g_015fbe14;  // 0x015fbe14
extern unsigned int g_015fbdac;  // 0x015fbdac
extern unsigned int g_015fc090;  // 0x015fc090
extern unsigned int g_015fc028;  // 0x015fc028
extern unsigned int g_015fc314;  // 0x015fc314
extern unsigned int g_015fc2a8;  // 0x015fc2a8
extern unsigned int g_015fc58c;  // 0x015fc58c
extern unsigned int g_015fc524;  // 0x015fc524
extern unsigned int g_015fc808;  // 0x015fc808
extern unsigned int g_015fc7a0;  // 0x015fc7a0
extern unsigned int g_015fc810;  // 0x015fc810
extern unsigned int g_015fc834;  // 0x015fc834
extern unsigned int g_015fc824;  // 0x015fc824
extern unsigned int g_015fca8c;  // 0x015fca8c
extern unsigned int g_015fca24;  // 0x015fca24

// ---- CrossGameData_InitProps (s012b4a70) ------------------------------------
// addresses retail relocates here, named so the build relocates them too
namespace mig_006755c0 {
struct IPropWriter;
struct UIntHashTable;
void FUN_00675790(IPropWriter*, UIntHashTable*);
void FUN_00676140(IPropWriter*, UIntHashTable*);
}
struct IPropWriter;
struct tIdVector_s00d0_3a40;
void FUN_00676540(IPropWriter*, tIdVector_s00d0_3a40*);
extern "C" void FUN_00675850();
extern "C" void FUN_00675ff0();
extern "C" void FUN_006761f0();



extern "C" void fn27200();
extern "C" char g_1529330[];
extern "C" char g_152936c[];
extern "C" char g_15293a8[];
extern "C" char g_15293e4[];
extern "C" char g_1529420[];

struct PropDesc_s012b4a70 {
    const char*  name;          // +0x00
    unsigned int kind;          // +0x04
    unsigned int offset;        // +0x08
    unsigned int u0c;           // +0x0c  (left untouched by the initialiser)
    unsigned int u10;           // +0x10
    unsigned int u14;           // +0x14
    unsigned int zero18;        // +0x18
    unsigned int zero1c;        // +0x1c
    unsigned int defOffset;     // +0x20
    unsigned int getter;        // +0x24
    unsigned int setter;        // +0x28
    unsigned int serializer;    // +0x2c
    unsigned int clearBuffer;   // +0x30
    unsigned int fn34;          // +0x34
    unsigned int fn38;          // +0x38
};

// @ 0x012b05d0
void FUN_012b05d0() { g_015faa1c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b05f0
void FUN_012b05f0() { g_015fa9b4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b0c30
void FUN_012b0c30() { g_015fac94 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b0c50
void FUN_012b0c50() { g_015fac2c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b1290
void FUN_012b1290() { g_015faf0c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b12b0
void FUN_012b12b0() { g_015faea4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b1920
void FUN_012b1920() { g_015fb198 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b1940
void FUN_012b1940() { g_015fb11c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b1fb0
void FUN_012b1fb0() { g_015fb424 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b1fd0
void FUN_012b1fd0() { g_015fb3bc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b2640
void FUN_012b2640() { g_015fb69c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b2660
void FUN_012b2660() { g_015fb634 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b2cd0
void FUN_012b2cd0() { g_015fb918 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b2cf0
void FUN_012b2cf0() { g_015fb8b0 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b3360
void FUN_012b3360() { g_015fbb98 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b3380
void FUN_012b3380() { g_015fbb30 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b39f0
void FUN_012b39f0() { g_015fbe14 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b3a10
void FUN_012b3a10() { g_015fbdac = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b4050
void FUN_012b4050() { g_015fc090 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b4070
void FUN_012b4070() { g_015fc028 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b46e0
void FUN_012b46e0() { g_015fc314 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b4700
void FUN_012b4700() { g_015fc2a8 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b4a70
void __cdecl CrossGameData_InitProps()
{
    const unsigned int z      = 0;
    const unsigned int DefOff = (int)Info_AddOffset;   // Simulator::Attribute::DefaultOffset
    const unsigned int Ser    = (int)NoOp;   // UTFWin::ILayoutElement::SetSerializer
    const unsigned int Clear  = (int)ClearBuffer;   // ?ClearBuffer@@YAXPAPAC@Z
    const unsigned int Get    = (int)mig_006755c0::FUN_00676140;
    const unsigned int Set    = (int)mig_006755c0::FUN_00675790;
    const unsigned int F34    = (int)FUN_00675850;
    const unsigned int F38    = (int)FUN_006761f0;

    PropDesc_s012b4a70 d;

    d.name = "mAchievementSet";            d.kind = 0xabce0000;
    d.zero18 = z; d.zero1c = z;
    d.defOffset = DefOff;
    d.getter = (int)FUN_00676540; d.setter = (int)fn27200;
    d.serializer = Ser; d.clearBuffer = Clear;
    d.fn34 = (int)SP::AlwaysTrue; d.fn38 = (int)FUN_00675ff0;
    d.offset = 0x24;
    *(PropDesc_s012b4a70*)g_1529330 = d;

    d.name = "mCrossGameData.mEncounteredCreatures"; d.kind = 0xabce0004;
    d.zero18 = z; d.zero1c = z;
    d.defOffset = DefOff;
    d.getter = Get; d.setter = Set;
    d.serializer = Ser; d.clearBuffer = Clear;
    d.fn34 = F34; d.fn38 = F38;
    d.offset = 0x5c;
    *(PropDesc_s012b4a70*)g_152936c = d;

    d.name = "mCrossGameData.mTribeGamesCompleted"; d.kind = 0xabce0005;
    d.zero18 = z; d.zero1c = z;
    d.defOffset = DefOff;
    d.getter = Get; d.setter = Set;
    d.serializer = Ser; d.clearBuffer = Clear;
    d.fn34 = F34; d.fn38 = F38;
    d.offset = 0x9c;
    *(PropDesc_s012b4a70*)g_15293a8 = d;

    d.name = "mCrossGameData.mEatenCreatures"; d.kind = 0xabce0006;
    d.zero18 = z; d.zero1c = z;
    d.defOffset = DefOff;
    d.getter = Get; d.setter = Set;
    d.serializer = Ser; d.clearBuffer = Clear;
    d.fn34 = F34; d.fn38 = F38;
    d.offset = 0x7c;
    *(PropDesc_s012b4a70*)g_15293e4 = d;

    d.name = "mCrossGameData.mCellGameIDs"; d.kind = 0xabce0007;
    d.zero18 = z; d.zero1c = z;
    d.defOffset = DefOff;
    d.getter = Get; d.setter = Set;
    d.serializer = Ser; d.clearBuffer = Clear;
    d.fn34 = F34; d.fn38 = F38;
    d.offset = 0x3c;
    *(PropDesc_s012b4a70*)g_1529420 = d;
}
// @ 0x012b4f40
void FUN_012b4f40() { g_015fc58c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b4f60
void FUN_012b4f60() { g_015fc524 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b55b0
void FUN_012b55b0() { g_015fc808 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b55d0
void FUN_012b55d0() { g_015fc7a0 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012b5940
void FUN_012b5940() { g_015fc810 = EA::Hash::FNV1_String8("CalloutSample", 0x811c9dc5, 1); }
// @ 0x012b5960
void FUN_012b5960() { g_015fc834 = EA::Hash::FNV1_String8("CalloutSample1", 0x811c9dc5, 1); }
// @ 0x012b5980
void FUN_012b5980() { g_015fc824 = EA::Hash::FNV1_String8("CalloutSample2", 0x811c9dc5, 1); }
// @ 0x012b5c70
void FUN_012b5c70() { g_015fca8c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012b5c90
void FUN_012b5c90() { g_015fca24 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// Globals this file owns
unsigned int g_015fa9b4;   // 0x015fa9b4
unsigned int g_015faa1c;   // 0x015faa1c
unsigned int g_015fac2c;   // 0x015fac2c
unsigned int g_015fac94;   // 0x015fac94
unsigned int g_015faea4;   // 0x015faea4
unsigned int g_015faf0c;   // 0x015faf0c
unsigned int g_015fb11c;   // 0x015fb11c
unsigned int g_015fb198;   // 0x015fb198
unsigned int g_015fb3bc;   // 0x015fb3bc
unsigned int g_015fb424;   // 0x015fb424
unsigned int g_015fb634;   // 0x015fb634
unsigned int g_015fb69c;   // 0x015fb69c
unsigned int g_015fb8b0;   // 0x015fb8b0
unsigned int g_015fb918;   // 0x015fb918
unsigned int g_015fbb30;   // 0x015fbb30
unsigned int g_015fbb98;   // 0x015fbb98
unsigned int g_015fbdac;   // 0x015fbdac
unsigned int g_015fbe14;   // 0x015fbe14
unsigned int g_015fc028;   // 0x015fc028
unsigned int g_015fc090;   // 0x015fc090
unsigned int g_015fc2a8;   // 0x015fc2a8
unsigned int g_015fc314;   // 0x015fc314
unsigned int g_015fc524;   // 0x015fc524
unsigned int g_015fc58c;   // 0x015fc58c
unsigned int g_015fc7a0;   // 0x015fc7a0
unsigned int g_015fc808;   // 0x015fc808
unsigned int g_015fc810;   // 0x015fc810
unsigned int g_015fc824;   // 0x015fc824
unsigned int g_015fc834;   // 0x015fc834
unsigned int g_015fca24;   // 0x015fca24
unsigned int g_015fca8c;   // 0x015fca8c
extern "C" char g_1529330[60] = {0};   // 0x01529330
extern "C" char g_152936c[60] = {0};   // 0x0152936c
extern "C" char g_15293a8[60] = {0};   // 0x015293a8
extern "C" char g_15293e4[60] = {0};   // 0x015293e4
extern "C" char g_1529420[sizeof(PropDesc_s012b4a70)] = {0};   // 0x01529420
