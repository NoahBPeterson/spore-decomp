// 0x008c75f0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" int il2c_y(...);
extern "C" int il2c_z(...);
__declspec(noinline) static int __cdecl FUN_008c3ec0(unsigned int p0, unsigned int p1) { int q = il2c_y(); q += il2c_y(p0); while (il2c_y(p0)) il2c_z(p0, p0); il2c_y(p0); return (int)(q + p0 + p1); }
/* a stand-in, only for the registers of its callers' calls: calls in it lack register arguments (FUN_008c44d0: ebx; FUN_008c44d0: esi) */
extern "C" void __cdecl FUNr8c6e80_008c44d0(...);
extern "C" void __cdecl FUNr8c6e80_008cc0b0(...);
extern "C" int __cdecl FUNr8c6e80_008cc0f0(...);
extern "C" int __cdecl FUNr8c6e80_008cc190(...);
extern "C" void __cdecl FUNr8c6e80_008cc580(...);
extern "C" int __cdecl FUNr8c6e80_008cc5b0(...);
extern "C" void __cdecl FUNr8c6e80_008d10c0(...);

static __declspec(noinline) int FUN_008c6e80(int t1006, int t1007, int self, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int v_l24;
    int t1008;
    int t1011;
    int t1014;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1074;
    int t1077;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1114;
    int t1115;
    int t1116;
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
    int t1127;
    int t1130;
    int t1134;
    int t1135;
    int t1136;
    int t1137;
    int t1141;
    int t1142;
    int t1143;
    int t1144;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1149;
    int t1150;
    int t1151;
    int t1152;
    int t1153;
    int t1154;
    int t1157;
    int t1161;
    int t1162;
    int t1163;
    int t1164;
    int t1168;
    int t1169;
    int t1170;
    int t1171;
    int t1172;
    int t1173;
    int t1174;
    int t1175;
    int t1176;
    int t1177;
    int t1178;
    int t1179;
    int t1180;
    int t1181;
    int t1184;
    int t1188;
    int t1189;
    int v_l4;
    int t1192;
    int t1193;
    int t1197;
    int v_l16;
    int t1198;
    int t1201;
    int t1202;
    int t1205;
    int t1206;
    int t1209;
    int t1210;
    int v_l8;
    int t1213;
    int t1214;
    int t1215;
    int t1219;
    int t1220;
    int t1221;
    int t1222;
    int t1223;
    int t1226;
    int t1227;
    int t1228;
    int t1231;
    int t1232;
    int t1233;
    int t1236;
    int t1237;
    int t1238;
    int t1239;
    int t1240;
    int t1241;
    int t1242;
    int t1243;
    int t1246;
    int t1247;
    int v_l20;
    int t1248;
    int t1249;
    int t1250;
    int t1251;
    int t1252;
    int t1253;
    int v_l12;
    int t90;
    int t1254;
    int t1258;
    int t1261;
    int t1262;
    int t1263;
    int t1264;
    int t1265;
    int t1266;
    int t1267;
    int t1268;
    int t1269;
    int t1270;
    int t1271;
    int t1272;
    int t1274;
    int t1275;
    int t95;
    int t96;
    int t1276;
    int t1277;
    int t1280;
    int t1284;
    int t1285;
    int t1288;
    int t1289;
    int t1290;
    int t1291;
    int t1292;
    int t1293;
    int t1294;
    int t1295;
    int t102;
    int t1296;
    int t1300;
    int t1303;
    int t1304;
    int t1305;
    int t1306;
    int t1307;
    int t1308;
    int t1309;
    int t1310;
    int t1311;
    int t1312;
    int t1313;
    int t1314;
    int t1317;
    int t1320;
    int t1321;
    int t1322;
    int t1325;
    int t1326;
    int t1327;
    int t1328;
    int t1331;
    int t113;
    int t1332;
    int t1333;
    int t114;
    int t1334;
    int t1335;
    int t1336;
    int t1339;
    int t1343;
    int t1346;
    int t1347;
    int t1348;
    int t1351;
    int t1352;
    int t1353;
    int t1354;
    int t122;
    int t1355;
    int t1356;
    int t123;
    int t1357;
    int t1358;
    int t1359;
    int t1363;
    int t1364;
    int t1365;
    int t1369;
    int r8c6e80_il2c_f1;
    int r8c6e80_il2c_f2;
    int r8c6e80_il2c_f3;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    v_l24 = (int)(t1005);
    *(int*)((char*)(t1007)) = (int)(t1006);
    t1008 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
    *(int*)((char*)(t1007) + 4) = (int)(t1008);
    t1011 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
    *(int*)((char*)(t1007) + 8) = (int)(t1011);
    t1014 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
    *(int*)((char*)(t1007) + 12) = (int)(t1014);
    t1017 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
    *(int*)((char*)(t1007) + 16) = (int)(t1017);
    do {
        t1020 = (int)(*(int*)((char*)(t1004)));
        if (t1020 != (int)0) {
            t1021 = (int)(*(int*)((char*)(t1004) + 540));
            if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
                t1022 = (int)(t1021 - (int)*(int*)((char*)(t1004) + 536));
                t1023 = (int)(t1022 + (int)1);
                if ((unsigned int)(t1023) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                    FUNr8c6e80_008cc0b0((unsigned int)(t1004));
                }
                t1027 = (int)(*(int*)((char*)(t1004) + 540));
                t1028 = (int)(*(int*)((char*)(t1004)));
                t1029 = (int)(t1027);
                t1030 = (int)(t1029 - (int)*(int*)((char*)(t1004) + 536));
                t1031 = (int)(t1027 + (int)1);
                t1032 = (int)(*(unsigned char*)((char*)(t1030) + t1028));
                *(int*)((char*)(t1004) + 540) = (int)(t1031);
            } else {
                t1032 = (int)(*(unsigned char*)((char*)(t1021) + t1020));
                t1033 = (int)(t1021 + (int)1);
                *(int*)((char*)(t1004) + 540) = (int)(t1033);
            }
        } else {
            t1034 = (int)(*(int*)((char*)(t1004) + 540));
            t1035 = (int)(*(int*)((char*)(t1004) + 8));
            t1036 = (int)(t1004 + (int)12);
            t1037 = (int)(t1034 + (int)1);
            t1038 = (int)(*(int*)((char*)(t1004) + 4));
            *(int*)((char*)(t1004) + 540) = (int)(t1037);
            t1039 = (int)((int (__cdecl*)(int, int, int, int))(t1038))((int)(t1035), (int)(t1036), (int)(t1034), (int)((int)1));
            if (t1039 < (int)0) {
                t1042 = (int)(*(int*)((char*)(t1004) + 556));
                FUNr8c6e80_008d10c0((unsigned int)(t1042), (unsigned int)((int)10024));
                t1032 = (int)((int)0);
            } else {
                t1032 = (int)(*(unsigned char*)((char*)(t1036)));
            }
        }
        *(unsigned char*)((char*)(t1007) + t1005 + 20) = (unsigned char)((unsigned char)(t1032));
        t1005 = (int)(t1005 + (int)1);
    } while (t1005 < (int)12);
    t1046 = (int)((int)0);
    do {
        t1047 = (int)(*(int*)((char*)(t1004)));
        if (t1047 != (int)0) {
            if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
                t1048 = (int)(*(int*)((char*)(t1004) + 540));
                t1049 = (int)(t1048 - (int)*(int*)((char*)(t1004) + 536));
                t1050 = (int)(t1049 + (int)1);
                if ((unsigned int)(t1050) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                    FUNr8c6e80_008cc0b0((unsigned int)(t1004));
                }
                t1054 = (int)(*(int*)((char*)(t1004) + 540));
                t1055 = (int)(*(int*)((char*)(t1004)));
                t1056 = (int)(t1054);
                t1057 = (int)(t1056 - (int)*(int*)((char*)(t1004) + 536));
                t1058 = (int)(t1054 + (int)1);
                t1059 = (int)(*(unsigned char*)((char*)(t1057) + t1055));
                *(int*)((char*)(t1004) + 540) = (int)(t1058);
            } else {
                t1060 = (int)(*(int*)((char*)(t1004) + 540));
                t1059 = (int)(*(unsigned char*)((char*)(t1060) + t1047));
                t1061 = (int)(t1060 + (int)1);
                *(int*)((char*)(t1004) + 540) = (int)(t1061);
            }
        } else {
            t1062 = (int)(*(int*)((char*)(t1004) + 540));
            t1063 = (int)(*(int*)((char*)(t1004) + 8));
            t1064 = (int)(t1004 + (int)12);
            t1065 = (int)(t1062 + (int)1);
            t1066 = (int)(*(int*)((char*)(t1004) + 4));
            *(int*)((char*)(t1004) + 540) = (int)(t1065);
            t1067 = (int)((int (__cdecl*)(int, int, int, int))(t1066))((int)(t1063), (int)(t1064), (int)(t1062), (int)((int)1));
            if (t1067 < (int)0) {
                t1070 = (int)(*(int*)((char*)(t1004) + 556));
                FUNr8c6e80_008d10c0((unsigned int)(t1070), (unsigned int)((int)10024));
                t1059 = (int)((int)0);
            } else {
                t1059 = (int)(*(unsigned char*)((char*)(t1064)));
            }
        }
        *(unsigned char*)((char*)(t1007) + t1046 + 32) = (unsigned char)((unsigned char)(t1059));
        t1046 = (int)(t1046 + (int)1);
    } while (t1046 < (int)12);
    t1074 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
    *(unsigned short*)((char*)(t1007) + 44) = (unsigned short)((unsigned short)(t1074));
    t1077 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
    *(unsigned short*)((char*)(t1007) + 46) = (unsigned short)((unsigned short)(t1077));
    t1080 = (int)(*(int*)((char*)(t1004)));
    if (t1080 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            t1081 = (int)(*(int*)((char*)(t1004) + 540));
            t1082 = (int)(t1081 - (int)*(int*)((char*)(t1004) + 536));
            t1083 = (int)(t1082 + (int)1);
            if ((unsigned int)(t1083) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUNr8c6e80_008cc0b0((unsigned int)(t1004));
            }
            t1087 = (int)(*(int*)((char*)(t1004) + 540));
            t1088 = (int)(*(int*)((char*)(t1004)));
            t1089 = (int)(t1087);
            t1090 = (int)(t1089 - (int)*(int*)((char*)(t1004) + 536));
            t1091 = (int)(t1087 + (int)1);
            t1092 = (int)(*(unsigned char*)((char*)(t1090) + t1088));
            *(int*)((char*)(t1004) + 540) = (int)(t1091);
        } else {
            t1093 = (int)(*(int*)((char*)(t1004) + 540));
            t1092 = (int)(*(unsigned char*)((char*)(t1093) + t1080));
            t1094 = (int)(t1093 + (int)1);
            *(int*)((char*)(t1004) + 540) = (int)(t1094);
        }
    } else {
        t1095 = (int)(*(int*)((char*)(t1004) + 540));
        t1096 = (int)(*(int*)((char*)(t1004) + 8));
        t1097 = (int)(t1004 + (int)12);
        t1098 = (int)(t1095 + (int)1);
        t1099 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(t1098);
        t1100 = (int)((int (__cdecl*)(int, int, int, int))(t1099))((int)(t1096), (int)(t1097), (int)(t1095), (int)((int)1));
        if (t1100 < (int)0) {
            t1103 = (int)(*(int*)((char*)(t1004) + 556));
            FUNr8c6e80_008d10c0((unsigned int)(t1103), (unsigned int)((int)10024));
            t1092 = (int)((int)0);
        } else {
            t1092 = (int)(*(unsigned char*)((char*)(t1097)));
        }
    }
    *(unsigned char*)((char*)(t1007) + 48) = (unsigned char)((unsigned char)(t1092));
    t1107 = (int)(*(int*)((char*)(t1004)));
    if (t1107 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            t1108 = (int)(*(int*)((char*)(t1004) + 540));
            t1109 = (int)(t1108 - (int)*(int*)((char*)(t1004) + 536));
            t1110 = (int)(t1109 + (int)1);
            if ((unsigned int)(t1110) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUNr8c6e80_008cc0b0((unsigned int)(t1004));
            }
            t1114 = (int)(*(int*)((char*)(t1004) + 540));
            t1115 = (int)(*(int*)((char*)(t1004)));
            t1116 = (int)(t1114);
            t1117 = (int)(t1116 - (int)*(int*)((char*)(t1004) + 536));
            t1118 = (int)(t1114 + (int)1);
            t1119 = (int)(*(unsigned char*)((char*)(t1117) + t1115));
            *(int*)((char*)(t1004) + 540) = (int)(t1118);
        } else {
            t1120 = (int)(*(int*)((char*)(t1004) + 540));
            t1119 = (int)(*(unsigned char*)((char*)(t1120) + t1107));
            t1121 = (int)(t1120 + (int)1);
            *(int*)((char*)(t1004) + 540) = (int)(t1121);
        }
    } else {
        t1122 = (int)(*(int*)((char*)(t1004) + 540));
        t1123 = (int)(*(int*)((char*)(t1004) + 8));
        t1124 = (int)(t1004 + (int)12);
        t1125 = (int)(t1122 + (int)1);
        t1126 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(t1125);
        t1127 = (int)((int (__cdecl*)(int, int, int, int))(t1126))((int)(t1123), (int)(t1124), (int)(t1122), (int)((int)1));
        if (t1127 < (int)0) {
            t1130 = (int)(*(int*)((char*)(t1004) + 556));
            FUNr8c6e80_008d10c0((unsigned int)(t1130), (unsigned int)((int)10024));
            t1119 = (int)((int)0);
        } else {
            t1119 = (int)(*(unsigned char*)((char*)(t1124)));
        }
    }
    *(unsigned char*)((char*)(t1007) + 49) = (unsigned char)((unsigned char)(t1119));
    t1134 = (int)(*(int*)((char*)(t1004)));
    if (t1134 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            t1135 = (int)(*(int*)((char*)(t1004) + 540));
            t1136 = (int)(t1135 - (int)*(int*)((char*)(t1004) + 536));
            t1137 = (int)(t1136 + (int)1);
            if ((unsigned int)(t1137) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUNr8c6e80_008cc0b0((unsigned int)(t1004));
            }
            t1141 = (int)(*(int*)((char*)(t1004) + 540));
            t1142 = (int)(*(int*)((char*)(t1004)));
            t1143 = (int)(t1141);
            t1144 = (int)(t1143 - (int)*(int*)((char*)(t1004) + 536));
            t1145 = (int)(t1141 + (int)1);
            t1146 = (int)(*(unsigned char*)((char*)(t1144) + t1142));
            *(int*)((char*)(t1004) + 540) = (int)(t1145);
        } else {
            t1147 = (int)(*(int*)((char*)(t1004) + 540));
            t1146 = (int)(*(unsigned char*)((char*)(t1147) + t1134));
            t1148 = (int)(t1147 + (int)1);
            *(int*)((char*)(t1004) + 540) = (int)(t1148);
        }
    } else {
        t1149 = (int)(*(int*)((char*)(t1004) + 540));
        t1150 = (int)(*(int*)((char*)(t1004) + 8));
        t1151 = (int)(t1004 + (int)12);
        t1152 = (int)(t1149 + (int)1);
        t1153 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(t1152);
        t1154 = (int)((int (__cdecl*)(int, int, int, int))(t1153))((int)(t1150), (int)(t1151), (int)(t1149), (int)((int)1));
        if (t1154 < (int)0) {
            t1157 = (int)(*(int*)((char*)(t1004) + 556));
            FUNr8c6e80_008d10c0((unsigned int)(t1157), (unsigned int)((int)10024));
            t1146 = (int)((int)0);
        } else {
            t1146 = (int)(*(unsigned char*)((char*)(t1151)));
        }
    }
    *(unsigned char*)((char*)(t1007) + 50) = (unsigned char)((unsigned char)(t1146));
    t1161 = (int)(*(int*)((char*)(t1004)));
    if (t1161 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 4) != (int)0) {
            t1162 = (int)(*(int*)((char*)(t1004) + 540));
            t1163 = (int)(t1162 - (int)*(int*)((char*)(t1004) + 536));
            t1164 = (int)(t1163 + (int)1);
            if ((unsigned int)(t1164) > (unsigned int)*(int*)((char*)(t1004) + 532)) {
                FUNr8c6e80_008cc0b0((unsigned int)(t1004));
            }
            t1168 = (int)(*(int*)((char*)(t1004) + 540));
            t1169 = (int)(*(int*)((char*)(t1004)));
            t1170 = (int)(t1168);
            t1171 = (int)(t1170 - (int)*(int*)((char*)(t1004) + 536));
            t1172 = (int)(t1168 + (int)1);
            t1173 = (int)(*(unsigned char*)((char*)(t1171) + t1169));
            *(int*)((char*)(t1004) + 540) = (int)(t1172);
        } else {
            t1174 = (int)(*(int*)((char*)(t1004) + 540));
            t1173 = (int)(*(unsigned char*)((char*)(t1174) + t1161));
            t1175 = (int)(t1174 + (int)1);
            *(int*)((char*)(t1004) + 540) = (int)(t1175);
        }
    } else {
        t1176 = (int)(*(int*)((char*)(t1004) + 540));
        t1177 = (int)(*(int*)((char*)(t1004) + 8));
        t1178 = (int)(t1004 + (int)12);
        t1179 = (int)(t1176 + (int)1);
        t1180 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1004) + 540) = (int)(t1179);
        t1181 = (int)((int (__cdecl*)(int, int, int, int))(t1180))((int)(t1177), (int)(t1178), (int)(t1176), (int)((int)1));
        if (t1181 < (int)0) {
            t1184 = (int)(*(int*)((char*)(t1004) + 556));
            FUNr8c6e80_008d10c0((unsigned int)(t1184), (unsigned int)((int)10024));
            t1173 = (int)((int)0);
        } else {
            t1173 = (int)(*(unsigned char*)((char*)(t1178)));
        }
    }
    t1188 = (int)((int)(a8));
    *(unsigned char*)((char*)(t1007) + 51) = (unsigned char)((unsigned char)(t1173));
    *(int*)((char*)(t1007) + 52) = (int)(t1188);
    t1189 = (int)FUNr8c6e80_008cc5b0((unsigned int)(t1004));
    v_l4 = (int)(t1189);
    t1192 = (int)(*(int*)((char*)(t1007) + 4));
    t1193 = (int)(t1192 + (int)(a4));
    FUNr8c6e80_008cc580((unsigned int)(t1004), (unsigned int)(t1193));
    t1197 = (int)((int)0);
    v_l16 = (int)(t1197);
    if ((int)*(int*)((char*)(t1007) + 12) > t1197) {
        do {
            t1198 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
            t1201 = (int)(*(int*)((char*)(t1007) + 52));
            *(unsigned short*)((char*)(t1201) + t1197) = (unsigned short)((unsigned short)(t1198));
            t1202 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
            t1205 = (int)(*(int*)((char*)(t1007) + 52));
            *(unsigned short*)((char*)(t1205) + t1197 + 2) = (unsigned short)((unsigned short)(t1202));
            t1206 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
            t1209 = (int)(t1206);
            t1210 = (int)FUNr8c6e80_008cc5b0((unsigned int)(t1004));
            v_l8 = (int)(t1210);
            t1213 = (int)(*(int*)((char*)(t1007) + 4));
            t1214 = (int)(t1213 + t1209);
            t1215 = (int)(t1214 + (int)(a4));
            FUNr8c6e80_008cc580((unsigned int)(t1004), (unsigned int)(t1215));
            t1219 = (int)((int)(a12));
            t1220 = (int)(v_l24);
            t1221 = (int)(*(int*)((char*)(t1007) + 52));
            t1222 = (int)(t1220 + t1219);
            *(int*)((char*)(t1221) + t1197 + 4) = (int)(t1222);
            t1223 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
            t1226 = (int)(*(int*)((char*)(t1007) + 52));
            t1227 = (int)(*(int*)((char*)(t1226) + t1197 + 4));
            *(unsigned short*)((char*)(t1227)) = (unsigned short)((unsigned short)(t1223));
            t1228 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
            t1231 = (int)(*(int*)((char*)(t1007) + 52));
            t1232 = (int)(*(int*)((char*)(t1231) + t1197 + 4));
            *(unsigned short*)((char*)(t1232) + 2) = (unsigned short)((unsigned short)(t1228));
            t1233 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
            t1236 = (int)(*(int*)((char*)(t1007) + 52));
            t1237 = (int)(*(int*)((char*)(t1236) + t1197 + 4));
            *(int*)((char*)(t1237) + 4) = (int)(t1233);
            t1238 = (int)(*(int*)((char*)(t1007) + 52));
            t1239 = (int)(*(int*)((char*)(t1238) + t1197 + 4));
            t1240 = (int)(*(unsigned short*)((char*)(t1239)));
            t1241 = (int)(t1240 - (int)1);
            *(int*)&(a8) = (int)(t1239);
            r8c6e80_il2c_f1 = 0;
            r8c6e80_il2c_f2 = 0;
            r8c6e80_il2c_f3 = 0;
            switch ((unsigned int)(t1241)) {
              default:
                r8c6e80_il2c_f1 = 1;
                break;
              case 0:
                t1242 = (int)(t1239 + (int)12);
                *(int*)((char*)(t1239) + 8) = (int)(t1242);
                t1243 = (int)FUNr8c6e80_008cc5b0((unsigned int)(t1004));
                t1246 = (int)(*(int*)((char*)(t1007) + 52));
                t1247 = (int)(t1246 + t1197);
                v_l20 = (int)(t1243);
                t1248 = (int)(*(unsigned short*)((char*)(t1247)));
                t1249 = (int)(*(unsigned short*)((char*)(t1247) + 2));
                *(int*)&(a8) = (int)(t1248);
                if (t1248 <= t1249) {
                    for (;;) {
                        t1250 = (int)(*(int*)((char*)(t1007) + 52));
                        t1251 = (int)(*(unsigned short*)((char*)(t1250) + t1197));
                        t1252 = (int)(v_l20);
                        t1253 = (int)(t1248 - t1251);
                        v_l12 = (int)(t1253);
                        t90 = (int)(t1253 << (int)2);
                        t1254 = (int)(t1252 + t90);
                        FUNr8c6e80_008cc580((unsigned int)(t1004), (unsigned int)(t1254));
                        t1258 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
                        t1261 = (int)(*(int*)((char*)(t1007) + 52));
                        t1262 = (int)(*(int*)((char*)(t1261) + t1197 + 4));
                        t1263 = (int)(t1258 + (int)*(int*)((char*)(t1262) + 4));
                        t1264 = (int)(*(int*)((char*)(t1239) + 8));
                        t1265 = (int)(v_l12);
                        *(int*)((char*)(t1264) + (t1265)*4) = (int)(t1263);
                        t1266 = (int)(*(int*)((char*)(t1007) + 52));
                        t1267 = (int)((int)(a8));
                        t1268 = (int)(*(unsigned short*)((char*)(t1266) + t1197 + 2));
                        t1269 = (int)(t1267 + (int)1);
                        *(int*)&(a8) = (int)(t1269);
                        if (t1269 > t1268) {
                            break;
                        }
                        t1248 = (int)((int)(a8));
                    }
                }
                t1270 = (int)(*(int*)((char*)(t1007) + 52));
                t1271 = (int)(*(unsigned short*)((char*)(t1270) + t1197 + 2));
                t1272 = (int)(*(unsigned short*)((char*)(t1270) + t1197));
                t1274 = (int)(v_l24);
                t1275 = (int)(t1271 - t1272);
                t95 = (int)(t1275 << (int)2);
                t96 = (int)(t1274 + t95);
                t1276 = (int)(t96 + (int)16);
                break;
              case 1:
                t1277 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
                *(int*)((char*)(t1239) + 8) = (int)(t1277);
                t1280 = (int)(t1239 + (int)12);
                FUNr8c6e80_008c44d0((unsigned int)(t1004), (unsigned int)(t1280));
                v_l24 = (int)(v_l24 + (int)28);
                r8c6e80_il2c_f2 = 1;
                break;
              case 2:
                t1284 = (int)(t1239 + (int)12);
                *(int*)((char*)(t1239) + 8) = (int)(t1284);
                t1285 = (int)FUNr8c6e80_008cc5b0((unsigned int)(t1004));
                v_l20 = (int)(t1285);
                t1288 = (int)(*(int*)((char*)(t1007) + 52));
                t1289 = (int)(t1288 + t1197);
                t1290 = (int)(*(unsigned short*)((char*)(t1289)));
                t1291 = (int)(*(unsigned short*)((char*)(t1289) + 2));
                *(int*)&(a8) = (int)(t1290);
                if (t1290 > t1291) {
                    t1270 = (int)(*(int*)((char*)(t1007) + 52));
                    t1271 = (int)(*(unsigned short*)((char*)(t1270) + t1197 + 2));
                    t1272 = (int)(*(unsigned short*)((char*)(t1270) + t1197));
                    t1274 = (int)(v_l24);
                    t1275 = (int)(t1271 - t1272);
                    t95 = (int)(t1275 << (int)2);
                    t96 = (int)(t1274 + t95);
                    t1276 = (int)(t96 + (int)16);
                    break;
                }
                for (;;) {
                    t1292 = (int)(*(int*)((char*)(t1007) + 52));
                    t1293 = (int)(*(unsigned short*)((char*)(t1292) + t1197));
                    t1294 = (int)(v_l20);
                    t1295 = (int)(t1290 - t1293);
                    v_l12 = (int)(t1295);
                    t102 = (int)(t1295 << (int)1);
                    t1296 = (int)(t1294 + t102);
                    FUNr8c6e80_008cc580((unsigned int)(t1004), (unsigned int)(t1296));
                    t1300 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
                    t1303 = (int)(*(int*)((char*)(t1007) + 52));
                    t1304 = (int)((unsigned short)(t1300));
                    t1305 = (int)(*(int*)((char*)(t1303) + t1197 + 4));
                    t1306 = (int)(t1304 + (int)*(int*)((char*)(t1305) + 4));
                    t1307 = (int)(*(int*)((char*)(t1239) + 8));
                    t1308 = (int)(v_l12);
                    *(int*)((char*)(t1307) + (t1308)*4) = (int)(t1306);
                    t1309 = (int)(*(int*)((char*)(t1007) + 52));
                    t1310 = (int)((int)(a8));
                    t1311 = (int)(*(unsigned short*)((char*)(t1309) + t1197 + 2));
                    t1312 = (int)(t1310 + (int)1);
                    *(int*)&(a8) = (int)(t1312);
                    if (t1312 > t1311) {
                        break;
                    }
                    t1290 = (int)((int)(a8));
                }
                t1270 = (int)(*(int*)((char*)(t1007) + 52));
                t1271 = (int)(*(unsigned short*)((char*)(t1270) + t1197 + 2));
                t1272 = (int)(*(unsigned short*)((char*)(t1270) + t1197));
                t1274 = (int)(v_l24);
                t1275 = (int)(t1271 - t1272);
                t95 = (int)(t1275 << (int)2);
                t96 = (int)(t1274 + t95);
                t1276 = (int)(t96 + (int)16);
                break;
              case 3:
                t1313 = (int)(t1239 + (int)16);
                *(int*)((char*)(t1239) + 12) = (int)(t1313);
                t1314 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
                *(int*)((char*)(t1239) + 8) = (int)(t1314);
                *(int*)&(a8) = (int)((int)0);
                if ((unsigned int)(t1314) > (unsigned int)0) {
                    do {
                        t1317 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
                        t1320 = (int)(*(int*)((char*)(t1239) + 12));
                        t1321 = (int)((int)(a8));
                        *(unsigned short*)((char*)(t1320) + (t1321)*4) = (unsigned short)((unsigned short)(t1317));
                        t1322 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
                        t1325 = (int)((int)(a8));
                        t1326 = (int)(*(int*)((char*)(t1239) + 12));
                        *(unsigned short*)((char*)(t1326) + (t1325)*4 + 2) = (unsigned short)((unsigned short)(t1322));
                        t1327 = (int)(t1325 + (int)1);
                        *(int*)&(a8) = (int)(t1327);
                    } while ((unsigned int)(t1327) < (unsigned int)*(int*)((char*)(t1239) + 8));
                }
                t1328 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
                t1331 = (int)(v_l24);
                t113 = (int)(t1328 << (int)2);
                t1332 = (int)(t113 + (int)3);
                t1333 = (int)(t1332 & (int)(-4));
                t114 = (int)(t1331 + t1333);
                t1334 = (int)(t114 + (int)16);
                v_l24 = (int)(t1334);
                r8c6e80_il2c_f3 = 1;
                break;
              case 4:
                t1335 = (int)(t1239 + (int)36);
                *(int*)((char*)(t1239) + 32) = (int)(t1335);
                t1336 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
                *(int*)((char*)(t1239) + 8) = (int)(t1336);
                t1339 = (int)(t1239 + (int)12);
                FUNr8c6e80_008c44d0((unsigned int)(t1004), (unsigned int)(t1339));
                t1343 = (int)FUNr8c6e80_008cc0f0((unsigned int)(t1004));
                t1346 = (int)((int)(a8));
                t1347 = (int)((int)0);
                *(int*)((char*)(t1346) + 28) = (int)(t1343);
                if ((unsigned int)(t1343) > (unsigned int)0) {
                    do {
                        t1348 = (int)FUNr8c6e80_008cc190((unsigned int)(t1004));
                        t1346 = (int)((int)(a8));
                        t1351 = (int)(*(int*)((char*)(t1346) + 32));
                        *(unsigned short*)((char*)(t1351) + (t1347)*2) = (unsigned short)((unsigned short)(t1348));
                        t1347 = (int)(t1347 + (int)1);
                    } while ((unsigned int)(t1347) < (unsigned int)*(int*)((char*)(t1346) + 28));
                }
                t1352 = (int)((int)(a8));
                t1353 = (int)(*(int*)((char*)(t1352) + 28));
                t1354 = (int)(v_l24);
                t122 = (int)(t1353 + t1353);
                t1355 = (int)(t122 + (int)3);
                t1356 = (int)(t1355 & (int)(-4));
                t123 = (int)(t1354 + t1356);
                t1276 = (int)(t123 + (int)36);
            }
            if (r8c6e80_il2c_f3 == 0) {
                if (r8c6e80_il2c_f2 == 0) {
                    if (r8c6e80_il2c_f1 == 0) {
                        v_l24 = (int)(t1276);
                    }
                }
            }
            t1357 = (int)(v_l8);
            t1358 = (int)((int)(a16));
            t1359 = (int)(v_l24);
            *(int*)((char*)(t1358)) = (int)(t1359);
            FUNr8c6e80_008cc580((unsigned int)(t1004), (unsigned int)(t1357));
            t1363 = (int)(v_l16);
            t1364 = (int)(t1363 + (int)1);
            t1197 = (int)(t1197 + (int)8);
            v_l16 = (int)(t1364);
        } while (t1364 < (int)*(int*)((char*)(t1007) + 12));
    }
    t1365 = (int)(v_l4);
    FUNr8c6e80_008cc580((unsigned int)(t1004), (unsigned int)(t1365));
    t1369 = (int)(*(int*)((char*)(t1007) + 12));
    return (int)(t1369);
}
extern "C" int __cdecl FUN_008cc0f0(...);
extern "C" void __cdecl FUN_008cc580(...);
extern "C" int __cdecl FUN_008cc5b0(...);
extern "C" int __cdecl FUN_008d1260(...);

// @ 0x008c75f0
extern "C" int __cdecl FUN_008c75f0(int a4, int a8, int a12)
{
    int t1071;
    int t1006;
    int t1063;
    int t1008;
    int t1011;
    int t1012;
    int v_l8[2];
    int t1016;
    int t1019;
    int t1025;
    int t14;
    int t1037;
    int t1038;
    int t1039;
    int t15;
    int t1041;
    int t1045;
    int t1046;
    int t1048;
    int t18;
    int t1049;
    int t1050;
    int t19;
    int t1075;
    int t1052;
    int t1055;
    int t1056;
    int t1065;
    int t1066;
    int t1084;
    int t44;
    int t1072;
    int t1073;
    int t1076;
    int t30;
    int t1080;
    int t1081;
    int t1086;
    int t1087;
    int t1090;
    int t5001;
    t1071 = (int)((int)0);
    t1006 = (int)((int)0);
    t1063 = (int)(t1071);
    t1008 = (int)FUN_008cc5b0((unsigned int)((int)(a12)));
    t1011 = (int)(t1008);
    (*(int*)&v_l8[1]) = (int)(t1011);
    t1012 = (int)FUN_008cc0f0((unsigned int)((int)(a12)));
    (*(int*)&v_l8[0]) = (int)(t1012);
    if ((unsigned int)(t1012 - (131072)) <= 65535u) {
        t1016 = (int)FUN_008cc0f0((unsigned int)((int)(a12)));
        t1019 = (int)(t1016);
        FUN_008cc580((unsigned int)((int)(a12)), (unsigned int)(((int)(t1011 + (int)16))));
        t5001 = (int)((int)0);
        for (; t5001 < t1019; t5001 = (int)(t5001 + (int)1)) {
            t1025 = (int)FUN_008cc0f0((unsigned int)((int)(a12)));
            t1006 = (int)(t1006 + t1025);
            FUN_008cc580((unsigned int)((int)(a12)), (unsigned int)(t1011 + 64 + t5001*48));
        }
        FUN_008cc580((unsigned int)((int)(a12)), (unsigned int)(((int)(t1011 + (int)8))));
        t14 = (int)(t1019 * (int)8);
        t1037 = (int)(t14);
        t1038 = (int)(t1037 - t1019);
        t1039 = (int)(t1038 + t1006);
        t15 = (int)(t1039 * (int)8);
        t1041 = (int)FUN_008d1260((unsigned int)((int)(a4)), (unsigned int)(((int)(t15 + (int)84))));
        t1045 = (int)((*(int*)&v_l8[0]));
        t1046 = (int)(t1041);
        *(int*)((char*)(t1046) + 8) = (int)((int)(a8));
        *(int*)((char*)(t1046)) = (int)((int)(a4));
        t1048 = (int)(t1046 + (int)84);
        t18 = (int)(t1019 * (int)8);
        t1049 = (int)(t18);
        t1050 = (int)(t1049 - t1019);
        *(int*)((char*)(t1046) + 68) = (int)(t1045);
        t19 = (int)(t1050 * (int)8);
        t1075 = (int)(t1048 + t19);
        *(int*)((char*)(t1046) + 4) = (int)(t1011);
        *(int*)((char*)(t1046) + 12) = (int)((int)0);
        *(int*)((char*)(t1046) + 72) = (int)(t1019);
        *(int*)((char*)(t1046) + 76) = (int)(t1048);
        t1052 = (int)FUN_008cc5b0((unsigned int)((int)(a12)));
        t1055 = (int)((int)0);
        (*(int*)&v_l8[0]) = (int)(t1052);
        for (; t1055 < (int)*(int*)((char*)(t1046) + 72); t1055 = (int)(t1055 + (int)1)) {
            t1056 = (int)FUN_008c3ec0((unsigned int)((int)(a12)), (unsigned int)(t1011));
            t1063 = (int)(t1063 + t1056);
        }
        FUN_008cc580((unsigned int)((int)(a12)), (unsigned int)(((int)((*(int*)&v_l8[0])))));
        t1065 = (int)((int)0);
        t1066 = (int)FUN_008d1260((unsigned int)((int)(a4)), (unsigned int)(t1063));
        *(int*)((char*)(t1046) + 80) = (int)(t1066);
        t1084 = (int)((int)0);
        if ((int)*(int*)((char*)(t1046) + 72) > t1084) {
            t44 = (int)(t1084);
            do {
                t1072 = (int)(*(int*)((char*)(t1046) + 76));
                t1073 = (int)(t1072 + t44);
                t1076 = (int)(((int)(*(int*)((char*)(t1046) + 80))) + t1065);
                t30 = (int)(t1071 * (int)8);
                t1080 = (int)((int)(a12));
                t1081 = (int)FUN_008c6e80((unsigned int)((int)(a4)), (unsigned int)(t1073), (unsigned int)(t1080), (unsigned int)(((int)((*(int*)&v_l8[1])))), (unsigned int)(((int)(t1075 + t30))), (unsigned int)(t1076), (unsigned int)(((int)((int)&v_l8))));
                t1071 = (int)(t1071 + t1081);
                t1065 = (int)(t1065 + (*(int*)&v_l8[0]));
                t1084 = (int)(t1084 + (int)1);
                t44 = (int)(t44 + (int)56);
            } while (t1084 < (int)*(int*)((char*)(t1046) + 72));
            t1084 = (int)((int)0);
        }
        t1086 = (int)((int)0);
        t1087 = (int)((int)0);
        *(int*)((char*)(t1046) + 16) = (int)(t1084);
        *(int*)((char*)(t1046) + 60) = (int)(t1084);
        *(int*)((char*)(t1046) + 56) = (int)(t1084);
        *(unsigned short*)((char*)(t1046) + 34) = (unsigned short)((unsigned short)(t1086));
        *(unsigned short*)((char*)(t1046) + 20) = (unsigned short)((unsigned short)(t1087));
        *(unsigned short*)((char*)(t1046) + 22) = (unsigned short)((unsigned short)(t1086));
        *(unsigned short*)((char*)(t1046) + 24) = (unsigned short)((unsigned short)(t1087));
        *(unsigned short*)((char*)(t1046) + 26) = (unsigned short)((unsigned short)(t1086));
        *(unsigned short*)((char*)(t1046) + 28) = (unsigned short)((unsigned short)(t1087));
        *(unsigned char*)((char*)(t1046) + 31) = (unsigned char)((unsigned char)(t1087));
        *(unsigned char*)((char*)(t1046) + 30) = (unsigned char)((unsigned char)(t1087));
        t1090 = (int)(t1046);
        t1071 = (int)(t1090);
    }
    return t1071;
}
