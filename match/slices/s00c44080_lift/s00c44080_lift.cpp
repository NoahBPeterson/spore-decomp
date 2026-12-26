// 0x00c44080: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_013c3900(...);
#include <string.h>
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
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };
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
    virtual int s23(int);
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
    virtual int s23(int);
};

extern "C" unsigned char g_0168e748[];
extern "C" unsigned char g_0168e74c[];
extern "C" unsigned char g_0168e750[];
extern "C" unsigned char g_0168e754[];
extern "C" unsigned char g_0168e7c8[];
extern "C" unsigned char g_0168e7cc[];
extern "C" unsigned char g_0168e7d0[];
extern "C" unsigned char g_0168e7d4[];
extern "C" unsigned char g_0168e7e0[];
extern "C" int __cdecl FUN_00b3d310(...);
struct C_00b47600 { void FUN_00b47600(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00c41dc0(unsigned int, il2c_bi_fff, unsigned int, unsigned int);
struct C_00c42210 { int FUN_00c42210(float); };
extern "C" int __cdecl FUN_00c42650(...);
struct C_00c42710 { int FUN_00c42710(unsigned int, unsigned int); };
struct C_00c42de0 { int FUN_00c42de0(); };
struct C_00c433f0 { void FUN_00c433f0(); };
struct C_00c43de0 { void FUN_00c43de0(unsigned int); };
struct C_00fea240 { void FUN_00fea240(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_011e07ef(...);

// @ 0x00c44080
extern "C" int __fastcall FUN_00c44080(char* self, int edx_unused, int a4)
{
    unsigned char t1;
    int t1005;
    int t1006;
    int t1007;
    int t1016;
    int t1017;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1034;
    unsigned char t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1045;
    float t1048;
    float v_l120;
    float t1049;
    float t1050;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int v_l44[11];
    int t1061;
    int t1065;
    int t1066;
    int t1067;
    float t1070;
    int t1071;
    int t1072;
    float v_l104;
    float t1073;
    float v_l100;
    float t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1082;
    int v_l80[3];
    int t1083;
    int v_l68[3];
    float v_l96;
    float t1084;
    float t1086;
    float t1087;
    int t1088;
    float t1092;
    int t1093;
    int v_l92[3];
    float t1094;
    float t1095;
    int t1096;
    int t1097;
    int t1098;
    int v_l116;
    int v_l112;
    int v_l108;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    float t1104;
    int t1105;
    int v_l56[3];
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    float t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    int t1119;
    int t1120;
    float t1123;
    int t1124;
    int t1125;
    int t1128;
    int t1129;
    int t1130;
    int t1134;
    int t1135;
    int t1136;
    int t1137;
    int t1138;
    int t1142;
    int t1145;
    int t1146;
    int t1147;
    int t1150;
    int t1151;
    int t1152;
    int t1153;
    int t1157;
    int t1158;
    int t1159;
    float t60;
    int t1162;
    int t1163;
    int t1164;
    int t1165;
    int t1172;
    int t1173;
    int t1174;
    int t1175;
    int t1176;
    int t1177;
    int t1178;
    int t1185;
    int t1186;
    int t1187;
    float t1190;
    float t1191;
    float t1192;
    float t1193;
    float t1194;
    float t1195;
    float t1196;
    float t1198;
    float t1199;
    float t1200;
    int il2c_f1;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_0168e7e0) & (unsigned char)1);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)1);
    if (t1 == (unsigned char)0) {
        *(int*)g_0168e7e0 = (int)((int)(*(int*)g_0168e7e0) | t1006);
        t1007 = (int)((int)g_0168e748);
        ((C_00c433f0*)(t1007))->FUN_00c433f0();
        FUN_011e07ef((unsigned int)((int)&FUN_013c3900));
    }
    t1016 = (int)(t1005);
    t1017 = (int)((il2c_vc0*)(t1016))->s11();
    *(int*)g_0168e748 = (int)(((int)(*(int*)((char*)(t1017)))));
    *(int*)g_0168e74c = (int)(((int)(*(int*)((char*)(t1017) + 4))));
    t1023 = (int)(t1005 + (int)500);
    t1024 = (int)((int)g_0168e754);
    *(int*)g_0168e750 = (int)(((int)(*(int*)((char*)(t1017) + 8))));
    ((C_00c43de0*)(t1024))->FUN_00c43de0((unsigned int)(t1023));
    t1028 = (int)((int)(*(int*)g_0168e7d0));
    t1029 = (int)((int)(*(int*)g_0168e7cc));
    t1030 = (int)((int)g_0168e7cc);
    *(int*)g_0168e7c8 = (int)(t1005);
    ((C_00fea240*)(t1030))->FUN_00fea240((unsigned int)(t1029), (unsigned int)(t1028));
    t1034 = (int)(*(int*)((char*)(t1005) + 592));
    t1035 = (unsigned char)((int)(t1034) != (int)((int)0));
    if (t1035 != (unsigned char)0) {
        t1036 = *(float*)((char*)(t1005) + 524);
        t1037 = t1036 - *(float*)g_0168e74c;
        t1038 = *(float*)((char*)(t1005) + 520);
        t1039 = t1038 - *(float*)g_0168e748;
        t1040 = *(float*)((char*)(t1005) + 528);
        t1041 = t1040 - *(float*)g_0168e750;
        t1042 = t1037;
        t1045 = t1041;
        t1048 = ((t1039 * t1039) + (t1042 * t1037)) + (t1045 * t1041);
        v_l120 = t1048;
        if (t1034 == (int)3) {
            t1049 = *(float*)((char*)(t1005) + 532);
            t1050 = t1049;
            if (!(t1048 > (t1050 * t1049))) {
                *(float*)((char*)((int)(a4))) = *(float*)((char*)(t1005) + 580);
                *(float*)((char*)((int)(a4)) + 4) = *(float*)((char*)(t1005) + 584);
                *(float*)((char*)((int)(a4)) + 8) = *(float*)((char*)(t1005) + 588);
                return (int)((int)(a4));
            }
        }
        t1057 = (int)((int)(*(int*)g_0168e7d0));
        if ((unsigned int)(t1057) < (unsigned int)((int)(*(int*)g_0168e7d4))) {
            t1058 = (int)(t1057);
            t1059 = (int)(t1057 + (int)44);
            *(int*)g_0168e7d0 = (int)(t1059);
            if (t1058 != (int)0) {
                *(int*)((char*)(t1058) + 4) = (int)(t1006);
            }
        } else {
            t1060 = (int)((int)&v_l44);
            t1061 = (int)((int)g_0168e7cc);
            (*(int*)&v_l44[1]) = (int)(t1006);
            ((C_00b47600*)(t1061))->FUN_00b47600((unsigned int)(t1057), (unsigned int)(t1060));
            t1048 = v_l120;
        }
        t1059 = (int)((int)(*(int*)g_0168e7d0));
        t1065 = (int)(t1059 + (int)(-44));
        *(int*)((char*)(t1065) + 4) = (int)(t1006);
        if ((int)*(int*)((char*)(t1005) + 536) != (int)0 && !(t1048 > 900.0f)) {
            t1066 = (int)(t1005);
            t1067 = (int)((C_00c42de0*)(t1066))->FUN_00c42de0();
            t1070 = *(float*)((char*)(t1067));
            t1071 = (int)(*(int*)((char*)(t1005) + 540));
            t1072 = (int)(*(int*)((char*)(t1005) + 544));
            v_l104 = t1070;
            t1073 = *(float*)((char*)(t1067) + 4);
            v_l100 = t1073;
            t1074 = *(float*)((char*)(t1067) + 8);
            t1075 = (int)(*(int*)((char*)(t1005) + 548));
            (*(int*)&v_l44[0]) = (int)(t1071);
            t1076 = (int)(*(int*)((char*)(t1005) + 552));
            (*(int*)&v_l44[1]) = (int)(t1072);
            t1077 = (int)(*(int*)((char*)(t1005) + 556));
            (*(int*)&v_l44[3]) = (int)(t1076);
            t1078 = (int)(*(int*)((char*)(t1005) + 564));
            (*(int*)&v_l44[4]) = (int)(t1077);
            t1079 = (int)(*(int*)((char*)(t1005) + 568));
            (*(int*)&v_l44[2]) = (int)(t1075);
            t1080 = (int)(*(int*)((char*)(t1005) + 560));
            (*(int*)&v_l44[6]) = (int)(t1078);
            (*(int*)&v_l44[7]) = (int)(t1079);
            (*(int*)&v_l44[5]) = (int)(t1080);
            t1082 = (int)((int)&v_l80);
            t1083 = (int)((int)&v_l68);
            (*(int*)&v_l44[8]) = (int)(((int)(*(int*)((char*)(t1005) + 572))));
            v_l96 = t1074;
            t1084 = *(float*)g_0168e748;
            t1086 = *(float*)g_0168e74c;
            t1087 = *(float*)g_0168e750;
            t1088 = (int)((int)&v_l44);
            FUN_00c41dc0((unsigned int)(t1088), (il2c_bi_fff(t1084, t1086, t1087)), (unsigned int)(t1083), (unsigned int)(t1082));
            t1092 = *(float*)g_0168e748;
            t1093 = (int)(*(int*)((char*)(t1023)));
            (*(float*)&v_l92[0]) = t1092;
            t1094 = *(float*)g_0168e74c;
            (*(float*)&v_l92[1]) = t1094;
            t1095 = *(float*)g_0168e750;
            (*(float*)&v_l92[2]) = t1095;
            if (t1093 == (int)*(int*)((char*)(t1023) + 4)) {
                t1096 = (int)((*(int*)&v_l104));
                t1097 = (int)((*(int*)&v_l100));
                t1098 = (int)((*(int*)&v_l96));
                v_l116 = (int)(t1096);
                v_l112 = (int)(t1097);
                v_l108 = (int)(t1098);
            } else {
                t1100 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 504)))) - 60));
                t1101 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 504)))) - 56));
                t1102 = (int)(((int)(*(int*)((char*)(t1005) + 504))) - (int)60);
                v_l116 = (int)(t1100);
                t1103 = (int)(*(int*)((char*)(t1102) + 8));
                v_l112 = (int)(t1101);
                v_l108 = (int)(t1103);
            }
            t1104 = -1.0f;
            t1105 = (int)((int)&v_l56);
            t1106 = (int)((int)&v_l80);
            t1107 = (int)((int)&v_l68);
            t1108 = (int)((int)&v_l92);
            t1109 = (int)((int)&v_l116);
            *(int*)((char*)(t1065)) = (int)((int)4);
            *(float*)((char*)(t1065) + 20) = t1104;
            t1110 = (int)FUN_00c42650((unsigned int)(t1109), (unsigned int)(t1108), (unsigned int)(t1107), (unsigned int)(t1106), (unsigned int)(t1105));
            if ((unsigned char)(t1110) != (unsigned char)0) {
                t1113 = (float)((*(float*)&v_l116));
                *(float*)((char*)(t1065) + 8) = t1113;
                t1114 = (float)((*(float*)&v_l112));
                *(float*)((char*)(t1065) + 12) = t1114;
                t1115 = (float)((*(float*)&v_l108));
                *(float*)((char*)(t1065) + 16) = t1115;
            } else {
                t1116 = v_l104;
                *(float*)((char*)(t1065) + 8) = t1116;
                t1117 = v_l100;
                *(float*)((char*)(t1065) + 12) = t1117;
                t1118 = v_l96;
                *(float*)((char*)(t1065) + 16) = t1118;
            }
        } else {
            t1119 = (int)(t1005);
            *(int*)((char*)(t1065)) = (int)((int)4);
            t1120 = (int)((C_00c42de0*)(t1119))->FUN_00c42de0();
            t1123 = -1.0f;
            *(float*)((char*)(t1065) + 8) = *(float*)((char*)(t1120));
            *(float*)((char*)(t1065) + 12) = *(float*)((char*)(t1120) + 4);
            *(float*)((char*)(t1065) + 16) = *(float*)((char*)(t1120) + 8);
            *(float*)((char*)(t1065) + 20) = t1123;
        }
    }
    if ((int)*(int*)((char*)(t1005) + 592) != (int)3 || (t1124 = (int)(t1005), t1125 = (int)((C_00c42210*)(t1124))->FUN_00c42210(*(float*)((char*)(t1005) + 532)), (unsigned char)(t1125) == (unsigned char)0)) {
        t1128 = (int)(*(int*)((char*)(t1005) + 1168));
        t1129 = (int)(*(int*)((char*)(t1005) + 1172));
        if (t1128 != t1129) {
            do {
                t1130 = (int)(*(int*)((char*)(t1128)));
                ((void (__cdecl*)(int))(t1130))((int)((int)g_0168e748));
                t1128 = (int)(t1128 + (int)4);
            } while (t1128 != t1129);
        }
        t1006 = (int)((int)1);
    }
    t1134 = (int)((int)(*(int*)g_0168e7d0));
    if ((int)(*(int*)g_0168e7cc) == t1134) {
        if ((unsigned int)(t1134) < (unsigned int)((int)(*(int*)g_0168e7d4))) {
            t1135 = (int)(t1134);
            t1136 = (int)(t1134 + (int)44);
            *(int*)g_0168e7d0 = (int)(t1136);
            if (t1135 != (int)0) {
                *(int*)((char*)(t1135) + 4) = (int)(t1006);
            }
        } else {
            t1137 = (int)((int)&v_l44);
            t1138 = (int)((int)g_0168e7cc);
            (*(int*)&v_l44[1]) = (int)(t1006);
            ((C_00b47600*)(t1138))->FUN_00b47600((unsigned int)(t1134), (unsigned int)(t1137));
        }
        t1136 = (int)((int)(*(int*)g_0168e7d0));
        t1142 = (int)(t1136 + (int)(-44));
        *(int*)((char*)(t1142)) = (int)((int)2);
        t1145 = (int)((int)&v_l56);
        t1146 = (int)(t1005);
        t1147 = (int)((il2c_vc2*)(t1146))->s23((int)(t1145));
        *(float*)((char*)(t1142) + 8) = *(float*)((char*)(t1147));
        *(float*)((char*)(t1142) + 12) = *(float*)((char*)(t1147) + 4);
        *(float*)((char*)(t1142) + 16) = *(float*)((char*)(t1147) + 8);
    }
    t1150 = (int)((int)0);
    *(int*)&v_l120 = (int)(t1150);
    for (;;) {
        t1151 = (int)((int)&v_l56);
        t1152 = (int)(t1005);
        t1153 = (int)((C_00c42710*)(t1152))->FUN_00c42710((unsigned int)(t1151), (unsigned int)((int)g_0168e748));
        t1157 = (int)(*(int*)((char*)(t1153) + 4));
        t1158 = (int)(*(int*)((char*)(t1153) + 8));
        v_l116 = (int)(((int)(*(int*)((char*)(t1153)))));
        v_l112 = (int)(t1157);
        v_l108 = (int)(t1158);
        t1159 = (int)FUN_00b3d310();
        if ((int)*(int*)((char*)(t1159) + 32) != (int)0) {
            t60 = (float)sqrt((double)(((((*(float*)&v_l116) * (*(float*)&v_l116)) + ((*(float*)&v_l108) * (*(float*)&v_l108))) + ((*(float*)&v_l112) * (*(float*)&v_l112)))));
            if (0.1f > t60) {
                t1162 = (int)((int)(*(int*)g_0168e7cc));
                t1163 = (int)((int)(*(int*)g_0168e7d0));
                if (t1162 != t1163) {
                    t1164 = (int)(t1163);
                    t1165 = (int)(t1164 - t1162);
                    t1172 = (int)(t1165 / (int)44);
                    t1173 = (int)((int)0);
                    il2c_f1 = 0;
                    if (t1172 > (int)0) {
                        t1174 = (int)(t1162 + (int)4);
                        while ((int)*(int*)((char*)(t1174)) != t1150) {
                            t1173 = (int)(t1173 + (int)1);
                            t1174 = (int)(t1174 + (int)44);
                            if (t1173 >= t1172) {
                                il2c_f1 = 1;
                                break;
                            }
                        }
                        if (il2c_f1 == 0) {
                            t1175 = (int)(t1173);
                            t1176 = (int)(t1175 * (int)44);
                            t1177 = (int)(t1176 + t1162);
                            t1178 = (int)(t1163 + (int)(-44));
                            memcpy((void*)(t1177), (const void*)(t1178), (unsigned int)((int)44));
                            *(int*)g_0168e7d0 = (int)((int)(*(int*)g_0168e7d0) - (int)44);
                            t1150 = (int)((*(int*)&v_l120));
                        }
                    }
                    if (t1173 != t1172) {
                        continue;
                    }
                    if (t1150 == (int)0) {
                        *(int*)&v_l120 = (int)((int)1);
                        t1150 = (int)((*(int*)&v_l120));
                        continue;
                    }
                } else {
                    t1185 = (int)((int)&v_l56);
                    t1186 = (int)(t1005);
                    t1187 = (int)((il2c_vc3*)(t1186))->s23((int)(t1185));
                    t1190 = 0.1f;
                    t1191 = *(float*)((char*)(t1187));
                    t1192 = *(float*)((char*)(t1187) + 4);
                    t1193 = *(float*)((char*)(t1187) + 8);
                    t1194 = t1191 * t1190;
                    t1195 = t1192 * t1190;
                    t1196 = t1193 * t1190;
                    *(float*)((char*)((int)(a4))) = t1194;
                    *(float*)((char*)((int)(a4)) + 4) = t1195;
                    *(float*)((char*)((int)(a4)) + 8) = t1196;
                    return (int)((int)(a4));
                }
                t1198 = (float)((*(float*)&v_l116));
                *(float*)((char*)((int)(a4))) = t1198;
                t1199 = (float)((*(float*)&v_l112));
                *(float*)((char*)((int)(a4)) + 4) = t1199;
                t1200 = (float)((*(float*)&v_l108));
                *(float*)((char*)((int)(a4)) + 8) = t1200;
                return (int)((int)(a4));
            }
        }
        break;
    }
    t1196 = (float)((*(float*)&v_l108));
    t1195 = (float)((*(float*)&v_l112));
    t1194 = (float)((*(float*)&v_l116));
    *(float*)((char*)((int)(a4))) = t1194;
    *(float*)((char*)((int)(a4)) + 4) = t1195;
    *(float*)((char*)((int)(a4)) + 8) = t1196;
    return (int)((int)(a4));
}
