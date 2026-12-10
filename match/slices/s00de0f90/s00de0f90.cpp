// 0x00de0f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de0910/s00de0910.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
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
    virtual int s8();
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
    virtual void s14(int);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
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
    virtual void s16(int, int);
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
    virtual void s11(int);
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
    virtual int s31(int, int);
};

extern "C" unsigned char g_016a1344[];
struct C_0093a2e0 { void FUN_0093a2e0(); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00de0670 { void FUN_00de0670(unsigned int, unsigned int); };
struct C_00de53d0 { void FUN_00de53d0(unsigned int); };
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };

extern "C" void __fastcall FUN_00de0f90(char* self, int edx_unused)
{
    int t1000;
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1018;
    int t1025;
    int t1029;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1047;
    int t1053;
    int t1059;
    int t1063;
    int t1064;
    int t1066;
    int t1075;
    int t1076;
    int t1077;
    int t1082;
    t1000 = (int)((int)(*(int*)g_016a1344));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1000) + 408));
    ((C_00de0670*)(t1004))->FUN_00de0670((unsigned int)((int)0), (unsigned int)((int)0));
    t1008 = (int)(t1003 + (int)8);
    ((C_0093a2e0*)(t1008))->FUN_0093a2e0();
    t1012 = (int)(*(int*)((char*)(t1003) + 52));
    if (t1012 != (int)0) {
        ((il2c_vc0*)(t1012))->s3((int)((int)0));
        t1018 = (int)(*(int*)((char*)(t1003) + 52));
        if (t1018 != (int)0) {
            *(int*)((char*)(t1003) + 52) = (int)((int)0);
            ((il2c_vc1*)(t1018))->s1();
        }
    }
    t1025 = (int)FUN_00a206f0();
    if (t1025 != (int)0) {
        t1029 = (int)(t1025);
        t1031 = (int)((il2c_vc2*)(t1029))->s8();
        t1034 = (int)(t1031);
    } else {
        t1034 = (int)((int)0);
    }
    t1035 = (int)FUN_00a206f0();
    t1038 = (int)(t1035);
    if (t1038 != (int)0) {
        t1041 = (int)(t1038);
        ((il2c_vc3*)(t1041))->s14((int)((int)55006053));
        t1047 = (int)(t1038);
        ((il2c_vc4*)(t1047))->s16((int)((int)55006081), (int)((int)(-240806372)));
        t1053 = (int)(t1038);
        ((il2c_vc5*)(t1053))->s16((int)((int)55006085), (int)(t1034));
        t1059 = (int)(t1038);
        ((il2c_vc6*)(t1059))->s22();
    }
    t1063 = (int)((int)(*(int*)g_016a1344));
    t1064 = (int)(*(int*)((char*)(t1063) + 472));
    if (t1064 != (int)*(int*)((char*)(t1063) + 476)) {
        do {
            t1066 = (int)(*(int*)((char*)(t1064)));
            ((il2c_vc7*)(t1066))->s11((int)((int)0));
            t1063 = (int)((int)(*(int*)g_016a1344));
            t1064 = (int)(t1064 + (int)4);
        } while (t1064 != (int)*(int*)((char*)(t1063) + 476));
    }
    ((C_00de53d0*)(t1063))->FUN_00de53d0((unsigned int)((int)0));
    t1075 = (int)((int)(*(int*)g_016a1344));
    t1076 = (int)(*(int*)((char*)(t1075) + 388));
    t1077 = (int)((C_00e012b0*)(t1076))->FUN_00e012b0((unsigned int)((int)57167928));
    if (t1077 != (int)0) {
        t1082 = (int)(t1077);
        t1077 = (int)((il2c_vc8*)(t1082))->s31((int)((int)1), (int)((int)0));
    }
    return;
}

