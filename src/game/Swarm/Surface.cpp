// src/game/Swarm/Surface.cpp -- migrated from slice(s) s00a7c630 by tools/migrate/rewrite.py
// Object file: Swarm/Surface.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include <math.h>

// ---- items of slice s00a7c630 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  uint32;
static bool HasFlag(void* args, const char* name)
{ return ((bool (__fastcall*)(void*, int, const char*))0x008380b0)(args, 0, name); }
static const char** OptionArguments(void* args, const char* name, int n)
{ return ((const char** (__fastcall*)(void*, int, const char*, int))0x00838330)(args, 0, name, n); }
static const char** OptionArguments2(void* args, const char* name, void* out, int a, int b)
{ return ((const char** (__fastcall*)(void*, int, const char*, void*, int, int))0x00838130)
             (args, 0, name, out, a, b); }
static uintptr_t MapFindA(void* self, const char* name)
{ return ((uintptr_t (__fastcall*)(void*, int, const char*))0x00a6eaf0)(self, 0, name); }
static void MarkAllProcessed(void* args)
{ ((void (__fastcall*)(void*, int))0x00837f60)(args, 0); }
// ---- items of slice s00a7c630 end

struct il2c_vc0_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int);
};
struct il2c_vc1_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int);
};
struct il2c_vc2_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc3_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc4_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc5_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc6_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc7_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc8_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc9_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc10_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc11_s00a7d280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
namespace EA { namespace Swarm { struct cEffectsParser { int MapFindA(char const *); }; } }
extern "C" unsigned char g_013f2dc4[];
extern "C" unsigned char g_01412cec[];
extern "C" unsigned char g_01457824[];
extern "C" unsigned char g_01457c94[];
extern "C" unsigned char g_01457ca0[];
extern "C" unsigned char g_01457cac[];
extern "C" unsigned char g_01457cbc[];
extern "C" unsigned char g_01457cc4[];
extern "C" unsigned char g_01457ccc[];
extern "C" unsigned char g_01457cd4[];
extern "C" unsigned char g_01457ce0[];
extern "C" unsigned char g_01457cec[];
extern "C" unsigned char g_01457cf4[];
extern "C" unsigned char g_01457cfc[];
extern "C" unsigned char g_01457d0c[];
extern "C" unsigned char g_01457d14[];
extern "C" unsigned char g_01457d1c[];
// @ 0x00a7d280
void __cdecl ParseSurfaceOptions(void* a, void* b, uint32* opts, int* owner)
{
    int t1006, t1008;
    int v_l4;
    int t1013;
    int t1020;
    int t1037;
    int t1047;
    int t1066;
    int t1077;
    int t1088;
    int t1103;
    int t1104;
    int t1115;
    int t1126;
    int t1137;
    int t1148;
    int t1157;
    t1006 = (int)opts;
    t1008 = *(int*)((char*)owner + 20);
    v_l4 = 0;
    t1013 = t1006 + 8;
    if ((unsigned char)((int)((il2c_vc0_s00a7d280*)*(int*)((char*)owner + 140))->s6((int)a, t1013, ((int)&v_l4))) == (unsigned char)0) {
        t1020 = (int)((il2c_vc1_s00a7d280*)owner)->s5(2);
        if ((unsigned char)t1020 != (unsigned char)0) {
            return;
        }
        *(int*)t1013 = (int)((-1));
        *(int*)((char*)t1013 + 4) = (int)((-1));
    }
    if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)b)->HasFlag((char const *)g_01457d1c)) != (unsigned char)0) {
        *(int*)t1006 |= 2;
    } else {
        if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)b)->HasFlag((char const *)g_01457d14)) != (unsigned char)0) {
            *(int*)t1006 |= 4;
        } else {
            if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)b)->HasFlag((char const *)g_01457d0c)) != (unsigned char)0) {
                *(int*)t1006 |= 8;
                t1037 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457cfc, 1);
                if (t1037 != 0) {
                    *(float*)((char*)t1006 + 32) = (float)((float)((il2c_vc2_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1037))));
                }
            } else {
                t1047 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457cf4, 2);
                if (t1047 != 0) {
                    *(float*)((char*)t1006 + 36) = (float)((float)((il2c_vc3_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1047))));
                    *(float*)((char*)t1006 + 40) = (float)((float)((il2c_vc4_s00a7d280*)t1008)->s38((int)((int)(*(int*)((char*)t1047 + 4)))));
                    t1066 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457cec, 1);
                    if (t1066 != 0) {
                        *(float*)((char*)t1006 + 44) = (float)((float)((il2c_vc5_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1066))));
                    }
                    t1077 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457ce0, 1);
                    if (t1077 != 0) {
                        *(float*)((char*)t1006 + 48) = (float)((float)((il2c_vc6_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1077))));
                    }
                    t1088 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457cd4, 1);
                    if (t1088 != 0) {
                        *(float*)((char*)t1006 + 52) = (float)((float)((il2c_vc7_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1088))));
                    }
                } else {
                    if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)b)->HasFlag((char const *)g_013f2dc4)) != (unsigned char)0) {
                        *(int*)t1006 |= 32;
                    } else {
                        t1103 = (int)b;
                        t1104 = (int)((EA::ArgScript::cArguments*)t1103)->OptionArguments((char const *)g_01457ccc, (int *)((int)&opts), 1, 2);
                        if (t1104 != 0) {
                            *(float*)((char*)t1006 + 16) = (float)((float)((il2c_vc8_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1104))));
                            *(int*)t1006 |= 1;
                            t1115 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457cc4, 1);
                            if (t1115 != 0) {
                                *(float*)((char*)t1006 + 20) = (float)((float)((il2c_vc9_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1115))));
                            }
                            t1126 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01412cec, 1);
                            if (t1126 != 0) {
                                *(float*)((char*)t1006 + 24) = (float)((float)((il2c_vc10_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1126))));
                            }
                            t1137 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457cbc, 1);
                            if (t1137 != 0) {
                                *(float*)((char*)t1006 + 28) = (float)((float)((il2c_vc11_s00a7d280*)t1008)->s38((int)((int)(*(int*)t1137))));
                            }
                            t1148 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457cac, 1);
                            if (t1148 != 0) {
                                *(int*)((char*)t1006 + 56) = ((int)((EA::Swarm::cEffectsParser*)(int)owner)->MapFindA((char const *)(*(int*)t1148)));
                            }
                            t1157 = (int)((EA::ArgScript::cArguments*)b)->OptionArguments((char const *)g_01457ca0, 1);
                            if (t1157 != 0) {
                                *(int*)((char*)t1006 + 60) = ((int)((EA::Swarm::cEffectsParser*)(int)owner)->MapFindA((char const *)(*(int*)t1157)));
                            }
                        }
                    }
                }
            }
        }
    }
    if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)b)->HasFlag((char const *)g_01457c94)) != (unsigned char)0) {
        *(int*)t1006 |= 64;
    }
    if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)b)->HasFlag((char const *)g_01457824)) != (unsigned char)0) {
        *(int*)t1006 |= 128;
    }
    if (v_l4 != 0) {
        ((void (__cdecl*)(int, int, int))(v_l4))(t1008, (int)b, t1006);
    }
    ((EA::ArgScript::cArguments*)b)->MarkAllOptionsHandled();
    return;
}
