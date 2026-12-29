// 0x005fc9f0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_fr0 {
    int v_l1304;
    int v_l1300;
    int v_l1296;
    int v_l1292;
    int v_l1288;
    char pad0[4];
    int v_l1280;
    int v_l1276;
    int v_l1272[5];
    int v_l1252[2];
    int v_l1244;
    char pad1[4];
    int v_l1236;
    int v_l1232;
    int v_l1228[4];
    int v_l1212[12];
    int v_l1164[3];
    int v_l1152[3];
    int v_l1140[7];
    int v_l1112[7];
    int v_l1084;
    char pad2[12];
    int v_l1068[2];
    int v_l1060[2];
    int v_l1052[3];
    int v_l1040[260];
};
extern "C" unsigned char g_013cc2ec[];
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013fa0c8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00429760 { void FUN_00429760(unsigned int); };
struct C_00572590 { int FUN_00572590(); };
struct C_005f8320 { void FUN_005f8320(unsigned int); };
struct C_005f8390 { void FUN_005f8390(unsigned int); };
struct C_005f8690 { void FUN_005f8690(unsigned int, unsigned int); };
struct C_005f8700 { void FUN_005f8700(unsigned int, unsigned int); };
struct C_005f8840 { void FUN_005f8840(unsigned int); };
struct C_005f8fe0 { int FUN_005f8fe0(unsigned int, unsigned int); };
struct C_005f9470 { void FUN_005f9470(unsigned int, unsigned int, unsigned int); };
struct C_005f95a0 { void FUN_005f95a0(unsigned int, unsigned int, unsigned int); };
struct C_005f96c0 { void FUN_005f96c0(); };
struct C_005fa100 { void FUN_005fa100(unsigned int); };
struct C_005fc330 { int FUN_005fc330(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00925cb0(...);
struct C_0092ef40 { void FUN_0092ef40(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0092fcc0 { void FUN_0092fcc0(); };
struct C_00930da0 { void FUN_00930da0(unsigned int); };
struct C_00931100 { void FUN_00931100(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x005fc9f0
extern "C" unsigned char __fastcall FUN_005fc9f0(char* self, int edx_unused, int a4, int a8, int a12)
{
    unsigned char v_l1305;
    int t1005;
    int t1008;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1047;
    int t20;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int t1072;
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
    int t1083;
    int t1087;
    int t1088;
    int t1089;
    int t1094;
    int t1097;
    int t1098;
    int t1099;
    int t1103;
    int t1104;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1114;
    int t1115;
    int t1119;
    int t1120;
    int t1121;
    int t1125;
    int t1126;
    int t1130;
    int t1131;
    int t1132;
    int t1133;
    int t1134;
    int t1138;
    int t1139;
    int t1140;
    int t1141;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1153;
    int t1154;
    int t1155;
    int t1158;
    int t1159;
    int t1160;
    int t1164;
    int t1165;
    int t1166;
    int t1167;
    int t1168;
    int t1169;
    int t1170;
    int t1171;
    int t1175;
    int t1176;
    int t1180;
    int t1181;
    int t1185;
    int t1186;
    int t1187;
    int t1188;
    int t1189;
    int t1193;
    int t1194;
    int t1195;
    int t1196;
    int t1200;
    int t1201;
    int t1202;
    int t1203;
    int t1207;
    int t1209;
    int t1213;
    int t1214;
    int t1215;
    int t1219;
    int t1220;
    int t1221;
    int t1222;
    int t1223;
    int t1224;
    int t1225;
    int t1226;
    unsigned char t1230;
    il2c_fr0 fr0;
    fr0.v_l1292 = (int)((int)(self));
    v_l1305 = (unsigned char)((int)0);
    t1005 = (int)FUN_00925cb0();
    t1008 = (int)((int)0);
    t1009 = (int)((int)&fr0.v_l1212);
    (*(int*)&fr0.v_l1212[0]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[1]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[2]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[3]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[4]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[5]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[6]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[7]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[8]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[9]) = (int)(t1008);
    (*(int*)&fr0.v_l1212[10]) = (int)(t1005);
    (*(int*)&fr0.v_l1212[11]) = (int)(t1008);
    ((C_005f8840*)(t1009))->FUN_005f8840((unsigned int)(t1008));
    t1014 = (int)(*(int*)((char*)((int)(a4))));
    t1015 = (int)((int)&fr0.v_l1212);
    t1016 = (int)((int)&fr0.v_l1272);
    (*(int*)&fr0.v_l1272[0]) = (int)(t1008);
    (*(int*)&fr0.v_l1272[1]) = (int)(t1008);
    (*(int*)&fr0.v_l1272[2]) = (int)(t1008);
    (*(int*)&fr0.v_l1272[3]) = (int)(t1008);
    ((C_0092ef40*)(t1016))->FUN_0092ef40((unsigned int)(t1014), (unsigned int)(t1015), (unsigned int)((int)g_013fa0c8), (unsigned int)((int)2), (unsigned int)((int)1048576), (unsigned int)(t1008));
    t1020 = (int)((*(int*)&fr0.v_l1212[4]));
    t1021 = (int)((*(int*)&fr0.v_l1212[2]));
    t1022 = (int)((*(int*)&fr0.v_l1212[5]));
    fr0.v_l1280 = (int)(t1020);
    t1023 = (int)((*(int*)&fr0.v_l1212[6]));
    fr0.v_l1288 = (int)(t1021);
    fr0.v_l1276 = (int)(t1022);
    fr0.v_l1084 = (int)(t1023);
    if (t1021 != t1023) {
        for (;;) {
            t1024 = (int)(fr0.v_l1288);
            t1025 = (int)((int)&fr0.v_l1040);
            t1026 = (int)(t1024 + (int)4);
            ((C_0092fcc0*)(t1025))->FUN_0092fcc0();
            t1031 = (int)(*(int*)((char*)((int)(a4))));
            t1032 = (int)((int)&fr0.v_l1040);
            ((C_00930da0*)(t1032))->FUN_00930da0((unsigned int)(t1031));
            t1036 = (int)(*(int*)((char*)(t1026)));
            t1037 = (int)((int)&fr0.v_l1040);
            ((C_00931100*)(t1037))->FUN_00931100((unsigned int)(t1036), (unsigned int)(t1008));
            t1041 = (int)((int)&fr0.v_l1040);
            t1042 = (int)((C_00572590*)(t1041))->FUN_00572590();
            t1045 = (int)(t1042);
            if ((unsigned short)*(unsigned short*)((char*)(t1045)) != (unsigned short)(t1008)) {
                do {
                    t1042 = (int)(t1042 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1042)) != (unsigned short)(t1008));
            }
            t1046 = (int)(t1042 - t1045);
            t1047 = (int)(t1046 >> (int)1);
            t20 = (int)(t1047 * (int)2);
            t1048 = (int)(t1045 + t20);
            t1049 = (int)(t1048 - t1045);
            t1050 = (int)(t1049 >> (int)1);
            t1051 = (int)(t1050 + (int)1);
            (*(int*)&fr0.v_l1272[4]) = (int)(t1050);
            if ((unsigned int)(t1051) > (unsigned int)1) {
                t1052 = (int)(t1051 + t1051);
                t1053 = (int)FUN_00f473a0((unsigned int)(t1052), (unsigned int)((int)g_013eb430), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                t1056 = (int)(t1053);
                t1050 = (int)((*(int*)&fr0.v_l1272[4]));
                t1057 = (int)(t1052 + t1056);
                (*(int*)&fr0.v_l1228[2]) = (int)(t1057);
            } else {
                t1056 = (int)((int)g_01667bac);
                (*(int*)&fr0.v_l1228[2]) = (int)((int)g_01667bae);
            }
            t1058 = (int)(t1050 + t1050);
            (*(int*)&fr0.v_l1228[0]) = (int)(t1056);
            memcpy((void*)((unsigned int)(t1056)), (const void*)((unsigned int)(t1045)), (unsigned int)((unsigned int)(t1058)));
            t1062 = (int)(t1058 + t1056);
            t1063 = (int)((int)0);
            (*(int*)&fr0.v_l1228[1]) = (int)(t1062);
            *(unsigned short*)((char*)(t1062)) = (unsigned short)((unsigned short)(t1063));
            t1064 = (int)(t1056);
            if ((unsigned int)(t1056) < (unsigned int)(t1062)) {
                do {
                    t1065 = (int)(*(unsigned short*)((char*)(t1064)));
                    t1066 = (int)((int)255);
                    if ((unsigned short)(t1065) <= (unsigned short)(t1066)) {
                        t1067 = (int)((unsigned char)(t1065));
                        t1065 = (int)((int (__cdecl*)(...))(*(int*)g_013cc2ec))(t1067);
                    }
                    t1070 = (int)((unsigned short)(t1065));
                    *(unsigned short*)((char*)(t1064)) = (unsigned short)((unsigned short)(t1070));
                    t1064 = (int)(t1064 + (int)2);
                } while ((unsigned int)(t1064) < (unsigned int)(t1062));
            }
            t1071 = (int)(t1062 - t1056);
            t1072 = (int)(t1071);
            t1073 = (int)((int)0);
            t1074 = (int)(t1072 >> (int)1);
            if (t1074 != (int)0) {
                do {
                    if ((unsigned short)*(unsigned short*)((char*)(t1056) + (t1073)*2) == (unsigned short)92) {
                        t1075 = (int)((int)47);
                        *(unsigned short*)((char*)(t1056) + (t1073)*2) = (unsigned short)((unsigned short)(t1075));
                    }
                    t1073 = (int)(t1073 + (int)1);
                } while ((unsigned int)(t1073) < (unsigned int)(t1074));
            }
            t1076 = (int)(fr0.v_l1292);
            t1077 = (int)(*(int*)((char*)(t1076) + 12));
            t1078 = (int)(*(int*)((char*)(t1076) + 8));
            t1079 = (int)(*(int*)((char*)(t1078) + (t1077)*4));
            t1080 = (int)(t1076 + (int)4);
            t1081 = (int)((int)&fr0.v_l1228);
            t1082 = (int)((int)&fr0.v_l1060);
            t1083 = (int)((C_005f8fe0*)(t1080))->FUN_005f8fe0((unsigned int)(t1082), (unsigned int)(t1081));
            if ((int)*(int*)((char*)(t1083)) == t1079 && (unsigned int)*(int*)((char*)((int)(a12))) < (unsigned int)500) {
                t1087 = (int)((int)0);
                t1088 = (int)((int)&fr0.v_l1304);
                t1089 = (int)((int)&fr0.v_l1040);
                fr0.v_l1304 = (int)(t1087);
                fr0.v_l1300 = (int)(t1087);
                fr0.v_l1296 = (int)(t1087);
                t1094 = (int)((C_005fc330*)((int)(t1076)))->FUN_005fc330((unsigned int)((int)((C_00572590*)(t1089))->FUN_00572590()), (unsigned int)(t1088));
                if ((unsigned char)(t1094) != (unsigned char)0 || (t1097 = (int)((int)(-1)), !(fr0.v_l1304 == t1097 && (fr0.v_l1300 == t1097 && fr0.v_l1296 == t1097)))) {
                    t1098 = (int)(t1074 + (int)1);
                    t1099 = (int)((int)&fr0.v_l1252);
                    (*(int*)&fr0.v_l1252[0]) = (int)(t1087);
                    (*(int*)&fr0.v_l1252[1]) = (int)(t1087);
                    fr0.v_l1244 = (int)(t1087);
                    ((C_00429760*)(t1099))->FUN_00429760((unsigned int)(t1098));
                    t1103 = (int)((*(int*)&fr0.v_l1252[0]));
                    t1104 = (int)(t1074 + t1074);
                    memcpy((void*)((unsigned int)(t1103)), (const void*)((unsigned int)(t1056)), (unsigned int)((unsigned int)(t1104)));
                    t1108 = (int)(fr0.v_l1304);
                    t1109 = (int)((int)0);
                    t1110 = (int)(t1103 + t1104);
                    *(unsigned short*)((char*)(t1110)) = (unsigned short)((unsigned short)(t1109));
                    t1111 = (int)(fr0.v_l1296);
                    (*(int*)&fr0.v_l1252[1]) = (int)(t1110);
                    t1112 = (int)(fr0.v_l1300);
                    (*(int*)&fr0.v_l1152[0]) = (int)(t1108);
                    t1113 = (int)((int)&fr0.v_l1252);
                    (*(int*)&fr0.v_l1152[1]) = (int)(t1112);
                    t1114 = (int)((int)&fr0.v_l1152);
                    (*(int*)&fr0.v_l1152[2]) = (int)(t1111);
                    t1115 = (int)((int)&fr0.v_l1140);
                    ((C_005f8700*)(t1115))->FUN_005f8700((unsigned int)(t1114), (unsigned int)(t1113));
                    t1119 = (int)(fr0.v_l1244);
                    t1120 = (int)(t1119 - t1103);
                    t1121 = (int)(t1120 & (int)(-2));
                    if (t1121 > (int)2) {
                        if (t1103 != (int)0) {
                            FUN_00f47380((unsigned int)(t1103));
                        }
                    }
                    t1125 = (int)((int)&fr0.v_l1140);
                    t1126 = (int)((int)&fr0.v_l1112);
                    ((C_005f8390*)(t1126))->FUN_005f8390((unsigned int)(t1125));
                    *(unsigned char*)&(fr0.v_l1236) = (unsigned char)((int)0);
                    t1130 = (int)(fr0.v_l1236);
                    t1131 = (int)((int)&fr0.v_l1112);
                    t1132 = (int)(fr0.v_l1292);
                    t1133 = (int)((int)&fr0.v_l1068);
                    t1134 = (int)(t1132 + (int)36);
                    ((C_005f95a0*)(t1134))->FUN_005f95a0((unsigned int)(t1133), (unsigned int)(t1131), (unsigned int)(t1130));
                    t1138 = (int)((*(int*)&fr0.v_l1112[5]));
                    t1139 = (int)((*(int*)&fr0.v_l1112[3]));
                    t1140 = (int)(t1138 - t1139);
                    t1141 = (int)(t1140 & (int)(-2));
                    if (t1141 > (int)2) {
                        if (t1139 != (int)0) {
                            FUN_00f47380((unsigned int)(t1139));
                        }
                    }
                    t1145 = (int)((*(int*)&fr0.v_l1140[5]));
                    t1146 = (int)((*(int*)&fr0.v_l1140[3]));
                    t1147 = (int)(t1145 - t1146);
                    t1148 = (int)(t1147 & (int)(-2));
                    if (t1148 > (int)2) {
                        if (t1146 != (int)0) {
                            FUN_00f47380((unsigned int)(t1146));
                        }
                    }
                    *(int*)((char*)((int)(a12))) += (int)1;
                    v_l1305 = (unsigned char)((int)1);
                    t1087 = (int)((int)0);
                }
                t1153 = (int)(t1074 + (int)1);
                if ((unsigned int)(t1153) > (unsigned int)1) {
                    t1154 = (int)(t1153 + t1153);
                    t1155 = (int)FUN_00f473a0((unsigned int)(t1154), (unsigned int)((int)g_013eb430), (unsigned int)(t1087), (unsigned int)(t1087), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                    t1158 = (int)(t1155);
                    t1159 = (int)(t1154 + t1158);
                } else {
                    t1158 = (int)((int)g_01667bac);
                    t1159 = (int)((int)g_01667bae);
                }
                t1160 = (int)(t1074 + t1074);
                (*(int*)&fr0.v_l1272[2]) = (int)(t1159);
                (*(int*)&fr0.v_l1272[0]) = (int)(t1158);
                memcpy((void*)((unsigned int)(t1158)), (const void*)((unsigned int)(t1056)), (unsigned int)((unsigned int)(t1160)));
                t1164 = (int)(fr0.v_l1304);
                t1165 = (int)(fr0.v_l1300);
                (*(int*)&fr0.v_l1164[0]) = (int)(t1164);
                t1166 = (int)((int)0);
                t1167 = (int)(t1160 + t1158);
                t1168 = (int)((int)&fr0.v_l1164);
                (*(int*)&fr0.v_l1164[1]) = (int)(t1165);
                *(unsigned short*)((char*)(t1167)) = (unsigned short)((unsigned short)(t1166));
                t1169 = (int)(fr0.v_l1296);
                t1170 = (int)((int)&fr0.v_l1272);
                t1171 = (int)((int)&fr0.v_l1112);
                (*(int*)&fr0.v_l1272[1]) = (int)(t1167);
                (*(int*)&fr0.v_l1164[2]) = (int)(t1169);
                ((C_005f8690*)(t1171))->FUN_005f8690((unsigned int)(t1170), (unsigned int)(t1168));
                t1175 = (int)(t1159 - t1158);
                t1176 = (int)(t1175 & (int)(-2));
                if (t1176 > (int)2) {
                    if (t1158 != (int)0) {
                        FUN_00f47380((unsigned int)(t1158));
                    }
                }
                t1180 = (int)((int)&fr0.v_l1112);
                t1181 = (int)((int)&fr0.v_l1140);
                ((C_005f8320*)(t1181))->FUN_005f8320((unsigned int)(t1180));
                *(unsigned char*)&(fr0.v_l1232) = (unsigned char)((int)0);
                t1185 = (int)(fr0.v_l1232);
                t1186 = (int)(fr0.v_l1292);
                t1187 = (int)((int)&fr0.v_l1140);
                t1188 = (int)((int)&fr0.v_l1052);
                t1189 = (int)(t1186 + (int)4);
                ((C_005f9470*)(t1189))->FUN_005f9470((unsigned int)(t1188), (unsigned int)(t1187), (unsigned int)(t1185));
                t1193 = (int)((*(int*)&fr0.v_l1140[2]));
                t1194 = (int)((*(int*)&fr0.v_l1140[0]));
                t1195 = (int)(t1193 - t1194);
                t1196 = (int)(t1195 & (int)(-2));
                if (t1196 > (int)2) {
                    if (t1194 != (int)0) {
                        FUN_00f47380((unsigned int)(t1194));
                    }
                }
                t1200 = (int)((*(int*)&fr0.v_l1112[2]));
                t1201 = (int)((*(int*)&fr0.v_l1112[0]));
                t1202 = (int)(t1200 - t1201);
                t1203 = (int)(t1202 & (int)(-2));
                if (t1203 > (int)2) {
                    if (t1201 != (int)0) {
                        FUN_00f47380((unsigned int)(t1201));
                    }
                }
            } else {
                t1207 = (int)(fr0.v_l1288);
                t1209 = (int)(t1207 + (int)4);
                ((C_005fa100*)((int)(a8)))->FUN_005fa100((unsigned int)(t1209));
            }
            t1213 = (int)((*(int*)&fr0.v_l1228[2]));
            t1214 = (int)(t1213 - t1056);
            t1215 = (int)(t1214 & (int)(-2));
            if (t1215 > (int)2) {
                if (t1056 != (int)0) {
                    FUN_00f47380((unsigned int)(t1056));
                }
            }
            t1219 = (int)(fr0.v_l1288);
            t1220 = (int)(t1219 + (int)48);
            fr0.v_l1288 = (int)(t1220);
            if (t1220 == fr0.v_l1280) {
                t1221 = (int)(fr0.v_l1276);
                t1222 = (int)(t1221 + (int)4);
                fr0.v_l1276 = (int)(t1222);
                t1223 = (int)(*(int*)((char*)(t1222)));
                t1224 = (int)(t1223 + (int)192);
                fr0.v_l1280 = (int)(t1224);
                fr0.v_l1288 = (int)(t1223);
            }
            t1225 = (int)(fr0.v_l1288);
            if (t1225 == fr0.v_l1084) {
                break;
            }
            t1008 = (int)((int)0);
        }
    }
    t1226 = (int)((int)&fr0.v_l1212);
    ((C_005f96c0*)(t1226))->FUN_005f96c0();
    t1230 = (unsigned char)(v_l1305);
    return (unsigned char)(t1230);
}
