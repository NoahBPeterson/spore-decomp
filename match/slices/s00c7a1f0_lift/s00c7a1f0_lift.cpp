// 0x00c7a1f0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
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
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01601760[];
struct C_005941f0 { int FUN_005941f0(unsigned int, unsigned int); };
struct C_00595110 { int FUN_00595110(unsigned int, unsigned int); };
struct C_00596da0 { void FUN_00596da0(unsigned int, unsigned int, unsigned int); };
struct C_005973a0 { void FUN_005973a0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a0ae0(...);
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00c78790 { void FUN_00c78790(unsigned int, unsigned int); };
struct C_00c78860 { int FUN_00c78860(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
struct C_011e08d0 { int FUN_011e08d0(); };

// @ 0x00c7a1f0
extern "C" void __fastcall FUN_00c7a1f0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1008;
    int v_l1253;
    int t1009;
    int t1010;
    int v_l1116[279];
    int t1014;
    int t1015;
    int t1016;
    int t1024;
    int t1022;
    int v_l1252;
    int t1025;
    int t1026;
    int v_l1248[5];
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int v_l1264[2];
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    unsigned char t1045;
    int t1046;
    int t1049;
    int v_l1268;
    int t1050;
    int t1053;
    int t1054;
    int t1056;
    int t1061;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int v_l1228;
    int t1072;
    int t1076;
    int t1077;
    int v_l1224[2];
    int t1078;
    int t1082;
    int v_l1212[8];
    int v_l1148[8];
    int v_l1180[8];
    int t1083;
    int t1084;
    int t1085;
    int t1088;
    int v_l1216;
    int t1089;
    int t1090;
    int t1093;
    unsigned char t37;
    int t1094;
    int t39;
    int t40;
    int t1095;
    int t41;
    int t1096;
    int t46;
    int t1100;
    int t47;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1117;
    int t1118;
    int t1119;
    int t1120;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    int t1126;
    int t1130;
    int t63;
    int t1131;
    int t64;
    int t1132;
    int t65;
    int t1133;
    int t1134;
    int t1135;
    int t1138;
    int t69;
    int t1139;
    int t1140;
    int t1141;
    int t1143;
    int t1144;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1151;
    int t1152;
    float t1153;
    float t1154;
    float t1155;
    int t1156;
    int t1160;
    int t1166;
    int t1167;
    int t1168;
    int t1169;
    int t1170;
    int t1171;
    int t1175;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((int)*(int*)((char*)(t1003) + 4328) != t1004) {
        if ((int)(a4) != t1004) {
            t1008 = (int)((int)&v_l1253);
            t1009 = (int)((int)&v_l1253);
            t1010 = (int)((int)&v_l1116);
            ((C_00c78790*)(t1010))->FUN_00c78790((unsigned int)(t1009), (unsigned int)(t1008));
            t1014 = (int)(*(int*)((char*)((int)(a4)) + 152));
            t1015 = (int)(*(int*)((char*)((int)(a4)) + 156));
            t1016 = (int)(t1015 - t1014);
            (*(int*)&v_l1248[1]) = (int)(t1014);
            t1024 = (int)(t1016 / (int)472);
            t1022 = (int)((int)0);
            v_l1252 = (int)(t1022);
            if (t1024 != (int)0) {
                t1025 = (int)((*(int*)&v_l1248[1]));
                t1026 = (int)(t1025 + (int)4);
                (*(int*)&v_l1248[0]) = (int)(t1026);
                do {
                    if ((unsigned int)*(int*)((char*)(t1026) + 8) >= (unsigned int)(t1022)) {
                        t1027 = (int)(*(int*)((char*)(t1026) - 4));
                        t1028 = (int)(*(int*)((char*)(t1026)));
                        t1029 = (int)((int)0);
                        t1030 = (int)(t1029 | t1028);
                        (*(int*)&v_l1264[0]) = (int)(t1030);
                        t1031 = (int)((int)&v_l1264);
                        t1032 = (int)((int)0);
                        t1033 = (int)(t1027 | t1032);
                        t1034 = (int)((int)&v_l1116);
                        (*(int*)&v_l1264[1]) = (int)(t1033);
                        t1035 = (int)((C_00c78860*)(t1034))->FUN_00c78860((unsigned int)(t1031));
                        *(int*)((char*)(t1035)) += (int)1;
                        t1026 = (int)((*(int*)&v_l1248[0]));
                        t1022 = (int)(v_l1252);
                    }
                    t1022 = (int)(t1022 + (int)1);
                    t1026 = (int)(t1026 + (int)472);
                    v_l1252 = (int)(t1022);
                    (*(int*)&v_l1248[0]) = (int)(t1026);
                } while ((unsigned int)(t1022) < (unsigned int)(t1024));
            }
            t1038 = (int)((*(int*)&v_l1116[1]));
            t1039 = (int)(*(int*)((char*)(t1038)));
            (*(int*)&v_l1264[0]) = (int)(t1039);
            (*(int*)&v_l1264[1]) = (int)(t1038);
            if (t1039 == t1004) {
                t1040 = (int)(t1038 + (int)4);
                (*(int*)&v_l1264[1]) = (int)(t1040);
                if ((int)*(int*)((char*)(t1040)) == t1004) {
                    do {
                        t1040 = (int)(t1040 + (int)4);
                    } while ((int)*(int*)((char*)(t1040)) == t1004);
                    (*(int*)&v_l1264[1]) = (int)(t1040);
                }
                t1041 = (int)(*(volatile int*)((char*)(t1040)));
                (*(int*)&v_l1264[0]) = (int)(t1041);
                t1039 = (int)(t1041);
            }
            t1042 = (int)((*(int*)&v_l1116[2]));
            if (t1039 != (int)*(int*)((char*)(t1038) + (t1042)*4)) {
                for (;;) {
                    t1043 = (int)(*(int*)((char*)(t1039)));
                    t1045 = (unsigned char)((int)32);
                    (*(int*)&v_l1248[3]) = (int)(t1043);
                    t1046 = (int)((C_011e08d0*)((int)(t1045)))->FUN_011e08d0();
                    t1049 = (int)(*(int*)((char*)(t1039) + 8));
                    (*(int*)&v_l1248[1]) = (int)(t1046);
                    (*(int*)&v_l1248[4]) = (int)(t1049);
                    v_l1268 = (int)(t1004);
                    t1050 = (int)FUN_0067de30();
                    t1053 = (int)(t1050);
                    t1054 = (int)(v_l1268);
                    if (t1054 != t1004) {
                        v_l1268 = (int)(t1004);
                        t1056 = (int)(t1054);
                        ((il2c_vc0*)(t1056))->s1();
                    }
                    t1061 = (int)((*(int*)&v_l1248[1]));
                    t1064 = (int)((int)&v_l1268);
                    t1065 = (int)((*(int*)&v_l1248[3]));
                    t1066 = (int)(t1053);
                    t1067 = (int)((il2c_vc1*)(t1066))->s11((int)(t1065), (int)(t1061), (int)(t1064));
                    if ((unsigned char)(t1067) != (unsigned char)0) {
                        t1070 = (int)(v_l1268);
                        t1071 = (int)((int)&v_l1228);
                        t1072 = (int)((int)&v_l1248);
                        (*(int*)&v_l1248[0]) = (int)(t1004);
                        v_l1228 = (int)(t1004);
                        FUN_006a0ae0((unsigned int)(t1070), (unsigned int)((int)74184556), (unsigned int)(t1072), (unsigned int)(t1071));
                        t1076 = (int)(v_l1268);
                        t1077 = (int)((int)&v_l1224);
                        t1078 = (int)((int)&v_l1252);
                        v_l1252 = (int)(t1004);
                        (*(int*)&v_l1224[0]) = (int)(t1004);
                        FUN_006a0ae0((unsigned int)(t1076), (unsigned int)((int)77018134), (unsigned int)(t1078), (unsigned int)(t1077));
                        t1082 = (int)((int)0);
                        (*(int*)&v_l1212[0]) = (int)(t1004);
                        (*(int*)&v_l1212[1]) = (int)(t1082);
                        (*(int*)&v_l1212[2]) = (int)(t1082);
                        (*(int*)&v_l1212[3]) = (int)(t1082);
                        (*(int*)&v_l1212[4]) = (int)(t1082);
                        (*(int*)&v_l1212[5]) = (int)(t1082);
                        (*(int*)&v_l1212[6]) = (int)(t1082);
                        (*(int*)&v_l1212[7]) = (int)(t1082);
                        (*(int*)&v_l1148[0]) = (int)(t1004);
                        (*(int*)&v_l1148[1]) = (int)(t1082);
                        (*(int*)&v_l1148[2]) = (int)(t1082);
                        (*(int*)&v_l1148[3]) = (int)(t1082);
                        (*(int*)&v_l1148[4]) = (int)(t1082);
                        (*(int*)&v_l1148[5]) = (int)(t1082);
                        (*(int*)&v_l1148[6]) = (int)(t1082);
                        (*(int*)&v_l1148[7]) = (int)(t1082);
                        (*(int*)&v_l1180[0]) = (int)(t1004);
                        (*(int*)&v_l1180[1]) = (int)(t1082);
                        (*(int*)&v_l1180[2]) = (int)(t1082);
                        (*(int*)&v_l1180[3]) = (int)(t1082);
                        (*(int*)&v_l1180[4]) = (int)(t1082);
                        (*(int*)&v_l1180[5]) = (int)(t1082);
                        (*(int*)&v_l1180[6]) = (int)(t1082);
                        (*(int*)&v_l1180[7]) = (int)(t1082);
                        t1083 = (int)((int)86797530);
                        t1084 = (int)((int)0);
                        (*(int*)&v_l1248[2]) = (int)((int)8);
                        for (;;) {
                            t1085 = (int)(v_l1268);
                            if (t1085 != t1004) {
                                t1088 = (int)((int)&v_l1216);
                                t1089 = (int)(t1083 + (int)(-26));
                                t1090 = (int)((il2c_vc2*)(t1085))->s9((int)(t1089), (int)(t1088));
                                if ((unsigned char)(t1090) != (unsigned char)0) {
                                    t1093 = (int)(v_l1216);
                                    if ((unsigned short)*(unsigned short*)((char*)(t1093) + 18) == (unsigned short)9) {
                                        t37 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1093) + 16) & (unsigned char)48);
                                        if (t37 != (unsigned char)0) {
                                            t1093 = (int)(*(int*)((char*)(t1093)));
                                        }
                                        t1094 = (int)(*(int*)((char*)(t1093)));
                                        t39 = (int)((int)&v_l1212);
                                        *(int*)((char*)(t39) + t1084) = (int)(t1094);
                                    }
                                }
                                t1085 = (int)(v_l1268);
                            }
                            t40 = (int)((int)&v_l1180);
                            t1095 = (int)(t40 + t1084);
                            t41 = (int)((int)&v_l1148);
                            t1096 = (int)(t41 + t1084);
                            *(int*)((char*)(t1096)) = (int)((int)0);
                            FUN_006a0ae0((unsigned int)(t1085), (unsigned int)(t1083), (unsigned int)(t1096), (unsigned int)(t1095));
                            t46 = (int)((int)&v_l1212);
                            t1100 = (int)(*(int*)((char*)(t46) + t1084));
                            t47 = (int)((int)&v_l1212);
                            t1101 = (int)(t47 + t1084);
                            if (t1100 < (int)*(int*)((char*)(t1096))) {
                                t1096 = (int)(t1101);
                            }
                            t1102 = (int)(*(int*)((char*)(t1096)));
                            t1083 = (int)(t1083 + (int)1);
                            t1084 = (int)(t1084 + (int)4);
                            (*(int*)&v_l1248[2]) = (int)((*(int*)&v_l1248[2]) - (int)1);
                            *(int*)((char*)(t1101)) = (int)(t1102);
                            if ((*(int*)&v_l1248[2]) == (int)0) {
                                break;
                            }
                            t1004 = (int)((int)0);
                        }
                        t1103 = (int)((*(int*)&v_l1248[4]));
                        if ((unsigned int)(t1103) > (unsigned int)0) {
                            (*(int*)&v_l1248[1]) = (int)(t1103);
                            do {
                                t1104 = (int)((int)0);
                                if ((*(int*)&v_l1248[0]) > t1104) {
                                    t1105 = (int)((int)0);
                                    do {
                                        t1106 = (int)(v_l1228);
                                        t1107 = (int)(*(int*)((char*)(t1105) + t1106 + 8));
                                        t1108 = (int)(*(int*)((char*)(t1105) + t1106));
                                        t1109 = (int)((int)0);
                                        t1110 = (int)((int)0);
                                        t1111 = (int)(t1107 | t1110);
                                        t1112 = (int)(t1109 | t1108);
                                        t1113 = (int)(*(int*)((char*)(t1003) + 4328));
                                        ((C_00596da0*)(t1113))->FUN_00596da0((unsigned int)(t1112), (unsigned int)(t1111), (unsigned int)((int)0));
                                        t1104 = (int)(t1104 + (int)1);
                                        t1105 = (int)(t1105 + (int)12);
                                    } while (t1104 < (*(int*)&v_l1248[0]));
                                }
                                t1117 = (int)((int)0);
                                if (v_l1252 > t1117) {
                                    t1118 = (int)((int)0);
                                    do {
                                        t1119 = (int)((*(int*)&v_l1224[0]));
                                        t1120 = (int)(*(int*)((char*)(t1118) + t1119 + 8));
                                        t1121 = (int)(*(int*)((char*)(t1118) + t1119));
                                        t1122 = (int)((int)0);
                                        t1123 = (int)((int)0);
                                        t1124 = (int)(t1120 | t1123);
                                        t1125 = (int)(t1122 | t1121);
                                        t1126 = (int)(*(int*)((char*)(t1003) + 4328));
                                        ((C_00596da0*)(t1126))->FUN_00596da0((unsigned int)(t1125), (unsigned int)(t1124), (unsigned int)((int)0));
                                        t1117 = (int)(t1117 + (int)1);
                                        t1118 = (int)(t1118 + (int)12);
                                    } while (t1117 < v_l1252);
                                }
                                t1130 = (int)((int)0);
                                (*(int*)&v_l1248[3]) = (int)(t1130);
                                do {
                                    t63 = (int)((int)&v_l1212);
                                    t1131 = (int)(*(int*)((char*)(t63) + t1130));
                                    t64 = (int)((int)&v_l1180);
                                    t1132 = (int)(*(int*)((char*)(t64) + t1130));
                                    t65 = (int)((int)&v_l1148);
                                    t1133 = (int)(*(int*)((char*)(t65) + t1130));
                                    (*(int*)&v_l1224[1]) = (int)(t1132);
                                    if (t1131 > (int)0) {
                                        (*(int*)&v_l1248[4]) = (int)(t1131);
                                        do {
                                            (*(int*)&v_l1248[2]) = (int)((int)0);
                                            for (;;) {
                                                t1134 = (int)((int)g_01601760);
                                                t1135 = (int)((C_00a68fb0*)(t1134))->FUN_00a68fb0((unsigned int)(t1133));
                                                t1138 = (int)((*(int*)&v_l1224[1]));
                                                t69 = (int)(t1135 * (int)2);
                                                t1139 = (int)(t1135 + t69);
                                                t1140 = (int)(*(int*)((char*)(t1138) + (t1139)*4 + 8));
                                                t1141 = (int)(*(int*)((char*)(t1138) + (t1139)*4));
                                                t1143 = (int)(*(int*)((char*)(t1003) + 4328));
                                                t1144 = (int)((int)0);
                                                t1145 = (int)(t1140 | t1144);
                                                t1146 = (int)((int)0);
                                                t1147 = (int)(t1146 | t1141);
                                                t1148 = (int)((C_00595110*)(t1143))->FUN_00595110((unsigned int)(t1147), (unsigned int)(t1145));
                                                if ((unsigned char)(t1148) != (unsigned char)0) {
                                                    t1151 = (int)((*(int*)&v_l1248[2]));
                                                    t1152 = (int)(t1151 + (int)1);
                                                    t1153 = (float)(t1133);
                                                    t1154 = (float)(t1153 * (float)(2.0f));
                                                    t1155 = (float)(t1152);
                                                    (*(int*)&v_l1248[2]) = (int)(t1152);
                                                    if (t1154 > t1155) {
                                                        continue;
                                                    }
                                                }
                                                break;
                                            }
                                            t1156 = (int)(*(int*)((char*)(t1003) + 4328));
                                            ((C_005973a0*)(t1156))->FUN_005973a0((unsigned int)(t1147), (unsigned int)(t1145), (unsigned int)((int)0));
                                            (*(int*)&v_l1248[4]) = (int)((*(int*)&v_l1248[4]) - (int)1);
                                        } while ((*(int*)&v_l1248[4]) != (int)0);
                                        t1130 = (int)((*(int*)&v_l1248[3]));
                                    }
                                    t1130 = (int)(t1130 + (int)4);
                                    (*(int*)&v_l1248[3]) = (int)(t1130);
                                } while (t1130 < (int)32);
                                (*(int*)&v_l1248[1]) = (int)((*(int*)&v_l1248[1]) - (int)1);
                            } while ((*(int*)&v_l1248[1]) != (int)0);
                        }
                        t1039 = (int)((*(int*)&v_l1264[0]));
                        t1004 = (int)((int)0);
                    }
                    t1160 = (int)(v_l1268);
                    if (t1160 != t1004) {
                        ((il2c_vc3*)(t1160))->s1();
                    }
                    t1166 = (int)(*(int*)((char*)(t1039) + 16));
                    (*(int*)&v_l1264[0]) = (int)(t1166);
                    if (t1166 == t1004) {
                        do {
                            t1167 = (int)((*(int*)&v_l1264[1]));
                            t1168 = (int)(t1167 + (int)4);
                            (*(int*)&v_l1264[1]) = (int)(t1168);
                            t1169 = (int)(*(int*)((char*)(t1168)));
                            (*(int*)&v_l1264[0]) = (int)(t1169);
                        } while (t1169 == t1004);
                        t1166 = (int)(t1169);
                    }
                    t1038 = (int)((*(int*)&v_l1116[1]));
                    t1042 = (int)((*(int*)&v_l1116[2]));
                    if (t1166 == (int)*(int*)((char*)(t1038) + (t1042)*4)) {
                        break;
                    }
                    t1039 = (int)((*(int*)&v_l1264[0]));
                }
            }
            t1170 = (int)((int)&v_l1116);
            t1171 = (int)((C_005941f0*)(t1170))->FUN_005941f0((unsigned int)(t1038), (unsigned int)(t1042));
            (*(int*)&v_l1116[3]) = (int)(t1004);
            if ((unsigned int)((*(int*)&v_l1116[2])) > (unsigned int)1) {
                t1171 = (int)((*(int*)&v_l1116[1]));
                if (t1171 != (*(int*)&v_l1116[12])) {
                    if ((unsigned int)(t1171) >= (unsigned int)((*(int*)&v_l1116[9]))) {
                        if ((unsigned int)(t1171) < (unsigned int)((*(int*)&v_l1116[10]))) {
                            t1175 = (int)((*(int*)&v_l1116[7]));
                            *(int*)((char*)(t1171)) = (int)(t1175);
                            return;
                        }
                    }
                    t1171 = (int)FUN_00f47380((unsigned int)(t1171));
                }
            }
        }
    }
    return;
}
