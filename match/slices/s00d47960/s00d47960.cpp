// 0x00d47960: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_00d2a600(...);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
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
    virtual void s8(int, int);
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
    virtual void s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc16 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc17 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc18 {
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

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0147aa64[];
extern "C" unsigned char g_0147ab44[];
extern "C" unsigned char g_0147abac[];
extern "C" unsigned char g_0147abcc[];
extern "C" unsigned char g_0147abec[];
extern "C" unsigned char g_0147adf8[];
extern "C" unsigned char g_01583298[];
extern "C" unsigned char g_0158329c[];
extern "C" unsigned char g_015832a0[];
extern "C" unsigned char g_015fd918[];
struct C_0041e920 { int FUN_0041e920(); };
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" int __cdecl FUN_00883860(...);
struct C_00b534c0 { void FUN_00b534c0(unsigned int, unsigned int); };
struct C_00d46610 { void FUN_00d46610(unsigned int, unsigned int); };
struct C_00f14270 { void FUN_00f14270(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00d47960 {
    __forceinline int f(int t1040, int t1047, int (&v_l8)[2], int t1024) {
        int t1049;
        int t1052;
        int t1056;
        int t1063;
        int t1067;
        int t1070;
        int t1073;
        int t1077;
        int t1078;
        int t1081;
        int t1085;
        int t1092;
        do {
            if ((unsigned int)(t1047) < (unsigned int)*(int*)((char*)this + 8)) {
                t1049 = (int)(t1047 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1049);
                if (t1047 != t1040) {
                    *(int*)((char*)(t1047)) = (int)(t1024);
                    if (t1024 == t1040) {
                        break;
                    }
                    t1052 = (int)(t1024);
                    ((il2c_vc4*)(t1052))->s1();
                }
            } else {
                t1056 = (int)((int)&v_l8);
                ((C_00f14270*)((int)this))->FUN_00f14270((unsigned int)(t1047), (unsigned int)(t1056));
                t1024 = (int)((*(int*)&v_l8[0]));
            }
            if (t1024 != t1040) {
                t1063 = (int)(t1024);
                ((il2c_vc5*)(t1063))->s2();
            }
        } while (0);
        t1067 = (int)FUN_00f473a0((unsigned int)((int)8), (unsigned int)((int)g_013f09b4), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040));
        if (t1067 != t1040) {
            *(int*)((char*)(t1067) + 4) = (int)(t1040);
            *(int*)((char*)(t1067)) = (int)((int)g_0147abcc);
            t1070 = (int)(t1067);
        } else {
            t1070 = (int)((int)0);
        }
        (*(int*)&v_l8[0]) = (int)(t1070);
        if (t1070 != t1040) {
            t1073 = (int)(t1070);
            ((il2c_vc6*)(t1073))->s1();
        }
        t1077 = (int)(*(int*)((char*)((int)this) + 4));
        do {
            if ((unsigned int)(t1077) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
                t1078 = (int)(t1077 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1078);
                if (t1077 != t1040) {
                    *(int*)((char*)(t1077)) = (int)(t1070);
                    if (t1070 == t1040) {
                        break;
                    }
                    t1081 = (int)(t1070);
                    ((il2c_vc7*)(t1081))->s1();
                }
            } else {
                t1085 = (int)((int)&v_l8);
                ((C_00f14270*)((int)this))->FUN_00f14270((unsigned int)(t1077), (unsigned int)(t1085));
                t1070 = (int)((*(int*)&v_l8[0]));
            }
            if (t1070 != t1040) {
                t1092 = (int)(t1070);
                ((il2c_vc8*)(t1092))->s2();
            }
        } while (0);
        return t1024;
    }
};

// @ 0x00d47960
extern "C" bool __fastcall FUN_00d47960(char* self, int edx_unused, int a4)
{
    char* il2c_r0;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    int t1016;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1034;
    float t1037;
    int t1038;
    int t1039;
    int t1040;
    int v_l8[2];
    int t1043;
    int t1047;
    int t1048;
    int t1096;
    int t1099;
    int t1100;
    char v_l9;
    int t1101;
    int t1102;
    int t1108;
    int t1112;
    int t1113;
    int t1116;
    int t1120;
    int t1127;
    int t1131;
    float t1134;
    int t1135;
    int t1138;
    int t1142;
    int t1143;
    int t1146;
    int t1150;
    int t1157;
    int t1161;
    int t1164;
    int t1167;
    int t1171;
    int t1172;
    int t1175;
    int t1179;
    int t1186;
    int t1190;
    int t1193;
    int t1194;
    int t1197;
    int t1198;
    unsigned char t1201;
    int t1202;
    int t1203;
    int t1204;
    int t1205;
    int t1206;
    int t1207;
    int t1208;
    int t1212;
    int t1213;
    int t1214;
    int t1215;
    int t1216;
    int t1220;
    int t1221;
    int t1222;
    int t1223;
    int t1224;
    int t1228;
    int t1229;
    int t1230;
    int t1231;
    int t1232;
    int t1236;
    int t1237;
    int t1238;
    int t1239;
    int t1240;
    int t1244;
    int t1245;
    int t1246;
    int t1247;
    int t1248;
    int t1249;
    int t1253;
    int t1254;
    int t1255;
    bool t1256;
    int t1261;
    int t1262;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_0067dd10();
    t1010 = (int)(t1006);
    t1012 = (int)((il2c_vc0*)(t1010))->s20();
    t1016 = (int)(t1012);
    ((il2c_vc1*)(t1016))->s8((int)((int)44559574), (int)((int)&FUN_00d2a600));
    t1021 = (int)FUN_00883860();
    t1024 = (int)((int)0);
    t1025 = (int)(t1021);
    if (t1005 != t1024) {
        t1026 = (int)(t1005 + (int)4);
    } else {
        t1026 = (int)((int)0);
    }
    il2c_r0 = (char*)(t1005) + 112;
    *(int*)(il2c_r0) = (int)(t1025);
    *(int*)(il2c_r0 + 4) = (int)(t1026);
    *(int*)(il2c_r0 + 8) = (int)((int)g_0147aa64);
    *(int*)(il2c_r0 + 12) = (int)((int)12);
    *(int*)(il2c_r0 + 16) = (int)(t1024);
    if (*(int*)(il2c_r0) != t1024) {
        if (*(int*)(il2c_r0 + 4) != t1024) {
            do {
                t1027 = (int)(*(int*)((char*)(t1024) + (int)g_0147aa64));
                t1030 = (int)(t1025);
                ((il2c_vc2*)(t1030))->s9((int)(t1026), (int)(t1027));
                t1024 = (int)(t1024 + (int)4);
            } while ((unsigned int)(t1024) < (unsigned int)48);
            t1024 = (int)((int)0);
        }
    }
    *(unsigned char*)((char*)(t1005) + 108) = (unsigned char)((int)1);
    t1034 = (int)FUN_00f473a0((unsigned int)((int)56), (unsigned int)((int)g_013f09b4), (unsigned int)(t1024), (unsigned int)(t1024), (unsigned int)(t1024), (unsigned int)(t1024));
    if (t1034 != t1024) {
        t1037 = -1.0f;
        *(int*)((char*)(t1034) + 4) = (int)(t1024);
        *(int*)((char*)(t1034)) = (int)((int)g_0147abec);
        t1038 = (int)(t1034 + (int)32);
        *(int*)((char*)(t1034) + 8) = (int)(t1038);
        *(int*)((char*)(t1034) + 12) = (int)(t1038);
        *(int*)((char*)(t1034) + 28) = (int)(t1024);
        t1039 = (int)(t1038 + (int)16);
        *(int*)((char*)(t1034) + 16) = (int)(t1039);
        *(unsigned char*)((char*)(t1034) + 48) = (unsigned char)((int)0);
        *(float*)((char*)(t1034) + 52) = t1037;
        t1024 = (int)(t1034);
    }
    t1040 = (int)((int)0);
    (*(int*)&v_l8[0]) = (int)(t1024);
    if (t1024 != t1040) {
        t1043 = (int)(t1024);
        ((il2c_vc3*)(t1043))->s1();
    }
    t1047 = (int)(*(int*)((char*)(t1005) + 192));
    t1048 = (int)(t1005 + (int)188);
    t1024 = ((il2c_m1_00d47960*)((int)(t1005 + (int)188)))->f(t1040, t1047, v_l8, t1024);
    t1096 = (int)FUN_00f473a0((unsigned int)((int)26060), (unsigned int)((int)g_013f09b4), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040));
    t1099 = (int)(t1096);
    if (t1099 != t1040) {
        t1100 = (int)((int)&v_l9);
        t1101 = (int)((int)&v_l9);
        t1102 = (int)(t1099 + (int)8);
        *(int*)((char*)(t1099) + 4) = (int)(t1040);
        *(int*)((char*)(t1099)) = (int)((int)g_0147adf8);
        ((C_00d46610*)(t1102))->FUN_00d46610((unsigned int)(t1101), (unsigned int)(t1100));
    } else {
        t1099 = (int)((int)0);
    }
    (*(int*)&v_l8[0]) = (int)(t1099);
    if (t1099 != t1040) {
        t1108 = (int)(t1099);
        ((il2c_vc9*)(t1108))->s1();
    }
    t1112 = (int)(*(int*)((char*)(t1048) + 4));
    do {
        if ((unsigned int)(t1112) < (unsigned int)*(int*)((char*)(t1048) + 8)) {
            t1113 = (int)(t1112 + (int)4);
            *(int*)((char*)(t1048) + 4) = (int)(t1113);
            if (t1112 != t1040) {
                *(int*)((char*)(t1112)) = (int)(t1099);
                if (t1099 == t1040) {
                    break;
                }
                t1116 = (int)(t1099);
                ((il2c_vc10*)(t1116))->s1();
            }
        } else {
            t1120 = (int)((int)&v_l8);
            ((C_00f14270*)(t1048))->FUN_00f14270((unsigned int)(t1112), (unsigned int)(t1120));
            t1099 = (int)((*(int*)&v_l8[0]));
        }
        if (t1099 != t1040) {
            t1127 = (int)(t1099);
            ((il2c_vc11*)(t1127))->s2();
        }
    } while (0);
    t1131 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040));
    if (t1131 != t1040) {
        t1134 = (float)0;
        *(int*)((char*)(t1131) + 4) = (int)(t1040);
        *(int*)((char*)(t1131)) = (int)((int)g_0147ab44);
        *(int*)((char*)(t1131) + 8) = (int)(t1040);
        *(float*)((char*)(t1131) + 12) = t1134;
        *(int*)((char*)(t1131) + 16) = (int)(t1040);
        *(int*)((char*)(t1131) + 20) = (int)(t1040);
        t1135 = (int)(t1131);
    } else {
        t1135 = (int)((int)0);
    }
    (*(int*)&v_l8[0]) = (int)(t1135);
    if (t1135 != t1040) {
        t1138 = (int)(t1135);
        ((il2c_vc12*)(t1138))->s1();
    }
    t1142 = (int)(*(int*)((char*)(t1048) + 4));
    do {
        if ((unsigned int)(t1142) < (unsigned int)*(int*)((char*)(t1048) + 8)) {
            t1143 = (int)(t1142 + (int)4);
            *(int*)((char*)(t1048) + 4) = (int)(t1143);
            if (t1142 != t1040) {
                *(int*)((char*)(t1142)) = (int)(t1135);
                if (t1135 == t1040) {
                    break;
                }
                t1146 = (int)(t1135);
                ((il2c_vc13*)(t1146))->s1();
            }
        } else {
            t1150 = (int)((int)&v_l8);
            ((C_00f14270*)(t1048))->FUN_00f14270((unsigned int)(t1142), (unsigned int)(t1150));
            t1135 = (int)((*(int*)&v_l8[0]));
        }
        if (t1135 != t1040) {
            t1157 = (int)(t1135);
            ((il2c_vc14*)(t1157))->s2();
        }
    } while (0);
    t1161 = (int)FUN_00f473a0((unsigned int)((int)8), (unsigned int)((int)g_013f09b4), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1040));
    if (t1161 != t1040) {
        *(int*)((char*)(t1161) + 4) = (int)(t1040);
        *(int*)((char*)(t1161)) = (int)((int)g_0147abac);
        t1164 = (int)(t1161);
    } else {
        t1164 = (int)((int)0);
    }
    (*(int*)&v_l8[0]) = (int)(t1164);
    if (t1164 != t1040) {
        t1167 = (int)(t1164);
        ((il2c_vc15*)(t1167))->s1();
    }
    t1171 = (int)(*(int*)((char*)(t1048) + 4));
    do {
        if ((unsigned int)(t1171) < (unsigned int)*(int*)((char*)(t1048) + 8)) {
            t1172 = (int)(t1171 + (int)4);
            *(int*)((char*)(t1048) + 4) = (int)(t1172);
            if (t1171 != t1040) {
                *(int*)((char*)(t1171)) = (int)(t1164);
                if (t1164 == t1040) {
                    break;
                }
                t1175 = (int)(t1164);
                ((il2c_vc16*)(t1175))->s1();
            }
        } else {
            t1179 = (int)((int)&v_l8);
            ((C_00f14270*)(t1048))->FUN_00f14270((unsigned int)(t1171), (unsigned int)(t1179));
            t1164 = (int)((*(int*)&v_l8[0]));
        }
        if (t1164 != t1040) {
            t1186 = (int)(t1164);
            ((il2c_vc17*)(t1186))->s2();
        }
    } while (0);
    t1190 = (int)((int)(*(int*)g_015fd918));
    if (t1190 != t1040) {
        t1193 = (int)((int)&v_l8);
        t1194 = (int)((il2c_vc18*)(t1190))->s9((int)((int)105530536), (int)(t1193));
        if ((unsigned char)(t1194) != (unsigned char)0) {
            t1197 = (int)((*(int*)&v_l8[0]));
            if ((unsigned short)*(unsigned short*)((char*)(t1197) + 18) == (unsigned short)1) {
                t1198 = (int)((C_0041e920*)(t1197))->FUN_0041e920();
                t1201 = (unsigned char)(*(unsigned char*)((char*)(t1198)));
                *(unsigned char*)((char*)(t1005) + 228) = (unsigned char)(t1201);
            }
        }
    }
    t1202 = (int)((int)(*(int*)g_0158329c));
    t1203 = (int)((int)(-2005102149));
    t1204 = (int)((int)50);
    (*(int*)&v_l8[0]) = (int)(t1203);
    (*(int*)&v_l8[1]) = (int)(t1204);
    do {
        if ((unsigned int)(t1202) < (unsigned int)((int)(*(int*)g_015832a0))) {
            t1205 = (int)(t1202);
            t1206 = (int)(t1202 + (int)8);
            *(int*)g_0158329c = (int)(t1206);
            if (t1205 == t1040) {
                break;
            }
            *(int*)((char*)(t1205)) = (int)(t1203);
            *(int*)((char*)(t1205) + 4) = (int)(t1204);
        } else {
            t1207 = (int)((int)&v_l8);
            t1208 = (int)((int)g_01583298);
            ((C_00b534c0*)(t1208))->FUN_00b534c0((unsigned int)(t1202), (unsigned int)(t1207));
        }
        t1206 = (int)((int)(*(int*)g_0158329c));
    } while (0);
    t1212 = (int)((int)(-1654463645));
    (*(int*)&v_l8[0]) = (int)(t1212);
    (*(int*)&v_l8[1]) = (int)(t1204);
    do {
        if ((unsigned int)(t1206) < (unsigned int)((int)(*(int*)g_015832a0))) {
            t1213 = (int)(t1206);
            t1214 = (int)(t1206 + (int)8);
            *(int*)g_0158329c = (int)(t1214);
            if (t1213 == t1040) {
                break;
            }
            *(int*)((char*)(t1213)) = (int)(t1212);
            *(int*)((char*)(t1213) + 4) = (int)(t1204);
        } else {
            t1215 = (int)((int)&v_l8);
            t1216 = (int)((int)g_01583298);
            ((C_00b534c0*)(t1216))->FUN_00b534c0((unsigned int)(t1206), (unsigned int)(t1215));
        }
        t1214 = (int)((int)(*(int*)g_0158329c));
    } while (0);
    t1220 = (int)((int)(-1849008500));
    (*(int*)&v_l8[0]) = (int)(t1220);
    (*(int*)&v_l8[1]) = (int)(t1204);
    do {
        if ((unsigned int)(t1214) < (unsigned int)((int)(*(int*)g_015832a0))) {
            t1221 = (int)(t1214);
            t1222 = (int)(t1214 + (int)8);
            *(int*)g_0158329c = (int)(t1222);
            if (t1221 == t1040) {
                break;
            }
            *(int*)((char*)(t1221)) = (int)(t1220);
            *(int*)((char*)(t1221) + 4) = (int)(t1204);
        } else {
            t1223 = (int)((int)&v_l8);
            t1224 = (int)((int)g_01583298);
            ((C_00b534c0*)(t1224))->FUN_00b534c0((unsigned int)(t1214), (unsigned int)(t1223));
        }
        t1222 = (int)((int)(*(int*)g_0158329c));
    } while (0);
    t1228 = (int)((int)579702582);
    (*(int*)&v_l8[0]) = (int)(t1228);
    (*(int*)&v_l8[1]) = (int)(t1204);
    do {
        if ((unsigned int)(t1222) < (unsigned int)((int)(*(int*)g_015832a0))) {
            t1229 = (int)(t1222);
            t1230 = (int)(t1222 + (int)8);
            *(int*)g_0158329c = (int)(t1230);
            if (t1229 == t1040) {
                break;
            }
            *(int*)((char*)(t1229)) = (int)(t1228);
            *(int*)((char*)(t1229) + 4) = (int)(t1204);
        } else {
            t1231 = (int)((int)&v_l8);
            t1232 = (int)((int)g_01583298);
            ((C_00b534c0*)(t1232))->FUN_00b534c0((unsigned int)(t1222), (unsigned int)(t1231));
        }
        t1230 = (int)((int)(*(int*)g_0158329c));
    } while (0);
    t1236 = (int)((int)(-561044469));
    (*(int*)&v_l8[0]) = (int)(t1236);
    (*(int*)&v_l8[1]) = (int)(t1204);
    do {
        if ((unsigned int)(t1230) < (unsigned int)((int)(*(int*)g_015832a0))) {
            t1237 = (int)(t1230);
            t1238 = (int)(t1230 + (int)8);
            *(int*)g_0158329c = (int)(t1238);
            if (t1237 == t1040) {
                break;
            }
            *(int*)((char*)(t1237)) = (int)(t1236);
            *(int*)((char*)(t1237) + 4) = (int)(t1204);
        } else {
            t1239 = (int)((int)&v_l8);
            t1240 = (int)((int)g_01583298);
            ((C_00b534c0*)(t1240))->FUN_00b534c0((unsigned int)(t1230), (unsigned int)(t1239));
        }
        t1238 = (int)((int)(*(int*)g_0158329c));
    } while (0);
    t1244 = (int)((int)2135319632);
    t1245 = (int)((int)25);
    (*(int*)&v_l8[0]) = (int)(t1244);
    (*(int*)&v_l8[1]) = (int)(t1245);
    do {
        if ((unsigned int)(t1238) < (unsigned int)((int)(*(int*)g_015832a0))) {
            t1246 = (int)(t1238);
            t1247 = (int)(t1238 + (int)8);
            *(int*)g_0158329c = (int)(t1247);
            if (t1246 == t1040) {
                break;
            }
            *(int*)((char*)(t1246)) = (int)(t1244);
            *(int*)((char*)(t1246) + 4) = (int)(t1245);
        } else {
            t1248 = (int)((int)&v_l8);
            t1249 = (int)((int)g_01583298);
            ((C_00b534c0*)(t1249))->FUN_00b534c0((unsigned int)(t1238), (unsigned int)(t1248));
        }
        t1247 = (int)((int)(*(int*)g_0158329c));
    } while (0);
    t1253 = (int)((int)(-1607312817));
    (*(int*)&v_l8[0]) = (int)(t1253);
    (*(int*)&v_l8[1]) = (int)(t1245);
    if ((unsigned int)(t1247) < (unsigned int)((int)(*(int*)g_015832a0))) {
        t1254 = (int)(t1247);
        t1255 = (int)(t1247 + (int)8);
        *(int*)g_0158329c = (int)(t1255);
        t1256 = true;
        if (t1254 == t1040) {
            return (bool)(t1256);
        }
        *(int*)((char*)(t1254) + 4) = (int)(t1245);
        *(int*)((char*)(t1254)) = (int)(t1253);
        return (bool)(t1256);
    }
    t1261 = (int)((int)&v_l8);
    t1262 = (int)((int)g_01583298);
    ((C_00b534c0*)(t1262))->FUN_00b534c0((unsigned int)(t1247), (unsigned int)(t1261));
    t1256 = true;
    return (bool)(t1256);
}
