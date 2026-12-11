// 0x00fc4eb0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
struct il2c_S3 { int m[3]; };
#include <math.h>
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" unsigned char g_01491578[];
extern "C" unsigned char g_016d714c[];
extern "C" unsigned char g_016d7150[];
struct C_007cdee0 { void FUN_007cdee0(unsigned int); };
extern "C" int __cdecl FUN_00a79500(unsigned int, unsigned int, float, unsigned int);
struct C_00aa88c0 { int FUN_00aa88c0(unsigned int, unsigned int); };
struct C_00aa9050 { int FUN_00aa9050(unsigned int, float); };
struct C_00f87b30 { void FUN_00f87b30(unsigned int, float); };
struct C_00f87bd0 { void FUN_00f87bd0(unsigned int, il2c_bi_fff); };

// @ 0x00fc4eb0
extern "C" bool __cdecl FUN_00fc4eb0(int a4, float a8, int a12, int a16)
{
    float t1000;
    float t1004;
    float t1005;
    bool t1007;
    int t1011;
    int t1012;
    int t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    int t1034;
    float t56;
    unsigned char t3;
    float t1035;
    float t1036;
    int t1037;
    float v_l12;
    float t1038;
    float t1039;
    float v_l8;
    float t1041;
    float t1043;
    float v_l4;
    int t1044;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    int t1065;
    unsigned char t10;
    int t1067;
    int t1068;
    int t1070;
    int t1071;
    float t1074;
    float t1075;
    float t1076;
    int t1077;
    float t1078;
    int t1083;
    float t1084;
    float t1085;
    float t1086;
    int t1087;
    int t1088;
    int t1089;
    double t25;
    float t1090;
    float t1091;
    double t26;
    float t1092;
    double t27;
    float t57;
    float t1093;
    float t1094;
    float t1095;
    float t1096;
    float t1097;
    float t1098;
    int t1099;
    float t1100;
    float t1101;
    float t1102;
    int t1103;
    float t1104;
    float t1105;
    float t1106;
    float t1107;
    float t1108;
    float t1109;
    int t1110;
    float t1111;
    float t1112;
    float t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    int t1119;
    float t1120;
    float t1121;
    float t1122;
    int t1123;
    int t1126;
    int t1130;
    int t1131;
    double t42;
    float t1132;
    float t1133;
    double t43;
    float t1134;
    double t44;
    float t58;
    float t1135;
    float t1136;
    float t1137;
    float t1138;
    float t1139;
    int t1140;
    float t1141;
    float t1142;
    float t1143;
    int t1144;
    float t1145;
    float t1146;
    float t1147;
    float t1148;
    float t1149;
    int t1150;
    float t1151;
    float t1152;
    float t1153;
    float t1154;
    float t1155;
    float t1156;
    int t1157;
    float t1158;
    float t1159;
    float t1160;
    int t1161;
    bool t1169;
    t1000 = (float)((float)(a8));
    t1004 = (float)(t1000);
    t1005 = (float)(t1004 + (float)*(float*)((char*)((int)(a4)) + 8));
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1005);
    if (!(t1005 >= (float)*(float*)((char*)((int)(a4)) + 12))) {
        int v_l24[3];
        float v_l40;
        t1011 = (int)((int)(a16));
        t1012 = (int)((int)(a12));
        do {
            int v_l36[3];
            t1013 = (int)((int)g_01491578);
            if (!(t1000 > (float)(0.06666667f))) {
                t1013 = (int)((int)&a8);
            }
            t1014 = (float)(*(float*)((char*)(t1013)));
            t1015 = (float)(*(float*)((char*)((int)(a4)) + 16));
            t1016 = (float)(*(float*)((char*)((int)(a4)) + 28));
            (*(float*)&v_l24[0]) = (float)(t1015);
            t1017 = (float)(*(float*)((char*)((int)(a4)) + 20));
            (*(float*)&v_l24[1]) = (float)(t1017);
            t1018 = (float)(*(float*)((char*)((int)(a4)) + 24));
            (*(float*)&v_l24[2]) = (float)(t1018);
            t1019 = (float)(*(float*)((char*)((int)(a4)) + 16));
            t1020 = (float)(t1016 * t1014);
            t1021 = (float)(t1019 + t1020);
            t1022 = (float)(*(float*)((char*)((int)(a4)) + 20));
            t1023 = (float)(t1014);
            t1024 = (float)(t1023 * (float)*(float*)((char*)((int)(a4)) + 32));
            t1025 = (float)(t1022 + t1024);
            t1026 = (float)(*(float*)((char*)((int)(a4)) + 24));
            t1027 = (float)(t1014);
            t1028 = (float)(t1027 * (float)*(float*)((char*)((int)(a4)) + 36));
            *(float*)((char*)((int)(a4)) + 16) = (float)(t1021);
            *(float*)((char*)((int)(a4)) + 20) = (float)(t1025);
            t1029 = (float)(t1026 + t1028);
            *(float*)((char*)((int)(a4)) + 24) = (float)(t1029);
            *(il2c_S3*)((int*)&v_l36 + 0) = *(il2c_S3*)((char*)(t1011) + 100);
            t1034 = (int)((unsigned int)(((int)(*(int*)((char*)(t1012) + 8)))) >> (int)23);
            t56 = (float)(t1014);
            t3 = (unsigned char)((unsigned char)(t1034) & (unsigned char)1);
            if (t3 != (unsigned char)0) {
                t1035 = (float)(*(float*)((char*)(t1011) + 140));
                t1036 = (float)(t1035 - t1021);
                t1037 = (int)((int)&v_l36);
                v_l12 = (float)(t1036);
                t1038 = (float)(*(float*)((char*)(t1011) + 144));
                t1039 = (float)(t1038 - t1025);
                v_l8 = (float)(t1039);
                t1041 = (float)(*(float*)((char*)(t1011) + 148));
                t1043 = (float)(t1041 - t1029);
                v_l4 = (float)(t1043);
                t1044 = (int)FUN_00a79500((unsigned int)(((int)(t1012 + (int)576))), (unsigned int)(((int)((int)&v_l12))), (float)(*(float*)((char*)(t1011) + 152)), (unsigned int)(t1037));
                if ((unsigned char)(t1044) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            t1047 = (float)(*(float*)((char*)((int)(a4)) + 28));
            t1048 = (float)((*(float*)&v_l36));
            t1049 = (float)((*(float*)&v_l36[1]));
            t1050 = (float)((*(float*)&v_l36[2]));
            t1051 = (float)(t1048 * t1014);
            t1052 = (float)(t1047 + t1051);
            t1053 = (float)((float)(1.0f));
            t1054 = (float)(t1049 * t1014);
            t1055 = (float)(t1054 + (float)*(float*)((char*)((int)(a4)) + 32));
            t1056 = (float)(t1050 * t1014);
            t1057 = (float)(t1056 + (float)*(float*)((char*)((int)(a4)) + 36));
            *(volatile float*)((char*)((int)(a4)) + 28) = (float)(t1052);
            *(volatile float*)((char*)((int)(a4)) + 32) = (float)(t1055);
            *(volatile float*)((char*)((int)(a4)) + 36) = (float)(t1057);
            t1058 = (float)(*(float*)((char*)(t1012) + 352));
            t1059 = (float)(t1058 * t1014);
            t1060 = (float)(t1053 - t1059);
            t1061 = (float)(t1052 * t1060);
            t1062 = (float)(t1055 * t1060);
            t1063 = (float)(t1057 * t1060);
            *(float*)((char*)((int)(a4)) + 28) = (float)(t1061);
            *(float*)((char*)((int)(a4)) + 32) = (float)(t1062);
            *(float*)((char*)((int)(a4)) + 36) = (float)(t1063);
            t1065 = (int)((unsigned int)(((int)(*(int*)((char*)(t1012) + 8)))) >> (int)12);
            t10 = (unsigned char)((unsigned char)(t1065) & (unsigned char)1);
            if (t10 != (unsigned char)0) {
                t1067 = (int)(t1011);
                t1068 = (int)((C_00aa88c0*)(t1067))->FUN_00aa88c0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l24))));
                if ((unsigned char)(t1068) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            if ((int)*(int*)((char*)(t1011) + 432) != (int)0) {
                t1070 = (int)(t1011);
                t1071 = (int)((C_00aa9050*)(t1070))->FUN_00aa9050((unsigned int)((int)(a4)), (float)(t56));
                if ((unsigned char)(t1071) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            t1074 = (float)((float)(a8));
            t1000 = (float)(t1074 - t1014);
            *(float*)&(a8) = (float)(t1000);
        } while (t1000 > (float)(0.0f));
        t1075 = (float)(*(float*)((char*)((int)(a4)) + 16));
        v_l12 = (float)(t1075);
        t1076 = (float)(*(float*)((char*)((int)(a4)) + 20));
        t1077 = (int)((int)&v_l12);
        v_l8 = (float)(t1076);
        t1078 = (float)(*(float*)((char*)((int)(a4)) + 24));
        v_l4 = (float)(t1078);
        ((C_007cdee0*)(((int)(t1011 + (int)256))))->FUN_007cdee0((unsigned int)(t1077));
        t1083 = (int)((int)(*(int*)g_016d714c));
        t1084 = (float)(v_l4);
        t1085 = (float)(v_l8);
        t1086 = (float)(v_l12);
        t1087 = (int)((int)2);
        t1088 = (int)(t1087 + (int)1);
        if (t1083 != (int)0) {
            t1089 = (int)(*(int*)((char*)(t1083) + 8));
            t25 = (double)fabs((double)(v_l12));
            t1090 = (float)(t1089);
            t1091 = (float)(t1090 * (float)(0.5f));
            v_l40 = (float)(t25);
            t26 = (double)fabs((double)(v_l8));
            *(float*)&(a8) = (float)(t26);
            t1092 = (float)((float)(a8));
            t27 = (double)fabs((double)(v_l4));
            t57 = (float)(t27);
            do {
                if (t27 >= t25) {
                    t1093 = (float)(t57);
                    if (t1093 >= t1092) {
                        t1094 = (float)(t1086);
                        t1095 = (float)((float)(1.0f));
                        t1096 = (float)(t1094 / t1084);
                        t1097 = (float)(t1096 + t1095);
                        t1098 = (float)(t1097 * t1091);
                        *(float*)&(a8) = (float)(t1098);
                        t1099 = (int)((float)(a8));
                        t1100 = (float)(t1085 / t1093);
                        t1101 = (float)(t1100 + t1095);
                        t1102 = (float)(t1101 * t1091);
                        *(int*)&v_l24[0] = (int)(t1099);
                        *(float*)&(a8) = (float)(t1102);
                        t1103 = (int)((float)(a8));
                        *(int*)&v_l24[1] = (int)(t1103);
                        if (t1084 >= (float)(0.0f)) {
                            *(int*)&v_l24[2] = (int)((int)0);
                            break;
                        }
                        *(int*)&v_l24[2] = (int)((int)1);
                        break;
                    }
                }
                t1104 = (float)(v_l40);
                if (t1092 >= t1104) {
                    t1105 = (float)(t1084);
                    t1106 = (float)((float)(1.0f));
                    t1107 = (float)(t1105 / t1085);
                    t1108 = (float)(t1107 + t1106);
                    t1109 = (float)(t1108 * t1091);
                    *(float*)&(a8) = (float)(t1109);
                    t1110 = (int)((float)(a8));
                    t1111 = (float)(t1086 / t1092);
                    t1112 = (float)(t1111 + t1106);
                    t1113 = (float)(t1112 * t1091);
                    *(int*)&v_l24[0] = (int)(t1110);
                    *(float*)&(a8) = (float)(t1113);
                    t1103 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1103);
                    if (t1085 >= (float)(0.0f)) {
                        *(int*)&v_l24[2] = (int)((int)4);
                    } else {
                        *(int*)&v_l24[2] = (int)((int)5);
                    }
                } else {
                    t1114 = (float)(t1085);
                    t1115 = (float)((float)(1.0f));
                    t1116 = (float)(t1114 / t1086);
                    t1117 = (float)(t1116 + t1115);
                    t1118 = (float)(t1117 * t1091);
                    *(float*)&(a8) = (float)(t1118);
                    t1119 = (int)((float)(a8));
                    t1120 = (float)(t1084 / t1104);
                    t1121 = (float)(t1120 + t1115);
                    t1122 = (float)(t1121 * t1091);
                    *(int*)&v_l24[0] = (int)(t1119);
                    *(float*)&(a8) = (float)(t1122);
                    t1103 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1103);
                    *(int*)&v_l24[2] = (int)(t1087);
                    if (!(t1086 >= (float)(0.0f))) {
                        *(int*)&v_l24[2] = (int)(t1088);
                    }
                }
            } while (0);
            if ((*(int*)&v_l24) == t1089) {
                *(int*)&v_l24[0] = (int)((int)*(volatile int*)&v_l24[0] - (int)1);
            }
            if (t1103 == t1089) {
                t1123 = (int)(t1103 - (int)1);
                *(int*)&v_l24[1] = (int)(t1123);
            }
            t1126 = (int)((int)(*(int*)g_016d714c));
            ((C_00f87bd0*)(t1126))->FUN_00f87bd0((unsigned int)(((int)((int)&v_l24))), (il2c_bi_fff((float)(*(float*)((char*)((int)(a4)) + 28)), (float)(*(float*)((char*)((int)(a4)) + 32)), (float)(*(float*)((char*)((int)(a4)) + 36)))));
            t1084 = (float)(v_l4);
            t1085 = (float)(v_l8);
            t1086 = (float)(v_l12);
        }
        t1130 = (int)((int)(*(int*)g_016d7150));
        if (t1130 != (int)0) {
            t1131 = (int)(*(int*)((char*)(t1130) + 8));
            t42 = (double)fabs((double)(v_l12));
            t1132 = (float)(t1131);
            t1133 = (float)(t1132 * (float)(0.5f));
            v_l40 = (float)(t42);
            t43 = (double)fabs((double)(v_l8));
            *(float*)&(a8) = (float)(t43);
            t1134 = (float)((float)(a8));
            t44 = (double)fabs((double)(v_l4));
            t58 = (float)(t44);
            do {
                if (t44 >= t42) {
                    t1135 = (float)(t58);
                    if (t1135 >= t1134) {
                        t1136 = (float)((float)(1.0f));
                        t1137 = (float)(t1086 / t1084);
                        t1138 = (float)(t1137 + t1136);
                        t1139 = (float)(t1138 * t1133);
                        *(float*)&(a8) = (float)(t1139);
                        t1140 = (int)((float)(a8));
                        t1141 = (float)(t1085 / t1135);
                        t1142 = (float)(t1141 + t1136);
                        t1143 = (float)(t1142 * t1133);
                        *(int*)&v_l24[0] = (int)(t1140);
                        *(float*)&(a8) = (float)(t1143);
                        t1144 = (int)((float)(a8));
                        *(int*)&v_l24[1] = (int)(t1144);
                        if (t1084 >= (float)(0.0f)) {
                            *(int*)&v_l24[2] = (int)((int)0);
                            break;
                        }
                        *(int*)&v_l24[2] = (int)((int)1);
                        break;
                    }
                }
                t1145 = (float)(v_l40);
                t1146 = (float)((float)(1.0f));
                if (t1134 >= t1145) {
                    t1147 = (float)(t1084 / t1085);
                    t1148 = (float)(t1147 + t1146);
                    t1149 = (float)(t1148 * t1133);
                    *(float*)&(a8) = (float)(t1149);
                    t1150 = (int)((float)(a8));
                    t1151 = (float)(t1086 / t1134);
                    t1152 = (float)(t1151 + t1146);
                    t1153 = (float)(t1152 * t1133);
                    *(int*)&v_l24[0] = (int)(t1150);
                    *(float*)&(a8) = (float)(t1153);
                    t1144 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1144);
                    if (t1085 >= (float)(0.0f)) {
                        *(int*)&v_l24[2] = (int)((int)4);
                    } else {
                        *(int*)&v_l24[2] = (int)((int)5);
                    }
                } else {
                    t1154 = (float)(t1085 / t1086);
                    t1155 = (float)(t1154 + t1146);
                    t1156 = (float)(t1155 * t1133);
                    *(float*)&(a8) = (float)(t1156);
                    t1157 = (int)((float)(a8));
                    t1158 = (float)(t1084 / t1145);
                    t1159 = (float)(t1158 + t1146);
                    t1160 = (float)(t1159 * t1133);
                    *(int*)&v_l24[0] = (int)(t1157);
                    *(float*)&(a8) = (float)(t1160);
                    t1144 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1144);
                    *(int*)&v_l24[2] = (int)(t1087);
                    if (!(t1086 >= (float)(0.0f))) {
                        *(int*)&v_l24[2] = (int)(t1088);
                    }
                }
            } while (0);
            if ((*(int*)&v_l24) == t1131) {
                *(int*)&v_l24[0] = (int)((int)*(volatile int*)&v_l24[0] - (int)1);
            }
            if (t1144 == t1131) {
                t1161 = (int)(t1144 - (int)1);
                *(int*)&v_l24[1] = (int)(t1161);
            }
            ((C_00f87b30*)(((int)((int)(*(int*)g_016d7150)))))->FUN_00f87b30((unsigned int)(((int)((int)&v_l24))), (float)((float)1));
        }
        t1169 = true;
        return (bool)(t1169);
    }
    t1007 = false;
    return (bool)(t1007);
}
