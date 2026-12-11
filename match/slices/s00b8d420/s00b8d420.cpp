// 0x00b8d420: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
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

extern "C" unsigned char g_013f09b4[];
struct C_00473460 { void FUN_00473460(unsigned int); };
struct C_00b85380 { void FUN_00b85380(unsigned int, unsigned int); };
struct C_00b85d40 { void FUN_00b85d40(unsigned int, unsigned int); };
struct C_00b8d190 { void FUN_00b8d190(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00b8d420
extern "C" void __fastcall FUN_00b8d420(char* self, int edx_unused, float a4)
{
    int t1001;
    int v_l56;
    int t1004;
    int t1007;
    int t1008;
    int v_l36[9];
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1022;
    int t1023;
    float t1024;
    int t1025;
    int t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    int t5;
    int t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    float t1045;
    float t1046;
    float t1047;
    int t1048;
    int v_l48[3];
    float t1049;
    float t1050;
    float t1051;
    int t1052;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1070;
    float t1071;
    int t1072;
    int t1073;
    float t1074;
    double t22;
    float v_l52;
    float t1075;
    float t1076;
    float t1077;
    float t1078;
    float t1079;
    float t1080;
    float t1081;
    float t1082;
    float t1083;
    int t1084;
    int t1087;
    float t1088;
    float t1089;
    float t1090;
    float t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    float t1100;
    float t1101;
    float t1102;
    int t1103;
    int t1104;
    int t1108;
    int t1109;
    t1001 = (int)((int)0);
    v_l56 = (int)((int)(self));
    if ((int)*(int*)((char*)((int)(self)) + 36) != t1001) {
        t1004 = (int)((int)(*(int*)&a4));
        t1007 = (int)(t1004 + (int)296);
        t1008 = (int)((int)&v_l36);
        ((C_00473460*)(t1008))->FUN_00473460((unsigned int)(t1007));
        t1012 = (int)((*(int*)&v_l36[1]));
        t1013 = (int)((*(int*)&v_l36[0]));
        t1014 = (int)(t1012);
        t1015 = (int)(t1014 - t1013);
        t1022 = (int)(t1015 / (int)12);
        t1023 = (int)(t1022 - (int)1);
        if (t1023 > t1001) {
            t1024 = (float)((float)(0.5f));
            t1025 = (int)(t1023);
            t1026 = (int)((int)0);
            do {
                t1027 = (float)(*(float*)((char*)(t1026) + t1013 + 8));
                t1028 = (float)(t1027 - (float)*(float*)((char*)(t1026) + t1013 + 20));
                t5 = (int)(t1026 + t1013);
                t1029 = (float)(*(float*)((char*)(t5) + 4));
                t1030 = (float)(t1029 - (float)*(float*)((char*)(t5) + 16));
                t1031 = (float)(*(float*)((char*)(t5)));
                t1032 = (float)(t1031 - (float)*(float*)((char*)(t5) + 12));
                t1033 = (int)(t5 + (int)12);
                t1034 = (float)(t1028);
                t1035 = (float)(t1034 * t1028);
                t1036 = (float)(t1030);
                t1037 = (float)(t1036 * t1030);
                t1038 = (float)(t1032);
                t1039 = (float)(t1035 + t1037);
                t1040 = (float)(t1038 * t1032);
                t1041 = (float)(t1039 + t1040);
                if (t1041 > (float)(100.0f)) {
                    t1042 = (float)(*(float*)((char*)(t1033)));
                    t1043 = (float)(*(float*)((char*)(t1026) + t1013 + 4));
                    t1044 = (float)(*(float*)((char*)(t1026) + t1013 + 8));
                    t1045 = (float)(t1042 + (float)*(float*)((char*)(t1026) + t1013));
                    t1046 = (float)(t1043 + (float)*(float*)((char*)(t1033) + 4));
                    t1047 = (float)(t1044 + (float)*(float*)((char*)(t1033) + 8));
                    t1048 = (int)((int)&v_l48);
                    t1049 = (float)(t1045 * t1024);
                    t1050 = (float)(t1046 * t1024);
                    t1051 = (float)(t1047 * t1024);
                    t1052 = (int)((int)&v_l36);
                    *(float*)&v_l48[0] = (float)(t1049);
                    (*(float*)&v_l48[1]) = (float)(t1050);
                    (*(float*)&v_l48[2]) = (float)(t1051);
                    ((C_00b85d40*)(t1052))->FUN_00b85d40((unsigned int)(t1033), (unsigned int)(t1048));
                    t1013 = (int)((*(int*)&v_l36[0]));
                    t1024 = (float)((float)(0.5f));
                    t1025 = (int)(t1025 + (int)1);
                } else {
                    t1001 = (int)(t1001 + (int)1);
                    t1026 = (int)(t1026 + (int)12);
                }
            } while (t1001 < t1025);
            t1012 = (int)((*(int*)&v_l36[1]));
            t1004 = (int)((int)(*(int*)&a4));
            t1001 = (int)((int)0);
        }
        t1056 = (int)(*(int*)((char*)(t1004) + 288));
        t1057 = (int)(*(int*)((char*)(t1004) + 284));
        t1058 = (int)((int)&v_l36);
        t1059 = (int)(v_l56);
        ((C_00b8d190*)(t1059))->FUN_00b8d190((unsigned int)(t1057), (unsigned int)(t1056), (unsigned int)(t1058));
        t1063 = (int)(t1012 - t1013);
        t1070 = (int)(t1063 / (int)12);
        if (t1070 > t1001) {
            t1071 = (float)((float)(500.0f));
            t1072 = (int)(t1013 + (int)8);
            t1073 = (int)(t1070);
            do {
                t1074 = (float)(*(float*)((char*)(t1072) - 8));
                *(float*)&(a4) = (float)(t1074);
                t1072 = (int)(t1072 + (int)12);
                t1073 = (int)(t1073 - (int)1);
                t22 = (double)sqrt((double)(((((float)*(float*)((char*)(t1072)) * (float)*(float*)((char*)(t1072))) + (((float)*(float*)((char*)(t1072) - 4) * (float)*(float*)((char*)(t1072) - 4)) + ((float)(a4) * (float)(a4)))) + (float)(1.0e-8f))));
                v_l52 = (float)(((double)1 / t22));
                t1075 = (float)(v_l52);
                t1076 = (float)(t1074 * t1075);
                t1077 = (float)(t1076);
                t1078 = (float)(*(float*)((char*)(t1072) - 16));
                t1079 = (float)(t1078 * t1075);
                t1080 = (float)(t1075 * (float)*(float*)((char*)(t1072) - 12));
                t1081 = (float)(t1077 * t1071);
                t1082 = (float)(t1079 * t1071);
                t1083 = (float)(t1080 * t1071);
                *(float*)((char*)(t1072) - 20) = (float)(t1081);
                *(float*)((char*)(t1072) - 16) = (float)(t1082);
                *(float*)((char*)(t1072) - 12) = (float)(t1083);
            } while (t1073 != (int)0);
        }
        t1084 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001));
        if (t1084 != t1001) {
            *(int*)((char*)(t1084) + 4) = (int)(t1001);
            *(int*)((char*)(t1084) + 8) = (int)(t1001);
            *(int*)((char*)(t1084) + 12) = (int)(t1001);
            *(int*)&(a4) = (int)(t1084);
        } else {
            *(int*)&(a4) = (int)(t1001);
        }
        t1087 = (int)((int)(*(int*)&a4));
        *(int*)((char*)(t1087)) = (int)(t1004);
        if (t1070 > t1001) {
            t1088 = (float)((float)(1.0f));
            t1089 = (float)((float)(0.4f));
            t1090 = (float)((float)(0.3f));
            t1091 = (float)((float)(0.1f));
            t1092 = (int)(t1087 + (int)4);
            t1093 = (int)(t1013);
            do {
                t1094 = (int)(*(int*)((char*)(t1093) + 4));
                t1095 = (int)(*(int*)((char*)(t1093) + 8));
                t1096 = (int)(*(int*)((char*)(t1093)));
                (*(int*)&v_l36[1]) = (int)(t1094);
                t1097 = (int)(*(int*)((char*)(t1092) + 4));
                (*(int*)&v_l36[2]) = (int)(t1095);
                t1098 = (int)((int)1397320468);
                (*(int*)&v_l36[0]) = (int)(t1096);
                (*(float*)&v_l36[3]) = (float)(t1088);
                (*(int*)&v_l36[4]) = (int)(t1098);
                (*(int*)&v_l36[8]) = (int)((int)(-1));
                (*(float*)&v_l36[5]) = (float)(t1089);
                (*(float*)&v_l36[6]) = (float)(t1090);
                (*(float*)&v_l36[7]) = (float)(t1091);
                if ((unsigned int)(t1097) < (unsigned int)*(int*)((char*)(t1092) + 8)) {
                    t1099 = (int)(t1097 + (int)36);
                    *(int*)((char*)(t1092) + 4) = (int)(t1099);
                    if (t1097 != (int)0) {
                        t1100 = (float)((*(float*)&v_l36));
                        *(float*)((char*)(t1097)) = (float)(t1100);
                        t1101 = (float)((*(float*)&v_l36[1]));
                        *(float*)((char*)(t1097) + 4) = (float)(t1101);
                        t1102 = (float)((*(float*)&v_l36[2]));
                        *(float*)((char*)(t1097) + 8) = (float)(t1102);
                        *(float*)((char*)(t1097) + 12) = (float)(t1088);
                        *(int*)((char*)(t1097) + 16) = (int)(t1098);
                        *(float*)((char*)(t1097) + 20) = (float)(t1089);
                        *(float*)((char*)(t1097) + 24) = (float)(t1090);
                        *(float*)((char*)(t1097) + 28) = (float)(t1091);
                        *(int*)((char*)(t1097) + 32) = (int)((int)(-1));
                    }
                } else {
                    t1103 = (int)((int)&v_l36);
                    t1104 = (int)(t1092);
                    ((C_00b85380*)(t1104))->FUN_00b85380((unsigned int)(t1097), (unsigned int)(t1103));
                    t1091 = (float)((float)(0.1f));
                    t1090 = (float)((float)(0.3f));
                    t1089 = (float)((float)(0.4f));
                    t1088 = (float)((float)(1.0f));
                }
                t1093 = (int)(t1093 + (int)12);
                t1070 = (int)(t1070 - (int)1);
            } while (t1070 != (int)0);
            t1087 = (int)((int)(*(int*)&a4));
            t1001 = (int)((int)0);
        }
        t1108 = (int)(v_l56);
        t1109 = (int)(*(int*)((char*)(t1108) + 36));
        ((il2c_vc0*)(t1109))->s46((int)(t1087));
        if (t1013 != t1001) {
            if ((int)*(int*)((char*)(t1013) - 4) != t1001) {
                FUN_00f47380((unsigned int)(t1013));
            }
        }
    }
    return;
}
