// 0x01058950: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s9();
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
    virtual void s14(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc5 {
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
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_016df2f4[];
struct C_00421cf0 { void FUN_00421cf0(); };
struct C_006e87e0 { int FUN_006e87e0(); };
struct C_00883860 { int FUN_00883860(); };
struct C_00ace2c0 { int FUN_00ace2c0(); };
extern "C" int __cdecl FUN_00b3d260(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00cb5bb0 { void FUN_00cb5bb0(); };

// @ 0x01058950
extern "C" bool __cdecl FUN_01058950(int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1012;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1029;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1045;
    int t1046;
    int t1049;
    float t1053;
    float v_l84;
    int v_l80;
    int t1054;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int v_l76;
    int t1063;
    int t1064;
    int v_l72;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1074;
    int t1076;
    float t24;
    float t25;
    float t26;
    double t32;
    float v_l68;
    float t1079;
    int t1080;
    int t1084;
    int t1085;
    int v_l64;
    int t1086;
    int t1087;
    int v_l60[15];
    int t1088;
    int t1089;
    int t1094;
    int t1095;
    int t1096;
    int t1100;
    int t1106;
    int t1113;
    bool t1119;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 292));
    t1004 = (int)((C_006e87e0*)(t1003))->FUN_006e87e0();
    t1007 = (int)((int)0);
    if (t1004 != t1007) {
        t1010 = (int)(t1004);
        t1012 = (int)((il2c_vc0*)(t1010))->s3((int)((int)48073779));
        t1015 = (int)(t1012);
        if (t1015 != t1007) {
            if ((unsigned char)*(unsigned char*)((char*)(t1015) + 1630) != (unsigned char)0) {
                t1019 = (int)(t1015 + (int)1488);
                t1020 = (int)(t1019);
                t1021 = (int)((il2c_vc1*)(t1020))->s9();
                if (t1021 != (int)289555174) {
                    t1024 = (int)(*(int*)((char*)(t1015) + 1624));
                    if (t1024 == (int)4 || t1024 == (int)7) {
                        t1025 = (int)FUN_00b3d260();
                        t1029 = (int)(t1025);
                        ((il2c_vc2*)(t1029))->s14((int)(t1019));
                        *(int*)((char*)(t1015) + 548) = (int)((int)4);
                        t1034 = (int)(*(int*)((char*)((int)(a4)) + 292));
                        if (t1034 != t1007) {
                            t1035 = (int)(t1034 + (int)284);
                        } else {
                            t1035 = (int)((int)0);
                        }
                        t1038 = (int)((int)(*(int*)g_016df2f4));
                        t1039 = (int)(t1019);
                        ((il2c_vc3*)(t1039))->s3((int)(t1038), (int)(t1035), (int)(t1007));
                        t1045 = (int)(t1019);
                        t1046 = (int)((il2c_vc4*)(t1045))->s8();
                        t1049 = (int)((int)(a4) + (int)296);
                        ((C_00b5f950*)(t1049))->FUN_00b5f950((unsigned int)(t1046));
                        t1053 = (float)((float)(3.402823466e38f));
                        v_l84 = (float)(t1053);
                        v_l80 = (int)(t1007);
                        t1054 = (int)FUN_00b3d300();
                        t1057 = (int)(t1054);
                        t1058 = (int)((C_00ace2c0*)(t1057))->FUN_00ace2c0();
                        t1061 = (int)(*(int*)((char*)(t1058) + 4));
                        t1062 = (int)(t1061 - (int)*(int*)((char*)(t1058)));
                        v_l76 = (int)(t1058);
                        t1063 = (int)(t1062 >> (int)2);
                        if (t1063 > t1007) {
                            t1064 = (int)(t1015 + (int)52);
                            v_l72 = (int)(t1064);
                            for (;;) {
                                t1065 = (int)(*(int*)((char*)(t1058)));
                                t1066 = (int)(*(int*)((char*)(t1064)));
                                t1067 = (int)(*(int*)((char*)(t1065) + (t1007)*4));
                                t1068 = (int)(*(int*)((char*)(t1066) + 44));
                                t1069 = (int)((int (__cdecl*)(void))(t1068))();
                                t1074 = (int)(t1069);
                                t1076 = (int)((il2c_vc5*)((t1067 + (int)(288))))->s11();
                                t24 = (float)((float)*(float*)((char*)(t1076)) - (float)*(float*)((char*)(t1074)));
                                t25 = (float)((float)*(float*)((char*)(t1076) + 4) - (float)*(float*)((char*)(t1074) + 4));
                                t26 = (float)((float)*(float*)((char*)(t1076) + 8) - (float)*(float*)((char*)(t1074) + 8));
                                t32 = (double)sqrt((double)(((t24 * t24) + ((t25 * t25) + (t26 * t26)))));
                                v_l68 = (float)(t32);
                                if (v_l84 > (float)(t32)) {
                                    t1079 = (float)(v_l68);
                                    t1080 = (int)((int)&v_l80);
                                    v_l84 = (float)(t1079);
                                    ((C_00b5f950*)(t1080))->FUN_00b5f950((unsigned int)(t1067));
                                }
                                t1007 = (int)(t1007 + (int)1);
                                if (t1007 >= t1063) {
                                    break;
                                }
                                t1058 = (int)(v_l76);
                                t1064 = (int)(v_l72);
                            }
                            t1084 = (int)(v_l80);
                            if (t1084 != (int)0) {
                                t1085 = (int)((int)0);
                                (*(int*)&v_l60[11]) = (int)(t1085);
                                v_l64 = (int)((int)g_013eb90c);
                                t1086 = (int)((int)0);
                                t1087 = (int)((int)&v_l60);
                                t1088 = (int)_InterlockedExchange((long volatile*)(t1087), (long)(t1086));
                                v_l64 = (int)((int)g_013eb844);
                                (*(int*)&v_l60[13]) = (int)(t1085);
                                (*(int*)&v_l60[11]) = (int)((int)51027995);
                                (*(int*)&v_l60[1]) = (int)(t1084);
                                (*(int*)&v_l60[3]) = (int)((int)(-65536));
                                (*(int*)&v_l60[5]) = (int)(t1085);
                                (*(int*)&v_l60[7]) = (int)((int)(-1));
                                t1089 = (int)((C_00883860*)(t1088))->FUN_00883860();
                                t1094 = (int)((int)&v_l64);
                                t1095 = (int)((*(int*)&v_l60[11]));
                                t1096 = (int)(t1089);
                                ((il2c_vc6*)(t1096))->s5((int)(t1095), (int)(t1094), (int)(t1085));
                                t1100 = (int)((int)&v_l64);
                                ((C_00421cf0*)(t1100))->FUN_00421cf0();
                                t1106 = (int)(t1084);
                                ((il2c_vc7*)(t1106))->s1();
                            }
                        }
                    }
                }
            }
        }
    }
    t1113 = (int)(*(int*)((char*)((int)(a4)) + 292));
    if (t1113 != (int)0) {
        ((C_00cb5bb0*)(t1113))->FUN_00cb5bb0();
    }
    t1119 = true;
    return (bool)(t1119);
}
