// 0x00ff8e00: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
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
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc6 {
    virtual int s0();
};
struct il2c_vc7 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_01495040[];
extern "C" unsigned char g_016db9d8[];
extern "C" unsigned char g_016db9fc[];
extern "C" unsigned char g_016dba00[];
extern "C" unsigned char g_016dba04[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_0069b440(...);
extern "C" int __cdecl FUN_00932e80(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00dd85c0 { int FUN_00dd85c0(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);

// @ 0x00ff8e00
extern "C" void __fastcall FUN_00ff8e00(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int v_l136;
    int t1007;
    int t1010;
    int t1011;
    int t1017;
    int t1023;
    int t1024;
    float t1027;
    float t1028;
    int t1029;
    float t1030;
    int t1031;
    float t1032;
    int t1033;
    int t1037;
    int t1040;
    int t1041;
    int t1045;
    int t1047;
    int t1048;
    float t1051;
    int t1052;
    float t20;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    int t1060;
    float t1064;
    float t1065;
    float t1066;
    float t1067;
    float t1068;
    float t1069;
    float t23;
    float t28;
    float t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    int t1078;
    int t1081;
    int t1082;
    int t1084;
    unsigned short t1088;
    unsigned short t1089;
    unsigned short t1091;
    unsigned short t1092;
    int t1093;
    unsigned short t1094;
    unsigned short t1095;
    int t1096;
    int t1103;
    int t1110;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    int t1123;
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self));
    v_l136 = (int)(t1004);
    t1007 = (int)FUN_0067ddd0();
    t1010 = (int)(v_l136);
    t1011 = (int)(t1007);
    if (t1010 != t1004) {
        v_l136 = (int)(t1004);
        ((il2c_vc0*)(t1010))->s1();
    }
    t1017 = (int)FUN_00932e80((unsigned int)((int)g_01495040), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1023 = (int)(t1011);
    t1024 = (int)((il2c_vc1*)(t1023))->s11((int)(t1017), (int)(t1004), (int)(((int)((int)&v_l136))));
    do {
        if ((unsigned char)(t1024) != (unsigned char)0) {
            int v_l36[9];
            int v_l104[3];
            float v_l128;
            float v_l124;
            float v_l120;
            int v_l116[3];
            float v_l132;
            int v_l72[9];
            int v_l92[5];
            *(unsigned short*)&v_l92[0] = (unsigned short)((unsigned short)(((int)((int)0))));
            *(unsigned short*)((char*)&v_l92 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
            (*(float*)&v_l92[1]) = (float)(((float)((float)(*(float*)g_016db9fc))));
            (*(float*)&v_l92[2]) = (float)(((float)((float)(*(float*)g_016dba00))));
            (*(float*)&v_l92[3]) = (float)(((float)((float)(*(float*)g_016dba04))));
            (*(float*)&v_l92[4]) = (float)(((float)((float)(1.0f))));
            t1033 = (int)((int)&v_l72);
            ((C_0041cb40*)(t1033))->FUN_0041cb40((unsigned int)((int)g_016db9d8));
            t1037 = (int)FUN_00ffbe50();
            t1040 = (int)(t1037);
            t1041 = (int)((C_00a1ad60*)(t1040))->FUN_00a1ad60();
            t1045 = (int)(t1041 + (int)52);
            t1047 = (int)(t1045);
            t1048 = (int)((il2c_vc2*)(t1047))->s11();
            t1051 = (float)(*(float*)((char*)(t1048)));
            v_l132 = (float)(t1051);
            t1052 = (int)(t1045);
            t20 = (float)sqrt((double)((((float)*(float*)((char*)(t1048) + 8) * (float)*(float*)((char*)(t1048) + 8)) + (((float)*(float*)((char*)(t1048) + 4) * (float)*(float*)((char*)(t1048) + 4)) + (v_l132 * v_l132)))));
            v_l132 = (float)(((float)1 / t20));
            t1053 = (float)(v_l132);
            t1054 = (float)(t1051 * t1053);
            t1055 = (float)(t1053);
            t1056 = (float)(t1055 * (float)*(float*)((char*)(t1048) + 4));
            t1057 = (float)(t1053 * (float)*(float*)((char*)(t1048) + 8));
            (*(float*)&v_l116[0]) = (float)(t1054);
            (*(float*)&v_l116[1]) = (float)(t1056);
            (*(float*)&v_l116[2]) = (float)(t1057);
            t1060 = (int)((il2c_vc3*)(t1052))->s11();
            t1064 = (float)(*(float*)((char*)((int)(a4)) + 8));
            t1065 = (float)(t1064 - (float)*(float*)((char*)(t1060) + 8));
            t1066 = (float)(*(float*)((char*)((int)(a4)) + 4));
            t1067 = (float)(t1066 - (float)*(float*)((char*)(t1060) + 4));
            t1068 = (float)(*(float*)((char*)((int)(a4))));
            t1069 = (float)(t1068 - (float)*(float*)((char*)(t1060)));
            v_l120 = (float)(t1065);
            v_l124 = (float)(t1067);
            t23 = (float)(v_l120 * v_l120);
            v_l128 = (float)(t1069);
            t28 = (float)sqrt((double)(((t23 + (v_l124 * v_l124)) + (v_l128 * v_l128))));
            v_l132 = (float)(((float)1 / t28));
            t1070 = (float)(v_l132);
            t1071 = (float)(t1070);
            t1072 = (float)(t1071 * t1069);
            t1073 = (float)(t1067 * t1070);
            t1074 = (float)(t1065 * t1070);
            (*(float*)&v_l104[0]) = (float)(t1072);
            (*(float*)&v_l104[1]) = (float)(t1073);
            (*(float*)&v_l104[2]) = (float)(t1074);
            t1078 = (int)FUN_0069b440((unsigned int)(((int)((int)&v_l36))), (unsigned int)(((int)((int)&v_l104))), (unsigned int)(((int)((int)&v_l116))));
            t1081 = (int)(*(int*)((char*)((int)(a4))));
            t1082 = (int)(t1078);
            t1084 = (int)((int)&v_l72);
            memcpy((void*)(t1084), (const void*)(t1082), (unsigned int)((int)36));
            t1088 = (unsigned short)((*(unsigned short*)((char*)&v_l92 + 2)));
            t1089 = (unsigned short)((unsigned short)((*(int*)&v_l92[0])));
            *(int*)&v_l92[1] = (int)(t1081);
            t1091 = (unsigned short)(t1088 + (unsigned short)1);
            t1092 = (unsigned short)(t1089 | (unsigned short)2);
            *(int*)&v_l92[2] = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
            t1093 = (int)(*(int*)((char*)((int)(a4)) + 8));
            t1094 = (unsigned short)(t1091 + (unsigned short)1);
            t1095 = (unsigned short)(t1092 | (unsigned short)4);
            *(unsigned short*)((char*)&v_l92 + 2) = (unsigned short)(t1094);
            t1096 = (int)(v_l136);
            *(int*)&v_l92[3] = (int)(t1093);
            *(unsigned short*)&v_l92[0] = (unsigned short)(t1095);
            ((il2c_vc4*)(t1096))->s6((int)(((int)((int)&v_l92))));
            t1103 = (int)(v_l136);
            ((il2c_vc5*)(t1103))->s2((int)((int)0));
            t1110 = (int)(t1006 + (int)448);
            t1024 = (int)((C_00dd85c0*)(t1110))->FUN_00dd85c0((unsigned int)(((int)((int)&a8))));
            t1113 = (int)(v_l136);
            t1114 = (int)(t1024);
            t1115 = (int)(*(int*)((char*)(t1114)));
            t1116 = (int)(t1113);
            if (t1113 == t1115) {
                break;
            }
            if (t1113 != (int)0) {
                t1024 = (int)((il2c_vc6*)(t1113))->s0();
            }
            *(int*)((char*)(t1114)) = (int)(t1116);
            if (t1115 != (int)0) {
                t1123 = (int)(t1115);
                t1024 = (int)((il2c_vc7*)(t1123))->s1();
            }
        }
        t1113 = (int)(v_l136);
    } while (0);
    if (t1113 != (int)0) {
        t1024 = (int)((il2c_vc8*)(t1113))->s1();
    }
    return;
}
