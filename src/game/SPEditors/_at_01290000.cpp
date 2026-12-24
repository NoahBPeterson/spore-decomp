// src/game/SPEditors/_at_01290000.cpp -- compiler-generated dynamic initializers migrated from
// match/slices/s01278530/s01278530.cpp and match/slices/s01244f50/s01244f50_o2.cpp.
// Each function keeps its '// @ 0xVA' marker.

// cl 13.10 (/vc71) does not treat wchar_t as a builtin and nothing in this include chain defines it;
// the header below needs it as a type. cl 15.00 and later have it natively.
#if defined(_MSC_VER) && (_MSC_VER < 1400) && !defined(_WCHAR_T_DEFINED)
typedef unsigned short wchar_t;
#endif

#include "SP/EditorBaseHelpers.h"   // cWString, used by 0x012967b0 (its mangled name must be preserved)
#include <string.h>                 // memcpy, used by 0x0129e2e0
#include "EA/Hash/HashString.h"
extern float const kOne;

// unnamed retail callees and globals (address in the name)
extern "C" int atexit(void (__cdecl*)());
extern void FUN_013bd740(void);   // 0x013bd740
extern "C" char g_151ac94[];      // 0x0151ac94
struct WStr_s0042_92a0;
extern WStr_s0042_92a0 g_EmptyWStrObj;   // 0x015f0a1c

extern unsigned int g_015ee440;
extern unsigned int g_015ee3d8;
extern unsigned int g_015ee6bc;
extern unsigned int g_015ee654;
extern unsigned int g_015ee940;
extern unsigned int g_015ee8cc;
extern unsigned int g_015eebd4;
extern unsigned int g_015eeb6c;
extern unsigned int g_015eee5c;
extern unsigned int g_015eedf4;
extern unsigned int g_015ef0d4;
extern unsigned int g_015ef06c;
extern unsigned int g_015ef34c;
extern unsigned int g_015ef2e4;
extern unsigned int g_015ef5c4;
extern unsigned int g_015ef55c;
extern unsigned int g_015ef83c;
extern unsigned int g_015ef7d4;
extern unsigned int g_015efab4;
extern unsigned int g_015efa4c;
extern unsigned int g_015efd2c;
extern unsigned int g_015efcc4;
extern unsigned int g_015effb4;
extern unsigned int g_015eff4c;
extern unsigned int g_015f0234;
extern unsigned int g_015f01cc;
extern unsigned int g_015f04bc;
extern unsigned int g_015f0454;
extern unsigned int g_015f0734;
extern unsigned int g_015f06cc;
extern unsigned int g_015f09ac;
extern unsigned int g_015f0944;
extern unsigned int g_015f0c34;
extern unsigned int g_015f0bcc;
extern unsigned int g_015f0eac;
extern unsigned int g_015f0e44;
extern unsigned int g_015f1124;
extern unsigned int g_015f10bc;
extern unsigned int g_015f139c;

// more setting ids from the same run (match/slices/s01278530)
extern unsigned int g_015f1334;
extern unsigned int g_015f1614;
extern unsigned int g_015f15ac;
extern unsigned int g_015f188c;
extern unsigned int g_015f1824;
extern unsigned int g_015f1b04;
extern unsigned int g_015f1a9c;
extern unsigned int g_015f1d7c;
extern unsigned int g_015f1d14;
extern unsigned int g_015f1ff8;
extern unsigned int g_015f1f90;
extern unsigned int g_015f226c;
extern unsigned int g_015f2204;
extern unsigned int g_015f24e4;
extern unsigned int g_015f247c;
extern unsigned int g_015f275c;
extern unsigned int g_015f26f4;
extern unsigned int g_015f29e4;
extern unsigned int g_015f297c;
extern unsigned int g_015f2c5c;
extern unsigned int g_015f2bf4;
extern unsigned int g_015f2ed4;
extern unsigned int g_015f2e6c;
extern unsigned int g_015f314c;
extern unsigned int g_015f30e4;
extern unsigned int g_015f33cc;
extern unsigned int g_015f3364;
extern unsigned int g_015f3658;
extern unsigned int g_015f35f0;
extern unsigned int g_015f386c;

// file-scope float vectors initialised with /arch:SSE (match/slices/s0129de70)
extern float g_dst_15f3938[3];
extern float g_src_151e768[3];
extern float g_dst_15f3964[2];
extern float g_src_151e754[2];
extern unsigned int g_15f38d4;
extern float g_src_151e5fc;
extern float g_15f3a10;
extern float g_15f38b8[2];
extern float g_15f38cc[2];
extern float g_15f3948[3];
extern float g_15f3954[3];
extern float g_15f38c0[3];
extern float g_15f38ec[3];

// more setting ids from the same run (moved from match/slices/s01278530)
extern unsigned int g_015f3b4c;
extern unsigned int g_015f3ae4;
extern unsigned int g_015f3dc4;
extern unsigned int g_015f3d5c;
extern unsigned int g_015f4040;
extern unsigned int g_015f3fd8;
extern unsigned int g_015f42c0;
extern unsigned int g_015f4258;
extern unsigned int g_015f453c;
extern unsigned int g_015f44d4;

// more file-scope float vectors/matrices (moved from slices)
extern float g_15f3870[3];
extern "C" char g_15f38dc[];
extern float g_float4_15f39a0[4];       // 0x016f39a0
extern float g_float4_15f387c[4];       // 0x016f387c
extern float g_matrix_015f39c0[16];     // 0x015f39c0
extern unsigned g_15f3be4words[9];      // 0x015f3be4

// stand-in structs, renamed from the slices so they cannot collide with header classes
struct S0129e0e0_Record_s0129e0e0
{
    float x;    // 0x015f38dc
    float y;    // 0x015f38e0
    float z;    // 0x015f38e4
    float w;    // 0x015f38e8
};
S0129e0e0_Record_s0129e0e0* const g_p15f38dc = (S0129e0e0_Record_s0129e0e0*)g_15f38dc;

struct Vec4f_s0129e170 { float x, y, z, w; };
extern Vec4f_s0129e170 g_clearVec129e170;                                   // 0x0165f3990

struct Mat3_s0129e1d0 {
    float a00, a01, a02;
    float a10, a11, a12;
    float a20, a21, a22;
};
extern Mat3_s0129e1d0 g_mat15f3a68;   // 0x015f3a68

struct Mat3_s0129e2e0 { float m[9]; };

struct cMatrix3_s0129e340 {
    float m[3][3];
    __forceinline cMatrix3_s0129e340()
    {
        m[0][0] = 0.0f; m[0][1] = 0.0f; m[0][2] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 0.0f; m[1][2] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 0.0f;
    }
};
extern cMatrix3_s0129e340 g_mtx_015f3b08;   // 0x015f3b08

struct Matrix4_s0129e3a0 {
    float m[16];
    Matrix4_s0129e3a0(float a0, float a1, float a2, float a3,
                                    float b0, float b1, float b2, float b3,
                                    float c0, float c1, float c2, float c3,
                                    float d0, float d1, float d2, float d3) {
        m[0] = a0; m[1] = a1; m[2] = a2; m[3] = a3;
        m[4] = b0; m[5] = b1; m[6] = b2; m[7] = b3;
        m[8] = c0; m[9] = c1; m[10] = c2; m[11] = c3;
        m[12] = d0; m[13] = d1; m[14] = d2; m[15] = d3;
    }
};
extern Matrix4_s0129e3a0 g_015f3ca0;   // 0x015f3ca0

// @ 0x01290250
void FUN_01290250() { g_015ee440 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01290270
void FUN_01290270() { g_015ee3d8 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012908d0
void FUN_012908d0() { g_015ee6bc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012908f0
void FUN_012908f0() { g_015ee654 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01290f30
void FUN_01290f30() { g_015ee940 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01290f50
void FUN_01290f50() { g_015ee8cc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01291650
void FUN_01291650() { g_015eebd4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01291670
void FUN_01291670() { g_015eeb6c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01291cf0
void FUN_01291cf0() { g_015eee5c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01291d10
void FUN_01291d10() { g_015eedf4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01292390
void FUN_01292390() { g_015ef0d4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012923b0
void FUN_012923b0() { g_015ef06c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012929f0
void FUN_012929f0() { g_015ef34c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01292a10
void FUN_01292a10() { g_015ef2e4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01293050
void FUN_01293050() { g_015ef5c4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01293070
void FUN_01293070() { g_015ef55c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012936b0
void FUN_012936b0() { g_015ef83c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012936d0
void FUN_012936d0() { g_015ef7d4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01293d40
void FUN_01293d40() { g_015efab4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01293d60
void FUN_01293d60() { g_015efa4c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012943c0
void FUN_012943c0() { g_015efd2c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012943e0
void FUN_012943e0() { g_015efcc4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01294a20
void FUN_01294a20() { g_015effb4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01294a40
void FUN_01294a40() { g_015eff4c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012950d0
void FUN_012950d0() { g_015f0234 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012950f0
void FUN_012950f0() { g_015f01cc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01295730
void FUN_01295730() { g_015f04bc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01295750
void FUN_01295750() { g_015f0454 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01295dc0
void FUN_01295dc0() { g_015f0734 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01295de0
void FUN_01295de0() { g_015f06cc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01296420
void FUN_01296420() { g_015f09ac = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01296440
void FUN_01296440() { g_015f0944 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012967b0
void init_15f0a1c()
{
    ((cWString*)&g_EmptyWStrObj)->RangeInitialize(*(const wchar_t**)g_151ac94);
    atexit(&FUN_013bd740);
}
// @ 0x01296aa0
void FUN_01296aa0() { g_015f0c34 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01296ac0
void FUN_01296ac0() { g_015f0bcc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01297130
void FUN_01297130() { g_015f0eac = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01297150
void FUN_01297150() { g_015f0e44 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01297790
void FUN_01297790() { g_015f1124 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012977b0
void FUN_012977b0() { g_015f10bc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01297df0
void FUN_01297df0() { g_015f139c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01297e10
void FUN_01297e10() { g_015f1334 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01298450
void FUN_01298450() { g_015f1614 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01298470
void FUN_01298470() { g_015f15ac = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01298ab0
void FUN_01298ab0() { g_015f188c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01298ad0
void FUN_01298ad0() { g_015f1824 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01299110
void FUN_01299110() { g_015f1b04 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01299130
void FUN_01299130() { g_015f1a9c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012997a0
void FUN_012997a0() { g_015f1d7c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012997c0
void FUN_012997c0() { g_015f1d14 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01299e00
void FUN_01299e00() { g_015f1ff8 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01299e20
void FUN_01299e20() { g_015f1f90 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129a4c0
void FUN_0129a4c0() { g_015f226c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129a4e0
void FUN_0129a4e0() { g_015f2204 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129ab20
void FUN_0129ab20() { g_015f24e4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129ab40
void FUN_0129ab40() { g_015f247c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129b1b0
void FUN_0129b1b0() { g_015f275c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129b1d0
void FUN_0129b1d0() { g_015f26f4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129b810
void FUN_0129b810() { g_015f29e4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129b830
void FUN_0129b830() { g_015f297c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129be70
void FUN_0129be70() { g_015f2c5c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129be90
void FUN_0129be90() { g_015f2bf4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129c500
void FUN_0129c500() { g_015f2ed4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129c520
void FUN_0129c520() { g_015f2e6c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129cb60
void FUN_0129cb60() { g_015f314c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129cb80
void FUN_0129cb80() { g_015f30e4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129d1c0
void FUN_0129d1c0() { g_015f33cc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129d1e0
void FUN_0129d1e0() { g_015f3364 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129d820
void FUN_0129d820() { g_015f3658 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129d840
void FUN_0129d840() { g_015f35f0 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129de70
void FUN_0129de70() { g_dst_15f3938[0] = g_src_151e768[0]; g_dst_15f3938[1] = g_src_151e768[1]; g_dst_15f3938[2] = g_src_151e768[2]; }
// @ 0x0129dec0
void FUN_0129dec0() { g_dst_15f3964[0] = g_src_151e754[0]; g_dst_15f3964[1] = g_src_151e754[1]; }
// @ 0x0129df10
void FUN_0129df10() { g_15f38d4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129df30
void FUN_0129df30() { g_015f386c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129df50
void FUN_0129df50() { g_15f3a10 = g_src_151e5fc; }
// @ 0x0129df70
void FUN_0129df70() { g_15f38b8[0] = 0.0f; g_15f38b8[1] = 0.0f; }
// @ 0x0129df90
void FUN_0129df90() { g_15f38cc[0] = 1.0f; g_15f38cc[1] = 1.0f; }
// @ 0x0129dfb0
void FUN_0129dfb0() { g_15f3948[0] = 1.0f; g_15f3948[1] = 0.0f; g_15f3948[2] = 0.0f; }
// @ 0x0129e000
void FUN_0129e000() { g_15f3954[0] = 0.0f; g_15f3954[1] = 1.0f; g_15f3954[2] = 0.0f; }
// @ 0x0129e030
void FUN_0129e030() { g_15f38c0[0] = 0.0f; g_15f38c0[1] = 0.0f; g_15f38c0[2] = 1.0f; }
// @ 0x0129e060
void FUN_0129e060() { g_15f38ec[0] = 0.0f; g_15f38ec[1] = 0.0f; g_15f38ec[2] = 0.0f; }
// @ 0x0129e080
void FUN_0129e080() { g_15f3870[0] = 1.0f; g_15f3870[1] = 1.0f; g_15f3870[2] = 1.0f; }
// @ 0x0129e0e0
void FUN_0129e0e0()
{
    g_p15f38dc->x = 0.0f;
    g_p15f38dc->y = 1.0f;
    g_p15f38dc->z = 0.0f;
    g_p15f38dc->w = 0.0f;
}
// @ 0x0129e110
void init_float4_15f39a0()
{
    g_float4_15f39a0[0] = 0.0f;
    g_float4_15f39a0[1] = 0.0f;
    g_float4_15f39a0[2] = kOne;
    g_float4_15f39a0[3] = 0.0f;
}
// @ 0x0129e140
void init_float4_15f387c()
{
    g_float4_15f387c[0] = 0.0f;
    g_float4_15f387c[1] = 0.0f;
    g_float4_15f387c[2] = 0.0f;
    g_float4_15f387c[3] = kOne;
}
// @ 0x0129e170
void ClearVec129e170()
{
    g_clearVec129e170.x = 0.0f;
    g_clearVec129e170.y = 0.0f;
    g_clearVec129e170.z = 0.0f;
    g_clearVec129e170.w = 0.0f;
}
// @ 0x0129e1d0
void InitMat15f3a68()
{
    float k = kOne;
    g_mat15f3a68.a00 = k; g_mat15f3a68.a01 = 0.0f; g_mat15f3a68.a02 = 0.0f;
    g_mat15f3a68.a10 = 0.0f; g_mat15f3a68.a11 = k; g_mat15f3a68.a12 = 0.0f;
    g_mat15f3a68.a20 = 0.0f; g_mat15f3a68.a21 = 0.0f; g_mat15f3a68.a22 = k;
}
// @ 0x0129e230
void FUN_0129e230()
{
    float d = kOne;
    g_matrix_015f39c0[0]  = d;
    g_matrix_015f39c0[1]  = 0.0f;
    g_matrix_015f39c0[2]  = 0.0f;
    g_matrix_015f39c0[3]  = 0.0f;
    g_matrix_015f39c0[4]  = 0.0f;
    g_matrix_015f39c0[5]  = d;
    g_matrix_015f39c0[6]  = 0.0f;
    g_matrix_015f39c0[7]  = 0.0f;
    g_matrix_015f39c0[8]  = 0.0f;
    g_matrix_015f39c0[9]  = 0.0f;
    g_matrix_015f39c0[10] = d;
    g_matrix_015f39c0[11] = 0.0f;
    g_matrix_015f39c0[12] = 0.0f;
    g_matrix_015f39c0[13] = 0.0f;
    g_matrix_015f39c0[14] = 0.0f;
    g_matrix_015f39c0[15] = d;
}
// @ 0x0129e2e0
void FUN_0129e2e0()
{
    float  scale = kOne;
    Mat3_s0129e2e0   m;
    m.m[0] = scale;
    m.m[1] = 0.0f;
    m.m[2] = 0.0f;
    m.m[3] = 0.0f;
    m.m[4] = scale;
    m.m[5] = 0.0f;
    m.m[6] = 0.0f;
    m.m[7] = 0.0f;
    m.m[8] = scale;
    memcpy(g_15f3be4words, &m, 36);
}
// @ 0x0129e340
void Matrix3Zero()
{
    cMatrix3_s0129e340 tmp;
    g_mtx_015f3b08 = tmp;
}
// @ 0x0129e3a0
void FUN_0129e3a0() {
    g_015f3ca0 = Matrix4_s0129e3a0(
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f);
}
// @ 0x0129e590
void FUN_0129e590() { g_015f3b4c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129e5b0
void FUN_0129e5b0() { g_015f3ae4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129ebf0
void FUN_0129ebf0() { g_015f3dc4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129ec10
void FUN_0129ec10() { g_015f3d5c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129f250
void FUN_0129f250() { g_015f4040 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129f270
void FUN_0129f270() { g_015f3fd8 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129f8e0
void FUN_0129f8e0() { g_015f42c0 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129f900
void FUN_0129f900() { g_015f4258 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0129ff70
void FUN_0129ff70() { g_015f453c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0129ff90
void FUN_0129ff90() { g_015f44d4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// Globals this file owns
unsigned int g_015ee3d8;   // 0x015ee3d8
unsigned int g_015ee440;   // 0x015ee440
unsigned int g_015ee654;   // 0x015ee654
unsigned int g_015ee6bc;   // 0x015ee6bc
unsigned int g_015ee8cc;   // 0x015ee8cc
unsigned int g_015ee940;   // 0x015ee940
unsigned int g_015eeb6c;   // 0x015eeb6c
unsigned int g_015eebd4;   // 0x015eebd4
unsigned int g_015eedf4;   // 0x015eedf4
unsigned int g_015eee5c;   // 0x015eee5c
unsigned int g_015ef06c;   // 0x015ef06c
unsigned int g_015ef0d4;   // 0x015ef0d4
unsigned int g_015ef2e4;   // 0x015ef2e4
unsigned int g_015ef34c;   // 0x015ef34c
unsigned int g_015ef55c;   // 0x015ef55c
unsigned int g_015ef5c4;   // 0x015ef5c4
unsigned int g_015ef7d4;   // 0x015ef7d4
unsigned int g_015ef83c;   // 0x015ef83c
unsigned int g_015efa4c;   // 0x015efa4c
unsigned int g_015efab4;   // 0x015efab4
unsigned int g_015efcc4;   // 0x015efcc4
unsigned int g_015efd2c;   // 0x015efd2c
unsigned int g_015eff4c;   // 0x015eff4c
unsigned int g_015effb4;   // 0x015effb4
unsigned int g_015f01cc;   // 0x015f01cc
unsigned int g_015f0234;   // 0x015f0234
unsigned int g_015f0454;   // 0x015f0454
unsigned int g_015f04bc;   // 0x015f04bc
unsigned int g_015f06cc;   // 0x015f06cc
unsigned int g_015f0734;   // 0x015f0734
unsigned int g_015f0944;   // 0x015f0944
unsigned int g_015f09ac;   // 0x015f09ac
unsigned int g_015f0bcc;   // 0x015f0bcc
unsigned int g_015f0c34;   // 0x015f0c34
unsigned int g_015f0e44;   // 0x015f0e44
unsigned int g_015f0eac;   // 0x015f0eac
unsigned int g_015f10bc;   // 0x015f10bc
unsigned int g_015f1124;   // 0x015f1124
unsigned int g_015f1334;   // 0x015f1334
unsigned int g_015f139c;   // 0x015f139c
unsigned int g_015f15ac;   // 0x015f15ac
unsigned int g_015f1614;   // 0x015f1614
unsigned int g_015f1824;   // 0x015f1824
unsigned int g_015f188c;   // 0x015f188c
unsigned int g_015f1a9c;   // 0x015f1a9c
unsigned int g_015f1b04;   // 0x015f1b04
unsigned int g_015f1d14;   // 0x015f1d14
unsigned int g_015f1d7c;   // 0x015f1d7c
unsigned int g_015f1f90;   // 0x015f1f90
unsigned int g_015f1ff8;   // 0x015f1ff8
unsigned int g_015f2204;   // 0x015f2204
unsigned int g_015f226c;   // 0x015f226c
unsigned int g_015f247c;   // 0x015f247c
unsigned int g_015f24e4;   // 0x015f24e4
unsigned int g_015f26f4;   // 0x015f26f4
unsigned int g_015f275c;   // 0x015f275c
unsigned int g_015f297c;   // 0x015f297c
unsigned int g_015f29e4;   // 0x015f29e4
unsigned int g_015f2bf4;   // 0x015f2bf4
unsigned int g_015f2c5c;   // 0x015f2c5c
unsigned int g_015f2e6c;   // 0x015f2e6c
unsigned int g_015f2ed4;   // 0x015f2ed4
unsigned int g_015f30e4;   // 0x015f30e4
unsigned int g_015f314c;   // 0x015f314c
unsigned int g_015f3364;   // 0x015f3364
unsigned int g_015f33cc;   // 0x015f33cc
unsigned int g_015f35f0;   // 0x015f35f0
unsigned int g_015f3658;   // 0x015f3658
unsigned int g_015f386c;   // 0x015f386c
float g_15f3870[3];   // 0x015f3870
float g_15f38b8[2];   // 0x015f38b8
float g_15f38c0[3];   // 0x015f38c0
float g_15f38cc[2];   // 0x015f38cc
unsigned int g_15f38d4;   // 0x015f38d4
float g_15f38ec[3];   // 0x015f38ec
float g_15f3948[3];   // 0x015f3948
float g_15f3954[3];   // 0x015f3954
float g_matrix_015f39c0[16];   // 0x015f39c0
float g_15f3a10;   // 0x015f3a10
unsigned int g_015f3ae4;   // 0x015f3ae4
unsigned int g_015f3b4c;   // 0x015f3b4c
unsigned g_15f3be4words[9];   // 0x015f3be4
unsigned int g_015f3d5c;   // 0x015f3d5c
unsigned int g_015f3dc4;   // 0x015f3dc4
unsigned int g_015f3fd8;   // 0x015f3fd8
unsigned int g_015f4040;   // 0x015f4040
unsigned int g_015f4258;   // 0x015f4258
unsigned int g_015f42c0;   // 0x015f42c0
unsigned int g_015f44d4;   // 0x015f44d4
unsigned int g_015f453c;   // 0x015f453c
float g_float4_15f387c[4];   // 0x016f387c
float g_float4_15f39a0[4];   // 0x016f39a0
extern "C" char g_15f38dc[16] = {0};   // 0x015f38dc
float g_dst_15f3938[3];   // 0x015f3938
float g_dst_15f3964[2];   // 0x015f3964
Vec4f_s0129e170 g_clearVec129e170;
Mat3_s0129e1d0 g_mat15f3a68;   // 0x015f3a68
