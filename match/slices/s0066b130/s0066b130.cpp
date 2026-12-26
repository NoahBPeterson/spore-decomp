// 0x0066b130: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52[2];
    int v_l44;
    int v_l40[2];
    int v_l32[3];
    int v_l20[5];
};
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
    virtual void s11(int, int, int);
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
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01400420[];
extern "C" unsigned char g_01400480[];
extern "C" unsigned char g_015fb120[];
extern "C" unsigned char g_015fb124[];
extern "C" unsigned char g_015fb19c[];
extern "C" unsigned char g_015fb1a0[];
extern "C" unsigned char g_015fb1a4[];
struct C_005c2170 { void FUN_005c2170(unsigned int, unsigned int); };
struct C_005c8480 { void FUN_005c8480(unsigned int, unsigned int); };
struct C_0066af20 { int FUN_0066af20(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a0ae0(...);
extern "C" int __cdecl FUN_006a1250(...);
extern "C" int __cdecl FUN_006a12a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x0066b130
extern "C" void __cdecl FUN_0066b130(void)
{
    int t1000;
    int t1001;
    int t1002;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1038;
    int t1039;
    int t1042;
    unsigned char t22;
    unsigned char t1043;
    int t1044;
    int t1045;
    unsigned char v_l65;
    int t1046;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t29;
    int t1056;
    int t1059;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t34;
    int t1066;
    int t1067;
    int t1068;
    int t1074;
    int t1078;
    unsigned char t1081;
    int t1082;
    int t1083;
    int t1086;
    int t1087;
    int t1088;
    int t1089;
    int t1092;
    int t1093;
    int t1096;
    unsigned char t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1106;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1114;
    int t1118;
    int t1119;
    int t1125;
    int t1129;
    int t1130;
    int t1139;
    int t1140;
    int t1142;
    int t1143;
    int t1147;
    int t1158;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    il2c_fr0 fr0;
    t1000 = (int)((int)(*(int*)g_015fb1a0));
    t1001 = (int)((int)(*(int*)g_015fb19c));
    t1002 = (int)((int)g_015fb19c);
    ((C_005c2170*)(t1002))->FUN_005c2170((unsigned int)(t1001), (unsigned int)(t1000));
    t1158 = (int)((int)g_01400420);
    (*(int*)&fr0.v_l52[1]) = (int)(t1158);
    do {
        t1011 = (int)(*(int*)((char*)(t1158)));
        fr0.v_l64 = (int)((int)0);
        (*(int*)&fr0.v_l40[1]) = (int)(t1011);
        t1013 = (int)FUN_0067de30();
        t1016 = (int)(fr0.v_l64);
        t1017 = (int)(t1013);
        if (t1016 != (int)0) {
            fr0.v_l64 = (int)((int)0);
            ((il2c_vc0*)(t1016))->s1();
        }
        t1025 = (int)((int)&fr0.v_l64);
        t1026 = (int)(t1017);
        ((il2c_vc1*)(t1026))->s11((int)(t1011), (int)((int)(-987140183)), (int)(t1025));
        t1030 = (int)(fr0.v_l64);
        t1012 = (int)((int)0);
        do {
            il2c_f1 = 0;
            il2c_f2 = 0;
            if (t1030 != t1012) {
                t1031 = (int)((int)&fr0.v_l56);
                t1032 = (int)((int)&fr0.v_l60);
                fr0.v_l60 = (int)(t1012);
                fr0.v_l56 = (int)(t1012);
                t1033 = (int)FUN_006a0ae0((unsigned int)(t1030), (unsigned int)((int)1675715890), (unsigned int)(t1032), (unsigned int)(t1031));
                if ((unsigned char)(t1033) != (unsigned char)0) {
                    t1030 = (int)(fr0.v_l64);
                    if (t1030 == t1012) {
                        il2c_f1 = 1;
                    }
                    if (il2c_f1 == 0) {
                        t1038 = (int)((int)&fr0.v_l44);
                        t1039 = (int)((il2c_vc2*)(t1030))->s9((int)((int)(-618559744)), (int)(t1038));
                        if ((unsigned char)(t1039) != (unsigned char)0) {
                            t1042 = (int)(fr0.v_l44);
                            if ((unsigned short)*(unsigned short*)((char*)(t1042) + 18) == (unsigned short)1) {
                                t22 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1042) + 16) & (unsigned char)48);
                                if (t22 != (unsigned char)0) {
                                    t1042 = (int)(*(int*)((char*)(t1042)));
                                }
                                t1043 = (unsigned char)(*(unsigned char*)((char*)(t1042)));
                                t1044 = (int)(fr0.v_l64);
                                t1045 = (int)((int)&fr0.v_l40);
                                v_l65 = (unsigned char)(t1043);
                                t1046 = (int)FUN_006a12a0((unsigned int)(t1044), (unsigned int)((int)194185971), (unsigned int)(t1045));
                                if ((unsigned char)(t1046) != (unsigned char)0) {
                                    (*(int*)&fr0.v_l20[0]) = (int)((int)0);
                                    (*(int*)&fr0.v_l20[1]) = (int)(t1012);
                                    (*(int*)&fr0.v_l20[2]) = (int)(t1012);
                                    (*(int*)&fr0.v_l52[0]) = (int)(t1012);
                                    t1049 = (int)((int)0);
                                    if (fr0.v_l60 > t1012) {
                                        do {
                                            t1050 = (int)((int)(*(int*)g_015fb124));
                                            t1051 = (int)((int)(*(int*)g_015fb120));
                                            t1052 = (int)(fr0.v_l56);
                                            t1053 = (int)(*(int*)((char*)(t1052) + t1049));
                                            t1054 = (int)(t1050 - t1051);
                                            t1055 = (int)((int)0);
                                            t29 = (int)(t1054 & (int)(-4));
                                            il2c_f4 = 0;
                                            if (t29 > (int)0) {
                                                for (;;) {
                                                    t1056 = (int)(*(int*)((char*)(t1051) + (t1055)*4));
                                                    t1059 = (int)((il2c_vc3*)(t1056))->s4();
                                                    if (t1059 != t1053) {
                                                        t1062 = (int)((int)(*(int*)g_015fb124));
                                                        t1051 = (int)((int)(*(int*)g_015fb120));
                                                        t1063 = (int)(t1062 - t1051);
                                                        t1055 = (int)(t1055 + (int)1);
                                                        t1064 = (int)(t1063 >> (int)2);
                                                        if (t1055 < t1064) {
                                                            continue;
                                                        }
                                                        il2c_f4 = 1;
                                                        break;
                                                    }
                                                    break;
                                                }
                                                if (il2c_f4 == 0) {
                                                    t1065 = (int)((int)(*(int*)g_015fb120));
                                                    t34 = (int)(t1055 * (int)4);
                                                    t1066 = (int)(t1065 + t34);
                                                    if ((unsigned int)(t1012) < (unsigned int)((*(int*)&fr0.v_l20[2]))) {
                                                        t1067 = (int)(t1012);
                                                        t1012 = (int)(t1012 + (int)4);
                                                        (*(int*)&fr0.v_l20[1]) = (int)(t1012);
                                                        if (t1067 != (int)0) {
                                                            t1068 = (int)(*(int*)((char*)(t1066)));
                                                            *(int*)((char*)(t1067)) = (int)(t1068);
                                                            if (t1068 != (int)0) {
                                                                ((il2c_vc4*)(t1068))->s1();
                                                            }
                                                        }
                                                    } else {
                                                        t1074 = (int)((int)&fr0.v_l20);
                                                        ((C_005c8480*)(t1074))->FUN_005c8480((unsigned int)(t1012), (unsigned int)(t1066));
                                                        t1012 = (int)((*(int*)&fr0.v_l20[1]));
                                                    }
                                                }
                                            }
                                            t1078 = (int)((*(int*)&fr0.v_l52[0]));
                                            t1078 = (int)(t1078 + (int)1);
                                            t1049 = (int)(t1049 + (int)12);
                                            (*(int*)&fr0.v_l52[0]) = (int)(t1078);
                                        } while (t1078 < fr0.v_l60);
                                        t1049 = (int)((*(int*)&fr0.v_l20[0]));
                                    }
                                    t1081 = (unsigned char)((int)((*(int*)&fr0.v_l40[0])) == (int)((int)1651971874));
                                    t1082 = (int)((int)(t1081));
                                    t1083 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_013fa29c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                                    if (t1083 != (int)0) {
                                        t1086 = (int)((*(int*)&fr0.v_l40[1]));
                                        t1087 = (int)((int)&fr0.v_l20);
                                        t1088 = (int)(t1083);
                                        t1089 = (int)((C_0066af20*)(t1088))->FUN_0066af20((unsigned int)(t1086), (unsigned int)(t1087));
                                        t1092 = (int)(t1089);
                                    } else {
                                        t1092 = (int)((int)0);
                                    }
                                    t1093 = (int)((int)0);
                                    (*(int*)&fr0.v_l52[0]) = (int)(t1092);
                                    if (t1092 != t1093) {
                                        t1096 = (int)(t1092);
                                        ((il2c_vc5*)(t1096))->s1();
                                        t1093 = (int)((int)0);
                                    }
                                    t1100 = (unsigned char)(v_l65);
                                    *(unsigned char*)((char*)(t1092) + 33) = (unsigned char)(t1100);
                                    *(int*)((char*)(t1092) + 36) = (int)(t1082);
                                    t1101 = (int)((int)&fr0.v_l32);
                                    (*(int*)&fr0.v_l32[0]) = (int)(t1093);
                                    (*(int*)&fr0.v_l32[1]) = (int)(t1093);
                                    (*(int*)&fr0.v_l32[2]) = (int)(t1093);
                                    t1102 = (int)(fr0.v_l64);
                                    t1103 = (int)FUN_006a1250((unsigned int)(t1102), (unsigned int)((int)(-1689659263)), (unsigned int)(t1101));
                                    if ((unsigned char)(t1103) != (unsigned char)0) {
                                        t1106 = (int)((*(int*)&fr0.v_l32[0]));
                                        *(int*)((char*)(t1092) + 40) = (int)(t1106);
                                        t1107 = (int)((*(int*)&fr0.v_l32[1]));
                                        *(int*)((char*)(t1092) + 44) = (int)(t1107);
                                        t1108 = (int)((*(int*)&fr0.v_l32[2]));
                                        *(int*)((char*)(t1092) + 48) = (int)(t1108);
                                    }
                                    t1109 = (int)((int)(*(int*)g_015fb1a0));
                                    if ((unsigned int)(t1109) < (unsigned int)((int)(*(int*)g_015fb1a4))) {
                                        t1110 = (int)((*(int**)g_015fb1a0)++);
                                        if (t1110 != (int)0) {
                                            *(int*)((char*)(t1110)) = (int)(t1092);
                                            t1114 = (int)(t1092);
                                            ((il2c_vc6*)(t1114))->s1();
                                        }
                                    } else {
                                        t1118 = (int)((int)&fr0.v_l52);
                                        t1119 = (int)((int)g_015fb19c);
                                        ((C_005c8480*)(t1119))->FUN_005c8480((unsigned int)(t1109), (unsigned int)(t1118));
                                        t1092 = (int)((*(int*)&fr0.v_l52[0]));
                                    }
                                    if (t1092 != (int)0) {
                                        t1125 = (int)(t1092);
                                        ((il2c_vc7*)(t1125))->s2();
                                    }
                                    t1129 = (int)(t1049);
                                    if ((unsigned int)(t1049) < (unsigned int)(t1012)) {
                                        do {
                                            t1130 = (int)(*(int*)((char*)(t1129)));
                                            if (t1130 != (int)0) {
                                                ((il2c_vc8*)(t1130))->s2();
                                            }
                                            t1129 = (int)(t1129 + (int)4);
                                        } while ((unsigned int)(t1129) < (unsigned int)(t1012));
                                    }
                                    if (t1049 != (int)0) {
                                        if ((int)*(int*)((char*)(t1049) - 4) != (int)0) {
                                            FUN_00f47380((unsigned int)(t1049));
                                        }
                                    }
                                    t1030 = (int)(fr0.v_l64);
                                    if (t1030 == (int)0) {
                                        break;
                                    }
                                    il2c_f2 = 1;
                                }
                            }
                        }
                    }
                }
                if (il2c_f2 == 0) {
                    if (il2c_f1 == 0) {
                        t1030 = (int)(fr0.v_l64);
                    }
                }
            }
            if (il2c_f2 == 0) {
                t1139 = (int)((int)(*(int*)g_015fb1a0));
                (*(int*)&fr0.v_l52[0]) = (int)(t1012);
                do {
                    il2c_f3 = 0;
                    if ((unsigned int)(t1139) < (unsigned int)((int)(*(int*)g_015fb1a4))) {
                        t1140 = (int)((*(int**)g_015fb1a0)++);
                        if (t1140 == t1012) {
                            break;
                        }
                        *(int*)((char*)(t1140)) = (int)(t1012);
                        il2c_f3 = 1;
                    }
                    if (il2c_f3 == 0) {
                        t1142 = (int)((int)&fr0.v_l52);
                        t1143 = (int)((int)g_015fb19c);
                        ((C_005c8480*)(t1143))->FUN_005c8480((unsigned int)(t1139), (unsigned int)(t1142));
                        t1147 = (int)((*(int*)&fr0.v_l52[0]));
                        if (t1147 != t1012) {
                            ((il2c_vc9*)(t1147))->s2();
                        }
                    }
                    t1030 = (int)(fr0.v_l64);
                } while (0);
                if (t1030 == t1012) {
                    break;
                }
            }
            ((il2c_vc10*)(t1030))->s1();
        } while (0);
        t1158 = (int)((*(int*)&fr0.v_l52[1]));
        t1158 = (int)(t1158 + (int)4);
        (*(int*)&fr0.v_l52[1]) = (int)(t1158);
    } while (t1158 < (int)g_01400480);
    return;
}
