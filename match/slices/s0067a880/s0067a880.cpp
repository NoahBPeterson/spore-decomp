// 0x0067a880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067a590/s0067a590.cpp, src/game/SPEngine/_at_00670000.cpp.
extern "C" void __cdecl FUN_00678670(...);
extern "C" void __cdecl FUN_00678910(...);
extern "C" void __cdecl FUN_0067a850(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16(int, float);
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
    virtual void s16(int, float);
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
    virtual void s16(int, float);
};
struct il2c_vc9 {
    virtual void s0();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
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
    virtual void s16(int, float);
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int, int);
};

extern "C" unsigned char g_01401420[];
struct C_0067a120 { void FUN_0067a120(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_007fd570 { int FUN_007fd570(float, float); };
struct C_00929da0 { void FUN_00929da0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);

extern "C" void __fastcall FUN_0067a880(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1020;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1040;
    int t1044;
    int t1050;
    int t1053;
    int t1056;
    int t1057;
    int t1060;
    int t1061;
    int t1064;
    int t1070;
    int t1074;
    int t1080;
    int t1083;
    int t1086;
    int t1087;
    int t1090;
    int t1091;
    int t1094;
    int t1100;
    int t1104;
    int t1110;
    int t1113;
    int t1116;
    int t1117;
    int t1120;
    int t1121;
    int t1124;
    int t1130;
    int t1134;
    int t1140;
    int t1144;
    int t1145;
    int t1149;
    t1003 = (int)((int)(self));
    if (t1003 != (int)0) {
        t1005 = (int)(t1003 + (int)8);
    } else {
        t1005 = (int)((int)0);
    }
    t1006 = (int)(t1003 + (int)436);
    ((C_00929da0*)(t1006))->FUN_00929da0((unsigned int)((int)&FUN_00678670), (unsigned int)(t1003), (unsigned int)(t1005));
    if (t1003 != (int)0) {
        t1010 = (int)(t1003 + (int)8);
    } else {
        t1010 = (int)((int)0);
    }
    t1011 = (int)(t1003 + (int)472);
    ((C_00929da0*)(t1011))->FUN_00929da0((unsigned int)((int)&FUN_00678910), (unsigned int)(t1003), (unsigned int)(t1010));
    if (t1003 != (int)0) {
        t1015 = (int)(t1003 + (int)8);
    } else {
        t1015 = (int)((int)0);
    }
    t1016 = (int)(t1003 + (int)508);
    ((C_00929da0*)(t1016))->FUN_00929da0((unsigned int)((int)&FUN_0067a850), (unsigned int)(t1003), (unsigned int)(t1015));
    t1020 = (int)FUN_009512c0();
    t1023 = (int)FUN_009512d0((unsigned int)((int)72), (unsigned int)((int)4), (unsigned int)((int)g_01401420), (unsigned int)(t1020));
    if (t1023 != (int)0) {
        t1030 = (int)((int)((C_007fd570*)(t1023))->FUN_007fd570((float)0, 0.1f));
    } else {
        t1030 = (int)((int)0);
    }
    t1031 = (int)(*(int*)((char*)(t1003) + 420));
    if (t1030 != t1031) {
        if (t1030 != (int)0) {
            ((il2c_vc0*)(t1030))->s0();
        }
        *(int*)((char*)(t1003) + 420) = (int)(t1030);
        if (t1031 != (int)0) {
            ((il2c_vc1*)(t1031))->s1();
        }
    }
    t1044 = (int)(*(int*)((char*)(t1003) + 420));
    ((il2c_vc2*)(t1044))->s16((int)((int)0), 0.2f);
    t1050 = (int)FUN_009512c0();
    t1053 = (int)FUN_009512d0((unsigned int)((int)72), (unsigned int)((int)4), (unsigned int)((int)g_01401420), (unsigned int)(t1050));
    if (t1053 != (int)0) {
        t1060 = (int)((int)((C_007fd570*)(t1053))->FUN_007fd570(0.1f, 0.1f));
    } else {
        t1060 = (int)((int)0);
    }
    t1061 = (int)(*(int*)((char*)(t1003) + 424));
    if (t1060 != t1061) {
        if (t1060 != (int)0) {
            ((il2c_vc3*)(t1060))->s0();
        }
        *(int*)((char*)(t1003) + 424) = (int)(t1060);
        if (t1061 != (int)0) {
            ((il2c_vc4*)(t1061))->s1();
        }
    }
    t1074 = (int)(*(int*)((char*)(t1003) + 424));
    ((il2c_vc5*)(t1074))->s16((int)((int)0), 0.8f);
    t1080 = (int)FUN_009512c0();
    t1083 = (int)FUN_009512d0((unsigned int)((int)72), (unsigned int)((int)4), (unsigned int)((int)g_01401420), (unsigned int)(t1080));
    if (t1083 != (int)0) {
        t1090 = (int)((int)((C_007fd570*)(t1083))->FUN_007fd570(0.1f, 0.1f));
    } else {
        t1090 = (int)((int)0);
    }
    t1091 = (int)(*(int*)((char*)(t1003) + 428));
    if (t1090 != t1091) {
        if (t1090 != (int)0) {
            ((il2c_vc6*)(t1090))->s0();
        }
        *(int*)((char*)(t1003) + 428) = (int)(t1090);
        if (t1091 != (int)0) {
            ((il2c_vc7*)(t1091))->s1();
        }
    }
    t1104 = (int)(*(int*)((char*)(t1003) + 428));
    ((il2c_vc8*)(t1104))->s16((int)((int)0), 0.16f);
    t1110 = (int)FUN_009512c0();
    t1113 = (int)FUN_009512d0((unsigned int)((int)72), (unsigned int)((int)4), (unsigned int)((int)g_01401420), (unsigned int)(t1110));
    if (t1113 != (int)0) {
        t1120 = (int)((int)((C_007fd570*)(t1113))->FUN_007fd570(0.1f, 0.1f));
    } else {
        t1120 = (int)((int)0);
    }
    t1121 = (int)(*(int*)((char*)(t1003) + 432));
    if (t1120 != t1121) {
        if (t1120 != (int)0) {
            ((il2c_vc9*)(t1120))->s0();
        }
        *(int*)((char*)(t1003) + 432) = (int)(t1120);
        if (t1121 != (int)0) {
            ((il2c_vc10*)(t1121))->s1();
        }
    }
    t1134 = (int)(*(int*)((char*)(t1003) + 432));
    ((il2c_vc11*)(t1134))->s16((int)((int)0), 0.48000002f);
    ((C_0067a120*)(t1003))->FUN_0067a120();
    t1144 = (int)(t1003 + (int)12); int& ax1 = t1144;
    t1149 = (int)((int)FUN_0067dcc0());
    ((il2c_vc12*)(t1149))->s8((int)(ax1), (int)((int)108063949));
    return;
}
