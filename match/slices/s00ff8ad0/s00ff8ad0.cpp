// 0x00ff8ad0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    float v_l64;
    int v_l60[3];
    int v_l48[5];
    int v_l28[7];
};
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
    virtual int s9(int, int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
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
    virtual int s9(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc7 {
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
    virtual void s14(int);
};
struct il2c_vc8 {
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
    virtual void s16(int, int);
};
struct il2c_vc9 {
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
    virtual void s16(int, int);
};
struct il2c_vc10 {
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
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_016dc798[];
struct C_0041ea70 { int FUN_0041ea70(); };
struct C_005c65e0 { int FUN_005c65e0(); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" void __cdecl FUN_00b96130(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00bb1080 { void FUN_00bb1080(unsigned int, unsigned int, unsigned int); };
struct C_00c308d0 { int FUN_00c308d0(); };
struct C_00c326b0 { int FUN_00c326b0(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01009a40 { void FUN_01009a40(unsigned int); };
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_01029940(...);
extern "C" int __cdecl FUN_0102acb0(...);

// @ 0x00ff8ad0
extern "C" void __cdecl FUN_00ff8ad0(void)
{
    int t1004;
    int t1007;
    int t1009;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    float t1023;
    int t1027;
    int t1030;
    int t1031;
    float t1034;
    float t1035;
    int t1037;
    float t1038;
    int t1039;
    float t1040;
    int t1042;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t1065;
    int t1069;
    int t1070;
    float t25;
    float t26;
    float t27;
    float t33;
    int t1079;
    int t1080;
    int t1081;
    int t1099;
    int t1102;
    int t1103;
    int t1108;
    int t1111;
    unsigned char t53;
    int t1112;
    int t1114;
    int t1117;
    int t1118;
    int t1119;
    int t1120;
    int t1121;
    int t1122;
    int t1125;
    int t1133;
    int t1134;
    int t1135;
    int t1136;
    int t1142;
    int t1149;
    int t1152;
    int t1153;
    int t1156;
    int t1181;
    int t1182;
    int t1183;
    int t1184;
    il2c_fr0 fr0;
    t1004 = (int)FUN_01021240();
    t1007 = (int)(t1004);
    (*(int*)&fr0.v_l60[2]) = (int)(t1007);
    t1009 = (int)((C_00b1fdb0*)(((int)(t1007))))->FUN_00b1fdb0();
    t1016 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1009));
    t1019 = (int)(t1016);
    t1020 = (int)((int)0);
    (*(int*)&fr0.v_l60[1]) = (int)(t1019);
    if (t1019 != t1020) {
        t1021 = (int)((int)(*(int*)g_016dc798));
        t1022 = (int)(*(int*)((char*)(t1021) + 16));
        t1023 = 10.0f;
        fr0.v_l64 = t1023;
        if (t1022 != t1020) {
            t1027 = (int)((il2c_vc0*)(t1022))->s9((int)((int)90078637), (int)(((int)((int)&fr0.v_l60))));
            if ((unsigned char)(t1027) != (unsigned char)0) {
                t1030 = (int)((*(int*)&fr0.v_l60[0]));
                if ((unsigned short)*(unsigned short*)((char*)(t1030) + 18) == (unsigned short)13) {
                    t1031 = (int)((C_0041ea70*)(t1030))->FUN_0041ea70();
                    t1034 = *(float*)((char*)(t1031));
                    fr0.v_l64 = t1034;
                }
            }
        }
        t1035 = -1.0f;
        t1037 = (int)((int)&fr0.v_l48);
        (*(float*)&fr0.v_l28[5]) = t1035;
        t1038 = (float)0;
        t1039 = (int)((int)&fr0.v_l28);
        (*(float*)&fr0.v_l28[3]) = t1038;
        t1040 = (float)(fr0.v_l64);
        (*(int*)&fr0.v_l28[2]) = (int)(t1020);
        (*(int*)&fr0.v_l28[6]) = (int)(t1020);
        (*(float*)&fr0.v_l28[4]) = t1040;
        (*(int*)&fr0.v_l28[1]) = (int)((int)31);
        (*(int*)&fr0.v_l28[0]) = (int)((int)8189);
        (*(int*)&fr0.v_l48[0]) = (int)(t1020);
        (*(int*)&fr0.v_l48[1]) = (int)(t1020);
        (*(int*)&fr0.v_l48[2]) = (int)(t1020);
        ((C_00bb1080*)((int)FUN_00b3d2a0()))->FUN_00bb1080((unsigned int)(((C_005c65e0*)(((int)(t1007))))->FUN_005c65e0()), (unsigned int)(t1039), (unsigned int)(t1037));
        FUN_00b96130((unsigned int)(((int)((*(int*)&fr0.v_l48[0])))), (unsigned int)(((int)((*(int*)&fr0.v_l48[1])))), (unsigned int)((int)g_01601760));
        t1058 = (int)((C_00c308d0*)(((int)(t1019))))->FUN_00c308d0();
        t1061 = (int)(t1058);
        t1062 = (int)(*(int*)((char*)(t1061)));
        if (t1062 != (int)*(int*)((char*)(t1061) + 4)) {
            for (;;) {
                t1063 = (int)(*(int*)((char*)(t1062)));
                if (t1063 != t1007) {
                    t1065 = (int)((C_005c65e0*)(((int)(t1007))))->FUN_005c65e0();
                    t1069 = (int)(t1065);
                    t1070 = (int)((C_005c65e0*)(((int)(t1063))))->FUN_005c65e0();
                    t25 = (float)((float)*(float*)((char*)(t1070)) - (float)*(float*)((char*)(t1069)));
                    t26 = (float)((float)*(float*)((char*)(t1070) + 4) - (float)*(float*)((char*)(t1069) + 4));
                    t27 = (float)((float)*(float*)((char*)(t1070) + 8) - (float)*(float*)((char*)(t1069) + 8));
                    t33 = (float)sqrt((double)(t25 * t25 + (t26 * t26 + t27 * t27)));
                    if (fr0.v_l64 > t33) {
                        (*(int*)&fr0.v_l60[0]) = (int)(t1063);
                        if (t1063 != (int)0) {
                            ((il2c_vc1*)(((int)(t1063))))->s0();
                        }
                        t1079 = (int)((*(int*)&fr0.v_l48[1]));
                        if ((unsigned int)(t1079) < (unsigned int)((*(int*)&fr0.v_l48[2]))) {
                            t1080 = (int)(t1079);
                            t1081 = (int)(t1079 + (int)4);
                            (*(int*)&fr0.v_l48[1]) = (int)(t1081);
                            if (t1080 != (int)0) {
                                *(int*)((char*)(t1080)) = (int)(t1063);
                                if (t1063 != (int)0) {
                                    ((il2c_vc2*)(((int)(t1063))))->s0();
                                }
                            }
                        } else {
                            ((C_00aea5d0*)(((int)((int)&fr0.v_l48))))->FUN_00aea5d0((unsigned int)(t1079), (unsigned int)(((int)((int)&fr0.v_l60))));
                            t1063 = (int)((*(int*)&fr0.v_l60[0]));
                        }
                        if (t1063 != (int)0) {
                            ((il2c_vc3*)(((int)(t1063))))->s1();
                        }
                    }
                }
                t1062 = (int)(t1062 + (int)4);
                if (t1062 == (int)*(int*)((char*)(t1061) + 4)) {
                    break;
                }
                t1007 = (int)((*(int*)&fr0.v_l60[2]));
            }
            t1019 = (int)((*(int*)&fr0.v_l60[1]));
        }
        *(int*)&(fr0.v_l64) = (int)((int)3);
        t1099 = (int)FUN_01029940();
        t1102 = (int)(t1099 + (int)8);
        t1103 = (int)(*(int*)((char*)(t1102)));
        if (t1103 != (int)0) {
            t1108 = (int)((il2c_vc4*)(((int)(t1103))))->s9((int)((int)96652302), (int)(((int)((int)&fr0.v_l60))));
            if ((unsigned char)(t1108) != (unsigned char)0) {
                t1111 = (int)((*(int*)&fr0.v_l60[0]));
                if ((unsigned short)*(unsigned short*)((char*)(t1111) + 18) == (unsigned short)9) {
                    t53 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1111) + 16) & (unsigned char)48);
                    if (t53 != (unsigned char)0) {
                        t1111 = (int)(*(int*)((char*)(t1111)));
                    }
                    t1112 = (int)(*(int*)((char*)(t1111)));
                    *(int*)&(fr0.v_l64) = (int)(t1112);
                }
            }
        }
        t1114 = (int)((C_00c326b0*)(((int)(t1019))))->FUN_00c326b0();
        t1117 = (int)((int)0);
        t1118 = (int)(t1114);
        if ((*(int*)&fr0.v_l64) > t1117) {
            do {
                t1119 = (int)((*(int*)&fr0.v_l60[1]));
                t1120 = (int)(*(int*)((char*)(t1119) + 132));
                t1121 = (int)((int)&fr0.v_l60);
                (*(int*)&fr0.v_l60[0]) = (int)(t1120);
                t1122 = (int)FUN_0102acb0((unsigned int)((int)8), (unsigned int)(t1121), (unsigned int)(t1118));
                t1125 = (int)(t1122);
                ((C_01009a40*)((int)FUN_01002bd0()))->FUN_01009a40((unsigned int)(t1125));
                t1133 = (int)((*(int*)&fr0.v_l60[2]));
                if (t1117 > (int)0) {
                    t1134 = (int)((*(int*)&fr0.v_l48[1]));
                    if ((*(int*)&fr0.v_l48[0]) == t1134) {
                        break;
                    }
                    t1133 = (int)(*(int*)((char*)(t1134) - 4));
                    t1135 = (int)(t1134 + (int)(-4));
                    (*(int*)&fr0.v_l48[1]) = (int)(t1135);
                    t1136 = (int)(*(int*)((char*)(t1135)));
                    if (t1136 != (int)0) {
                        ((il2c_vc5*)(t1136))->s1();
                    }
                }
                t1117 = (int)(t1117 + (int)1);
                *(int*)((char*)(t1125) + 1968) = (int)(t1133);
            } while (t1117 < (*(int*)&fr0.v_l64));
        }
        t1142 = (int)FUN_00a206f0();
        if (t1142 != (int)0) {
            t1149 = (int)((il2c_vc6*)(((int)(t1142))))->s8();
            t1152 = (int)(t1149);
        } else {
            t1152 = (int)((int)0);
        }
        t1153 = (int)FUN_00a206f0();
        t1156 = (int)(t1153);
        if (t1156 != (int)0) {
            ((il2c_vc7*)(((int)(t1156))))->s14((int)((int)55006053));
            ((il2c_vc8*)(((int)(t1156))))->s16((int)((int)55006081), (int)((int)962612191));
            ((il2c_vc9*)(((int)(t1156))))->s16((int)((int)55006085), (int)(t1152));
            ((il2c_vc10*)(((int)(t1156))))->s22();
        }
        t1181 = (int)((*(int*)&fr0.v_l48[1]));
        t1182 = (int)((*(int*)&fr0.v_l48[0]));
        t1183 = (int)(t1181);
        if ((unsigned int)(t1182) < (unsigned int)(t1181)) {
            do {
                t1184 = (int)(*(int*)((char*)(t1182)));
                if (t1184 != (int)0) {
                    ((il2c_vc11*)(t1184))->s1();
                }
                t1182 = (int)(t1182 + (int)4);
            } while ((unsigned int)(t1182) < (unsigned int)(t1183));
            t1182 = (int)((*(int*)&fr0.v_l48[0]));
        }
        if (t1182 != (int)0) {
            if ((int)*(int*)((char*)(t1182) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1182));
            }
        }
    }
    return;
}
