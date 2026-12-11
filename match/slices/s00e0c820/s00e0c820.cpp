// 0x00e0c820: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" unsigned char g_015a4bfc[];
extern "C" unsigned char g_015a4cbc[];
extern "C" unsigned char g_016a2094[];
extern "C" unsigned char g_016a2098[];
extern "C" unsigned char g_016a209c[];
extern "C" unsigned char g_016a20a0[];
extern "C" unsigned char g_016a20a4[];
struct C_00f48aa0 { int FUN_00f48aa0(); };

// @ 0x00e0c820
extern "C" int __cdecl FUN_00e0c820(int a4, int a8, float a12, float a16, int a20, float a24, int a28)
{
    int t46;
    int t1000;
    int t1001;
    unsigned char t1;
    int t1002;
    unsigned char t3;
    int t1006;
    unsigned char t5;
    int t1007;
    int t1008;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    double t9;
    float t1014;
    int t1015;
    float v_l32;
    int t1016;
    double t15;
    double t16;
    float v_l36;
    float t1017;
    double t19;
    double t20;
    float t1018;
    int t1019;
    int t1020;
    int t1021;
    double t22;
    double t23;
    int t1023;
    int t1027;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1090;
    int v_l16;
    int t1040;
    double t31;
    float t1042;
    float v_l28;
    float t1043;
    float t1045;
    int t1046;
    float t1047;
    int t1048;
    float t1049;
    float v_l4;
    double t32;
    int t1050;
    int t1051;
    int t1052;
    float t1053;
    float v_l12;
    float v_l8;
    double t35;
    double t36;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    int t1063;
    float t1064;
    float t1065;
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
    float v_l24;
    int t1081;
    float t1082;
    int t1083;
    float v_l20;
    int t1084;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    unsigned char t1089;
    t46 = (int)((int)(a8));
    t1000 = (int)((int)(*(int*)g_016a20a4));
    t1001 = (int)((int)(*(int*)g_015a4cbc));
    t1 = (unsigned char)((unsigned char)(t1000) & (unsigned char)1);
    if (t1 == (unsigned char)0) {
        t1000 = (int)(t1000 | (int)1);
        t1002 = (int)(t1001 + (int)512);
        *(int*)g_016a20a4 = (int)(t1000);
        *(int*)g_016a20a0 = (int)(t1002);
    } else {
        t1002 = (int)((int)(*(int*)g_016a20a0));
    }
    t3 = (unsigned char)((unsigned char)(t1000) & (unsigned char)2);
    if (t3 == (unsigned char)0) {
        t1000 = (int)(t1000 | (int)2);
        t1006 = (int)(t1002 + (int)512);
        *(int*)g_016a20a4 = (int)(t1000);
        *(int*)g_016a209c = (int)(t1006);
    } else {
        t1006 = (int)((int)(*(int*)g_016a209c));
    }
    t5 = (unsigned char)((unsigned char)(t1000) & (unsigned char)4);
    if (t5 == (unsigned char)0) {
        t1007 = (int)(t1000 | (int)4);
        t1008 = (int)(t1006 + (int)1024);
        *(int*)g_016a20a4 = (int)(t1007);
        *(int*)g_016a2098 = (int)(t1008);
    } else {
        t1008 = (int)((int)(*(int*)g_016a2098));
    }
    if ((int)(*(int*)g_016a2094) == (int)0 || (unsigned char)(a28) != (unsigned char)0) {
        t1010 = (float)((float)(a24));
        t1011 = (float)(t1010);
        t1012 = (float)(t1010 * (float)(2.0f));
        t1013 = (float)(t1011 * (float)(0.0078125f));
        t9 = (double)atan2((double)(*(float*)((char*)((int)(a20)) + 4)), (double)(*(float*)((char*)((int)(a20)))));
        t1014 = (float)(t1012 * (float)(0.00390625f));
        *(int*)g_016a2094 = (int)((int)1);
        t1015 = (int)(t1001 - t1002);
        v_l32 = (float)((((double)((float)(*(float*)g_015a4bfc)) - t9) - (double)((float)(a24))));
        t1016 = (int)((int)128);
        t15 = (double)sqrt((double)((((float)*(float*)((char*)((int)(a20)) + 4) * (float)*(float*)((char*)((int)(a20)) + 4)) + ((float)*(float*)((char*)((int)(a20))) * (float)*(float*)((char*)((int)(a20)))))));
        t16 = (double)atan2((double)(*(float*)((char*)((int)(a20)) + 8)), (double)(t15));
        v_l36 = (float)((t16 - (double)(((float)(a24) * (float)(0.5f)))));
        t1017 = (float)(v_l36);
        do {
            t1002 = (int)(t1002 + (int)4);
            t1016 = (int)(t1016 - (int)1);
            t19 = (double)sin((double)(v_l36));
            t1017 = (float)(t1017 + t1013);
            v_l36 = (float)(t1017);
            *(float*)((char*)(t1015) + t1002 - 4) = (float)(t19);
            t20 = (double)cos((double)(v_l36));
            *(float*)((char*)(t1002) - 4) = (float)(t20);
        } while (t1016 != (int)0);
        t1018 = (float)(v_l32);
        t1019 = (int)(t1006);
        v_l36 = (float)(t1018);
        t1020 = (int)(t1008);
        t1001 = (int)(t1019 - t1008);
        t1021 = (int)((int)256);
        do {
            t1020 = (int)(t1020 + (int)4);
            t1021 = (int)(t1021 - (int)1);
            t22 = (double)sin((double)(v_l36));
            t1018 = (float)(t1018 + t1014);
            v_l36 = (float)(t1018);
            *(float*)((char*)(t1001) + t1020 - 4) = (float)(t22);
            t23 = (double)cos((double)(v_l36));
            *(float*)((char*)(t1020) - 4) = (float)(t23);
        } while (t1021 != (int)0);
    }
    t1023 = (int)((C_00f48aa0*)(t1001))->FUN_00f48aa0();
    t1027 = (int)(t1023);
    t1029 = (int)((il2c_vc0*)(t1027))->s3();
    t1032 = (int)(*(int*)((char*)(t1029) + 8));
    t1033 = (int)(*(int*)((char*)(t1032) + 16));
    t1034 = (int)(*(int*)((char*)(t1032) + 8));
    t1035 = (int)((int)127);
    t1036 = (int)(t1035 - (int)(*(int*)&a12));
    t1037 = (int)(t1036);
    t1038 = (int)(t1037 - (int)(*(int*)&a16));
    t1090 = (int)(t1036);
    v_l16 = (int)(t1038);
    if (t1036 > t1038) {
        t1040 = (int)(t1034);
        *(int*)&(a12) = (int)(t1040);
        t31 = (double)(((int)(*(int*)&a12)));
        if (t1040 < (int)0) {
            t31 = (double)((((int)(*(int*)&a12)) + (double)((float)(4294967300.0f))));
        }
        t1042 = (float)((float)(0.5f));
        v_l28 = (float)(t31);
        t1043 = (float)((float)(1.0f));
        t1045 = (float)((float)0);
        do {
            t1046 = (int)((int)(*(int*)g_015a4cbc));
            t1047 = (float)(*(float*)((char*)(t1046) + (t1090)*4));
            t1048 = (int)((int)(*(int*)g_016a20a0));
            t1049 = (float)(*(float*)((char*)(t1048) + (t1090)*4));
            v_l4 = (float)(t1047);
            t32 = (double)fabs((double)(v_l4));
            v_l32 = (float)(t1049);
            *(float*)&(a12) = (float)(t32);
            t1050 = (int)((int)1020);
            do {
                t1051 = (int)((int)(*(int*)g_016a209c));
                t1052 = (int)((int)(*(int*)g_016a2098));
                t1053 = (float)((float)(a12));
                v_l12 = (float)(((float)*(float*)((char*)(t1050) + t1051) * v_l32));
                v_l8 = (float)(((float)*(float*)((char*)(t1050) + t1052) * v_l32));
                t35 = (double)fabs((double)(((float)*(float*)((char*)(t1050) + t1051) * v_l32)));
                *(float*)&(a16) = (float)(t35);
                t36 = (double)fabs((double)(((float)*(float*)((char*)(t1050) + t1052) * v_l32)));
                v_l36 = (float)(t36);
                t1054 = (float)(v_l36);
                do {
                    if (t32 >= t35) {
                        if (t1053 >= t1054) {
                            t1055 = (float)(v_l12);
                            t1056 = (float)(v_l8);
                            t1057 = (float)(t1055 / t1047);
                            t1058 = (float)(t1056 / t1053);
                            t1059 = (float)(t1057 + t1043);
                            t1060 = (float)(t1058 + t1043);
                            t1061 = (float)(t1059 * t1042);
                            t1062 = (float)(t1060 * t1042);
                            if (t1047 >= t1045) {
                                t1063 = (int)((int)0);
                                break;
                            }
                            t1063 = (int)((int)1);
                            break;
                        }
                    }
                    if (t1054 >= (float)(a16)) {
                        t1064 = (float)(v_l8);
                        t1065 = (float)(v_l12);
                        t1066 = (float)(t1047);
                        t1067 = (float)(t1066 / t1064);
                        t1068 = (float)(t1065 / t1054);
                        t1069 = (float)(t1067 + t1043);
                        t1070 = (float)(t1068 + t1043);
                        t1061 = (float)(t1069 * t1042);
                        t1062 = (float)(t1070 * t1042);
                        if (t1064 >= t1045) {
                            t1063 = (int)((int)4);
                        } else {
                            t1063 = (int)((int)5);
                        }
                    } else {
                        t1071 = (float)(v_l12);
                        t1072 = (float)(v_l8);
                        t1073 = (float)(t1072 / t1071);
                        t1074 = (float)(t1047);
                        t1075 = (float)(t1074 / (float)(a16));
                        t1076 = (float)(t1073 + t1043);
                        t1077 = (float)(t1075 + t1043);
                        t1061 = (float)(t1076 * t1042);
                        t1062 = (float)(t1077 * t1042);
                        t1063 = (int)((int)2);
                        if (!(t1071 >= t1045)) {
                            t1063 = (int)((int)3);
                        }
                    }
                } while (0);
                t1078 = (float)(v_l28);
                t1079 = (float)(t1078);
                t1080 = (float)(t1079 * t1061);
                v_l24 = (float)(t1080);
                t1081 = (int)(v_l24);
                t1082 = (float)(t1078 * t1062);
                t1083 = (int)(t1081);
                v_l20 = (float)(t1082);
                t1084 = (int)(v_l20);
                t1085 = (int)(t1063 * t1034);
                t1086 = (int)(t1085 + t1084);
                t1087 = (int)(t1086 * t1034);
                t1088 = (int)(t1087 + t1083);
                t1089 = (unsigned char)(*(unsigned char*)((char*)(t1033) + (t1088)*2 + 1));
                *(unsigned char*)((char*)(t46)) = (unsigned char)(t1089);
                t46 = (int)(t46 + (int)1);
                t1050 = (int)(t1050 - (int)4);
            } while (t1050 >= (int)0);
            t1036 = (int)(t1090 - (int)1);
            t1090 = (int)(t1036);
        } while (t1036 > v_l16);
    }
    return (int)(t1036);
}
