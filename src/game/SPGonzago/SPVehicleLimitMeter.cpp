// src/game/SPGonzago/SPVehicleLimitMeter.cpp -- migrated from slice(s) s00d1df40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPVehicleLimitMeter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <new>
#include "SP/cCommunity.h"
#include "SP/cCity.h"
#include "SP/cSPCreatureBase.h"
#include "cSPUILayout.h"
#include "SP/cSPIdentity.h"
#include "SP/cCivilization.h"

// unnamed retail callees and globals (address in the comment)
#include <math.h>
#include <wchar.h>
extern "C" char const kEditorAllocName[];
unsigned int ColorRGBToU32(float const *);
struct cCity_s00bd_81d0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetVehicleSpecialty();  // 0x00bd81d0
};
struct cCivilization {  // defined in SPGonzago/SPCivilization.cpp
    int FUN_00bf0c60(int, int, int, bool) const;  // 0x00bf0c60
};
struct cCivilization_s00bf_1ba0 {  // defined in SPGonzago/_at_00bf0000.cpp
    int FUN_00bf1fd0(int);  // 0x00bf1fd0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
using SP::cCity;

// ---- items of slice s00d1df40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct IWin {
    PV8 PV4 PV                                   // 0x00..0x30
    virtual float* Slot34();                     // 0x34  (returns a pointer to a rect/vector)
    PV8 PV                                       // 0x38..0x58
    virtual void   Slot5c(uint argb);            // 0x5c  (set colour)
    PV                                           // 0x60
    virtual void   Slot64(float a, float b);     // 0x64  (set range)
    PV4 PV                                       // 0x68..0x78
    virtual void   Slot7c(int a, int b);         // 0x7c  (set visible/toggle)
    virtual void   Slot80(const wchar_t* text);  // 0x80  (set caption)
};
struct IRefS {
    PV                                           // 0x00
    virtual void Slot4();                        // 0x04
    virtual void Slot8();                        // 0x08
};
struct Wrapper {
    cSPUILayout* mpLayout;                             // +0x04
    cCity*       mpCity;                               // +0x08
};
extern "C" int   __cdecl Sprintf16(wchar_t* out, const wchar_t* fmt, ...) throw(...);   // 0x009399c0
// ---- items of slice s00d1df40 end

struct il2c_vc0_s00d1df40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc1_s00d1df40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc2_s00d1df40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc3_s00d1df40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc4_s00d1df40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc5_s00d1df40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual int s32(int);
};
unsigned int ColorRGBToU32(float const *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_01464c1c[];
// @ 0x00d1df40
void __fastcall FUN_00d1df40(Wrapper* self, void* edx)
{
    int v_l64[16];
    int t1007 = (int)((cCity*)*(int*)((char*)self + 8))->GetCivilization();
    int t1012 = (int)((cCivilization_s00bf_1ba0*)t1007)->FUN_00bf1fd0(0);
    int t1017 = (int)((cCivilization*)t1007)->FUN_00bf0c60(0, (int)(-1), (int)(-1), false);
    int t1092 = (int)((cCivilization_s00bf_1ba0*)t1007)->FUN_00bf1fd0(1);
    int t1093 = (int)((cCivilization*)t1007)->FUN_00bf0c60(1, (int)(-1), (int)(-1), false);
    int t1129 = (int)((cCivilization_s00bf_1ba0*)t1007)->FUN_00bf1fd0(2);
    int t1130 = (int)((cCivilization*)t1007)->FUN_00bf0c60(2, (int)(-1), (int)(-1), false);
    int t1038 = (int)((cSPUILayout*)(*(int*)&self->mpCity))->FindWindowByID(103114497, true);
    if (t1038 != 0) {
        Sprintf16((wchar_t*)&v_l64, (const wchar_t*)g_01464c1c, t1017, t1012);
        ((il2c_vc0_s00d1df40*)t1038)->s32(((int)&v_l64));
    }
    int t1054 = (int)((cSPUILayout*)(*(int*)&self->mpCity))->FindWindowByID(103114498, true);
    if (t1054 != 0) {
        Sprintf16((wchar_t*)&v_l64, (const wchar_t*)g_01464c1c, t1017, t1012);
        ((il2c_vc1_s00d1df40*)t1054)->s32(((int)&v_l64));
    }
    int t1070 = (int)((cSPUILayout*)(*(int*)&self->mpCity))->FindWindowByID(103114501, true);
    if (t1070 != 0) {
        Sprintf16((wchar_t*)&v_l64, (const wchar_t*)g_01464c1c, t1093, t1092);
        ((il2c_vc2_s00d1df40*)t1070)->s32(((int)&v_l64));
    }
    int t1088 = (int)((cSPUILayout*)(*(int*)&self->mpCity))->FindWindowByID(103114502, true);
    if (t1088 != 0) {
        Sprintf16((wchar_t*)&v_l64, (const wchar_t*)g_01464c1c, t1093, t1092);
        ((il2c_vc3_s00d1df40*)t1088)->s32(((int)&v_l64));
    }
    int t1106 = (int)((cSPUILayout*)(*(int*)&self->mpCity))->FindWindowByID(103114499, true);
    if (t1106 != 0) {
        Sprintf16((wchar_t*)&v_l64, (const wchar_t*)g_01464c1c, t1130, t1129);
        ((il2c_vc4_s00d1df40*)t1106)->s32(((int)&v_l64));
    }
    int t1124 = (*(int*)&self->mpCity);
    int t1125 = (int)((cSPUILayout*)t1124)->FindWindowByID(103114500, true);
    if (t1125 != 0) {
        Sprintf16((wchar_t*)&v_l64, (const wchar_t*)g_01464c1c, t1130, t1129);
        t1125 = (int)((il2c_vc5_s00d1df40*)t1125)->s32(((int)&v_l64));
    }
}

// declarations used by FUN_00d1e140 (from SPGonzago/_at_00d10000.cpp, slice s00d1df40)
void operator delete[](void*);  // 0x00f47380
extern void* gVtableE207;       // 0x0147a2b0
struct E207Obj {
    void* mpVtbl;                                      // +0x00
    void* mpA;                                         // +0x04
    void* mpB;                                         // +0x08
};

// @ 0x00d1e140
void* __fastcall FUN_00d1e140(E207Obj* self, void* edx, unsigned int flags)
{
    (void)edx;
    self->mpVtbl = (void*)&gVtableE207;
    _ReadWriteBarrier();
    void* p2 = self->mpB;
    if (p2) ((IRefS*)p2)->Slot4();
    void* p1 = self->mpA;
    if (p1) ((IRefS*)p1)->Slot8();
    if (flags & 1)
        operator delete[](self);
    return self;
}

struct il2c_vc0_s00d1e180 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc3_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(float, float);
};
struct il2c_vc4_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc5_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc6_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc7_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc8_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc9_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc10_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc11_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc12_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc13_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc14_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc15_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc16_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc17_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc18_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc19_s00d1e180 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" unsigned char g_013eb430[];
struct C_008105b0_s00d1e180 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00d1e180
bool __fastcall FUN_00d1e180(Wrapper* self, void* edx, void* param_2)
{
    int t1011;
    int v_l12[3];
    int t1192;
    int t122;
    int t1222;
    int t1202;
    int t1004 = (int)operator new[](24, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
    if (t1004 != 0) {
        t1011 = ((int)(int)&((cSPUILayout*)t1004)->cSPUILayout::cSPUILayout());
    } else {
        t1011 = 0;
    }
    int t1013 = *(int*)&self->mpCity;
    if (t1011 != t1013) {
        if (t1011 != 0) {
            ((il2c_vc0_s00d1e180*)t1011)->s1();
        }
        *(int*)&self->mpCity = t1011;
        if (t1013 != 0) {
            ((il2c_vc1_s00d1e180*)t1013)->s2();
        }
    }
    (v_l12[2]) = 1078345984;
    (v_l12[1]) = 84978011;
    (v_l12[0]) = (int)((-1720818792));
    int t1028 = (int)((cSPUILayout*)(*(int*)&self->mpCity))->Init(*(EA::ResourceMan::Key const*)(((int)((int)&v_l12))), true, 95787258);
    if ((unsigned char)t1028 != (unsigned char)0) {
        ((cSPUILayout*)(((int)(self->mpCity))))->SetParentWin((EA::UTFWin::IWindow *)param_2, true, 95787258);
        int t1038 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(87308752, true);
        if (t1038 != 0) {
            int t1045 = (int)((il2c_vc2_s00d1e180*)t1038)->s13();
            ((il2c_vc3_s00d1e180*)t1038)->s25((float)-(*(float*)((char*)t1045 + 8) - *(float*)t1045), (float)((float)0));
        }
        int t1060 = (int)ColorRGBToU32((float const *)((unsigned int)(int)&SP::cSPIdentity::GetIDColor(87932145)));
        int t1065 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103114577, true);
        if (t1065 != 0) {
            ((il2c_vc4_s00d1e180*)t1065)->s23(t1060);
        }
        int t1075 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103114578, true);
        if (t1075 != 0) {
            ((il2c_vc5_s00d1e180*)t1075)->s23(t1060);
        }
        int t1085 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103114581, true);
        if (t1085 != 0) {
            ((il2c_vc6_s00d1e180*)t1085)->s23(t1060);
        }
        int t1095 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103114582, true);
        if (t1095 != 0) {
            ((il2c_vc7_s00d1e180*)t1095)->s23(t1060);
        }
        int t1105 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103114579, true);
        if (t1105 != 0) {
            ((il2c_vc8_s00d1e180*)t1105)->s23(t1060);
        }
        int t1115 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103114580, true);
        if (t1115 != 0) {
            ((il2c_vc9_s00d1e180*)t1115)->s23(t1060);
        }
        int t1125 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121856, true);
        if (t1125 != 0) {
            ((il2c_vc10_s00d1e180*)t1125)->s31(1, 1);
        }
        int t1135 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121857, true);
        if (t1135 != 0) {
            ((il2c_vc11_s00d1e180*)t1135)->s31(1, 0);
        }
        int t1145 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121860, true);
        if (t1145 != 0) {
            ((il2c_vc12_s00d1e180*)t1145)->s31(1, 1);
        }
        int t1155 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121861, true);
        if (t1155 != 0) {
            ((il2c_vc13_s00d1e180*)t1155)->s31(1, 0);
        }
        int t1165 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121858, true);
        if (t1165 != 0) {
            ((il2c_vc14_s00d1e180*)t1165)->s31(1, 1);
        }
        int t1175 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121859, true);
        if (t1175 != 0) {
            ((il2c_vc15_s00d1e180*)t1175)->s31(1, 0);
        }
        switch ((unsigned int)(((int)((cCity_s00bd_81d0*)(((int)(*(int*)((char*)self + 8)))))->GetVehicleSpecialty()))) {
          case 2:
            t1192 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121858, true);
            if (t1192 != 0) {
                ((il2c_vc16_s00d1e180*)t1192)->s31(1, 0);
            }
            t122 = 103121859;
            t1222 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID((unsigned int)t122, true);
            do {
                break;
              case 1:
                t1202 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121860, true);
                if (t1202 != 0) {
                    ((il2c_vc17_s00d1e180*)t1202)->s31(1, 0);
                }
                t122 = 103121861;
                t1222 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID((unsigned int)t122, true);
                break;
              case 0:
                int t1212 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID(103121856, true);
                if (t1212 != 0) {
                    ((il2c_vc18_s00d1e180*)t1212)->s31(1, 0);
                }
                t122 = 103121857;
                t1222 = (int)((cSPUILayout*)((C_008105b0_s00d1e180*)(((int)(self->mpCity)))))->FindWindowByID((unsigned int)t122, true);
            } while (0);
            if (t1222 != 0) {
                ((il2c_vc19_s00d1e180*)t1222)->s31(1, 1);
            }
        }
        return true;
    }
    return false;
}
