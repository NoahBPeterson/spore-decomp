// 0x00d2f2a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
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
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual float s51();
};
struct il2c_gm1 { float m(); };
typedef float (il2c_gm1::*il2c_gp1)();
struct il2c_vc2 {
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
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual float s50();
};

extern "C" unsigned char g_01582bb4[];
extern "C" unsigned char g_01582bc0[];
extern "C" unsigned char g_01582bc4[];
struct C_00d20610 { int FUN_00d20610(); };

struct il2c_m1_00d2f2a0 {
    __forceinline float f(float& v_l12, float& v_l4) {
        int t1005;
        int t1009;
        float t7;
        float t9;
        float t11;
        t1005 = (int)((C_00d20610*)((int)this))->FUN_00d20610();
        t1009 = (int)(*(int*)((char*)((int)this)));
        t7 = (float)sqrt((double)(((float)*(float*)((char*)(t1005)) * (float)*(float*)((char*)(t1005))) + ((float)*(float*)((char*)(t1005) + 4) * (float)*(float*)((char*)(t1005) + 4)) + ((float)*(float*)((char*)(t1005) + 8) * (float)*(float*)((char*)(t1005) + 8))));
        v_l4 = t7;
        t9 = (float)(((il2c_gm1*)((int)this))->*(*(il2c_gp1*)&(*(int*)((char*)(t1009) + 204))))();
        v_l12 = t9;
        t11 = (float)((il2c_vc2*)((int)this))->s50();
        return t11;
    }
};

// @ 0x00d2f2a0
static float FUN_00d2f2a0(int t1001)
{
    int t1002;
    float v_l4;
    float v_l12;
    float t11;
    float v_l8;
    int t1021;
    float t13;
    float t17;
    double t18;
    double t21;
    t1002 = (int)(t1001);
    t11 = ((il2c_m1_00d2f2a0*)((int)(t1002 + (int)192)))->f(v_l12, v_l4);
    v_l8 = t11;
    t13 = (float)fabs((double)(*((v_l12 > t11) ? (float*)((int)&v_l12) : (float*)((int)&v_l8))));
    if (v_l4 > t13 * *(float*)g_01582bc0) {
        return *(float*)g_01582bb4;
    }
    t17 = (float)1 - *(float*)g_01582bc4 / *(float*)g_01582bb4;
    t18 = (double)exp((double)(t13 * *(float*)g_01582bc0));
    t21 = (double)exp((double)(v_l4));
    return (float)(((double)(*(float*)g_01582bc4 / *(float*)g_01582bb4) - (double)(t17) / (t18 - (double)1) + t21 * ((double)(t17) / (t18 - (double)1))) * (double)(*(float*)g_01582bb4));
}

extern "C" float __cdecl il2c_caller_00d2f2a0(int t1001)
{
    return FUN_00d2f2a0(t1001);
}
