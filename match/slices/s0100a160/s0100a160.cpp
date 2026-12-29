// 0x0100a160: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_016dc0fc[];
extern "C" unsigned char g_016e0d08[];
extern "C" int __cdecl FUN_00401090(...);
extern "C" void __cdecl FUN_00410370(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00b8d920 { void FUN_00b8d920(unsigned int); };
struct C_00b8d970 { int FUN_00b8d970(); };
struct C_00b8dab0 { int FUN_00b8dab0(); };
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00b8dec0 { int FUN_00b8dec0(unsigned int); };
struct C_00b8e090 { int FUN_00b8e090(); };
struct C_00b8e760 { void FUN_00b8e760(); };
extern "C" void __cdecl FUN_00b96f40(...);
struct C_00ba6630 { int FUN_00ba6630(unsigned int); };
struct C_00ba6dc0 { int FUN_00ba6dc0(unsigned int); };
struct C_00bb1340 { int FUN_00bb1340(unsigned int); };
struct C_00bb9ae0 { int FUN_00bb9ae0(); };
struct C_00bb9b00 { void FUN_00bb9b00(unsigned int, unsigned int); };
struct C_00c309b0 { void FUN_00c309b0(unsigned int); };
struct C_00c316c0 { void FUN_00c316c0(unsigned int); };
struct C_00c33690 { void FUN_00c33690(unsigned int); };
struct C_00c34e70 { void FUN_00c34e70(unsigned int); };
extern "C" void __cdecl FUN_00c6fea0(...);
extern "C" void __cdecl FUN_00c6feb0(...);
extern "C" void __cdecl FUN_00c706d0(...);
extern "C" void __cdecl FUN_00c737a0(...);
extern "C" void __cdecl FUN_00c8b5e0(...);
struct C_00d06240 { double FUN_00d06240(unsigned int, unsigned int, unsigned int, float); };
struct C_00dd8640 { void FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00fe5430 { void FUN_00fe5430(unsigned int, unsigned int); };
struct C_00ff2d50 { void FUN_00ff2d50(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_01008820(...);
struct C_01009ab0 { int FUN_01009ab0(unsigned int); };
extern "C" int __cdecl FUN_01021090(...);

// @ 0x0100a160
extern "C" void __fastcall FUN_0100a160(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t1044;
    int t1043;
    int t1045;
    int t1049;
    int t1054;
    int t1055;
    int t1058;
    int t1060;
    int t1059;
    int t1061;
    int t1065;
    int t1070;
    int t1071;
    int t1072;
    int v_l16[4];
    int t1075;
    int t1078;
    int t1079;
    int t1087;
    int t1088;
    int t1092;
    int t1093;
    int t1103;
    int t1112;
    int t1113;
    int t1119;
    int t1120;
    int t1127;
    int t1130;
    int t1131;
    int t1135;
    int t1136;
    int t1143;
    int t1146;
    int t1150;
    int t1154;
    int t1158;
    int t1159;
    int t1169;
    int t1170;
    int t1171;
    int t1172;
    int t1173;
    int t1174;
    int t1175;
    int t1178;
    int t1179;
    int t74;
    int t1180;
    int t1181;
    int t1182;
    int t1183;
    int t1184;
    int t1185;
    int t1188;
    int t1189;
    int t1190;
    int t81;
    int t1191;
    int t1195;
    int t1196;
    int t86;
    int t1197;
    int t1198;
    int t1199;
    int t1203;
    int t1204;
    int t1205;
    int t1208;
    int t1225;
    int t1232;
    int t1236;
    int t1237;
    int t1238;
    int t1239;
    int t1240;
    int t1243;
    int t1260;
    int t1267;
    int t1271;
    int t1272;
    int t1273;
    int t1274;
    int t1275;
    int t1278;
    int t1286;
    int t1287;
    int t1291;
    int t1294;
    int t1302;
    int t1304;
    int t1303;
    int t1305;
    int t1309;
    int t1314;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 220));
    (*(int*)&v_l16[2]) = (int)(t1002);
    (*(int*)&v_l16[1]) = (int)(t1004);
    if (t1004 != (int)*(int*)((char*)(t1002) + 224)) {
        do {
            t1007 = (int)((int)(a4));
            *(int*)((char*)(t1004) + 16) -= t1007;
            t1008 = (int)(t1004 + (int)16);
            if ((int)*(int*)((char*)(t1004) + 16) <= (int)0) {
                t1009 = (int)(*(int*)((char*)(t1004) + 12));
                t1014 = (int)((C_00ba6dc0*)((int)FUN_00b3d2a0()))->FUN_00ba6dc0((unsigned int)(t1009));
                t1017 = (int)(t1014);
                if (t1017 == (int)0) {
                    t1018 = (int)(*(int*)((char*)(t1002) + 224));
                    t1019 = (int)(t1004 + (int)20);
                    if ((unsigned int)(t1019) < (unsigned int)(t1018)) {
                        t1020 = (int)(t1019 + (int)(-4));
                        do {
                            t1021 = (int)(*(int*)((char*)(t1020) + 16));
                            *(int*)((char*)(t1020) - 4) = (int)(t1021);
                            t1022 = (int)(*(int*)((char*)(t1020) + 20));
                            *(int*)((char*)(t1020)) = (int)(t1022);
                            t1019 = (int)(t1019 + (int)20);
                            t1020 = (int)(t1020 + (int)20);
                        } while (t1019 != t1018);
                    }
                    *(int*)((char*)(t1002) + 224) += (int)(-20);
                    t1023 = (int)(*(int*)((char*)(t1002) + 224));
                    t1007 = (int)((il2c_vc0*)(t1023))->s2((int)((int)0));
                } else {
                    t1029 = (int)(t1017);
                    t1030 = (int)((C_00b8de30*)(t1029))->FUN_00b8de30();
                    t1033 = (int)(t1030);
                    t1034 = (int)((C_00bb9ae0*)(t1033))->FUN_00bb9ae0();
                    t1037 = (int)(t1017);
                    t1038 = (int)(t1034);
                    t1039 = (int)((C_00b8dab0*)(t1037))->FUN_00b8dab0();
                    if (t1038 != t1039) {
                        t1042 = (int)((*(int*)&v_l16[2]));
                        t1044 = (int)(t1042 + (int)220);
                        t1043 = (int)(*(int*)((char*)(t1044) + 4));
                        t1045 = (int)(t1004 + (int)20);
                        if ((unsigned int)(t1045) < (unsigned int)(t1043)) {
                            FUN_01008820((unsigned int)(t1045), (unsigned int)(t1043), (unsigned int)(t1004));
                        }
                        *(int*)((char*)(t1044) + 4) += (int)(-20);
                        t1049 = (int)(*(int*)((char*)(t1044) + 4));
                        t1007 = (int)((il2c_vc1*)(t1049))->s2((int)((int)0));
                    } else {
                        t1054 = (int)(t1017);
                        t1055 = (int)((C_00b8d970*)(t1054))->FUN_00b8d970();
                        if ((unsigned char)(t1055) != (unsigned char)0) {
                            t1058 = (int)((*(int*)&v_l16[2]));
                            t1060 = (int)(t1058 + (int)220);
                            t1059 = (int)(*(int*)((char*)(t1060) + 4));
                            t1061 = (int)(t1004 + (int)20);
                            if ((unsigned int)(t1061) < (unsigned int)(t1059)) {
                                FUN_01008820((unsigned int)(t1061), (unsigned int)(t1059), (unsigned int)(t1004));
                            }
                            *(int*)((char*)(t1060) + 4) += (int)(-20);
                            t1065 = (int)(*(int*)((char*)(t1060) + 4));
                            t1007 = (int)((il2c_vc2*)(t1065))->s2((int)((int)0));
                        } else {
                            t1070 = (int)(*(int*)((char*)(t1017) + 208));
                            if (t1070 == (int)*(int*)((char*)(t1017) + 212)) {
                                t1071 = (int)((*(int*)&v_l16[2]));
                                t1072 = (int)(t1071 + (int)220);
                                t1007 = (int)((C_01009ab0*)(t1072))->FUN_01009ab0((unsigned int)(t1004));
                                (*(int*)&v_l16[1]) = (int)(t1007);
                                t1004 = (int)(t1007);
                            } else {
                                (*(int*)&v_l16[0]) = (int)((int)0);
                                t1075 = (int)FUN_0067de30();
                                t1078 = (int)((*(int*)&v_l16[0]));
                                t1079 = (int)(t1075);
                                if (t1078 != (int)0) {
                                    (*(int*)&v_l16[0]) = (int)((int)0);
                                    ((il2c_vc3*)(t1078))->s1();
                                }
                                t1087 = (int)((int)&v_l16);
                                t1088 = (int)(t1079);
                                ((il2c_vc4*)(t1088))->s11((int)((int)614368087), (int)((int)44960894), (int)(t1087));
                                t1092 = (int)(t1017);
                                t1093 = (int)((C_00b8dab0*)(t1092))->FUN_00b8dab0();
                                switch ((unsigned int)(t1093)) {
                                  case 4:
                                    t1103 = (int)((C_00ba6630*)((int)FUN_00b3d2a0()))->FUN_00ba6630((unsigned int)((int)1));
                                    FUN_00c737a0((unsigned int)(t1017), (unsigned int)(t1103));
                                    FUN_00c706d0((unsigned int)(t1017), (unsigned int)((int)5));
                                    t1112 = (int)(t1017);
                                    FUN_00c8b5e0((unsigned int)(((C_00b8de30*)(t1112))->FUN_00b8de30()));
                                    t1119 = (int)(t1017);
                                    t1127 = (int)((C_00bb1340*)((int)FUN_00b3d2a0()))->FUN_00bb1340((unsigned int)(((C_00b8de30*)(t1119))->FUN_00b8de30()));
                                    t1130 = (int)(t1127);
                                    if (t1130 == (int)0) {
                                        break;
                                    }
                                    t1131 = (int)(t1130);
                                    ((C_00c309b0*)(t1131))->FUN_00c309b0((unsigned int)((int)1));
                                    t1135 = (int)(t1017);
                                    t1136 = (int)((C_00b8e090*)(t1135))->FUN_00b8e090();
                                    t1143 = (int)((C_004df550*)((int)FUN_00401090()))->FUN_004df550((unsigned int)(t1136));
                                    t1146 = (int)(t1130);
                                    ((C_00c33690*)(t1146))->FUN_00c33690((unsigned int)(t1143));
                                    t1150 = (int)(t1130);
                                    ((C_00c34e70*)(t1150))->FUN_00c34e70((unsigned int)(t1017));
                                    t1154 = (int)(t1130);
                                    ((C_00c316c0*)(t1154))->FUN_00c316c0((unsigned int)(t1017));
                                    t1158 = (int)(*(int*)((char*)(t1130) + 132));
                                    t1159 = (int)FUN_01021090();
                                    ((C_00d06240*)((int)FUN_00b3d2c0()))->FUN_00d06240((unsigned int)(t1158), (unsigned int)(t1159), (unsigned int)((int)89220597), (float)1);
                                    t1169 = (int)(*(int*)((char*)(t1017) + 352));
                                    t1170 = (int)(t1169 - (int)*(int*)((char*)(t1017) + 348));
                                    t1171 = (int)((int)0);
                                    t1172 = (int)(t1170 >> (int)2);
                                    t1173 = (int)((int)0);
                                    il2c_f1 = 0;
                                    if (t1172 > (int)0) {
                                        while (t1171 == (int)0) {
                                            t1174 = (int)(t1017);
                                            t1175 = (int)((C_00b8dec0*)(t1174))->FUN_00b8dec0((unsigned int)(t1173));
                                            t1178 = (int)(*(int*)((char*)(t1175) + 64));
                                            t1179 = (int)(t1178 - (int)*(int*)((char*)(t1175) + 60));
                                            t74 = (int)(t1179 & (int)(-4));
                                            t1171 = (int)(((int)(t74) != (int)((int)0)) ? (int)(t1175) : (int)(t1171));
                                            t1173 = (int)(t1173 + (int)1);
                                            if (t1173 < t1172) {
                                                continue;
                                            }
                                            if (t1171 == (int)0) {
                                                il2c_f1 = 1;
                                                break;
                                            }
                                            break;
                                        }
                                        if (il2c_f1 == 0) {
                                            t1180 = (int)(*(int*)((char*)(t1017) + 352));
                                            t1181 = (int)(t1180 - (int)*(int*)((char*)(t1017) + 348));
                                            (*(int*)&v_l16[3]) = (int)((int)0);
                                            t1182 = (int)(t1181 >> (int)2);
                                            if (t1182 > (int)0) {
                                                do {
                                                    t1183 = (int)((*(int*)&v_l16[3]));
                                                    t1184 = (int)(t1017);
                                                    t1185 = (int)((C_00b8dec0*)(t1184))->FUN_00b8dec0((unsigned int)(t1183));
                                                    t1188 = (int)(t1185);
                                                    if (t1188 != t1171) {
                                                        t1189 = (int)(*(int*)((char*)(t1188) + 64));
                                                        t1190 = (int)(t1189 - (int)*(int*)((char*)(t1188) + 60));
                                                        t81 = (int)(t1190 & (int)(-4));
                                                        if (t81 != (int)0) {
                                                            do {
                                                                t1191 = (int)(t1188);
                                                                ((C_00ff2d50*)(t1191))->FUN_00ff2d50((unsigned int)((int)0), (unsigned int)(t1171));
                                                                t1195 = (int)(*(int*)((char*)(t1188) + 64));
                                                                t1196 = (int)(t1195 - (int)*(int*)((char*)(t1188) + 60));
                                                                t86 = (int)(t1196 & (int)(-4));
                                                            } while (t86 != (int)0);
                                                        }
                                                    }
                                                    t1197 = (int)((*(int*)&v_l16[3]));
                                                    t1198 = (int)(t1197 + (int)1);
                                                    (*(int*)&v_l16[3]) = (int)(t1198);
                                                } while (t1198 < t1182);
                                            }
                                            t1199 = (int)(t1017);
                                            ((C_00b8e760*)(t1199))->FUN_00b8e760();
                                        }
                                    }
                                    t1203 = (int)((int)(*(int*)g_016e0d08));
                                    t1204 = (int)(t1017);
                                    *(int*)((char*)(t1203) + 12) = (int)(t1017);
                                    t1205 = (int)((C_00b8de30*)(t1204))->FUN_00b8de30();
                                    t1208 = (int)((int)(*(int*)g_016e0d08));
                                    *(int*)((char*)(t1208) + 16) = (int)(t1205);
                                    ((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)1043098899), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
                                    t1004 = (int)((*(int*)&v_l16[1]));
                                    break;
                                  case 2:
                                    FUN_00c6feb0((unsigned int)(t1017));
                                    FUN_00c6fea0((unsigned int)(t1017));
                                    FUN_00c706d0((unsigned int)(t1017), (unsigned int)((int)4));
                                    t1225 = (int)(t1017);
                                    ((C_00b8d920*)(t1225))->FUN_00b8d920((unsigned int)((int)1));
                                    FUN_00b96f40((unsigned int)(t1017), (unsigned int)((int)4));
                                    t1232 = (int)((*(int*)&v_l16[0]));
                                    FUN_00410370((unsigned int)(t1232), (unsigned int)((int)(-812000252)), (unsigned int)(t1008));
                                    t1236 = (int)(*(int*)((char*)(t1008)));
                                    t1237 = (int)(t1236 * (int)1000);
                                    *(int*)((char*)(t1008)) = (int)(t1237);
                                    t1238 = (int)((int)(*(int*)g_016e0d08));
                                    *(int*)((char*)(t1238) + 12) = (int)(t1017);
                                    t1239 = (int)(t1017);
                                    t1240 = (int)((C_00b8de30*)(t1239))->FUN_00b8de30();
                                    t1243 = (int)((int)(*(int*)g_016e0d08));
                                    *(int*)((char*)(t1243) + 16) = (int)(t1240);
                                    ((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)941237011), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
                                    break;
                                  case 1:
                                    FUN_00c6feb0((unsigned int)(t1017));
                                    FUN_00c6fea0((unsigned int)(t1017));
                                    FUN_00c706d0((unsigned int)(t1017), (unsigned int)((int)2));
                                    t1260 = (int)(t1017);
                                    ((C_00b8d920*)(t1260))->FUN_00b8d920((unsigned int)((int)1));
                                    FUN_00b96f40((unsigned int)(t1017), (unsigned int)((int)2));
                                    t1267 = (int)((*(int*)&v_l16[0]));
                                    FUN_00410370((unsigned int)(t1267), (unsigned int)((int)(-1988556834)), (unsigned int)(t1008));
                                    t1271 = (int)(*(int*)((char*)(t1008)));
                                    t1272 = (int)(t1271 * (int)1000);
                                    *(int*)((char*)(t1008)) = (int)(t1272);
                                    t1273 = (int)((int)(*(int*)g_016e0d08));
                                    t1274 = (int)(t1017);
                                    *(int*)((char*)(t1273) + 12) = (int)(t1017);
                                    t1275 = (int)((C_00b8de30*)(t1274))->FUN_00b8de30();
                                    t1278 = (int)((int)(*(int*)g_016e0d08));
                                    *(int*)((char*)(t1278) + 16) = (int)(t1275);
                                    ((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)(-26205211)), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
                                    t1286 = (int)((int)(*(int*)g_016dc0fc));
                                    t1287 = (int)(*(int*)((char*)(t1286) + 112));
                                    ((C_00fe5430*)(t1287))->FUN_00fe5430((unsigned int)((int)20), (unsigned int)((int)1));
                                }
                                t1291 = (int)(t1017);
                                t1007 = (int)((C_00b8dab0*)(t1291))->FUN_00b8dab0();
                                if (t1007 == (int)5) {
                                    t1294 = (int)(t1017);
                                    ((C_00bb9b00*)((int)((C_00b8de30*)(t1294))->FUN_00b8de30()))->FUN_00bb9b00((unsigned int)((int)8), (unsigned int)((int)0));
                                    t1302 = (int)((*(int*)&v_l16[2]));
                                    t1304 = (int)(t1302 + (int)220);
                                    t1303 = (int)(*(int*)((char*)(t1304) + 4));
                                    t1305 = (int)(t1004 + (int)20);
                                    if ((unsigned int)(t1305) < (unsigned int)(t1303)) {
                                        FUN_01008820((unsigned int)(t1305), (unsigned int)(t1303), (unsigned int)(t1004));
                                    }
                                    *(int*)((char*)(t1304) + 4) += (int)(-20);
                                    t1309 = (int)(*(int*)((char*)(t1304) + 4));
                                    t1007 = (int)((il2c_vc5*)(t1309))->s2((int)((int)0));
                                } else {
                                    t1004 = (int)(t1004 + (int)20);
                                    (*(int*)&v_l16[1]) = (int)(t1004);
                                }
                                t1314 = (int)((*(int*)&v_l16[0]));
                                if (t1314 != (int)0) {
                                    t1007 = (int)((il2c_vc6*)(t1314))->s1();
                                }
                            }
                        }
                    }
                }
            } else {
                t1004 = (int)(t1004 + (int)20);
                (*(int*)&v_l16[1]) = (int)(t1004);
            }
            t1002 = (int)((*(int*)&v_l16[2]));
        } while (t1004 != (int)*(int*)((char*)(t1002) + 224));
    }
    return;
}
