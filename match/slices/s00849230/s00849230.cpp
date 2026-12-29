// 0x00849230: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual int s9();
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
    virtual int s21();
};

extern "C" unsigned char g_013cc590[];
extern "C" unsigned char g_013cc600[];
extern "C" unsigned char g_013cc604[];
extern "C" unsigned char g_013cc634[];
extern "C" unsigned char g_013cc69c[];
extern "C" unsigned char g_013cc6bc[];
struct C_00847b60 { int FUN_00847b60(unsigned int, unsigned int); };
struct C_00847c70 { void FUN_00847c70(unsigned int, unsigned int); };
struct C_00847cc0 { void FUN_00847cc0(unsigned int, unsigned int, unsigned int); };
struct C_00847da0 { void FUN_00847da0(unsigned int, unsigned int, unsigned int); };
struct C_00847e20 { void FUN_00847e20(unsigned int); };
struct C_00848340 { void FUN_00848340(unsigned int); };
struct C_00848540 { void FUN_00848540(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848620 { void FUN_00848620(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008486f0 { void FUN_008486f0(unsigned int, unsigned int, unsigned int); };
struct C_00848750 { void FUN_00848750(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008487f0 { void FUN_008487f0(unsigned int); };
struct C_00848870 { void FUN_00848870(unsigned int, unsigned int, unsigned int); };
struct C_008489e0 { void FUN_008489e0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848a20 { void FUN_00848a20(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848a60 { void FUN_00848a60(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848aa0 { void FUN_00848aa0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848ae0 { void FUN_00848ae0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848b20 { void FUN_00848b20(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848b60 { void FUN_00848b60(unsigned int); };
struct C_00848bb0 { void FUN_00848bb0(unsigned int, unsigned int); };
struct C_00848c20 { void FUN_00848c20(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848cb0 { void FUN_00848cb0(unsigned int); };
struct C_00848d40 { void FUN_00848d40(unsigned int, unsigned int); };
struct C_00848d70 { void FUN_00848d70(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848de0 { void FUN_00848de0(unsigned int, unsigned int, unsigned int); };
struct C_00848e10 { void FUN_00848e10(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00848e40 { void FUN_00848e40(unsigned int, unsigned int); };
struct C_008491a0 { void FUN_008491a0(unsigned int, unsigned int, unsigned int); };

// @ 0x00849230
extern "C" int __stdcall FUN_00849230(int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1017;
    int v_l8;
    unsigned char v_l4;
    int t1023;
    int v_l24[4];
    int t1024;
    int v_l36[3];
    int t1025;
    int t1031;
    int t1037;
    int t1039;
    int t1046;
    int t1048;
    int t1049;
    int t1056;
    int t1063;
    int t1065;
    int t1072;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1085;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1098;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1110;
    int t1112;
    int t1119;
    int t1123;
    int t1124;
    unsigned char t47;
    int t1129;
    int t1130;
    unsigned char t1134;
    int t1135;
    int t1140;
    int t1147;
    int t1148;
    int t1149;
    int t1150;
    int t1157;
    int t1159;
    int t1166;
    int t1168;
    int t1173;
    int t1180;
    int t1187;
    int t1189;
    int t1190;
    int t1191;
    int t1192;
    int t1199;
    int t1201;
    int t1202;
    int t1203;
    int t1204;
    int t1205;
    int t1212;
    int t1214;
    int t1215;
    int t1216;
    int t1217;
    int t1224;
    int t1226;
    int t1227;
    int t1228;
    int t1229;
    int t1236;
    int t1238;
    int t1239;
    int t1246;
    int t1248;
    int t1255;
    int t1257;
    int t1259;
    int t1260;
    int t1261;
    int t1262;
    int t1263;
    int t1270;
    int t1272;
    int t1273;
    int t1274;
    int t1275;
    int t1276;
    int t1283;
    int t1285;
    int t1286;
    int t1287;
    int t1288;
    int t1289;
    int t1296;
    int t1298;
    int t1299;
    int t1300;
    int t1301;
    int t1302;
    int t1309;
    int t1311;
    int t1312;
    int t1313;
    int t1314;
    int t1315;
    int t1322;
    int t1324;
    int t1325;
    int t1326;
    int t1327;
    int t1328;
    int t1335;
    int t1337;
    int t1338;
    int t1339;
    int t1340;
    int t1341;
    int t1348;
    int t1350;
    int t1351;
    int t1352;
    int t1353;
    int t1354;
    int t1361;
    int t1363;
    int t1364;
    int t1365;
    int t1366;
    int t1367;
    int t1374;
    int t1376;
    int t1377;
    int t1378;
    int t1379;
    int t1380;
    int t1387;
    int t1389;
    int t1396;
    int t1398;
    int t1405;
    int t1407;
    int t1414;
    int t1416;
    int t1422;
    int t1427;
    int t1429;
    int t1430;
    int t1431;
    int t1432;
    int t1439;
    int t1441;
    int t1448;
    int t1456;
    int t1458;
    int t1465;
    int t1466;
    int t1467;
    int t1468;
    int t1469;
    int t1472;
    int t1476;
    int t1477;
    t1004 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc590))((unsigned int)((int)(a4)), (unsigned int)((int)(-21)));
    t1007 = (int)(t1004);
    t1008 = (int)((int)0);
    if (t1007 == t1008) {
        t1012 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
        return (int)(t1012);
    }
    t1017 = (int)(*(int*)((char*)(t1007) + 92));
    if (t1017 != t1008) {
        (*(int*)&v_l36[2]) = (int)(t1008);
        (*(int*)&v_l24[1]) = (int)((int)(a8));
        v_l8 = (int)(t1008);
        v_l4 = (unsigned char)((unsigned char)(t1008));
        t1023 = (int)((int)&v_l24);
        t1024 = (int)((int)&v_l36);
        (*(int*)&v_l36[0]) = (int)((int)32378892);
        (*(int*)&v_l36[2]) = (int)(t1023);
        t1025 = (int)((*(int*)&v_l36[0]));
        (*(int*)&v_l24[0]) = (int)((int)(a4));
        (*(int*)&v_l24[2]) = (int)((int)(a12));
        (*(int*)&v_l24[3]) = (int)((int)(a16));
        (*(int*)&v_l36[1]) = (int)(t1007);
        ((il2c_vc0*)(t1017))->s5((int)(t1025), (int)(t1024), (int)(t1008));
        if (v_l4 != (unsigned char)0) {
            t1031 = (int)(v_l8);
            return (int)(t1031);
        }
    }
    if ((unsigned int)((int)(a8)) <= (unsigned int)256) {
        if ((int)(a8) != (int)256) {
            t1037 = (int)((int)(a8) + (int)(-3));
            switch ((unsigned int)(t1037)) {
              default:
                t1458 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                break;
              case 12:
                t1039 = (int)(t1007);
                ((C_00848340*)(t1039))->FUN_00848340((unsigned int)((int)(a4)));
                t1046 = (int)((int)0);
                return (int)(t1046);
              case 17:
                t1048 = (int)(t1007);
                t1049 = (int)((C_00847b60*)(t1048))->FUN_00847b60((unsigned int)((int)(a4)), (unsigned int)((int)(a12)));
                return (int)(t1049);
              case 13:
                t1056 = (int)(t1007);
                ((C_00848b60*)(t1056))->FUN_00848b60((unsigned int)((int)(a4)));
                t1063 = (int)((int)0);
                return (int)(t1063);
              case 33:
                t1065 = (int)(t1007);
                ((C_00848bb0*)(t1065))->FUN_00848bb0((unsigned int)((int)(a4)), (unsigned int)((int)(a16)));
                t1072 = (int)((int)0);
                return (int)(t1072);
              case 0:
                t1074 = (int)((int)(a16));
                t1075 = (int)((unsigned int)(t1074) >> (int)16);
                t1076 = (int)((short)(t1075));
                t1077 = (int)((short)(a16));
                t1078 = (int)(t1007);
                ((C_008491a0*)(t1078))->FUN_008491a0((unsigned int)((int)(a4)), (unsigned int)(t1077), (unsigned int)(t1076));
                t1085 = (int)((int)0);
                return (int)(t1085);
              case 2:
                t1087 = (int)((int)(a16));
                t1088 = (int)((unsigned int)(t1087) >> (int)16);
                t1089 = (int)((short)(t1088));
                t1090 = (int)((short)(a16));
                t1091 = (int)(t1007);
                ((C_00848c20*)(t1091))->FUN_00848c20((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)(t1090), (unsigned int)(t1089));
                t1098 = (int)((int)0);
                return (int)(t1098);
              case 3:
                t1100 = (int)((int)(a12));
                t1101 = (int)((unsigned int)(t1100) >> (int)16);
                t1102 = (int)((unsigned short)(a12));
                t1103 = (int)(t1007);
                ((C_00848d70*)(t1103))->FUN_00848d70((unsigned int)((int)(a4)), (unsigned int)(t1102), (unsigned int)((int)(a16)), (unsigned int)(t1101));
                t1110 = (int)((int)0);
                return (int)(t1110);
              case 25:
                t1112 = (int)(t1007);
                ((C_00848de0*)(t1112))->FUN_00848de0((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                t1119 = (int)((int)0);
                return (int)(t1119);
              case 131:
                if ((int)(a12) == (int)0 && (t1123 = (int)(t1007), t1124 = (int)((il2c_vc1*)(t1123))->s9(), t47 = (unsigned char)((unsigned char)(t1124) & (unsigned char)(-128)), (t47 != (unsigned char)0 && (t1129 = (int)(t1007), t1130 = (int)((il2c_vc2*)(t1129))->s21(), (unsigned char)(t1130) != (unsigned char)0)))) {
                    t1416 = (int)((int)0);
                    return (int)(t1416);
                }
                t1134 = (unsigned char)((int)((int)(a12)) == (int)((int)1));
                t1135 = (int)(t1007);
                ((C_00848d40*)(t1135))->FUN_00848d40((unsigned int)((int)(a4)), (unsigned int)((int)(t1134)));
                t1140 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                return (int)(t1140);
              case 123:
                t1147 = (int)((int)(a16));
                t1148 = (int)((unsigned int)(t1147) >> (int)16);
                t1149 = (int)((unsigned short)(a16));
                t1150 = (int)(t1007);
                ((C_00848e10*)(t1150))->FUN_00848e10((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)(t1149), (unsigned int)(t1148));
                t1157 = (int)((int)0);
                return (int)(t1157);
              case 23:
                t1159 = (int)(t1007);
                ((C_00847da0*)(t1159))->FUN_00847da0((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                t1166 = (int)((int)0);
                return (int)(t1166);
              case 78:
                t1168 = (int)(t1007);
                ((C_00847e20*)(t1168))->FUN_00847e20((unsigned int)((int)(a16)));
                t1173 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                return (int)(t1173);
              case 29:
                if ((int)(a12) == (int)0 || (unsigned short)(a16) != (unsigned short)1) {
                    t1458 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                    return (int)(t1458);
                }
                t1180 = (int)(*(int*)((char*)(t1007) + 124));
                if (t1180 != (int)0) {
                    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc600))((unsigned int)(t1180));
                }
                t1187 = (int)((int)1);
                return (int)(t1187);
            }
            return (int)(t1458);
        }
        t1189 = (int)((int)(a16));
        t1190 = (int)((unsigned int)(t1189) >> (int)16);
        t1191 = (int)((short)(a16));
        t1192 = (int)(t1007);
        ((C_00848540*)(t1192))->FUN_00848540((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)1), (unsigned int)(t1191), (unsigned int)(t1190));
        t1199 = (int)((int)0);
        return (int)(t1199);
    } else if ((unsigned int)((int)(a8)) <= (unsigned int)275) {
        if ((int)(a8) != (int)275) {
            t1201 = (int)((int)(a8) + (int)(-257));
            switch ((unsigned int)(t1201)) {
              default:
                t1458 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                break;
              case 3:
                t1202 = (int)((int)(a16));
                t1203 = (int)((unsigned int)(t1202) >> (int)16);
                t1204 = (int)((short)(a16));
                t1205 = (int)(t1007);
                ((C_00848540*)(t1205))->FUN_00848540((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)1), (unsigned int)(t1204), (unsigned int)(t1203));
                t1212 = (int)((int)0);
                return (int)(t1212);
              case 0:
                t1214 = (int)((int)(a16));
                t1215 = (int)((unsigned int)(t1214) >> (int)16);
                t1216 = (int)((short)(a16));
                t1217 = (int)(t1007);
                ((C_00848620*)(t1217))->FUN_00848620((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)0), (unsigned int)(t1216), (unsigned int)(t1215));
                t1224 = (int)((int)0);
                return (int)(t1224);
              case 4:
                t1226 = (int)((int)(a16));
                t1227 = (int)((unsigned int)(t1226) >> (int)16);
                t1228 = (int)((short)(a16));
                t1229 = (int)(t1007);
                ((C_00848620*)(t1229))->FUN_00848620((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)0), (unsigned int)(t1228), (unsigned int)(t1227));
                t1236 = (int)((int)0);
                return (int)(t1236);
              case 1:
                t1238 = (int)((short)(a16));
                t1239 = (int)(t1007);
                ((C_008486f0*)(t1239))->FUN_008486f0((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)(t1238));
                t1246 = (int)((int)0);
                return (int)(t1246);
            }
            return (int)(t1458);
        }
        t1248 = (int)(t1007);
        ((C_00847c70*)(t1248))->FUN_00847c70((unsigned int)((int)(a4)), (unsigned int)((int)(a12)));
        t1255 = (int)((int)0);
        return (int)(t1255);
    } else if ((unsigned int)((int)(a8)) <= (unsigned int)561) {
        if ((int)(a8) != (int)561) {
            t1257 = (int)((int)(a8) + (int)(-288));
            switch ((unsigned int)(t1257)) {
              default:
                t1458 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                break;
              case 224:
                t1259 = (int)((int)(a16));
                t1260 = (int)((unsigned int)(t1259) >> (int)16);
                t1261 = (int)((short)(t1260));
                t1262 = (int)((short)(a16));
                t1263 = (int)(t1007);
                ((C_00848750*)(t1263))->FUN_00848750((unsigned int)((int)(a4)), (unsigned int)(t1262), (unsigned int)(t1261), (unsigned int)((int)(a12)));
                t1270 = (int)((int)0);
                return (int)(t1270);
              case 225:
                t1272 = (int)((int)(a16));
                t1273 = (int)((unsigned int)(t1272) >> (int)16);
                t1274 = (int)((short)(t1273));
                t1275 = (int)((short)(a16));
                t1276 = (int)(t1007);
                ((C_008489e0*)(t1276))->FUN_008489e0((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1275), (unsigned int)(t1274), (unsigned int)((int)(a12)));
                t1283 = (int)((int)0);
                return (int)(t1283);
              case 227:
                t1285 = (int)((int)(a16));
                t1286 = (int)((unsigned int)(t1285) >> (int)16);
                t1287 = (int)((short)(t1286));
                t1288 = (int)((short)(a16));
                t1289 = (int)(t1007);
                ((C_008489e0*)(t1289))->FUN_008489e0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(t1288), (unsigned int)(t1287), (unsigned int)((int)(a12)));
                t1296 = (int)((int)0);
                return (int)(t1296);
              case 231:
                t1298 = (int)((int)(a16));
                t1299 = (int)((unsigned int)(t1298) >> (int)16);
                t1300 = (int)((short)(t1299));
                t1301 = (int)((short)(a16));
                t1302 = (int)(t1007);
                ((C_00848a20*)(t1302))->FUN_00848a20((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1301), (unsigned int)(t1300), (unsigned int)((int)(a12)));
                t1309 = (int)((int)0);
                return (int)(t1309);
              case 233:
                t1311 = (int)((int)(a16));
                t1312 = (int)((unsigned int)(t1311) >> (int)16);
                t1313 = (int)((short)(t1312));
                t1314 = (int)((short)(a16));
                t1315 = (int)(t1007);
                ((C_00848a20*)(t1315))->FUN_00848a20((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(t1314), (unsigned int)(t1313), (unsigned int)((int)(a12)));
                t1322 = (int)((int)0);
                return (int)(t1322);
              case 228:
                t1324 = (int)((int)(a16));
                t1325 = (int)((unsigned int)(t1324) >> (int)16);
                t1326 = (int)((short)(t1325));
                t1327 = (int)((short)(a16));
                t1328 = (int)(t1007);
                ((C_00848a60*)(t1328))->FUN_00848a60((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1327), (unsigned int)(t1326), (unsigned int)((int)(a12)));
                t1335 = (int)((int)0);
                return (int)(t1335);
              case 230:
                t1337 = (int)((int)(a16));
                t1338 = (int)((unsigned int)(t1337) >> (int)16);
                t1339 = (int)((short)(t1338));
                t1340 = (int)((short)(a16));
                t1341 = (int)(t1007);
                ((C_00848a60*)(t1341))->FUN_00848a60((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(t1340), (unsigned int)(t1339), (unsigned int)((int)(a12)));
                t1348 = (int)((int)0);
                return (int)(t1348);
              case 226:
                t1350 = (int)((int)(a16));
                t1351 = (int)((unsigned int)(t1350) >> (int)16);
                t1352 = (int)((short)(t1351));
                t1353 = (int)((short)(a16));
                t1354 = (int)(t1007);
                ((C_00848aa0*)(t1354))->FUN_00848aa0((unsigned int)((int)(a4)), (unsigned int)(t1353), (unsigned int)(t1352), (unsigned int)((int)(a12)));
                t1361 = (int)((int)0);
                return (int)(t1361);
              case 232:
                t1363 = (int)((int)(a16));
                t1364 = (int)((unsigned int)(t1363) >> (int)16);
                t1365 = (int)((short)(t1364));
                t1366 = (int)((short)(a16));
                t1367 = (int)(t1007);
                ((C_00848ae0*)(t1367))->FUN_00848ae0((unsigned int)((int)(a4)), (unsigned int)(t1366), (unsigned int)(t1365), (unsigned int)((int)(a12)));
                t1374 = (int)((int)0);
                return (int)(t1374);
              case 229:
                t1376 = (int)((int)(a16));
                t1377 = (int)((unsigned int)(t1376) >> (int)16);
                t1378 = (int)((short)(t1377));
                t1379 = (int)((short)(a16));
                t1380 = (int)(t1007);
                ((C_00848b20*)(t1380))->FUN_00848b20((unsigned int)((int)(a4)), (unsigned int)(t1379), (unsigned int)(t1378), (unsigned int)((int)(a12)));
                t1387 = (int)((int)0);
                return (int)(t1387);
              case 244:
                t1389 = (int)(t1007);
                ((C_00847cc0*)(t1389))->FUN_00847cc0((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                t1396 = (int)((int)1);
                return (int)(t1396);
              case 234:
                t1398 = (int)(t1007);
                ((C_00848870*)(t1398))->FUN_00848870((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                t1405 = (int)((int)0);
                return (int)(t1405);
              case 245:
                t1407 = (int)(t1007);
                ((C_00848e40*)(t1407))->FUN_00848e40((unsigned int)((int)(a4)), (unsigned int)((int)(a16)));
                t1414 = (int)((int)0);
                return (int)(t1414);
              case 0:
                t1416 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                if (t1416 != (int)0) {
                    return (int)(t1416);
                }
                t1422 = (int)((int)65536);
                return (int)(t1422);
            }
            return (int)(t1458);
        }
        *(unsigned char*)((char*)(t1007) + 14) = (unsigned char)((int)1);
        t1427 = (int)((int)0);
        return (int)(t1427);
    } else if ((unsigned int)((int)(a8)) <= (unsigned int)1280) {
        if ((int)(a8) != (int)1280) {
            t1429 = (int)((int)(a8));
            t1430 = (int)(t1429 - (int)562);
            if (t1430 == (int)0) {
                t1441 = (int)(t1007);
                ((C_00848cb0*)(t1441))->FUN_00848cb0((unsigned int)((int)(a4)));
                t1448 = (int)((int)0);
                return (int)(t1448);
            } else {
                t1431 = (int)(t1430 - (int)113);
                if (t1431 == (int)0) {
                    t1432 = (int)(t1007);
                    ((C_008487f0*)(t1432))->FUN_008487f0((unsigned int)((int)(a4)));
                    t1439 = (int)((int)0);
                    return (int)(t1439);
                }
                t1458 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
                return (int)(t1458);
            }
        } else {
            if ((int)(a16) != (int)0) {
                *(int*)((char*)(t1007) + 124) = (int)((int)(a16));
                ((void (__stdcall*)(unsigned int))(*(int*)g_013cc600))((unsigned int)((int)(a16)));
                t1456 = (int)((int)0);
                return (int)(t1456);
            }
            t1416 = (int)((int)0);
            return (int)(t1416);
        }
    } else {
        if ((int)(a8) != (int)1281) {
            t1458 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6bc))((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
            return (int)(t1458);
        }
        t1465 = (int)(*(int*)((char*)(t1007) + 116));
        t1466 = (int)((short)(a16));
        t1467 = (int)((unsigned int)((int)(a16)) >> (int)16);
        t1468 = (int)((short)(t1467));
        (*(int*)&v_l36[0]) = (int)(t1466);
        (*(int*)&v_l36[1]) = (int)(t1468);
        t1469 = (int)((int (__cdecl*)(...))(*(int*)g_013cc69c))();
        if (t1469 == t1465) {
            t1472 = (int)((int)&v_l36);
            ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc634))((unsigned int)(t1465), (unsigned int)(t1472));
            t1476 = (int)((*(int*)&v_l36[1]));
            t1477 = (int)((*(int*)&v_l36[0]));
            ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc604))((unsigned int)(t1477), (unsigned int)(t1476));
        }
        t1416 = (int)((int)0);
        return (int)(t1416);
    }
}
