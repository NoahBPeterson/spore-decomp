// 0x00628af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00627d50/s00627d50.cpp.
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
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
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
    virtual void s9(int);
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
    virtual int s10();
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
    virtual void s16();
    virtual void s17();
    virtual int s18(int);
};
struct il2c_gm4 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int, unsigned int);
struct il2c_vc5 {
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
    virtual int s18(int);
};
struct il2c_gm6 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm6::*il2c_gp6)(unsigned int, unsigned int);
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
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual int s18(int);
};
struct il2c_gm8 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm8::*il2c_gp8)(unsigned int, unsigned int);
struct il2c_gm9 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm9::*il2c_gp9)(unsigned int, unsigned int);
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
    virtual int s9(int, int);
};

extern "C" void __cdecl FUN_00401030(...);
struct C_00634e40 { int FUN_00634e40(unsigned int); };
extern "C" int __cdecl FUN_0067caa0(...);

extern "C" unsigned char __fastcall FUN_00628af0(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1010;
    int t1021;
    bool t1028;
    int t1030;
    int t1031;
    int t1035;
    int t1037;
    unsigned char t11;
    int t1040;
    int t1044;
    int t1045;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1058;
    int t1000;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    int t1069;
    int t1073;
    int t1074;
    int t1076;
    int t1079;
    int t1080;
    int t1081;
    int t1084;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1094;
    int t1098;
    int t1102;
    int t1103;
    int t1105;
    int t1108;
    int t1109;
    int t1110;
    int t1113;
    int t1116;
    int t1117;
    int t1118;
    int t1119;
    int t1123;
    int t1127;
    int t1130;
    int t1131;
    int t1132;
    int t1133;
    int t1137;
    unsigned char t1141;
    int t1142;
    int t1143;
    int t1144;
    int t1148;
    unsigned char t1154;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_0067caa0();
    t1010 = (int)(t1006);
    ((il2c_vc0*)(t1010))->s33();
    FUN_00401030();
    if ((int)(a4) != (int)9) {
        if ((int)(a4) == (int)67) {
            if ((int)(a8) == (int)0) {
                t1021 = (int)(t1005);
                ((il2c_vc1*)(t1021))->s9((int)((int)61402596));
                t1028 = true;
                return (unsigned char)(t1028);
            }
        }
    } else {
        t1030 = (int)(*(int*)((char*)(t1005) + 12));
        t1031 = (int)((C_00634e40*)(t1030))->FUN_00634e40((unsigned int)((int)66483744));
        if (t1031 != (int)0) {
            t1035 = (int)(t1031);
            t1037 = (int)((il2c_vc2*)(t1035))->s10();
            t11 = (unsigned char)((unsigned char)(t1037) & (unsigned char)1);
            if (t11 != (unsigned char)0) {
                t1040 = (int)FUN_0067caa0();
                t1044 = (int)(*(int*)((char*)(t1005) + 12));
                t1045 = (int)(t1040);
                t1047 = (int)((il2c_vc3*)(t1045))->s18((int)((int)0));
                t1050 = (int)(t1044);
                t1051 = (int)(t1047);
                t1052 = (int)((C_00634e40*)(t1050))->FUN_00634e40((unsigned int)((int)72883536));
                if (t1051 == t1052) {
                    t1055 = (int)FUN_0067caa0();
                    t1058 = (int)(*(int*)((char*)(t1005) + 12));
                    t1000 = (int)(t1055);
                    t1059 = (int)(*(int*)((char*)(t1000)));
                    t1060 = (int)(t1059 + (int)76);
                    t1061 = (int)((C_00634e40*)(t1058))->FUN_00634e40((unsigned int)((int)72883576));
                    t1065 = (int)(t1000);
                    (((il2c_gm4*)(t1065))->*(*(il2c_gp4*)&(*(int*)((char*)(t1060)))))((unsigned int)((int)0), (unsigned int)(t1061));
                } else {
                    t1069 = (int)FUN_0067caa0();
                    t1073 = (int)(*(int*)((char*)(t1005) + 12));
                    t1074 = (int)(t1069);
                    t1076 = (int)((il2c_vc5*)(t1074))->s18((int)((int)0));
                    t1079 = (int)(t1073);
                    t1080 = (int)(t1076);
                    t1081 = (int)((C_00634e40*)(t1079))->FUN_00634e40((unsigned int)((int)72883576));
                    if (t1080 == t1081) {
                        t1084 = (int)FUN_0067caa0();
                        t1087 = (int)(*(int*)((char*)(t1005) + 12));
                        t1000 = (int)(t1084);
                        t1088 = (int)(*(int*)((char*)(t1000)));
                        t1089 = (int)(t1088 + (int)76);
                        t1090 = (int)((C_00634e40*)(t1087))->FUN_00634e40((unsigned int)((int)72883600));
                        t1094 = (int)(t1000);
                        (((il2c_gm6*)(t1094))->*(*(il2c_gp6*)&(*(int*)((char*)(t1089)))))((unsigned int)((int)0), (unsigned int)(t1090));
                    } else {
                        t1098 = (int)FUN_0067caa0();
                        t1102 = (int)(*(int*)((char*)(t1005) + 12));
                        t1103 = (int)(t1098);
                        t1105 = (int)((il2c_vc7*)(t1103))->s18((int)((int)0));
                        t1108 = (int)(t1102);
                        t1109 = (int)(t1105);
                        t1110 = (int)((C_00634e40*)(t1108))->FUN_00634e40((unsigned int)((int)72883600));
                        if (t1109 == t1110) {
                            t1113 = (int)FUN_0067caa0();
                            t1116 = (int)(*(int*)((char*)(t1005) + 12));
                            t1000 = (int)(t1113);
                            t1117 = (int)(*(int*)((char*)(t1000)));
                            t1118 = (int)(t1117 + (int)76);
                            t1119 = (int)((C_00634e40*)(t1116))->FUN_00634e40((unsigned int)((int)72883536));
                            t1123 = (int)(t1000);
                            (((il2c_gm8*)(t1123))->*(*(il2c_gp8*)&(*(int*)((char*)(t1118)))))((unsigned int)((int)0), (unsigned int)(t1119));
                        } else {
                            t1127 = (int)FUN_0067caa0();
                            t1130 = (int)(*(int*)((char*)(t1005) + 12));
                            t1000 = (int)(t1127);
                            t1131 = (int)(*(int*)((char*)(t1000)));
                            t1132 = (int)(t1131 + (int)76);
                            t1133 = (int)((C_00634e40*)(t1130))->FUN_00634e40((unsigned int)((int)72883536));
                            t1137 = (int)(t1000);
                            (((il2c_gm9*)(t1137))->*(*(il2c_gp9*)&(*(int*)((char*)(t1132)))))((unsigned int)((int)0), (unsigned int)(t1133));
                        }
                    }
                }
            }
        }
    }
    t1141 = (unsigned char)((int)0);
    t1142 = (int)(t1005 + (int)200);
    t1143 = (int)((int)4);
    do {
        if ((int)*(int*)((char*)(t1142)) != (int)0) {
            t1144 = (int)(*(volatile int*)((char*)(t1142)));
            t1148 = (int)((il2c_vc10*)(t1144))->s9((int)((int)(a4)), (int)((int)(a8)));
            t1141 = (unsigned char)(t1141 | (unsigned char)(t1148));
        }
        t1142 = (int)(t1142 + (int)4);
        t1143 = (int)(t1143 - (int)1);
    } while (t1143 != (int)0);
    t1154 = (unsigned char)(t1141);
    return (unsigned char)(t1154);
}
