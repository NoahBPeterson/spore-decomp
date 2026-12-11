// 0x00e0cba0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" unsigned char g_015a4cc0[];
extern "C" unsigned char g_015a4cc4[];
extern "C" unsigned char g_016a2024[];
extern "C" unsigned char g_016a2ca4[];
extern "C" unsigned char g_016a38a8[];
extern "C" unsigned char g_016a38ac[];
extern "C" unsigned char g_016a38b0[];
extern "C" unsigned char g_016a38b4[];
extern "C" int __cdecl FUN_00f48aa0(...);

// @ 0x00e0cba0
extern "C" int __cdecl FUN_00e0cba0(int a4, float a8, float a12, int a16, float a20)
{
    int t1000;
    unsigned char t1;
    int t1001;
    int t1002;
    unsigned char t3;
    int t1003;
    int t1004;
    int t1005;
    float t1007;
    float t1008;
    float v_l44;
    int t1009;
    double t6;
    int t1013;
    double t8;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    int t1023;
    float t1024;
    float t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int v_l20;
    int t1042;
    int t32;
    int t1044;
    int t31;
    float t1045;
    float t1046;
    float t1048;
    int t1049;
    float t1050;
    float t1051;
    float v_l40;
    float v_l4;
    int t1052;
    double t13;
    double t17;
    float v_l32;
    int t1053;
    int t1054;
    float t1055;
    float v_l8;
    double t21;
    double t22;
    float v_l36;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    float t1064;
    int t1065;
    float t1066;
    float t1067;
    float t1068;
    float t1069;
    float t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    float t1076;
    float t1077;
    float t1078;
    float t1079;
    float t1080;
    float t1081;
    float t1082;
    float v_l28;
    int t1083;
    float t1084;
    int t1085;
    float v_l24;
    int t1086;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    t1000 = (int)((int)(*(int*)g_016a38b4));
    t1 = (unsigned char)((unsigned char)(t1000) & (unsigned char)1);
    if (t1 == (unsigned char)0) {
        t1001 = (int)((int)(*(int*)g_015a4cc4));
        t1000 = (int)(t1000 | (int)1);
        t1002 = (int)(t1001 + (int)256);
        *(int*)g_016a38b4 = (int)(t1000);
        *(int*)g_016a38b0 = (int)(t1002);
    }
    t3 = (unsigned char)((unsigned char)(t1000) & (unsigned char)2);
    if (t3 == (unsigned char)0) {
        t1003 = (int)((int)(*(int*)g_015a4cc0));
        t1004 = (int)(t1000 | (int)2);
        t1005 = (int)(t1003 + (int)256);
        *(int*)g_016a38b4 = (int)(t1004);
        *(int*)g_016a38ac = (int)(t1005);
    }
    if ((int)(*(int*)g_016a38a8) == (int)0) {
        t1007 = (float)((float)0);
        t1008 = (float)((float)(0.024543693f));
        *(int*)g_016a38a8 = (int)((int)1);
        v_l44 = (float)(t1007);
        t1009 = (int)((int)0);
        do {
            t1009 = (int)(t1009 + (int)4);
            t6 = (double)sin((double)(v_l44));
            t1007 = (float)(t1007 + t1008);
            v_l44 = (float)(t1007);
            *(float*)((char*)(t1009) + (int)g_016a2ca4) = (float)(t6);
        } while ((unsigned int)(t1009) < (unsigned int)3072);
    }
    t1013 = (int)((int)(*(int*)&a20));
    t8 = (double)acos((double)(*(float*)((char*)(t1013) + 4)));
    *(float*)&(a20) = (float)(t8);
    t1019 = (float)(*(float*)((char*)(t1013)));
    t1020 = (float)((float)(*(float*)g_016a2024));
    if (t1019 > (float)(0.0f)) {
        t1021 = (float)(t1020);
        t1022 = (float)(t1021 - (float)(a20));
    } else {
        t1022 = (float)((float)(a20));
    }
    t1023 = (int)((int)(*(int*)&a8));
    t1024 = (float)(t1022 / t1020);
    t1025 = (float)(t1024 * (float)(256.0f));
    t1026 = (int)(t1025);
    *(int*)&(v_l44) = (int)(t1026);
    t1027 = (int)(t1026 + (int)256);
    t1028 = (int)FUN_00f48aa0();
    t1032 = (int)(t1028);
    t1034 = (int)((il2c_vc0*)(t1032))->s3();
    t1037 = (int)(*(int*)((char*)(t1034) + 8));
    t1038 = (int)(*(int*)((char*)(t1037) + 16));
    t1039 = (int)(*(int*)((char*)(t1037) + 8));
    t1040 = (int)((int)127);
    t1041 = (int)(t1040 - (int)(*(int*)&a12));
    v_l20 = (int)(t1038);
    t1042 = (int)(t1041);
    t32 = (int)(t1042 - (int)(a16));
    t1044 = (int)(t1041);
    t31 = (int)(t1041);
    if (t1041 > t32) {
        t1045 = (float)((float)(1.0f));
        t1046 = (float)((float)(0.5f));
        t1048 = (float)((float)0);
        for (;;) {
            t1049 = (int)((int)(*(int*)g_015a4cc4));
            t1050 = (float)(*(float*)((char*)(t1049) + (t1044)*4));
            t1041 = (int)((int)(*(int*)g_016a38b0));
            t1051 = (float)(*(float*)((char*)(t1041) + (t1044)*4));
            v_l40 = (float)(t1050);
            v_l4 = (float)(t1051);
            if ((*(int*)&v_l44) < t1027) {
                t1052 = (int)(t1039);
                t13 = (double)fabs((double)(v_l4));
                *(int*)&(a20) = (int)(t1052);
                *(float*)&(a8) = (float)(t13);
                t17 = (double)(((int)(*(int*)&a20)));
                if (t1052 < (int)0) {
                    t17 = (double)((((int)(*(int*)&a20)) + (double)((float)(4294967300.0f))));
                }
                v_l32 = (float)(t17);
                do {
                    t1053 = (int)((int)(*(int*)g_016a38ac));
                    t1054 = (int)((int)(*(int*)g_015a4cc0));
                    t1055 = (float)((float)(a8));
                    v_l8 = (float)(((float)*(float*)((char*)(t1053) + (t1026)*4) * v_l40));
                    *(float*)&(a20) = (float)((-((float)*(float*)((char*)(t1054) + (t1026)*4) * v_l40)));
                    t21 = (double)fabs((double)((-((float)*(float*)((char*)(t1054) + (t1026)*4) * v_l40))));
                    *(float*)&(a12) = (float)(t21);
                    t22 = (double)fabs((double)(((float)*(float*)((char*)(t1053) + (t1026)*4) * v_l40)));
                    v_l36 = (float)(t22);
                    t1056 = (float)(v_l36);
                    do {
                        if (t13 >= t21) {
                            if (t1055 >= t1056) {
                                t1057 = (float)((float)(a20));
                                t1058 = (float)(v_l8);
                                t1059 = (float)(t1057 / t1051);
                                t1060 = (float)(t1058 / t1055);
                                t1061 = (float)(t1059 + t1045);
                                t1062 = (float)(t1060 + t1045);
                                t1063 = (float)(t1061 * t1046);
                                t1064 = (float)(t1062 * t1046);
                                if (t1051 >= t1048) {
                                    t1065 = (int)((int)0);
                                    break;
                                }
                                t1065 = (int)((int)1);
                                break;
                            }
                        }
                        if (t1056 >= (float)(a12)) {
                            t1066 = (float)(v_l8);
                            t1067 = (float)((float)(a20));
                            t1068 = (float)(t1051);
                            t1069 = (float)(t1068 / t1066);
                            t1070 = (float)(t1067 / t1056);
                            t1071 = (float)(t1069 + t1045);
                            t1072 = (float)(t1070 + t1045);
                            t1063 = (float)(t1071 * t1046);
                            t1064 = (float)(t1072 * t1046);
                            if (t1066 >= t1048) {
                                t1065 = (int)((int)4);
                            } else {
                                t1065 = (int)((int)5);
                            }
                        } else {
                            t1073 = (float)((float)(a20));
                            t1074 = (float)(v_l8);
                            t1075 = (float)(t1074 / t1073);
                            t1076 = (float)(t1051);
                            t1077 = (float)(t1076 / (float)(a12));
                            t1078 = (float)(t1075 + t1045);
                            t1079 = (float)(t1077 + t1045);
                            t1063 = (float)(t1078 * t1046);
                            t1064 = (float)(t1079 * t1046);
                            t1065 = (int)((int)2);
                            if (!(t1073 >= t1048)) {
                                t1065 = (int)((int)3);
                            }
                        }
                    } while (0);
                    t1080 = (float)(v_l32);
                    t1081 = (float)(t1080);
                    t1082 = (float)(t1081 * t1063);
                    v_l28 = (float)(t1082);
                    t1083 = (int)(v_l28);
                    t1084 = (float)(t1080 * t1064);
                    t1085 = (int)(t1083);
                    v_l24 = (float)(t1084);
                    t1086 = (int)(v_l24);
                    t1087 = (int)(t1065 * t1039);
                    t1088 = (int)(t1087 + t1086);
                    t1089 = (int)(t1088 * t1039);
                    t1090 = (int)(t1089 + t1085);
                    t1091 = (int)(v_l20);
                    *(unsigned char*)&(t1041) = (unsigned char)(*(unsigned char*)((char*)(t1091) + (t1090)*2 + 1));
                    *(unsigned char*)((char*)(t1023)) = (unsigned char)((unsigned char)(t1041));
                    t1026 = (int)(t1026 + (int)1);
                    t1023 = (int)(t1023 + (int)1);
                } while (t1026 < t1027);
                t1044 = (int)(t31);
            }
            t1044 = (int)(t1044 - (int)1);
            t31 = (int)(t1044);
            if (t1044 <= t32) {
                break;
            }
            t1026 = (int)((*(int*)&v_l44));
        }
    }
    return (int)(t1041);
}
