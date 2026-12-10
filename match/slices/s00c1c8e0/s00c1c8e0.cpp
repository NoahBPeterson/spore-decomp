// 0x00c1c8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c1bad0/s00c1bad0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
    virtual int s28();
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
    virtual int s28();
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
    virtual void s15(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00705250(...);
struct C_00a04af0 { void FUN_00a04af0(unsigned int); };
struct C_00a05270 { void FUN_00a05270(); };
struct C_00bfc720 { void FUN_00bfc720(); };
struct C_00c43f90 { void FUN_00c43f90(); };
struct C_00c7dba0 { void FUN_00c7dba0(); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c1c8e0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1010;
    int t1014;
    int t1018;
    int t1021;
    int t1024;
    int t1028;
    int t1031;
    int t1034;
    int t1037;
    int t1041;
    int t1045;
    int t1049;
    int t1055;
    int t1056;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t1071;
    int t1072;
    int t1073;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 196))))();
    t1010 = (int)(t1003 + (int)192);
    ((C_00c43f90*)(t1010))->FUN_00c43f90();
    t1014 = (int)(t1003 + (int)1648);
    ((C_00c7dba0*)(t1014))->FUN_00c7dba0();
    t1018 = (int)(*(int*)((char*)(t1003) + 2900));
    if (t1018 != (int)0) {
        t1021 = (int)((il2c_vc1*)(t1018))->s28();
        if (t1021 != (int)0) {
            t1024 = (int)(*(int*)((char*)(t1003) + 2900));
            ((C_00a04af0*)(t1024))->FUN_00a04af0((unsigned int)((int)0));
            t1028 = (int)(*(int*)((char*)(t1003) + 2900));
            t1031 = (int)((il2c_vc2*)(t1028))->s28();
            t1034 = (int)(*(int*)((char*)(t1003) + 2900));
            t1037 = (int)(t1031);
            ((il2c_vc3*)(t1037))->s15((int)(t1034));
            t1041 = (int)(*(int*)((char*)(t1003) + 2900));
            if (t1041 != (int)0) {
                *(int*)((char*)(t1003) + 2900) = (int)((int)0);
                ((C_00a05270*)(t1041))->FUN_00a05270();
            }
        }
    }
    t1045 = (int)(t1003 + (int)1448);
    ((C_00bfc720*)(t1045))->FUN_00bfc720();
    t1049 = (int)(*(int*)((char*)(t1003) + 44));
    if (t1049 != (int)0) {
        *(int*)((char*)(t1003) + 44) = (int)((int)0);
        ((il2c_vc4*)(t1049))->s1();
    }
    t1055 = (int)(*(int*)((char*)(t1003) + 3112));
    t1056 = (int)(*(int*)((char*)(t1003) + 3116));
    FUN_00705250((unsigned int)(t1056), (unsigned int)(t1056), (unsigned int)(t1055));
    t1060 = (int)(t1056 - t1055);
    t1061 = (int)(t1060 >> (int)4);
    t1062 = (int)(-t1061);
    t1063 = (int)(t1062 * (int)16);
    *(int*)((char*)(t1003) + 3116) += t1063;
    t1064 = (int)(t1003 + (int)3972);
    t1065 = (int)(*(int*)((char*)(t1064)));
    if (t1065 != t1064) {
        do {
            t1066 = (int)(*(int*)((char*)(t1065) + 8));
            ((il2c_vc5*)(t1066))->s3((int)((int)0));
            t1065 = (int)(*(int*)((char*)(t1065)));
        } while (t1065 != t1064);
    }
    t1071 = (int)(*(int*)((char*)(t1064)));
    if (t1071 != t1064) {
        do {
            t1072 = (int)(t1071);
            t1071 = (int)(*(int*)((char*)(t1071)));
            t1073 = (int)(*(int*)((char*)(t1072) + 8));
            if (t1073 != (int)0) {
                ((il2c_vc6*)(t1073))->s1();
            }
            FUN_00f47380((unsigned int)(t1072));
        } while (t1071 != t1064);
    }
    *(int*)((char*)(t1064)) = (int)(t1064);
    *(int*)((char*)(t1064) + 4) = (int)(t1064);
    return;
}
