// 0x010839e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01083400/s01083400.cpp, src/game/Havok/hkWorld.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc3 {
    virtual ~il2c_vc3();
};
struct il2c_vc4 {
    virtual ~il2c_vc4();
};
struct il2c_vc5 {
    virtual ~il2c_vc5();
};
struct il2c_vc6 {
    virtual ~il2c_vc6();
};
struct il2c_vc7 {
    virtual ~il2c_vc7();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9 {
    virtual ~il2c_vc9();
};
struct il2c_vc10 {
    virtual ~il2c_vc10();
};
struct il2c_vc11 {
    virtual ~il2c_vc11();
};
struct il2c_vc12 {
    virtual ~il2c_vc12();
};
struct il2c_vc13 {
    virtual ~il2c_vc13();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc16 {
    virtual ~il2c_vc16();
};
struct il2c_vc17 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, int);
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013cc2d4[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0149dd40[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct C_01083110 { void FUN_01083110(unsigned int, unsigned int); };
struct C_01083400 { void FUN_01083400(unsigned int); };
struct C_0109b420 { void FUN_0109b420(); };
extern "C" void __cdecl FUN_0109f280(...);
extern "C" void __cdecl FUN_0109fb40(...);
struct C_010cc3f0 { void FUN_010cc3f0(); };

extern "C" void __fastcall FUN_010839e0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1011;
    int t1013;
    int t1022;
    int t1031;
    int t1038;
    int t1043;
    char v_l1;
    int t1047;
    int t1056;
    int t1068;
    int t1075;
    int t1079;
    int t1084;
    int t1088;
    int t1093;
    int t1101;
    int t1106;
    int t1111;
    int t1112;
    int t1121;
    int t1126;
    int t1131;
    int t1136;
    int t1141;
    int t1146;
    int t1159;
    int t1164;
    int t1165;
    int t1166;
    int t1171;
    int t1174;
    int t1175;
    int t1182;
    int t1183;
    int t109;
    int t1185;
    int t1186;
    int t1191;
    int t1192;
    int t1193;
    int t116;
    int t1198;
    int t1203;
    int t1204;
    int t1205;
    int t123;
    int t1210;
    int t1215;
    int t1216;
    int t1217;
    int t130;
    int t1222;
    int t1227;
    int t1228;
    int t1229;
    int t137;
    int t1234;
    int t1239;
    int t1240;
    int t1241;
    int t144;
    int t1246;
    int t1251;
    int t1252;
    int t1253;
    int t151;
    int t1258;
    int t1263;
    int t1264;
    int t1265;
    int t158;
    int t1270;
    int t1275;
    int t1276;
    int t1277;
    int t165;
    int t1282;
    int t1287;
    int t1288;
    int t1289;
    int t172;
    int t1294;
    int t1299;
    int t1300;
    int t1301;
    int t179;
    int t1306;
    int t1311;
    int t1312;
    int t1313;
    int t186;
    int t1318;
    int t1323;
    int t1324;
    int t1325;
    int t193;
    int t1330;
    int t1335;
    int t1336;
    int t1337;
    int t200;
    int t1342;
    int t1347;
    int t1348;
    int t1349;
    int t207;
    int t1354;
    int t1359;
    int t1360;
    int t1361;
    int t214;
    int t1366;
    int t1371;
    int t1372;
    int t1373;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 92));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_0149dd40);
    if ((unsigned short)*(unsigned short*)((char*)(t1004) + 4) != (unsigned short)(t1005)) {
        *(unsigned short*)((char*)(t1004) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1004) + 6) == (unsigned short)(t1005)) {
            delete (il2c_vc0*)(t1004);
        }
    }
    t1011 = (int)(*(int*)((char*)(t1003) + 172));
    t1013 = (int)((int)(*(int*)g_013cc2d4));
    *(int*)((char*)(t1003) + 92) = (int)(t1005);
    if (t1011 != t1005) {
        ((void (__stdcall*)(unsigned int))(t1013))((unsigned int)(t1011));
        ((il2c_vc1*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(t1011), (int)((int)32), (int)((int)18));
        *(int*)((char*)(t1003) + 172) = (int)(t1005);
    }
    t1022 = (int)(*(int*)((char*)(t1003) + 176));
    if (t1022 != t1005) {
        ((void (__stdcall*)(unsigned int))(t1013))((unsigned int)(t1022));
        ((il2c_vc2*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(t1022), (int)((int)32), (int)((int)18));
        *(int*)((char*)(t1003) + 176) = (int)(t1005);
    }
    t1031 = (int)(*(int*)((char*)(t1003) + 96));
    if (t1031 != t1005) {
        if ((unsigned short)*(unsigned short*)((char*)(t1031) + 4) != (unsigned short)(t1005)) {
            *(unsigned short*)((char*)(t1031) + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)(t1031) + 6) == (unsigned short)(t1005)) {
                delete (il2c_vc3*)(t1031);
            }
        }
        *(int*)((char*)(t1003) + 96) = (int)(t1005);
    }
    if ((int)*(int*)((char*)(t1003) + 208) > t1005) {
        do {
            t1038 = (int)(t1003);
            ((C_01083400*)(t1038))->FUN_01083400((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 204)))))))));
        } while ((int)*(int*)((char*)(t1003) + 208) > t1005);
    }
    if ((int)*(int*)((char*)(t1003) + 60) > t1005) {
        for (;;) {
            t1043 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 56))))));
            if ((int)*(int*)((char*)(t1043) + 64) != t1005) {
                t1047 = (int)(t1003);
                ((C_01083110*)(t1047))->FUN_01083110((unsigned int)(((int)((int)&v_l1))), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1043) + 60)))))))));
                if ((int)*(int*)((char*)(t1003) + 60) > t1005) {
                    continue;
                }
            }
            break;
        }
    }
    if ((int)*(int*)((char*)(t1003) + 72) > t1005) {
        do {
            t1056 = (int)(t1003);
            ((C_01083110*)(t1056))->FUN_01083110((unsigned int)(((int)((int)&v_l1))), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 68)))))))) + 60)))))))));
        } while ((int)*(int*)((char*)(t1003) + 72) > t1005);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 180) == (unsigned char)(t1005)) {
        FUN_0109fb40((unsigned int)(t1003), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 56)))) + (((int)(*(int*)((char*)(t1003) + 60))))*4 - 4)))));
        t1068 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 56)))) + (((int)(*(int*)((char*)(t1003) + 60))))*4 - 4));
        if (t1068 != t1005) {
            delete (il2c_vc4*)(t1068);
        }
        *(int*)((char*)(t1003) + 60) -= (int)1;
    }
    t1075 = (int)(t1003);
    ((C_01083110*)(t1075))->FUN_01083110((unsigned int)(((int)((int)&v_l1))), (unsigned int)(((int)(*(int*)((char*)(t1003) + 52)))));
    t1079 = (int)(*(int*)((char*)(t1003) + 48));
    *(int*)((char*)(t1003) + 52) = (int)(t1005);
    if ((int)*(int*)((char*)(t1079) + 64) > t1005) {
        do {
            t1084 = (int)(t1003);
            int* vq8095 = (int*)((char*)(t1003) + 48);
            ((C_01083110*)(t1084))->FUN_01083110((unsigned int)(((int)((int)&v_l1))), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*vq8095))) + 60)))))))));
            t1088 = (int)(*(int*)((char*)(t1003) + 48));
        } while ((int)*(int*)((char*)(t1088) + 64) > t1005);
    }
    FUN_0109fb40((unsigned int)(t1003), (unsigned int)(((int)(*(int*)((char*)(t1003) + 48)))));
    t1093 = (int)(*(int*)((char*)(t1003) + 48));
    if (t1093 != t1005) {
        delete (il2c_vc5*)(t1093);
    }
    *(int*)((char*)(t1003) + 48) = (int)(t1005);
    FUN_0109f280((unsigned int)(t1003));
    t1101 = (int)(*(int*)((char*)(t1003) + 100));
    if ((unsigned short)*(unsigned short*)((char*)(t1101) + 4) != (unsigned short)(t1005)) {
        *(unsigned short*)((char*)(t1101) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1101) + 6) == (unsigned short)(t1005)) {
            delete (il2c_vc6*)(t1101);
        }
    }
    t1106 = (int)(*(int*)((char*)(t1003) + 128));
    *(int*)((char*)(t1003) + 100) = (int)(t1005);
    if ((unsigned short)*(unsigned short*)((char*)(t1106) + 4) != (unsigned short)(t1005)) {
        *(unsigned short*)((char*)(t1106) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1106) + 6) == (unsigned short)(t1005)) {
            delete (il2c_vc7*)(t1106);
        }
    }
    t1111 = (int)(*(int*)((char*)(t1003) + 104));
    *(int*)((char*)(t1003) + 128) = (int)(t1005);
    if (t1111 != t1005) {
        t1112 = (int)(t1111);
        ((C_010cc3f0*)(t1112))->FUN_010cc3f0();
        ((il2c_vc8*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(t1111), (int)((int)260), (int)((int)36));
    }
    t1121 = (int)(*(int*)((char*)(t1003) + 360));
    if (t1121 != t1005) {
        if ((unsigned short)*(unsigned short*)((char*)(t1121) + 4) != (unsigned short)(t1005)) {
            *(unsigned short*)((char*)(t1121) + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)(t1121) + 6) == (unsigned short)(t1005)) {
                delete (il2c_vc9*)(t1121);
            }
        }
    }
    t1126 = (int)(*(int*)((char*)(t1003) + 108));
    if (t1126 != t1005) {
        delete (il2c_vc10*)(t1126);
    }
    t1131 = (int)(*(int*)((char*)(t1003) + 112));
    if (t1131 != t1005) {
        delete (il2c_vc11*)(t1131);
    }
    t1136 = (int)(*(int*)((char*)(t1003) + 116));
    if (t1136 != t1005) {
        delete (il2c_vc12*)(t1136);
    }
    t1141 = (int)(*(int*)((char*)(t1003) + 124));
    if ((unsigned short)*(unsigned short*)((char*)(t1141) + 4) != (unsigned short)(t1005)) {
        *(unsigned short*)((char*)(t1141) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1141) + 6) == (unsigned short)(t1005)) {
            delete (il2c_vc13*)(t1141);
        }
    }
    t1146 = (int)(*(int*)((char*)(t1003) + 120));
    ((il2c_vc14*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(((int)(*(int*)((char*)(t1146) + 32)))), (int)((int)8), (int)((int)28));
    ((il2c_vc15*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(((int)(*(int*)((char*)(t1003) + 120)))), (int)((int)44), (int)((int)28));
    t1159 = (int)(*(int*)((char*)(t1003) + 8));
    if ((unsigned short)*(unsigned short*)((char*)(t1159) + 4) != (unsigned short)(t1005)) {
        *(unsigned short*)((char*)(t1159) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1159) + 6) == (unsigned short)(t1005)) {
            delete (il2c_vc16*)(t1159);
        }
    }
    t1164 = (int)(*(int*)((char*)(t1003) + 132));
    t1165 = (int)((int)(*(int*)g_013cc2bc));
    if (t1164 != t1005) {
        t1166 = (int)(t1164);
        ((C_0109b420*)(t1166))->FUN_0109b420();
        t1171 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1174 = (int)(*(int*)((char*)(t1171) + 144));
        if (t1174 < (int)*(int*)((char*)(t1171) + 52)) {
            t1175 = (int)(t1174 + (int)1);
            *(int*)((char*)(t1171) + 144) = (int)(t1175);
            *(int*)((char*)(t1164)) = (int)(((int)(*(int*)((char*)(t1171) + 76))));
            *(int*)((char*)(t1171) + 76) = (int)(t1164);
        } else {
            ((il2c_vc17*)(((int)((int)(*(int*)g_016e4178)))))->s7((int)(t1164), (int)((int)5), (int)((int)44));
        }
    }
    t1182 = (int)(*(int*)((char*)(t1003) + 356));
    t1183 = (int)((int)(-2147483648));
    t109 = (int)(t1183 & t1182);
    if (t109 == (int)0) {
        t1185 = (int)((int)(*(int*)g_016e4174));
        t1186 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(t1185));
        t1191 = (int)(((int)(*(int*)((char*)(t1003) + 356))) & (int)1073741823);
        t1192 = (int)(t1191 * (int)4);
        t1193 = (int)(t1186);
        ((C_0107db10*)(t1193))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 348)))), (unsigned int)(t1192), (unsigned int)((int)20));
    }
    t116 = (int)((int)*(int*)((char*)(t1003) + 344) & t1183);
    if (t116 == (int)0) {
        t1198 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1203 = (int)(((int)(*(int*)((char*)(t1003) + 344))) & (int)1073741823);
        t1204 = (int)(t1203 * (int)4);
        t1205 = (int)(t1198);
        ((C_0107db10*)(t1205))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 336)))), (unsigned int)(t1204), (unsigned int)((int)20));
    }
    t123 = (int)((int)*(int*)((char*)(t1003) + 332) & t1183);
    if (t123 == (int)0) {
        t1210 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1215 = (int)(((int)(*(int*)((char*)(t1003) + 332))) & (int)1073741823);
        t1216 = (int)(t1215 * (int)4);
        t1217 = (int)(t1210);
        ((C_0107db10*)(t1217))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 324)))), (unsigned int)(t1216), (unsigned int)((int)20));
    }
    t130 = (int)((int)*(int*)((char*)(t1003) + 320) & t1183);
    if (t130 == (int)0) {
        t1222 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1227 = (int)(((int)(*(int*)((char*)(t1003) + 320))) & (int)1073741823);
        t1228 = (int)(t1227 * (int)4);
        t1229 = (int)(t1222);
        ((C_0107db10*)(t1229))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 312)))), (unsigned int)(t1228), (unsigned int)((int)20));
    }
    t137 = (int)((int)*(int*)((char*)(t1003) + 308) & t1183);
    if (t137 == (int)0) {
        t1234 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1239 = (int)(((int)(*(int*)((char*)(t1003) + 308))) & (int)1073741823);
        t1240 = (int)(t1239 * (int)4);
        t1241 = (int)(t1234);
        ((C_0107db10*)(t1241))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 300)))), (unsigned int)(t1240), (unsigned int)((int)20));
    }
    t144 = (int)((int)*(int*)((char*)(t1003) + 296) & t1183);
    if (t144 == (int)0) {
        t1246 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1251 = (int)(((int)(*(int*)((char*)(t1003) + 296))) & (int)1073741823);
        t1252 = (int)(t1251 * (int)4);
        t1253 = (int)(t1246);
        ((C_0107db10*)(t1253))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 288)))), (unsigned int)(t1252), (unsigned int)((int)20));
    }
    t151 = (int)((int)*(int*)((char*)(t1003) + 284) & t1183);
    if (t151 == (int)0) {
        t1258 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1263 = (int)(((int)(*(int*)((char*)(t1003) + 284))) & (int)1073741823);
        t1264 = (int)(t1263 * (int)4);
        t1265 = (int)(t1258);
        ((C_0107db10*)(t1265))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 276)))), (unsigned int)(t1264), (unsigned int)((int)20));
    }
    t158 = (int)((int)*(int*)((char*)(t1003) + 272) & t1183);
    if (t158 == (int)0) {
        t1270 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1275 = (int)(((int)(*(int*)((char*)(t1003) + 272))) & (int)1073741823);
        t1276 = (int)(t1275 * (int)4);
        t1277 = (int)(t1270);
        ((C_0107db10*)(t1277))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 264)))), (unsigned int)(t1276), (unsigned int)((int)20));
    }
    t165 = (int)((int)*(int*)((char*)(t1003) + 260) & t1183);
    if (t165 == (int)0) {
        t1282 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1287 = (int)(((int)(*(int*)((char*)(t1003) + 260))) & (int)1073741823);
        t1288 = (int)(t1287 * (int)4);
        t1289 = (int)(t1282);
        ((C_0107db10*)(t1289))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 252)))), (unsigned int)(t1288), (unsigned int)((int)20));
    }
    t172 = (int)((int)*(int*)((char*)(t1003) + 248) & t1183);
    if (t172 == (int)0) {
        t1294 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1299 = (int)(((int)(*(int*)((char*)(t1003) + 248))) & (int)1073741823);
        t1300 = (int)(t1299 * (int)4);
        t1301 = (int)(t1294);
        ((C_0107db10*)(t1301))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 240)))), (unsigned int)(t1300), (unsigned int)((int)20));
    }
    t179 = (int)((int)*(int*)((char*)(t1003) + 236) & t1183);
    if (t179 == (int)0) {
        t1306 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1311 = (int)(((int)(*(int*)((char*)(t1003) + 236))) & (int)1073741823);
        t1312 = (int)(t1311 * (int)4);
        t1313 = (int)(t1306);
        ((C_0107db10*)(t1313))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 228)))), (unsigned int)(t1312), (unsigned int)((int)20));
    }
    t186 = (int)((int)*(int*)((char*)(t1003) + 224) & t1183);
    if (t186 == (int)0) {
        t1318 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1323 = (int)(((int)(*(int*)((char*)(t1003) + 224))) & (int)1073741823);
        t1324 = (int)(t1323 * (int)4);
        t1325 = (int)(t1318);
        ((C_0107db10*)(t1325))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 216)))), (unsigned int)(t1324), (unsigned int)((int)20));
    }
    t193 = (int)((int)*(int*)((char*)(t1003) + 212) & t1183);
    if (t193 == (int)0) {
        t1330 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1335 = (int)(((int)(*(int*)((char*)(t1003) + 212))) & (int)1073741823);
        t1336 = (int)(t1335 * (int)4);
        t1337 = (int)(t1330);
        ((C_0107db10*)(t1337))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 204)))), (unsigned int)(t1336), (unsigned int)((int)20));
    }
    t200 = (int)((int)*(int*)((char*)(t1003) + 88) & t1183);
    if (t200 == (int)0) {
        t1342 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1347 = (int)(((int)(*(int*)((char*)(t1003) + 88))) & (int)1073741823);
        t1348 = (int)(t1347 * (int)4);
        t1349 = (int)(t1342);
        ((C_0107db10*)(t1349))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 80)))), (unsigned int)(t1348), (unsigned int)((int)20));
    }
    t207 = (int)((int)*(int*)((char*)(t1003) + 76) & t1183);
    if (t207 == (int)0) {
        t1354 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1359 = (int)(((int)(*(int*)((char*)(t1003) + 76))) & (int)1073741823);
        t1360 = (int)(t1359 * (int)4);
        t1361 = (int)(t1354);
        ((C_0107db10*)(t1361))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 68)))), (unsigned int)(t1360), (unsigned int)((int)20));
    }
    t214 = (int)((int)*(int*)((char*)(t1003) + 64) & t1183);
    if (t214 == (int)0) {
        t1366 = (int)((int (__stdcall*)(unsigned int))(t1165))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1371 = (int)(((int)(*(int*)((char*)(t1003) + 64))) & (int)1073741823);
        t1372 = (int)(t1371 * (int)4);
        t1373 = (int)(t1366);
        ((C_0107db10*)(t1373))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 56)))), (unsigned int)(t1372), (unsigned int)((int)20));
    }
    *(int*)((char*)(t1003)) = (int)((int)g_013ef094);
    return;
}
