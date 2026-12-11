// 0x00bbd2a0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
#include <math.h>
#include "sse_helpers.h"

extern "C" unsigned char g_014665e0[];
extern "C" int __cdecl FUN_00685450(...);

// @ 0x00bbd2a0
extern "C" bool __cdecl FUN_00bbd2a0(int a4, float a8, int a12)
{
    int t1003;
    int v_l148;
    float t1005;
    float v_l156;
    float t1006;
    float t1;
    int t1008;
    float t2;
    unsigned char v_l185;
    float t3;
    int v_l152;
    double t6;
    double t7;
    float v_l168;
    float t1011;
    double t8;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float v_l144;
    int t1020;
    float t1021;
    double t11;
    int t1022;
    float v_l184;
    double t12;
    float t1023;
    float v_l160;
    double t13;
    float v_l164;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    int t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    int v_l180;
    int t1035;
    float t1036;
    int t1037;
    int v_l176;
    int t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    int t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    int t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    int t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    int t1062;
    float t1063;
    int v_l172;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    float t1070;
    float t1071;
    float t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    float t1083;
    float t1084;
    float t1085;
    float t1086;
    float t1087;
    float t1088;
    float t1089;
    float t1090;
    float t1091;
    float t1092;
    float t31;
    float t1093;
    float t1094;
    int t1095;
    int t1096;
    int t33;
    int t1097;
    double t36;
    float t1098;
    float t1099;
    unsigned char t38;
    int t1100;
    float t1101;
    float t1102;
    int t40;
    int v_l140[35];
    int t1103;
    float t1104;
    int t41;
    int t1105;
    int t42;
    float t1106;
    float t1107;
    float t1108;
    float t1109;
    float t1110;
    float t1111;
    float t1112;
    float t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    float t1119;
    float t1120;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    bool t1126;
    unsigned char t1131;
    t1003 = (int)(*(int*)((char*)((int)(a12)) + 16));
    v_l148 = (int)(t1003);
    t1005 = (float)(*(float*)((char*)((int)(a4))));
    v_l156 = (float)(t1005);
    t1006 = (float)((float)(a8));
    t1 = (float)((float)*(float*)((char*)((int)(a4)) + 8) * (float)*(float*)((char*)((int)(a4)) + 8));
    t1008 = (int)(*(int*)((char*)((int)(a12)) + 8));
    t2 = (float)(v_l156 * v_l156);
    v_l185 = (unsigned char)((int)0);
    t3 = (float)(t1 + t2);
    v_l152 = (int)(t1008);
    t6 = (double)sqrt((double)((t3 + ((float)*(float*)((char*)((int)(a4)) + 4) * (float)*(float*)((char*)((int)(a4)) + 4)))));
    t7 = (double)((double)1 / t6);
    v_l168 = (float)(t7);
    t1011 = (float)(v_l168);
    t8 = (double)((double)*(float*)((char*)((int)(a4)) + 4) * t7);
    t1012 = (float)(t1005 * t1011);
    (*(float*)&v_l140[4]) = (float)(t1012);
    t1013 = (float)(t1011);
    t1014 = (float)(t1013 * t1006);
    (*(float*)&v_l140[5]) = (float)(t8);
    t1015 = (float)(t1014 * t1014);
    (*(float*)&v_l140[3]) = (float)(t1015);
    t1016 = (float)(t1008);
    t1017 = (float)(t1016);
    t1018 = (float)(t1017 * t1011);
    t1019 = (float)(t1018 * t1006);
    (*(float*)&v_l140[6]) = (float)((t7 * (double)*(float*)((char*)((int)(a4)) + 8)));
    v_l144 = (float)(t1016);
    v_l168 = (float)(t1019);
    t1020 = (int)SseRoundToInt((float)(v_l168));
    t1021 = (float)(t1016 * (float)(0.5f));
    v_l156 = (float)(*(float*)((char*)((int)(a4))));
    t11 = (double)fabs((double)(*(float*)((char*)((int)(a4)))));
    t1022 = (int)(t1020);
    v_l184 = (float)(t11);
    v_l168 = (float)(*(float*)((char*)((int)(a4)) + 4));
    t12 = (double)fabs((double)(*(float*)((char*)((int)(a4)) + 4)));
    (*(float*)&v_l140[7]) = (float)(t12);
    t1023 = (float)((*(float*)&v_l140[7]));
    v_l160 = (float)(*(float*)((char*)((int)(a4)) + 8));
    t13 = (double)fabs((double)(*(float*)((char*)((int)(a4)) + 8)));
    v_l164 = (float)(t13);
    do {
        if (t13 >= t11) {
            t1024 = (float)(v_l164);
            if (t1024 >= t1023) {
                t1025 = (float)(v_l156);
                t1026 = (float)(t1025 / v_l160);
                t1027 = (float)((float)(1.0f));
                t1028 = (float)(t1026 + t1027);
                t1029 = (float)(t1028 * t1021);
                v_l164 = (float)(t1029);
                t1030 = (int)(v_l164);
                t1031 = (float)(*(float*)((char*)((int)(a4)) + 4));
                t1032 = (float)(t1031 / t1024);
                t1033 = (float)(t1032 + t1027);
                t1034 = (float)(t1033 * t1021);
                v_l180 = (int)(t1030);
                v_l164 = (float)(t1034);
                t1035 = (int)(v_l164);
                t1036 = (float)(*(float*)((char*)((int)(a4)) + 8));
                t1037 = (int)(t1035);
                v_l176 = (int)(t1037);
                if (t1036 >= (float)(0.0f)) {
                    t1038 = (int)((int)0);
                    break;
                }
                t1038 = (int)((int)1);
                break;
            }
        }
        t1039 = (float)(v_l184);
        if (t1023 >= t1039) {
            t1040 = (float)(v_l160);
            t1041 = (float)(t1040 / v_l168);
            t1042 = (float)((float)(1.0f));
            t1043 = (float)(t1041 + t1042);
            t1044 = (float)(t1043 * t1021);
            v_l184 = (float)(t1044);
            t1045 = (int)(v_l184);
            t1046 = (float)(*(float*)((char*)((int)(a4))));
            t1047 = (float)(t1046 / t1023);
            t1048 = (float)(t1047 + t1042);
            t1049 = (float)(t1048 * t1021);
            v_l180 = (int)(t1045);
            v_l184 = (float)(t1049);
            t1050 = (int)(v_l184);
            t1051 = (float)(*(float*)((char*)((int)(a4)) + 4));
            t1037 = (int)(t1050);
            v_l176 = (int)(t1037);
            if (t1051 >= (float)(0.0f)) {
                t1038 = (int)((int)4);
            } else {
                t1038 = (int)((int)5);
            }
        } else {
            t1052 = (float)(v_l168);
            t1053 = (float)(t1052 / v_l156);
            t1054 = (float)((float)(1.0f));
            t1055 = (float)(t1053 + t1054);
            t1056 = (float)(t1055 * t1021);
            v_l184 = (float)(t1056);
            t1057 = (int)(v_l184);
            t1058 = (float)(*(float*)((char*)((int)(a4)) + 8));
            t1059 = (float)(t1058 / t1039);
            t1060 = (float)(t1059 + t1054);
            t1061 = (float)(t1060 * t1021);
            v_l180 = (int)(t1057);
            v_l184 = (float)(t1061);
            t1062 = (int)(v_l184);
            t1063 = (float)(*(float*)((char*)((int)(a4))));
            t1037 = (int)(t1062);
            v_l176 = (int)(t1037);
            t1038 = (int)((int)2);
            if (!(t1063 >= (float)(0.0f))) {
                t1038 = (int)((int)3);
            }
        }
    } while (0);
    v_l172 = (int)(t1038);
    if (v_l180 == t1008) {
        v_l180 = (int)((int)*(volatile int*)&(v_l180) - (int)1);
    }
    if (t1037 == t1008) {
        t1064 = (int)(t1037 - (int)1);
        v_l176 = (int)(t1064);
    }
    if (t1022 > (int)0) {
        t1065 = (int)((int)&v_l140[8]);
        t1066 = (int)((int)&v_l180);
        t1067 = (int)FUN_00685450((unsigned int)(t1008), (unsigned int)(t1066), (unsigned int)(t1022), (unsigned int)(t1065));
        if (t1067 > (int)0) {
            t1070 = (float)((float)(2.0f));
            t1071 = (float)((float)(1.0f));
            t1072 = (float)((float)(0.5f));
            t1073 = (int)((int)&v_l140[9]);
            *(int*)&(v_l160) = (int)(t1067);
            do {
                t1074 = (int)(*(int*)((char*)(t1073) + 4));
                if (t1074 < (int)*(int*)((char*)(t1073) + 12)) {
                    do {
                        t1075 = (int)(*(int*)((char*)(t1073)));
                        if (t1075 < (int)*(int*)((char*)(t1073) + 8)) {
                            do {
                                t1076 = (int)(*(int*)((char*)(t1073) - 4));
                                t1077 = (int)(t1076);
                                t1078 = (int)(t1077 * t1008);
                                t1079 = (int)(t1078 + t1074);
                                t1080 = (int)(t1079 * t1008);
                                t1081 = (int)(t1080 + t1075);
                                t1082 = (int)(t1081 + v_l148);
                                if ((unsigned char)*(unsigned char*)((char*)(t1082)) != (unsigned char)255) {
                                    t1083 = (float)(t1071);
                                    t1084 = (float)(t1083 / v_l144);
                                    t1085 = (float)(t1074);
                                    t1086 = (float)(t1085 + t1072);
                                    t1087 = (float)(t1086 * t1084);
                                    t1088 = (float)(t1075);
                                    t1089 = (float)(t1088 + t1072);
                                    t1090 = (float)(t1089 * t1084);
                                    t1091 = (float)(t1087 * t1070);
                                    t1092 = (float)(t1091 - t1071);
                                    v_l184 = (float)(t1092);
                                    t31 = (float)(v_l184 * v_l184);
                                    t1093 = (float)(t1090 * t1070);
                                    t1094 = (float)(t1093 - t1071);
                                    v_l164 = (float)(t1094);
                                    t1095 = (int)(t1076);
                                    t1096 = (int)(t1095 >> (int)1);
                                    t33 = (int)(t1096 * (int)4);
                                    t1097 = (int)(t33 + (int)g_014665e0);
                                    t36 = (double)sqrt((double)(((t31 + (v_l164 * v_l164)) + (float)1)));
                                    v_l168 = (float)(((double)1 / t36));
                                    t1098 = (float)(v_l168);
                                    t1099 = (float)(t1098);
                                    t38 = (unsigned char)((unsigned char)(t1076) & (unsigned char)1);
                                    if (t38 != (unsigned char)0) {
                                        t1099 = (float)(-t1099);
                                    }
                                    t1100 = (int)(*(unsigned char*)((char*)(t1097)));
                                    t1101 = (float)(t1099);
                                    t1102 = (float)(t1101 * t1094);
                                    t40 = (int)((int)&v_l140);
                                    *(float*)((char*)(t40) + (t1100)*4) = (float)(t1102);
                                    t1103 = (int)(*(unsigned char*)((char*)(t1097) + 1));
                                    t1104 = (float)(t1098 * t1092);
                                    t41 = (int)((int)&v_l140);
                                    *(float*)((char*)(t41) + (t1103)*4) = (float)(t1104);
                                    t1105 = (int)(*(unsigned char*)((char*)(t1097) + 2));
                                    t42 = (int)((int)&v_l140);
                                    *(float*)((char*)(t42) + (t1105)*4) = (float)(t1099);
                                    t1106 = (float)((*(float*)&v_l140[2]));
                                    t1107 = (float)(t1106 - (*(float*)&v_l140[6]));
                                    t1108 = (float)((*(float*)&v_l140[1]));
                                    t1109 = (float)(t1108 - (*(float*)&v_l140[5]));
                                    t1110 = (float)((*(float*)&v_l140));
                                    t1111 = (float)(t1110 - (*(float*)&v_l140[4]));
                                    t1112 = (float)(t1107);
                                    t1113 = (float)(t1112 * t1107);
                                    t1114 = (float)(t1109);
                                    t1115 = (float)(t1114 * t1109);
                                    t1116 = (float)(t1111);
                                    t1117 = (float)(t1116 * t1111);
                                    t1118 = (float)((*(float*)&v_l140[3]));
                                    t1119 = (float)(t1113 + t1115);
                                    t1120 = (float)(t1119 + t1117);
                                    if (t1118 >= t1120) {
                                        *(unsigned char*)((char*)(t1082)) = (unsigned char)((int)255);
                                        v_l185 = (unsigned char)((int)1);
                                    }
                                }
                                t1008 = (int)(v_l152);
                                t1075 = (int)(t1075 + (int)1);
                            } while (t1075 < (int)*(int*)((char*)(t1073) + 8));
                        }
                        t1074 = (int)(t1074 + (int)1);
                    } while (t1074 < (int)*(int*)((char*)(t1073) + 12));
                }
                t1073 = (int)(t1073 + (int)20);
                *(int*)&(v_l160) = (int)((*(int*)&v_l160) - (int)1);
            } while ((*(int*)&v_l160) != (int)0);
        }
        t1038 = (int)(v_l172);
    }
    t1121 = (int)(t1038 * t1008);
    t1122 = (int)(t1121 + v_l176);
    t1123 = (int)(t1122 * t1008);
    t1124 = (int)(t1123 + v_l180);
    t1125 = (int)(t1124 + v_l148);
    if ((unsigned char)*(unsigned char*)((char*)(t1125)) != (unsigned char)255) {
        *(unsigned char*)((char*)(t1125)) = (unsigned char)((int)255);
        t1126 = true;
        return (bool)(t1126);
    }
    t1131 = (unsigned char)(v_l185);
    return (bool)(t1131);
}
