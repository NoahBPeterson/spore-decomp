// 0x005a6fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005a6e60/s005a6e60.cpp, src/game/SPEditors/SPEditorComplexityMeter.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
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
struct il2c_vc6 {
    virtual void s0();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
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
    virtual int s13();
};
struct il2c_vc11 {
    virtual void s0();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct il2c_vc14 {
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
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65(int);
};
struct il2c_vc15 {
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

extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013f6bf0[];
struct C_006051d0 { int FUN_006051d0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_005a6fc0(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_r0;
    int t1004;
    int t1005;
    int t1007;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1031;
    int t1035;
    int t1036;
    int v_l12[3];
    int t1041;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1053;
    int t1059;
    int t1063;
    int t1069;
    int t1070;
    int t1073;
    int t1074;
    int t1077;
    int t1083;
    int t1087;
    int t1088;
    int t1091;
    int t1092;
    int t1095;
    int t1101;
    int t1105;
    int t1108;
    int t1111;
    int t1114;
    int t1115;
    int t1118;
    int t1119;
    int t1122;
    int t1128;
    int t1132;
    int t1138;
    int t1144;
    int t1145;
    int t1148;
    int t1149;
    int t1150;
    int t1153;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 32));
    if ((int)(a8) != t1005) {
        if ((int)(a8) != (int)0) {
            *(int*)((char*)((int)(a8)) + 4) += (int)1;
        }
        *(int*)((char*)(t1004) + 32) = (int)((int)(a8));
        if (t1005 != (int)0) {
            t1007 = (int)(*(int*)((char*)(t1005) + 4));
            *(int*)((char*)(t1005) + 4) = (int)(t1007 + (int)(-1));
            if (t1007 + (int)(-1) == (int)0) {
                *(int*)((char*)(t1005) + 4) = (int)((int)1);
                delete (il2c_vc0*)(t1005);
            }
        }
    }
    t1014 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1014 != (int)0) {
        t1017 = (int)(t1014);
        t1018 = (int)((C_00810000*)(t1017))->FUN_00810000();
        t1021 = (int)(t1018);
    } else {
        t1021 = (int)((int)0);
    }
    t1022 = (int)(*(int*)((char*)(t1004) + 16));
    if (t1021 != t1022) {
        if (t1021 != (int)0) {
            t1025 = (int)(t1021);
            ((il2c_vc1*)(t1025))->s1();
        }
        *(int*)((char*)(t1004) + 16) = (int)(t1021);
        if (t1022 != (int)0) {
            t1031 = (int)(t1022);
            ((il2c_vc2*)(t1031))->s2();
        }
    }
    t1035 = (int)(*(int*)((char*)(t1004) + 16));
    t1036 = (int)((int)&v_l12);
    (*(int*)&v_l12[0]) = (int)((int)663999465);
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[2]) = (int)((int)1078345984);
    ((C_008120d0*)(t1035))->FUN_008120d0((unsigned int)(t1036), (unsigned int)((int)1), (unsigned int)((int)95787258));
    t1041 = (int)(*(int*)((char*)(t1004) + 16));
    ((C_008121b0*)(t1041))->FUN_008121b0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)((int)95787258));
    t1045 = (int)(*(int*)((char*)(t1004) + 16));
    t1046 = (int)((C_008105b0*)(t1045))->FUN_008105b0((unsigned int)((int)856431781), (unsigned int)((int)1));
    t1049 = (int)(*(int*)((char*)(t1004) + 28));
    t1050 = (int)(t1046);
    if (t1050 != t1049) {
        if (t1050 != (int)0) {
            t1053 = (int)(t1050);
            ((il2c_vc3*)(t1053))->s0();
        }
        *(int*)((char*)(t1004) + 28) = (int)(t1050);
        if (t1049 != (int)0) {
            t1059 = (int)(t1049);
            ((il2c_vc4*)(t1059))->s1();
        }
    }
    t1063 = (int)(*(int*)((char*)(t1004) + 28));
    if (t1063 != (int)0) {
        ((il2c_vc5*)(t1063))->s31((int)((int)1), (int)((int)1));
    }
    t1069 = (int)(*(int*)((char*)(t1004) + 16));
    t1070 = (int)((C_008105b0*)(t1069))->FUN_008105b0((unsigned int)((int)1393300176), (unsigned int)((int)1));
    t1073 = (int)(*(int*)((char*)(t1004) + 20));
    t1074 = (int)(t1070);
    if (t1074 != t1073) {
        if (t1074 != (int)0) {
            t1077 = (int)(t1074);
            ((il2c_vc6*)(t1077))->s0();
        }
        *(int*)((char*)(t1004) + 20) = (int)(t1074);
        if (t1073 != (int)0) {
            t1083 = (int)(t1073);
            ((il2c_vc7*)(t1083))->s1();
        }
    }
    t1087 = (int)(*(int*)((char*)(t1004) + 16));
    t1088 = (int)((C_008105b0*)(t1087))->FUN_008105b0((unsigned int)((int)96129040), (unsigned int)((int)1));
    t1091 = (int)(*(int*)((char*)(t1004) + 24));
    t1092 = (int)(t1088);
    if (t1092 != t1091) {
        if (t1092 != (int)0) {
            t1095 = (int)(t1092);
            ((il2c_vc8*)(t1095))->s0();
        }
        *(int*)((char*)(t1004) + 24) = (int)(t1092);
        if (t1091 != (int)0) {
            t1101 = (int)(t1091);
            ((il2c_vc9*)(t1101))->s1();
        }
    }
    t1105 = (int)(*(int*)((char*)(t1004) + 20));
    if (t1105 != (int)0) {
        t1108 = (int)((il2c_vc10*)(t1105))->s13();
        *(float*)((char*)(t1004) + 36) = (float)(*(float*)((char*)(t1108)));
        *(float*)((char*)(t1004) + 40) = (float)(*(float*)((char*)(t1108) + 4));
        *(float*)((char*)(t1004) + 44) = (float)(*(float*)((char*)(t1108) + 8));
        *(float*)((char*)(t1004) + 48) = (float)(*(float*)((char*)(t1108) + 12));
    }
    t1111 = (int)FUN_00f473a0((unsigned int)((int)120), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1111 != (int)0) {
        t1114 = (int)(t1111);
        t1115 = (int)((C_006051d0*)(t1114))->FUN_006051d0();
        t1118 = (int)(t1115);
    } else {
        t1118 = (int)((int)0);
    }
    t1119 = (int)(*(int*)((char*)(t1004) + 64));
    if (t1118 != t1119) {
        if (t1118 != (int)0) {
            t1122 = (int)(t1118);
            ((il2c_vc11*)(t1122))->s0();
        }
        *(int*)((char*)(t1004) + 64) = (int)(t1118);
        if (t1119 != (int)0) {
            t1128 = (int)(t1119);
            ((il2c_vc12*)(t1128))->s1();
        }
    }
    t1132 = (int)(*(int*)((char*)(t1004) + 64));
    if (t1132 != (int)0) {
        ((il2c_vc13*)(t1132))->s7();
    }
    t1138 = (int)(*(int*)((char*)(t1004) + 24));
    if (t1138 != (int)0) {
        ((il2c_vc14*)(t1138))->s65((int)(t1004));
    }
    t1144 = (int)(t1004 + (int)4);
    t1145 = (int)FUN_0067dcc0();
    t1148 = (int)(t1145);
    il2c_r0 = (char*)(t1004) + 68;
    *(int*)(il2c_r0) = (int)(t1148);
    *(int*)(il2c_r0 + 4) = (int)(t1144);
    *(int*)(il2c_r0 + 8) = (int)((int)g_013f6bf0);
    *(int*)(il2c_r0 + 12) = (int)((int)2);
    *(int*)(il2c_r0 + 16) = (int)((int)0);
    if (*(int*)(il2c_r0) != (int)0) {
        if (*(int*)(il2c_r0 + 4) != (int)0) {
            t1149 = (int)((int)0);
            do {
                t1150 = (int)(*(int*)((char*)(t1149) + (int)g_013f6bf0));
                t1153 = (int)(t1148);
                t1145 = (int)((il2c_vc15*)(t1153))->s9((int)(t1144), (int)(t1150));
                t1149 = (int)(t1149 + (int)4);
            } while ((unsigned int)(t1149) < (unsigned int)8);
        }
    }
    return;
}

