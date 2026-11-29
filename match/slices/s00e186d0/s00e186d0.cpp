// 0x00e186d0: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00e186d0.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPUITools.cpp.

struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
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
    virtual void s11();
    virtual int s12(int);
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
    virtual int s13(int, int);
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
    virtual int s65(int);
};
struct il2c_vc7 {
    virtual int s0();
};
struct il2c_vc8 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013f6b3c[];
struct C_00810000 { int FUN_00810000(); };
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int); };
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00e186d0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int t1012;
    int t1014;
    int t1015;
    int v_l12[3];
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1049;
    int t1056;
    int t1060;
    int t1066;
    int t1067;
    int t1068;
    int t1071;
    int t1072;
    int t1076;
    int t1077;
    int t1081;
    int t1082;
    int t1085;
    int t1090;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 20))))();
    t1012 = (int)((int)(a4));
    t1014 = (int)(t1004);
    t1015 = (int)((il2c_vc1*)(t1014))->s12((int)(t1012));
    (*(int*)&v_l12[0]) = (int)(t1015);
    t1018 = (int)((int)(a8));
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[2]) = (int)((int)1078345984);
    *(int*)((char*)(t1004) + 16) = (int)(t1012);
    *(int*)((char*)(t1004) + 20) = (int)(t1018);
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
    t1041 = (int)((int)&v_l12);
    t1042 = (int)((C_008120d0*)(t1040))->FUN_008120d0((unsigned int)(t1041), (unsigned int)((int)0), (unsigned int)((int)95787258));
    if ((unsigned char)(t1042) == (unsigned char)0) {
        t1045 = (int)(*(int*)((char*)(t1004) + 24));
        ((C_00811ad0*)(t1045))->FUN_00811ad0((unsigned int)((int)1));
        t1049 = (int)(*(int*)((char*)(t1004) + 24));
        if (t1049 != (int)0) {
            *(int*)((char*)(t1004) + 24) = (int)((int)0);
            ((il2c_vc4*)(t1049))->s2();
        }
    }
    t1056 = (int)(*(int*)((char*)(t1004) + 24));
    ((C_008121b0*)(t1056))->FUN_008121b0((unsigned int)(a12), (unsigned int)((int)1), (unsigned int)((int)95787258));
    t1060 = (int)(*(int*)((char*)(t1004) + 24));
    ((C_00810590*)(t1060))->FUN_00810590((unsigned int)((int)0));
    t1066 = (int)(*(int*)((char*)(t1004) + 24));
    t1067 = (int)(t1004);
    t1068 = (int)((il2c_vc5*)(t1067))->s13((int)(t1012), (int)((int)1));
    t1071 = (int)(t1066);
    t1072 = (int)((C_008105b0*)(t1071))->FUN_008105b0((unsigned int)(t1068));
    if (t1072 != (int)0) {
        t1076 = (int)(t1004 + (int)8);
        t1077 = (int)(t1072);
        t1072 = (int)((il2c_vc6*)(t1077))->s65((int)(t1076));
    }
    t1081 = (int)(*(int*)((char*)(t1004) + 28));
    t1082 = (int)((int)(a16));
    if (t1082 != t1081) {
        if (t1082 != (int)0) {
            t1085 = (int)(t1082);
            t1072 = (int)((il2c_vc7*)(t1085))->s0();
        }
        *(int*)((char*)(t1004) + 28) = (int)(t1082);
        if (t1081 != (int)0) {
            t1090 = (int)(t1081);
            t1072 = (int)((il2c_vc8*)(t1090))->s1();
        }
    }
    return;
}

