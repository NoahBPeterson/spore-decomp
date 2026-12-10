// 0x00ee68b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee6880/s00ee6880.cpp, src/game/SPEditors/_at_00ee0000.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);
struct il2c_vc6 {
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
    virtual void s31(int, int);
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
    virtual void s31(int, int);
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
    virtual void s9(int, int);
};

extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_0148aa40[];
extern "C" unsigned char g_015ac72c[];
extern "C" unsigned char g_015fd918[];
struct C_00572620 { void FUN_00572620(unsigned int); };
struct C_005a4200 { void FUN_005a4200(unsigned int); };
struct C_005a5a50 { int FUN_005a5a50(); };
struct C_005a5ec0 { void FUN_005a5ec0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
struct C_00eeab00 { int FUN_00eeab00(); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00f47630 { void FUN_00f47630(unsigned int); };

extern "C" bool __fastcall FUN_00ee68b0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1007;
    int t1009;
    int t1015;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1036;
    int t1040;
    int t1044;
    int t1048;
    bool t1056;
    int t1058;
    int t1062;
    int t1066;
    int t1069;
    int t1070;
    int t1073;
    int t1074;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1086;
    int t1090;
    int t1094;
    int t1098;
    int t1099;
    int t1103;
    int t1108;
    int t1112;
    int t1115;
    int t1116;
    int t1119;
    int t1120;
    int t1124;
    int t1125;
    int t1133;
    int t1137;
    int t1138;
    int t1142;
    int t1147;
    int t1150;
    int t1151;
    int t1152;
    int t1155;
    bool t1161;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 20));
    if ((int)(a4) != t1006) {
        if ((int)(a4) != (int)0) {
            t1007 = (int)(*(int*)((char*)((int)(a4))));
            t1009 = (int)((int)(a4));
            (((il2c_gm0*)(t1009))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007)))))();
        }
        *(int*)((char*)(t1004) + 20) = (int)((int)(a4));
        if (t1006 != (int)0) {
            t1015 = (int)(t1006);
            ((il2c_vc1*)(t1015))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1004) + 20) != (int)0) {
        t1019 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1019 != (int)0) {
            t1022 = (int)(t1019);
            t1023 = (int)((C_00810000*)(t1022))->FUN_00810000();
            t1026 = (int)(t1023);
        } else {
            t1026 = (int)((int)0);
        }
        t1027 = (int)(*(int*)((char*)(t1004) + 24));
        if (t1026 != t1027) {
            if (t1026 != (int)0) {
                t1030 = (int)(t1026);
                ((il2c_vc2*)(t1030))->s1();
            }
            *(int*)((char*)(t1004) + 24) = (int)(t1026);
            if (t1027 != (int)0) {
                t1036 = (int)(t1027);
                ((il2c_vc3*)(t1036))->s2();
            }
        }
        t1040 = (int)(*(int*)((char*)(t1004) + 24));
        if ((unsigned char)(((int)((C_008120d0*)(t1040))->FUN_008120d0((unsigned int)((int)g_015ac72c), (unsigned int)((int)0), (unsigned int)((int)95787258)))) == (unsigned char)0) {
            t1044 = (int)(*(int*)((char*)(t1004) + 24));
            ((C_00811ad0*)(t1044))->FUN_00811ad0((unsigned int)((int)1));
            t1048 = (int)(*(int*)((char*)(t1004) + 24));
            if (t1048 != (int)0) {
                *(int*)((char*)(t1004) + 24) = (int)((int)0);
                ((il2c_vc4*)(t1048))->s2();
            }
            t1056 = false;
            return (bool)(t1056);
        }
        t1044 = (int)(*(int*)((char*)(t1004) + 24));
        t1058 = (int)(*(int*)((char*)(t1004) + 20));
        ((C_008121b0*)(t1044))->FUN_008121b0((unsigned int)(t1058), (unsigned int)((int)1), (unsigned int)((int)95787258));
        t1062 = (int)(*(int*)((char*)(t1004) + 24));
        if (((int)((C_008105b0*)(t1062))->FUN_008105b0((unsigned int)((int)(-158477472)), (unsigned int)((int)1))) != (int)0) {
            t1066 = (int)FUN_00f473a0((unsigned int)((int)92), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1066 != (int)0) {
                t1069 = (int)(t1066);
                t1070 = (int)((C_00eeab00*)(t1069))->FUN_00eeab00();
            } else {
                t1070 = (int)((int)0);
            }
            t1073 = (int)(t1004 + (int)28);
            t1074 = (int)(t1073);
            ((C_00f47630*)(t1074))->FUN_00f47630((unsigned int)(t1070));
            t1078 = (int)(*(int*)((char*)(t1073)));
            t1079 = (int)(*(int*)((char*)(t1078)));
            t1080 = (int)(*(int*)((char*)(t1004) + 24));
            t1081 = (int)(t1079 + (int)16);
            t1082 = (int)((C_008105b0*)(t1080))->FUN_008105b0((unsigned int)((int)(-158477472)), (unsigned int)((int)1));
            t1086 = (int)(t1078);
            (((il2c_gm5*)(t1086))->*(*(il2c_gp5*)&(*(int*)((char*)(t1081)))))((unsigned int)(t1082));
        }
        t1090 = (int)((int)(*(int*)g_015fd918));
        if ((unsigned char)(((int)((C_006a25a0*)(t1090))->FUN_006a25a0((unsigned int)((int)132054070)))) != (unsigned char)0) {
            t1094 = (int)(*(int*)((char*)(t1004) + 24));
            if (((int)((C_008105b0*)(t1094))->FUN_008105b0((unsigned int)((int)132054239), (unsigned int)((int)1))) != (int)0) {
                t1098 = (int)(*(int*)((char*)(t1004) + 24));
                t1099 = (int)((C_008105b0*)(t1098))->FUN_008105b0((unsigned int)((int)132054239), (unsigned int)((int)1));
                if (t1099 != (int)0) {
                    t1103 = (int)(t1099);
                    ((il2c_vc6*)(t1103))->s31((int)((int)1), (int)((int)1));
                }
            }
        }
        t1108 = (int)(*(int*)((char*)(t1004) + 24));
        if (((int)((C_008105b0*)(t1108))->FUN_008105b0((unsigned int)((int)(-695255086)), (unsigned int)((int)1))) != (int)0) {
            t1112 = (int)FUN_00f473a0((unsigned int)((int)80), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1112 != (int)0) {
                t1115 = (int)(t1112);
                t1116 = (int)((C_005a5a50*)(t1115))->FUN_005a5a50();
            } else {
                t1116 = (int)((int)0);
            }
            t1119 = (int)(t1004 + (int)32);
            t1120 = (int)(t1119);
            ((C_00572620*)(t1120))->FUN_00572620((unsigned int)(t1116));
            t1124 = (int)(*(int*)((char*)(t1004) + 24));
            t1125 = (int)(*(int*)((char*)(t1119)));
            ((C_005a5ec0*)((int)(t1125)))->FUN_005a5ec0((unsigned int)((int)((C_008105b0*)(t1124))->FUN_008105b0((unsigned int)((int)(-695255086)), (unsigned int)((int)1))), (unsigned int)((int)730285526), (unsigned int)((int)0), (unsigned int)((int)0));
            t1133 = (int)(*(int*)((char*)(t1119)));
            ((C_005a4200*)(t1133))->FUN_005a4200((unsigned int)((int)1));
            t1137 = (int)(*(int*)((char*)(t1004) + 24));
            t1138 = (int)((C_008105b0*)(t1137))->FUN_008105b0((unsigned int)((int)(-695255086)), (unsigned int)((int)1));
            if (t1138 != (int)0) {
                t1142 = (int)(t1138);
                ((il2c_vc7*)(t1142))->s31((int)((int)1), (int)((int)0));
            }
        }
    }
    t1147 = (int)FUN_0067dcc0();
    t1150 = (int)(t1147);
    *(int*)((char*)(t1004) + 40) = (int)(t1150);
    *(int*)((char*)(t1004) + 44) = (int)(t1004);
    *(int*)((char*)(t1004) + 48) = (int)((int)g_0148aa40);
    *(int*)((char*)(t1004) + 52) = (int)((int)5);
    *(int*)((char*)(t1004) + 56) = (int)((int)0);
    if (t1150 != (int)0) {
        t1151 = (int)((int)0);
        do {
            t1152 = (int)(*(int*)((char*)(t1151) + (int)g_0148aa40));
            t1155 = (int)(t1150);
            ((il2c_vc8*)(t1155))->s9((int)(t1004), (int)(t1152));
            t1151 = (int)(t1151 + (int)4);
        } while ((unsigned int)(t1151) < (unsigned int)20);
    }
    t1161 = true;
    return (bool)(t1161);
}

