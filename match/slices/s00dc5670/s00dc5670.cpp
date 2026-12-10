// 0x00dc5670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc48e0/s00dc48e0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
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
    virtual int s46(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual int s11();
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
    virtual void s20(int);
};

extern "C" unsigned char g_013f94d4[];
struct C_00bfc400 { float FUN_00bfc400(); };
struct C_00c9e880 { int FUN_00c9e880(); };
struct C_00c9fee0 { int FUN_00c9fee0(); };
extern "C" int __cdecl FUN_00dc4e20(...);

extern "C" bool __cdecl FUN_00dc5670(float a4, int a8, int a12, int a16)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1022;
    int t1023;
    int t1027;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t13;
    float t14;
    float t15;
    float t16;
    double t22;
    float v_l4;
    float t1037;
    int t1039;
    int t1040;
    float t25;
    bool t1046;
    int t1051;
    bool t1057;
    bool t1061;
    t1002 = (int)((int)(*(int*)&a4));
    t1004 = (int)(t1002);
    t1005 = (int)((C_00c9fee0*)(t1004))->FUN_00c9fee0();
    if (t1005 != (int)0) {
        t1009 = (int)(t1005);
        t1011 = (int)((il2c_vc0*)(t1009))->s46((int)((int)g_013f94d4));
        t1014 = (int)(t1011);
        if (t1014 != (int)0) {
            if (t1002 != (int)0) {
                t1015 = (int)(t1002 + (int)1288);
            } else {
                t1015 = (int)((int)0);
            }
            t1016 = (int)FUN_00dc4e20((unsigned int)(t1015), (unsigned int)(t1014));
            if ((unsigned char)(t1016) != (unsigned char)0) {
                t1022 = (int)(t1014);
                t1023 = (int)((il2c_vc1*)(t1022))->s2();
                t1027 = (int)(t1023);
                t1029 = (int)((il2c_vc2*)(t1027))->s11();
                t1032 = (int)(t1002);
                t1033 = (int)(t1029);
                t1034 = (int)((C_00c9e880*)(t1032))->FUN_00c9e880();
                t13 = (int)((int)(a16) & (int)256);
                t14 = (float)((float)*(float*)((char*)(t1034)) - (float)*(float*)((char*)(t1033)));
                t15 = (float)((float)*(float*)((char*)(t1034) + 4) - (float)*(float*)((char*)(t1033) + 4));
                t16 = (float)((float)*(float*)((char*)(t1034) + 8) - (float)*(float*)((char*)(t1033) + 8));
                t22 = (double)sqrt((double)((((t14 * t14) + (t16 * t16)) + (t15 * t15))));
                v_l4 = (float)(t22);
                if (t13 != (int)0) {
                    t1037 = (float)((float)(60.0f));
                } else {
                    t1037 = (float)((float)0);
                }
                t1039 = (int)(t1002 + (int)1288);
                t1040 = (int)(t1039);
                *(float*)&(a4) = (float)(t1037);
                t25 = (float)((C_00bfc400*)(t1040))->FUN_00bfc400();
                if (v_l4 >= (t25 + (float)(a4))) {
                    t1046 = false;
                    return (bool)(t1046);
                }
                t1051 = (int)(t1039);
                ((il2c_vc3*)(t1051))->s20((int)(t1014));
                t1057 = true;
                return (bool)(t1057);
            }
        }
    }
    t1061 = false;
    return (bool)(t1061);
}

