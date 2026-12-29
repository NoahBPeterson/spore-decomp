// 0x005b8950: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_013f7748[];
struct C_004547f0 { void FUN_004547f0(unsigned int); };
struct C_00455660 { void FUN_00455660(unsigned int, unsigned int); };
struct C_004c3230 { void FUN_004c3230(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_005b8560(...);
struct C_005cf110 { void FUN_005cf110(unsigned int, unsigned int); };
struct C_005d0ce0 { int FUN_005d0ce0(); };
struct C_005d0d90 { int FUN_005d0d90(); };
struct C_005d1640 { void FUN_005d1640(); };
struct C_005d1780 { void FUN_005d1780(unsigned int, unsigned int); };
struct C_005d19e0 { void FUN_005d19e0(float, float, unsigned int); };
struct C_005d4970 { int FUN_005d4970(); };
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x005b8950
extern "C" bool __fastcall FUN_005b8950(char* self, int edx_unused)
{
    int v_l56[2];
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    float t8;
    bool t1023;
    float t1026;
    int t1027;
    int v_l64[2];
    int t1028;
    int v_l20[5];
    int v_l40[5];
    int t1032;
    float t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    float t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1058;
    int t1059;
    int t1062;
    float t1063;
    int t1064;
    int t1067;
    float t1068;
    unsigned char t1069;
    float v_l68;
    unsigned char v_l69;
    int t1070;
    float t1073;
    int t1074;
    float t1075;
    int t1076;
    int v_l48[2];
    float t1080;
    int t1082;
    int t1083;
    int t1084;
    int t1088;
    int t1089;
    float t1093;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    float t1102;
    int t1103;
    float t1104;
    int t1105;
    float t1109;
    float t1110;
    float t1111;
    int t1112;
    int t1113;
    int t1117;
    int t1118;
    float t1122;
    int t1124;
    int t1128;
    int t1129;
    int t1130;
    int t1131;
    int t1135;
    int t1136;
    int t1137;
    int t1138;
    int t1139;
    int t1140;
    int t1141;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1152;
    int t1153;
    int t1157;
    int t1158;
    int t1162;
    int t1163;
    int t1164;
    int t1168;
    int t1169;
    int t1173;
    int t1174;
    int t1176;
    int t1177;
    int t1182;
    bool t1187;
    int t1189;
    int t1193;
    bool t1198;
    int il2c_f1;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 68));
    *(unsigned char*)&v_l56[0] = (unsigned char)((int)0);
    *(unsigned char*)((char*)&v_l56 + 1) = (unsigned char)((int)0);
    t1006 = (int)((*(int*)&v_l56[0]));
    t1007 = (int)((int)0);
    ((C_004c3230*)(t1005))->FUN_004c3230((unsigned int)(t1006), (unsigned int)(t1002));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 76) == (unsigned char)0) {
        t1011 = (int)(*(int*)((char*)(t1004) + 64));
        t1012 = (int)((C_005d4970*)(t1011))->FUN_005d4970();
        if ((unsigned char)(t1012) != (unsigned char)0) {
            t1015 = (int)(*(int*)((char*)(t1004) + 64));
            ((C_005d1640*)(t1015))->FUN_005d1640();
            t1019 = (int)(*(int*)((char*)(t1004) + 64));
            t1020 = (int)(*(int*)((char*)(t1019) + 232));
            *(float*)((char*)(t1004) + 80) = *(float*)((char*)(t1020) + 3520);
            t1021 = (int)(*(int*)((char*)(t1019) + 236));
            t8 = *(float*)((char*)(t1021) + 3520);
            *(unsigned char*)((char*)(t1004) + 76) = (unsigned char)((int)1);
            *(float*)((char*)(t1004) + 84) = t8;
            t1023 = false;
            return (bool)(t1023);
        }
    } else {
        t1026 = (float)0;
        t1027 = (int)((int)&v_l64);
        t1028 = (int)((int)&v_l20);
        (*(int*)&v_l20[0]) = (int)(t1007);
        (*(int*)&v_l20[1]) = (int)(t1007);
        (*(int*)&v_l20[2]) = (int)(t1007);
        (*(int*)&v_l40[0]) = (int)(t1007);
        (*(int*)&v_l40[1]) = (int)(t1007);
        (*(int*)&v_l40[2]) = (int)(t1007);
        *(float*)&v_l64[0] = t1026;
        ((C_00455660*)(t1028))->FUN_00455660((unsigned int)(t1007), (unsigned int)(t1027));
        t1032 = (int)((*(int*)&v_l20[1]));
        t1033 = 1.0f;
        *(float*)&v_l64[0] = t1033;
        if ((unsigned int)(t1032) < (unsigned int)((*(int*)&v_l20[2]))) {
            t1034 = (int)(t1032);
            t1035 = (int)(t1032 + (int)4);
            (*(int*)&v_l20[1]) = (int)(t1035);
            if (t1034 != t1007) {
                *(float*)((char*)(t1034)) = t1033;
            }
        } else {
            t1036 = (int)((int)&v_l64);
            t1037 = (int)((int)&v_l20);
            ((C_00455660*)(t1037))->FUN_00455660((unsigned int)(t1032), (unsigned int)(t1036));
            t1033 = 1.0f;
        }
        t1041 = (int)((*(int*)&v_l40[1]));
        t1043 = (float)0;
        *(float*)&v_l64[0] = t1043;
        do {
            if ((unsigned int)(t1041) < (unsigned int)((*(int*)&v_l40[2]))) {
                t1044 = (int)(t1041);
                t1045 = (int)(t1041 + (int)4);
                (*(int*)&v_l40[1]) = (int)(t1045);
                if (t1044 == t1007) {
                    break;
                }
                *(float*)((char*)(t1044)) = t1043;
            } else {
                t1046 = (int)((int)&v_l64);
                t1047 = (int)((int)&v_l40);
                ((C_00455660*)(t1047))->FUN_00455660((unsigned int)(t1041), (unsigned int)(t1046));
                t1033 = 1.0f;
            }
            t1045 = (int)((*(int*)&v_l40[1]));
        } while (0);
        *(float*)&v_l64[0] = t1033;
        if ((unsigned int)(t1045) < (unsigned int)((*(int*)&v_l40[2]))) {
            t1051 = (int)(t1045);
            t1052 = (int)(t1045 + (int)4);
            (*(int*)&v_l40[1]) = (int)(t1052);
            if (t1051 != t1007) {
                *(float*)((char*)(t1051)) = t1033;
            }
        } else {
            t1053 = (int)((int)&v_l64);
            t1054 = (int)((int)&v_l40);
            ((C_00455660*)(t1054))->FUN_00455660((unsigned int)(t1045), (unsigned int)(t1053));
        }
        t1058 = (int)(*(int*)((char*)(t1004) + 64));
        t1059 = (int)((C_005d4970*)(t1058))->FUN_005d4970();
        if ((unsigned char)(t1059) != (unsigned char)0) {
            t1062 = (int)(*(int*)((char*)(t1004) + 64));
            t1063 = (float)0;
            t1064 = (int)(*(int*)((char*)(t1062) + 236));
            t1067 = (int)(*(int*)((char*)(t1062) + 232));
            *(float*)&v_l64[0] = t1063;
            t1068 = 1.0f;
            t1069 = (unsigned char)((int)1);
            (*(int*)&v_l64[1]) = (int)(t1064);
            v_l68 = t1068;
            v_l69 = (unsigned char)(t1069);
            il2c_f1 = 0;
            do {
                if ((int)*(int*)((char*)(t1004) + 28) == t1067) {
                    t1070 = (int)((C_005d0ce0*)(t1062))->FUN_005d0ce0();
                    if (t1070 != t1007) {
                        t1073 = *(float*)((char*)(t1070) + 3520);
                        t1074 = (int)(*(int*)((char*)(t1004) + 64));
                        *(float*)&v_l56[0] = t1073;
                        t1075 = *(float*)((char*)(t1070) + 3524);
                        t1076 = (int)((int)&v_l48);
                        (*(float*)&v_l56[1]) = t1075;
                        ((C_005cf110*)(t1074))->FUN_005cf110((unsigned int)(t1076), (unsigned int)(t1070));
                        t1080 = *(float*)((char*)(t1004) + 80);
                        t1082 = (int)(t1004 + (int)80);
                        if ((t1080 + *(float*)g_013f7748) >= (*(float*)&v_l56)) {
                            t1069 = (unsigned char)((int)0);
                        }
                        t1083 = (int)((int)&v_l56);
                        t1084 = (int)((int)&v_l20);
                        ((C_004547f0*)(t1084))->FUN_004547f0((unsigned int)(t1083));
                        t1088 = (int)((int)&v_l48);
                        t1089 = (int)((int)&v_l40);
                        ((C_004547f0*)(t1089))->FUN_004547f0((unsigned int)(t1088));
                        t1093 = (float)((*(float*)&v_l48));
                        v_l68 = (t1093 - *(float*)g_013f7748);
                        if (t1069 == (unsigned char)0) {
                            break;
                        }
                    }
                } else {
                    t1099 = (int)((C_005d0d90*)(t1062))->FUN_005d0d90();
                    if (t1099 != t1007) {
                        t1102 = *(float*)((char*)(t1099) + 3520);
                        t1103 = (int)(*(int*)((char*)(t1004) + 64));
                        *(float*)&v_l56[0] = t1102;
                        t1104 = *(float*)((char*)(t1099) + 3524);
                        t1105 = (int)((int)&v_l48);
                        (*(float*)&v_l56[1]) = t1104;
                        ((C_005cf110*)(t1103))->FUN_005cf110((unsigned int)(t1105), (unsigned int)(t1099));
                        t1109 = *(float*)((char*)(t1004) + 84);
                        t1110 = t1109 - *(float*)g_013f7748;
                        t1111 = (float)((*(float*)&v_l56));
                        if (t1111 >= t1110) {
                            v_l69 = (unsigned char)((int)0);
                        }
                        t1112 = (int)((int)&v_l56);
                        t1113 = (int)((int)&v_l20);
                        ((C_004547f0*)(t1113))->FUN_004547f0((unsigned int)(t1112));
                        t1117 = (int)((int)&v_l48);
                        t1118 = (int)((int)&v_l40);
                        ((C_004547f0*)(t1118))->FUN_004547f0((unsigned int)(t1117));
                        t1122 = (float)((*(float*)&v_l48));
                        *(float*)&v_l64[0] = (t1122 + *(float*)g_013f7748);
                    }
                }
                t1095 = (int)((*(int*)&v_l20[1]));
                t1096 = (int)(t1067 + (int)3520);
                t1082 = (int)(t1004 + (int)80);
                if ((unsigned int)(t1095) < (unsigned int)((*(int*)&v_l20[2]))) {
                    t1097 = (int)(t1095);
                    t1098 = (int)(t1095 + (int)4);
                    (*(int*)&v_l20[1]) = (int)(t1098);
                    if (t1097 != (int)0) {
                        *(float*)((char*)(t1097)) = *(float*)((char*)(t1082));
                    }
                } else {
                    t1124 = (int)((int)&v_l20);
                    ((C_00455660*)(t1124))->FUN_00455660((unsigned int)(t1095), (unsigned int)(t1082));
                }
                t1128 = (int)((*(int*)&v_l40[1]));
                if ((unsigned int)(t1128) < (unsigned int)((*(int*)&v_l40[2]))) {
                    t1129 = (int)(t1128);
                    t1130 = (int)(t1128 + (int)4);
                    (*(int*)&v_l40[1]) = (int)(t1130);
                    if (t1129 != (int)0) {
                        *(float*)((char*)(t1129)) = *(float*)((char*)(t1096));
                    }
                } else {
                    t1131 = (int)((int)&v_l40);
                    ((C_00455660*)(t1131))->FUN_00455660((unsigned int)(t1128), (unsigned int)(t1096));
                }
                if (v_l69 == (unsigned char)0) {
                    il2c_f1 = 1;
                    break;
                }
            } while (0);
            if (il2c_f1 == 0) {
                t1135 = (int)((*(int*)&v_l64[1]));
                t1136 = (int)((*(int*)&v_l20[1]));
                t1137 = (int)(t1135 + (int)3520);
                t1138 = (int)(t1004 + (int)84);
                if ((unsigned int)(t1136) < (unsigned int)((*(int*)&v_l20[2]))) {
                    t1139 = (int)(t1136);
                    t1140 = (int)(t1136 + (int)4);
                    (*(int*)&v_l20[1]) = (int)(t1140);
                    if (t1139 != (int)0) {
                        *(float*)((char*)(t1139)) = *(float*)((char*)(t1138));
                    }
                } else {
                    t1141 = (int)((int)&v_l20);
                    ((C_00455660*)(t1141))->FUN_00455660((unsigned int)(t1136), (unsigned int)(t1138));
                }
                t1145 = (int)((*(int*)&v_l40[1]));
                if ((unsigned int)(t1145) < (unsigned int)((*(int*)&v_l40[2]))) {
                    t1146 = (int)(t1145);
                    t1147 = (int)(t1145 + (int)4);
                    (*(int*)&v_l40[1]) = (int)(t1147);
                    if (t1146 != (int)0) {
                        *(float*)((char*)(t1146)) = *(float*)((char*)(t1137));
                    }
                } else {
                    t1148 = (int)((int)&v_l40);
                    ((C_00455660*)(t1148))->FUN_00455660((unsigned int)(t1145), (unsigned int)(t1137));
                }
            }
            t1152 = (int)((*(int*)&v_l20[1]));
            t1153 = (int)((*(int*)&v_l20[0]));
            FUN_005b8560((unsigned int)(t1153), (unsigned int)(t1152));
            t1157 = (int)((*(int*)&v_l40[1]));
            t1158 = (int)((*(int*)&v_l40[0]));
            FUN_005b8560((unsigned int)(t1158), (unsigned int)(t1157));
            t1162 = (int)((int)&v_l40);
            t1163 = (int)(*(int*)((char*)(t1004) + 64));
            t1164 = (int)((int)&v_l20);
            ((C_005d1780*)(t1163))->FUN_005d1780((unsigned int)(t1164), (unsigned int)(t1162));
            t1168 = (int)(*(int*)((char*)(t1004) + 68));
            t1169 = (int)(*(int*)((char*)(t1004) + 64));
            ((C_005d19e0*)(t1169))->FUN_005d19e0((float)((*(float*)&v_l64)), v_l68, (unsigned int)(t1168));
            t1173 = (int)(*(int*)((char*)(t1004) + 64));
            t1174 = (int)(*(int*)((char*)(t1173) + 232));
            *(float*)((char*)(t1082)) = *(float*)((char*)(t1174) + 3520);
            t1176 = (int)(*(int*)((char*)(t1173) + 236));
            t1177 = (int)((*(int*)&v_l40[0]));
            *(float*)((char*)(t1004) + 84) = *(float*)((char*)(t1176) + 3520);
            if (t1177 != (int)0) {
                if ((int)*(int*)((char*)(t1177) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1177));
                }
            }
            t1182 = (int)((*(int*)&v_l20[0]));
            if (t1182 != (int)0) {
                if ((int)*(int*)((char*)(t1182) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1182));
                }
            }
            t1187 = true;
            return (bool)(t1187);
        }
        t1189 = (int)((*(int*)&v_l40[0]));
        if (t1189 != t1007) {
            if ((int)*(int*)((char*)(t1189) - 4) != t1007) {
                FUN_00f47380((unsigned int)(t1189));
            }
        }
        t1193 = (int)((*(int*)&v_l20[0]));
        if (t1193 != t1007) {
            if ((int)*(int*)((char*)(t1193) - 4) != t1007) {
                FUN_00f47380((unsigned int)(t1193));
            }
        }
    }
    t1198 = false;
    return (bool)(t1198);
}
