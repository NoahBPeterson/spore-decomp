// 0x00d2f3c0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual int s11();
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
    virtual int s11();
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
    virtual float s29();
};
struct il2c_vc3 {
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
    virtual float s29();
};

extern "C" unsigned char g_0147a5f4[];
extern "C" unsigned char g_01582d14[];
extern "C" unsigned char g_01582d18[];

// @ 0x00d2f3c0
extern "C" int __fastcall FUN_00d2f3c0(char* self, int edx_unused, int a4, float a8)
{
    int t1009;
    int t1012;
    float v_l24;
    float v_l20;
    float v_l16;
    int t1016;
    float t1019;
    float t6;
    float v_l12;
    float t7;
    float v_l8;
    float t8;
    float v_l4;
    float t90005;
    float t34;
    float t20;
    float t1021;
    float t1031;
    float t1038;
    float t1042;
    float t1043;
    float t1044;
    float v_l32;
    float v_l28;
    float v_l40;
    float t24;
    float t90006;
    int t1066;
    float v_l36;
    float t35;
    float t28;
    float t90007;
    int t1079;
    float t1084;
    float t1088;
    float t1090;
    int t1094;
    t1009 = (int)((il2c_vc0*)((int)(a4)))->s11();
    t1012 = (int)((int)(*(int*)&a8));
    v_l24 = (float)(((float)*(float*)((char*)(t1009)) - (float)*(float*)((char*)((int)(self)))));
    v_l20 = (float)(((float)*(float*)((char*)(t1009) + 4) - (float)*(float*)((char*)((int)(self)) + 4)));
    v_l16 = (float)(((float)*(float*)((char*)(t1009) + 8) - (float)*(float*)((char*)((int)(self)) + 8)));
    t1016 = (int)((il2c_vc1*)(t1012))->s11();
    t1019 = 0.001f;
    t6 = ((float)((float)*(float*)((char*)(t1016)) - (float)*(float*)((char*)((int)(self)))));
    v_l12 = t6;
    t7 = ((float)((float)*(float*)((char*)(t1016) + 4) - (float)*(float*)((char*)((int)(self)) + 4)));
    v_l8 = t7;
    t8 = ((float)((float)*(float*)((char*)(t1016) + 8) - (float)*(float*)((char*)((int)(self)) + 8)));
    v_l4 = t8;
    t90005 = (float)sqrt((double)(v_l16 * v_l16 + v_l20 * v_l20 + v_l24 * v_l24));
    t34 = t90005;
    t20 = (float)sqrt((double)(t6 * t6 + (t7 * t7 + t8 * t8)));
    *(float*)&a8 = t20;
    if (!(t90005 != (float)0)) {
        t34 = t1019;
    }
    t1021 = a8;
    if (!(t1021 != (float)0)) {
        t1021 = t1019;
        *(float*)&a8 = t1021;
    }
    t1031 = 1.0f / t34;
    t1038 = 1.0f / t1021;
    t1042 = (float)((t1038 * v_l12) * (float)*(float*)((char*)((int)(self)) + 12));
    t1043 = v_l8 * t1038;
    t1044 = v_l4 * t1038;
    v_l32 = (((((float)((float)*(float*)((char*)((int)(self)) + 20) * (v_l16 * t1031))) + ((float)((float)*(float*)((char*)((int)(self)) + 16) * (t1031 * v_l20)))) + ((float)((float)*(float*)((char*)((int)(self)) + 12) * (t1031 * v_l24)))) * *(float*)g_01582d18);
    v_l28 = (((((float)((float)*(float*)((char*)((int)(self)) + 20) * t1044)) + ((float)((float)*(float*)((char*)((int)(self)) + 16) * t1043))) + t1042) * *(float*)g_01582d18);
    v_l40 = (float)0;
    t24 = (float)((il2c_vc2*)((int)(a4)))->s29();
    t90006 = t34 - t24;
    t1066 = (int)((int)&v_l40);
    v_l36 = t90006;
    if (!((float)0 > t90006)) {
        t1066 = (int)((int)&v_l36);
    }
    t35 = ((1.0f - ((float)((float)*(float*)((char*)(t1066)) / (float)*(float*)((char*)((int)(self)) + 24)))) * *(float*)g_01582d14);
    v_l36 = (float)0;
    t28 = (float)((il2c_vc3*)(t1012))->s29();
    t90007 = a8 - t28;
    t1079 = (int)((int)&v_l36);
    *(float*)&a8 = t90007;
    if (!((float)0 > t90007)) {
        t1079 = (int)((int)&a8);
    }
    t1084 = v_l32 + t35;
    t1088 = ((1.0f - ((float)((float)*(float*)((char*)(t1079)) / (float)*(float*)((char*)((int)(self)) + 24)))) * *(float*)g_01582d14) + v_l28;
    t1090 = (t1088 - t1084);
    if (*(float*)g_0147a5f4 > t1090) {
        if (t1090 > (float)(-1.5258789e-5f)) {
            t1094 = (unsigned char)((unsigned int)((int)(a4)) < (unsigned int)(t1012));
            return (int)(t1094);
        }
    }
    if (t1084 > t1088) {
        return (int)((int)1);
    }
    return (int)((int)0);
}
