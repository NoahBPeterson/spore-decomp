// 0x008dd250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008dd0d0/s008dd0d0.cpp, src/game/UTFSpore_Win32/DatabasePackedFileUtil.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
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
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc3 {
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
    virtual void s16(int);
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
    virtual void s11();
    virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual int s12(int, int);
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
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual void s16(int);
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_016c8b44[];
struct C_008d9170 { int FUN_008d9170(unsigned int, unsigned int, unsigned int); };
struct C_008da920 { int FUN_008da920(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_008ddb90(...);
struct C_009276c0 { void FUN_009276c0(unsigned int); };
struct C_009289f0 { int FUN_009289f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" unsigned char __cdecl FUN_008dd250(int a4, int a8, int a12, int a16)
{
    int x8;
    int t1003;
    int t1007;
    unsigned char v_l17;
    int t1008;
    int t1014;
    int t1015;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1040;
    int t1041;
    int t1046;
    unsigned char t1054;
    int t1061;
    int t1062;
    int t1063;
    int t1066;
    int t1069;
    int t1072;
    int t1075;
    int t1076;
    int t1080;
    int t1081;
    int t1084;
    int t1087;
    int t1088;
    int t1093;
    int t1100;
    int t1106;
    int t1107;
    unsigned char t1113;
    int t1116;
    int t1121;
    unsigned char t1129;
    t1003 = (int)((int)(a8));
    t1007 = (int)(t1003);
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1003);
    v_l17 = (unsigned char)((int)0);
    t1008 = (int)rq1->s3();
    do {
        if (t1008 == (int)709082436) {
            t1014 = (int)((int)(a4));
            t1015 = (int)((il2c_vc1*)(t1014))->s3();
            if (t1015 == (int)709082436) {
                int v_l16[4];
                t1019 = (int)((int)(a12));
                t1021 = (int)((int)&v_l16);
                t1022 = (int)(t1003);
                t1023 = (int)((il2c_vc2*)(t1022))->s13((int)(t1019), (int)((int)0), (int)((int)1), (int)((int)6), (int)((int)0), (int)(t1021));
                if ((unsigned char)(t1023) == (unsigned char)0) {
                    break;
                }
                t1028 = (int)((C_009289f0*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_009289f0((unsigned int)(((int)((*(int*)&v_l16[1])))), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                t1032 = (int)(t1028);
                t1033 = (int)(t1003);
                t1034 = (int)((C_008d9170*)(t1033))->FUN_008d9170((unsigned int)(t1019), (unsigned int)(t1032), (unsigned int)(((int)((*(int*)&v_l16[1])))));
                if ((unsigned char)(t1034) != (unsigned char)0) {
                    t1040 = (int)((int)(a4));
                    t1041 = (int)((C_008da920*)(t1040))->FUN_008da920((unsigned int)(t1019), (unsigned int)(t1032), (unsigned int)(((int)((*(int*)&v_l16[1])))), (unsigned int)(((int)((*(int*)&v_l16[2])))), (unsigned int)(((int)((*(int*)&v_l16[3])))));
                    if ((unsigned char)(t1041) != (unsigned char)0) {
                        if ((unsigned char)(a16) == (unsigned char)0) {
                            t1046 = (int)(t1003);
                            ((il2c_vc3*)(t1046))->s16((int)(t1019));
                        }
                        v_l17 = (unsigned char)((int)1);
                    }
                }
                if (t1032 != (int)0) {
                    ((C_009276c0*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_009276c0((unsigned int)(t1032));
                }
                if (v_l17 == (unsigned char)0) {
                    break;
                }
                t1054 = (unsigned char)(v_l17);
                return (unsigned char)(t1054);
            }
        }
        t1019 = (int)((int)(a12));
    } while (0);
    t1061 = (int)((int)&x8);
    t1062 = (int)(t1003);
    *(int*)&(x8) = (int)((int)0);
    t1063 = (int)((il2c_vc4*)(t1062))->s13((int)(t1019), (int)(t1061), (int)((int)1), (int)((int)6), (int)((int)1), (int)((int)0));
    if ((unsigned char)(t1063) != (unsigned char)0) {
        t1066 = (int)((int)(x8));
        t1069 = (int)((il2c_vc5*)(t1066))->s6();
        t1072 = (int)(t1069);
        t1075 = (int)(t1072);
        t1076 = (int)((il2c_vc6*)(t1075))->s7();
        t1080 = (int)(t1076);
        t1081 = (int)((C_009289f0*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_009289f0((unsigned int)(t1080), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        t1084 = (int)(t1081);
        t1087 = (int)(t1072);
        t1088 = (int)((il2c_vc7*)(t1087))->s12((int)(t1084), (int)(t1080));
        if (t1080 == t1088) {
            t1093 = (int)FUN_008ddb90((unsigned int)((int)(a4)), (unsigned int)(((int)((int)(a12)))), (unsigned int)(t1084), (unsigned int)(t1080), (unsigned int)((int)1));
            v_l17 = (unsigned char)((unsigned char)(t1093));
        }
        if (t1084 != (int)0) {
            ((C_009276c0*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_009276c0((unsigned int)(t1084));
        }
        t1100 = (int)((int)(x8));
        ((il2c_vc8*)(t1100))->s9();
        t1019 = (int)((int)(a12));
    }
    t1106 = (int)((int)(x8));
    if (t1106 != (int)0) {
        t1107 = (int)(t1106);
        t1106 = (int)((int)0);
        *(int*)&(x8) = (int)(t1106);
        if (t1107 != (int)0) {
            ((il2c_vc9*)(t1107))->s2();
            t1106 = (int)((int)(x8));
        }
    }
    t1113 = (unsigned char)(v_l17);
    if (t1113 != (unsigned char)0) {
        if ((unsigned char)(a16) != (unsigned char)0) {
            t1116 = (int)(t1003);
            ((il2c_vc10*)(t1116))->s16((int)(t1019));
            t1106 = (int)((int)(x8));
        }
    }
    if (t1106 != (int)0) {
        t1121 = (int)(t1106);
        ((il2c_vc11*)(t1121))->s2();
    }
    t1129 = (unsigned char)(t1113);
    return (unsigned char)(t1129);
}
