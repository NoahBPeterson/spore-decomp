// 0x00dc54e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual int s11();
};

extern "C" unsigned char g_017f243b[];
struct C_00bfc400 { float FUN_00bfc400(); };
struct C_00c41ec0 { int FUN_00c41ec0(); };
struct C_00c421f0 { int FUN_00c421f0(); };
struct C_00c9fee0 { int FUN_00c9fee0(); };

struct il2c_Vf { float x, y, z, w; };
extern "C" float __cdecl FUN_00dc54e0(float a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    unsigned char t8;
    int t1022;
    int t1023;
    float t1026;
    float t1028;
    int t1029;
    float t1030;
    int t1032;
    il2c_Vf il2c_v1;
    int t1033;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    int t1042;
    double t17;
    il2c_Vf il2c_v0;
    float t19;
    int t1046;
    int t1047;
    float t1050;
    int t1051;
    int t1052;
    float t23;
    float t24;
    float t25;
    double t31;
    float t1055;
    float t1056;
    float t1057;
    float t1059;
    int il2c_f1;
    int il2c_f2;
    t1002 = (int)((int)(*(int*)&a4));
    t1003 = (int)(t1002);
    t1004 = (int)((C_00c9fee0*)(t1003))->FUN_00c9fee0();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1010 = (int)(t1007);
        t1011 = (int)((il2c_vc0*)(t1010))->s46((int)((int)g_017f243b));
        if (t1011 == (int)0 || (t1015 = (int)(t1011), t1017 = (int)((il2c_vc1*)(t1015))->s11(), (unsigned char)(t1017) == (unsigned char)0)) {
            t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 676) & (unsigned char)6);
            if (t8 == (unsigned char)0) {
                t1022 = (int)(t1007);
                t1023 = (int)((il2c_vc2*)(t1022))->s11();
                t1026 = (float)(*(float*)((char*)(t1023)));
                il2c_v0.z = (float)(t1026);
                t1028 = (float)(*(float*)((char*)(t1023) + 4));
                t1029 = (int)(t1002 + (int)52);
                il2c_v0.w = (float)(t1028);
                t1030 = (float)(*(float*)((char*)(t1023) + 8));
                t1032 = (int)(t1029);
                il2c_v1.x = (float)(t1030);
                t1033 = (int)((il2c_vc3*)(t1032))->s11();
                t1036 = (float)(*(float*)((char*)(t1033)));
                t1037 = (float)(t1036 - il2c_v0.z);
                il2c_v1.y = (float)(t1037);
                t1038 = (float)(*(float*)((char*)(t1033) + 4));
                t1039 = (float)(t1038 - il2c_v0.w);
                il2c_v1.z = (float)(t1039);
                t1040 = (float)(*(float*)((char*)(t1033) + 8));
                t1041 = (float)(t1040 - il2c_v1.x);
                il2c_v1.w = (float)(t1041);
                t1042 = (int)(t1002 + (int)1288);
                t17 = (double)sqrt((double)((((il2c_v1.w * il2c_v1.w) + (il2c_v1.z * il2c_v1.z)) + (il2c_v1.y * il2c_v1.y))));
                il2c_v0.x = (float)(t17);
                t19 = (float)((C_00bfc400*)(t1042))->FUN_00bfc400();
                il2c_v0.y = (float)(t19);
                t1046 = (int)(t1029);
                t1047 = (int)((C_00c41ec0*)(t1046))->FUN_00c41ec0();
                t1050 = (float)((float)(-1.0f));
                if ((int)*(int*)((char*)(t1047) + 92) != (int)0) {
                    t1051 = (int)(t1029);
                    t1052 = (int)((C_00c421f0*)(t1051))->FUN_00c421f0();
                    t23 = (float)((float)*(float*)((char*)(t1052)) - il2c_v0.z);
                    t1050 = (float)((float)(-1.0f));
                    t24 = (float)((float)*(float*)((char*)(t1052) + 4) - il2c_v0.w);
                    t25 = (float)((float)*(float*)((char*)(t1052) + 8) - il2c_v1.x);
                    t31 = (double)sqrt((double)(((t23 * t23) + ((t24 * t24) + (t25 * t25)))));
                    *(float*)&(a4) = (float)(t31);
                    t1055 = (float)((float)(a4));
                } else {
                    t1055 = (float)(t1050);
                }
                t1056 = (float)(il2c_v0.x);
                t1057 = (float)(il2c_v0.y);
                il2c_f1 = 0;
                il2c_f2 = 0;
                do {
                    if (t1056 > t1057) {
                        if (t1055 > t1057) {
                            break;
                        }
                        if (t1055 == t1050) {
                            break;
                        }
                    }
                    t1059 = (float)((float)(16.0f));
                    if (!(t1059 > t1056)) {
                        il2c_f1 = 1;
                        break;
                    }
                    if (!(t1059 > t1055)) {
                        if (t1055 != t1050) {
                            il2c_f2 = 1;
                            break;
                        }
                    }
                } while (0);
                if (il2c_f2 == 0) {
                    if (il2c_f1 == 0) {
                        return (float)((float)1);
                    }
                }
            }
        }
    }
    return (float)((float)0);
}
