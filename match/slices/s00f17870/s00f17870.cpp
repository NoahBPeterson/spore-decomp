// 0x00f17870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f170c0/s00f170c0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual void s3(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00809c50(...);
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00812d60 { void FUN_00812d60(unsigned int); };
struct C_00ae8ea0 { void FUN_00ae8ea0(); };
struct C_00b32250 { void FUN_00b32250(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d490(...);
struct C_00f14980 { void FUN_00f14980(); };
struct C_00f16fd0 { void FUN_00f16fd0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00f17870(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1017;
    unsigned char t1011;
    int t1012;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1029;
    int t1035;
    int t1042;
    int t1046;
    int t1051;
    int t1057;
    int t1063;
    int t1069;
    float t1077;
    int t1078;
    int t1082;
    int t1086;
    int t1089;
    int t1093;
    int t1096;
    int t1100;
    int t1106;
    int t1112;
    int t1116;
    int t1118;
    int t1121;
    int t1126;
    int t1133;
    int t1136;
    int t1139;
    int t1141;
    int t1145;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_0067dcc0();
    t1017 = (int)((int)0);
    t1011 = (unsigned char)((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 16)))) + 144)) == (int)((int)5));
    t1012 = (int)(t1004);
    ((il2c_vc0*)(t1012))->s5((int)((int)132341829), (int)((int)(t1011)), (int)(t1017));
    t1016 = (int)(*(int*)((char*)(t1003) + 228));
    if (t1016 != t1017) {
        t1018 = (int)(*(int*)((char*)(t1003) + 244));
        t1019 = (int)(*(int*)((char*)(t1003) + 240));
        t1020 = (int)(*(int*)((char*)(t1003) + 236));
        t1021 = (int)(*(int*)((char*)(t1003) + 232));
        *(int*)((char*)(t1003) + 228) = (int)(t1017);
        FUN_00571db0((unsigned int)(t1016), (unsigned int)(t1021), (unsigned int)(t1020), (unsigned int)(t1019), (unsigned int)(t1018));
    }
    ((C_00810590*)(((int)(*(int*)((char*)(t1003) + 24)))))->FUN_00810590((unsigned int)(t1017));
    t1029 = (int)(*(int*)((char*)(t1003) + 220));
    if (t1029 != t1017) {
        ((il2c_vc1*)(t1029))->s31((int)((int)1), (int)(t1017));
    }
    t1035 = (int)(*(int*)((char*)(t1003) + 224));
    if (t1035 != t1017) {
        ((il2c_vc2*)(t1035))->s31((int)((int)1), (int)(t1017));
    }
    t1042 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 24)))))->FUN_008105b0((unsigned int)((int)130426976), (unsigned int)((int)1));
    if (t1042 != t1017) {
        t1046 = (int)(t1042);
        ((il2c_vc3*)(t1046))->s31((int)((int)2), (int)(t1017));
    }
    t1051 = (int)(*(int*)((char*)(t1003) + 220));
    if (t1051 != t1017) {
        int r1051 = (int)(*(int*)((char*)(t1003) + 220));
        *(int*)((char*)(t1003) + 220) = (int)(t1017);
        if (r1051 != 0) {
            ((il2c_vc4*)(r1051))->s1();
        }
    }
    t1057 = (int)(*(int*)((char*)(t1003) + 224));
    if (t1057 != t1017) {
        int r1057 = (int)(*(int*)((char*)(t1003) + 224));
        *(int*)((char*)(t1003) + 224) = (int)(t1017);
        if (r1057 != 0) {
            ((il2c_vc5*)(r1057))->s1();
        }
    }
    t1063 = (int)(*(int*)((char*)(t1003) + 184));
    if (t1063 != t1017) {
        int r1063 = (int)(*(int*)((char*)(t1003) + 184));
        *(int*)((char*)(t1003) + 184) = (int)(t1017);
        if (r1063 != 0) {
            ((il2c_vc6*)(r1063))->s1();
        }
    }
    t1069 = (int)(*(int*)((char*)(t1003) + 16));
    if (t1069 != t1017) {
        *(int*)((char*)(t1003) + 16) = (int)(t1017);
        ((il2c_vc7*)(((int)(t1069 + (int)4))))->s2();
    }
    t1077 = (float)0;
    t1078 = (int)(*(int*)((char*)(t1003) + 36));
    *(float*)((char*)(t1003) + 188) = t1077;
    ((C_00f16fd0*)(t1078))->FUN_00f16fd0();
    t1082 = (int)(t1003 + (int)40);
    ((C_00f14980*)(t1082))->FUN_00f14980();
    t1086 = (int)FUN_00b3d490();
    t1089 = (int)(t1086);
    ((C_00ae8ea0*)(t1089))->FUN_00ae8ea0();
    t1093 = (int)FUN_00b3d380();
    t1096 = (int)(t1093);
    ((C_00b32250*)(t1096))->FUN_00b32250((unsigned int)((int)79640743));
    t1100 = (int)(*(int*)((char*)(t1003) + 28));
    if (t1100 != t1017) {
        ((il2c_vc8*)(t1100))->s3((int)(t1017));
        t1106 = (int)(*(int*)((char*)(t1003) + 28));
        if (t1106 != t1017) {
            int r1106 = (int)(*(int*)((char*)(t1003) + 28));
            *(int*)((char*)(t1003) + 28) = (int)(t1017);
            if (r1106 != 0) {
                ((il2c_vc9*)(r1106))->s1();
            }
        }
    }
    t1112 = (int)FUN_0067caa0();
    t1116 = (int)(t1112);
    t1118 = (int)((il2c_vc10*)(t1116))->s1();
    if (t1118 != t1017) {
        t1121 = (int)(t1118 + (int)(-4));
    } else {
        t1121 = (int)((int)0);
    }
    ((C_00812d60*)(t1121))->FUN_00812d60((unsigned int)(t1017));
    t1126 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 24)))))->FUN_008105b0((unsigned int)((int)(-1)), (unsigned int)((int)1));
    FUN_00809c50((unsigned int)(t1126), (unsigned int)(t1017), (unsigned int)((int)1));
    *(int*)((char*)(t1003) + 212) = (int)(t1017);
    if ((int)*(int*)((char*)(t1003) + 20) != t1017) {
        t1133 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013f09b4), (unsigned int)(t1017), (unsigned int)(t1017), (unsigned int)(t1017), (unsigned int)(t1017));
        if (t1133 != t1017) {
            char* op1 = (char*)(t1133) + 48;
            *(int*)(op1) = (int)(t1017);
            *(volatile int*)((char*)(t1133)) = (int)((int)g_013eb90c);
            t1136 = (int)((int)0);
            _InterlockedExchange((long volatile*)(((int)(t1133 + (int)4))), (long)(t1136));
            *(int*)((char*)(t1133)) = (int)((int)g_013eb844);
            *(int*)((char*)(t1133) + 56) = (int)(t1017);
            t1139 = (int)(t1133);
        } else {
            t1139 = (int)((int)0);
        }
        *(int*)((char*)(t1139) + 8) = (int)(((int)(*(int*)((char*)(t1003) + 20))));
        t1141 = (int)FUN_0067dcc0();
        t1145 = (int)(t1141);
        ((il2c_vc11*)(t1145))->s5((int)((int)118167751), (int)(t1139), (int)(t1017));
    }
    return;
}
